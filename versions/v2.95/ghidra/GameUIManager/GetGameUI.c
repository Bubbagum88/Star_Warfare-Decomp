// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// GameUI_o* GameUIManager__GetGameUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x2398bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::GetGameUI(GameUIManager *__this,int status,void *method)

{
  int iVar1;
  GameUI *pGVar2;
  undefined4 uVar3;
  GameUIBundle *pGVar4;
  void *value;
  GameUI *extraout_r0;
  GameUI *extraout_r0_00;
  GameUIManager *__this_00;
  GameUI *extraout_r0_01;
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
  void *in_stack_ffffff9c;
  void *in_stack_ffffffa8;
  void *in_stack_ffffffc4;
  undefined4 uStack_38;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->mUiDic != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,0x13);
    iVar1 = (*(code *)*puStack_14)(uStack_18,status);
    if (iVar1 == 1) {
      if (__this->mUiDic == (void *)0x0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_18,0x14);
      pGVar2 = (GameUI *)(*(code *)*puStack_14)(uStack_18,status);
    }
    else {
      pGVar2 = (GameUI *)0x0;
    }
    return pGVar2;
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
  pGVar4 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar4,(void *)((ulonglong)uVar6 >> 0x20));
  uStack_38 = (int)((ulonglong)uVar5 >> 0x20);
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_38);
  if (pGVar4 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f228,value_00,method_01);
    GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f224,value_02,method_02);
    LoadUI((GameUIManager *)uVar5,1,pGVar4,(void *)0x0,in_stack_ffffffc4);
    return extraout_r0;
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
  pGVar4 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar4,(void *)((ulonglong)uVar6 >> 0x20));
  if (pGVar4 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffff9c);
    return extraout_r0_01;
  }
  GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar5 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f604,value_01,method_04);
  LoadUI((GameUIManager *)uVar5,2,pGVar4,(void *)0x0,in_stack_ffffffa8);
  return extraout_r0_00;
}
