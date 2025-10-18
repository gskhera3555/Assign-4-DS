#include <stdio.h> 
int main() { 
int queue[6] = {4, 7, 11, 20, 5, 9}; 
int mid = 6 / 2; 
int newQueue[6]; 
int firstHalf[3]; 
int secondHalf[3]; 
for (int i = 0; i < 6; i++) { 
printf("%d ", queue[i]); 
} 
printf("\n"); 
for (int i = 0; i < 6; i++) { 
if (i <= mid) { 
firstHalf[i] = queue[i]; 
} else { 
secondHalf[i - mid] = queue[i]; 
} 
} 
for (int i = 0; i < 6; i++) { 
newQueue[i] = i % 2 == 0 ? firstHalf[i / 2] : secondHalf[i / 2]; 
} 
for (int i = 0; i < 6; i++) { 
printf("%d ", newQueue[i]); 
}

