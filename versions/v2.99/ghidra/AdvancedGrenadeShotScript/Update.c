// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript__Update (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x3d6280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Update(AdvancedGrenadeShotScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  void *method_00;
  TimerInfo *pTVar2;
  Timer *pTVar3;
  
  if (__this->explodeTimer == (Timer *)0x0) {
    return;
  }
  bVar1 = Timer::Ready(__this->explodeTimer,(void *)0x0);
  if (!bVar1) {
    return;
  }
  Explode(__this,method_00);
  pTVar3 = __this->explodeTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->lastDoTime = extraout_r0;
  return;
}
