// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI___ctor (IAPUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x17292c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::_ctor(IAPUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e6309c == '\0') {
    func_0x00b9583c(0x1538);
    cRam00e6309c = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e651c0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68a88);
  __this->pageNavImg = pvVar2;
  uVar1 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,4);
  __this->selectPageImg = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65528);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e74);
  __this->swapIAPList = pvVar2;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
