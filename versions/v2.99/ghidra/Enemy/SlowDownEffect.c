// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__SlowDownEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SlowDownEffect(Enemy *__this,void *method)

{
  Timer *__this_00;
  
  __this_00 = __this->mSlowDownTimer;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(__this_00,(void *)0x0);
  if (__this->mIsSlowDown == false) {
    __this->mIsSlowDown = true;
    __this->runSpeed = __this->runSpeed * 0.7;
    return;
  }
  return;
}
