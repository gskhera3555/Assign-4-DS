 #include <stdio.h> 
 
typedef struct { 
  int front, rear; 
  int size; 
  int *arr; 
} Queue; 
 
void enqueue(Queue *q, int data) { 
  if (q->rear == q->size - 1) { 
    printf("Queue is full\n"); 
    return; 
  } 
  if (q->front == -1) { 
    q->front = 0; 
  } 
  q->arr[++q->rear] = data; 
} 
 
void dequeue(Queue *q) { 
  if (q->front == -1) { 
    printf("Queue is empty\n"); 
    return; 
  } 
  if (q->front == q->rear) { 
    q->front = q->rear = -1; 
  } else { 
    q->front++; 
  } 
} 
 
int isEmpty(Queue *q) { return q->front == -1; } 
 
int isFull(Queue *q) { return q->rear == q->size - 1; } 
 
int display(Queue *q) { 
  if (isEmpty(q)) { 
    printf("Queue is empty\n"); 
  } 
  for (int i = q->front; i <= q->rear; i++) { 
    printf("%d ", q->arr[i]); 
  } 
  printf("\n"); 
} 
 
int peek(Queue *q) { 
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
 
  Queue q; 
  q.front = q.rear = -1; 
  q.size = size; 
 
  printf("Enter the elements of the queue: "); 
  q.arr = (int *)malloc(size * sizeof(int)); 
 
  int choice, data; 
  printf("[1] Enqueue\n[2] Dequeue\n[3] Display\n[4] Peek\n[5] Exit\n"); 
 
  while (1) { 
    printf("Enter your choice: "); 
    scanf("%d", &choice); 
 
    switch (choice) { 
    case 1: 
      printf("Enter the data: "); 
      scanf("%d", &data); 
      enqueue(&q, data); 
      break; 
    case 2: 
      dequeue(&q); 
      break; 
    case 3: 
      display(&q); 
      break; 
    case 4: 
      printf("Peek: %d\n", peek(&q)); 
      break; 
    case 5: 
      exit(0); 
    default: 
      printf("Invalid choice\n"); 
    } 
  } 
}

