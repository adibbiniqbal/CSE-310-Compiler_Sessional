int main() {
    int a = 5;
    int b = 0;
    int c = 2;
    int res = 0;

    res = a && b && c;
    println(res);

    res = a || b || c;
    println(res);

    res = a && b || c;
    println(res);

    res = a || b && c;
    println(res);

    res = (a && b) || (c && b);
    println(res);

    return 0;
}