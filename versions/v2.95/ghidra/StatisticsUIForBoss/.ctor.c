// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss___ctor (StatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x266594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::_ctor(StatisticsUIForBoss *__this,UIStateManager *stateMgr,void *method)

{
  int iVar1;
  
  if (cRam0141ed2c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar1;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
