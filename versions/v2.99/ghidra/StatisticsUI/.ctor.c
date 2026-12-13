// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI___ctor (StatisticsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1268b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::_ctor(StatisticsUI *__this,UIStateManager *stateMgr,void *method)

{
  if (cRam00e62f95 == '\0') {
    func_0x00b9583c(0x279f);
    cRam00e62f95 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65b7c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b7c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
