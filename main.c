#include <math.h>
#include <stdio.h>

// definisi benda langit
struct Benda {
  char nama[20]; // panjang nama
  double massa;  // kg
  double x;      // posisi horizontal (meter)
  double y;      // posisi vertikal (meter)
};

int main() {
  struct Benda b1, b2;
  const double G = 6.674e-11; // 10^-11
  double jarak, gaya;

  // input benda 1
  printf("=== Benda 1 ===\n");
  printf("Nama benda: ");
  scanf("%s", b1.nama);
  printf("Massa (kg): ");
  scanf("%lf", &b1.massa);
  printf("Posisi X,Y (meter): ");
  scanf("%lf %lf", &b1.x, &b1.y);

  // input benda 2
  printf("=== Benda 2 ===\n");
  printf("Nama benda: ");
  scanf("%s", b2.nama);
  printf("Massa (kg): ");
  scanf("%lf", &b2.massa);
  printf("Posisi X,Y (meter): ");
  scanf("%lf %lf", &b2.x, &b2.y);

  // Kalkulasi
  // Hitung selisih posisi
  double dx = b2.x - b1.x;
  double dy = b2.y - b1.y;

  // Hitung jarak
  jarak = sqrt(pow(dx, 2) + pow(dy, 2));

  // Hitung Gaya Gravitasi
  gaya = G * (b1.massa * b2.massa) / pow(jarak, 2);

  // Keluarannya
  printf("\n==========================================\n");
  printf("Hasil Simulasi Fisika\n");
  printf("Jarak antara %s dan %s: %.2f meter\n", b1.nama, b2.nama, jarak);
  printf("Gaya Gravitasi: %.10f Newton\n", gaya);

  return 0;
}
