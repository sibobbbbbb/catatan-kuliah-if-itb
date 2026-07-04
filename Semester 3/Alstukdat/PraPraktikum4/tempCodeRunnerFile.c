    while (i  < ROW_EFF(m) && cek == true)
        {
            while (j < COL_EFF(m) && cek == true)
            {
                if (i == j)
                {
                    if (ELMT(m, i, j) != 1)
                    {
                        cek = false;
                    }
                }
                else
                {
                    if (ELMT(m, i, j) != 0)
                    {
                        cek = false;
                    }
                }
                j++;
            }
            i++;
        }