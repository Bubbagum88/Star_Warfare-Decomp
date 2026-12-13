// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI___ctor (RefuelUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x392a2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::_ctor(RefuelUI *__this,UIStateManager *stateMgr,void *method)

{
  if (cRam00e72ba7 == '\0') {
    func_0x00b9583c(0x2233);
    cRam00e72ba7 = '\x01';
  }
  __this->ENERGY_BEGIN_WIDTH = 0x36;
  __this->ENERGY_END_WIDTH = 0x18;
  __this->strEnergy = _DAT_00e6bc68;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
