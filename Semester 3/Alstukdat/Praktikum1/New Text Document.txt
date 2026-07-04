float JarakGARIS (GARIS L, POINT P) {
 // y - y1 = m(x-x1)
 // y - y1 = mx - mx1
 // y - mx = y1 - mx1
 // mx - y = mx1 - y1
 // mx - y + (y1 - mx1) = 0
 // maka a = m, b = -1, c = (y1 - mx1)
 float a = Gradien(L), b = -1, c = (Ordinat(PAwal(L)) - Gradien(L)*Absis(PAwal(L)));
 float atas = a * Absis(P) + b * Ordinat(P) + c;
 if (atas < 0) {
  atas *= -1;
 }
 float bawah = sqrt(pow(a, 2) + pow(b, 2));
 return (atas/(float)bawah);
}