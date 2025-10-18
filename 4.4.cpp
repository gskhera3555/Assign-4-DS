#include <stdio.h> 
typedef struct { 
int front, rear; 
int size; 
char *arr; 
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
 
int isIn(char elem, Queue *q) { 
  for (int i = 0; i < q->size; i++) { 
    if (q->arr[i] == elem) { 
      return 1; 
    } 
  } 
  return 0; 
} 
 
int display(Queue *q) { 
  if (isEmpty(q)) { 
    printf("Queue is empty\n"); 
  } 
  for (int i = q->front; i <= q->rear; i++) { 
    printf("%c ", q->arr[i]); 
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
  Queue q; 
  q.front = q.rear = -1; 
 
  printf("Enter the size of the queue: "); 
  int size; 
  scanf("%d", &size); 
 
  q.size = size; 
  q.arr = (char *)malloc(size * sizeof(char)); 
 
  printf("Enter the elements of the queue: "); 
  for (int i = 0; i < size; i++) { 
    char elem; 
    scanf(" %c", &elem); 
    enqueue(&q, elem); 
  } 
 
  for (int i = 0; i < size; i++) { 
    char elem = peek(&q); 
    dequeue(&q); 
if (!isIn(elem, &q)) { 
printf("First non-recurring character: %c\n", elem); 
break; 
} else { 
printf("%c is not a non-recurring character\n", elem); 
} 
} 
}
