#pragma once
#include "vex.h"

class BallCounter {
private:
  int ballCount;
  vex::mutex lock;

public:
  BallCounter();
  bool countBall();
  bool removeBall();
  int balls();
};
