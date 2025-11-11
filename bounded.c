#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

const int max_size = 10;
int buffer1[10];
int count = 0;

void producer() {
    if (count < max_size) {
        int item = rand() % 100;
        buffer1[count] = item;
        count++;
        printf("Produced: %d\n", item);
    } else {
        printf("Buffer full, cannot produce\n");
    }
}

void consumer() {
    if (count > 0) {
        int item = buffer1[0];
        printf("Consumed: %d\n", item);
        for (int i = 1; i < count; i++) {
            buffer1[i - 1] = buffer1[i];
        }
        count--;
        buffer1[count] = 0;
    } else {
        printf("Buffer empty, cannot consume\n");
    }
}
void  menu(){
    printf("1. Produce\n");
    printf("2. Consume\n");
    printf("3. Exit\n");
}
int main() {
    int running = 1; // flag to control loop
    while (running){
        menu();
        int choice;
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice){
            case 1:
                producer();
                break;
            case 2:
                consumer();
                break;
            case 3:
                running = 0; 
                printf("Exiting program... see you \n");
                break;
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
