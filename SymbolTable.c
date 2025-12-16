#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct symbtab {
    char label[10];
    int addr;
    struct symbtab *next;
};

struct symbtab *first = NULL;
struct symbtab *last = NULL;
int size = 0;

// Function declarations
void insert();
void display();
void del();
int search(char lab[]);
void modify();

int main() {
    int op;
    char la[10];
    do {
        printf("\nSymbol Table Implementation\n");
        printf("1. Insert\n");
        printf("2. Display\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Modify\n");
        printf("6. Exit\n");
        printf("Enter your option: ");
        scanf("%d", &op);

        switch(op) {
            case 1:
                insert();
                break;
            case 2:
                display();
                break;
            case 3:
                del();
                break;
            case 4:
                printf("Enter the label to search: ");
                scanf("%s", la);
                if(search(la))
                    printf("The label '%s' is present in the symbol table.\n", la);
                else
                    printf("The label '%s' is NOT found in the symbol table.\n", la);
                break;
            case 5:
                modify();
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid option! Try again.\n");
        }
    } while(op != 6);

    printf("\nName: Nishant Chaudhary\nRoll No: 19\n");
    return 0;
}

void insert() {
    char l[10];
    printf("Enter the label: ");
    scanf("%s", l);

    if(search(l)) {
        printf("The label '%s' already exists. Duplicate cannot be inserted.\n", l);
        return;
    }

    struct symbtab *p = (struct symbtab *)malloc(sizeof(struct symbtab));
    strcpy(p->label, l);
    printf("Enter the address: ");
    scanf("%d", &p->addr);
    p->next = NULL;

    if(size == 0) {
        first = last = p;
    } else {
        last->next = p;
        last = p;
    }
    size++;
    printf("Label inserted successfully.\n");
}

void display() {
    if(size == 0) {
        printf("Symbol table is empty.\n");
        return;
    }

    printf("\nLabel\tAddress\n");
    struct symbtab *p = first;
    while(p != NULL) {
        printf("%s\t%d\n", p->label, p->addr);
        p = p->next;
    }
}

int search(char lab[]) {
    struct symbtab *p = first;
    while(p != NULL) {
        if(strcmp(p->label, lab) == 0)
            return 1; // Found
        p = p->next;
    }
    return 0; // Not found
}

void modify() {
    char oldLabel[10], newLabel[10];
    int newAddr, choice;
    printf("Modify Options:\n1. Only label\n2. Only address\n3. Both label and address\nEnter choice: ");
    scanf("%d", &choice);

    struct symbtab *p = first;
    switch(choice) {
        case 1:
            printf("Enter the old label: ");
            scanf("%s", oldLabel);
            if(!search(oldLabel)) {
                printf("No such label found.\n");
                return;
            }
            printf("Enter the new label: ");
            scanf("%s", newLabel);
            while(p != NULL) {
                if(strcmp(p->label, oldLabel) == 0) {
                    strcpy(p->label, newLabel);
                    break;
                }
                p = p->next;
            }
            printf("Label modified successfully.\n");
            break;
        case 2:
            printf("Enter the label whose address is to be modified: ");
            scanf("%s", oldLabel);
            if(!search(oldLabel)) {
                printf("No such label found.\n");
                return;
            }
            printf("Enter the new address: ");
            scanf("%d", &newAddr);
            while(p != NULL) {
                if(strcmp(p->label, oldLabel) == 0) {
                    p->addr = newAddr;
                    break;
                }
                p = p->next;
            }
            printf("Address modified successfully.\n");
            break;
        case 3:
            printf("Enter the old label: ");
            scanf("%s", oldLabel);
            if(!search(oldLabel)) {
                printf("No such label found.\n");
                return;
            }
            printf("Enter the new label: ");
            scanf("%s", newLabel);
            printf("Enter the new address: ");
            scanf("%d", &newAddr);
            while(p != NULL) {
                if(strcmp(p->label, oldLabel) == 0) {
                    strcpy(p->label, newLabel);
                    p->addr = newAddr;
                    break;
                }
                p = p->next;
            }
            printf("Label and address modified successfully.\n");
            break;
        default:
            printf("Invalid choice!\n");
    }
}

void del() {
    if(size == 0) {
        printf("Symbol table is empty.\n");
        return;
    }

    char label[10];
    printf("Enter the label to delete: ");
    scanf("%s", label);

    struct symbtab *p = first, *prev = NULL;

    while(p != NULL) {
        if(strcmp(p->label, label) == 0) {
            if(prev == NULL) {
                // Delete first node
                first = p->next;
                if(first == NULL) last = NULL;
            } else {
                prev->next = p->next;
                if(p == last) last = prev;
            }
            free(p);
            size--;
            printf("Label deleted successfully.\n");
            return;
        }
        prev = p;
        p = p->next;
    }
    printf("Label not found.\n");
}
