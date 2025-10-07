

#include <stdio.h>

int main() {
    char str[100];
    int i;

    printf("Enter a string: ");
   fgets(str,sizeof(str),stdin); // for simple input (use fgets in real programs)

    for (i = 0; str[i] != '\0'; i++) {
        // Check lowercase vowels
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
            str[i] = str[i] - 32; // convert to uppercase using ASCII difference
        }
        // Check uppercase vowels — no change needed
    }

    printf("String after converting vowels to uppercase: %s\n", str);

    return 0;
}
