#include <iostream>
using namespace std;
template<typename T>

class Queue
{
    struct Element
    {
        //public
        T value;
        int priority;
    };


    Element* arr;
    int size;

public:
    Queue() : arr(nullptr), size(0) {}
    ~Queue()
    {
        if (arr != nullptr) delete[]arr;
    }
    void Enqueue(T letter, int priority)
    {
        int index = 0;
        while (index < size && arr[index].priority > priority)
        {
            index++;
        }

        size++;
        Element* temp = new Element[size];
        for (int i = 0; i < index; i++)
        {
            temp[i] = arr[i];
        }
        temp[index] = Element{ letter,priority };
        for (int i = index + 1; i < size; i++)
        {
            temp[i] = arr[i - 1];
        }
        if (arr != nullptr) delete[]arr;
        arr = temp;
    }
    bool IsEmpty()
    {
        return size == 0;
    }
    Element Dequeue()
    {
        if (!IsEmpty())
        {
            Element first = arr[0];
            for (int i = 0; i < size - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            size--;
            return first;
        }
        return Element();
    }
    void Print()
    {
        cout << "---------------- Queue ---------------------" << endl;
        for (int i = 0; i < size; i++)
        {
            cout << arr[i].value << " --- " << arr[i].priority << endl;
        }
    }
};

int main()
{
    Queue<string> q;
    do
    {


    cout << "menu" << endl;
    cout << "1.add document to print" << endl;
    cout << "2.print all documents" << endl;
    cout << "0 EXIT" << endl;
    int key;
    cin >> key;
    switch (key)
    {
    case 1:
        cout << "add document to print" << endl;
        q.Enqueue("pasport.txt", 4);
        q.Enqueue("zvit pdf", 3);
        q.Enqueue("inges . png", 1);

        q.Print();
        q.Enqueue("book c++", 2);
        q.Print();
        break;
    case 2:
        cout << "print all documents" << endl;
        while (!q.IsEmpty())
        {
            cout << "Element : " << q.Dequeue().value << endl;
        }
		break;
	case 0:
        cout << "EXIT" << endl;
		return 0;


    default:
        break;
    }
    } while (true);

}