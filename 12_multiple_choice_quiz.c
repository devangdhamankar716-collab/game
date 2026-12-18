#include <stdio.h>

int main(void) {
    int a;
    printf("Name: Devang Dhamankar\n");
    puts("Which planet is called the Red Planet?");
    puts("1 Earth 2 Mars 3 Venus");
    printf("Answer: ");
    scanf("%d", &a);
    puts(a == 2 ? "Correct!" : "Incorrect. It is Mars.");
    return 0;
}