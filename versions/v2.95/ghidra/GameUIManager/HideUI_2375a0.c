// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__HideUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x2375a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::HideUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  int iVar1;
  GameUIBundle *pGVar2;
  void *value;
  GameUIManager *__this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  void *value_00;
  void *value_01;
  void *value_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar5;
  undefined8 uVar6;
  void *in_stack_ffffff88;
  void *in_stack_ffffff94;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar5 = CONCAT44(gameUI,__this);
  if (gameUI == (GameUI *)0x0) {
    uVar5 = func_0x00e899f0();
  }
  uVar3 = *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 0x10);
  if (*(int *)((int)uVar5 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x16);
    (*(code *)*puStack_10)(uStack_14,uVar3);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_24 = uVar3;
  if (*(int *)((int)uVar5 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_2c,0x13);
    iVar1 = (*(code *)*puStack_28)(uStack_2c,uVar4);
    if (iVar1 == 1) {
      if (*(int *)((int)uVar5 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_2c,0x14);
      (*(code *)*puStack_28)(uStack_2c,uVar4);
    }
    return;
  }
LAB_0023d8fe:
  uVar5 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar3;
    uVar3 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar3;
    cRam0141ea24 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar6 >> 0x20));
  uStack_4c = (int)((ulonglong)uVar5 >> 0x20);
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_4c);
  if (pGVar2 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f228,value_00,method_01);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f224,value_02,method_02);
    LoadUI((GameUIManager *)uVar5,1,pGVar2,(void *)0x0,in_stack_ffffffb0);
    return;
  }
  uVar5 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar3;
    uVar3 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar3;
    uVar3 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar3;
    cRam0141ea28 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar6 >> 0x20));
  if (pGVar2 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffff88);
    return;
  }
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar5 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f604,value_01,method_04);
  LoadUI((GameUIManager *)uVar5,2,pGVar2,(void *)0x0,in_stack_ffffff94);
  return;
}
