/*
 * @author: YuZhangWang
 * @date: 2022-06-18 15:40:33
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;
#define MAX 100

typedef struct Node
{
    int Child;
    Node* Nextchild;
} Node;

typedef struct
{
    char Data;
    Node* Firstchild;
} Box;

class Ctt
{
    Box Adj[MAX];
    int N;

public:
    void Create(int M);

    int Locatex(char X);

    int Degree(char X);

    void Addxy(char U, char V);
};

void Ctt::Create(int M)
{
    for (int I = 0; I < M; I++)
    {
        cin >> Adj[I].Data;
        Adj[I].Firstchild = NULL;
    }

    char U, V;
    int H, T;
    Node* S;

    for (int I = 0; I < M; I++)
    {
        cin >> U >> V;
        H = Locatex(U);
        while (V != '.')
        {
            T = Locatex(V);
            S = new Node;
            S->Child = T;
            S->Nextchild = Adj[H].Firstchild;
            Adj[H].Firstchild = S;
            cin >> V;
        }
    }
    N = M;
}

int Ctt::Locatex(char X)
{
    for (int I = 0; I < N; I++)
    {
        if (X == Adj[I].Data)
        {
            return I;
        }
    }
    return -1;
}

int Ctt::Degree(char X)
{
    int H = Locatex(X);
    Node* P = Adj[H].Firstchild;
    int Count = 0;

    while (P)
    {
        Count++;
        P = P->Nextchild;
    }
    return Count;
}

void Ctt::Addxy(char U, char V)
{
    int H = Locatex(U), T;
    Adj[N].Data = V;
    Adj[N].Firstchild = NULL;
    T = N;
    N++;
    Node* S = new Node;
    S->Child = T;
    S->Nextchild = Adj[H].Firstchild;
    Adj[H].Firstchild = S;
}

int main()
{
    Ctt Ct;
    Ct.Create(10);
    cout << Ct.Degree('d') << endl;
    Ct.Addxy('c', 'l');
    return 0;
}