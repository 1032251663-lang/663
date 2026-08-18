#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert() {
    int val, pos;
    struct node *newnode, *temp;

    printf("Enter value: ");
    scanf("%d", &val);

    printf("1. Beginning\n2. End\n3. Any Location\n");
    printf("Enter choice: ");
    scanf("%d", &pos);

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;

    if (pos == 1) {
        newnode->next = head;
        head = newnode;
    }
    else if (pos == 2) {
        newnode->next = NULL;

        if (head == NULL)
            head = newnode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }
    else {
        int x;
        printf("Insert after which value? ");
        scanf("%d", &x);

        temp = head;
        while (temp != NULL && temp->data != x)
            temp = temp->next;

        if (temp == NULL)
            printf("Value not found!\n");
        else {
            newnode->next = temp->next;
            temp->next = newnode;
        }
    }
}

void delete() {
    int choice, x;
    struct node *temp, *prev;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("1. Beginning\n2. End\n3. Any Location\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        temp = head;
        head = head->next;
        free(temp);
    }
    else if (choice == 2) {
        temp = head;

        if (head->next == NULL) {
            free(head);
            head = NULL;
        }
        else {
            while (temp->next != NULL) {
                prev = temp;
                temp = temp->next;
            }
            prev->next = NULL;
            free(temp);
        }
    }
    else {
        printf("Enter value to delete: ");
        scanf("%d", &x);

        temp = head;

        if (temp->data == x) {
            head = head->next;
            free(temp);
            return;
        }

        while (temp != NULL && temp->data != x) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
            printf("Value not found!\n");
        else {
            prev->next = temp->next;
            free(temp);
        }
    }
}

void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Invalid choice!");
        }
    } while(choice != 4);

    return 0;
}
