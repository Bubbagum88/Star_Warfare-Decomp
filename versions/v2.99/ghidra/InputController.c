// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void InputController___ctor (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0a4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::_ctor(InputController *__this,void *method)

{
  undefined4 uVar1;
  TouchInfo *pTVar2;
  System_Collections_Hashtable *__this_00;
  void *pvVar3;
  undefined8 uVar4;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72503 == '\0') {
    func_0x00b9583c(0x15a0);
    method = (void *)0x1;
    cRam00e72503 = '\x01';
  }
  uVar4 = func_0x00bcd2dc(_DAT_00e655a8,method);
  InputInfo::_ctor((InputInfo *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  __this->inputInfo = (InputInfo *)uVar4;
  uVar4 = func_0x00bcd2dc(_DAT_00e655a8);
  InputInfo::_ctor((InputInfo *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  __this->previousInputInfo = (InputInfo *)uVar4;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->moveDirection).x = fStack_24;
  (__this->moveDirection).y = fStack_20;
  (__this->moveDirection).z = fStack_1c;
  pTVar2 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar2,(void *)0x0);
  __this->lastMoveTouch = pTVar2;
  pTVar2 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar2,(void *)0x0);
  __this->lastMoveTouch2 = pTVar2;
  __this_00 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->sensitivityMap = __this_00;
  __this->sensitivityFactor = 1.0;
  uVar1 = _DAT_00e655b0;
  func_0x00b89484(_DAT_00e655b0);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->lastTouch = pvVar3;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae916c(&fStack_30,0,0,0);
  (__this->cameraRotation).x = fStack_30;
  (__this->cameraRotation).y = fStack_2c;
  (__this->lastShootTouch).x = 0.0;
  (__this->lastShootTouch).y = 0.0;
  __this->moveTouchFingerId2 = -1;
  __this->moveTouchFingerId = -1;
  __this->shootingTouchFingerId = -1;
  __this->thumbTouchFingerId = -1;
  __this->phaseStr = _DAT_00e6bcb4;
  __this->initSensitivityFactor = 1.0;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// bool InputController__get_Block (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputController::get_Block(InputController *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  undefined2 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,0);
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
  *(undefined2 *)(unaff_r4 + 0x20) = unaff_r7;
  coprocessor_loadlong(0xb,in_cr14,in_r2 + -0x98);
  coprocessor_function2(0xb,10,1,in_cr14,in_cr4,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InputController__set_Block (InputController_o* __this, bool value, const MethodInfo* method);
// RVA 0x1f0d08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_Block(InputController *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool InputController__get_BlockCamera (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputController::get_BlockCamera(InputController *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void InputController__set_CameraRotation (InputController_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x1f0d34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_CameraRotation
               (InputController *__this,UnityEngine_Vector2 value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o InputController__get_ThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_ThumbCenterToScreen(InputController *__this,void *method)

{
  UnityEngine_Vector2 in_d0;
  
  return in_d0;
}



// UnityEngine_Vector2_o InputController__get_LastTouchPos (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastTouchPos(InputController *__this,void *method)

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
  int in_r3;
  void *pvVar7;
  System_Collections_Hashtable *pSVar8;
  uint uVar9;
  InputController *unaff_r8;
  int unaff_r11;
  UnityEngine_Vector2 extraout_d0;
  undefined1 uStack0000000e;
  
  (**(code **)(in_r3 * 4 + 0x194))();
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
  ResetSensitivity(unaff_r8,iVar4,method_00);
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
    func_0x00112de0(&uStack0000000e,0x44);
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    func_0x00112ebc((int)pvVar7 + iVar4,&uStack0000000e,0x44);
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
  return extraout_d0;
}



// UnityEngine_Vector2_o InputController__get_LastShootTouch (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0da0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastShootTouch(InputController *__this,void *method)

{
  undefined1 *puVar1;
  uint in_r2;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_load(0xb,in_cr14,unaff_r7);
  puVar1 = (undefined1 *)((in_r2 & 0xfffffff) >> 7);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o InputController__get_ShootThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0db4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
InputController::get_ShootThumbCenterToScreen(InputController *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  undefined2 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
  *(undefined2 *)(unaff_r4 + 0x20) = unaff_r7;
  coprocessor_loadlong(0xb,in_cr14,in_r2 + -0x98);
  coprocessor_function2(0xb,10,1,in_cr14,in_cr4,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float InputController__get_ThumbRadius (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0dc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InputController::get_ThumbRadius(InputController *__this,void *method)

{
  undefined1 *puVar1;
  uint in_r2;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  puVar1 = (undefined1 *)((in_r2 & 0xfffffff) >> 7);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void InputController__Process (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f1304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Process(InputController *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r6;
  undefined4 extraout_r12;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr15;
  
  coprocessor_load(0,in_cr3,method);
  uRam00000000 = 0;
  func_0x00157f64(0,method,in_r2,unaff_r6 << 5,0xea183d71);
  coprocessor_moveto(4,3,6,extraout_r12,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



