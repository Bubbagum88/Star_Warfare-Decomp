// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__LoadHUDPause (GameUIManager_o* __this, UIStateManager_o* uiStateManager, IUIPause_o* uipause, const MethodInfo* method);
// RVA 0x239a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUDPause
               (GameUIManager *__this,UIStateManager *uiStateManager,void *uipause,void *method)

{
  undefined4 uVar1;
  GameUIBundle *__this_00;
  GameUIManager *__this_01;
  void *method_00;
  void *method_01;
  undefined8 uVar2;
  void *in_stack_ffffffd8;
  void *in_stack_ffffffe4;
  
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  __this_00 = (GameUIBundle *)uVar2;
  GameUIBundle::_ctor(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00 == (GameUIBundle *)0x0) {
    __this_01 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_01,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffffd8);
    return;
  }
  GameUIBundle::Add(__this_00,*(System_String **)PTR_DAT_0127f608,uiStateManager,method_00);
  GameUIBundle::Add(__this_00,*(System_String **)PTR_DAT_0127f604,uipause,method_01);
  LoadUI(__this,2,__this_00,(void *)0x0,in_stack_ffffffe4);
  return;
}
