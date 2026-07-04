int string_not_equal(const char *str1, const char *str2)
{
    if (str1 == str2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void Beginning(Class input)
{
    if (strings_not_equal(input.string, "Indigo color of dawn and fireflies"))
    {
        illegal_move();
    }
    else
    {
        stage_completed();
    }
    return;
}