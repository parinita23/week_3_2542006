#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = 0, cnt = 0;

/* Function declarations */
void enque();
void deque();
void display();

void main()
{
    int ch;
    do
    {
        printf("\n--- Bus Pass Distribution System ---");
        printf("\n1. Add Student (Enque)");
        printf("\n2. Distribute Bus Pass (Deque)");
        printf("\n3. Show Waiting Students");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: enque();
                    break;
            case 2: deque();
                    break;
            case 3: display();
                    break;
            case 4: printf("\nExiting program...");
                    break;
            default: printf("\nInvalid choice! Try again.");
        }
    } while (ch != 4);
}

/* Enqueue Operation */
void enqueue()
{
    int roll;
    if (cnt == MAX)
    {
        printf("\nQueue is Full! Cannot add more students.");
    }
    else
    {
        printf("\nEnter Student Roll Number: ");
        scanf("%d", &roll);
        queue[rear] = roll;
        rear = (rear + 1) % MAX;
        cnt++;
        printf("\nStudent added to waiting list.");
    }
}

/* Dequeue Operation */
void deque()
{
    if (cnt == 0)
    {
        printf("\nNo students waiting! Queue is Empty.");
    }
    else
    {
        printf("\nBus Pass Distributed to Roll No: %d", queue[front]);
        front = (front + 1) % MAX;
        cnt--;
    }
}

/* Display Operation */
void display()
{
    int i, index;
    if (cnt == 0)
    {
        printf("\nNo students in waiting list.");
    }
    else
    {
        printf("\nWaiting Students Roll Numbers:");
        index = front;
        for (i = 0; i < cnt; i++)
        {
            printf("\n%d", queue[index]);
            index = (index + 1) % MAX;
        }
    }
}