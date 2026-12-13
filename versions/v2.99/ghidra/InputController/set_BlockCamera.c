// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputController__set_BlockCamera (InputController_o* __this, bool value, const MethodInfo* method);
// RVA 0x1f0d18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_BlockCamera(InputController *__this,bool value,void *method)

{
  UserStateUI_JoyStickUI *pUVar1;
  UserStateUI *pUVar2;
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
  int unaff_r4;
  void *pvVar9;
  UserStateUI *unaff_r5;
  System_Collections_Hashtable *pSVar10;
  uint uVar11;
  InputController *unaff_r8;
  int unaff_r11;
  UserStateUI_JoyStickUI UStack00000000;
  
  func_0x00bbf674(0,unaff_r4 >> 2);
  pUVar1 = UserStateUI::GetJoyStick(unaff_r5,(void *)0x0);
  if (pUVar1 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_MoveJoyStickCenter(&UStack00000000,pUVar1);
  (unaff_r8->thumbCenterToScreen).x = (float)UStack00000000.klass;
  (unaff_r8->thumbCenterToScreen).y = (float)UStack00000000.monitor;
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UserStateUI::GetJoyStick(pUVar2,(void *)0x0);
  if (pUVar1 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_ShootJoyStickCenter
            ((UserStateUI_JoyStickUI *)(unaff_r11 + -0x20),pUVar1);
  fVar8 = *(float *)(unaff_r11 + -0x1c);
  (unaff_r8->thumbCenterToScreen).x = *(float *)(unaff_r11 + -0x20);
  (unaff_r8->thumbCenterToScreen).y = fVar8;
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UserStateUI::GetJoyStick(pUVar2,(void *)0x0);
  if (pUVar1 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_Radius(pUVar1,(void *)0x0);
  unaff_r8->thumbRadius = extraout_r0;
  pSVar10 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x24) = 2;
  uVar3 = func_0x00bcd24c(_DAT_00e655b4,unaff_r11 + -0x24);
  *(undefined4 *)(unaff_r11 + -0x28) = 0x3fc00000;
  uVar4 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x28);
  if (pSVar10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar10->klass + 0x194))
            (pSVar10,uVar3,uVar4,*(undefined4 *)((int)pSVar10->klass + 0x198));
  pSVar10 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x2c) = 1;
  uVar3 = func_0x00bcd24c(_DAT_00e655b4,unaff_r11 + -0x2c);
  *(undefined4 *)(unaff_r11 + -0x30) = 0x3f800000;
  uVar4 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x30);
  if (pSVar10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar10->klass + 0x194))
            (pSVar10,uVar3,uVar4,*(undefined4 *)((int)pSVar10->klass + 0x198));
  pSVar10 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x34) = 0;
  uVar3 = func_0x00bcd24c(_DAT_00e655b4,unaff_r11 + -0x34);
  *(undefined4 *)(unaff_r11 + -0x38) = 0x3f000000;
  uVar4 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x38);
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
  ResetSensitivity(unaff_r8,iVar6,method_00);
  iVar6 = 0x10;
  unaff_r8->initSensitivityFactor = unaff_r8->sensitivityFactor;
  fVar8 = (unaff_r8->shootThumbCenterToScreen).y;
  (unaff_r8->lastShootTouch).x = (unaff_r8->shootThumbCenterToScreen).x;
  (unaff_r8->lastShootTouch).y = fVar8;
  do {
    pvVar9 = unaff_r8->lastTouch;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0();
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    func_0x00112ebc((int)pvVar9 + iVar6);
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
  unaff_r8->gameScene = __this_01;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar7 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  unaff_r8->player = (Player *)pLVar7;
  unaff_r8->bBlock = false;
  return;
}
