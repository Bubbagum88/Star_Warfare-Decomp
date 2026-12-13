// AdvancedShotgunAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotgunAnimationScript__Start (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e1c60

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotgunAnimationScript::Start(AdvancedShotgunAnimationScript *__this,void *method)

{
  float extraout_r0;
  Timer *pTVar1;
  TimerInfo *pTVar2;
  
  pTVar1 = __this->aniTimer;
  if (pTVar1 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = pTVar1->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->lastDoTime = extraout_r0;
  pTVar2 = pTVar1->info;
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->interval = 0.5;
  pTVar1->start = true;
  return;
}
