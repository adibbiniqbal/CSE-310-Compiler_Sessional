int a;
int b;
int i,j;
int main()
{
    a = 2;
    b = 3;
    int c;
    c = a + b;
    println(c);
    a=5;
    b = a++ * a--;
    println(a);
    println(b);
    b = 5;
    a = b + b ++;
    println(a);
    println(b);
    int x;
	x = 1;
    println(x);
	{
		int y;
		y = 2;
		x=3;
		println(x);
		println(y);
	}
	println(x);
    a = 5;
    b = a++;
    println(a);
    println(b);
    a = !b;
    println(a);
    i = 5;
	j = -10;
	int k,l,p;
	k = i * j;
	l = j/i;
	p = j%i;
	println(k);
	println(l);
	println(p);
    return 0;
}