#include <stdio.h>
#include <string.h>

int main() {
    // Dichiarazione con spazio sufficiente per la concatenazione
    char saluto[30] = "Hello";
    char destinatario[] = " World!";
    char copiaa[30]; 
    // sono alessio, e c'è l'ho fatts !!!!!!!!
        //e lui sacrifica la regina, scacco matto‼‼‼‼‼‼‼‼‼‼
    

    

    // 1. Concatenazione (aggiunge destinatario in fondo a saluto)
    strcat(saluto, destinatario);
    printf("Stringa unita: %s\n", saluto); // Output: Hello World!

    // 2. Lunghezza della stringa (escluso il terminatore \0)
    printf("Lunghezza: %zu caratteri\n", strlen(saluto)); // Output: 12

    // 3. Modifica diretta di un singolo carattere tramite indice
    saluto[0] = 'h'; // Cambia 'H' in 'h'
    printf("Modificata: %s\n", saluto); // Output: hello World!
printf("salve\n");
    // 4. Copia di una stringa in un'altra variabile
    strcpy(copia, saluto);

    // 5. Confronto tra stringhe (restituisce 0 se sono identiche)
    if (strcmp(saluto, copia) == 0) {
        printf("Le due stringhe sono uguali.\n");
    }
    printf("il professore caldi è bravo");
    return 0;
}

