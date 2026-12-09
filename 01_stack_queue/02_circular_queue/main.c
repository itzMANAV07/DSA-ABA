/*
 * Program 02 : Circular Queue (float data, so integers work too)
 * Topic      : Stack and Queue Applications
 * Source     : Problem statement 7 (Part B)
 * Operations : insert, delete, display, overflow/underflow demo
 * Time       : O(1) insert/delete, O(n) display      Space : O(SIZE)
 */
#include <stdio.h>

#define SIZE 5

typedef struct { float data[SIZE]; int front, rear, count; } CQueue;

static void init(CQueue *q)          { q->front = 0; q->rear = -1; q->count = 0; }
static int  isFull(const CQueue *q)  { return q->count == SIZE; }
static int  isEmpty(const CQueue *q) { return q->count == 0; }

static int insertCQ(CQueue *q, float v) {
    if (isFull(q)) return 0;                       /* overflow  */
    q->rear = (q->rear + 1) % SIZE;
    q->data[q->rear] = v;
    q->count++;
    return 1;
}

static int deleteCQ(CQueue *q, float *v) {
    if (isEmpty(q)) return 0;                      /* underflow */
    *v = q->data[q->front];
    q->front = (q->front + 1) % SIZE;
    q->count--;
    return 1;
}

static void displayCQ(const CQueue *q) {
    if (isEmpty(q)) { printf("Queue is empty\n"); return; }
    printf("Front -> ");
    for (int i = 0, idx = q->front; i < q->count; i++, idx = (idx + 1) % SIZE)
        printf("[%d]=%.2f ", idx, q->data[idx]);
    printf("<- Rear   (count=%d)\n", q->count);
}

static void demo(void) {
    CQueue d; float v;
    init(&d);
    printf("1) Delete from empty queue:\n   ");
    if (!deleteCQ(&d, &v)) printf("UNDERFLOW - queue is empty\n");
    printf("2) Fill the queue (SIZE = %d):\n", SIZE);
    for (int i = 1; i <= SIZE; i++) { insertCQ(&d, i * 10.0f); }
    printf("   "); displayCQ(&d);
    printf("3) Insert one more element:\n   ");
    if (!insertCQ(&d, 99)) printf("OVERFLOW - queue is full\n");
    printf("4) Delete two elements, insert two more (rear wraps around):\n");
    deleteCQ(&d, &v); deleteCQ(&d, &v);
    insertCQ(&d, 60); insertCQ(&d, 70);
    printf("   "); displayCQ(&d);
}

int main(void) {
    CQueue q; int ch; float v;
    init(&q);
    for (;;) {
        printf("\n--- Circular Queue (size %d) ---\n1. Insert\n2. Delete\n3. Display\n"
               "4. Demonstrate overflow/underflow\n5. Exit\nChoice: ", SIZE);
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
            case 1:
                printf("Enter value: ");
                if (scanf("%f", &v) != 1) return 0;
                if (insertCQ(&q, v)) printf("Inserted %.2f\n", v);
                else printf("OVERFLOW: queue is full, cannot insert %.2f\n", v);
                break;
            case 2:
                if (deleteCQ(&q, &v)) printf("Deleted %.2f\n", v);
                else printf("UNDERFLOW: queue is empty\n");
                break;
            case 3: displayCQ(&q); break;
            case 4: demo(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
