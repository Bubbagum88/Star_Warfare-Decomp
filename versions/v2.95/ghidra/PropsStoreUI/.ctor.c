// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropsStoreUI___ctor (PropsStoreUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1fa430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::_ctor(PropsStoreUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e518 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    cRam0141e518 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee08);
  __this->pageNavImg = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
