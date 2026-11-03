#include <math.h>
#include <stdio.h>
typedef struct {
  float x;
  float y;
} Point;

void printPoint(Point p) { printf("(%.2f, %.2f)\n", p.x, p.y); }
Point createPoint(float x, float y) {
  Point point = {x, y};
  return point;
}

double getDistance(Point a, Point b) {
  return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}
int main() {
  printf("%f ", getDistance(createPoint(2.0, -3.0), createPoint(-4.0, 5.0)));
  // printPoint(p1);
  // printPoint(p2);

  return 0;
}