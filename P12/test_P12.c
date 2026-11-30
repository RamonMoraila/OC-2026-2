#include <stdio.h>
#include <stdint.h>


extern int str_cnt_chr(char *str, char letra);
extern int shr_s(int dato);
extern uint32_t notBit32b(uint32_t dato, uint8_t numbit);


uint32_t dato= 0x00123456;
uint32_t res=0;
int val=-126;
int nval=0;
int can;
char frase[]= "entera";
char letra=  'e';

int main()
{

    printf("Valor definido: %08x\n", dato);

    res= notBit32b(dato,0);

    printf("Resultado obtenido: %08x\n", res);

    can= str_cnt_chr(frase,letra);

    printf("Total de %c en la oracion: %d\n",letra,can);

    printf("Valor anterior: %d\n",val);

    nval= shr_s(val);

    printf("Nuevo valor: %d\n", nval);

    return 0;
}