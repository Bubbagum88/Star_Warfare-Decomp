// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__HideUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x239894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::HideUI(GameUIManager *__this,int status,void *method)

{
  int iVar1;
  undefined4 uVar2;
  GameUIBundle *pGVar3;
  void *value;
  GameUIManager *__this_00;
  void *value_00;
  void *value_01;
  void *value_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar4;
  undefined8 uVar5;
  void *in_stack_ffffff88;
  void *in_stack_ffffff94;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mHiddenStatusList != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x16);
    (*(code *)*puStack_10)(uStack_14,status);
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iStack_24 = status;
  if (*(int *)((int)uVar4 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_2c,0x13);
    iVar1 = (*(code *)*puStack_28)(uStack_2c,uVar2);
    if (iVar1 == 1) {
      if (*(int *)((int)uVar4 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_2c,0x14);
      (*(code *)*puStack_28)(uStack_2c,uVar2);
    }
    return;
  }
LAB_0023d8fe:
  uVar4 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar2;
    uVar2 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar2;
    uVar2 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar2;
    cRam0141ea24 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar3 = (GameUIBundle *)uVar5;
  GameUIBundle::_ctor(pGVar3,(void *)((ulonglong)uVar5 >> 0x20));
  uStack_4c = (int)((ulonglong)uVar4 >> 0x20);
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_4c);
  if (pGVar3 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f228,value_00,method_01);
    GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f224,value_02,method_02);
    LoadUI((GameUIManager *)uVar4,1,pGVar3,(void *)0x0,in_stack_ffffffb0);
    return;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar2;
    cRam0141ea28 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar3 = (GameUIBundle *)uVar5;
  GameUIBundle::_ctor(pGVar3,(void *)((ulonglong)uVar5 >> 0x20));
  if (pGVar3 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffff88);
    return;
  }
  GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar4 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f604,value_01,method_04);
  LoadUI((GameUIManager *)uVar4,2,pGVar3,(void *)0x0,in_stack_ffffff94);
  return;
}
