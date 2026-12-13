// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI___ctor (RefuelUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d2908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::_ctor(RefuelUI *__this,UIStateManager *stateMgr,void *method)

{
  void *pvVar1;
  
  if (cRam0141e570 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127f198;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x4ef);
    *(void **)PTR_DAT_0127f198 = pvVar1;
    cRam0141e570 = '\x01';
  }
  __this->strEnergy = pvVar1;
  __this->ENERGY_BEGIN_WIDTH = 0x36;
  __this->ENERGY_END_WIDTH = 0x18;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
