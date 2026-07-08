#include <stdio.h>

struct Shape;
typedef void (*DrawFunc) (struct Shape*);

struct Circle {float radius;};
struct Square {float lado;};

typedef struct Shape {
  DrawFunc draw;
  union {
    struct Circle circle;
    struct Square square;
  } as;
} Shape;

void drawCircle(struct Shape* s){
  printf("I am drawing a circle with radius %f", s->as.circle.radius);
}
void drawSquare(struct Shape* s){
  printf("I am drawing a square with lado %d", s->as.square.lado);
}
int main() {
  Shape s;
  s.draw = drawCircle;
  s.as.circle.radius = 0.5;

  s.draw(&s);
}

