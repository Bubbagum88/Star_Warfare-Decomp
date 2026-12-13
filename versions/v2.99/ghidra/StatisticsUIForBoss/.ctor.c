// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss___ctor (StatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x12d1d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::_ctor(StatisticsUIForBoss *__this,UIStateManager *stateMgr,void *method)

{
  if (cRam00e62fa5 == '\0') {
    func_0x00b9583c(0x27af);
    cRam00e62fa5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65b7c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b7c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
