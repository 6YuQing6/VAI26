#pragma once
#include "vex.h"

class BallCounter {
private:
  int ballCount;
  vex::mutex lock;

public:
  BallCounter();
  void countBall();
  void removeBall();
  int balls();
};
