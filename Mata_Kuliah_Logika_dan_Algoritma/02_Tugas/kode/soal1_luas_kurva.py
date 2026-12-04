import random

xmin, xmax = 0, 1
ymin, ymax = 0, 1
dx, dy = xmax - xmin, ymax - ymin
luas_eksak = 1 / 6  # Nilai analitik = 0.166667

print("=== HASIL PENGUJIAN SOAL 1: LUAS ANTARA y = x DAN y = x^2 ===")
print("---------------------------------------------------------------------")
print("|    N     | Titik Masuk R | Rasio (P)  | Luas Estimasi | Error (%)  |")
print("---------------------------------------------------------------------")

for N in [100, 1000, 5000, 10000, 100000]:
    R = 0
    for _ in range(N):
        x = xmin + dx * random.random()
        y = ymin + dy * random.random()
        if x**2 < y < x:
            R += 1

    P = R / N
    luas = P * dx * dy
    error = abs(luas - luas_eksak) / luas_eksak * 100
    print(f"| {N:<8} | {R:<13} | {P:<10.6f} | {luas:<13.6f} | {error:>8.2f}%  |")

print("----------------------------------------------------------------------")