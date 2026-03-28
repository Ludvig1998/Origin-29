// Домашнее задание №8(задание №1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <fstream>
#include <windows.h>
void Graph_output(int** arr, int& N, int v, bool* visited)
{
    visited[v] = true;
   
    for (v = 0; v < N; v++)
    {
        std::cout << v + 1 << ":";
        bool has_edges = false;
        for (int u = 0; u < N; u++)
        {
            if (arr[v][u] == 1)
            {
               
                std::cout  <<" "<< u + 1;
                has_edges = true;
            }      
            if  (arr[v][u] != 1)
            {
                continue;    
            }
        } 
        if (!has_edges)
        {
            std::cout<<" " << "no";
        }
        std::cout << std::endl;
    }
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
    std::cout << "Text view of the oriented graph:";
    std::cout << std::endl;
    bool* visited = new bool[N]();
    Graph_output(arr,N, 0, visited);
    for (int i = 0; i < N; i++)
    {
        delete[] arr[i];
    }
    delete[] arr;
}


