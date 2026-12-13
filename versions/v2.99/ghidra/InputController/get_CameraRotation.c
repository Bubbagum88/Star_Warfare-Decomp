// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o InputController__get_CameraRotation (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_CameraRotation(InputController *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *__this_00;
  int iVar5;
  GameWorld *__this_01;
  LocalPlayer *pLVar6;
  float fVar7;
  undefined4 in_r2;
  void *method_00;
  int unaff_r4;
  void *pvVar8;
  System_Collections_Hashtable *pSVar9;
  uint uVar10;
  InputController *unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  float extraout_s0;
  float extraout_s1;
  int aiStack_10 [2];
  
  aiStack_10[0] = (unaff_r4 >> 1) << 3;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  pSVar9 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x2c) = 1;
  uVar2 = func_0x00bcd24c((int)ABS(in_s0),_DAT_00e655b4,unaff_r11 + -0x2c,in_r2,
                          ((uint)unaff_r8 & 0x610000) << 3);
  *(undefined4 *)(unaff_r11 + -0x30) = 0x3f800000;
  uVar3 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x30);
  if (pSVar9 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar9->klass + 0x194))
            (pSVar9,uVar2,uVar3,*(undefined4 *)((int)pSVar9->klass + 0x198));
  pSVar9 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x34) = 0;
  uVar2 = func_0x00bcd24c(_DAT_00e655b4,unaff_r11 + -0x34);
  *(undefined4 *)(unaff_r11 + -0x38) = 0x3f000000;
  uVar3 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x38);
  if (pSVar9 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar9->klass + 0x194))
            (pSVar9,uVar2,uVar3,*(undefined4 *)((int)pSVar9->klass + 0x198));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = 0;
  __this_00 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::get_TouchInputSensitivity(__this_00,(void *)0x0);
  ResetSensitivity(unaff_r8,iVar5,method_00);
  iVar5 = 0x10;
  unaff_r8->initSensitivityFactor = unaff_r8->sensitivityFactor;
  fVar7 = (unaff_r8->shootThumbCenterToScreen).y;
  (unaff_r8->lastShootTouch).x = (unaff_r8->shootThumbCenterToScreen).x;
  (unaff_r8->lastShootTouch).y = fVar7;
  do {
    pvVar8 = unaff_r8->lastTouch;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0(aiStack_10,0x44);
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    func_0x00112ebc((int)pvVar8 + iVar5,aiStack_10,0x44);
    uVar10 = uVar10 + 1;
    iVar5 = iVar5 + 0x44;
  } while (uVar10 != 2);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  unaff_r8->gameScene = __this_01;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar6 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  unaff_r8->player = (Player *)pLVar6;
  unaff_r8->bBlock = false;
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  return UVar1;
}
