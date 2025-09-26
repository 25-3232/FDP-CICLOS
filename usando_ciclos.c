/*
    Ejercicio: 
        Usando ciclos resuelva cada ejercicio.

    3. Se introduzca cierto número entero por teclado, con una cantidad de cifras cualesquiera.
        El programa debe devolver los dígitos por separado que forman dicho número.}
            Ejemplo: si se introduce 1234, debe devolver 1, 2, 3, 4.

*/
    #include <stdio.h>
    #include <math.h>
        int main()
        {
            int NUM = 0;
            
            printf("Ingrese un numero entero: ");
            scanf("%d", &NUM);

            printf("Los digitos por separado que forman el numero %d son: \n", NUM);
            while (NUM > 0) {
                printf(" %d ", NUM % 10);
                NUM = NUM / 10;
            }
            printf("\n");
        }