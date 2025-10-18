 #include <stdio.h> 
 
typedef struct { 
  int front, rear; 
  int size; 
  int *arr; 
} CircularQueue; 
 
void enqueue(CircularQueue *q, int data) { 
  if ((q->rear + 1) % q->size == q->front) { 
    printf("Queue is full\n"); 
    return; 
  } 
  if (q->front == -1) { 
    q->front = 0; 
  } 
  q->rear = (q->rear + 1) % q->size; 
  q->arr[q->rear] = data; 
} 
 
void dequeue(CircularQueue *q) { 
  if (q->front == -1) { 
    printf("Queue is empty\n"); 
    return; 
  } 
  if (q->front == q->rear) { 
    q->front = q->rear = -1; 
  } else { 
    q->front = (q->front + 1) % q->size; 
  } 
} 
 
int isEmpty(CircularQueue *q) { return q->front == -1; } 
 
int isFull(CircularQueue *q) { return (q->rear + 1) % q->size == q->front; } 
 
int peek(CircularQueue *q) { 
  if (isEmpty(q)) { 
    printf("Queue is empty\n"); 
    return -1; 
  } 
  return q->arr[q->front]; 
} 
int main() { 
  printf("Enter the size of the queue: "); 
  int size; 
  scanf("%d", &size); 
 
CircularQueue q; 
q.size = size; 
q.front = q.rear = -1; 
int *arr = (int *)malloc(size * sizeof(int)); 
q.arr = arr; 
printf("[1] Enqueue\n[2] Dequeue\n[3] Peek\n[4] Exit\n"); 
while (1) { 
printf("Enter your choice: "); 
int choice; 
scanf("%d", &choice); 
switch (choice) { 
case 1: 
printf("Enter the element to enqueue: "); 
int elem; 
scanf("%d", &elem); 
enqueue(&q, elem); 
break; 
case 2: 
dequeue(&q); 
break; 
case 3: 
printf("Element at the front: %d\n", peek(&q)); 
break; 
case 4: 
exit(0); 
break; 
default: 
printf("Invalid choice\n"); 
} 
} 
} 
