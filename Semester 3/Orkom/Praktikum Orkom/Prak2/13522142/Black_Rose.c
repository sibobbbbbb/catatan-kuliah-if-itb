void Black_Rose(Class input)
{
    if (input.banyakint != 6)
    {
        illegal_move();
    }
    else
    {
        if (input.integer[0] == 1)
        {
            if (input.integer[1] == 2)
            {
                if (input.integer[2] == 4)
                {
                    if (input.integer[3] == 7)
                    {
                        if (input.integer[4] == 28)
                        {
                            if (input.integer[5] == 33)
                            {
                                stage_completed();
                            }
                            else
                            {
                                illegal_move();
                            }
                        }
                        else
                        {
                            illegal_move();
                        }
                    }
                    else
                    {
                        illegal_move();
                    }
                }
                else
                {
                    illegal_move();
                }
            }
            else
            {
                illegal_move();
            }
        }
        else
        {
            illegal_move();
        }
        return;
    }
