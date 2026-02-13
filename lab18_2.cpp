#include<iostream>
#include<algorithm>

using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect *a, Rect *b){
    double left = max(a->x, b->x);
    double right = min(a->x + a->w, b->x + b->w);
    double overlap_x = right - left;
    double top = min(a->y, b->y);
    double bottom = max(a->y - a->h, b->y - b->h);
    double overlap_y = top - bottom;
    if(overlap_x <= 0 || overlap_y <= 0) return 0;

    return overlap_x * overlap_y;
}