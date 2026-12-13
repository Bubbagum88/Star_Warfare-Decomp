// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI___ctor (CreateRoomUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1c5050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::_ctor(CreateRoomUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e2c0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar1;
    cRam0141e2c0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127d2e4);
  __this->pageNavImg = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
