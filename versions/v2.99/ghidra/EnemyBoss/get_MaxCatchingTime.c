// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float EnemyBoss__get_MaxCatchingTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::get_MaxCatchingTime(EnemyBoss *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  void *extraout_r1;
  uint uVar3;
  void *pvVar4;
  float in_s0;
  
  pvVar4 = __this->maxCatchingTime;
  uVar3 = __this->mindState;
  if (pvVar4 == (void *)0x0) {
    in_s0 = (float)func_0x00bbf674();
    method = extraout_r1;
  }
  uVar1 = *(uint *)((int)pvVar4 + 0xc);
  if (uVar1 <= uVar3) {
    uVar2 = func_0x00bc04b4(uVar1,method);
    in_s0 = (float)func_0x00bbf534(uVar2,0);
  }
  return in_s0;
}
