#include <stdio.h>

void even_numbers(int start, int end);
void odd_numbers(int start, int end);

int main()
{
    int first_input;
    int second_input;
    int menu;

    printf("Enter a number: ");
    scanf("%d", &first_input);
    printf("Enter another number: ");
    scanf("%d", &second_input);

    while (first_input > second_input)
    {
        printf("\nInvalid input range");
        printf("\nEnter a number: ");
        scanf("%d", &first_input);
        printf("Enter another number: ");
        scanf("%d", &second_input);
    }

    printf("Enter [1] to display even [2] to display odd: ");
    scanf("%d", &menu);

    while (menu != 1 && menu != 2)
    {
        printf("\nInvalid Input!");
        printf("\nEnter [1] to display even [2] to display odd: ");
        scanf("%d", &menu);
    }
    if (menu==1) {
        even_numbers(first_input,second_input);
    } 
    else 
    {
        odd_numbers(first_input,second_input);
    }

    return 0;
}

void even_numbers(int start, int end) {
    printf("Even numbers from %d to %d:\n", start, end);
    for (int i = start + 1; i < end; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
}

void odd_numbers(int start, int end) {
    printf("Odd numbers from %d to %d:\n", start, end);
    for (int i = start + 1; i < end; i++) {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
    }
}
