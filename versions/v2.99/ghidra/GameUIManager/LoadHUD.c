// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__LoadHUD (GameUIManager_o* __this, int32_t hudType, UIStateManager_o* uiStateManager, IExitRoom_o* exitroom, const MethodInfo* method);
// RVA 0x158154

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUD
               (GameUIManager *__this,int hudType,UIStateManager *uiStateManager,void *exitroom,
               void *method)

{
  bool bVar1;
  GameUIBundle *__this_00;
  void *pvVar2;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *method_02;
  void *method_03;
  void *extraout_r3_00;
  undefined8 uVar3;
  void *in_stack_ffffffd8;
  int iStack_24;
  
  if (cRam00e63018 == '\0') {
    func_0x00b9583c(0x12f1);
    cRam00e63018 = '\x01';
  }
  uVar3 = func_0x00bcd2dc(_DAT_00e65468);
  __this_00 = (GameUIBundle *)uVar3;
  GameUIBundle::_ctor(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
  iStack_24 = hudType;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e6546c,&iStack_24);
  if (__this_00 == (GameUIBundle *)0x0) {
    func_0x00bbf674();
    bVar1 = GameUIBundle::Add((GameUIBundle *)0x0,_DAT_00e713cc,pvVar2,method_02);
    func_0x00bbf674(bVar1);
    bVar1 = GameUIBundle::Add((GameUIBundle *)0x0,_DAT_00e713d0,uiStateManager,method_03);
    func_0x00bbf674(bVar1);
    pvVar2 = extraout_r3_00;
  }
  else {
    GameUIBundle::Add(__this_00,_DAT_00e713cc,pvVar2,method_00);
    GameUIBundle::Add(__this_00,_DAT_00e713d0,uiStateManager,method_01);
    pvVar2 = extraout_r3;
  }
  GameUIBundle::Add(__this_00,_DAT_00e713d4,exitroom,pvVar2);
  LoadUI(__this,1,__this_00,(void *)0x0,in_stack_ffffffd8);
  return;
}
