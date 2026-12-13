// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__SetAimEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2249ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetAimEffect(Enemy *__this,void *method)

{
  Timer *__this_00;
  
  __this_00 = __this->mAimTimer;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(__this_00,(void *)0x0);
  if (__this->mAim == false) {
    __this->mAim = true;
    __this->isAiming = true;
    __this->runSpeed = __this->runSpeed * 0.7;
    return;
  }
  return;
}
