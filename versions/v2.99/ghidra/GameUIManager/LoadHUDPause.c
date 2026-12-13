// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__LoadHUDPause (GameUIManager_o* __this, UIStateManager_o* uiStateManager, IUIPause_o* uipause, const MethodInfo* method);
// RVA 0x1582a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUDPause
               (GameUIManager *__this,UIStateManager *uiStateManager,void *uipause,void *method)

{
  bool bVar1;
  GameUIBundle *__this_00;
  void *method_00;
  void *extraout_r3;
  void *method_01;
  void *extraout_r3_00;
  void *method_02;
  undefined8 uVar2;
  void *in_stack_ffffffe0;
  
  if (cRam00e63019 == '\0') {
    func_0x00b9583c(0x12f2);
    cRam00e63019 = '\x01';
  }
  uVar2 = func_0x00bcd2dc(_DAT_00e65468);
  __this_00 = (GameUIBundle *)uVar2;
  GameUIBundle::_ctor(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00 == (GameUIBundle *)0x0) {
    func_0x00bbf674();
    bVar1 = GameUIBundle::Add((GameUIBundle *)0x0,_DAT_00e713d8,uiStateManager,method_01);
    func_0x00bbf674(bVar1);
    method_02 = extraout_r3_00;
  }
  else {
    GameUIBundle::Add(__this_00,_DAT_00e713d8,uiStateManager,method_00);
    method_02 = extraout_r3;
  }
  GameUIBundle::Add(__this_00,_DAT_00e713dc,uipause,method_02);
  LoadUI(__this,2,__this_00,(void *)0x0,in_stack_ffffffe0);
  return;
}
