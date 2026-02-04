#include <stdio.h>

/*
    #include <stdio.h>

    Serve para incluir a biblioteca padrão de entrada e saída (Standard Input/Output).
    Ela é necessária para usar funções como printf() e scanf().
    Sem essa biblioteca, o compilador não reconheceria o printf().
*/

int main(void)
/*
    Onde o programa começa?

    O programa em C começa a ser executado pela função main().
    Independentemente de onde ela esteja no código, a execução sempre inicia nela.
*/
{
    printf("Hello, World!\n");
    /*
        O que acontece se remover o \n ?

        O \n é o caractere de nova linha (quebra de linha).
        Se ele for removido, o cursor não vai para a próxima linha,
        e o próximo texto impresso aparecerá na mesma linha.
    */

    return 0;
    /*
        O que acontece se remover o return 0?

        O return 0 indica que o programa terminou com sucesso.
        Em muitos compiladores modernos, removê-lo não causa erro,
        pois o compilador assume automaticamente return 0 no final do main.
        Mesmo assim, é uma boa prática mantê-lo.
    */
}
