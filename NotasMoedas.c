#include <stdio.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    double valor, aux;

    int n, n200, n100, n50, n20, n10, n5, n2;
    int a, b, c, d , e, f, g, h, i, j;
    int m1, m50, m25, m10, m05, m01;
    int aux_moeda;

    printf("Insira o valor: R$");
    scanf("%lf",&valor);

    n=valor;

    n200 = n/200;
    a = n%200;
    n100 = a/100;
    b = a%100;
    n50 = b/50;
    c = b%50;
    n20 = c/20;
    d = c%20;
    n10 = d/10;
    e = d%10;
    n5 = e/5;
    f = e%5;
    n2 = f/2;
    m1 = f%2;

    aux = valor*100;
    aux_moeda =(int)aux;
    g = aux_moeda%100;
    m50 = g/50;
    h = g%50;
    m25 = h/25;
    i = h%25;
    m10 = i/10;
    j = i%10;
    m05 = j/5;
    m01 = j%5;

    printf("\nNOTAS:\n");
    printf("%d notas de R$200.00\n", n200);
    printf("%d notas de R$100.00\n", n100);
    printf("%d notas de R$50.00\n", n50);
    printf("%d notas de R$20.00\n", n20);
    printf("%d notas de R$10.00\n", n10);
    printf("%d notas de R$5.00\n", n5);
    printf("%d notas de R$2.00\n\n", n2);

    printf("\nMoedas:\n");
    printf("%d moedas de R$1.00\n", m1);
    printf("%d moedas de R$0.50\n", m50);
    printf("%d moedas de R$0.25\n", m25);
    printf("%d moedas de R$0.10\n", m10);
    printf("%d moedas de R$0.05\n", m05);
    printf("%d moedas de R$0.01\n", m01);

    return 0;
}
