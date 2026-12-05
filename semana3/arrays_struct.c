/*Arrays of Structs Exercise.
Use your get_candidate function to create an array of three candidates;
each of which should have attributes input by the user.
*/
#include <stdio.h>
#include <string.h>
typedef struct 
    {
        int votes;
        char nombre[100];
    } candidato;

 candidato get_candidato (void);

int main()
{
    candidato Candidatos [3]= 0;
    for (int i = 0; i < 3; i++);
    {
       candidato n = get_candidato();
    }
    printf("%s tiene %i votos\n", Candidatos[0].nombre, Candidatos[0].votes);
}

candidato get_candidato(void)
{
    candidato NuevoCandidato;
    printf("Ingrese el nombre de la persona: "); // Se utiliza fgets para leer una cadena de caracteres desde la entrada estándar, lo que permite incluir espacios en el nombre.
    fgets(NuevoCandidato.nombre, sizeof(NuevoCandidato.nombre), stdin); // stdin es un puntero a un archivo que representa la entrada estándar, y sizeof(NuevoCandidato.nombre) devuelve el tamaño del array de caracteres nombre en bytes.
    NuevoCandidato.nombre[strcspn(NuevoCandidato.nombre, "\n")] = 0; // Eliminar el salto de línea al final de la cadena
    printf("Ingrese los votos de la persona; ");
    scanf("%i", &NuevoCandidato.votes); // Se utiliza scanf para leer un número entero desde la entrada estándar y almacenarlo en la variable votes de la estructura NuevoCandidato.
    return NuevoCandidato;
}   