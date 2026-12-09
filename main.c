#include <stdio.h>

int main(){

    int quantity = 0;
    int option;
    char names[50][50];

    do {

    printf("**********************\n");
    printf("* System Management  *\n");
    printf("**********************\n");


    printf("1 - Register Student\n");
    printf("2 - View Students\n");
    printf("5 - Exit\n");

    printf("Chose an Option:\n ");
    scanf("%d", &option);

    if (option == 1) {

        if (quantity < 50) {

        printf("Type the name of the student: ");
        scanf("%49s", names[quantity]);

        quantity++;

        printf("Registered Student!\n");


    } else { 
        printf("Student Limited!\n");
    }
  } else if (option == 2) {
    printf("**** Registered Students ****\n");

    for (int i = 0; i < quantity; i++) {
        printf("%d - %s\n", i + 1, names[i]);
    }

} else if (option == 5){
    printf("Shutting down the Sistema...\n");

} else { 
    printf("Invalid Option\n");

}

    } while (option != 5);


    return 0;
}