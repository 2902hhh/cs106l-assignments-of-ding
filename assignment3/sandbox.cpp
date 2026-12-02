/*
 * CS106L Assignment 3: Make a Class
 * Created by Fabio Ibanez with modifications by Jacob Roberts-Baca.
 */
#include "class.h"

void sandbox() {
  // STUDENT TODO: Construct an instance of your class!
  member dinghuan("dinghuan",6657,false);
  member donk("donk",1234,true);

  donk.set_project("2024 shanghai major");
  dinghuan.get_project();

  dinghuan.set_access(true);

}