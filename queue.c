#include<stdio.h>
#include<stdlib.h>

int array[100];
int rear = -1;
int front = 0;

void enqueue(int n)
{
    if(rear == 99)
    {
        printf("Queue is Full!\n");
    }
    else
    {
        rear++;
        array[rear] = n;
        printf("SUCCESSFULLY ENQUEUED\n");
    }
}

int dequeue()
{
    if(front > rear)
    {
        printf("Queue is Empty!\n");
        return -1;
    }
    else
    {
        return array[front++];
    }
}

void display()
{
    if(front > rear)
    {
        printf("Queue is Empty!\n");
    }
    else
    {
        printf("Queue elements: ");
        for(int i = front; i <= rear; i++)
        {
            printf("%d ", array[i]);
        }
        printf("\n");
    }
}

int main()
{
    int size, choice, num;
    while(1)
    {
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter the number to enqueue: ");
                scanf("%d", &num);
                enqueue(num);
                break;
            case 2:
                num = dequeue();
                if(num != -1)
                    printf("Dequeued: %d\n", num);
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}