 #include <stdio.h> 
typedef struct { 
int front; 
int rear; 
int arr[5]; 
} Stack; 
void push(Stack *s, int x) { 
if (s->rear == 4) { 
printf("Stack is full\n"); 
} else { 
s->rear++; 
s->arr[s->rear] = x; 
} 
} 
void pop(Stack *s) { 
if (s->rear == -1) { 
printf("Stack is empty\n"); 
} else { 
s->rear--; 
} 
} 
int main() { 
Stack s; 
s.front = -1; 
s.rear = -1; 
push(&s, 1); 
push(&s, 2); 
push(&s, 3); 
for (int i = 0; i <= s.rear; i++) { 
printf("%d ", s.arr[i]); 
} 
}

