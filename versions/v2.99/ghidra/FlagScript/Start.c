// FlagScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlagScript__Start (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x239e88

/* WARNING: Removing unreachable block (ram,0x0018dd70) */
/* WARNING: Removing unreachable block (ram,0x0018dd88) */
/* WARNING: Removing unreachable block (ram,0x0018dd8c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::Start(FlagScript *__this,void *method)

{
  Timer *pTVar1;
  TimerInfo *pTVar2;
  
  pTVar1 = __this->lastPickUpRequestTimer;
  if (pTVar1 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = pTVar1->info;
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->lastDoTime = -9999.0;
  pTVar2 = pTVar1->info;
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->interval = 3.0;
  pTVar1->start = true;
  return;
}
