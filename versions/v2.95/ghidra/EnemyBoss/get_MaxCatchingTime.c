// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float EnemyBoss__get_MaxCatchingTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::get_MaxCatchingTime(EnemyBoss *__this,void *method)

{
  float in_s0;
  float fVar1;
  
  if (__this->maxCatchingTime == (void *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  if (*(uint *)((int)__this->maxCatchingTime + 0xc) <= (uint)__this->mindState) {
    func_0x00e89b48();
    in_s0 = (float)func_0x00e89944();
  }
  return in_s0;
}
