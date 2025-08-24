void MyQueue ::push(int x) {
    arr[rear++] = x;   
}

int MyQueue ::pop() {
    if (front == rear) return -1;   
    int popped = arr[0];   

    for (int i = 0; i < rear - 1; i++) {
        arr[i] = arr[i + 1];
    }
    rear--;   

    return popped;
}