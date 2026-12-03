#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <time.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
#ifndef M_E
#define M_E 2.71828182845904523536
#endif

#define MAX_TOKENS 256
#define MAX_EXPR   256

/* Struktur Token untuk Evaluator Ekspresi Matematika Universal */
typedef enum {
    TOK_NUM,
    TOK_VAR,
    TOK_OP,
    TOK_FUNC,
    TOK_LPAREN,
    TOK_RPAREN
} TokenType;

typedef struct {
    TokenType type;
    double val;
    char op;
    char func[16];
} Token;

/* Pembangkit bilangan acak seragam [0, 1) berpresisi tinggi (lintas OS/Compiler) */
double randUniform() {
    double r1 = (double)rand() / ((double)RAND_MAX + 1.0);
    double r2 = (double)rand() / ((double)RAND_MAX + 1.0);
    return r1 + r2 / ((double)RAND_MAX + 1.0);
}

int getPrecedence(char op) {
    switch (op) {
        case '+': case '-': return 1;
        case '*': case '/': return 2;
        case '~':           return 3; /* Unary minus */
        case '^':           return 4;
        default:            return 0;
    }
}

int isRightAssociative(char op) {
    return (op == '^' || op == '~');
}

/* Mengubah string rumus matematika menjadi antrean Reverse Polish Notation (RPN) */
int compileExpression(const char *expr, Token *rpn, int *rpn_len) {
    Token tokens[MAX_TOKENS];
    int tok_count = 0;
    int i = 0;

    while (expr[i] != '\0') {
        if (isspace((unsigned char)expr[i])) {
            i++;
            continue;
        }

        if (isdigit((unsigned char)expr[i]) || expr[i] == '.') {
            char *endptr;
            tokens[tok_count].type = TOK_NUM;
            tokens[tok_count].val = strtod(&expr[i], &endptr);
            tok_count++;
            i = (int)(endptr - expr);
        } else if (isalpha((unsigned char)expr[i])) {
            char ident[16];
            int j = 0;
            while (isalpha((unsigned char)expr[i]) && j < 15) {
                ident[j++] = (char)tolower((unsigned char)expr[i++]);
            }
            ident[j] = '\0';

            if (strcmp(ident, "x") == 0) {
                tokens[tok_count].type = TOK_VAR;
            } else if (strcmp(ident, "pi") == 0) {
                tokens[tok_count].type = TOK_NUM;
                tokens[tok_count].val = M_PI;
            } else if (strcmp(ident, "e") == 0) {
                tokens[tok_count].type = TOK_NUM;
                tokens[tok_count].val = M_E;
            } else {
                tokens[tok_count].type = TOK_FUNC;
                strcpy(tokens[tok_count].func, ident);
            }
            tok_count++;
        } else if (expr[i] == '(') {
            tokens[tok_count++].type = TOK_LPAREN;
            i++;
        } else if (expr[i] == ')') {
            tokens[tok_count++].type = TOK_RPAREN;
            i++;
        } else if (strchr("+-*/^", expr[i]) != NULL) {
            int is_unary = (tok_count == 0 ||
                            tokens[tok_count - 1].type == TOK_LPAREN ||
                            tokens[tok_count - 1].type == TOK_OP);
            if (expr[i] == '-' && is_unary) {
                tokens[tok_count].type = TOK_OP;
                tokens[tok_count].op = '~';
                tok_count++;
            } else if (expr[i] == '+' && is_unary) {
                /* Abaikan unary plus */
            } else {
                tokens[tok_count].type = TOK_OP;
                tokens[tok_count].op = expr[i];
                tok_count++;
            }
            i++;
        } else {
            return 0; /* Karakter tidak dikenali */
        }

        if (tok_count >= MAX_TOKENS) return 0;
    }

    /* Algoritma Shunting-Yard */
    Token op_stack[MAX_TOKENS];
    int op_top = -1;
    *rpn_len = 0;

    for (i = 0; i < tok_count; i++) {
        Token t = tokens[i];
        if (t.type == TOK_NUM || t.type == TOK_VAR) {
            rpn[(*rpn_len)++] = t;
        } else if (t.type == TOK_FUNC || t.type == TOK_LPAREN) {
            op_stack[++op_top] = t;
        } else if (t.type == TOK_RPAREN) {
            while (op_top >= 0 && op_stack[op_top].type != TOK_LPAREN) {
                rpn[(*rpn_len)++] = op_stack[op_top--];
            }
            if (op_top < 0) return 0; /* Kurung tidak seimbang */
            op_top--; /* Buang '(' */
            if (op_top >= 0 && op_stack[op_top].type == TOK_FUNC) {
                rpn[(*rpn_len)++] = op_stack[op_top--];
            }
        } else if (t.type == TOK_OP) {
            while (op_top >= 0 && op_stack[op_top].type == TOK_OP) {
                char top_op = op_stack[op_top].op;
                if ((!isRightAssociative(t.op) && getPrecedence(t.op) <= getPrecedence(top_op)) ||
                    (isRightAssociative(t.op) && getPrecedence(t.op) < getPrecedence(top_op))) {
                    rpn[(*rpn_len)++] = op_stack[op_top--];
                } else {
                    break;
                }
            }
            op_stack[++op_top] = t;
        }
    }

    while (op_top >= 0) {
        if (op_stack[op_top].type == TOK_LPAREN) return 0;
        rpn[(*rpn_len)++] = op_stack[op_top--];
    }

    return (*rpn_len > 0);
}

/* Mengevaluasi RPN pada nilai x tertentu */
double evalRPN(const Token *rpn, int rpn_len, double x) {
    double stack[MAX_TOKENS];
    int top = -1;

    for (int i = 0; i < rpn_len; i++) {
        Token t = rpn[i];
        if (t.type == TOK_NUM) {
            stack[++top] = t.val;
        } else if (t.type == TOK_VAR) {
            stack[++top] = x;
        } else if (t.type == TOK_OP) {
            if (t.op == '~') {
                if (top < 0) return NAN;
                stack[top] = -stack[top];
            } else {
                if (top < 1) return NAN;
                double b = stack[top--];
                double a = stack[top--];
                switch (t.op) {
                    case '+': stack[++top] = a + b; break;
                    case '-': stack[++top] = a - b; break;
                    case '*': stack[++top] = a * b; break;
                    case '/': stack[++top] = (b != 0.0) ? (a / b) : NAN; break;
                    case '^': stack[++top] = pow(a, b); break;
                }
            }
        } else if (t.type == TOK_FUNC) {
            if (top < 0) return NAN;
            double a = stack[top];
            if (strcmp(t.func, "sin") == 0) stack[top] = sin(a);
            else if (strcmp(t.func, "cos") == 0) stack[top] = cos(a);
            else if (strcmp(t.func, "tan") == 0) stack[top] = tan(a);
            else if (strcmp(t.func, "sqrt") == 0) stack[top] = (a >= 0.0) ? sqrt(a) : NAN;
            else if (strcmp(t.func, "exp") == 0) stack[top] = exp(a);
            else if (strcmp(t.func, "log") == 0 || strcmp(t.func, "ln") == 0) stack[top] = (a > 0.0) ? log(a) : NAN;
            else if (strcmp(t.func, "abs") == 0 || strcmp(t.func, "fabs") == 0) stack[top] = fabs(a);
            else return NAN;
        }
    }
    return (top == 0) ? stack[0] : NAN;
}

/* Helper membaca angka atau ekspresi konstan seperti 'pi' atau '2*pi' */
double inputNilai(const char *prompt) {
    char buf[MAX_EXPR];
    Token rpn[MAX_TOKENS];
    int len = 0;

    while (1) {
        printf("%s", prompt);
        if (!fgets(buf, sizeof(buf), stdin)) return 0.0;
        buf[strcspn(buf, "\r\n")] = '\0';
        if (compileExpression(buf, rpn, &len)) {
            double hasil = evalRPN(rpn, len, 0.0);
            if (!isnan(hasil)) return hasil;
        }
        printf("  [!] Input tidak valid. Ulangi.\n");
    }
}

/* Mode 1: Menghitung luas di antara dua fungsi matematika y_bawah(x) dan y_atas(x) */
void modeKurvaMatematis() {
    char str_bawah[MAX_EXPR], str_atas[MAX_EXPR];
    Token rpn_bawah[MAX_TOKENS], rpn_atas[MAX_TOKENS];
    int len_bawah = 0, len_atas = 0;

    printf("\n--- MODE 1: LUAS DAERAH KURVA / FUNGSI MATEMATIKA ---\n");
    printf("Operator & fungsi didukung: + - * / ^ sin() cos() tan() sqrt() exp() log() abs() pi e\n");
    printf("Catatan: Untuk luas di bawah 1 kurva terhadap sumbu-X, isi batas bawah dengan 0.\n\n");

    while (1) {
        printf("Masukkan fungsi batas bawah y1(x) [contoh: 0 atau x^2] : ");
        fgets(str_bawah, sizeof(str_bawah), stdin);
        str_bawah[strcspn(str_bawah, "\r\n")] = '\0';
        if (compileExpression(str_bawah, rpn_bawah, &len_bawah)) break;
        printf("  [!] Rumus tidak valid. Periksa tanda kurung atau operator.\n");
    }

    while (1) {
        printf("Masukkan fungsi batas atas  y2(x) [contoh: x atau 1-exp(-x)] : ");
        fgets(str_atas, sizeof(str_atas), stdin);
        str_atas[strcspn(str_atas, "\r\n")] = '\0';
        if (compileExpression(str_atas, rpn_atas, &len_atas)) break;
        printf("  [!] Rumus tidak valid. Periksa tanda kurung atau operator.\n");
    }

    double xmin = inputNilai("Masukkan batas xmin (contoh: 0)  : ");
    double xmax = inputNilai("Masukkan batas xmax (contoh: 10) : ");
    double ymin = inputNilai("Masukkan batas ymin (contoh: 0)  : ");
    double ymax = inputNilai("Masukkan batas ymax (contoh: 1)  : ");
    double eksak = inputNilai("Masukkan luas eksak jika ada (isi 0 jika tidak tahu): ");

    long long n_input;
    printf("Masukkan jumlah titik acak N (ketik 0 untuk uji otomatis 100 s/d 100.000): ");
    scanf("%lld", &n_input);
    getchar();

    long long daftar_N[5] = {100, 1000, 5000, 10000, 100000};
    int jumlah_uji = (n_input == 0) ? 5 : 1;
    if (n_input > 0) daftar_N[0] = n_input;

    double dx = xmax - xmin;
    double dy = ymax - ymin;
    double luas_kotak = dx * dy;

    printf("\n==========================================================================\n");
    printf("Domain: x=[%.4f, %.4f], y=[%.4f, %.4f] | Luas Kotak = %.4f\n",
           xmin, xmax, ymin, ymax, luas_kotak);
    printf("Area  : %s <= y <= %s\n", str_bawah, str_atas);
    printf("==========================================================================\n");
    if (eksak != 0.0) {
        printf("%-10s | %-10s | %-10s | %-14s | %-10s\n", "N", "Masuk (R)", "Rasio (P)", "Luas Estimasi", "Error (%)");
    } else {
        printf("%-10s | %-10s | %-10s | %-14s\n", "N", "Masuk (R)", "Rasio (P)", "Luas Estimasi");
    }
    printf("--------------------------------------------------------------------------\n");

    for (int k = 0; k < jumlah_uji; k++) {
        long long N = daftar_N[k];
        long long R = 0;

        for (long long i = 0; i < N; i++) {
            double x = xmin + dx * randUniform();
            double y = ymin + dy * randUniform();

            double y1 = evalRPN(rpn_bawah, len_bawah, x);
            double y2 = evalRPN(rpn_atas, len_atas, x);

            if (!isnan(y1) && !isnan(y2) && (y >= y1 && y <= y2)) {
                R++;
            }
        }

        double P = (double)R / (double)N;
        double luas = P * luas_kotak;

        if (eksak != 0.0) {
            double err = fabs(luas - eksak) / fabs(eksak) * 100.0;
            printf("%-10lld | %-10lld | %-10.6f | %-14.6f | %-9.2f%%\n", N, R, P, luas, err);
        } else {
            printf("%-10lld | %-10lld | %-10.6f | %-14.6f\n", N, R, P, luas);
        }
    }
    printf("==========================================================================\n");
}

/* Mode 2: Menghitung luas wilayah tak beraturan dari file gambar BMP 24-bit */
void modeCitraBMP() {
    char filename[256];
    printf("\n--- MODE 2: LUAS WILAYAH TAK BERATURAN / PETA DIGITAL (.BMP 24-BIT) ---\n");
    printf("Catatan: Pastikan area wilayah berwarna selain putih (R<240 atau G<240 atau B<240).\n");
    printf("Masukkan nama file gambar BMP (contoh: peta_surabaya.bmp): ");
    fgets(filename, sizeof(filename), stdin);
    filename[strcspn(filename, "\r\n")] = '\0';

    FILE *fp = fopen(filename, "rb");
    if (!fp) {
        printf("  [!] Gagal membuka file '%s'. Pastikan file berada di folder yang sama.\n", filename);
        return;
    }

    unsigned char header[54];
    if (fread(header, 1, 54, fp) != 54 || header[0] != 'B' || header[1] != 'M') {
        printf("  [!] File bukan format BMP yang valid.\n");
        fclose(fp);
        return;
    }

    int data_offset = *(int *)&header[10];
    int width       = *(int *)&header[18];
    int height      = abs(*(int *)&header[22]);
    short bpp       = *(short *)&header[28];

    if (bpp != 24) {
        printf("  [!] Harap gunakan BMP 24-bit (terdeteksi %d-bit).\n", bpp);
        fclose(fp);
        return;
    }

    int row_padded = (width * 3 + 3) & (~3);
    unsigned char *img_data = (unsigned char *)malloc((size_t)row_padded * height);
    if (!img_data) {
        printf("  [!] Memori tidak cukup.\n");
        fclose(fp);
        return;
    }

    fseek(fp, data_offset, SEEK_SET);
    fread(img_data, 1, (size_t)row_padded * height, fp);
    fclose(fp);

    double panjang_nyata = inputNilai("Masukkan panjang nyata frame gambar (misal 28.5 km): ");
    double lebar_nyata   = inputNilai("Masukkan lebar nyata frame gambar   (misal 22.0 km): ");
    double luas_frame    = panjang_nyata * lebar_nyata;
    double luas_ref      = inputNilai("Masukkan luas referensi jika ada (isi 0 jika tidak tahu): ");

    long long n_input;
    printf("Masukkan jumlah titik acak N (ketik 0 untuk uji otomatis 100 s/d 100.000): ");
    scanf("%lld", &n_input);
    getchar();

    long long daftar_N[5] = {100, 1000, 5000, 10000, 100000};
    int jumlah_uji = (n_input == 0) ? 5 : 1;
    if (n_input > 0) daftar_N[0] = n_input;

    printf("\n==========================================================================\n");
    printf("Resolusi Citra: %d x %d px | Luas Frame = %.2f satuan luas\n", width, height, luas_frame);
    printf("==========================================================================\n");
    if (luas_ref != 0.0) {
        printf("%-10s | %-10s | %-10s | %-14s | %-10s\n", "N", "Masuk (R)", "Rasio (P)", "Luas Estimasi", "Error (%)");
    } else {
        printf("%-10s | %-10s | %-10s | %-14s\n", "N", "Masuk (R)", "Rasio (P)", "Luas Estimasi");
    }
    printf("--------------------------------------------------------------------------\n");

    for (int k = 0; k < jumlah_uji; k++) {
        long long N = daftar_N[k];
        long long R = 0;

        for (long long i = 0; i < N; i++) {
            int px = (int)(randUniform() * width);
            int py = (int)(randUniform() * height);
            if (px >= width) px = width - 1;
            if (py >= height) py = height - 1;

            size_t idx = (size_t)py * row_padded + (size_t)px * 3;
            unsigned char b = img_data[idx];
            unsigned char g = img_data[idx + 1];
            unsigned char r = img_data[idx + 2];

            /* Piksel bukan latar belakang putih dihitung masuk wilayah */
            if (r < 240 || g < 240 || b < 240) {
                R++;
            }
        }

        double P = (double)R / (double)N;
        double luas = P * luas_frame;

        if (luas_ref != 0.0) {
            double err = fabs(luas - luas_ref) / fabs(luas_ref) * 100.0;
            printf("%-10lld | %-10lld | %-10.6f | %-14.2f | %-9.2f%%\n", N, R, P, luas, err);
        } else {
            printf("%-10lld | %-10lld | %-10.6f | %-14.2f\n", N, R, P, luas);
        }
    }
    printf("==========================================================================\n");
    free(img_data);
}

int main() {
    int pilihan;
    srand((unsigned int)time(NULL));

    while (1) {
        printf("\n====================================================\n");
        printf("   PROGRAM UNIVERSAL LUAS METODE MONTE CARLO (C)    \n");
        printf("====================================================\n");
        printf("1. Hitung Luas Kurva / Fungsi Matematika Bebas\n");
        printf("2. Hitung Luas Bidang Tak Beraturan / Peta (.BMP)\n");
        printf("3. Keluar\n");
        printf("Pilih menu (1-3): ");

        if (scanf("%d", &pilihan) != 1) {
            while (getchar() != '\n');
            continue;
        }
        getchar(); /* Bersihkan newline */

        if (pilihan == 1) {
            modeKurvaMatematis();
        } else if (pilihan == 2) {
            modeCitraBMP();
        } else if (pilihan == 3) {
            printf("Program selesai.\n");
            break;
        } else {
            printf("Pilihan tidak valid.\n");
        }
    }

    return 0;
}