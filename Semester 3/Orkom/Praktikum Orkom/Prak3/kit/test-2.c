#include <stdio.h>

void main() {
  int target = 0x12345678;

  char buffer[64] = { 0 };

  // Konversi nilai target ke dalam bentuk string dan masukkan ke dalam buffer
  sprintf(buffer, "%x", target);

  // Print nilai target untuk memastikan bahwa nilai target sudah benar
  printf("Target value in string: %s\n", buffer);

  // Ganti gets(buffer) dengan fgets(buffer, sizeof(buffer), stdin)
  // fgets membaca input dari stdin dan menghindari buffer overflow
  fgets(buffer, sizeof(buffer), stdin);

  if (target == 0x87654321) {
    puts("Flag GET");
  }
}
