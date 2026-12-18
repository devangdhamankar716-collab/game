#include <stdio.h>

int main(void) {
    char key;
    printf("Name: Devang Dhamankar\n");
    puts("REACTION TEST: Type G and press Enter.");
    scanf(" %c", &key);
    puts((key == 'G' || key == 'g') ? "Good response!" : "Wrong key. Try again.");
    return 0;
}