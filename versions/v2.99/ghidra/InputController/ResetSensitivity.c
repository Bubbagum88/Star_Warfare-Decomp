// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputController__ResetSensitivity (InputController_o* __this, int32_t sensitivity, const MethodInfo* method);
// RVA 0x1f0dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::ResetSensitivity(InputController *__this,int sensitivity,void *method)

{
  undefined4 uVar1;
  float *pfVar2;
  float fVar3;
  InputController *__this_00;
  UserStateUI *pUVar4;
  UserStateUI_JoyStickUI *pUVar5;
  float extraout_r0;
  undefined4 uVar6;
  GameApp *pGVar7;
  UserState *__this_01;
  GameWorld *__this_02;
  LocalPlayer *pLVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  void *method_00;
  int extraout_r3;
  void *pvVar12;
  System_Collections_Hashtable *pSVar13;
  float fVar14;
  float unaff_r7;
  int unaff_r8;
  uint extraout_r12;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  UserStateUI_JoyStickUI aUStack_a8 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  float fStack_40;
  int *piStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72504 == '\0') {
    func_0x00b9583c(0x15a3);
    cRam00e72504 = '\x01';
  }
  pSVar13 = __this->sensitivityMap;
  iStack_20 = sensitivity;
  uVar1 = func_0x00bcd24c(_DAT_00e655b4,&iStack_20);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piStack_3c = (int *)(**(code **)((int)pSVar13->klass + 0x17c))
                                (pSVar13,uVar1,*(undefined4 *)((int)pSVar13->klass + 0x180));
  fVar14 = _DAT_00e637f0;
  if (piStack_3c == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)fVar14 + 0x18);
  uVar9 = *(uint *)(*piStack_3c + 0x18);
  uVar16 = uVar11 <= uVar9;
  uVar15 = uVar9 == uVar11;
  if ((bool)uVar15) {
    pfVar2 = (float *)func_0x00bcd704(piStack_3c);
    __this->sensitivityFactor = *pfVar2;
    return;
  }
  func_0x00bec858(&uStack_1c,uVar9,fVar14);
  uVar1 = func_0x00bc0478(uStack_1c);
  func_0x00bbf534(uVar1,0);
  fVar3 = (float)func_0x00bf260c(&uStack_1c);
  func_0x00bf260c(&uStack_1c);
  uVar17 = func_0x00112bc8(fVar3);
  iVar10 = (int)((ulonglong)uVar17 >> 0x20);
  __this_00 = (InputController *)uVar17;
  if ((bool)uVar15) {
    iVar10 = (int)unaff_r7 - ((extraout_r12 >> 0xd | extraout_r12 << 0x13) + (uint)!(bool)uVar16);
    unaff_r7 = (float)(((extraout_r3 - ((int)fVar3 * 0x1000000 + (uint)!(bool)uVar16)) -
                       (((uint)fVar3 >> ((uint)fVar3 & 0x1f) |
                        (int)fVar3 << 0x20 - ((uint)fVar3 & 0x1f)) + (uint)!(bool)uVar16)) -
                      ((unaff_r8 >> 6) + (uint)!(bool)uVar16));
  }
  fStack_40 = fVar3;
  fStack_38 = fVar14;
  fStack_34 = unaff_r7;
  if (cRam00e72505 == '\0') {
    func_0x00b9583c(0x15a1,iVar10);
    cRam00e72505 = '\x01';
  }
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
  if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_MoveJoyStickCenter(aUStack_a8,pUVar5);
  (__this_00->thumbCenterToScreen).x = (float)aUStack_a8[0].klass;
  (__this_00->thumbCenterToScreen).y = (float)aUStack_a8[0].monitor;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
  if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)&pvStack_48,pUVar5);
  (__this_00->thumbCenterToScreen).x = (float)pvStack_48;
  (__this_00->thumbCenterToScreen).y = (float)pvStack_44;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
  if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI.JoyStickUI::get_Radius(pUVar5,(void *)0x0);
  __this_00->thumbRadius = extraout_r0;
  pSVar13 = __this_00->sensitivityMap;
  uStack_4c = 2;
  uVar1 = func_0x00bcd24c(_DAT_00e655b4,&uStack_4c);
  uStack_50 = 0x3fc00000;
  uVar6 = func_0x00bcd24c(_DAT_00e637f0,&uStack_50);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar13->klass + 0x194))
            (pSVar13,uVar1,uVar6,*(undefined4 *)((int)pSVar13->klass + 0x198));
  pSVar13 = __this_00->sensitivityMap;
  uStack_54 = 1;
  uVar1 = func_0x00bcd24c(_DAT_00e655b4,&uStack_54);
  uStack_58 = 0x3f800000;
  uVar6 = func_0x00bcd24c(_DAT_00e637f0,&uStack_58);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar13->klass + 0x194))
            (pSVar13,uVar1,uVar6,*(undefined4 *)((int)pSVar13->klass + 0x198));
  pSVar13 = __this_00->sensitivityMap;
  uStack_5c = 0;
  uVar1 = func_0x00bcd24c(_DAT_00e655b4,&uStack_5c);
  uStack_60 = 0x3f000000;
  uVar6 = func_0x00bcd24c(_DAT_00e637f0,&uStack_60);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar13->klass + 0x194))
            (pSVar13,uVar1,uVar6,*(undefined4 *)((int)pSVar13->klass + 0x198));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = 0;
  __this_01 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = UserState::get_TouchInputSensitivity(__this_01,(void *)0x0);
  ResetSensitivity(__this_00,iVar10,method_00);
  iVar10 = 0x10;
  __this_00->initSensitivityFactor = __this_00->sensitivityFactor;
  fVar14 = (__this_00->shootThumbCenterToScreen).y;
  (__this_00->lastShootTouch).x = (__this_00->shootThumbCenterToScreen).x;
  (__this_00->lastShootTouch).y = fVar14;
  do {
    pvVar12 = __this_00->lastTouch;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0(aUStack_a8,0x44);
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar9) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    func_0x00112ebc((int)pvVar12 + iVar10,aUStack_a8,0x44);
    uVar9 = uVar9 + 1;
    iVar10 = iVar10 + 0x44;
  } while (uVar9 != 2);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
  __this_00->gameScene = __this_02;
  if (__this_02 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar8 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  __this_00->player = (Player *)pLVar8;
  __this_00->bBlock = false;
  return;
}
