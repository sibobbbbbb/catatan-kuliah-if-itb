void Putar(POINT *P, float Sudut)
{
   float sudutRadian;

   /* ALGORITMA */
   sudutRadian = -1 * Sudut * M_PI / 180;
   CreatePoint(P, Absis(*P) * cos(sudutRadian) - Ordinat(*P) * sin(sudutRadian), Absis(*P) * sin(sudutRadian) + Ordinat(*P) * cos(sudutRadian));
}

 float rad = (-1) * Sudut * phi / 180.0;
    float cos = cosf(rad); 
    float sin = sinf(rad);
    float x = (Absis(*P) * cos) - (Ordinat(*P) * sin);
    float y = (Absis(*P) * sin) + (Ordinat(*P) * cos);