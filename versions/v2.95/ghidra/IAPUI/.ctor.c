// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI___ctor (IAPUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d3c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::_ctor(IAPUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141e378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39d);
    *(undefined4 *)PTR_DAT_0127ee2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    uVar1 = func_0x00e8e864(0x800001dd);
    *(undefined4 *)PTR_DAT_0127ee0c = uVar1;
    cRam0141e378 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127ee08);
  __this->pageNavImg = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,4);
  __this->selectPageImg = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee2c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127ee0c);
  __this->swapIAPList = pvVar2;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
