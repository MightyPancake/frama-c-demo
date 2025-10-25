#include <limits.h>

/*@
  assigns \nothing;

  behavior a_smaller:
    assumes a < b;
    requires b-a <= INT_MAX;
    ensures \result == b-a;

  behavior a_not_smaller:
    assumes a >= b;
    requires a-b <= INT_MAX;
    ensures \result == a-b;

  ensures 0 <= \result <= INT_MAX;

  complete behaviors;
  disjoint behaviors;
*/
int distance(int a, int b){
  if(a < b) return b - a;
  else return a - b;
}

/*@
  assigns \nothing;
*/
int main(){
  int a = distance(12, 10);
  //@ assert our_goal: a == 2;
}
