// TowerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TowerScript__Start (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x18db94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::Start(TowerScript *__this,void *method)

{
  Timer *__this_00;
  float in_s0;
  float fVar1;
  
  __this_00 = __this->fireTimer;
  fVar1 = __this->fireRate;
  if (__this_00 == (Timer *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,in_s0,SUB41(fVar1,0),(void *)0x0);
  __this->damage = 300;
  return;
}
