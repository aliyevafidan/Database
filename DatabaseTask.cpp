#include <iostream>
#include "Worker.h"
#include "Queue.h"

using namespace std;

class Printer {
private:
    SimpleQueue<Worker, 10> workerQueue;

public:
    Printer() = default;

    void addWorker(const Worker& w) {
        if (!workerQueue.isFull()) {
            workerQueue.enQueue(w);
        }
    }

    void start() {
        while (!workerQueue.isEmpty()) {
            Worker current = workerQueue.peek();

            for (int i = 1; i <= current.getPageCount(); i++) {
                cout << current.getName() << " Name Page - " << i << endl;
            }
            workerQueue.deQueue();
        }
    }
};

int main() {
    Printer p;

    p.addWorker(Worker("Fidan", "Aliyeva", 25, 2));
    p.addWorker(Worker("Medine", "Quliyeva", 30, 3));
    p.addWorker(Worker("Melek", "Alimerdanova", 22, 1));

    p.start();

    
}