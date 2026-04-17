#include <iostream> 
#include <Windows.h>    

using namespace std;

struct Elem
{
	Elem* next,
		* prev;
	int info;
};

void pushBack(Elem*& first, Elem*& last, int value) 
{
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->next = NULL;
    tmp->prev = last;

    if (last != NULL)
        last->next = tmp;

    last = tmp;

    if (first == NULL)
        first = tmp;
}
void printList(Elem* first)
{
    while (first != NULL) {
        cout << first->info << " ";
        first = first->next;
    }
    cout << endl;
}
void insertBeforeV1(Elem*& first, Elem*& last, int V1, int V2)
{
    Elem* curr = first;

    while (curr != NULL) {
        if (curr->info == V1) {
            Elem* tmp = new Elem;
            tmp->info = V2;
            tmp->next = curr;
            tmp->prev = curr->prev;

            if (curr->prev != NULL) {
                curr->prev->next = tmp;
            }
            else {
                first = tmp;
            }
            curr->prev = tmp;
        }
        curr = curr->next;
    }
}
void clearList(Elem*& first, Elem*& last) 
{
    while (first != NULL) {
        Elem* temp = first;
        first = first->next;
        delete temp;
    }
    last = NULL;
}
int main() 
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Elem* first = NULL,
		* last = NULL;

    int n, value, V1, V2;

    cout << "Скільки елементів додати у список? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Введіть " << i + 1 << "-й елемент: ";
        cin >> value;
        pushBack(first, last, value);
    }

    cout << "\nПочатковий список: ";
    printList(first);

    cout << "\nВведіть значення V1 (перед яким вставити): ";
    cin >> V1;
    cout << "Введіть значення V2 (яке вставити): ";
    cin >> V2;

    insertBeforeV1(first, last, V1, V2);

    cout << "\nРезультат: ";
    printList(first);

    clearList(first, last);

    return 0;
}