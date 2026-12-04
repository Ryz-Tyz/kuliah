import math
import random

# Daftar koordinat batas luar Kota Surabaya (Bujur/Lon, Lintang/Lat)
poligon_surabaya = [
    (112.601, -7.215), (112.635, -7.212), (112.675, -7.215), (112.728, -7.195),
    (112.755, -7.212), (112.785, -7.228), (112.805, -7.255), (112.825, -7.285),
    (112.838, -7.315), (112.842, -7.345), (112.795, -7.348), (112.765, -7.342),
    (112.735, -7.352), (112.712, -7.348), (112.685, -7.355), (112.655, -7.335),
    (112.625, -7.325), (112.605, -7.305), (112.598, -7.275), (112.602, -7.245)
]

# Fungsi Ray Casting untuk mengecek apakah titik (x, y) di dalam poligon
def dalam_poligon(x, y, poly):
    dalam = False
    n = len(poly)
    p1x, p1y = poly[0]
    for i in range(1, n + 1):
        p2x, p2y = poly[i % n]
        if y > min(p1y, p2y) and y <= max(p1y, p2y) and x <= max(p1x, p2x):
            if p1y != p2y:
                x_potong = (y - p1y) * (p2x - p1x) / (p2y - p1y) + p1x
            if p1x == p2x or x <= x_potong:
                dalam = not dalam
        p1x, p1y = p2x, p2y
    return dalam

# Batas domain geografis (Bounding Box)
xmin, xmax = 112.595, 112.845
ymin, ymax = -7.360, -7.190

# Konversi derajat ke km pada lintang Surabaya (-7.275 LS)
lebar_km = (xmax - xmin) * (111.32 * math.cos(math.radians(-7.275)))
tinggi_km = (ymax - ymin) * 110.57
luas_kotak = lebar_km * tinggi_km
luas_ref = 326.81  # Luas referensi Kota Surabaya (km^2)

print("=== HASIL PENGUJIAN SOAL 3: LUAS SURABAYA (POLIGON KOORDINAT) ===")
print("----------------------------------------------------------------------")
print("|    N     | Titik Masuk R | Rasio (P)  | Luas Estimasi | Error (%)  |")
print("----------------------------------------------------------------------")

for N in [100, 1000, 5000, 10000, 100000]:
    R = 0
    for _ in range(N):
        x = xmin + (xmax - xmin) * random.random()
        y = ymin + (ymax - ymin) * random.random()
        if dalam_poligon(x, y, poligon_surabaya):
            R += 1

    P = R / N
    luas = P * luas_kotak
    error = abs(luas - luas_ref) / luas_ref * 100
    print(f"| {N:<8} | {R:<13} | {P:<10.6f} | {luas:<13.2f} | {error:>8.2f}%  |")

print("----------------------------------------------------------------------")