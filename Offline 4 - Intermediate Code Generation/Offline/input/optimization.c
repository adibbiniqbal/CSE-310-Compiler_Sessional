int identity(int x)
{
    int y;

    y = x;
    return y;
}

int calculate(int a, int b)
{
    int x;
    int y;
    int z;

    x = a;
    y = b;

    /* Redundant arithmetic */
    x = x + 0;
    y = y * 1;
    z = x - 0;
    z = z / 1;

    /* Combinations that can create redundant MOVs */
    x = y;
    y = x;

    /* Constant/identity expressions */
    z = z + 0;
    z = z * 1;

    return z;
}

int main()
{
    int a;
    int b;
    int x;
    int y;

    a = 10;
    b = 20;

    /* Function call / parameter stack operations */
    x = identity(a);

    /* More redundant arithmetic */
    x = x + 0;
    x = x * 1;
    y = b - 0;
    y = y / 1;

    /* if/else generates labels */
    if (x > 0)
    {
        y = y + 0;
    }
    else
    {
        y = y * 1;
    }

    /* Consecutive control-flow labels */
    if (a > b)
    {
        x = x + 0;
    }

    /* Logical expression / short circuit */
    if (a > 0 && b > 0)
    {
        x = x + 0;
    }

    /* Loop generates multiple labels and jumps */
    while (x > 0)
    {
        x = x - 1;
    }

    println(x);
    println(y);

    return 0;
}