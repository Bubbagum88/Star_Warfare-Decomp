// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__FrFree (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1efe40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrFree(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  UserState *__this_00;
  int iVar4;
  GameWorld *__this_01;
  LocalPlayer *pLVar5;
  float fVar6;
  void *method_00;
  void *pvVar7;
  System_Collections_Hashtable *pSVar8;
  uint uVar9;
  InputController *unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  undefined1 auStack_90 [128];
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  pSVar8 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x2c) = 1;
  uVar1 = func_0x00bcd24c((int)ABS(in_s0),_DAT_00e655b4,unaff_r11 + -0x2c);
  *(undefined4 *)(unaff_r11 + -0x30) = 0x3f800000;
  uVar2 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x30);
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar8->klass + 0x194))
            (pSVar8,uVar1,uVar2,*(undefined4 *)((int)pSVar8->klass + 0x198));
  pSVar8 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x34) = 0;
  uVar1 = func_0x00bcd24c(_DAT_00e655b4,unaff_r11 + -0x34);
  *(undefined4 *)(unaff_r11 + -0x38) = 0x3f000000;
  uVar2 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x38);
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar8->klass + 0x194))
            (pSVar8,uVar1,uVar2,*(undefined4 *)((int)pSVar8->klass + 0x198));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = 0;
  __this_00 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UserState::get_TouchInputSensitivity(__this_00,(void *)0x0);
  InputController::ResetSensitivity(unaff_r8,iVar4,method_00);
  iVar4 = 0x10;
  unaff_r8->initSensitivityFactor = unaff_r8->sensitivityFactor;
  fVar6 = (unaff_r8->shootThumbCenterToScreen).y;
  (unaff_r8->lastShootTouch).x = (unaff_r8->shootThumbCenterToScreen).x;
  (unaff_r8->lastShootTouch).y = fVar6;
  do {
    pvVar7 = unaff_r8->lastTouch;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0(auStack_90 + 0x80,0x44);
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    func_0x00112ebc((int)pvVar7 + iVar4,auStack_90 + 0x80,0x44);
    uVar9 = uVar9 + 1;
    iVar4 = iVar4 + 0x44;
  } while (uVar9 != 2);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  unaff_r8->gameScene = __this_01;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar5 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  unaff_r8->player = (Player *)pLVar5;
  unaff_r8->bBlock = false;
  return;
}
