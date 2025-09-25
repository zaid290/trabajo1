#include <stdio.h>
#include <string.h> //para caracteres 

int main() {
    int id;
    int stock = 0;
    int opcion, cantidad;
    char nombre[50];
    float precio = 0;
    float ganancias = 0; 
    float descuento, precioFinal;

    printf("REGISTRO DEL PRODUCTO\n");
    printf("Ingrese el ID del producto: \n");
    scanf("%d", &id);
    getchar(); //consumir ese \n sobrante antes de leer la cadena.
    printf("Ingrese el nombre del producto: \n");
    fgets(nombre, sizeof(nombre), stdin); //fgets leer toda la linea, tambien espacios. sizeof: límite de caracteres que puede leer
    nombre[strcspn(nombre, "\n")] = '\0'; //stdin: significa que lee desde la entrada estándar
    printf("Ingrese la cantidad inicial en stock: ");//strcspn: busca la posición del primer \n dentro de nombre
    scanf("%d", &stock);
    if (stock<= 0)
    {
        printf("ingrese un valor positivo\n");
        return 0;
    }
    
    printf("Ingrese el precio unitario: ");
    scanf("%f", &precio);
    if (precio <= 0)
    {
        printf("ingrese un valor positivo");
    }
    
    do {
        printf("\nMENU PRINCIPAL\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Consultar informacion\n");
        printf("4. Ver ganancias\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                printf("\nIngrese cantidad a vender: ");
                scanf("%d", &cantidad);
                if(cantidad <= 0) {
                    printf("Error: No puede vender cantidades negativas o cero.\n");
                } else if(cantidad > stock) {
                    printf("Error: No hay suficiente stock disponible.\n");
                } else {
                    printf("Ingrese el descuento en %% (0 si no aplica): ");
                    scanf("%f", &descuento);
                    if(descuento < 0 || descuento > 100) {
                        printf("Error: Descuento invalido.\n");
                    } else {
                        precioFinal = precio * (1 - descuento/100.0);
                        stock -= cantidad;
                        ganancias += cantidad * precioFinal;
                        printf("\nRESUMEN DE VENTA QUE SE A REALIZADO.\n");
                        printf("Cantidad vendida: %d\n", cantidad);
                        printf("Precio final por unidad: %.2f\n", precioFinal);
                        printf("Total de esta venta: %.2f\n", cantidad * precioFinal);
                        printf("Stock restante: %d\n", stock);
                    }
                }
                break;

            case 2:
                printf("\nIngrese cantidad a reabastecer: ");
                scanf("%d", &cantidad);
                if(cantidad <= 0) {
                    printf("Error: La cantidad debe ser positiva.\n");
                } else {
                    stock += cantidad;
                    printf("Reabastecimiento realizado con exito.\n");
                    printf("Stock actual: %d\n", stock);
                }
                break;

            case 3:
                printf("\nINFORMACION DEL PRODUCTO.\n");
                printf("ID: %d\n", id);
                printf("Nombre: %s\n", nombre);
                printf("Stock disponible: %d\n", stock);
                printf("Precio unitario: %.2f\n", precio);
                break;

            case 4:
                printf("\nGanancias acumuladas: %.2f\n", ganancias);
                break;

            case 5:
                printf("\nSaliendo del programa.\n");
                break;

            default:
                printf("\nOpcion invalida, intente de nuevo.\n");
        }

    } while(opcion != 5);

    return 0;
}
