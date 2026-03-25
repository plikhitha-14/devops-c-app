#include <stdio.h>

int main() {
    printf("Welcome to DevOps C App\n");
    return 0;
}

#include <stdio.h>

void greetUser() {
    char name[50];

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Hello %s! Welcome to DevOps C App\n", name);
}

int main() {
    printf("Welcome to DevOps C App\n");
    greetUser();
    return 0;
}

#include <stdio.h>

void greetUser() {
    char name[50];

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Hello %s! Welcome to DevOps C App\n", name);
}

void calculator() {
    int a, b;

    printf("Enter two numbers for addition: ");
    scanf("%d %d", &a, &b);

    printf("Result: %d\n", a + b);
}

int main() {
    printf("Welcome to DevOps C App\n");

    greetUser();
    calculator();

    return 0;
}

#include <stdio.h>

void greetUser() {
    char name[50];

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Hello %s! Welcome to DevOps C App\n", name);
}

void showMenu() {
    printf("\n===== MENU =====\n");
    printf("1. Greet User\n");
    printf("2. Exit\n");
}

int main() {
    printf("Welcome to DevOps C App\n");

    showMenu();
    greetUser();

    return 0;
}

<<<<<<< HEAD
void calculator() {
=======
void showMenu() {
>>>>>>> menu-feature

#include <stdio.h>

void greetUser() {
    char name[50];

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Hello %s! Welcome to DevOps C App\n", name);
}

void calculator() {
    int a, b;

    printf("Enter two numbers for addition: ");
    scanf("%d %d", &a, &b);

    printf("Result: %d\n", a + b);
}

void showMenu() {
    printf("\n===== MENU =====\n");
    printf("1. Greet User\n");
    printf("2. Calculator\n");
    printf("3. Exit\n");
}

int main() {
    printf("Welcome to DevOps C App\n");

    showMenu();
    greetUser();
    calculator();

    return 0;
}
