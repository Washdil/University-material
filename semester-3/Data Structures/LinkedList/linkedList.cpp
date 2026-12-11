#include <iostream>

using namespace std;


struct Point {
          int x;
          int y;
};

void updatePoint(Point* p, int newX) {
          p->x = newX;
}

void swapPointers(Point** p1, Point** p2) {
          Point* temp = *p1;
          *p1 = *p2;
          *p2 = temp;

}

int main() {
          Point* p  = new Point;
          p->x = 5;
          p->y = 10;

          cout << "Before : x = " << p->x << " y = " << p->y << endl;
          updatePoint(p , 15); 
          cout << "After : x = " << p->x << " y = " << p->y << endl;

          Point* p1 = new Point{1, 2};
          Point* p2 = new Point{3,4};

          cout << "Before Swapping: p1.x : " << p1->x << " P1.y: " << p1->y << " p2.x: " << p2->x << " p2.y: " << p2->y << endl; 

          swapPointers(&p1, &p2);

          cout << "Before Swapping: p1.x : " << p1->x << " P1.y: " << p1->y << " p2.x: " << p2->x << " p2.y: " << p2->y << endl;

          return 0;
}