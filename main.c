#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct printJob {
    int JobId;
    char Filename[100];
    int pages;
};

struct printJob *queue;

int capacity;
int front = -1;
int rear = -1;


// 1. Add Print Job
void addJob() {

    int n, i;

    printf("\nHow many jobs do you want to add? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("\nInvalid number of jobs!");
        return;
    }

    for (i = 0; i < n; i++) {

        if (rear == capacity - 1) {
            printf("\nQueue is Full!");
            break;
        }

        printf("\nEnter the details of Job %d\n", i + 1);

        printf("Enter Job ID: ");
        scanf("%d", &queue[rear + 1].JobId);

        printf("Enter File Name: ");
        scanf(" %99[^\n]", queue[rear + 1].Filename);

        printf("Enter Number of Pages: ");
        scanf("%d", &queue[rear + 1].pages);

        if (front == -1) {
            front = 0;
        }

        rear++;

        printf("\nJob Added Successfully!\n");
    }
}


// 2. Display All Jobs
void displayJobs() {

    int i;

    if (front == -1) {
        printf("\nQueue is Empty!");
        return;
    }

    printf("\n===== PRINT JOBS =====\n");

    for (i = front; i <= rear; i++) {

        printf("\nJob ID: %d", queue[i].JobId);
        printf("\nFile Name: %s", queue[i].Filename);
        printf("\nNumber of Pages: %d\n", queue[i].pages);
    }
}


// 3. View Next Job
void viewNextJob() {

    if (front == -1) {
        printf("\nQueue is Empty! No job available.");
        return;
    }

    printf("\n===== NEXT PRINT JOB =====\n");

    printf("Job ID: %d\n", queue[front].JobId);
    printf("File Name: %s\n", queue[front].Filename);
    printf("Number of Pages: %d\n", queue[front].pages);
}


// 4. Process Print Job
void processJob() {

    if (front == -1) {
        printf("\nQueue is Empty! No job to process.");
        return;
    }

    printf("\n===== PROCESSING PRINT JOB =====\n");

    printf("Job ID: %d\n", queue[front].JobId);
    printf("File Name: %s\n", queue[front].Filename);
    printf("Number of Pages: %d\n", queue[front].pages);

    printf("\nPrint Job Processed Successfully!");

    if (front == rear) {
        front = -1;
        rear = -1;
    }
    else {
        front++;
    }
}


// 5. Cancel Print Job
void cancelJob() {

    int id, found = 0;
    int i, j;

    if (front == -1) {
        printf("\nQueue is Empty! No job to cancel.");
        return;
    }

    printf("\nEnter Job ID to cancel: ");
    scanf("%d", &id);

    for (i = front; i <= rear; i++) {

        if (queue[i].JobId == id) {

            found = 1;

            for (j = i; j < rear; j++) {
                queue[j] = queue[j + 1];
            }

            rear--;

            if (rear < front) {
                front = -1;
                rear = -1;
            }

            printf("\nJob Cancelled Successfully!");
            break;
        }
    }

    if (found == 0) {
        printf("\nJob ID Not Found!");
    }
}


// 6. Count Pending Jobs
void countJobs() {

    int count = 0;

    if (front != -1) {
        count = rear - front + 1;
    }

    printf("\nTotal Pending Print Jobs: %d", count);
}


// 7. Search Print Job
void searchJob() {

    int id, found = 0;
    int i;

    if (front == -1) {
        printf("\nQueue is Empty!");
        return;
    }

    printf("\nEnter Job ID to Search: ");
    scanf("%d", &id);

    for (i = front; i <= rear; i++) {

        if (queue[i].JobId == id) {

            found = 1;

            printf("\n===== JOB FOUND =====\n");
            printf("Job ID: %d\n", queue[i].JobId);
            printf("File Name: %s\n", queue[i].Filename);
            printf("Number of Pages: %d\n", queue[i].pages);

            break;
        }
    }

    if (found == 0) {
        printf("\nJob ID Not Found!");
    }
}


// 8. Queue Status
void queueStatus() {

    int totalJobs = 0;
    int availableSpace;

    if (front != -1) {
        totalJobs = rear - front + 1;
    }

    availableSpace = capacity - totalJobs;

    printf("\n===== QUEUE STATUS =====\n");

    printf("Total Capacity: %d\n", capacity);
    printf("Occupied Spaces: %d\n", totalJobs);
    printf("Available Spaces: %d\n", availableSpace);

    if (rear == capacity - 1) {
        printf("Queue Status: Full\n");
    }
    else if (front == -1) {
        printf("Queue Status: Empty\n");
    }
    else {
        printf("Queue Status: Partially Filled\n");
    }
}


// Main Function
int main() {

    int choice;

    printf("Enter Maximum Number of Print Jobs: ");
    scanf("%d", &capacity);

    if (capacity <= 0) {
        printf("\nInvalid Capacity!");
        return 1;
    }

    queue = (struct printJob*)malloc(
        capacity * sizeof(struct printJob)
    );

    if (queue == NULL) {
        printf("\nMemory Allocation Failed!");
        return 1;
    }

    do {

        printf("\n\n===== PRINTER JOB SCHEDULING SYSTEM =====\n");

        printf("1. Add Print Job\n");
        printf("2. Display All Jobs\n");
        printf("3. View Next Job\n");
        printf("4. Process Print Job\n");
        printf("5. Cancel Print Job\n");
        printf("6. Count Pending Jobs\n");
        printf("7. Search Print Job\n");
        printf("8. Queue Status\n");
        printf("9. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                addJob();
                break;

            case 2:
                displayJobs();
                break;

            case 3:
                viewNextJob();
                break;

            case 4:
                processJob();
                break;

            case 5:
                cancelJob();
                break;

            case 6:
                countJobs();
                break;

            case 7:
                searchJob();
                break;

            case 8:
                queueStatus();
                break;

            case 9:
                printf("\nThank You for Using Printer Job Scheduling System!");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while (choice != 9);

    free(queue);

    return 0;
}