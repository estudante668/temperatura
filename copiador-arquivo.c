
#include <stdio.h>

int main() {

    int c;
    int cont;
    cont = 0;

    while((c = getchar()) != EOF){
      putchar(c);
      cont++;
    }
     
    printf("%s %d\n", "Quantidade de caracteres: ", cont - 1);
    return 0;

}
