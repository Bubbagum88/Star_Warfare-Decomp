// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputController__Init (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0eec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Init(InputController *__this,void *method)

{
  UserStateUI *pUVar1;
  UserStateUI_JoyStickUI *pUVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  UserState *__this_00;
  int iVar6;
  GameWorld *__this_01;
  LocalPlayer *pLVar7;
  float fVar8;
  void *method_00;
  void *pvVar9;
  System_Collections_Hashtable *pSVar10;
  uint uVar11;
  UserStateUI_JoyStickUI aUStack_88 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  void *pvStack_24;
  
  if (cRam00e72505 == '\0') {
    func_0x00b9583c(0x15a1);
    cRam00e72505 = '\x01';
  }
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UserStateUI::GetJoyStick(pUVar1,(void *)0x0);
  if (pUVar2 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_MoveJoyStickCenter(aUStack_88,pUVar2);
  (__this->thumbCenterToScreen).x = (float)aUStack_88[0].klass;
  (__this->thumbCenterToScreen).y = (float)aUStack_88[0].monitor;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UserStateUI::GetJoyStick(pUVar1,(void *)0x0);
  if (pUVar2 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)&pvStack_28,pUVar2);
  (__this->thumbCenterToScreen).x = (float)pvStack_28;
  (__this->thumbCenterToScreen).y = (float)pvStack_24;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UserStateUI::GetJoyStick(pUVar1,(void *)0x0);
  if (pUVar2 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_Radius(pUVar2,(void *)0x0);
  __this->thumbRadius = extraout_r0;
  pSVar10 = __this->sensitivityMap;
  uStack_2c = 2;
  uVar3 = func_0x00bcd24c(_DAT_00e655b4,&uStack_2c);
  uStack_30 = 0x3fc00000;
  uVar4 = func_0x00bcd24c(_DAT_00e637f0,&uStack_30);
  if (pSVar10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar10->klass + 0x194))
            (pSVar10,uVar3,uVar4,*(undefined4 *)((int)pSVar10->klass + 0x198));
  pSVar10 = __this->sensitivityMap;
  uStack_34 = 1;
  uVar3 = func_0x00bcd24c(_DAT_00e655b4,&uStack_34);
  uStack_38 = 0x3f800000;
  uVar4 = func_0x00bcd24c(_DAT_00e637f0,&uStack_38);
  if (pSVar10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar10->klass + 0x194))
            (pSVar10,uVar3,uVar4,*(undefined4 *)((int)pSVar10->klass + 0x198));
  pSVar10 = __this->sensitivityMap;
  uStack_3c = 0;
  uVar3 = func_0x00bcd24c(_DAT_00e655b4,&uStack_3c);
  uStack_40 = 0x3f000000;
  uVar4 = func_0x00bcd24c(_DAT_00e637f0,&uStack_40);
  if (pSVar10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar10->klass + 0x194))
            (pSVar10,uVar3,uVar4,*(undefined4 *)((int)pSVar10->klass + 0x198));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = 0;
  __this_00 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::get_TouchInputSensitivity(__this_00,(void *)0x0);
  ResetSensitivity(__this,iVar6,method_00);
  iVar6 = 0x10;
  __this->initSensitivityFactor = __this->sensitivityFactor;
  fVar8 = (__this->shootThumbCenterToScreen).y;
  (__this->lastShootTouch).x = (__this->shootThumbCenterToScreen).x;
  (__this->lastShootTouch).y = fVar8;
  do {
    pvVar9 = __this->lastTouch;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0(aUStack_88,0x44);
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    func_0x00112ebc((int)pvVar9 + iVar6,aUStack_88,0x44);
    uVar11 = uVar11 + 1;
    iVar6 = iVar6 + 0x44;
  } while (uVar11 != 2);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  __this->gameScene = __this_01;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar7 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  __this->player = (Player *)pLVar7;
  __this->bBlock = false;
  return;
}
