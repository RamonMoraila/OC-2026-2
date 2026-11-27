#include <stdio.h>

extern int str_cnt_chr(char *str, char letra);
extern int shr_s(int dato);
int val=-126;
int nval=0;
int can;
char frase[]= "entera";
char letra=  'e';

int main()
{
    can= str_cnt_chr(frase,letra);

    printf("Total de %c en la oracion: %d\n",letra,can);

    printf("Valor anterior: %d\n",val);

    nval= shr_s(val);

    printf("Nuevo valor: %d\n", nval);

    return 0;
}