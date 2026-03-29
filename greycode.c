#include <stdio.h>
#include <string.h>

void binaryToGray(char binary[], char gray[]) {
    int i;
    gray[0] = binary[0];
    for(i = 1; i < strlen(binary); i++) {
        if(binary[i] == binary[i-1])
            gray[i] = '0';
        else
            gray[i] = '1';
    }
    gray[i] = '\0';
}

void grayToBinary(char gray[], char binary[]) {
    int i;
    binary[0] = gray[0];
    for(i = 1; i < strlen(gray); i++) {
        if(gray[i] == binary[i-1])
            binary[i] = '0';
        else
            binary[i] = '1';
    }
    binary[i] = '\0';
}

int main() {
    char binary[20], gray[20], result[20];
    int choice;

    printf("1. Binary to Gray\n2. Gray to Binary\nEnter choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        printf("Enter binary: ");
        scanf("%s", binary);
        binaryToGray(binary, gray);
        printf("Gray code: %s", gray);
    }
    else if(choice == 2) {
        printf("Enter gray code: ");
        scanf("%s", gray);
        grayToBinary(gray, result);
        printf("Binary: %s", result);
    }
    else {
        printf("Invalid choice");
    }

    return 0;
}
