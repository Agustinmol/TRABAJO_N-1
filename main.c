#include <stdio.h>
#include <stdlib.h>

void mostrarMenu(void);
int numPositivo (int *num);
void mostrarNegativo (void);
int numEntero (int *num1, int *num2);
void mostrarEntero ();

int main()
{
    mostrarMenu();
    return 0;
}

void mostrarMenu(void)
{
    int opcion;

    do
    {
        printf("  =====================================\n");
        printf("  |       Seleccione una opcion       |\n");
        printf("  =====================================\n");
        printf("  |                                   |\n");
        printf("  | 1. Numero Positivo a Negativo     |\n");
        printf("  | 2. Numeros enteros                |\n");
        printf("  | 3. Validar edad                   |\n");
        printf("  | 4. Division                       |\n");
        printf("  | 5. Conversion de tiempo           |\n");
        printf("  | 0. Salir                          |\n");
        printf("  |                                   |\n");
        printf("  =====================================\n");
        printf("  Seleccione una opcion: ");
        scanf("%i", &opcion);

        switch(opcion)
        {
        case 1:
        {
            system("cls");
            printf("  =====================================\n");
            printf("  |                                   |\n");
            printf("  | 1. Numero Positivo a Negativo     |\n");
            printf("  |                                   |\n");
            printf("  =====================================\n\n");
            //funcion
            mostrarNegativo ();
            system("pause");
            system("cls");
            break;
        }

        case 2:
        {
            system("cls");
            printf("  =====================================\n");
            printf("  |                                   |\n");
            printf("  | 2. Numeros enteros                |\n");
            printf("  |                                   |\n");
            printf("  =====================================\n\n");
            //funcion

            mostrarEntero ();

            system("pause");
            system("cls");
            break;
        }

        case 3:
        {
            system("cls");
            printf("  =====================================\n");
            printf("  |                                   |\n");
            printf("  | 3. Validar edad                   |\n");
            printf("  |                                   |\n");
            printf("  =====================================\n\n");
            //funcion
            system("pause");
            system("cls");
            break;
        }

        case 4:
        {
            system("cls");
            printf("  =====================================\n");
            printf("  |                                   |\n");
            printf("  | 4. Division                       |\n");
            printf("  |                                   |\n");
            printf("  =====================================\n\n");
            //funcion
            system("pause");
            system("cls");
            break;
        }

        case 5:
        {
            system("cls");
            printf("  =====================================\n");
            printf("  |                                   |\n");
            printf("  | 5. Conversion de tiempo           |\n");
            printf("  |                                   |\n");
            printf("  =====================================\n\n");
            //funcion
            system("pause");
            system("cls");
            break;
        }

        case 0:
        {
            system("cls");
            printf("  =====================================\n");
            printf("  |                                   |\n");
            printf("  |   Saliendo de la aplicacion...    |\n");
            printf("  |                                   |\n");
            printf("  =====================================\n\n");
            break;
        }

        default:
        {
            printf("\n  Opcion invalida. Seleccione una opcion del menu.\n");
            system("pause");
            system("cls");
            break;
        }
        }
    }
    while(opcion != 0);
}
/* 1) Realizar una función que reciba un número positivo entero por parámetro por
referencia, y cambie su signo a negativo.*/

int numPositivo (int *num)
{
    *num = *num * (-1);
    return *num;
}

void mostrarNegativo (void)
{
    int num, negativo;
    printf("Ingrese un Numero Positivo: ");
    scanf("%i", &num);
    negativo = numPositivo(&num);

    printf("su nuevo valor negativo es: %i \n\n", negativo);
}

/*2) Realizar una función que reciba dos números enteros por parámetro por
referencia, y que dentro de la función el usuario cargue sus valores. */

int numEntero (int *num1, int *num2)
{
    printf("sus Valores son %i y %i \n\n", *num1, *num2);
    *num1 = *num2;
    return *num1;
}

void mostrarEntero ()
{
    int num1, num2, ejemplo;
    printf("Ingrese su Primer Valor: ");
    scanf("%i", &num1);
    printf("Ingrese su Segundo Valor: ");
    scanf("%i", &num2);

    ejemplo = numEntero(&num1, &num2);
    printf("nuevo valor de num1 es: %i", ejemplo);
    return;
}
