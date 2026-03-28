// Домашнее задание №8 (задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <fstream>
#include <windows.h>
struct Node {
    int data;
    Node* next;

    Node(int val) : data(val), next(nullptr) {}
};
void push_front(Node*& head, int val) {
    Node* newNode = new Node(val);   
    newNode->next = head;            
    head = newNode;                  
}
void printList(Node* head) {
    while (head) {
        std::cout << head->data << " ";
        head = head->next;
    }
    std::cout << std::endl;
}
void dfs(int** arr, Node*& head, int N, int v, bool* visited)
{
    visited[v] = true;
    for (int u = 0; u < N; ++u)
    {
        if (arr[v][u] == 1 && !visited[u])
        {
            dfs(arr, head, N, u, visited);
           
        }
    }
    push_front(head, v + 1);
}

void top_sort(int** arr, int &N)
{
    Node* order = nullptr;;
    bool* visited = new bool[N]();
    for (int i = 0; i < N; ++i)
    {
        if (!visited[i])
        {
            dfs(arr, order, N, i, visited);
        }
    }
    printList(order); 
    
    while (order) {
        Node* temp = order;
        order = order->next;
        delete temp;
    }
    delete[] visited;
}
int main()
{
    int N = 0;
    std::ifstream graf("input.txt");
    if (!graf.is_open())
    {
        std::cout << "Failed to open file!" << std::endl;
        return 1;
    }
    graf >> N;
    std::cout << N << std::endl;
    int** arr = new int* [N];
    for (int i = 0; i < N; i++)
    {
        arr[i] = new int[N];
    }
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
        {
            {
                graf >> arr[i][j];
            }
        }
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)

        {

            std::cout << arr[i][j] << " ";

        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Topological order of vertices:";
    top_sort(arr, N);
    for (int i = 0; i < N; i++) {
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
    
   
    return 0;
}



