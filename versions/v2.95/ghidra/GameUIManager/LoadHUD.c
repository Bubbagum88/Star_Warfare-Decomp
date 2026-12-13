// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__LoadHUD (GameUIManager_o* __this, int32_t hudType, UIStateManager_o* uiStateManager, IExitRoom_o* exitroom, const MethodInfo* method);
// RVA 0x239904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUD
               (GameUIManager *__this,int hudType,UIStateManager *uiStateManager,void *exitroom,
               void *method)

{
  undefined4 uVar1;
  GameUIBundle *pGVar2;
  void *value;
  GameUIManager *__this_00;
  void *value_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar3;
  undefined8 uVar4;
  void *in_stack_ffffffb4;
  void *in_stack_ffffffc0;
  void *in_stack_ffffffdc;
  int iStack_20;
  
  if (cRam0141ea24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar1;
    uVar1 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar1;
    uVar1 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar1;
    cRam0141ea24 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar3;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar3 >> 0x20));
  iStack_20 = hudType;
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&iStack_20);
  if (pGVar2 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f228,uiStateManager,method_01);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f224,exitroom,method_02);
    LoadUI(__this,1,pGVar2,(void *)0x0,in_stack_ffffffdc);
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar4;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar4 >> 0x20));
  if (pGVar2 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffffb4);
    return;
  }
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar3 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f604,value_00,method_04);
  LoadUI((GameUIManager *)uVar3,2,pGVar2,(void *)0x0,in_stack_ffffffc0);
  return;
}
