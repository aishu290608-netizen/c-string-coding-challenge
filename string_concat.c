#include <stdio.h>
#include <string.h>

void concatenateStrings(char str1[], char str2[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        i++;
    }
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';
}

int main() {
    char firstString[1000], secondString[500];
    printf("Enter the first string: ");
    fgets(firstString, sizeof(firstString), stdin);
    firstString[strcspn(firstString, "\n")] = '\0';

    printf("Enter the second string: ");
    fgets(secondString, sizeof(secondString), stdin);
    secondString[strcspn(secondString, "\n")] = '\0';

    concatenateStrings(firstString, secondString);
    printf("Concatenated String: %s\n", firstString);
    return 0;
}
