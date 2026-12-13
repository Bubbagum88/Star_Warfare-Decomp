// LaserShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserShotScript__Start (LaserShotScript_o* __this, const MethodInfo* method);
// RVA 0x203908

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserShotScript::Start(LaserShotScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  Timer *pTVar1;
  TimerInfo *pTVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0_00;
  pTVar1 = __this->laserTimer;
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
  pTVar2->interval = 0.2;
  pTVar1->start = true;
  return;
}
