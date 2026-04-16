#include <stdio.h>
#include "functions.h"

int main(){
    int options;
    printf("-----STUDENT PORTAL----\n");
    printf("1. Read Student Info\n");
    printf("2. Create Student Info\n");
    printf("3. Update Student Info\n");
    printf("4. Delete Student Info\n");
    printf("5. Exit Program\n");
    printf("Choose Option(1-5)");
    scanf("%d", &options);

    switch (options)
    {
    case 1:
        showData();
        break;
    case 2:
        inputData();
        break;
    case 3:
        editData();
        break;
    case 4:
        deleteData();
        break;
    default:
        printf("invalid options");
    }

    return 0;
    
    
}