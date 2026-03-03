#include <math.h>
#include <stdio.h>

// definisi benda langit
struct Benda {
  char nama[20]; // panjang nama
  double massa;  // kg
  double x;      // posisi horizontal(meter)
  double y;      // posisi vertikal(meter)
};
