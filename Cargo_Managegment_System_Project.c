#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INF 9999

// ---------------- STRUCT ----------------
struct Container {
    int id;
    char sender[50];
    char receiver[50];
    float weight;
    char destination[50];
    int priority;
    struct Container* next;
};

// ---------------- GLOBAL POINTERS ----------------
struct Container* head = NULL;
struct Container* front = NULL;
struct Container* rear = NULL;
struct Container* phead = NULL;
struct Container* recordTop = NULL;

// ---------------- CREATE COPY ----------------
struct Container* createCopy(struct Container* temp) {
    struct Container* newNode = (struct Container*)malloc(sizeof(struct Container));
    *newNode = *temp;
    newNode->next = NULL;
    return newNode;
}

// ---------------- REGISTER ----------------
void registerContainer() {
    struct Container* newNode = (struct Container*)malloc(sizeof(struct Container));

    printf("Enter ID: ");
    scanf("%d", &newNode->id);
    printf("Enter Sender: ");
    scanf("%s", newNode->sender);
    printf("Enter Receiver: ");
    scanf("%s", newNode->receiver);
    printf("Enter Weight: ");
    scanf("%f", &newNode->weight);
    printf("Enter Destination: ");
    scanf("%s", newNode->destination);

    newNode->priority = 0;
    newNode->next = head;
    head = newNode;

    printf("Container Registered Successfully!\n");
}

// ---------------- SEARCH ----------------
void searchContainer() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);

    struct Container* temp = head;

    while(temp) {
        if(temp->id == id) {
            printf("\n----- CONTAINER DETAILS -----\n");
            printf("ID: %d\n", temp->id);
            printf("Sender: %s\n", temp->sender);
            printf("Receiver: %s\n", temp->receiver);
            printf("Weight: %.2f\n", temp->weight);
            printf("Destination: %s\n", temp->destination);
            printf("-----------------------------\n");
            return;
        }
        temp = temp->next;
    }

    printf("Container Not Found!\n");
}

// ---------------- UPDATE ----------------
void updateContainer() {
    int id;
    printf("Enter ID to update: ");
    scanf("%d", &id);

    struct Container* temp = head;

    while(temp) {
        if(temp->id == id) {
            printf("Enter New Destination: ");
            scanf("%s", temp->destination);
            printf("Updated Successfully!\n");
            return;
        }
        temp = temp->next;
    }

    printf("Container Not Found!\n");
}

// ---------------- DELETE ----------------
void deleteContainer() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);

    struct Container *temp = head, *prev = NULL;

    while(temp) {
        if(temp->id == id) {
            if(prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            free(temp);
            printf("Deleted Successfully!\n");
            return;
        }
        prev = temp;
        temp = temp->next;
    }

    printf("Container Not Found!\n");
}

// ---------------- ADD TO QUEUE ----------------
void addToQueue() {
    int id;
    printf("Enter Container ID to add to queue: ");
    scanf("%d", &id);

    struct Container* temp = head;

    while(temp && temp->id != id)
        temp = temp->next;

    if(!temp) {
        printf("Container Not Found!\n");
        return;
    }

    struct Container* newNode = createCopy(temp);

    if(rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    printf("Added to Loading Queue!\n");
}

// ---------------- PROCESS FIFO ----------------
void processLoading() {
    if(front == NULL) {
        printf("Queue Empty!\n");
        return;
    }

    struct Container* temp = front;
    printf("Processing Container ID: %d\n", temp->id);

    front = front->next;
    if(front == NULL)
        rear = NULL;

    temp->next = recordTop;
    recordTop = temp;
}

// ---------------- PRIORITY ADD ----------------
void addPriorityCargo() {
    struct Container* newNode = (struct Container*)malloc(sizeof(struct Container));

    printf("Enter ID: ");
    scanf("%d", &newNode->id);
    printf("Enter Priority (1-High, 2-Medium, 3-Low): ");
    scanf("%d", &newNode->priority);

    newNode->next = NULL;

    if(phead == NULL || newNode->priority < phead->priority) {
        newNode->next = phead;
        phead = newNode;
    } else {
        struct Container* temp = phead;
        while(temp->next && temp->next->priority <= newNode->priority)
            temp = temp->next;

        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("Priority Cargo Added!\n");
}

// ---------------- PROCESS PRIORITY ----------------
void processPriorityCargo() {
    if(phead == NULL) {
        printf("No Priority Cargo!\n");
        return;
    }

    struct Container* temp = phead;
    printf("Processing Priority Container ID: %d\n", temp->id);

    phead = phead->next;
    free(temp);
}

// ---------------- SHORTEST ROUTE ----------------
void shortestRoute() {
    int graph[5][5] = {
        {0, 4, INF, INF, INF},
        {4, 0, 8, INF, INF},
        {INF, 8, 0, 7, 2},
        {INF, INF, 7, 0, 9},
        {INF, INF, 2, 9, 0}
    };

    int dist[5], visited[5] = {0}, parent[5];
    int i, count, min, nextNode, start = 0;

    for(i = 0; i < 5; i++) {
        dist[i] = graph[start][i];
        parent[i] = start;
    }

    visited[start] = 1;
    count = 1;

    while(count < 5) {
        min = INF;

        for(i = 0; i < 5; i++) {
            if(dist[i] < min && !visited[i]) {
                min = dist[i];
                nextNode = i;
            }
        }

        visited[nextNode] = 1;

        for(i = 0; i < 5; i++) {
            if(!visited[i] && min + graph[nextNode][i] < dist[i]) {
                dist[i] = min + graph[nextNode][i];
                parent[i] = nextNode;
            }
        }

        count++;
    }

    printf("\n--- SHORTEST PATH FROM PORT 0 ---\n");

    for(i = 0; i < 5; i++) {
        printf("To Port %d Distance = %d | Path: ", i, dist[i]);

        int j = i;
        while(j != start) {
            printf("%d <- ", j);
            j = parent[j];
        }
        printf("0\n");
    }
}

// ---------------- VIEW RECORDS ----------------
void viewShipmentRecords() {
    struct Container* temp = recordTop;

    if(!temp) {
        printf("No Shipment Records!\n");
        return;
    }

    while(temp) {
        printf("Shipped Container ID: %d\n", temp->id);
        temp = temp->next;
    }
}

// ---------------- DISPLAY ----------------
void displayAll() {
    struct Container* temp = head;

    if(!temp) {
        printf("No Containers Registered!\n");
        return;
    }

    while(temp) {
        printf("ID: %d \t| %s -> %s \t| %s\n",
               temp->id, temp->sender, temp->receiver, temp->destination);
        temp = temp->next;
    }
}

// ---------------- MAIN ----------------
int main() {
    int choice;

    while(1) {
        printf("\n=========== CARGO MANAGEMENT SYSTEM ===========\n");
        printf("1. Register New Container\n");
        printf("2. Search Container\n");
        printf("3. Update Container\n");
        printf("4. Delete Container\n");
        printf("5. Add to Queue\n");
        printf("6. Process Loading\n");
        printf("7. Add Priority Cargo\n");
        printf("8. Process Priority Cargo\n");
        printf("9. Shortest Route\n");
        printf("10. View Shipment Records\n");
        printf("11. Display All\n");
        printf("12. Exit\n");
        printf("Enter choice: ");

        scanf("%d", &choice);

        switch(choice) {
            case 1: registerContainer(); break;
            case 2: searchContainer(); break;
            case 3: updateContainer(); break;
            case 4: deleteContainer(); break;
            case 5: addToQueue(); break;
            case 6: processLoading(); break;
            case 7: addPriorityCargo(); break;
            case 8: processPriorityCargo(); break;
            case 9: shortestRoute(); break;
            case 10: viewShipmentRecords(); break;
            case 11: displayAll(); break;
            case 12: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }
}
