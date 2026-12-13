// GasScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GasScript__OnEnable (GasScript_o* __this, const MethodInfo* method);
// RVA 0x16189c

/* WARNING: Removing unreachable block (ram,0x0018dd70) */
/* WARNING: Removing unreachable block (ram,0x0018dd88) */
/* WARNING: Removing unreachable block (ram,0x0018dd8c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasScript::OnEnable(GasScript *__this,void *method)

{
  Timer *pTVar1;
  TimerInfo *pTVar2;
  
  pTVar1 = __this->mPlayerHitTimer;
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
  pTVar2->interval = 0.2;
  pTVar1->start = true;
  return;
}
