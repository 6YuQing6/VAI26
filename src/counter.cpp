#include "counter.h"

BallCounter::BallCounter() {
  ballCount = 0;
}

void BallCounter::countBall() {
  lock.lock();
  ballCount++;
  lock.unlock();
  return;
}

void BallCounter::removeBall() {
  lock.lock();
  if (ballCount > 0) {
    ballCount--;
    lock.unlock();
  }
  lock.unlock();
}

int BallCounter::balls() {
  lock.lock();
  int c = ballCount;
  lock.unlock();
  return c;
}
