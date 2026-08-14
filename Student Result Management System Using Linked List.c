#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int id;
    char name[20];
    int mark;
    struct Student *next;
};

int main()
{
    struct Student *head = NULL;
    struct Student *newNode, *temp;
    int choice, id, mark, search;
    char name[20];

    while(1)
    {
        printf("\n===== STUDENT RESULT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Show Students\n");
        printf("3. Search Student\n");
        printf("4. Show Highest Mark\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            newNode = (struct Student*)malloc(sizeof(struct Student));

            printf("Enter ID: ");
            scanf("%d", &id);

            printf("Enter Name: ");
            scanf("%s", name);

            printf("Enter Mark: ");
            scanf("%d", &mark);

            newNode->id = id;
            newNode->mark = mark;
            sprintf(newNode->name, "%s", name);

            newNode->next = head;
            head = newNode;

            printf("Student added!\n");
        }

        else if(choice == 2)
        {
            temp = head;

            if(temp == NULL)
                printf("No student found!\n");

            while(temp != NULL)
            {
                printf("\nID: %d", temp->id);
                printf("\nName: %s", temp->name);
                printf("\nMark: %d\n", temp->mark);

                temp = temp->next;
            }
        }

        else if(choice == 3)
        {
            printf("Enter ID to search: ");
            scanf("%d", &search);

            temp = head;

            while(temp != NULL)
            {
                if(temp->id == search)
                {
                    printf("\nStudent Found!");
                    printf("\nName: %s", temp->name);
                    printf("\nMark: %d\n", temp->mark);
                    break;
                }

                temp = temp->next;
            }

            if(temp == NULL)
                printf("Student not found!\n");
        }

        else if(choice == 4)
        {
            temp = head;

            if(temp == NULL)
            {
                printf("No student found!\n");
            }
            else
            {
                struct Student *top = temp;

                while(temp != NULL)
                {
                    if(temp->mark > top->mark)
                        top = temp;

                    temp = temp->next;
                }

                printf("\n===== TOP STUDENT =====");
                printf("\nID: %d", top->id);
                printf("\nName: %s", top->name);
                printf("\nMark: %d\n", top->mark);
            }
        }

        else if(choice == 5)
        {
            break;
        }

        else
        {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
