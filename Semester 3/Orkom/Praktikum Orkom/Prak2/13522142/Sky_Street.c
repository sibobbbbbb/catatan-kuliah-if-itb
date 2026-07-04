int func4(int n)
{
    if (n == 1 || n == 2)
    {
        return 1;
    }
    else
    {
        return (func4(n - 1) + func4(n - 2));
    }
}

void Sky_Street(Class input)
{
    if (input.banyakint != 2)
    {
        illegal_move();
    }
    else
    {
        // (input bener) input.integer[0] = 12
        result = func4(input.integer[0]);
        if (result == 144)
        {
            if (input.integer[1] == 144)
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
        return;
    }