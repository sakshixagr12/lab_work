
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;

void create_1_node()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf("memory allocation failed !\n");
        return;
    }
    else
    {
        printf("enter the value\n");
        scanf("%d", &temp->data);
        temp->next = NULL;
        head = temp;
    }
}
void insert_at_beg()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf(" memory allocation failed !\n");
        return;
    }
    else
    {
        printf("enter the value\n");
        scanf("%d", &temp->data);
        temp->next = head;

        head = temp;
        printf("Node inserted at the beginning successfully.\n");
    }
}
void insert_at_end()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf("memory allocation failed!\n");
        return;
    }
    else
    {
        printf("enter the data\n");
        scanf("%d", &temp->data);
        temp->next = NULL;
        if (head == NULL)
            head = temp;
        else
        {
            struct node *temp1 = head;
            while (temp1->next != NULL)
            {
                temp1 = temp1->next;
            }
            temp1->next = temp;
        }
        printf("element inserted at end successfully!\n");
    }
}
void insert_at_pos()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf("memory allocation failed!\n");
        return;
    }
    else
    {
        int pos;
        printf("enter the position where you want to insert\n");
        scanf("%d", &pos);
        if (pos <= 0)
        {
            printf("invalid position !\n");
            free(temp);
            return;
        }
        else
        {
            printf("enter the value\n");
            scanf("%d", &temp->data);
            temp->next = NULL;

            if (pos == 1 || head == NULL)
            {
                temp->next = head;
                head = temp;
                printf("Element %d successfully inserted at position 1\n", temp->data);
                return;
            }
            else
            {
                struct node *temp1;
                temp1 = head;
                for (int i = 1; i < pos - 1 && temp1->next != NULL; i++)
                {
                    temp1 = temp1->next;
                }
                temp->next = temp1->next;
                temp1->next = temp;
                printf("element %d successfully enterd at %d", temp->data, pos);
            }
        }
    }
}

void insert_after_pos()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf("memory allocation failed!\n");
        return;
    }
    else
    {
        int pos;
        printf("enter the position where you want to insert\n");
        scanf("%d", &pos);
        if (pos <= 0)
        {
            printf("invalid position !\n");
            free(temp);
            return;
        }
        else
        {
            printf("enter the value\n");
            scanf("%d", &temp->data);
            temp->next = NULL;

            if (head == NULL)
            {
                printf("List is empty! Cannot insert after position %d.\n", pos);
                free(temp);
                return;
            }

            else
            {
                struct node *temp1;
                temp1 = head;
                int i;
                for (i = 1; i < pos && temp1->next != NULL; i++)
                {
                    temp1 = temp1->next;
                }

                if (temp1->next == NULL && i < pos)
                {
                    printf("Position %d exceeded list length so  inserting at end.\n", pos);
                }

                temp->next = temp1->next;
                temp1->next = temp;
                printf("element %d successfully enterd after position %d", temp->data, pos);
            }
        }
    }
}

void insert_before_pos()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf("memory allocation failed!\n");
        return;
    }
    else
    {
        int pos;
        printf("enter the position where you want to insert\n");
        scanf("%d", &pos);
        if (pos <= 0)
        {
            printf("invalid position !\n");
            free(temp);
            return;
        }
        else
        {

            printf("enter the value\n");
            scanf("%d", &temp->data);
            temp->next = NULL;

            if (head == NULL)
            {
                printf("List is empty! Cannot insert before position %d.\n", pos);
                free(temp);
                return;
            }

            else
            {
                if (pos == 1)
                {
                    temp->next = head;
                    head = temp;
                    printf("Element %d successfully inserted at the beginning (before position 1)\n", temp->data);
                    return;
                }
                else
                {
                    struct node *temp1;
                    temp1 = head;
                    temp1 = head;
                    int i;
                    for (i = 1; i < pos - 1 && temp1->next != NULL; i++)
                    {
                        temp1 = temp1->next;
                    }

                    if (temp1->next == NULL && i < pos)
                    {
                        printf("Position %d exceeded list length so  inserting at end.\n", pos);
                    }

                    temp->next = temp1->next;
                    temp1->next = temp;
                    printf("element %d successfully enterd at %d", temp->data, pos);
                }
            }
        }
    }
}
void display()
{
    struct node *temp = head;
    if (head == NULL)
    {
        printf("list is empty !\n");
        return;
    }
    else
    {
        printf("\nhead -> ");
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL");
    }
}

void del_beg()
{
    if (head == NULL)
    {
        printf("nothing to delete as the list is empty\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    printf("node with data %d is deleted from beginning \n", temp->data);
    free(temp);
}

void del_end()
{
    if (head == NULL)
    {
        printf("nothing to delete as the list is empty\n");
        return;
    }
    if (head->next == NULL)
    {
        printf("node with data %d is deleted from the list\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    struct node *last;
    struct node *prev_of_last = NULL;
    last = head; // traversal
    while (last->next != NULL)
    {
        prev_of_last = last;
        last = last->next;
    }
    printf("node with data %d deleted from the list \n", last->data);
    prev_of_last->next = NULL;
    free(last);
}
void del_pos()
{

    if (head == NULL)
    {
        printf("list is empty, nothing to delete\n");
        return;
    }

    int pos;
    printf("enter the position to delete\n");
    scanf("%d", &pos);

    if (pos <= 0)
    {
        printf("invalid position\n");
        return;
    }

    struct node *temp = head;
    struct node *prev = NULL;

    if (pos == 1)
    {
        head = head->next;
        printf("node with data %d is deleted from position %d\n", temp->data, pos);
        free(temp);
        return;
    }

    for (int i = 1; i < pos && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("invalid position\n");
        return;
    }

    prev->next = temp->next;
    printf("node with data %d is deleted from position %d\n", temp->data, pos);
    free(temp);
}

void del_before_pos()
{
    if (head == NULL)
    {
        printf("list is empty, nothing to delete\n");
        return;
    }
    int pos;
    printf("enter the position before which you want to delete\n");
    scanf("%d", &pos);
    if (pos <= 1)
    {
        printf("no node exists before position %d\n", pos);
        return;
    }
    struct node *temp = head;
    struct node *prev = NULL;
    if (pos == 2)
    {
        head = head->next;
        printf("node with data %d is deleted before position %d\n", temp->data, pos);
        free(temp);
        return;
    }

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("invalid position\n");
        return;
    }
    prev->next = temp->next;
    printf("node with data %d is deleted before position %d\n", temp->data, pos);
    free(temp);
}

void del_after_pos()
{
    if (head == NULL)
    {
        printf("list is empty, nothing to delete\n");
        return;
    }
    int pos;
    printf("enter the position after which you want to delete\n");
    scanf("%d", &pos);
    if (pos <= 0)
    {
        printf("invalid position\n");
        return;
    }
    struct node *temp = head;

    for (int i = 1; i < pos && temp != NULL; i++)
    {
        temp = temp->next;
    }
    if (temp == NULL || temp->next == NULL)
    {
        printf("no node exists after position %d\n", pos);
        return;
    }
    struct node *del = temp->next;
    temp->next = del->next;
    printf("node with data %d is deleted after position %d\n", del->data, pos);
    free(del);
}

int main()
{
    int choice, n;

    while (1)
    {

        printf("\n\n--- LINKED LIST MENU ---\n");
        printf("1. Create a single node\n");
        printf("2. Display the linked list\n");
        printf("3. Insert at beginning\n");
        printf("4. Insert at end\n");
        printf("5. Insert at specific position\n");
        printf("6. Insert after a position\n");
        printf("7. Insert before a position\n");
        printf("8. Delete from beginning\n");
        printf("9. Delete from end\n");
        printf("10. Delete at specific position\n");
        printf("11. Delete after position\n");
        printf("12. Delete before position\n");
        printf("13. Exit\n");
        printf("-------------------------\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
            create_1_node();
            break;

        case 2:
            display();
            break;

        case 3:
            insert_at_beg();
            break;

        case 4:
            insert_at_end();
            break;

        case 5:
            insert_at_pos();
            break;

        case 6:
            insert_after_pos();
            break;

        case 7:
            insert_before_pos();
            break;

        case 8:
            del_beg();
            break;

        case 9:
            del_end();
            break;

        case 10:
            del_pos();
            break;

        case 11:
            del_after_pos();
            break;

        case 12:
            del_before_pos();
            break;

        case 13:
            printf("Exiting program.\n");
            exit(0);
            break;

        default:
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
