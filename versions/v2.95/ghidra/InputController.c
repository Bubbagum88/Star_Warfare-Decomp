// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void InputController___ctor (InputController_o* __this, const MethodInfo* method);
// RVA 0xe112c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::_ctor(InputController *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  TouchInfo *pTVar3;
  System_Collections_Hashtable *__this_00;
  void *pvVar4;
  undefined4 extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar5 [12];
  float y;
  undefined8 uVar6;
  float fStack_3c;
  float fStack_38;
  undefined8 uStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam0141ccb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x137);
    *(undefined4 *)PTR_DAT_0127d87c = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x13a);
    *(undefined4 *)PTR_DAT_0127d880 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7a);
    method = PTR_DAT_0127c8e8;
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar2;
    cRam0141ccb0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d7b8;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8,method);
  InputInfo::_ctor((InputInfo *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->inputInfo = (InputInfo *)uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  InputInfo::_ctor((InputInfo *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->previousInputInfo = (InputInfo *)uVar6;
  UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
  puVar1 = PTR_DAT_0127d87c;
  (__this->moveDirection).z = fStack_2c;
  (__this->moveDirection).x = (float)(undefined4)uStack_34;
  (__this->moveDirection).y = (float)uStack_34._4_4_;
  pTVar3 = (TouchInfo *)func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(pTVar3,(void *)0x0);
  __this->lastMoveTouch = pTVar3;
  pTVar3 = (TouchInfo *)func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(pTVar3,(void *)0x0);
  __this->lastMoveTouch2 = pTVar3;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->sensitivityMap = __this_00;
  __this->sensitivityFactor = 1.0;
  uVar2 = *(undefined4 *)PTR_DAT_0127d880;
  func_0x00e87108(uVar2);
  pvVar4 = (void *)func_0x00e860a0(uVar2,2);
  auVar5._4_8_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  __this->lastTouch = pvVar4;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  UnityEngine.Vector2::_ctor(auVar5._0_8_,(float)((ulonglong)extraout_var >> 0x20),y,&fStack_3c);
  puVar1 = PTR_DAT_0127c894;
  (__this->cameraRotation).x = fStack_3c;
  (__this->cameraRotation).y = fStack_38;
  if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
    fStack_28 = 0.0;
  }
  else {
    _memset(&fStack_28,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
  }
  (__this->lastShootTouch).y = fStack_24;
  puVar1 = PTR_DAT_0127c8e8;
  (__this->lastShootTouch).x = fStack_28;
  __this->moveTouchFingerId2 = -1;
  __this->moveTouchFingerId = -1;
  __this->shootingTouchFingerId = -1;
  __this->thumbTouchFingerId = -1;
  __this->phaseStr = *(void **)puVar1;
  __this->initSensitivityFactor = 1.0;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// bool InputController__get_Block (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputController::get_Block(InputController *__this,void *method)

{
  return __this->bBlock;
}



// void InputController__set_Block (InputController_o* __this, bool value, const MethodInfo* method);
// RVA 0xe1320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_Block(InputController *__this,bool value,void *method)

{
  __this->bBlock = value;
  return;
}



// bool InputController__get_BlockCamera (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputController::get_BlockCamera(InputController *__this,void *method)

{
  return __this->bBlockCamera;
}



// void InputController__set_BlockCamera (InputController_o* __this, bool value, const MethodInfo* method);
// RVA 0xe1330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_BlockCamera(InputController *__this,bool value,void *method)

{
  __this->bBlockCamera = value;
  return;
}



// UnityEngine_Vector2_o InputController__get_CameraRotation (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_CameraRotation(InputController *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x34);
  __this->klass = *(void **)((int)method + 0x30);
  __this->monitor = pvVar1;
  return in_d0;
}



// void InputController__set_CameraRotation (InputController_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xe1344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_CameraRotation
               (InputController *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->cameraRotation).x = (float)method;
  (__this->cameraRotation).y = in_r2;
  return;
}



// UnityEngine_Vector2_o InputController__get_ThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_ThumbCenterToScreen(InputController *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x4c);
  __this->klass = *(void **)((int)method + 0x48);
  __this->monitor = pvVar1;
  return in_d0;
}



// UnityEngine_Vector2_o InputController__get_LastTouchPos (InputController_o* __this, const MethodInfo* method);
// RVA 0xe135c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastTouchPos(InputController *__this,void *method)

{
  undefined4 uVar1;
  undefined8 in_d0;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined4 in_s5;
  undefined4 in_s7;
  undefined4 in_s9;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FloatVectorMult(CONCAT44(in_s5,*(undefined4 *)((int)method + 0x68)),
                          CONCAT44(in_s9,*(undefined4 *)((int)method + 0x70)),2,0x20);
  uVar2 = *(undefined4 *)((int)method + 0x48);
  uVar4 = FloatVectorMult(CONCAT44(in_s9,*(undefined4 *)((int)method + 0x70)),
                          CONCAT44(in_s7,*(undefined4 *)((int)method + 0x6c)),2,0x20);
  uVar1 = *(undefined4 *)((int)method + 0x4c);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d1 >> 0x20),uVar2),uVar3,2);
  __this_00 = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),uVar1),uVar4,2);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),__this);
  return extraout_d0;
}



// UnityEngine_Vector2_o InputController__get_LastShootTouch (InputController_o* __this, const MethodInfo* method);
// RVA 0xe139c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastShootTouch(InputController *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 100);
  __this->klass = *(void **)((int)method + 0x60);
  __this->monitor = pvVar1;
  return in_d0;
}



// UnityEngine_Vector2_o InputController__get_ShootThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0xe13a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
InputController::get_ShootThumbCenterToScreen(InputController *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x5c);
  __this->klass = *(void **)((int)method + 0x58);
  __this->monitor = pvVar1;
  return in_d0;
}



// float InputController__get_ThumbRadius (InputController_o* __this, const MethodInfo* method);
// RVA 0xe13b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InputController::get_ThumbRadius(InputController *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void InputController__ResetSensitivity (InputController_o* __this, int32_t sensitivity, const MethodInfo* method);
// RVA 0xe13b8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::ResetSensitivity(InputController *__this,int sensitivity,void *method)

{
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Touch __this_10;
  UnityEngine_Touch __this_11;
  UnityEngine_Touch __this_12;
  UnityEngine_Touch __this_13;
  UnityEngine_Touch __this_14;
  UnityEngine_Touch __this_15;
  UnityEngine_Touch __this_16;
  UnityEngine_Touch __this_17;
  UnityEngine_Touch __this_18;
  UnityEngine_Touch __this_19;
  UnityEngine_Touch __this_20;
  UnityEngine_Touch __this_21;
  UnityEngine_Touch __this_22;
  UnityEngine_Touch __this_23;
  UnityEngine_Touch __this_24;
  UnityEngine_Touch __this_25;
  UnityEngine_Touch __this_26;
  UnityEngine_Touch __this_27;
  UnityEngine_Touch __this_28;
  UnityEngine_Touch __this_29;
  UnityEngine_Touch __this_30;
  UnityEngine_Touch __this_31;
  UnityEngine_Touch __this_32;
  UnityEngine_Touch __this_33;
  UnityEngine_Touch __this_34;
  UnityEngine_Touch __this_35;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_36;
  UnityEngine_Vector2 a_00;
  UnityEngine_Vector3 __this_37;
  UnityEngine_Vector3 __this_38;
  UnityEngine_Vector3 __this_39;
  UnityEngine_Vector3 __this_40;
  UnityEngine_Vector3 __this_41;
  UnityEngine_Vector3 __this_42;
  UnityEngine_Vector3 eulerAngles;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 __this_43;
  UnityEngine_Vector3 eulerAngles_00;
  UnityEngine_Rect __this_44;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 b_02;
  UnityEngine_Vector2 b_03;
  UnityEngine_Vector2 b_04;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  InputController *__this_45;
  UserStateUI *pUVar11;
  UserStateUI_JoyStickUI *pUVar12;
  float extraout_r0;
  undefined4 uVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  float fVar16;
  GameWorld *pGVar17;
  LocalPlayer *pLVar18;
  undefined4 extraout_r0_00;
  System_String *pSVar19;
  int iVar20;
  Weapon *pWVar21;
  Sniper *pSVar22;
  undefined4 *puVar23;
  int iVar24;
  float extraout_r0_01;
  int iVar25;
  float max;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_Touch *extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  GameMode *__this_46;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  UnityEngine_Camera *__this_47;
  ThirdPersonStandardCameraScript *__this_48;
  UnityEngine_Transform *pUVar26;
  System_Collections_ArrayList *pSVar27;
  int *piVar28;
  int iVar29;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 *extraout_r2_20;
  undefined4 *puVar30;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint uVar31;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  uint extraout_r3_26;
  uint extraout_r3_27;
  uint extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  uint extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  UnityEngine_Touch *pUVar32;
  UnityEngine_Touch *pUVar33;
  System_Collections_Hashtable *pSVar34;
  undefined4 *__this_49;
  UnityEngine_Touch *pUVar35;
  UnityEngine_Touch *pUVar36;
  void *pvVar37;
  uint uVar38;
  int iVar39;
  undefined4 extraout_s0;
  float value;
  float f;
  float value_00;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float min_00;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  float min_01;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float min_02;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float extraout_s2;
  float max_00;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar40;
  float extraout_s2_03;
  float d;
  float extraout_s2_04;
  float extraout_s2_05;
  float max_01;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float max_02;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  undefined4 extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 uVar41;
  float extraout_s3_13;
  undefined4 extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  undefined4 extraout_s3_17;
  float x_00;
  undefined4 extraout_s3_18;
  float x_01;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float x_02;
  float x_03;
  float d_01;
  undefined4 extraout_s3_21;
  undefined8 extraout_d2;
  UnityEngine_Vector2 point;
  undefined8 uVar42;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 uVar43;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 uVar44;
  float fVar45;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined8 uVar46;
  UnityEngine_Vector3 b_05;
  undefined4 in_stack_fffffc30;
  undefined4 in_stack_fffffc34;
  undefined4 in_stack_fffffc38;
  undefined4 in_stack_fffffc3c;
  undefined4 in_stack_fffffc40;
  undefined4 in_stack_fffffc44;
  void *in_stack_fffffc48;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined1 auStack_368 [12];
  undefined1 auStack_35c [12];
  void *pvStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  UnityEngine_Transform UStack_344;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 auStack_310 [8];
  float fStack_308;
  float fStack_304;
  undefined1 auStack_300 [8];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  void *pvStack_2f0;
  float fStack_2ec;
  undefined1 auStack_2e8 [8];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [4];
  undefined4 uStack_2cc;
  undefined4 auStack_2c8 [2];
  undefined1 auStack_2c0 [4];
  undefined4 uStack_2bc;
  undefined4 auStack_2b8 [2];
  undefined4 auStack_2b0 [2];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  float fStack_298;
  float fStack_294;
  undefined1 auStack_290 [8];
  undefined4 auStack_288 [2];
  void *pvStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [8];
  float fStack_270;
  float fStack_26c;
  undefined1 auStack_268 [8];
  undefined1 auStack_260 [8];
  UnityEngine_Touch UStack_258;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  UnityEngine_Touch UStack_1b8;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  UnityEngine_Touch UStack_100;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  InputController *pIStack_d0;
  undefined1 auStack_b0 [4];
  int *piStack_ac;
  InputController *pIStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141ccb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259088;
  puStack_70 = &UNK_000e5539;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar6 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    cRam0141ccb4 = '\x01';
  }
  pSVar34 = __this->sensitivityMap;
  uStack_90 = 0xffffffff;
  iStack_a4 = sensitivity;
  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&iStack_a4);
  if (pSVar34 == (System_Collections_Hashtable *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e,pSVar34);
    uStack_90 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_9c)(iStack_a0,uVar8);
    if (piVar9 != (int *)0x0) {
      if (*(int *)(*piVar9 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
        uStack_90 = 0xffffffff;
        piStack_ac = piVar9;
        pIStack_a8 = __this;
        func_0x00e89e94(&iStack_a0);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        __this = pIStack_a8;
        piVar9 = piStack_ac;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar28 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar28);
            iVar29 = *piVar28;
            bVar7 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar7);
          *piVar28 = iVar29 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar29 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      pfVar10 = (float *)func_0x00e91bd4(piVar9);
      __this->sensitivityFactor = *pfVar10;
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  __this_45 = (InputController *)func_0x00e899f0();
  pUVar35 = (UnityEngine_Touch *)((int)pSVar34 << 4);
  pIStack_d0 = __this;
  if (cRam0141ccb8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x13b);
    *(undefined4 *)PTR_DAT_0127d884 = uVar8;
    cRam0141ccb8 = '\x01';
  }
  UStack_100.m_Position.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_100.m_Position.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_100.m_RawPosition.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_100.m_RawPosition.y = 0.0;
  UStack_100.m_FingerId = 0;
  UStack_100.m_Phase = 0;
  UStack_100.m_TapCount = 0;
  UStack_100.m_PositionDelta.x = UStack_100.m_Position.x;
  UStack_100.m_PositionDelta.y = UStack_100.m_Position.y;
  UStack_100.m_TimeDelta = UStack_100.m_RawPosition.x;
  pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar11 != (UserStateUI *)0x0) &&
     (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
     pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_108,pUVar12);
    (__this_45->thumbCenterToScreen).x = (float)auStack_108._0_4_;
    (__this_45->thumbCenterToScreen).y = (float)auStack_108._4_4_;
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar11 != (UserStateUI *)0x0) &&
       (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
       pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
      UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)auStack_110,pUVar12)
      ;
      (__this_45->thumbCenterToScreen).x = (float)auStack_110._0_4_;
      (__this_45->thumbCenterToScreen).y = (float)auStack_110._4_4_;
      pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar11 != (UserStateUI *)0x0) &&
         (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
         pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_Radius(pUVar12,(void *)0x0);
        __this_45->thumbRadius = extraout_r0;
        pUVar35 = (UnityEngine_Touch *)PTR_DAT_0127d7bc;
        pSVar34 = __this_45->sensitivityMap;
        uStack_114 = 2;
        uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_114);
        puVar4 = PTR_DAT_0127c378;
        uStack_118 = 0x3fc00000;
        uVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_118);
        if (pSVar34 != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_d8,0x21,pSVar34);
          (*(code *)*puStack_d4)(uStack_d8,uVar8,uVar13);
          pSVar34 = __this_45->sensitivityMap;
          uStack_11c = 1;
          uVar8 = func_0x00e91990(pUVar35->m_FingerId,&uStack_11c);
          uStack_120 = 0x3f800000;
          uVar13 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_120);
          if (pSVar34 != (System_Collections_Hashtable *)0x0) {
            func_0x00e97d5c(&uStack_d8,0x21,pSVar34);
            (*(code *)*puStack_d4)(uStack_d8,uVar8,uVar13);
            pSVar34 = __this_45->sensitivityMap;
            uStack_124 = 0;
            uVar8 = func_0x00e91990(pUVar35->m_FingerId,&uStack_124);
            uStack_128 = 0x3f000000;
            uVar13 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_128);
            if (pSVar34 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&uStack_d8,0x21,pSVar34);
              (*(code *)*puStack_d4)(uStack_d8,uVar8,uVar13);
              puVar4 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar14 != (GameApp *)0x0) &&
                 (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)
                 ) {
                iVar29 = UserState::get_TouchInputSensitivity(pUVar15,(void *)0x0);
                ResetSensitivity(__this_45,iVar29,method_00);
                iVar29 = 0x10;
                __this_45->initSensitivityFactor = __this_45->sensitivityFactor;
                uVar38 = 0;
                fVar16 = (__this_45->shootThumbCenterToScreen).x;
                (__this_45->lastShootTouch).y = (__this_45->shootThumbCenterToScreen).y;
                (__this_45->lastShootTouch).x = fVar16;
                puVar5 = PTR_DAT_0127d884;
                do {
                  pvVar37 = __this_45->lastTouch;
                  if (pvVar37 == (void *)0x0) goto LAB_000e58b6;
                  if (*(uint *)((int)pvVar37 + 0xc) <= uVar38) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pUVar35 = &UStack_100;
                  }
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_100.m_FingerId = 0;
                  }
                  else {
                    _memset(&UStack_100,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    pUVar35 = &UStack_100;
                  }
                  uVar38 = uVar38 + 1;
                  pfVar10 = (float *)((int)pvVar37 + iVar29);
                  iVar29 = iVar29 + 0x28;
                  *pfVar10 = (float)UStack_100.m_FingerId;
                  pfVar10[1] = UStack_100.m_Position.x;
                  pfVar10[2] = UStack_100.m_Position.y;
                  pfVar10[3] = UStack_100.m_RawPosition.x;
                  *(ulonglong *)(pfVar10 + 8) = CONCAT44(UStack_100.m_Phase,UStack_100.m_TapCount);
                  *(ulonglong *)(pfVar10 + 4) =
                       CONCAT44(UStack_100.m_PositionDelta.x,UStack_100.m_RawPosition.y);
                  *(ulonglong *)(pfVar10 + 6) =
                       CONCAT44(UStack_100.m_TimeDelta,UStack_100.m_PositionDelta.y);
                } while ((int)uVar38 < 2);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar14 != (GameApp *)0x0) {
                  pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
                  __this_45->gameScene = pGVar17;
                  if (pGVar17 != (GameWorld *)0x0) {
                    pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
                    __this_45->player = (Player *)pLVar18;
                    __this_45->bBlock = false;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000e58b6:
  iVar29 = func_0x00e899f0();
  if (cRam0141ccbc == '\0') {
    uVar8 = func_0x00e8e7f8(0x4d);
    pUVar35 = (UnityEngine_Touch *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    uVar8 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar8;
    uVar8 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar8;
    uVar8 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar8;
  }
  UStack_1b8.m_PositionDelta.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1b8.m_PositionDelta.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1b8.m_TimeDelta = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar36 = (UnityEngine_Touch *)&UStack_1b8.m_RawPosition.y;
  fStack_1bc = 0.0;
  UStack_1b8.m_RawPosition.y = 0.0;
  UStack_1b8._0_8_ = (ulonglong)(uint)UStack_1b8.m_PositionDelta.x << 0x20;
  UStack_1b8.m_RawPosition.x = UStack_1b8.m_TimeDelta;
  UStack_1b8.m_Position.y = UStack_1b8.m_PositionDelta.y;
  uStack_1c4 = 0;
  fStack_1cc = 0.0;
  fStack_1d4 = 0.0;
  fStack_1dc = 0.0;
  UStack_1b8.m_TapCount = 0;
  UStack_1b8.m_Phase = 0;
  fStack_1c0 = 0.0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  fStack_1d8 = 0.0;
  fStack_1e0 = 0.0;
  pUVar32 = pUVar36;
  if (*(char *)(iVar29 + 0xb4) == '\0') {
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar11 != (UserStateUI *)0x0) &&
       (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
       pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
      if (pUVar12->InitOK == false) {
        return;
      }
      pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar11 != (UserStateUI *)0x0) &&
         (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
         pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_MoveJoyStickCenter
                  ((UserStateUI_JoyStickUI *)auStack_1e8,pUVar12);
        *(undefined4 *)(iVar29 + 0x48) = auStack_1e8._0_4_;
        *(undefined4 *)(iVar29 + 0x4c) = auStack_1e8._4_4_;
        pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar11 != (UserStateUI *)0x0) &&
           (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
           pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
          UserStateUI.JoyStickUI::get_ShootJoyStickCenter
                    ((UserStateUI_JoyStickUI *)auStack_1f0,pUVar12);
          pUVar35 = (UnityEngine_Touch *)(iVar29 + 0x58);
          pUVar35->m_FingerId = auStack_1f0._0_4_;
          *(undefined4 *)(iVar29 + 0x5c) = auStack_1f0._4_4_;
          pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar11 != (UserStateUI *)0x0) &&
             (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
             pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
            UserStateUI.JoyStickUI::get_Radius(pUVar12,(void *)0x0);
            *(undefined4 *)(iVar29 + 0x70) = extraout_r0_00;
            *(undefined1 *)(iVar29 + 0xb4) = 1;
            iVar20 = pUVar35->m_FingerId;
            *(undefined4 *)(iVar29 + 100) = *(undefined4 *)(iVar29 + 0x5c);
            puVar4 = PTR_DAT_0127c894;
            *(int *)(iVar29 + 0x60) = iVar20;
            uStack_1f8 = *(undefined4 *)(iVar29 + 0x48);
            uStack_1f4 = *(undefined4 *)(iVar29 + 0x4c);
            pvVar37 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&uStack_1f8);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f4,pvVar37,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
            fStack_200 = (float)pUVar35->m_FingerId;
            uStack_1fc = *(undefined4 *)(iVar29 + 0x5c);
            pvVar37 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_200);
            pSVar19 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f8,pvVar37,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
            uStack_204 = *(undefined4 *)(iVar29 + 0x70);
            pvVar37 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_204);
            pSVar19 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8fc,pvVar37,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(iVar29 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_20c,(void *)0x0);
    *(undefined4 *)(iVar29 + 0x30) = uStack_20c;
    *(undefined4 *)(iVar29 + 0x34) = uStack_208;
    if (*(int *)(iVar29 + 8) != 0) {
      *(undefined2 *)(*(int *)(iVar29 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_218,(void *)0x0);
      *(undefined4 *)(iVar29 + 0x18) = uStack_210;
      *(undefined8 *)(iVar29 + 0x10) = uStack_218;
      return;
    }
    goto LAB_000e6c6e;
  }
  iVar20 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar20 == 8) ||
     (iVar20 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
     puVar4 = PTR_DAT_0127c758, iVar20 == 0xb)) {
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
    goto LAB_000e6c6e;
    bVar7 = UserState::GetBladePad(pUVar15,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar35 = pUVar36;
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar17 == (GameWorld *)0x0))
      goto LAB_000e6c6e;
      pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
      *(LocalPlayer **)(iVar29 + 0x8c) = pLVar18;
      *(undefined4 *)(iVar29 + 0x68) = 0;
      *(undefined4 *)(iVar29 + 0x6c) = 0;
      *(undefined8 *)(iVar29 + 0x30) = 0;
      puVar4 = PTR_DAT_0127c758;
      if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
      *(undefined2 *)(*(int *)(iVar29 + 8) + 8) = 0;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if (iVar20 == 0) {
        *(undefined4 *)(iVar29 + 0x74) = 0xffffffff;
        *(undefined4 *)(iVar29 + 0x78) = 0xffffffff;
        *(undefined4 *)(iVar29 + 100) = *(undefined4 *)(iVar29 + 0x5c);
        *(undefined4 *)(iVar29 + 0x60) = *(undefined4 *)(iVar29 + 0x58);
      }
      *(undefined4 *)(iVar29 + 0x28) = *(undefined4 *)(iVar29 + 0xb0);
      if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
         (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
         pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&UStack_258,6);
      iVar20 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
      if (iVar20 == 0x11) {
LAB_000e5e1e:
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pSVar22 = (Sniper *)Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pSVar22 == (Sniper *)0x0)) goto LAB_000e6c6e;
        uVar38 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
        if ((*(byte *)((int)pSVar22->klass + 0xa8) < uVar38) ||
           ((*(int *)(*(int *)((int)pSVar22->klass + 0x58) + uVar38 * 4 + -4) !=
             *(int *)PTR_DAT_0127cca0 || (pSVar22 == (Sniper *)0x0)))) goto LAB_000e6c6e;
        Sniper::isAiming(pSVar22,(void *)0x0);
        uVar43 = FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar29 + 0xb0)),
                                 0x3f0000003f000000,2,0x20);
        *(int *)(iVar29 + 0x28) = (int)uVar43;
      }
      else {
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_258,6);
        iVar20 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if (iVar20 == 0x12) goto LAB_000e5e1e;
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_258,6);
        iVar20 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if (iVar20 == 0x29) goto LAB_000e5e1e;
      }
      puVar5 = PTR_DAT_0127cca0;
      puVar23 = (undefined4 *)(iVar29 + 0x60);
      iVar20 = 0x10;
      uVar43 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
      pUVar32 = (UnityEngine_Touch *)0x0;
      bVar7 = false;
      uVar44 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3e99999a);
LAB_000e5ef0:
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar24 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if ((iVar24 <= (int)pUVar32) || (pUVar32 == (UnityEngine_Touch *)0x2)) {
        fVar16 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max_00,*(void **)(iVar29 + 0x68));
        *(undefined4 *)(iVar29 + 0x68) = extraout_r0_09;
        fVar16 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar16,min_02,max_02,*(void **)(iVar29 + 0x6c));
        *(undefined4 *)(iVar29 + 0x6c) = extraout_r0_10;
        uStack_328 = 0;
        uStack_32c = 0;
        uStack_324 = 0;
        UVar3.y = (float)extraout_s1_12;
        UVar3.x = fVar16;
        UVar3.z = extraout_s2_08;
        UnityEngine.Vector3::_ctor
                  (UVar3,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_32c);
        *(undefined4 *)(iVar29 + 0x18) = uStack_324;
        *(ulonglong *)(iVar29 + 0x10) = CONCAT44(uStack_328,uStack_32c);
        pUVar36 = (UnityEngine_Touch *)0x0;
        uVar8 = extraout_s1_13;
        uVar13 = extraout_s3_18;
        goto LAB_000e6954;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::GetTouch(&UStack_258,(void *)0x0,(int)pUVar32,(void *)0x0);
      UStack_1b8._0_8_ = CONCAT44(UStack_258.m_Position.x,UStack_258.m_FingerId);
      UStack_1b8.m_RawPosition.y = UStack_258.m_RawPosition.y;
      UStack_1b8.m_PositionDelta.x = UStack_258.m_PositionDelta.x;
      UStack_1b8.m_PositionDelta.y = UStack_258.m_PositionDelta.y;
      UStack_1b8.m_TimeDelta = UStack_258.m_TimeDelta;
      UStack_1b8.m_Position.y = UStack_258.m_Position.y;
      UStack_1b8.m_RawPosition.x = UStack_258.m_RawPosition.x;
      UStack_1b8.m_TapCount = UStack_258.m_TapCount;
      UStack_1b8.m_Phase = UStack_258.m_Phase;
      __this_00.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_00.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_00.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_00.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_00.m_TapCount = in_stack_fffffc40;
      __this_00.m_Phase = in_stack_fffffc44;
      __this_00.m_Position.x = (float)&UStack_1b8;
      __this_00.m_FingerId = (int)auStack_260;
      __this_00.m_Position.y = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Touch::get_position(__this_00,in_stack_fffffc48);
      __this_44.m_Width = (float)extraout_s2_00;
      __this_44.m_XMin = UVar1.x;
      __this_44.m_YMin = UVar1.y;
      __this_44.m_Height = extraout_s3_01;
      UnityEngine.Rect::Contains(__this_44,point,(void *)(iVar29 + 0x90));
      __this_01.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_01.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_01.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_01.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_01.m_TapCount = in_stack_fffffc40;
      __this_01.m_Phase = in_stack_fffffc44;
      __this_01.m_Position.x = (float)&UStack_1b8;
      __this_01.m_FingerId = (int)auStack_268;
      __this_01.m_Position.y = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_01,in_stack_fffffc48);
      in_stack_fffffc30 = *(undefined4 *)(iVar29 + 0x48);
      in_stack_fffffc34 = *(undefined4 *)(iVar29 + 0x4c);
      in_stack_fffffc38 = 0;
      UVar1.y = extraout_s3_02;
      UVar1.x = extraout_s2_01;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_270,UVar2,UVar1,(void *)0x0);
      fStack_1bc = fStack_26c;
      fStack_1c0 = fStack_270;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&fStack_1c0);
      unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar29 + 0x70));
      __this_02.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_02.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_02.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_02.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_02.m_TapCount = in_stack_fffffc40;
      __this_02.m_Phase = in_stack_fffffc44;
      __this_02.m_Position.x = 0.0;
      __this_02.m_FingerId = (int)&UStack_1b8;
      __this_02.m_RawPosition.x = (float)extraout_r3_01;
      __this_02.m_Position.y = (float)extraout_r2;
      iVar24 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffc48);
      iVar39 = *(int *)(iVar29 + 0x74);
      __this_03.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_03.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_03.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_03.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_03.m_TapCount = in_stack_fffffc40;
      __this_03.m_Phase = in_stack_fffffc44;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&UStack_1b8;
      __this_03.m_RawPosition.x = (float)extraout_r3_02;
      __this_03.m_Position.y = (float)extraout_r2_00;
      iVar25 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffc48);
      pUVar33 = pUVar32;
      if (iVar25 != 0) {
        unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
        __this_04.m_PositionDelta.x = (float)in_stack_fffffc34;
        __this_04.m_RawPosition.y = (float)in_stack_fffffc30;
        __this_04.m_PositionDelta.y = (float)in_stack_fffffc38;
        __this_04.m_TimeDelta = (float)in_stack_fffffc3c;
        __this_04.m_TapCount = in_stack_fffffc40;
        __this_04.m_Phase = in_stack_fffffc44;
        __this_04.m_Position.x = 0.0;
        __this_04.m_FingerId = (int)&UStack_1b8;
        __this_04.m_RawPosition.x = (float)extraout_r3_03;
        __this_04.m_Position.y = (float)extraout_r2_01;
        iVar25 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffc48);
        uVar8 = 0xbf800000;
        uVar13 = 0x3f800000;
        fVar16 = (float)unaff_d15;
        puVar30 = puVar23;
        if (iVar25 == 2) {
          if ((extraout_r0_01 < fVar16) || (iVar24 == iVar39)) {
            fVar40 = fStack_1c0 / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x68) = fVar40;
            fVar45 = fStack_1bc / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x6c) = fVar45;
            if (fVar16 <= extraout_r0_01) {
              uVar42 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,fVar45),4);
              uVar46 = FloatVectorAbsolute(CONCAT44(extraout_s3_03,fVar40),4);
              if ((float)uVar46 <= (float)uVar42) {
                if (fVar45 == 0.0) {
                  *(undefined8 *)(iVar29 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar29 + 0x68) = fVar40 / (float)uVar42;
                  if (iVar29 == 0) goto LAB_000e6c6e;
                  if (0.0 < fVar45) {
                    uVar8 = uVar13;
                  }
                  *(undefined4 *)(iVar29 + 0x6c) = uVar8;
                }
              }
              else {
                *(float *)(iVar29 + 0x6c) = fVar45 / (float)uVar46;
                if (iVar29 == 0) goto LAB_000e6c6e;
                if (0.0 < fVar40) {
                  uVar8 = uVar13;
                }
                *(undefined4 *)(iVar29 + 0x68) = uVar8;
              }
            }
            __this_30.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_30.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_30.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_30.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_30.m_TapCount = in_stack_fffffc40;
            __this_30.m_Phase = in_stack_fffffc44;
            __this_30.m_Position.x = 0.0;
            __this_30.m_FingerId = (int)&UStack_1b8;
            __this_30.m_RawPosition.x = (float)extraout_r3_04;
            __this_30.m_Position.y = (float)extraout_r2_02;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_30,in_stack_fffffc48);
            *(int *)(iVar29 + 0x74) = iVar24;
            iVar24 = *(int *)(iVar29 + 8);
            if (iVar24 != 0) {
LAB_000e671e:
              *(undefined1 *)(iVar24 + 9) = 1;
              goto LAB_000e6722;
            }
            goto LAB_000e6c6e;
          }
          __this_31.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_31.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_31.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_31.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_31.m_TapCount = in_stack_fffffc40;
          __this_31.m_Phase = in_stack_fffffc44;
          __this_31.m_Position.x = (float)&UStack_1b8;
          __this_31.m_FingerId = (int)auStack_278;
          __this_31.m_Position.y = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_31.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_31,in_stack_fffffc48);
          in_stack_fffffc30 = *(undefined4 *)(iVar29 + 0x58);
          in_stack_fffffc34 = *(undefined4 *)(iVar29 + 0x5c);
          in_stack_fffffc38 = 0;
          b_02.y = extraout_s3_04;
          b_02.x = extraout_s2_02;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_280,UVar1,b_02,(void *)0x0);
          uStack_1c4 = uStack_27c;
          pvStack_1c8 = pvStack_280;
          fVar16 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_1c8);
          uVar42 = CONCAT44(extraout_r0_01,*(undefined4 *)(iVar29 + 0x70));
          __this_36.y = extraout_s1_04;
          __this_36.x = fVar16;
          UnityEngine.Vector2::get_sqrMagnitude(__this_36,&pvStack_1c8);
          uVar42 = FloatVectorMult(uVar42,uVar42,2,0x20);
          uVar46 = FloatVectorMult(CONCAT44(min_00,*(float *)(iVar29 + 0x70)),uVar43,2,0x20);
          uVar46 = FloatVectorMult(uVar46,uVar46,2,0x20);
          bVar7 = extraout_r0_02 < (float)uVar46;
          if ((float)uVar42 <= max) {
            iVar25 = *(int *)(iVar29 + 0x78);
            __this_32.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_32.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_32.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_32.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_32.m_TapCount = in_stack_fffffc40;
            __this_32.m_Phase = in_stack_fffffc44;
            __this_32.m_Position.x = 0.0;
            __this_32.m_FingerId = (int)&UStack_1b8;
            __this_32.m_RawPosition.x = (float)extraout_r3_05;
            __this_32.m_Position.y = (float)extraout_r2_03;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffc48);
            if (iVar25 != iVar24) goto LAB_000e6722;
            UnityEngine.Mathf::Sign((void *)0x0,f,pvStack_1c8);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                     CONCAT44(extraout_s3_08,*(undefined4 *)(iVar29 + 0x70)),2,0x20)
            ;
            uVar42 = FloatVectorMult(uVar42,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a)
                                     ,2,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar29 + 0x28)),uVar42,
                                     2,0x20);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            __this_33.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_33.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_33.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_33.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_33.m_TapCount = in_stack_fffffc40;
            __this_33.m_Phase = in_stack_fffffc44;
            __this_33.m_Position.x = (float)&UStack_1b8;
            __this_33.m_FingerId = (int)auStack_290;
            __this_33.m_Position.y = (float)(int)((ulonglong)extraout_r3_17 << 0x20);
            __this_33.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_17 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_33,in_stack_fffffc48);
            b_03.y = extraout_s3_09;
            b_03.x = extraout_s2_03;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_298,UVar1,b_03,(void *)0x0);
            fStack_1d4 = fStack_294;
            fStack_1d8 = fStack_298;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_2a0);
            a_00.y = UVar1.y;
            a_00.x = *(float *)(iVar29 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_2a8,a_00,d,(void *)0x0);
            in_stack_fffffc38 = 0;
            __this_49 = auStack_2b0;
            b_04.y = extraout_s3_10;
            b_04.x = extraout_s2_04;
            in_stack_fffffc30 = uStack_2a8;
            in_stack_fffffc34 = uStack_2a4;
            UnityEngine.Vector2::op_Addition(__this_49,UVar1,b_04,(void *)0x0);
            uVar8 = extraout_r3_18;
          }
          else {
            in_stack_fffffc30 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,*(float *)(iVar29 + 0x70),min_00,max,pvStack_1c8);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3ba3d70a),2,0x20)
            ;
            __this_49 = auStack_288;
            uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s1_05,*(undefined4 *)(iVar29 + 0x28)),
                                     2,0x20);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            __this_34.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_34.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_34.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_34.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_34.m_TapCount = in_stack_fffffc40;
            __this_34.m_Phase = in_stack_fffffc44;
            __this_34.m_Position.x = (float)&UStack_1b8;
            __this_34.m_FingerId = (int)__this_49;
            __this_34.m_Position.y = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_34.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_34,in_stack_fffffc48);
            uVar8 = extraout_r3_07;
          }
          uVar13 = __this_49[1];
          *puVar23 = *__this_49;
          *(undefined4 *)(iVar29 + 100) = uVar13;
          if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 1;
        }
        else {
          __this_05.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_05.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_05.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_05.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_05.m_TapCount = in_stack_fffffc40;
          __this_05.m_Phase = in_stack_fffffc44;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&UStack_1b8;
          __this_05.m_RawPosition.x = (float)extraout_r3_04;
          __this_05.m_Position.y = (float)extraout_r2_02;
          iVar25 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffc48);
          if (iVar25 != 1) {
            __this_06.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_06.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_06.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_06.m_TapCount = in_stack_fffffc40;
            __this_06.m_Phase = in_stack_fffffc44;
            __this_06.m_Position.x = 0.0;
            __this_06.m_FingerId = (int)&UStack_1b8;
            __this_06.m_RawPosition.x = (float)extraout_r3_08;
            __this_06.m_Position.y = (float)extraout_r2_04;
            iVar24 = UnityEngine.Touch::get_phase(__this_06,in_stack_fffffc48);
            uVar8 = extraout_r2_07;
            uVar13 = extraout_r3_12;
            if ((iVar24 != 3) &&
               (__this_07.m_PositionDelta.x = (float)in_stack_fffffc34,
               __this_07.m_RawPosition.y = (float)in_stack_fffffc30,
               __this_07.m_PositionDelta.y = (float)in_stack_fffffc38,
               __this_07.m_TimeDelta = (float)in_stack_fffffc3c,
               __this_07.m_TapCount = in_stack_fffffc40, __this_07.m_Phase = in_stack_fffffc44,
               __this_07.m_Position.x = 0.0, __this_07.m_FingerId = (int)&UStack_1b8,
               __this_07.m_RawPosition.x = (float)extraout_r3_12,
               __this_07.m_Position.y = (float)extraout_r2_07,
               iVar24 = UnityEngine.Touch::get_phase(__this_07,in_stack_fffffc48),
               uVar8 = extraout_r2_08, uVar13 = extraout_r3_13, iVar24 != 4)) goto LAB_000e6722;
            __this_08.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_08.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_08.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_08.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_08.m_TapCount = in_stack_fffffc40;
            __this_08.m_Phase = in_stack_fffffc44;
            __this_08.m_Position.x = 0.0;
            __this_08.m_FingerId = (int)&UStack_1b8;
            __this_08.m_RawPosition.x = (float)uVar13;
            __this_08.m_Position.y = (float)uVar8;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x74)) {
              *(undefined4 *)(iVar29 + 0x74) = 0xffffffff;
            }
            __this_09.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_09.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_09.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_09.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_09.m_TapCount = in_stack_fffffc40;
            __this_09.m_Phase = in_stack_fffffc44;
            __this_09.m_Position.x = 0.0;
            __this_09.m_FingerId = (int)&UStack_1b8;
            __this_09.m_RawPosition.x = (float)extraout_r3_14;
            __this_09.m_Position.y = (float)extraout_r2_09;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_09,in_stack_fffffc48);
            puVar30 = extraout_r2_10;
            if (iVar24 == *(int *)(iVar29 + 0x78)) {
              *(undefined4 *)(iVar29 + 0x78) = 0xffffffff;
              *puVar23 = *(undefined4 *)(iVar29 + 0x58);
              *(undefined4 *)(iVar29 + 100) = *(undefined4 *)(iVar29 + 0x5c);
              puVar30 = puVar23;
            }
            __this_10.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_10.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_10.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_10.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_10.m_TapCount = in_stack_fffffc40;
            __this_10.m_Phase = in_stack_fffffc44;
            __this_10.m_Position.x = 0.0;
            __this_10.m_FingerId = (int)&UStack_1b8;
            __this_10.m_RawPosition.x = (float)extraout_r3_15;
            __this_10.m_Position.y = (float)puVar30;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_10,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x7c)) {
              *(undefined4 *)(iVar29 + 0x7c) = 0xffffffff;
              if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar29 + 0x1c) + 0x10) = 3;
            }
            __this_11.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_11.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_11.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_11.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_11.m_TapCount = in_stack_fffffc40;
            __this_11.m_Phase = in_stack_fffffc44;
            __this_11.m_Position.x = 0.0;
            __this_11.m_FingerId = (int)&UStack_1b8;
            __this_11.m_RawPosition.x = (float)extraout_r3_16;
            __this_11.m_Position.y = (float)extraout_r2_11;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_11,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x80)) {
              *(undefined4 *)(iVar29 + 0x80) = 0xffffffff;
              if (*(int *)(iVar29 + 0x20) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar29 + 0x20) + 0x10) = 3;
            }
            goto LAB_000e6722;
          }
          if ((extraout_r0_01 < fVar16) || (iVar24 == iVar39)) {
            fVar45 = fStack_1c0 / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x68) = fVar45;
            fVar40 = fStack_1bc / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x6c) = fVar40;
            if (fVar16 <= extraout_r0_01) {
              uVar42 = FloatVectorAbsolute(CONCAT44(extraout_s3_05,fVar40),4);
              uVar46 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,fVar45),4);
              if ((float)uVar46 <= (float)uVar42) {
                if (fVar40 == 0.0) {
                  *(undefined8 *)(iVar29 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar29 + 0x68) = fVar45 / (float)uVar42;
                  if (iVar29 == 0) goto LAB_000e6c6a;
                  if (0.0 < fVar40) {
                    uVar8 = uVar13;
                  }
                  *(undefined4 *)(iVar29 + 0x6c) = uVar8;
                }
              }
              else {
                *(float *)(iVar29 + 0x6c) = fVar40 / (float)uVar46;
                if (iVar29 == 0) goto LAB_000e6c6a;
                if (0.0 < fVar45) {
                  uVar8 = uVar13;
                }
                *(undefined4 *)(iVar29 + 0x68) = uVar8;
              }
            }
            __this_12.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_12.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_12.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_12.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_12.m_TapCount = in_stack_fffffc40;
            __this_12.m_Phase = in_stack_fffffc44;
            __this_12.m_Position.x = 0.0;
            __this_12.m_FingerId = (int)&UStack_1b8;
            __this_12.m_RawPosition.x = (float)extraout_r3_08;
            __this_12.m_Position.y = (float)extraout_r2_04;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_12,in_stack_fffffc48);
            *(int *)(iVar29 + 0x74) = iVar24;
            iVar24 = *(int *)(iVar29 + 8);
            if (iVar24 != 0) goto LAB_000e671e;
            goto LAB_000e6c72;
          }
          pUVar33 = &UStack_1b8;
          if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_000e6c6a;
          uVar38 = *(uint *)(*(int *)(iVar29 + 0x1c) + 0x10);
          bVar7 = uVar38 == 1;
          if (bVar7) {
            uVar38 = (uint)*(byte *)(iVar29 + 0xa1);
          }
          uVar8 = extraout_r2_04;
          uVar31 = extraout_r3_08;
          pUVar33 = &UStack_258;
          if (bVar7 && uVar38 == 0) {
            __this_13.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_13.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_13.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_13.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_13.m_TapCount = in_stack_fffffc40;
            __this_13.m_Phase = in_stack_fffffc44;
            __this_13.m_Position.x = 0.0;
            __this_13.m_FingerId = (int)&UStack_1b8;
            __this_13.m_RawPosition.x = (float)extraout_r3_08;
            __this_13.m_Position.y = (float)extraout_r2_04;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_13,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x7c)) {
              __this_17.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_17.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_17.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_17.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_17.m_TapCount = in_stack_fffffc40;
              __this_17.m_Phase = in_stack_fffffc44;
              __this_17.m_Position.x = (float)&UStack_1b8;
              __this_17.m_FingerId = (int)auStack_2b8;
              __this_17.m_Position.y = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
              __this_17.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_17,in_stack_fffffc48);
              if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_000e6c6a;
              uVar42 = FloatVectorSub(CONCAT44(UVar1.y,auStack_2b8[0]),
                                      CONCAT44(extraout_s3_06,
                                               *(undefined4 *)(*(int *)(iVar29 + 0x1c) + 8)),2,0x20)
              ;
              uVar42 = FloatVectorMult(uVar42,uVar44,2,0x20);
              uVar42 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar29 + 0x28)),uVar42,2,
                                       0x20);
              *(int *)(iVar29 + 0x30) = (int)uVar42;
              __this_18.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_18.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_18.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_18.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_18.m_TapCount = in_stack_fffffc40;
              __this_18.m_Phase = in_stack_fffffc44;
              __this_18.m_Position.x = (float)&UStack_1b8;
              __this_18.m_FingerId = (int)auStack_2c0;
              __this_18.m_Position.y = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
              __this_18.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_18,in_stack_fffffc48);
              fVar16 = UVar1.y;
              iVar24 = *(int *)(iVar29 + 0x1c);
              if (iVar24 == 0) goto LAB_000e6c6a;
              uVar8 = extraout_r2_06;
              uVar31 = extraout_r3_11;
              uVar13 = uStack_2bc;
              uVar41 = extraout_s3_07;
            }
            else {
              __this_14.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_14.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_14.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_14.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_14.m_TapCount = in_stack_fffffc40;
              __this_14.m_Phase = in_stack_fffffc44;
              __this_14.m_Position.x = 0.0;
              __this_14.m_FingerId = (int)&UStack_1b8;
              __this_14.m_RawPosition.x = (float)extraout_r3_09;
              __this_14.m_Position.y = (float)extraout_r2_05;
              iVar24 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffc48);
              uVar8 = extraout_r2_12;
              uVar31 = extraout_r3_19;
              if (iVar24 != *(int *)(iVar29 + 0x80)) goto LAB_000e644c;
              __this_15.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_15.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_15.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_15.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_15.m_TapCount = in_stack_fffffc40;
              __this_15.m_Phase = in_stack_fffffc44;
              __this_15.m_Position.x = (float)&UStack_1b8;
              __this_15.m_FingerId = (int)auStack_2c8;
              __this_15.m_Position.y = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
              __this_15.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_15,in_stack_fffffc48);
              if (*(int *)(iVar29 + 0x20) == 0) goto LAB_000e6c6a;
              uVar42 = FloatVectorSub(CONCAT44(UVar1.y,auStack_2c8[0]),
                                      CONCAT44(extraout_s3_11,
                                               *(undefined4 *)(*(int *)(iVar29 + 0x20) + 8)),2,0x20)
              ;
              uVar42 = FloatVectorMult(uVar42,uVar44,2,0x20);
              uVar42 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar29 + 0x28)),uVar42,2,
                                       0x20);
              *(int *)(iVar29 + 0x30) = (int)uVar42;
              __this_16.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_16.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_16.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_16.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_16.m_TapCount = in_stack_fffffc40;
              __this_16.m_Phase = in_stack_fffffc44;
              __this_16.m_Position.x = (float)&UStack_1b8;
              __this_16.m_FingerId = (int)auStack_2d0;
              __this_16.m_Position.y = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
              __this_16.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_16,in_stack_fffffc48);
              fVar16 = UVar1.y;
              iVar24 = *(int *)(iVar29 + 0x20);
              if (iVar24 == 0) goto LAB_000e6c6a;
              uVar8 = extraout_r2_13;
              uVar31 = extraout_r3_21;
              uVar13 = uStack_2cc;
              uVar41 = extraout_s3_12;
            }
            uVar42 = FloatVectorSub(CONCAT44(fVar16,uVar13),
                                    CONCAT44(uVar41,*(undefined4 *)(iVar24 + 0xc)),2,0x20);
            uVar42 = FloatVectorMult(uVar42,CONCAT44(uVar41,0x3e23d70a),2,0x20);
            uVar42 = FloatVectorMult(CONCAT44(fVar16,*(undefined4 *)(iVar29 + 0x28)),uVar42,2,0x20);
            *(int *)(iVar29 + 0x34) = (int)uVar42;
          }
LAB_000e644c:
          if (*(int *)(iVar29 + 0x7c) == -1) {
            __this_19.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_19.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_19.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_19.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_19.m_TapCount = in_stack_fffffc40;
            __this_19.m_Phase = in_stack_fffffc44;
            __this_19.m_Position.x = 0.0;
            __this_19.m_FingerId = (int)&UStack_1b8;
            __this_19.m_RawPosition.x = (float)uVar31;
            __this_19.m_Position.y = (float)uVar8;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_19,in_stack_fffffc48);
            *(int *)(iVar29 + 0x7c) = iVar24;
            uVar8 = extraout_r2_14;
            uVar38 = extraout_r3_22;
            uVar31 = extraout_r3_22;
            if (iVar24 != -1) goto LAB_000e6468;
          }
          else {
LAB_000e6468:
            __this_20.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_20.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_20.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_20.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_20.m_TapCount = in_stack_fffffc40;
            __this_20.m_Phase = in_stack_fffffc44;
            __this_20.m_Position.x = 0.0;
            __this_20.m_FingerId = (int)&UStack_1b8;
            __this_20.m_RawPosition.x = (float)uVar31;
            __this_20.m_Position.y = (float)uVar8;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffc48);
            uVar8 = extraout_r2_15;
            uVar38 = extraout_r3_23;
            if (iVar24 != *(int *)(iVar29 + 0x7c)) {
              __this_21.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_21.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_21.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_21.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_21.m_TapCount = in_stack_fffffc40;
              __this_21.m_Phase = in_stack_fffffc44;
              __this_21.m_Position.x = 0.0;
              __this_21.m_FingerId = (int)&UStack_1b8;
              __this_21.m_RawPosition.x = (float)extraout_r3_23;
              __this_21.m_Position.y = (float)extraout_r2_15;
              iVar24 = UnityEngine.Touch::get_fingerId(__this_21,in_stack_fffffc48);
              *(int *)(iVar29 + 0x80) = iVar24;
              uVar8 = extraout_r2_16;
              uVar38 = extraout_r3_24;
            }
          }
          __this_22.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_22.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_22.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_22.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_22.m_TapCount = in_stack_fffffc40;
          __this_22.m_Phase = in_stack_fffffc44;
          __this_22.m_Position.x = 0.0;
          __this_22.m_FingerId = (int)&UStack_1b8;
          __this_22.m_RawPosition.x = (float)uVar38;
          __this_22.m_Position.y = (float)uVar8;
          iVar24 = UnityEngine.Touch::get_fingerId(__this_22,in_stack_fffffc48);
          uVar8 = extraout_r2_17;
          uVar38 = extraout_r3_25;
          if (iVar24 == *(int *)(iVar29 + 0x7c)) {
            iVar24 = *(int *)(iVar29 + 0x1c);
            if (iVar24 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar24 + 0x10) = 1;
            __this_23.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_23.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_23.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_23.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_23.m_TapCount = in_stack_fffffc40;
            __this_23.m_Phase = in_stack_fffffc44;
            __this_23.m_Position.x = (float)&UStack_1b8;
            __this_23.m_FingerId = (int)&uStack_2d8;
            __this_23.m_Position.y = (float)(int)((ulonglong)extraout_r3_25 << 0x20);
            __this_23.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_25 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_23,in_stack_fffffc48);
            *(undefined4 *)(iVar24 + 8) = uStack_2d8;
            *(undefined4 *)(iVar24 + 0xc) = uStack_2d4;
            uVar8 = extraout_r2_18;
            uVar38 = extraout_r3_26;
          }
          __this_24.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_24.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_24.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_24.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_24.m_TapCount = in_stack_fffffc40;
          __this_24.m_Phase = in_stack_fffffc44;
          __this_24.m_Position.x = 0.0;
          __this_24.m_FingerId = (int)&UStack_1b8;
          __this_24.m_RawPosition.x = (float)uVar38;
          __this_24.m_Position.y = (float)uVar8;
          iVar24 = UnityEngine.Touch::get_fingerId(__this_24,in_stack_fffffc48);
          uVar38 = extraout_r3_27;
          if (iVar24 == *(int *)(iVar29 + 0x80)) {
            iVar24 = *(int *)(iVar29 + 0x20);
            if (iVar24 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar24 + 0x10) = 1;
            __this_25.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_25.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_25.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_25.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_25.m_TapCount = in_stack_fffffc40;
            __this_25.m_Phase = in_stack_fffffc44;
            __this_25.m_Position.x = (float)&UStack_1b8;
            __this_25.m_FingerId = (int)&uStack_2e0;
            __this_25.m_Position.y = (float)(int)((ulonglong)extraout_r3_27 << 0x20);
            __this_25.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_27 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_25,in_stack_fffffc48);
            *(undefined4 *)(iVar24 + 8) = uStack_2e0;
            *(undefined4 *)(iVar24 + 0xc) = uStack_2dc;
            uVar38 = extraout_r3_28;
          }
          __this_26.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_26.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_26.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_26.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_26.m_TapCount = in_stack_fffffc40;
          __this_26.m_Phase = in_stack_fffffc44;
          __this_26.m_Position.x = (float)&UStack_1b8;
          __this_26.m_FingerId = (int)auStack_2e8;
          __this_26.m_Position.y = (float)(int)((ulonglong)uVar38 << 0x20);
          __this_26.m_RawPosition.x = (float)(int)(((ulonglong)uVar38 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_26,in_stack_fffffc48);
          in_stack_fffffc30 = *(undefined4 *)(iVar29 + 0x58);
          in_stack_fffffc34 = *(undefined4 *)(iVar29 + 0x5c);
          in_stack_fffffc38 = 0;
          b.y = extraout_s3_13;
          b.x = extraout_s2_05;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_2f0,UVar1,b,(void *)0x0);
          fStack_1cc = fStack_2ec;
          pvStack_1d0 = pvStack_2f0;
          fVar16 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_1d0);
          uVar42 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar29 + 0x70));
          UVar2.y = extraout_s1_08;
          UVar2.x = fVar16;
          UnityEngine.Vector2::get_sqrMagnitude(UVar2,&pvStack_1d0);
          iVar25 = *(int *)(iVar29 + 0x78);
          uVar46 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar29 + 0x70)),uVar43,2,
                                   0x20);
          unaff_d15 = FloatVectorMult(uVar42,uVar42,2,0x20);
          uVar42 = FloatVectorMult(uVar46,uVar46,2,0x20);
          bVar7 = extraout_r0_06 < (float)uVar42;
          __this_27.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_27.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_27.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_27.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_27.m_TapCount = in_stack_fffffc40;
          __this_27.m_Phase = in_stack_fffffc44;
          __this_27.m_Position.x = 0.0;
          __this_27.m_FingerId = (int)&UStack_1b8;
          __this_27.m_RawPosition.x = (float)extraout_r3_29;
          __this_27.m_Position.y = (float)extraout_r2_19;
          iVar24 = UnityEngine.Touch::get_fingerId(__this_27,in_stack_fffffc48);
          if ((iVar25 != iVar24) && ((float)unaff_d15 <= (float)extraout_r0_05)) goto LAB_000e6722;
          pUVar33 = extraout_r0_05;
          if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 1;
          if ((float)unaff_d15 <= (float)extraout_r0_05) {
            __this_28.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_28.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_28.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_28.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_28.m_TapCount = in_stack_fffffc40;
            __this_28.m_Phase = in_stack_fffffc44;
            __this_28.m_Position.x = (float)&UStack_1b8;
            __this_28.m_FingerId = (int)auStack_300;
            __this_28.m_Position.y = (float)(int)((ulonglong)extraout_r3_30 << 0x20);
            __this_28.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_28,in_stack_fffffc48);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_06;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_308,UVar1,b_00,(void *)0x0);
            fStack_1dc = fStack_304;
            fStack_1e0 = fStack_308;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_310);
            a.y = UVar1.y;
            a.x = *(float *)(iVar29 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_318,a,d_00,(void *)0x0);
            in_stack_fffffc38 = 0;
            b_01.y = extraout_s3_16;
            b_01.x = extraout_s2_07;
            in_stack_fffffc30 = uStack_318;
            in_stack_fffffc34 = uStack_314;
            UVar1 = UnityEngine.Vector2::op_Addition(&uStack_320,UVar1,b_01,(void *)0x0);
            *puVar23 = uStack_320;
            *(undefined4 *)(iVar29 + 100) = uStack_31c;
            uVar8 = *(undefined4 *)(iVar29 + 0x30);
            UnityEngine.Mathf::Sign((void *)0x0,UVar1.x,pvStack_1d0);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                     CONCAT44(extraout_s3_17,*(undefined4 *)(iVar29 + 0x70)),2,0x20)
            ;
            uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s3_17,0x3bc49ba6),2,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iVar29 + 0x28)),uVar42,
                                     2,0x20);
            uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar8),uVar42,2);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            puVar30 = extraout_r2_20;
            uVar8 = extraout_r3_33;
          }
          else {
            uVar8 = *(undefined4 *)(iVar29 + 0x30);
            in_stack_fffffc30 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,value_00,min_01,max_01,pvStack_1d0);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                     CONCAT44(extraout_s3_14,0x3b03126f),2,0x20);
            uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s1_10,*(undefined4 *)(iVar29 + 0x28)),
                                     2,0x20);
            uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar8),uVar42,2);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            __this_29.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_29.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_29.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_29.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_29.m_TapCount = in_stack_fffffc40;
            __this_29.m_Phase = in_stack_fffffc44;
            __this_29.m_Position.x = (float)&UStack_1b8;
            __this_29.m_FingerId = (int)&uStack_2f8;
            __this_29.m_Position.y = (float)(int)((ulonglong)extraout_r3_31 << 0x20);
            __this_29.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_29,in_stack_fffffc48);
            *puVar23 = uStack_2f8;
            *(undefined4 *)(iVar29 + 100) = uStack_2f4;
            uVar8 = extraout_r3_32;
          }
        }
        __this_35.m_PositionDelta.x = (float)in_stack_fffffc34;
        __this_35.m_RawPosition.y = (float)in_stack_fffffc30;
        __this_35.m_PositionDelta.y = (float)in_stack_fffffc38;
        __this_35.m_TimeDelta = (float)in_stack_fffffc3c;
        __this_35.m_TapCount = in_stack_fffffc40;
        __this_35.m_Phase = in_stack_fffffc44;
        __this_35.m_Position.x = 0.0;
        __this_35.m_FingerId = (int)&UStack_1b8;
        __this_35.m_RawPosition.x = (float)uVar8;
        __this_35.m_Position.y = (float)puVar30;
        iVar24 = UnityEngine.Touch::get_fingerId(__this_35,in_stack_fffffc48);
        *(int *)(iVar29 + 0x78) = iVar24;
      }
LAB_000e6722:
      pUVar33 = pUVar32;
      if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
         (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
         pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6a;
      func_0x00e97d5c(&UStack_258,6);
      iVar24 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
      if (iVar24 == 0x11) {
LAB_000e677a:
        if (bVar7) {
LAB_000e67bc:
          if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
             (pSVar22 = (Sniper *)Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
             pSVar22 == (Sniper *)0x0)) goto LAB_000e6c6a;
          uVar38 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
          if ((*(byte *)((int)pSVar22->klass + 0xa8) < uVar38) ||
             ((*(int *)(*(int *)((int)pSVar22->klass + 0x58) + uVar38 * 4 + -4) != *(int *)puVar5 ||
              (pSVar22 == (Sniper *)0x0)))) goto LAB_000e6c6a;
          Sniper::isAiming(pSVar22,(void *)0x0);
          *(undefined8 *)(iVar29 + 0x30) = 0;
        }
      }
      else {
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_258,6);
        iVar24 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if (iVar24 == 0x12) goto LAB_000e677a;
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_258,6);
        iVar24 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if ((iVar24 == 0x29) && (!(bool)(bVar7 ^ 1))) goto LAB_000e67bc;
      }
      iVar24 = *(int *)(iVar29 + 0x2c);
      if (iVar24 == 0) goto LAB_000e6c6a;
      if (*(UnityEngine_Touch **)(iVar24 + 0xc) <= pUVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar32 = (UnityEngine_Touch *)((int)&pUVar32->m_FingerId + 1);
      piVar9 = (int *)(iVar24 + iVar20);
      iVar20 = iVar20 + 0x28;
      *piVar9 = UStack_1b8.m_FingerId;
      piVar9[1] = (int)UStack_1b8.m_Position.x;
      piVar9[2] = (int)UStack_1b8.m_Position.y;
      piVar9[3] = (int)UStack_1b8.m_RawPosition.x;
      piVar9[8] = UStack_1b8.m_TapCount;
      piVar9[9] = UStack_1b8.m_Phase;
      *(ulonglong *)(piVar9 + 4) = CONCAT44(UStack_1b8.m_PositionDelta.x,UStack_1b8.m_RawPosition.y)
      ;
      *(ulonglong *)(piVar9 + 6) = CONCAT44(UStack_1b8.m_TimeDelta,UStack_1b8.m_PositionDelta.y);
      goto LAB_000e5ef0;
    }
    uStack_22c = 0;
    uStack_230 = 0;
    uStack_228 = 0;
    __this_38.y = (float)extraout_s1;
    __this_38.x = (float)extraout_s0;
    __this_38.z = extraout_s2;
    UnityEngine.Vector3::_ctor
              (__this_38,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_230);
    *(undefined4 *)(iVar29 + 0x18) = uStack_228;
    *(ulonglong *)(iVar29 + 0x10) = CONCAT44(uStack_22c,uStack_230);
    if (*(char *)(iVar29 + 0xa4) == '\0') {
      if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 0;
      pUVar36 = pUVar35;
      uVar8 = extraout_s1_00;
      uVar13 = extraout_s3;
    }
    else {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d528,(void *)0x0);
      if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 1;
      pUVar36 = pUVar35;
      uVar8 = extraout_s1_01;
      uVar13 = extraout_s3_00;
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar7 = UnityEngine.Input::GetButton
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d900,(void *)0x0);
    if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
    *(bool *)(*(int *)(iVar29 + 8) + 8) = bVar7;
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd48,(void *)0x0);
    fVar16 = UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd44,(void *)0x0)
    ;
    uStack_220 = 0;
    uStack_224 = 0;
    uStack_21c = 0;
    __this_37.y = (float)extraout_s1_14;
    __this_37.x = fVar16;
    __this_37.z = extraout_s2_09;
    UnityEngine.Vector3::_ctor
              (__this_37,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_224);
    *(undefined4 *)(iVar29 + 0x18) = uStack_21c;
    *(ulonglong *)(iVar29 + 0x10) = CONCAT44(uStack_220,uStack_224);
    pUVar36 = pUVar35;
    uVar8 = extraout_s1_15;
    uVar13 = extraout_s3_19;
  }
LAB_000e6954:
  pUVar33 = (UnityEngine_Touch *)(iVar29 + 0x10);
  uVar44 = FloatVectorAbsolute(CONCAT44(uVar8,*(float *)(iVar29 + 0x10)),4);
  iVar20 = *(int *)(iVar29 + 8);
  uVar43 = FloatVectorAbsolute(CONCAT44(uVar13,*(float *)(iVar29 + 0x18)),4);
  if ((float)uVar44 <= (float)uVar43) {
    if (iVar20 != 0) {
      if (*(float *)(iVar29 + 0x18) <= 0.0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar20 != 0) {
    if (*(float *)(iVar29 + 0x10) <= 0.0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar20 + 0x18) = uVar8;
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (__this_46 = GameApp::GetGameMode(pGVar14,(void *)0x0), __this_46 != (GameMode *)0x0)) {
      bVar7 = GameMode::IsVSMode(__this_46,(void *)0x0);
      if ((bVar7) &&
         (__this_39.y = (float)extraout_s1_16, __this_39.x = (float)extraout_s0_00,
         __this_39.z = extraout_s2_10, UnityEngine.Vector3::get_magnitude(__this_39,pUVar33),
         0.0 < extraout_r0_11)) {
        fVar16 = *(float *)(iVar29 + 0x10);
        __this_40.y = extraout_r0_11;
        __this_40.x = extraout_r0_11;
        __this_40.z = extraout_s2_11;
        UnityEngine.Vector3::get_magnitude(__this_40,pUVar33);
        fVar16 = fVar16 / extraout_r0_12;
        *(float *)(iVar29 + 0x10) = fVar16;
        fVar45 = *(float *)(iVar29 + 0x18);
        __this_41.y = extraout_r0_12;
        __this_41.x = fVar16;
        __this_41.z = extraout_s2_12;
        UnityEngine.Vector3::get_magnitude(__this_41,pUVar33);
        fVar45 = fVar45 / extraout_r0_13;
        *(float *)(iVar29 + 0x18) = fVar45;
        uVar8 = extraout_s2_13;
        if (fVar45 < 0.0) {
          uVar8 = 0x3f666666;
        }
        uVar43 = FloatVectorMult(CONCAT44(extraout_r0_13,fVar45),CONCAT44(extraout_s3_20,uVar8),2,
                                 0x20);
        *(int *)(iVar29 + 0x18) = (int)uVar43;
      }
      __this_47 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_47 != (UnityEngine_Camera *)0x0) {
        __this_48 = (ThirdPersonStandardCameraScript *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_47,*(void **)PTR_DAT_0127ca88);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar14 != (GameApp *)0x0) &&
            (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar17 != (GameWorld *)0x0)) &&
           (pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0), pLVar18 != (LocalPlayer *)0x0)) {
          pUVar36 = (UnityEngine_Touch *)0x0;
          pUVar26 = Player::GetTransform((Player *)pLVar18,(void *)0x0);
          if (__this_48 != (ThirdPersonStandardCameraScript *)0x0) {
            fVar16 = ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_48,(void *)0x0);
            uStack_334 = 0;
            UStack_344.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_330 = 0;
            __this_42.y = (float)extraout_s1_17;
            __this_42.x = fVar16;
            __this_42.z = extraout_s2_14;
            UnityEngine.Vector3::_ctor
                      (__this_42,x_02,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),
                       &UStack_344.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar26 != (UnityEngine_Transform *)0x0) {
              eulerAngles.y = (float)extraout_s1_18;
              eulerAngles.x = (float)extraout_s0_01;
              eulerAngles.z = extraout_s2_15;
              UnityEngine.Transform::Rotate
                        (pUVar26,eulerAngles,UStack_344.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar14 != (GameApp *)0x0) &&
                  (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar17 != (GameWorld *)0x0
                  )) && ((pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0),
                         pLVar18 != (LocalPlayer *)0x0 &&
                         (pUVar26 = Player::GetTransform((Player *)pLVar18,(void *)0x0),
                         pUVar26 != (UnityEngine_Transform *)0x0)))) {
                direction.y = (float)extraout_s1_19;
                direction.x = (float)extraout_s0_02;
                direction.z = extraout_s2_16;
                UnityEngine.Transform::TransformDirection(&UStack_344,direction,pUVar26);
                *(int *)(iVar29 + 0x18) = UStack_344.m_UnityRuntimeReferenceData.instanceID;
                pUVar33->m_FingerId = (int)UStack_344.klass;
                (pUVar33->m_Position).x = (float)UStack_344.monitor;
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar14 != (GameApp *)0x0) &&
                   (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0),
                   pGVar17 != (GameWorld *)0x0)) {
                  pUVar36 = (UnityEngine_Touch *)0x0;
                  pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
                  if (pLVar18 != (LocalPlayer *)0x0) {
                    pUVar26 = Player::GetTransform((Player *)pLVar18,(void *)0x0);
                    fVar16 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                       (__this_48,(void *)0x0);
                    uStack_34c = 0;
                    pvStack_350 = (void *)0x0;
                    uStack_348 = 0;
                    __this_43.y = (float)extraout_s1_20;
                    __this_43.x = fVar16;
                    __this_43.z = extraout_s2_17;
                    UnityEngine.Vector3::_ctor
                              (__this_43,x_03,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),&pvStack_350);
                    if (pUVar26 != (UnityEngine_Transform *)0x0) {
                      eulerAngles_00.y = (float)extraout_s1_21;
                      eulerAngles_00.x = (float)extraout_s0_03;
                      eulerAngles_00.z = extraout_s2_18;
                      UnityEngine.Transform::Rotate(pUVar26,eulerAngles_00,pvStack_350);
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 != (GameApp *)0x0) &&
                         (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0),
                         pGVar17 != (GameWorld *)0x0)) {
                        iVar20 = GameWorld::get_State(pGVar17,(void *)0x0);
                        if (iVar20 != 1) {
                          pUVar36 = *(UnityEngine_Touch **)(iVar29 + 0x10);
                          UVar3 = UnityEngine.Vector3::get_down(auStack_35c,(void *)0x0);
                          UVar3 = UnityEngine.Vector3::op_Multiply
                                            (auStack_368,UVar3,d_01,(void *)0x0);
                          b_05.y = (undefined4)extraout_d2_04;
                          b_05.x = (float)extraout_s3_21;
                          b_05.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                          UnityEngine.Vector3::op_Addition(&uStack_374,UVar3,b_05,(void *)0x0);
                          *(undefined4 *)(iVar29 + 0x18) = uStack_36c;
                          pUVar33->m_FingerId = (undefined4)uStack_374;
                          (pUVar33->m_Position).x = (float)uStack_374._4_4_;
                        }
                        iVar20 = *(int *)(iVar29 + 8);
                        uVar43 = *(undefined8 *)pUVar33;
                        if (iVar20 != 0) {
                          *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(iVar29 + 0x18);
                          *(undefined8 *)(iVar20 + 0xc) = uVar43;
                          *(undefined8 *)(iVar29 + 0x30) = 0;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000e6c6a:
  func_0x00e899f0();
  pUVar32 = pUVar33;
  pUVar35 = pUVar36;
LAB_000e6c6e:
  func_0x00e899f0();
  pUVar36 = pUVar35;
LAB_000e6c72:
  iVar29 = func_0x00e899f0();
  pUVar32[2].m_PositionDelta.x = (float)pUVar36;
  if (cRam0141ccc0 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    cRam0141ccc0 = '\x01';
  }
  pSVar27 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
  System.Collections.ArrayList::_ctor(pSVar27,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar29 + 0x14) = pSVar27;
  pSVar27 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar27,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar29 + 0x18) = pSVar27;
  return;
}



// void InputController__Init (InputController_o* __this, const MethodInfo* method);
// RVA 0xe15a8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Init(InputController *__this,void *method)

{
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Touch __this_10;
  UnityEngine_Touch __this_11;
  UnityEngine_Touch __this_12;
  UnityEngine_Touch __this_13;
  UnityEngine_Touch __this_14;
  UnityEngine_Touch __this_15;
  UnityEngine_Touch __this_16;
  UnityEngine_Touch __this_17;
  UnityEngine_Touch __this_18;
  UnityEngine_Touch __this_19;
  UnityEngine_Touch __this_20;
  UnityEngine_Touch __this_21;
  UnityEngine_Touch __this_22;
  UnityEngine_Touch __this_23;
  UnityEngine_Touch __this_24;
  UnityEngine_Touch __this_25;
  UnityEngine_Touch __this_26;
  UnityEngine_Touch __this_27;
  UnityEngine_Touch __this_28;
  UnityEngine_Touch __this_29;
  UnityEngine_Touch __this_30;
  UnityEngine_Touch __this_31;
  UnityEngine_Touch __this_32;
  UnityEngine_Touch __this_33;
  UnityEngine_Touch __this_34;
  UnityEngine_Touch __this_35;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_36;
  UnityEngine_Vector2 a_00;
  UnityEngine_Vector3 __this_37;
  UnityEngine_Vector3 __this_38;
  UnityEngine_Vector3 __this_39;
  UnityEngine_Vector3 __this_40;
  UnityEngine_Vector3 __this_41;
  UnityEngine_Vector3 __this_42;
  UnityEngine_Vector3 eulerAngles;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 __this_43;
  UnityEngine_Vector3 eulerAngles_00;
  UnityEngine_Rect __this_44;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 b_02;
  UnityEngine_Vector2 b_03;
  UnityEngine_Vector2 b_04;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UserStateUI *pUVar8;
  UserStateUI_JoyStickUI *pUVar9;
  float extraout_r0;
  undefined4 uVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  int iVar13;
  float fVar14;
  GameWorld *pGVar15;
  LocalPlayer *pLVar16;
  undefined4 extraout_r0_00;
  System_String *pSVar17;
  int iVar18;
  Weapon *pWVar19;
  Sniper *pSVar20;
  undefined4 *puVar21;
  int *piVar22;
  int iVar23;
  float extraout_r0_01;
  int iVar24;
  float max;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_Touch *extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  GameMode *__this_45;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  UnityEngine_Camera *__this_46;
  ThirdPersonStandardCameraScript *__this_47;
  UnityEngine_Transform *pUVar25;
  System_Collections_ArrayList *pSVar26;
  float *pfVar27;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 *extraout_r2_20;
  undefined4 *puVar28;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint uVar29;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  uint extraout_r3_26;
  uint extraout_r3_27;
  uint extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  uint extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  UnityEngine_Touch *pUVar30;
  UnityEngine_Touch *pUVar31;
  undefined4 *__this_48;
  UnityEngine_Touch *unaff_r6;
  UnityEngine_Touch *pUVar32;
  void *pvVar33;
  uint uVar34;
  int iVar35;
  System_Collections_Hashtable *pSVar36;
  undefined4 extraout_s0;
  float value;
  float f;
  float value_00;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float min_00;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  float min_01;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float min_02;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float extraout_s2;
  float max_00;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar37;
  float extraout_s2_03;
  float d;
  float extraout_s2_04;
  float extraout_s2_05;
  float max_01;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float max_02;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  undefined4 extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 uVar38;
  float extraout_s3_13;
  undefined4 extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  undefined4 extraout_s3_17;
  float x_00;
  undefined4 extraout_s3_18;
  float x_01;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float x_02;
  float x_03;
  float d_01;
  undefined4 extraout_s3_21;
  undefined8 extraout_d2;
  UnityEngine_Vector2 point;
  undefined8 uVar39;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 uVar40;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 uVar41;
  float fVar42;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined8 uVar43;
  UnityEngine_Vector3 b_05;
  undefined4 in_stack_fffffce0;
  undefined4 in_stack_fffffce4;
  undefined4 in_stack_fffffce8;
  undefined4 in_stack_fffffcec;
  undefined4 in_stack_fffffcf0;
  undefined4 in_stack_fffffcf4;
  void *in_stack_fffffcf8;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined1 auStack_2ac [12];
  void *pvStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  UnityEngine_Transform UStack_294;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  float fStack_258;
  float fStack_254;
  undefined1 auStack_250 [8];
  undefined4 uStack_248;
  undefined4 uStack_244;
  void *pvStack_240;
  float fStack_23c;
  undefined1 auStack_238 [8];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [4];
  undefined4 uStack_21c;
  undefined4 auStack_218 [2];
  undefined1 auStack_210 [4];
  undefined4 uStack_20c;
  undefined4 auStack_208 [2];
  undefined4 auStack_200 [2];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [8];
  float fStack_1e8;
  float fStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined4 auStack_1d8 [2];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  UnityEngine_Touch UStack_1a8;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  void *pvStack_120;
  float fStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  UnityEngine_Touch UStack_108;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  UnityEngine_Touch UStack_50;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccb8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x13b);
    *(undefined4 *)PTR_DAT_0127d884 = uVar7;
    cRam0141ccb8 = '\x01';
  }
  UStack_50.m_Position.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_50.m_Position.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_50.m_RawPosition.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_50.m_RawPosition.y = 0.0;
  UStack_50.m_FingerId = 0;
  UStack_50.m_Phase = 0;
  UStack_50.m_TapCount = 0;
  UStack_50.m_PositionDelta.x = UStack_50.m_Position.x;
  UStack_50.m_PositionDelta.y = UStack_50.m_Position.y;
  UStack_50.m_TimeDelta = UStack_50.m_RawPosition.x;
  pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar8 != (UserStateUI *)0x0) &&
     (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0), pUVar9 != (UserStateUI_JoyStickUI *)0x0
     )) {
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_58,pUVar9);
    (__this->thumbCenterToScreen).x = (float)auStack_58._0_4_;
    (__this->thumbCenterToScreen).y = (float)auStack_58._4_4_;
    pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar8 != (UserStateUI *)0x0) &&
       (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
       pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
      UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)auStack_60,pUVar9);
      (__this->thumbCenterToScreen).x = (float)auStack_60._0_4_;
      (__this->thumbCenterToScreen).y = (float)auStack_60._4_4_;
      pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar8 != (UserStateUI *)0x0) &&
         (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
         pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_Radius(pUVar9,(void *)0x0);
        __this->thumbRadius = extraout_r0;
        unaff_r6 = (UnityEngine_Touch *)PTR_DAT_0127d7bc;
        pSVar36 = __this->sensitivityMap;
        uStack_64 = 2;
        uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_64);
        puVar4 = PTR_DAT_0127c378;
        uStack_68 = 0x3fc00000;
        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_68);
        if (pSVar36 != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_28,0x21,pSVar36);
          (*(code *)*puStack_24)(uStack_28,uVar7,uVar10);
          pSVar36 = __this->sensitivityMap;
          uStack_6c = 1;
          uVar7 = func_0x00e91990(unaff_r6->m_FingerId,&uStack_6c);
          uStack_70 = 0x3f800000;
          uVar10 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_70);
          if (pSVar36 != (System_Collections_Hashtable *)0x0) {
            func_0x00e97d5c(&uStack_28,0x21,pSVar36);
            (*(code *)*puStack_24)(uStack_28,uVar7,uVar10);
            pSVar36 = __this->sensitivityMap;
            uStack_74 = 0;
            uVar7 = func_0x00e91990(unaff_r6->m_FingerId,&uStack_74);
            uStack_78 = 0x3f000000;
            uVar10 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_78);
            if (pSVar36 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&uStack_28,0x21,pSVar36);
              (*(code *)*puStack_24)(uStack_28,uVar7,uVar10);
              puVar4 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                iVar13 = UserState::get_TouchInputSensitivity(pUVar12,(void *)0x0);
                ResetSensitivity(__this,iVar13,method_00);
                iVar13 = 0x10;
                __this->initSensitivityFactor = __this->sensitivityFactor;
                uVar34 = 0;
                fVar14 = (__this->shootThumbCenterToScreen).x;
                (__this->lastShootTouch).y = (__this->shootThumbCenterToScreen).y;
                (__this->lastShootTouch).x = fVar14;
                puVar5 = PTR_DAT_0127d884;
                do {
                  pvVar33 = __this->lastTouch;
                  if (pvVar33 == (void *)0x0) goto LAB_000e58b6;
                  if (*(uint *)((int)pvVar33 + 0xc) <= uVar34) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    unaff_r6 = &UStack_50;
                  }
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_50.m_FingerId = 0;
                  }
                  else {
                    _memset(&UStack_50,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    unaff_r6 = &UStack_50;
                  }
                  uVar34 = uVar34 + 1;
                  pfVar27 = (float *)((int)pvVar33 + iVar13);
                  iVar13 = iVar13 + 0x28;
                  *pfVar27 = (float)UStack_50.m_FingerId;
                  pfVar27[1] = UStack_50.m_Position.x;
                  pfVar27[2] = UStack_50.m_Position.y;
                  pfVar27[3] = UStack_50.m_RawPosition.x;
                  *(ulonglong *)(pfVar27 + 8) = CONCAT44(UStack_50.m_Phase,UStack_50.m_TapCount);
                  *(ulonglong *)(pfVar27 + 4) =
                       CONCAT44(UStack_50.m_PositionDelta.x,UStack_50.m_RawPosition.y);
                  *(ulonglong *)(pfVar27 + 6) =
                       CONCAT44(UStack_50.m_TimeDelta,UStack_50.m_PositionDelta.y);
                } while ((int)uVar34 < 2);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar11 != (GameApp *)0x0) {
                  pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
                  __this->gameScene = pGVar15;
                  if (pGVar15 != (GameWorld *)0x0) {
                    pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
                    __this->player = (Player *)pLVar16;
                    __this->bBlock = false;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000e58b6:
  iVar13 = func_0x00e899f0();
  if (cRam0141ccbc == '\0') {
    uVar7 = func_0x00e8e7f8(0x4d);
    unaff_r6 = (UnityEngine_Touch *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar7;
    uVar7 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar7;
    uVar7 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar7;
  }
  UStack_108.m_PositionDelta.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_108.m_PositionDelta.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_108.m_TimeDelta = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar32 = (UnityEngine_Touch *)&UStack_108.m_RawPosition.y;
  fStack_10c = 0.0;
  UStack_108.m_RawPosition.y = 0.0;
  UStack_108._0_8_ = (ulonglong)(uint)UStack_108.m_PositionDelta.x << 0x20;
  UStack_108.m_RawPosition.x = UStack_108.m_TimeDelta;
  UStack_108.m_Position.y = UStack_108.m_PositionDelta.y;
  uStack_114 = 0;
  fStack_11c = 0.0;
  fStack_124 = 0.0;
  fStack_12c = 0.0;
  UStack_108.m_TapCount = 0;
  UStack_108.m_Phase = 0;
  fStack_110 = 0.0;
  pvStack_118 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  fStack_128 = 0.0;
  fStack_130 = 0.0;
  pUVar30 = pUVar32;
  if (*(char *)(iVar13 + 0xb4) == '\0') {
    pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar8 != (UserStateUI *)0x0) &&
       (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
       pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
      if (pUVar9->InitOK == false) {
        return;
      }
      pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar8 != (UserStateUI *)0x0) &&
         (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
         pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_138,pUVar9)
        ;
        *(undefined4 *)(iVar13 + 0x48) = auStack_138._0_4_;
        *(undefined4 *)(iVar13 + 0x4c) = auStack_138._4_4_;
        pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar8 != (UserStateUI *)0x0) &&
           (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
           pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
          UserStateUI.JoyStickUI::get_ShootJoyStickCenter
                    ((UserStateUI_JoyStickUI *)auStack_140,pUVar9);
          unaff_r6 = (UnityEngine_Touch *)(iVar13 + 0x58);
          unaff_r6->m_FingerId = auStack_140._0_4_;
          *(undefined4 *)(iVar13 + 0x5c) = auStack_140._4_4_;
          pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar8 != (UserStateUI *)0x0) &&
             (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
             pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
            UserStateUI.JoyStickUI::get_Radius(pUVar9,(void *)0x0);
            *(undefined4 *)(iVar13 + 0x70) = extraout_r0_00;
            *(undefined1 *)(iVar13 + 0xb4) = 1;
            iVar18 = unaff_r6->m_FingerId;
            *(undefined4 *)(iVar13 + 100) = *(undefined4 *)(iVar13 + 0x5c);
            puVar4 = PTR_DAT_0127c894;
            *(int *)(iVar13 + 0x60) = iVar18;
            uStack_148 = *(undefined4 *)(iVar13 + 0x48);
            uStack_144 = *(undefined4 *)(iVar13 + 0x4c);
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&uStack_148);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f4,pvVar33,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
            fStack_150 = (float)unaff_r6->m_FingerId;
            uStack_14c = *(undefined4 *)(iVar13 + 0x5c);
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_150);
            pSVar17 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f8,pvVar33,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
            uStack_154 = *(undefined4 *)(iVar13 + 0x70);
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_154);
            pSVar17 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8fc,pvVar33,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(iVar13 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_15c,(void *)0x0);
    *(undefined4 *)(iVar13 + 0x30) = uStack_15c;
    *(undefined4 *)(iVar13 + 0x34) = uStack_158;
    if (*(int *)(iVar13 + 8) != 0) {
      *(undefined2 *)(*(int *)(iVar13 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_168,(void *)0x0);
      *(undefined4 *)(iVar13 + 0x18) = uStack_160;
      *(undefined8 *)(iVar13 + 0x10) = uStack_168;
      return;
    }
    goto LAB_000e6c6e;
  }
  iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar18 == 8) ||
     (iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
     puVar4 = PTR_DAT_0127c758, iVar18 == 0xb)) {
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_000e6c6e;
    bVar6 = UserState::GetBladePad(pUVar12,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = pUVar32;
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 == (GameWorld *)0x0))
      goto LAB_000e6c6e;
      pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      *(LocalPlayer **)(iVar13 + 0x8c) = pLVar16;
      *(undefined4 *)(iVar13 + 0x68) = 0;
      *(undefined4 *)(iVar13 + 0x6c) = 0;
      *(undefined8 *)(iVar13 + 0x30) = 0;
      puVar4 = PTR_DAT_0127c758;
      if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
      *(undefined2 *)(*(int *)(iVar13 + 8) + 8) = 0;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar18 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if (iVar18 == 0) {
        *(undefined4 *)(iVar13 + 0x74) = 0xffffffff;
        *(undefined4 *)(iVar13 + 0x78) = 0xffffffff;
        *(undefined4 *)(iVar13 + 100) = *(undefined4 *)(iVar13 + 0x5c);
        *(undefined4 *)(iVar13 + 0x60) = *(undefined4 *)(iVar13 + 0x58);
      }
      *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)(iVar13 + 0xb0);
      if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
         (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
         pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&UStack_1a8,6);
      iVar18 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
      if (iVar18 == 0x11) {
LAB_000e5e1e:
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pSVar20 = (Sniper *)Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pSVar20 == (Sniper *)0x0)) goto LAB_000e6c6e;
        uVar34 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
        if ((*(byte *)((int)pSVar20->klass + 0xa8) < uVar34) ||
           ((*(int *)(*(int *)((int)pSVar20->klass + 0x58) + uVar34 * 4 + -4) !=
             *(int *)PTR_DAT_0127cca0 || (pSVar20 == (Sniper *)0x0)))) goto LAB_000e6c6e;
        Sniper::isAiming(pSVar20,(void *)0x0);
        uVar40 = FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar13 + 0xb0)),
                                 0x3f0000003f000000,2,0x20);
        *(int *)(iVar13 + 0x28) = (int)uVar40;
      }
      else {
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar18 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if (iVar18 == 0x12) goto LAB_000e5e1e;
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar18 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if (iVar18 == 0x29) goto LAB_000e5e1e;
      }
      puVar5 = PTR_DAT_0127cca0;
      puVar21 = (undefined4 *)(iVar13 + 0x60);
      iVar18 = 0x10;
      uVar40 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
      pUVar30 = (UnityEngine_Touch *)0x0;
      bVar6 = false;
      uVar41 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3e99999a);
LAB_000e5ef0:
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar23 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if ((iVar23 <= (int)pUVar30) || (pUVar30 == (UnityEngine_Touch *)0x2)) {
        fVar14 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max_00,*(void **)(iVar13 + 0x68));
        *(undefined4 *)(iVar13 + 0x68) = extraout_r0_09;
        fVar14 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar14,min_02,max_02,*(void **)(iVar13 + 0x6c));
        *(undefined4 *)(iVar13 + 0x6c) = extraout_r0_10;
        uStack_278 = 0;
        uStack_27c = 0;
        uStack_274 = 0;
        UVar3.y = (float)extraout_s1_12;
        UVar3.x = fVar14;
        UVar3.z = extraout_s2_08;
        UnityEngine.Vector3::_ctor
                  (UVar3,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_27c);
        *(undefined4 *)(iVar13 + 0x18) = uStack_274;
        *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_278,uStack_27c);
        pUVar32 = (UnityEngine_Touch *)0x0;
        uVar7 = extraout_s1_13;
        uVar10 = extraout_s3_18;
        goto LAB_000e6954;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::GetTouch(&UStack_1a8,(void *)0x0,(int)pUVar30,(void *)0x0);
      UStack_108._0_8_ = CONCAT44(UStack_1a8.m_Position.x,UStack_1a8.m_FingerId);
      UStack_108.m_RawPosition.y = UStack_1a8.m_RawPosition.y;
      UStack_108.m_PositionDelta.x = UStack_1a8.m_PositionDelta.x;
      UStack_108.m_PositionDelta.y = UStack_1a8.m_PositionDelta.y;
      UStack_108.m_TimeDelta = UStack_1a8.m_TimeDelta;
      UStack_108.m_Position.y = UStack_1a8.m_Position.y;
      UStack_108.m_RawPosition.x = UStack_1a8.m_RawPosition.x;
      UStack_108.m_TapCount = UStack_1a8.m_TapCount;
      UStack_108.m_Phase = UStack_1a8.m_Phase;
      __this_00.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_00.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_00.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_00.m_TimeDelta = (float)in_stack_fffffcec;
      __this_00.m_TapCount = in_stack_fffffcf0;
      __this_00.m_Phase = in_stack_fffffcf4;
      __this_00.m_Position.x = (float)&UStack_108;
      __this_00.m_FingerId = (int)auStack_1b0;
      __this_00.m_Position.y = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Touch::get_position(__this_00,in_stack_fffffcf8);
      __this_44.m_Width = (float)extraout_s2_00;
      __this_44.m_XMin = UVar1.x;
      __this_44.m_YMin = UVar1.y;
      __this_44.m_Height = extraout_s3_01;
      UnityEngine.Rect::Contains(__this_44,point,(void *)(iVar13 + 0x90));
      __this_01.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_01.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_01.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_01.m_TimeDelta = (float)in_stack_fffffcec;
      __this_01.m_TapCount = in_stack_fffffcf0;
      __this_01.m_Phase = in_stack_fffffcf4;
      __this_01.m_Position.x = (float)&UStack_108;
      __this_01.m_FingerId = (int)auStack_1b8;
      __this_01.m_Position.y = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_01,in_stack_fffffcf8);
      in_stack_fffffce0 = *(undefined4 *)(iVar13 + 0x48);
      in_stack_fffffce4 = *(undefined4 *)(iVar13 + 0x4c);
      in_stack_fffffce8 = 0;
      UVar1.y = extraout_s3_02;
      UVar1.x = extraout_s2_01;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_1c0,UVar2,UVar1,(void *)0x0);
      fStack_10c = fStack_1bc;
      fStack_110 = fStack_1c0;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&fStack_110);
      unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar13 + 0x70));
      __this_02.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_02.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_02.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_02.m_TimeDelta = (float)in_stack_fffffcec;
      __this_02.m_TapCount = in_stack_fffffcf0;
      __this_02.m_Phase = in_stack_fffffcf4;
      __this_02.m_Position.x = 0.0;
      __this_02.m_FingerId = (int)&UStack_108;
      __this_02.m_RawPosition.x = (float)extraout_r3_01;
      __this_02.m_Position.y = (float)extraout_r2;
      iVar23 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffcf8);
      iVar35 = *(int *)(iVar13 + 0x74);
      __this_03.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_03.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_03.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_03.m_TimeDelta = (float)in_stack_fffffcec;
      __this_03.m_TapCount = in_stack_fffffcf0;
      __this_03.m_Phase = in_stack_fffffcf4;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&UStack_108;
      __this_03.m_RawPosition.x = (float)extraout_r3_02;
      __this_03.m_Position.y = (float)extraout_r2_00;
      iVar24 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffcf8);
      pUVar31 = pUVar30;
      if (iVar24 != 0) {
        unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
        __this_04.m_PositionDelta.x = (float)in_stack_fffffce4;
        __this_04.m_RawPosition.y = (float)in_stack_fffffce0;
        __this_04.m_PositionDelta.y = (float)in_stack_fffffce8;
        __this_04.m_TimeDelta = (float)in_stack_fffffcec;
        __this_04.m_TapCount = in_stack_fffffcf0;
        __this_04.m_Phase = in_stack_fffffcf4;
        __this_04.m_Position.x = 0.0;
        __this_04.m_FingerId = (int)&UStack_108;
        __this_04.m_RawPosition.x = (float)extraout_r3_03;
        __this_04.m_Position.y = (float)extraout_r2_01;
        iVar24 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffcf8);
        uVar7 = 0xbf800000;
        uVar10 = 0x3f800000;
        fVar14 = (float)unaff_d15;
        puVar28 = puVar21;
        if (iVar24 == 2) {
          if ((extraout_r0_01 < fVar14) || (iVar23 == iVar35)) {
            fVar37 = fStack_110 / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x68) = fVar37;
            fVar42 = fStack_10c / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x6c) = fVar42;
            if (fVar14 <= extraout_r0_01) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,fVar42),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s3_03,fVar37),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar42 == 0.0) {
                  *(undefined8 *)(iVar13 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar13 + 0x68) = fVar37 / (float)uVar39;
                  if (iVar13 == 0) goto LAB_000e6c6e;
                  if (0.0 < fVar42) {
                    uVar7 = uVar10;
                  }
                  *(undefined4 *)(iVar13 + 0x6c) = uVar7;
                }
              }
              else {
                *(float *)(iVar13 + 0x6c) = fVar42 / (float)uVar43;
                if (iVar13 == 0) goto LAB_000e6c6e;
                if (0.0 < fVar37) {
                  uVar7 = uVar10;
                }
                *(undefined4 *)(iVar13 + 0x68) = uVar7;
              }
            }
            __this_30.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_30.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_30.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_30.m_TimeDelta = (float)in_stack_fffffcec;
            __this_30.m_TapCount = in_stack_fffffcf0;
            __this_30.m_Phase = in_stack_fffffcf4;
            __this_30.m_Position.x = 0.0;
            __this_30.m_FingerId = (int)&UStack_108;
            __this_30.m_RawPosition.x = (float)extraout_r3_04;
            __this_30.m_Position.y = (float)extraout_r2_02;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_30,in_stack_fffffcf8);
            *(int *)(iVar13 + 0x74) = iVar23;
            iVar23 = *(int *)(iVar13 + 8);
            if (iVar23 != 0) {
LAB_000e671e:
              *(undefined1 *)(iVar23 + 9) = 1;
              goto LAB_000e6722;
            }
            goto LAB_000e6c6e;
          }
          __this_31.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_31.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_31.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_31.m_TimeDelta = (float)in_stack_fffffcec;
          __this_31.m_TapCount = in_stack_fffffcf0;
          __this_31.m_Phase = in_stack_fffffcf4;
          __this_31.m_Position.x = (float)&UStack_108;
          __this_31.m_FingerId = (int)auStack_1c8;
          __this_31.m_Position.y = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_31.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_31,in_stack_fffffcf8);
          in_stack_fffffce0 = *(undefined4 *)(iVar13 + 0x58);
          in_stack_fffffce4 = *(undefined4 *)(iVar13 + 0x5c);
          in_stack_fffffce8 = 0;
          b_02.y = extraout_s3_04;
          b_02.x = extraout_s2_02;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_1d0,UVar1,b_02,(void *)0x0);
          uStack_114 = uStack_1cc;
          pvStack_118 = pvStack_1d0;
          fVar14 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_118);
          uVar39 = CONCAT44(extraout_r0_01,*(undefined4 *)(iVar13 + 0x70));
          __this_36.y = extraout_s1_04;
          __this_36.x = fVar14;
          UnityEngine.Vector2::get_sqrMagnitude(__this_36,&pvStack_118);
          uVar39 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar43 = FloatVectorMult(CONCAT44(min_00,*(float *)(iVar13 + 0x70)),uVar40,2,0x20);
          uVar43 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_02 < (float)uVar43;
          if ((float)uVar39 <= max) {
            iVar24 = *(int *)(iVar13 + 0x78);
            __this_32.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_32.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_32.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_32.m_TimeDelta = (float)in_stack_fffffcec;
            __this_32.m_TapCount = in_stack_fffffcf0;
            __this_32.m_Phase = in_stack_fffffcf4;
            __this_32.m_Position.x = 0.0;
            __this_32.m_FingerId = (int)&UStack_108;
            __this_32.m_RawPosition.x = (float)extraout_r3_05;
            __this_32.m_Position.y = (float)extraout_r2_03;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffcf8);
            if (iVar24 != iVar23) goto LAB_000e6722;
            UnityEngine.Mathf::Sign((void *)0x0,f,pvStack_118);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                     CONCAT44(extraout_s3_08,*(undefined4 *)(iVar13 + 0x70)),2,0x20)
            ;
            uVar39 = FloatVectorMult(uVar39,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a)
                                     ,2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar13 + 0x28)),uVar39,
                                     2,0x20);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            __this_33.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_33.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_33.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_33.m_TimeDelta = (float)in_stack_fffffcec;
            __this_33.m_TapCount = in_stack_fffffcf0;
            __this_33.m_Phase = in_stack_fffffcf4;
            __this_33.m_Position.x = (float)&UStack_108;
            __this_33.m_FingerId = (int)auStack_1e0;
            __this_33.m_Position.y = (float)(int)((ulonglong)extraout_r3_17 << 0x20);
            __this_33.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_17 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_33,in_stack_fffffcf8);
            b_03.y = extraout_s3_09;
            b_03.x = extraout_s2_03;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_1e8,UVar1,b_03,(void *)0x0);
            fStack_124 = fStack_1e4;
            fStack_128 = fStack_1e8;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_1f0);
            a_00.y = UVar1.y;
            a_00.x = *(float *)(iVar13 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_1f8,a_00,d,(void *)0x0);
            in_stack_fffffce8 = 0;
            __this_48 = auStack_200;
            b_04.y = extraout_s3_10;
            b_04.x = extraout_s2_04;
            in_stack_fffffce0 = uStack_1f8;
            in_stack_fffffce4 = uStack_1f4;
            UnityEngine.Vector2::op_Addition(__this_48,UVar1,b_04,(void *)0x0);
            uVar7 = extraout_r3_18;
          }
          else {
            in_stack_fffffce0 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,*(float *)(iVar13 + 0x70),min_00,max,pvStack_118);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3ba3d70a),2,0x20)
            ;
            __this_48 = auStack_1d8;
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_05,*(undefined4 *)(iVar13 + 0x28)),
                                     2,0x20);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            __this_34.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_34.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_34.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_34.m_TimeDelta = (float)in_stack_fffffcec;
            __this_34.m_TapCount = in_stack_fffffcf0;
            __this_34.m_Phase = in_stack_fffffcf4;
            __this_34.m_Position.x = (float)&UStack_108;
            __this_34.m_FingerId = (int)__this_48;
            __this_34.m_Position.y = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_34.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_34,in_stack_fffffcf8);
            uVar7 = extraout_r3_07;
          }
          uVar10 = __this_48[1];
          *puVar21 = *__this_48;
          *(undefined4 *)(iVar13 + 100) = uVar10;
          if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 1;
        }
        else {
          __this_05.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_05.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_05.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_05.m_TimeDelta = (float)in_stack_fffffcec;
          __this_05.m_TapCount = in_stack_fffffcf0;
          __this_05.m_Phase = in_stack_fffffcf4;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&UStack_108;
          __this_05.m_RawPosition.x = (float)extraout_r3_04;
          __this_05.m_Position.y = (float)extraout_r2_02;
          iVar24 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffcf8);
          if (iVar24 != 1) {
            __this_06.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_06.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_06.m_TimeDelta = (float)in_stack_fffffcec;
            __this_06.m_TapCount = in_stack_fffffcf0;
            __this_06.m_Phase = in_stack_fffffcf4;
            __this_06.m_Position.x = 0.0;
            __this_06.m_FingerId = (int)&UStack_108;
            __this_06.m_RawPosition.x = (float)extraout_r3_08;
            __this_06.m_Position.y = (float)extraout_r2_04;
            iVar23 = UnityEngine.Touch::get_phase(__this_06,in_stack_fffffcf8);
            uVar7 = extraout_r2_07;
            uVar10 = extraout_r3_12;
            if ((iVar23 != 3) &&
               (__this_07.m_PositionDelta.x = (float)in_stack_fffffce4,
               __this_07.m_RawPosition.y = (float)in_stack_fffffce0,
               __this_07.m_PositionDelta.y = (float)in_stack_fffffce8,
               __this_07.m_TimeDelta = (float)in_stack_fffffcec,
               __this_07.m_TapCount = in_stack_fffffcf0, __this_07.m_Phase = in_stack_fffffcf4,
               __this_07.m_Position.x = 0.0, __this_07.m_FingerId = (int)&UStack_108,
               __this_07.m_RawPosition.x = (float)extraout_r3_12,
               __this_07.m_Position.y = (float)extraout_r2_07,
               iVar23 = UnityEngine.Touch::get_phase(__this_07,in_stack_fffffcf8),
               uVar7 = extraout_r2_08, uVar10 = extraout_r3_13, iVar23 != 4)) goto LAB_000e6722;
            __this_08.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_08.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_08.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_08.m_TimeDelta = (float)in_stack_fffffcec;
            __this_08.m_TapCount = in_stack_fffffcf0;
            __this_08.m_Phase = in_stack_fffffcf4;
            __this_08.m_Position.x = 0.0;
            __this_08.m_FingerId = (int)&UStack_108;
            __this_08.m_RawPosition.x = (float)uVar10;
            __this_08.m_Position.y = (float)uVar7;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x74)) {
              *(undefined4 *)(iVar13 + 0x74) = 0xffffffff;
            }
            __this_09.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_09.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_09.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_09.m_TimeDelta = (float)in_stack_fffffcec;
            __this_09.m_TapCount = in_stack_fffffcf0;
            __this_09.m_Phase = in_stack_fffffcf4;
            __this_09.m_Position.x = 0.0;
            __this_09.m_FingerId = (int)&UStack_108;
            __this_09.m_RawPosition.x = (float)extraout_r3_14;
            __this_09.m_Position.y = (float)extraout_r2_09;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_09,in_stack_fffffcf8);
            puVar28 = extraout_r2_10;
            if (iVar23 == *(int *)(iVar13 + 0x78)) {
              *(undefined4 *)(iVar13 + 0x78) = 0xffffffff;
              *puVar21 = *(undefined4 *)(iVar13 + 0x58);
              *(undefined4 *)(iVar13 + 100) = *(undefined4 *)(iVar13 + 0x5c);
              puVar28 = puVar21;
            }
            __this_10.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_10.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_10.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_10.m_TimeDelta = (float)in_stack_fffffcec;
            __this_10.m_TapCount = in_stack_fffffcf0;
            __this_10.m_Phase = in_stack_fffffcf4;
            __this_10.m_Position.x = 0.0;
            __this_10.m_FingerId = (int)&UStack_108;
            __this_10.m_RawPosition.x = (float)extraout_r3_15;
            __this_10.m_Position.y = (float)puVar28;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_10,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x7c)) {
              *(undefined4 *)(iVar13 + 0x7c) = 0xffffffff;
              if (*(int *)(iVar13 + 0x1c) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar13 + 0x1c) + 0x10) = 3;
            }
            __this_11.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_11.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_11.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_11.m_TimeDelta = (float)in_stack_fffffcec;
            __this_11.m_TapCount = in_stack_fffffcf0;
            __this_11.m_Phase = in_stack_fffffcf4;
            __this_11.m_Position.x = 0.0;
            __this_11.m_FingerId = (int)&UStack_108;
            __this_11.m_RawPosition.x = (float)extraout_r3_16;
            __this_11.m_Position.y = (float)extraout_r2_11;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_11,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x80)) {
              *(undefined4 *)(iVar13 + 0x80) = 0xffffffff;
              if (*(int *)(iVar13 + 0x20) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar13 + 0x20) + 0x10) = 3;
            }
            goto LAB_000e6722;
          }
          if ((extraout_r0_01 < fVar14) || (iVar23 == iVar35)) {
            fVar42 = fStack_110 / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x68) = fVar42;
            fVar37 = fStack_10c / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x6c) = fVar37;
            if (fVar14 <= extraout_r0_01) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s3_05,fVar37),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,fVar42),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar37 == 0.0) {
                  *(undefined8 *)(iVar13 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar13 + 0x68) = fVar42 / (float)uVar39;
                  if (iVar13 == 0) goto LAB_000e6c6a;
                  if (0.0 < fVar37) {
                    uVar7 = uVar10;
                  }
                  *(undefined4 *)(iVar13 + 0x6c) = uVar7;
                }
              }
              else {
                *(float *)(iVar13 + 0x6c) = fVar37 / (float)uVar43;
                if (iVar13 == 0) goto LAB_000e6c6a;
                if (0.0 < fVar42) {
                  uVar7 = uVar10;
                }
                *(undefined4 *)(iVar13 + 0x68) = uVar7;
              }
            }
            __this_12.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_12.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_12.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_12.m_TimeDelta = (float)in_stack_fffffcec;
            __this_12.m_TapCount = in_stack_fffffcf0;
            __this_12.m_Phase = in_stack_fffffcf4;
            __this_12.m_Position.x = 0.0;
            __this_12.m_FingerId = (int)&UStack_108;
            __this_12.m_RawPosition.x = (float)extraout_r3_08;
            __this_12.m_Position.y = (float)extraout_r2_04;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_12,in_stack_fffffcf8);
            *(int *)(iVar13 + 0x74) = iVar23;
            iVar23 = *(int *)(iVar13 + 8);
            if (iVar23 != 0) goto LAB_000e671e;
            goto LAB_000e6c72;
          }
          pUVar31 = &UStack_108;
          if (*(int *)(iVar13 + 0x1c) == 0) goto LAB_000e6c6a;
          uVar34 = *(uint *)(*(int *)(iVar13 + 0x1c) + 0x10);
          bVar6 = uVar34 == 1;
          if (bVar6) {
            uVar34 = (uint)*(byte *)(iVar13 + 0xa1);
          }
          uVar7 = extraout_r2_04;
          uVar29 = extraout_r3_08;
          pUVar31 = &UStack_1a8;
          if (bVar6 && uVar34 == 0) {
            __this_13.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_13.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_13.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_13.m_TimeDelta = (float)in_stack_fffffcec;
            __this_13.m_TapCount = in_stack_fffffcf0;
            __this_13.m_Phase = in_stack_fffffcf4;
            __this_13.m_Position.x = 0.0;
            __this_13.m_FingerId = (int)&UStack_108;
            __this_13.m_RawPosition.x = (float)extraout_r3_08;
            __this_13.m_Position.y = (float)extraout_r2_04;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_13,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x7c)) {
              __this_17.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_17.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_17.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_17.m_TimeDelta = (float)in_stack_fffffcec;
              __this_17.m_TapCount = in_stack_fffffcf0;
              __this_17.m_Phase = in_stack_fffffcf4;
              __this_17.m_Position.x = (float)&UStack_108;
              __this_17.m_FingerId = (int)auStack_208;
              __this_17.m_Position.y = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
              __this_17.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_17,in_stack_fffffcf8);
              if (*(int *)(iVar13 + 0x1c) == 0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_208[0]),
                                      CONCAT44(extraout_s3_06,
                                               *(undefined4 *)(*(int *)(iVar13 + 0x1c) + 8)),2,0x20)
              ;
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar13 + 0x28)),uVar39,2,
                                       0x20);
              *(int *)(iVar13 + 0x30) = (int)uVar39;
              __this_18.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_18.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_18.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_18.m_TimeDelta = (float)in_stack_fffffcec;
              __this_18.m_TapCount = in_stack_fffffcf0;
              __this_18.m_Phase = in_stack_fffffcf4;
              __this_18.m_Position.x = (float)&UStack_108;
              __this_18.m_FingerId = (int)auStack_210;
              __this_18.m_Position.y = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
              __this_18.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_18,in_stack_fffffcf8);
              fVar14 = UVar1.y;
              iVar23 = *(int *)(iVar13 + 0x1c);
              if (iVar23 == 0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_06;
              uVar29 = extraout_r3_11;
              uVar10 = uStack_20c;
              uVar38 = extraout_s3_07;
            }
            else {
              __this_14.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_14.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_14.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_14.m_TimeDelta = (float)in_stack_fffffcec;
              __this_14.m_TapCount = in_stack_fffffcf0;
              __this_14.m_Phase = in_stack_fffffcf4;
              __this_14.m_Position.x = 0.0;
              __this_14.m_FingerId = (int)&UStack_108;
              __this_14.m_RawPosition.x = (float)extraout_r3_09;
              __this_14.m_Position.y = (float)extraout_r2_05;
              iVar23 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffcf8);
              uVar7 = extraout_r2_12;
              uVar29 = extraout_r3_19;
              if (iVar23 != *(int *)(iVar13 + 0x80)) goto LAB_000e644c;
              __this_15.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_15.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_15.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_15.m_TimeDelta = (float)in_stack_fffffcec;
              __this_15.m_TapCount = in_stack_fffffcf0;
              __this_15.m_Phase = in_stack_fffffcf4;
              __this_15.m_Position.x = (float)&UStack_108;
              __this_15.m_FingerId = (int)auStack_218;
              __this_15.m_Position.y = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
              __this_15.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_15,in_stack_fffffcf8);
              if (*(int *)(iVar13 + 0x20) == 0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_218[0]),
                                      CONCAT44(extraout_s3_11,
                                               *(undefined4 *)(*(int *)(iVar13 + 0x20) + 8)),2,0x20)
              ;
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar13 + 0x28)),uVar39,2,
                                       0x20);
              *(int *)(iVar13 + 0x30) = (int)uVar39;
              __this_16.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_16.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_16.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_16.m_TimeDelta = (float)in_stack_fffffcec;
              __this_16.m_TapCount = in_stack_fffffcf0;
              __this_16.m_Phase = in_stack_fffffcf4;
              __this_16.m_Position.x = (float)&UStack_108;
              __this_16.m_FingerId = (int)auStack_220;
              __this_16.m_Position.y = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
              __this_16.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_16,in_stack_fffffcf8);
              fVar14 = UVar1.y;
              iVar23 = *(int *)(iVar13 + 0x20);
              if (iVar23 == 0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_13;
              uVar29 = extraout_r3_21;
              uVar10 = uStack_21c;
              uVar38 = extraout_s3_12;
            }
            uVar39 = FloatVectorSub(CONCAT44(fVar14,uVar10),
                                    CONCAT44(uVar38,*(undefined4 *)(iVar23 + 0xc)),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(uVar38,0x3e23d70a),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(fVar14,*(undefined4 *)(iVar13 + 0x28)),uVar39,2,0x20);
            *(int *)(iVar13 + 0x34) = (int)uVar39;
          }
LAB_000e644c:
          if (*(int *)(iVar13 + 0x7c) == -1) {
            __this_19.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_19.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_19.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_19.m_TimeDelta = (float)in_stack_fffffcec;
            __this_19.m_TapCount = in_stack_fffffcf0;
            __this_19.m_Phase = in_stack_fffffcf4;
            __this_19.m_Position.x = 0.0;
            __this_19.m_FingerId = (int)&UStack_108;
            __this_19.m_RawPosition.x = (float)uVar29;
            __this_19.m_Position.y = (float)uVar7;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_19,in_stack_fffffcf8);
            *(int *)(iVar13 + 0x7c) = iVar23;
            uVar7 = extraout_r2_14;
            uVar34 = extraout_r3_22;
            uVar29 = extraout_r3_22;
            if (iVar23 != -1) goto LAB_000e6468;
          }
          else {
LAB_000e6468:
            __this_20.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_20.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_20.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_20.m_TimeDelta = (float)in_stack_fffffcec;
            __this_20.m_TapCount = in_stack_fffffcf0;
            __this_20.m_Phase = in_stack_fffffcf4;
            __this_20.m_Position.x = 0.0;
            __this_20.m_FingerId = (int)&UStack_108;
            __this_20.m_RawPosition.x = (float)uVar29;
            __this_20.m_Position.y = (float)uVar7;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffcf8);
            uVar7 = extraout_r2_15;
            uVar34 = extraout_r3_23;
            if (iVar23 != *(int *)(iVar13 + 0x7c)) {
              __this_21.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_21.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_21.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_21.m_TimeDelta = (float)in_stack_fffffcec;
              __this_21.m_TapCount = in_stack_fffffcf0;
              __this_21.m_Phase = in_stack_fffffcf4;
              __this_21.m_Position.x = 0.0;
              __this_21.m_FingerId = (int)&UStack_108;
              __this_21.m_RawPosition.x = (float)extraout_r3_23;
              __this_21.m_Position.y = (float)extraout_r2_15;
              iVar23 = UnityEngine.Touch::get_fingerId(__this_21,in_stack_fffffcf8);
              *(int *)(iVar13 + 0x80) = iVar23;
              uVar7 = extraout_r2_16;
              uVar34 = extraout_r3_24;
            }
          }
          __this_22.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_22.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_22.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_22.m_TimeDelta = (float)in_stack_fffffcec;
          __this_22.m_TapCount = in_stack_fffffcf0;
          __this_22.m_Phase = in_stack_fffffcf4;
          __this_22.m_Position.x = 0.0;
          __this_22.m_FingerId = (int)&UStack_108;
          __this_22.m_RawPosition.x = (float)uVar34;
          __this_22.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_fingerId(__this_22,in_stack_fffffcf8);
          uVar7 = extraout_r2_17;
          uVar34 = extraout_r3_25;
          if (iVar23 == *(int *)(iVar13 + 0x7c)) {
            iVar23 = *(int *)(iVar13 + 0x1c);
            if (iVar23 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar23 + 0x10) = 1;
            __this_23.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_23.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_23.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_23.m_TimeDelta = (float)in_stack_fffffcec;
            __this_23.m_TapCount = in_stack_fffffcf0;
            __this_23.m_Phase = in_stack_fffffcf4;
            __this_23.m_Position.x = (float)&UStack_108;
            __this_23.m_FingerId = (int)&uStack_228;
            __this_23.m_Position.y = (float)(int)((ulonglong)extraout_r3_25 << 0x20);
            __this_23.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_25 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_23,in_stack_fffffcf8);
            *(undefined4 *)(iVar23 + 8) = uStack_228;
            *(undefined4 *)(iVar23 + 0xc) = uStack_224;
            uVar7 = extraout_r2_18;
            uVar34 = extraout_r3_26;
          }
          __this_24.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_24.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_24.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_24.m_TimeDelta = (float)in_stack_fffffcec;
          __this_24.m_TapCount = in_stack_fffffcf0;
          __this_24.m_Phase = in_stack_fffffcf4;
          __this_24.m_Position.x = 0.0;
          __this_24.m_FingerId = (int)&UStack_108;
          __this_24.m_RawPosition.x = (float)uVar34;
          __this_24.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_fingerId(__this_24,in_stack_fffffcf8);
          uVar34 = extraout_r3_27;
          if (iVar23 == *(int *)(iVar13 + 0x80)) {
            iVar23 = *(int *)(iVar13 + 0x20);
            if (iVar23 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar23 + 0x10) = 1;
            __this_25.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_25.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_25.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_25.m_TimeDelta = (float)in_stack_fffffcec;
            __this_25.m_TapCount = in_stack_fffffcf0;
            __this_25.m_Phase = in_stack_fffffcf4;
            __this_25.m_Position.x = (float)&UStack_108;
            __this_25.m_FingerId = (int)&uStack_230;
            __this_25.m_Position.y = (float)(int)((ulonglong)extraout_r3_27 << 0x20);
            __this_25.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_27 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_25,in_stack_fffffcf8);
            *(undefined4 *)(iVar23 + 8) = uStack_230;
            *(undefined4 *)(iVar23 + 0xc) = uStack_22c;
            uVar34 = extraout_r3_28;
          }
          __this_26.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_26.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_26.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_26.m_TimeDelta = (float)in_stack_fffffcec;
          __this_26.m_TapCount = in_stack_fffffcf0;
          __this_26.m_Phase = in_stack_fffffcf4;
          __this_26.m_Position.x = (float)&UStack_108;
          __this_26.m_FingerId = (int)auStack_238;
          __this_26.m_Position.y = (float)(int)((ulonglong)uVar34 << 0x20);
          __this_26.m_RawPosition.x = (float)(int)(((ulonglong)uVar34 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_26,in_stack_fffffcf8);
          in_stack_fffffce0 = *(undefined4 *)(iVar13 + 0x58);
          in_stack_fffffce4 = *(undefined4 *)(iVar13 + 0x5c);
          in_stack_fffffce8 = 0;
          b.y = extraout_s3_13;
          b.x = extraout_s2_05;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_240,UVar1,b,(void *)0x0);
          fStack_11c = fStack_23c;
          pvStack_120 = pvStack_240;
          fVar14 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_120);
          uVar39 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar13 + 0x70));
          UVar2.y = extraout_s1_08;
          UVar2.x = fVar14;
          UnityEngine.Vector2::get_sqrMagnitude(UVar2,&pvStack_120);
          iVar24 = *(int *)(iVar13 + 0x78);
          uVar43 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar13 + 0x70)),uVar40,2,
                                   0x20);
          unaff_d15 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar39 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_06 < (float)uVar39;
          __this_27.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_27.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_27.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_27.m_TimeDelta = (float)in_stack_fffffcec;
          __this_27.m_TapCount = in_stack_fffffcf0;
          __this_27.m_Phase = in_stack_fffffcf4;
          __this_27.m_Position.x = 0.0;
          __this_27.m_FingerId = (int)&UStack_108;
          __this_27.m_RawPosition.x = (float)extraout_r3_29;
          __this_27.m_Position.y = (float)extraout_r2_19;
          iVar23 = UnityEngine.Touch::get_fingerId(__this_27,in_stack_fffffcf8);
          if ((iVar24 != iVar23) && ((float)unaff_d15 <= (float)extraout_r0_05)) goto LAB_000e6722;
          pUVar31 = extraout_r0_05;
          if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 1;
          if ((float)unaff_d15 <= (float)extraout_r0_05) {
            __this_28.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_28.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_28.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_28.m_TimeDelta = (float)in_stack_fffffcec;
            __this_28.m_TapCount = in_stack_fffffcf0;
            __this_28.m_Phase = in_stack_fffffcf4;
            __this_28.m_Position.x = (float)&UStack_108;
            __this_28.m_FingerId = (int)auStack_250;
            __this_28.m_Position.y = (float)(int)((ulonglong)extraout_r3_30 << 0x20);
            __this_28.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_28,in_stack_fffffcf8);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_06;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_258,UVar1,b_00,(void *)0x0);
            fStack_12c = fStack_254;
            fStack_130 = fStack_258;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_260);
            a.y = UVar1.y;
            a.x = *(float *)(iVar13 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_268,a,d_00,(void *)0x0);
            in_stack_fffffce8 = 0;
            b_01.y = extraout_s3_16;
            b_01.x = extraout_s2_07;
            in_stack_fffffce0 = uStack_268;
            in_stack_fffffce4 = uStack_264;
            UVar1 = UnityEngine.Vector2::op_Addition(&uStack_270,UVar1,b_01,(void *)0x0);
            *puVar21 = uStack_270;
            *(undefined4 *)(iVar13 + 100) = uStack_26c;
            uVar7 = *(undefined4 *)(iVar13 + 0x30);
            UnityEngine.Mathf::Sign((void *)0x0,UVar1.x,pvStack_120);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                     CONCAT44(extraout_s3_17,*(undefined4 *)(iVar13 + 0x70)),2,0x20)
            ;
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s3_17,0x3bc49ba6),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iVar13 + 0x28)),uVar39,
                                     2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar7),uVar39,2);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            puVar28 = extraout_r2_20;
            uVar7 = extraout_r3_33;
          }
          else {
            uVar7 = *(undefined4 *)(iVar13 + 0x30);
            in_stack_fffffce0 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,value_00,min_01,max_01,pvStack_120);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                     CONCAT44(extraout_s3_14,0x3b03126f),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_10,*(undefined4 *)(iVar13 + 0x28)),
                                     2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar7),uVar39,2);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            __this_29.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_29.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_29.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_29.m_TimeDelta = (float)in_stack_fffffcec;
            __this_29.m_TapCount = in_stack_fffffcf0;
            __this_29.m_Phase = in_stack_fffffcf4;
            __this_29.m_Position.x = (float)&UStack_108;
            __this_29.m_FingerId = (int)&uStack_248;
            __this_29.m_Position.y = (float)(int)((ulonglong)extraout_r3_31 << 0x20);
            __this_29.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_29,in_stack_fffffcf8);
            *puVar21 = uStack_248;
            *(undefined4 *)(iVar13 + 100) = uStack_244;
            uVar7 = extraout_r3_32;
          }
        }
        __this_35.m_PositionDelta.x = (float)in_stack_fffffce4;
        __this_35.m_RawPosition.y = (float)in_stack_fffffce0;
        __this_35.m_PositionDelta.y = (float)in_stack_fffffce8;
        __this_35.m_TimeDelta = (float)in_stack_fffffcec;
        __this_35.m_TapCount = in_stack_fffffcf0;
        __this_35.m_Phase = in_stack_fffffcf4;
        __this_35.m_Position.x = 0.0;
        __this_35.m_FingerId = (int)&UStack_108;
        __this_35.m_RawPosition.x = (float)uVar7;
        __this_35.m_Position.y = (float)puVar28;
        iVar23 = UnityEngine.Touch::get_fingerId(__this_35,in_stack_fffffcf8);
        *(int *)(iVar13 + 0x78) = iVar23;
      }
LAB_000e6722:
      pUVar31 = pUVar30;
      if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
         (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
         pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6a;
      func_0x00e97d5c(&UStack_1a8,6);
      iVar23 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
      if (iVar23 == 0x11) {
LAB_000e677a:
        if (bVar6) {
LAB_000e67bc:
          if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
             (pSVar20 = (Sniper *)Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
             pSVar20 == (Sniper *)0x0)) goto LAB_000e6c6a;
          uVar34 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
          if ((*(byte *)((int)pSVar20->klass + 0xa8) < uVar34) ||
             ((*(int *)(*(int *)((int)pSVar20->klass + 0x58) + uVar34 * 4 + -4) != *(int *)puVar5 ||
              (pSVar20 == (Sniper *)0x0)))) goto LAB_000e6c6a;
          Sniper::isAiming(pSVar20,(void *)0x0);
          *(undefined8 *)(iVar13 + 0x30) = 0;
        }
      }
      else {
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar23 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if (iVar23 == 0x12) goto LAB_000e677a;
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar23 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if ((iVar23 == 0x29) && (!(bool)(bVar6 ^ 1))) goto LAB_000e67bc;
      }
      iVar23 = *(int *)(iVar13 + 0x2c);
      if (iVar23 == 0) goto LAB_000e6c6a;
      if (*(UnityEngine_Touch **)(iVar23 + 0xc) <= pUVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = (UnityEngine_Touch *)((int)&pUVar30->m_FingerId + 1);
      piVar22 = (int *)(iVar23 + iVar18);
      iVar18 = iVar18 + 0x28;
      *piVar22 = UStack_108.m_FingerId;
      piVar22[1] = (int)UStack_108.m_Position.x;
      piVar22[2] = (int)UStack_108.m_Position.y;
      piVar22[3] = (int)UStack_108.m_RawPosition.x;
      piVar22[8] = UStack_108.m_TapCount;
      piVar22[9] = UStack_108.m_Phase;
      *(ulonglong *)(piVar22 + 4) =
           CONCAT44(UStack_108.m_PositionDelta.x,UStack_108.m_RawPosition.y);
      *(ulonglong *)(piVar22 + 6) = CONCAT44(UStack_108.m_TimeDelta,UStack_108.m_PositionDelta.y);
      goto LAB_000e5ef0;
    }
    uStack_17c = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    __this_38.y = (float)extraout_s1;
    __this_38.x = (float)extraout_s0;
    __this_38.z = extraout_s2;
    UnityEngine.Vector3::_ctor
              (__this_38,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_180);
    *(undefined4 *)(iVar13 + 0x18) = uStack_178;
    *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_17c,uStack_180);
    if (*(char *)(iVar13 + 0xa4) == '\0') {
      if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 0;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_00;
      uVar10 = extraout_s3;
    }
    else {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d528,(void *)0x0);
      if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 1;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_01;
      uVar10 = extraout_s3_00;
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = UnityEngine.Input::GetButton
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d900,(void *)0x0);
    if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
    *(bool *)(*(int *)(iVar13 + 8) + 8) = bVar6;
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd48,(void *)0x0);
    fVar14 = UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd44,(void *)0x0)
    ;
    uStack_170 = 0;
    uStack_174 = 0;
    uStack_16c = 0;
    __this_37.y = (float)extraout_s1_14;
    __this_37.x = fVar14;
    __this_37.z = extraout_s2_09;
    UnityEngine.Vector3::_ctor
              (__this_37,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_174);
    *(undefined4 *)(iVar13 + 0x18) = uStack_16c;
    *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_170,uStack_174);
    pUVar32 = unaff_r6;
    uVar7 = extraout_s1_15;
    uVar10 = extraout_s3_19;
  }
LAB_000e6954:
  pUVar31 = (UnityEngine_Touch *)(iVar13 + 0x10);
  uVar41 = FloatVectorAbsolute(CONCAT44(uVar7,*(float *)(iVar13 + 0x10)),4);
  iVar18 = *(int *)(iVar13 + 8);
  uVar40 = FloatVectorAbsolute(CONCAT44(uVar10,*(float *)(iVar13 + 0x18)),4);
  if ((float)uVar41 <= (float)uVar40) {
    if (iVar18 != 0) {
      if (*(float *)(iVar13 + 0x18) <= 0.0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar18 != 0) {
    if (*(float *)(iVar13 + 0x10) <= 0.0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar18 + 0x18) = uVar7;
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (__this_45 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_45 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsVSMode(__this_45,(void *)0x0);
      if ((bVar6) &&
         (__this_39.y = (float)extraout_s1_16, __this_39.x = (float)extraout_s0_00,
         __this_39.z = extraout_s2_10, UnityEngine.Vector3::get_magnitude(__this_39,pUVar31),
         0.0 < extraout_r0_11)) {
        fVar14 = *(float *)(iVar13 + 0x10);
        __this_40.y = extraout_r0_11;
        __this_40.x = extraout_r0_11;
        __this_40.z = extraout_s2_11;
        UnityEngine.Vector3::get_magnitude(__this_40,pUVar31);
        fVar14 = fVar14 / extraout_r0_12;
        *(float *)(iVar13 + 0x10) = fVar14;
        fVar42 = *(float *)(iVar13 + 0x18);
        __this_41.y = extraout_r0_12;
        __this_41.x = fVar14;
        __this_41.z = extraout_s2_12;
        UnityEngine.Vector3::get_magnitude(__this_41,pUVar31);
        fVar42 = fVar42 / extraout_r0_13;
        *(float *)(iVar13 + 0x18) = fVar42;
        uVar7 = extraout_s2_13;
        if (fVar42 < 0.0) {
          uVar7 = 0x3f666666;
        }
        uVar40 = FloatVectorMult(CONCAT44(extraout_r0_13,fVar42),CONCAT44(extraout_s3_20,uVar7),2,
                                 0x20);
        *(int *)(iVar13 + 0x18) = (int)uVar40;
      }
      __this_46 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_46 != (UnityEngine_Camera *)0x0) {
        __this_47 = (ThirdPersonStandardCameraScript *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_46,*(void **)PTR_DAT_0127ca88);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 != (GameApp *)0x0) &&
            (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0)) &&
           (pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0), pLVar16 != (LocalPlayer *)0x0)) {
          pUVar32 = (UnityEngine_Touch *)0x0;
          pUVar25 = Player::GetTransform((Player *)pLVar16,(void *)0x0);
          if (__this_47 != (ThirdPersonStandardCameraScript *)0x0) {
            fVar14 = ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_47,(void *)0x0);
            uStack_284 = 0;
            UStack_294.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_280 = 0;
            __this_42.y = (float)extraout_s1_17;
            __this_42.x = fVar14;
            __this_42.z = extraout_s2_14;
            UnityEngine.Vector3::_ctor
                      (__this_42,x_02,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),
                       &UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar25 != (UnityEngine_Transform *)0x0) {
              eulerAngles.y = (float)extraout_s1_18;
              eulerAngles.x = (float)extraout_s0_01;
              eulerAngles.z = extraout_s2_15;
              UnityEngine.Transform::Rotate
                        (pUVar25,eulerAngles,UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar11 != (GameApp *)0x0) &&
                  (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0
                  )) && ((pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0),
                         pLVar16 != (LocalPlayer *)0x0 &&
                         (pUVar25 = Player::GetTransform((Player *)pLVar16,(void *)0x0),
                         pUVar25 != (UnityEngine_Transform *)0x0)))) {
                direction.y = (float)extraout_s1_19;
                direction.x = (float)extraout_s0_02;
                direction.z = extraout_s2_16;
                UnityEngine.Transform::TransformDirection(&UStack_294,direction,pUVar25);
                *(int *)(iVar13 + 0x18) = UStack_294.m_UnityRuntimeReferenceData.instanceID;
                pUVar31->m_FingerId = (int)UStack_294.klass;
                (pUVar31->m_Position).x = (float)UStack_294.monitor;
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                   pGVar15 != (GameWorld *)0x0)) {
                  pUVar32 = (UnityEngine_Touch *)0x0;
                  pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
                  if (pLVar16 != (LocalPlayer *)0x0) {
                    pUVar25 = Player::GetTransform((Player *)pLVar16,(void *)0x0);
                    fVar14 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                       (__this_47,(void *)0x0);
                    uStack_29c = 0;
                    pvStack_2a0 = (void *)0x0;
                    uStack_298 = 0;
                    __this_43.y = (float)extraout_s1_20;
                    __this_43.x = fVar14;
                    __this_43.z = extraout_s2_17;
                    UnityEngine.Vector3::_ctor
                              (__this_43,x_03,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),&pvStack_2a0);
                    if (pUVar25 != (UnityEngine_Transform *)0x0) {
                      eulerAngles_00.y = (float)extraout_s1_21;
                      eulerAngles_00.x = (float)extraout_s0_03;
                      eulerAngles_00.z = extraout_s2_18;
                      UnityEngine.Transform::Rotate(pUVar25,eulerAngles_00,pvStack_2a0);
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar11 != (GameApp *)0x0) &&
                         (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                         pGVar15 != (GameWorld *)0x0)) {
                        iVar18 = GameWorld::get_State(pGVar15,(void *)0x0);
                        if (iVar18 != 1) {
                          pUVar32 = *(UnityEngine_Touch **)(iVar13 + 0x10);
                          UVar3 = UnityEngine.Vector3::get_down(auStack_2ac,(void *)0x0);
                          UVar3 = UnityEngine.Vector3::op_Multiply
                                            (auStack_2b8,UVar3,d_01,(void *)0x0);
                          b_05.y = (undefined4)extraout_d2_04;
                          b_05.x = (float)extraout_s3_21;
                          b_05.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                          UnityEngine.Vector3::op_Addition(&uStack_2c4,UVar3,b_05,(void *)0x0);
                          *(undefined4 *)(iVar13 + 0x18) = uStack_2bc;
                          pUVar31->m_FingerId = (undefined4)uStack_2c4;
                          (pUVar31->m_Position).x = (float)uStack_2c4._4_4_;
                        }
                        iVar18 = *(int *)(iVar13 + 8);
                        uVar40 = *(undefined8 *)pUVar31;
                        if (iVar18 != 0) {
                          *(undefined4 *)(iVar18 + 0x14) = *(undefined4 *)(iVar13 + 0x18);
                          *(undefined8 *)(iVar18 + 0xc) = uVar40;
                          *(undefined8 *)(iVar13 + 0x30) = 0;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000e6c6a:
  func_0x00e899f0();
  pUVar30 = pUVar31;
  unaff_r6 = pUVar32;
LAB_000e6c6e:
  func_0x00e899f0();
  pUVar32 = unaff_r6;
LAB_000e6c72:
  iVar13 = func_0x00e899f0();
  pUVar30[2].m_PositionDelta.x = (float)pUVar32;
  if (cRam0141ccc0 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    cRam0141ccc0 = '\x01';
  }
  pSVar26 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
  System.Collections.ArrayList::_ctor(pSVar26,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar13 + 0x14) = pSVar26;
  pSVar26 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar26,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar13 + 0x18) = pSVar26;
  return;
}



// void InputController__Process (InputController_o* __this, const MethodInfo* method);
// RVA 0xe18bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Process(InputController *__this,void *method)

{
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Touch __this_10;
  UnityEngine_Touch __this_11;
  UnityEngine_Touch __this_12;
  UnityEngine_Touch __this_13;
  UnityEngine_Touch __this_14;
  UnityEngine_Touch __this_15;
  UnityEngine_Touch __this_16;
  UnityEngine_Touch __this_17;
  UnityEngine_Touch __this_18;
  UnityEngine_Touch __this_19;
  UnityEngine_Touch __this_20;
  UnityEngine_Touch __this_21;
  UnityEngine_Touch __this_22;
  UnityEngine_Touch __this_23;
  UnityEngine_Touch __this_24;
  UnityEngine_Touch __this_25;
  UnityEngine_Touch __this_26;
  UnityEngine_Touch __this_27;
  UnityEngine_Touch __this_28;
  UnityEngine_Touch __this_29;
  UnityEngine_Touch __this_30;
  UnityEngine_Touch __this_31;
  UnityEngine_Touch __this_32;
  UnityEngine_Touch __this_33;
  UnityEngine_Touch __this_34;
  UnityEngine_Touch __this_35;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_36;
  UnityEngine_Vector2 a_00;
  UnityEngine_Vector3 __this_37;
  UnityEngine_Vector3 __this_38;
  UnityEngine_Vector3 __this_39;
  UnityEngine_Vector3 __this_40;
  UnityEngine_Vector3 __this_41;
  UnityEngine_Vector3 __this_42;
  UnityEngine_Vector3 eulerAngles;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 __this_43;
  UnityEngine_Vector3 eulerAngles_00;
  UnityEngine_Rect __this_44;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 b_02;
  UnityEngine_Vector2 b_03;
  UnityEngine_Vector2 b_04;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  InputInfo *pIVar8;
  UserStateUI *pUVar9;
  UserStateUI_JoyStickUI *pUVar10;
  float extraout_r0;
  System_String *pSVar11;
  GameApp *pGVar12;
  UserState *__this_45;
  Weapon *pWVar13;
  Sniper *pSVar14;
  UnityEngine_Vector2 *pUVar15;
  int *piVar16;
  int iVar17;
  float extraout_r0_00;
  int iVar18;
  float max;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  TouchInfo *pTVar19;
  undefined4 extraout_r0_03;
  UnityEngine_Touch *extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  GameMode *__this_46;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  UnityEngine_Camera *__this_47;
  ThirdPersonStandardCameraScript *__this_48;
  GameWorld *pGVar20;
  LocalPlayer *pLVar21;
  UnityEngine_Transform *pUVar22;
  int iVar23;
  System_Collections_ArrayList *pSVar24;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  UnityEngine_Vector2 *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  UnityEngine_Vector2 *extraout_r2_20;
  UnityEngine_Vector2 *pUVar25;
  uint uVar26;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 uVar27;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint uVar28;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  uint extraout_r3_26;
  uint extraout_r3_27;
  uint extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  uint extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  UnityEngine_Touch *pUVar29;
  UnityEngine_Touch *pUVar30;
  float *__this_49;
  void *pvVar31;
  UnityEngine_Vector2 *unaff_r6;
  UnityEngine_Vector2 *pUVar32;
  int iVar33;
  undefined4 extraout_s0;
  float value;
  float fVar34;
  float f;
  float value_00;
  float fVar35;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float min_00;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  float min_01;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float min_02;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float extraout_s2;
  float max_00;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar36;
  float extraout_s2_03;
  float d;
  float extraout_s2_04;
  float extraout_s2_05;
  float max_01;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float max_02;
  float extraout_s2_08;
  float extraout_s2_09;
  float fVar37;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  undefined4 extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 uVar38;
  float extraout_s3_13;
  undefined4 extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  undefined4 extraout_s3_17;
  float x_00;
  undefined4 extraout_s3_18;
  float x_01;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float x_02;
  float x_03;
  float d_01;
  undefined4 extraout_s3_21;
  undefined8 extraout_d2;
  UnityEngine_Vector2 point;
  undefined8 uVar39;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 uVar40;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 uVar41;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float fVar42;
  undefined8 unaff_d15;
  undefined8 uVar43;
  UnityEngine_Vector3 b_05;
  float in_stack_fffffd60;
  float in_stack_fffffd64;
  undefined4 in_stack_fffffd68;
  undefined4 in_stack_fffffd6c;
  undefined4 in_stack_fffffd70;
  undefined4 in_stack_fffffd74;
  void *in_stack_fffffd78;
  undefined8 uStack_244;
  float fStack_23c;
  undefined1 auStack_238 [12];
  undefined1 auStack_22c [12];
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  undefined1 auStack_1e0 [8];
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1d0 [8];
  float fStack_1c8;
  float fStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [8];
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined4 auStack_198 [2];
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 auStack_188 [2];
  float afStack_180 [2];
  float fStack_178;
  float fStack_174;
  undefined1 auStack_170 [8];
  float fStack_168;
  float fStack_164;
  undefined1 auStack_160 [8];
  float afStack_158 [2];
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  UnityEngine_Touch UStack_128;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Touch UStack_88;
  
  if (cRam0141ccbc == '\0') {
    uVar7 = func_0x00e8e7f8(0x4d);
    unaff_r6 = (UnityEngine_Vector2 *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar7;
    uVar7 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar7;
    uVar7 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar7;
  }
  UStack_88.m_PositionDelta.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_88.m_PositionDelta.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_88.m_TimeDelta = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar32 = (UnityEngine_Vector2 *)&UStack_88.m_RawPosition.y;
  fStack_8c = 0.0;
  UStack_88.m_RawPosition.y = 0.0;
  UStack_88._0_8_ = (ulonglong)(uint)UStack_88.m_PositionDelta.x << 0x20;
  UStack_88.m_RawPosition.x = UStack_88.m_TimeDelta;
  UStack_88.m_Position.y = UStack_88.m_PositionDelta.y;
  uStack_94 = 0;
  fStack_9c = 0.0;
  fStack_a4 = 0.0;
  fStack_ac = 0.0;
  UStack_88.m_TapCount = 0;
  UStack_88.m_Phase = 0;
  fStack_90 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  fStack_a8 = 0.0;
  fStack_b0 = 0.0;
  pUVar29 = (UnityEngine_Touch *)pUVar32;
  if (__this->joyStickInit == false) {
    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar9 != (UserStateUI *)0x0) &&
       (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
       pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
      if (pUVar10->InitOK == false) {
        return;
      }
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar9 != (UserStateUI *)0x0) &&
         (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
         pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_b8,pUVar10)
        ;
        (__this->thumbCenterToScreen).x = (float)auStack_b8._0_4_;
        (__this->thumbCenterToScreen).y = (float)auStack_b8._4_4_;
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar9 != (UserStateUI *)0x0) &&
           (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
           pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
          UserStateUI.JoyStickUI::get_ShootJoyStickCenter
                    ((UserStateUI_JoyStickUI *)auStack_c0,pUVar10);
          unaff_r6 = &__this->shootThumbCenterToScreen;
          unaff_r6->x = (float)auStack_c0._0_4_;
          (__this->shootThumbCenterToScreen).y = (float)auStack_c0._4_4_;
          pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar9 != (UserStateUI *)0x0) &&
             (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
             pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
            UserStateUI.JoyStickUI::get_Radius(pUVar10,(void *)0x0);
            __this->thumbRadius = extraout_r0;
            __this->joyStickInit = true;
            fVar35 = unaff_r6->x;
            (__this->lastShootTouch).y = (__this->shootThumbCenterToScreen).y;
            puVar4 = PTR_DAT_0127c894;
            (__this->lastShootTouch).x = fVar35;
            fStack_c8 = (__this->thumbCenterToScreen).x;
            fStack_c4 = (__this->thumbCenterToScreen).y;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_c8);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f4,pvVar31,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
            fStack_d0 = unaff_r6->x;
            fStack_cc = (__this->shootThumbCenterToScreen).y;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_d0);
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f8,pvVar31,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
            fStack_d4 = __this->thumbRadius;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8fc,pvVar31,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (__this->bBlock != false) {
    UnityEngine.Vector2::get_zero(&fStack_dc,(void *)0x0);
    (__this->cameraRotation).x = fStack_dc;
    (__this->cameraRotation).y = fStack_d8;
    pIVar8 = __this->inputInfo;
    if (pIVar8 != (InputInfo *)0x0) {
      pIVar8->fire = false;
      pIVar8->moving = false;
      UnityEngine.Vector3::get_zero(&uStack_e8,(void *)0x0);
      (__this->moveDirection).z = fStack_e0;
      (__this->moveDirection).x = (float)(undefined4)uStack_e8;
      (__this->moveDirection).y = (float)uStack_e8._4_4_;
      return;
    }
    goto LAB_000e6c6e;
  }
  iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar23 == 8) ||
     (iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
     puVar4 = PTR_DAT_0127c758, iVar23 == 0xb)) {
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (__this_45 = GameApp::GetUserState(pGVar12,(void *)0x0), __this_45 == (UserState *)0x0))
    goto LAB_000e6c6e;
    bVar6 = UserState::GetBladePad(__this_45,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = pUVar32;
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar20 == (GameWorld *)0x0))
      goto LAB_000e6c6e;
      pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0);
      __this->player = (Player *)pLVar21;
      __this->touchX = 0.0;
      __this->touchY = 0.0;
      (__this->cameraRotation).x = 0.0;
      puVar4 = PTR_DAT_0127c758;
      (__this->cameraRotation).y = 0.0;
      pIVar8 = __this->inputInfo;
      if (pIVar8 == (InputInfo *)0x0) goto LAB_000e6c6e;
      pIVar8->fire = false;
      pIVar8->moving = false;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar23 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if (iVar23 == 0) {
        __this->thumbTouchFingerId = -1;
        __this->shootingTouchFingerId = -1;
        fVar35 = (__this->shootThumbCenterToScreen).x;
        (__this->lastShootTouch).y = (__this->shootThumbCenterToScreen).y;
        (__this->lastShootTouch).x = fVar35;
      }
      __this->sensitivityFactor = __this->initSensitivityFactor;
      if ((__this->player == (Player *)0x0) ||
         (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
      goto LAB_000e6c6e;
      func_0x00e97d5c(&UStack_128,6);
      iVar23 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
      if (iVar23 == 0x11) {
LAB_000e5e1e:
        if ((__this->player == (Player *)0x0) ||
           (pSVar14 = (Sniper *)Player::GetWeapon(__this->player,(void *)0x0),
           pSVar14 == (Sniper *)0x0)) goto LAB_000e6c6e;
        uVar26 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
        if ((*(byte *)((int)pSVar14->klass + 0xa8) < uVar26) ||
           ((*(int *)(*(int *)((int)pSVar14->klass + 0x58) + uVar26 * 4 + -4) !=
             *(int *)PTR_DAT_0127cca0 || (pSVar14 == (Sniper *)0x0)))) goto LAB_000e6c6e;
        Sniper::isAiming(pSVar14,(void *)0x0);
        uVar40 = FloatVectorMult(CONCAT44(extraout_s1_02,__this->initSensitivityFactor),
                                 0x3f0000003f000000,2,0x20);
        __this->sensitivityFactor = (float)uVar40;
      }
      else {
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_128,6);
        iVar23 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if (iVar23 == 0x12) goto LAB_000e5e1e;
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_128,6);
        iVar23 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if (iVar23 == 0x29) goto LAB_000e5e1e;
      }
      puVar5 = PTR_DAT_0127cca0;
      pUVar15 = &__this->lastShootTouch;
      iVar23 = 0x10;
      uVar40 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
      pUVar29 = (UnityEngine_Touch *)0x0;
      bVar6 = false;
      uVar41 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3e99999a);
LAB_000e5ef0:
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar17 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if ((iVar17 <= (int)pUVar29) || (pUVar29 == (UnityEngine_Touch *)0x2)) {
        fVar35 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max_00,(void *)__this->touchX);
        __this->touchX = extraout_r0_08;
        fVar35 = UnityEngine.Mathf::Clamp((void *)0x0,fVar35,min_02,max_02,(void *)__this->touchY);
        __this->touchY = extraout_r0_09;
        uStack_1f8 = 0;
        uStack_1fc = 0;
        fStack_1f4 = 0.0;
        UVar3.y = (float)extraout_s1_12;
        UVar3.x = fVar35;
        UVar3.z = extraout_s2_08;
        UnityEngine.Vector3::_ctor
                  (UVar3,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_1fc);
        (__this->moveDirection).z = fStack_1f4;
        (__this->moveDirection).x = (float)uStack_1fc;
        (__this->moveDirection).y = (float)uStack_1f8;
        pUVar32 = (UnityEngine_Vector2 *)0x0;
        uVar7 = extraout_s1_13;
        uVar27 = extraout_s3_18;
        goto LAB_000e6954;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::GetTouch(&UStack_128,(void *)0x0,(int)pUVar29,(void *)0x0);
      UStack_88._0_8_ = CONCAT44(UStack_128.m_Position.x,UStack_128.m_FingerId);
      UStack_88.m_RawPosition.y = UStack_128.m_RawPosition.y;
      UStack_88.m_PositionDelta.x = UStack_128.m_PositionDelta.x;
      UStack_88.m_PositionDelta.y = UStack_128.m_PositionDelta.y;
      UStack_88.m_TimeDelta = UStack_128.m_TimeDelta;
      UStack_88.m_Position.y = UStack_128.m_Position.y;
      UStack_88.m_RawPosition.x = UStack_128.m_RawPosition.x;
      UStack_88.m_TapCount = UStack_128.m_TapCount;
      UStack_88.m_Phase = UStack_128.m_Phase;
      __this_00.m_PositionDelta.x = in_stack_fffffd64;
      __this_00.m_RawPosition.y = in_stack_fffffd60;
      __this_00.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_00.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_00.m_TapCount = in_stack_fffffd70;
      __this_00.m_Phase = in_stack_fffffd74;
      __this_00.m_Position.x = (float)&UStack_88;
      __this_00.m_FingerId = (int)auStack_130;
      __this_00.m_Position.y = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Touch::get_position(__this_00,in_stack_fffffd78);
      __this_44.m_Width = (float)extraout_s2_00;
      __this_44.m_XMin = UVar1.x;
      __this_44.m_YMin = UVar1.y;
      __this_44.m_Height = extraout_s3_01;
      UnityEngine.Rect::Contains(__this_44,point,&__this->blockRect);
      __this_01.m_PositionDelta.x = in_stack_fffffd64;
      __this_01.m_RawPosition.y = in_stack_fffffd60;
      __this_01.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_01.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_01.m_TapCount = in_stack_fffffd70;
      __this_01.m_Phase = in_stack_fffffd74;
      __this_01.m_Position.x = (float)&UStack_88;
      __this_01.m_FingerId = (int)auStack_138;
      __this_01.m_Position.y = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_01,in_stack_fffffd78);
      in_stack_fffffd60 = (__this->thumbCenterToScreen).x;
      in_stack_fffffd64 = (__this->thumbCenterToScreen).y;
      in_stack_fffffd68 = 0;
      UVar1.y = extraout_s3_02;
      UVar1.x = extraout_s2_01;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_140,UVar2,UVar1,(void *)0x0);
      fStack_8c = fStack_13c;
      fStack_90 = fStack_140;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&fStack_90);
      unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),__this->thumbRadius);
      __this_02.m_PositionDelta.x = in_stack_fffffd64;
      __this_02.m_RawPosition.y = in_stack_fffffd60;
      __this_02.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_02.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_02.m_TapCount = in_stack_fffffd70;
      __this_02.m_Phase = in_stack_fffffd74;
      __this_02.m_Position.x = 0.0;
      __this_02.m_FingerId = (int)&UStack_88;
      __this_02.m_RawPosition.x = (float)extraout_r3_01;
      __this_02.m_Position.y = (float)extraout_r2;
      iVar17 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffd78);
      iVar33 = __this->thumbTouchFingerId;
      __this_03.m_PositionDelta.x = in_stack_fffffd64;
      __this_03.m_RawPosition.y = in_stack_fffffd60;
      __this_03.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_03.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_03.m_TapCount = in_stack_fffffd70;
      __this_03.m_Phase = in_stack_fffffd74;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&UStack_88;
      __this_03.m_RawPosition.x = (float)extraout_r3_02;
      __this_03.m_Position.y = (float)extraout_r2_00;
      iVar18 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffd78);
      pUVar30 = pUVar29;
      if (iVar18 != 0) {
        unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
        __this_04.m_PositionDelta.x = in_stack_fffffd64;
        __this_04.m_RawPosition.y = in_stack_fffffd60;
        __this_04.m_PositionDelta.y = (float)in_stack_fffffd68;
        __this_04.m_TimeDelta = (float)in_stack_fffffd6c;
        __this_04.m_TapCount = in_stack_fffffd70;
        __this_04.m_Phase = in_stack_fffffd74;
        __this_04.m_Position.x = 0.0;
        __this_04.m_FingerId = (int)&UStack_88;
        __this_04.m_RawPosition.x = (float)extraout_r3_03;
        __this_04.m_Position.y = (float)extraout_r2_01;
        iVar18 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffd78);
        fVar35 = -1.0;
        fVar37 = 1.0;
        fVar42 = (float)unaff_d15;
        pUVar25 = pUVar15;
        if (iVar18 == 2) {
          if ((extraout_r0_00 < fVar42) || (iVar17 == iVar33)) {
            fVar36 = fStack_90 / __this->thumbRadius;
            __this->touchX = fVar36;
            fVar34 = fStack_8c / __this->thumbRadius;
            __this->touchY = fVar34;
            if (fVar42 <= extraout_r0_00) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,fVar34),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s3_03,fVar36),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar34 == 0.0) {
                  __this->touchX = 0.0;
                  __this->touchY = 0.0;
                }
                else {
                  __this->touchX = fVar36 / (float)uVar39;
                  if (__this == (InputController *)0x0) goto LAB_000e6c6e;
                  if (0.0 < fVar34) {
                    fVar35 = fVar37;
                  }
                  __this->touchY = fVar35;
                }
              }
              else {
                __this->touchY = fVar34 / (float)uVar43;
                if (__this == (InputController *)0x0) goto LAB_000e6c6e;
                if (0.0 < fVar36) {
                  fVar35 = fVar37;
                }
                __this->touchX = fVar35;
              }
            }
            __this_30.m_PositionDelta.x = in_stack_fffffd64;
            __this_30.m_RawPosition.y = in_stack_fffffd60;
            __this_30.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_30.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_30.m_TapCount = in_stack_fffffd70;
            __this_30.m_Phase = in_stack_fffffd74;
            __this_30.m_Position.x = 0.0;
            __this_30.m_FingerId = (int)&UStack_88;
            __this_30.m_RawPosition.x = (float)extraout_r3_04;
            __this_30.m_Position.y = (float)extraout_r2_02;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_30,in_stack_fffffd78);
            __this->thumbTouchFingerId = iVar17;
            pIVar8 = __this->inputInfo;
            if (pIVar8 != (InputInfo *)0x0) {
LAB_000e671e:
              pIVar8->moving = true;
              goto LAB_000e6722;
            }
            goto LAB_000e6c6e;
          }
          __this_31.m_PositionDelta.x = in_stack_fffffd64;
          __this_31.m_RawPosition.y = in_stack_fffffd60;
          __this_31.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_31.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_31.m_TapCount = in_stack_fffffd70;
          __this_31.m_Phase = in_stack_fffffd74;
          __this_31.m_Position.x = (float)&UStack_88;
          __this_31.m_FingerId = (int)auStack_148;
          __this_31.m_Position.y = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_31.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_31,in_stack_fffffd78);
          in_stack_fffffd60 = (__this->shootThumbCenterToScreen).x;
          in_stack_fffffd64 = (__this->shootThumbCenterToScreen).y;
          in_stack_fffffd68 = 0;
          b_02.y = extraout_s3_04;
          b_02.x = extraout_s2_02;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_150,UVar1,b_02,(void *)0x0);
          uStack_94 = uStack_14c;
          pvStack_98 = pvStack_150;
          fVar35 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_98);
          uVar39 = CONCAT44(extraout_r0_00,__this->thumbRadius);
          __this_36.y = extraout_s1_04;
          __this_36.x = fVar35;
          UnityEngine.Vector2::get_sqrMagnitude(__this_36,&pvStack_98);
          uVar39 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar43 = FloatVectorMult(CONCAT44(min_00,__this->thumbRadius),uVar40,2,0x20);
          uVar43 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_01 < (float)uVar43;
          if ((float)uVar39 <= max) {
            iVar18 = __this->shootingTouchFingerId;
            __this_32.m_PositionDelta.x = in_stack_fffffd64;
            __this_32.m_RawPosition.y = in_stack_fffffd60;
            __this_32.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_32.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_32.m_TapCount = in_stack_fffffd70;
            __this_32.m_Phase = in_stack_fffffd74;
            __this_32.m_Position.x = 0.0;
            __this_32.m_FingerId = (int)&UStack_88;
            __this_32.m_RawPosition.x = (float)extraout_r3_05;
            __this_32.m_Position.y = (float)extraout_r2_03;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffd78);
            if (iVar18 != iVar17) goto LAB_000e6722;
            UnityEngine.Mathf::Sign((void *)0x0,f,pvStack_98);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                     CONCAT44(extraout_s3_08,__this->thumbRadius),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a)
                                     ,2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_07,__this->sensitivityFactor),uVar39,2,
                                     0x20);
            (__this->cameraRotation).x = (float)uVar39;
            __this_33.m_PositionDelta.x = in_stack_fffffd64;
            __this_33.m_RawPosition.y = in_stack_fffffd60;
            __this_33.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_33.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_33.m_TapCount = in_stack_fffffd70;
            __this_33.m_Phase = in_stack_fffffd74;
            __this_33.m_Position.x = (float)&UStack_88;
            __this_33.m_FingerId = (int)auStack_160;
            __this_33.m_Position.y = (float)(int)((ulonglong)extraout_r3_17 << 0x20);
            __this_33.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_17 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_33,in_stack_fffffd78);
            b_03.y = extraout_s3_09;
            b_03.x = extraout_s2_03;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_168,UVar1,b_03,(void *)0x0);
            fStack_a4 = fStack_164;
            fStack_a8 = fStack_168;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_170);
            a_00.y = UVar1.y;
            a_00.x = __this->thumbRadius;
            UVar1 = UnityEngine.Vector2::op_Multiply(&fStack_178,a_00,d,(void *)0x0);
            in_stack_fffffd68 = 0;
            __this_49 = afStack_180;
            b_04.y = extraout_s3_10;
            b_04.x = extraout_s2_04;
            in_stack_fffffd60 = fStack_178;
            in_stack_fffffd64 = fStack_174;
            UnityEngine.Vector2::op_Addition(__this_49,UVar1,b_04,(void *)0x0);
            uVar7 = extraout_r3_18;
          }
          else {
            in_stack_fffffd60 = 0.0;
            UnityEngine.Mathf::Clamp((void *)0x0,__this->thumbRadius,min_00,max,pvStack_98);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3ba3d70a),2,0x20)
            ;
            __this_49 = afStack_158;
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_05,__this->sensitivityFactor),2,
                                     0x20);
            (__this->cameraRotation).x = (float)uVar39;
            __this_34.m_PositionDelta.x = in_stack_fffffd64;
            __this_34.m_RawPosition.y = in_stack_fffffd60;
            __this_34.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_34.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_34.m_TapCount = in_stack_fffffd70;
            __this_34.m_Phase = in_stack_fffffd74;
            __this_34.m_Position.x = (float)&UStack_88;
            __this_34.m_FingerId = (int)__this_49;
            __this_34.m_Position.y = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_34.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_34,in_stack_fffffd78);
            uVar7 = extraout_r3_07;
          }
          fVar35 = __this_49[1];
          pUVar15->x = *__this_49;
          (__this->lastShootTouch).y = fVar35;
          if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6a;
          __this->inputInfo->fire = true;
        }
        else {
          __this_05.m_PositionDelta.x = in_stack_fffffd64;
          __this_05.m_RawPosition.y = in_stack_fffffd60;
          __this_05.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_05.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_05.m_TapCount = in_stack_fffffd70;
          __this_05.m_Phase = in_stack_fffffd74;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&UStack_88;
          __this_05.m_RawPosition.x = (float)extraout_r3_04;
          __this_05.m_Position.y = (float)extraout_r2_02;
          iVar18 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffd78);
          if (iVar18 != 1) {
            __this_06.m_PositionDelta.x = in_stack_fffffd64;
            __this_06.m_RawPosition.y = in_stack_fffffd60;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_06.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_06.m_TapCount = in_stack_fffffd70;
            __this_06.m_Phase = in_stack_fffffd74;
            __this_06.m_Position.x = 0.0;
            __this_06.m_FingerId = (int)&UStack_88;
            __this_06.m_RawPosition.x = (float)extraout_r3_08;
            __this_06.m_Position.y = (float)extraout_r2_04;
            iVar17 = UnityEngine.Touch::get_phase(__this_06,in_stack_fffffd78);
            uVar7 = extraout_r2_07;
            uVar27 = extraout_r3_12;
            if ((iVar17 != 3) &&
               (__this_07.m_PositionDelta.x = in_stack_fffffd64,
               __this_07.m_RawPosition.y = in_stack_fffffd60,
               __this_07.m_PositionDelta.y = (float)in_stack_fffffd68,
               __this_07.m_TimeDelta = (float)in_stack_fffffd6c,
               __this_07.m_TapCount = in_stack_fffffd70, __this_07.m_Phase = in_stack_fffffd74,
               __this_07.m_Position.x = 0.0, __this_07.m_FingerId = (int)&UStack_88,
               __this_07.m_RawPosition.x = (float)extraout_r3_12,
               __this_07.m_Position.y = (float)extraout_r2_07,
               iVar17 = UnityEngine.Touch::get_phase(__this_07,in_stack_fffffd78),
               uVar7 = extraout_r2_08, uVar27 = extraout_r3_13, iVar17 != 4)) goto LAB_000e6722;
            __this_08.m_PositionDelta.x = in_stack_fffffd64;
            __this_08.m_RawPosition.y = in_stack_fffffd60;
            __this_08.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_08.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_08.m_TapCount = in_stack_fffffd70;
            __this_08.m_Phase = in_stack_fffffd74;
            __this_08.m_Position.x = 0.0;
            __this_08.m_FingerId = (int)&UStack_88;
            __this_08.m_RawPosition.x = (float)uVar27;
            __this_08.m_Position.y = (float)uVar7;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffd78);
            if (iVar17 == __this->thumbTouchFingerId) {
              __this->thumbTouchFingerId = -1;
            }
            __this_09.m_PositionDelta.x = in_stack_fffffd64;
            __this_09.m_RawPosition.y = in_stack_fffffd60;
            __this_09.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_09.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_09.m_TapCount = in_stack_fffffd70;
            __this_09.m_Phase = in_stack_fffffd74;
            __this_09.m_Position.x = 0.0;
            __this_09.m_FingerId = (int)&UStack_88;
            __this_09.m_RawPosition.x = (float)extraout_r3_14;
            __this_09.m_Position.y = (float)extraout_r2_09;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_09,in_stack_fffffd78);
            pUVar25 = extraout_r2_10;
            if (iVar17 == __this->shootingTouchFingerId) {
              __this->shootingTouchFingerId = -1;
              fVar35 = (__this->shootThumbCenterToScreen).y;
              pUVar15->x = (__this->shootThumbCenterToScreen).x;
              (__this->lastShootTouch).y = fVar35;
              pUVar25 = pUVar15;
            }
            __this_10.m_PositionDelta.x = in_stack_fffffd64;
            __this_10.m_RawPosition.y = in_stack_fffffd60;
            __this_10.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_10.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_10.m_TapCount = in_stack_fffffd70;
            __this_10.m_Phase = in_stack_fffffd74;
            __this_10.m_Position.x = 0.0;
            __this_10.m_FingerId = (int)&UStack_88;
            __this_10.m_RawPosition.x = (float)extraout_r3_15;
            __this_10.m_Position.y = (float)pUVar25;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_10,in_stack_fffffd78);
            if (iVar17 == __this->moveTouchFingerId) {
              __this->moveTouchFingerId = -1;
              if (__this->lastMoveTouch == (TouchInfo *)0x0) goto LAB_000e6c6a;
              __this->lastMoveTouch->phase = 3;
            }
            __this_11.m_PositionDelta.x = in_stack_fffffd64;
            __this_11.m_RawPosition.y = in_stack_fffffd60;
            __this_11.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_11.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_11.m_TapCount = in_stack_fffffd70;
            __this_11.m_Phase = in_stack_fffffd74;
            __this_11.m_Position.x = 0.0;
            __this_11.m_FingerId = (int)&UStack_88;
            __this_11.m_RawPosition.x = (float)extraout_r3_16;
            __this_11.m_Position.y = (float)extraout_r2_11;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_11,in_stack_fffffd78);
            if (iVar17 == __this->moveTouchFingerId2) {
              __this->moveTouchFingerId2 = -1;
              if (__this->lastMoveTouch2 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              __this->lastMoveTouch2->phase = 3;
            }
            goto LAB_000e6722;
          }
          if ((extraout_r0_00 < fVar42) || (iVar17 == iVar33)) {
            fVar34 = fStack_90 / __this->thumbRadius;
            __this->touchX = fVar34;
            fVar36 = fStack_8c / __this->thumbRadius;
            __this->touchY = fVar36;
            if (fVar42 <= extraout_r0_00) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s3_05,fVar36),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,fVar34),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar36 == 0.0) {
                  __this->touchX = 0.0;
                  __this->touchY = 0.0;
                }
                else {
                  __this->touchX = fVar34 / (float)uVar39;
                  if (__this == (InputController *)0x0) goto LAB_000e6c6a;
                  if (0.0 < fVar36) {
                    fVar35 = fVar37;
                  }
                  __this->touchY = fVar35;
                }
              }
              else {
                __this->touchY = fVar36 / (float)uVar43;
                if (__this == (InputController *)0x0) goto LAB_000e6c6a;
                if (0.0 < fVar34) {
                  fVar35 = fVar37;
                }
                __this->touchX = fVar35;
              }
            }
            __this_12.m_PositionDelta.x = in_stack_fffffd64;
            __this_12.m_RawPosition.y = in_stack_fffffd60;
            __this_12.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_12.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_12.m_TapCount = in_stack_fffffd70;
            __this_12.m_Phase = in_stack_fffffd74;
            __this_12.m_Position.x = 0.0;
            __this_12.m_FingerId = (int)&UStack_88;
            __this_12.m_RawPosition.x = (float)extraout_r3_08;
            __this_12.m_Position.y = (float)extraout_r2_04;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_12,in_stack_fffffd78);
            __this->thumbTouchFingerId = iVar17;
            pIVar8 = __this->inputInfo;
            if (pIVar8 != (InputInfo *)0x0) goto LAB_000e671e;
            goto LAB_000e6c72;
          }
          pUVar30 = &UStack_88;
          if (__this->lastMoveTouch == (TouchInfo *)0x0) goto LAB_000e6c6a;
          uVar26 = __this->lastMoveTouch->phase;
          bVar6 = uVar26 == 1;
          if (bVar6) {
            uVar26 = (uint)__this->bBlockCamera;
          }
          uVar7 = extraout_r2_04;
          uVar28 = extraout_r3_08;
          pUVar30 = &UStack_128;
          if (bVar6 && uVar26 == 0) {
            __this_13.m_PositionDelta.x = in_stack_fffffd64;
            __this_13.m_RawPosition.y = in_stack_fffffd60;
            __this_13.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_13.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_13.m_TapCount = in_stack_fffffd70;
            __this_13.m_Phase = in_stack_fffffd74;
            __this_13.m_Position.x = 0.0;
            __this_13.m_FingerId = (int)&UStack_88;
            __this_13.m_RawPosition.x = (float)extraout_r3_08;
            __this_13.m_Position.y = (float)extraout_r2_04;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_13,in_stack_fffffd78);
            if (iVar17 == __this->moveTouchFingerId) {
              __this_17.m_PositionDelta.x = in_stack_fffffd64;
              __this_17.m_RawPosition.y = in_stack_fffffd60;
              __this_17.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_17.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_17.m_TapCount = in_stack_fffffd70;
              __this_17.m_Phase = in_stack_fffffd74;
              __this_17.m_Position.x = (float)&UStack_88;
              __this_17.m_FingerId = (int)auStack_188;
              __this_17.m_Position.y = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
              __this_17.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_17,in_stack_fffffd78);
              if (__this->lastMoveTouch == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_188[0]),
                                      CONCAT44(extraout_s3_06,(__this->lastMoveTouch->position).x),2
                                      ,0x20);
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,__this->sensitivityFactor),uVar39,2,0x20);
              (__this->cameraRotation).x = (float)uVar39;
              __this_18.m_PositionDelta.x = in_stack_fffffd64;
              __this_18.m_RawPosition.y = in_stack_fffffd60;
              __this_18.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_18.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_18.m_TapCount = in_stack_fffffd70;
              __this_18.m_Phase = in_stack_fffffd74;
              __this_18.m_Position.x = (float)&UStack_88;
              __this_18.m_FingerId = (int)auStack_190;
              __this_18.m_Position.y = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
              __this_18.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_18,in_stack_fffffd78);
              fVar35 = UVar1.y;
              pTVar19 = __this->lastMoveTouch;
              if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_06;
              uVar28 = extraout_r3_11;
              uVar27 = uStack_18c;
              uVar38 = extraout_s3_07;
            }
            else {
              __this_14.m_PositionDelta.x = in_stack_fffffd64;
              __this_14.m_RawPosition.y = in_stack_fffffd60;
              __this_14.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_14.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_14.m_TapCount = in_stack_fffffd70;
              __this_14.m_Phase = in_stack_fffffd74;
              __this_14.m_Position.x = 0.0;
              __this_14.m_FingerId = (int)&UStack_88;
              __this_14.m_RawPosition.x = (float)extraout_r3_09;
              __this_14.m_Position.y = (float)extraout_r2_05;
              iVar17 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffd78);
              uVar7 = extraout_r2_12;
              uVar28 = extraout_r3_19;
              if (iVar17 != __this->moveTouchFingerId2) goto LAB_000e644c;
              __this_15.m_PositionDelta.x = in_stack_fffffd64;
              __this_15.m_RawPosition.y = in_stack_fffffd60;
              __this_15.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_15.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_15.m_TapCount = in_stack_fffffd70;
              __this_15.m_Phase = in_stack_fffffd74;
              __this_15.m_Position.x = (float)&UStack_88;
              __this_15.m_FingerId = (int)auStack_198;
              __this_15.m_Position.y = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
              __this_15.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_15,in_stack_fffffd78);
              if (__this->lastMoveTouch2 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_198[0]),
                                      CONCAT44(extraout_s3_11,(__this->lastMoveTouch2->position).x),
                                      2,0x20);
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,__this->sensitivityFactor),uVar39,2,0x20);
              (__this->cameraRotation).x = (float)uVar39;
              __this_16.m_PositionDelta.x = in_stack_fffffd64;
              __this_16.m_RawPosition.y = in_stack_fffffd60;
              __this_16.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_16.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_16.m_TapCount = in_stack_fffffd70;
              __this_16.m_Phase = in_stack_fffffd74;
              __this_16.m_Position.x = (float)&UStack_88;
              __this_16.m_FingerId = (int)auStack_1a0;
              __this_16.m_Position.y = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
              __this_16.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_16,in_stack_fffffd78);
              fVar35 = UVar1.y;
              pTVar19 = __this->lastMoveTouch2;
              if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_13;
              uVar28 = extraout_r3_21;
              uVar27 = uStack_19c;
              uVar38 = extraout_s3_12;
            }
            uVar39 = FloatVectorSub(CONCAT44(fVar35,uVar27),CONCAT44(uVar38,(pTVar19->position).y),2
                                    ,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(uVar38,0x3e23d70a),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(fVar35,__this->sensitivityFactor),uVar39,2,0x20);
            (__this->cameraRotation).y = (float)uVar39;
          }
LAB_000e644c:
          if (__this->moveTouchFingerId == -1) {
            __this_19.m_PositionDelta.x = in_stack_fffffd64;
            __this_19.m_RawPosition.y = in_stack_fffffd60;
            __this_19.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_19.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_19.m_TapCount = in_stack_fffffd70;
            __this_19.m_Phase = in_stack_fffffd74;
            __this_19.m_Position.x = 0.0;
            __this_19.m_FingerId = (int)&UStack_88;
            __this_19.m_RawPosition.x = (float)uVar28;
            __this_19.m_Position.y = (float)uVar7;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_19,in_stack_fffffd78);
            __this->moveTouchFingerId = iVar17;
            uVar7 = extraout_r2_14;
            uVar26 = extraout_r3_22;
            uVar28 = extraout_r3_22;
            if (iVar17 != -1) goto LAB_000e6468;
          }
          else {
LAB_000e6468:
            __this_20.m_PositionDelta.x = in_stack_fffffd64;
            __this_20.m_RawPosition.y = in_stack_fffffd60;
            __this_20.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_20.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_20.m_TapCount = in_stack_fffffd70;
            __this_20.m_Phase = in_stack_fffffd74;
            __this_20.m_Position.x = 0.0;
            __this_20.m_FingerId = (int)&UStack_88;
            __this_20.m_RawPosition.x = (float)uVar28;
            __this_20.m_Position.y = (float)uVar7;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffd78);
            uVar7 = extraout_r2_15;
            uVar26 = extraout_r3_23;
            if (iVar17 != __this->moveTouchFingerId) {
              __this_21.m_PositionDelta.x = in_stack_fffffd64;
              __this_21.m_RawPosition.y = in_stack_fffffd60;
              __this_21.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_21.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_21.m_TapCount = in_stack_fffffd70;
              __this_21.m_Phase = in_stack_fffffd74;
              __this_21.m_Position.x = 0.0;
              __this_21.m_FingerId = (int)&UStack_88;
              __this_21.m_RawPosition.x = (float)extraout_r3_23;
              __this_21.m_Position.y = (float)extraout_r2_15;
              iVar17 = UnityEngine.Touch::get_fingerId(__this_21,in_stack_fffffd78);
              __this->moveTouchFingerId2 = iVar17;
              uVar7 = extraout_r2_16;
              uVar26 = extraout_r3_24;
            }
          }
          __this_22.m_PositionDelta.x = in_stack_fffffd64;
          __this_22.m_RawPosition.y = in_stack_fffffd60;
          __this_22.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_22.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_22.m_TapCount = in_stack_fffffd70;
          __this_22.m_Phase = in_stack_fffffd74;
          __this_22.m_Position.x = 0.0;
          __this_22.m_FingerId = (int)&UStack_88;
          __this_22.m_RawPosition.x = (float)uVar26;
          __this_22.m_Position.y = (float)uVar7;
          iVar17 = UnityEngine.Touch::get_fingerId(__this_22,in_stack_fffffd78);
          uVar7 = extraout_r2_17;
          uVar26 = extraout_r3_25;
          if (iVar17 == __this->moveTouchFingerId) {
            pTVar19 = __this->lastMoveTouch;
            if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
            pTVar19->phase = 1;
            __this_23.m_PositionDelta.x = in_stack_fffffd64;
            __this_23.m_RawPosition.y = in_stack_fffffd60;
            __this_23.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_23.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_23.m_TapCount = in_stack_fffffd70;
            __this_23.m_Phase = in_stack_fffffd74;
            __this_23.m_Position.x = (float)&UStack_88;
            __this_23.m_FingerId = (int)&fStack_1a8;
            __this_23.m_Position.y = (float)(int)((ulonglong)extraout_r3_25 << 0x20);
            __this_23.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_25 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_23,in_stack_fffffd78);
            (pTVar19->position).x = fStack_1a8;
            (pTVar19->position).y = fStack_1a4;
            uVar7 = extraout_r2_18;
            uVar26 = extraout_r3_26;
          }
          __this_24.m_PositionDelta.x = in_stack_fffffd64;
          __this_24.m_RawPosition.y = in_stack_fffffd60;
          __this_24.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_24.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_24.m_TapCount = in_stack_fffffd70;
          __this_24.m_Phase = in_stack_fffffd74;
          __this_24.m_Position.x = 0.0;
          __this_24.m_FingerId = (int)&UStack_88;
          __this_24.m_RawPosition.x = (float)uVar26;
          __this_24.m_Position.y = (float)uVar7;
          iVar17 = UnityEngine.Touch::get_fingerId(__this_24,in_stack_fffffd78);
          uVar26 = extraout_r3_27;
          if (iVar17 == __this->moveTouchFingerId2) {
            pTVar19 = __this->lastMoveTouch2;
            if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
            pTVar19->phase = 1;
            __this_25.m_PositionDelta.x = in_stack_fffffd64;
            __this_25.m_RawPosition.y = in_stack_fffffd60;
            __this_25.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_25.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_25.m_TapCount = in_stack_fffffd70;
            __this_25.m_Phase = in_stack_fffffd74;
            __this_25.m_Position.x = (float)&UStack_88;
            __this_25.m_FingerId = (int)&fStack_1b0;
            __this_25.m_Position.y = (float)(int)((ulonglong)extraout_r3_27 << 0x20);
            __this_25.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_27 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_25,in_stack_fffffd78);
            (pTVar19->position).x = fStack_1b0;
            (pTVar19->position).y = fStack_1ac;
            uVar26 = extraout_r3_28;
          }
          __this_26.m_PositionDelta.x = in_stack_fffffd64;
          __this_26.m_RawPosition.y = in_stack_fffffd60;
          __this_26.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_26.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_26.m_TapCount = in_stack_fffffd70;
          __this_26.m_Phase = in_stack_fffffd74;
          __this_26.m_Position.x = (float)&UStack_88;
          __this_26.m_FingerId = (int)auStack_1b8;
          __this_26.m_Position.y = (float)(int)((ulonglong)uVar26 << 0x20);
          __this_26.m_RawPosition.x = (float)(int)(((ulonglong)uVar26 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_26,in_stack_fffffd78);
          in_stack_fffffd60 = (__this->shootThumbCenterToScreen).x;
          in_stack_fffffd64 = (__this->shootThumbCenterToScreen).y;
          in_stack_fffffd68 = 0;
          b.y = extraout_s3_13;
          b.x = extraout_s2_05;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_1c0,UVar1,b,(void *)0x0);
          fStack_9c = fStack_1bc;
          pvStack_a0 = pvStack_1c0;
          fVar35 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_a0);
          uVar39 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),__this->thumbRadius);
          UVar2.y = extraout_s1_08;
          UVar2.x = fVar35;
          UnityEngine.Vector2::get_sqrMagnitude(UVar2,&pvStack_a0);
          iVar18 = __this->shootingTouchFingerId;
          uVar43 = FloatVectorMult(CONCAT44(extraout_s1_09,__this->thumbRadius),uVar40,2,0x20);
          unaff_d15 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar39 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_05 < (float)uVar39;
          __this_27.m_PositionDelta.x = in_stack_fffffd64;
          __this_27.m_RawPosition.y = in_stack_fffffd60;
          __this_27.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_27.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_27.m_TapCount = in_stack_fffffd70;
          __this_27.m_Phase = in_stack_fffffd74;
          __this_27.m_Position.x = 0.0;
          __this_27.m_FingerId = (int)&UStack_88;
          __this_27.m_RawPosition.x = (float)extraout_r3_29;
          __this_27.m_Position.y = (float)extraout_r2_19;
          iVar17 = UnityEngine.Touch::get_fingerId(__this_27,in_stack_fffffd78);
          if ((iVar18 != iVar17) && ((float)unaff_d15 <= (float)extraout_r0_04)) goto LAB_000e6722;
          pUVar30 = extraout_r0_04;
          if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6a;
          __this->inputInfo->fire = true;
          if ((float)unaff_d15 <= (float)extraout_r0_04) {
            __this_28.m_PositionDelta.x = in_stack_fffffd64;
            __this_28.m_RawPosition.y = in_stack_fffffd60;
            __this_28.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_28.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_28.m_TapCount = in_stack_fffffd70;
            __this_28.m_Phase = in_stack_fffffd74;
            __this_28.m_Position.x = (float)&UStack_88;
            __this_28.m_FingerId = (int)auStack_1d0;
            __this_28.m_Position.y = (float)(int)((ulonglong)extraout_r3_30 << 0x20);
            __this_28.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_28,in_stack_fffffd78);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_06;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_1d8,UVar1,b_00,(void *)0x0);
            fStack_ac = fStack_1d4;
            fStack_b0 = fStack_1d8;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_1e0);
            a.y = UVar1.y;
            a.x = __this->thumbRadius;
            UVar1 = UnityEngine.Vector2::op_Multiply(&fStack_1e8,a,d_00,(void *)0x0);
            in_stack_fffffd68 = 0;
            b_01.y = extraout_s3_16;
            b_01.x = extraout_s2_07;
            in_stack_fffffd60 = fStack_1e8;
            in_stack_fffffd64 = fStack_1e4;
            UVar1 = UnityEngine.Vector2::op_Addition(&fStack_1f0,UVar1,b_01,(void *)0x0);
            pUVar15->x = fStack_1f0;
            (__this->lastShootTouch).y = fStack_1ec;
            fVar35 = (__this->cameraRotation).x;
            UnityEngine.Mathf::Sign((void *)0x0,UVar1.x,pvStack_a0);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                     CONCAT44(extraout_s3_17,__this->thumbRadius),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s3_17,0x3bc49ba6),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_11,__this->sensitivityFactor),uVar39,2,
                                     0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_04,fVar35),uVar39,2);
            (__this->cameraRotation).x = (float)uVar39;
            pUVar25 = extraout_r2_20;
            uVar7 = extraout_r3_33;
          }
          else {
            fVar35 = (__this->cameraRotation).x;
            in_stack_fffffd60 = 0.0;
            UnityEngine.Mathf::Clamp((void *)0x0,value_00,min_01,max_01,pvStack_a0);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),
                                     CONCAT44(extraout_s3_14,0x3b03126f),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_10,__this->sensitivityFactor),2,
                                     0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_04,fVar35),uVar39,2);
            (__this->cameraRotation).x = (float)uVar39;
            __this_29.m_PositionDelta.x = in_stack_fffffd64;
            __this_29.m_RawPosition.y = in_stack_fffffd60;
            __this_29.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_29.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_29.m_TapCount = in_stack_fffffd70;
            __this_29.m_Phase = in_stack_fffffd74;
            __this_29.m_Position.x = (float)&UStack_88;
            __this_29.m_FingerId = (int)&fStack_1c8;
            __this_29.m_Position.y = (float)(int)((ulonglong)extraout_r3_31 << 0x20);
            __this_29.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_29,in_stack_fffffd78);
            pUVar15->x = fStack_1c8;
            (__this->lastShootTouch).y = fStack_1c4;
            uVar7 = extraout_r3_32;
          }
        }
        __this_35.m_PositionDelta.x = in_stack_fffffd64;
        __this_35.m_RawPosition.y = in_stack_fffffd60;
        __this_35.m_PositionDelta.y = (float)in_stack_fffffd68;
        __this_35.m_TimeDelta = (float)in_stack_fffffd6c;
        __this_35.m_TapCount = in_stack_fffffd70;
        __this_35.m_Phase = in_stack_fffffd74;
        __this_35.m_Position.x = 0.0;
        __this_35.m_FingerId = (int)&UStack_88;
        __this_35.m_RawPosition.x = (float)uVar7;
        __this_35.m_Position.y = (float)pUVar25;
        iVar17 = UnityEngine.Touch::get_fingerId(__this_35,in_stack_fffffd78);
        __this->shootingTouchFingerId = iVar17;
      }
LAB_000e6722:
      pUVar30 = pUVar29;
      if ((__this->player == (Player *)0x0) ||
         (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
      goto LAB_000e6c6a;
      func_0x00e97d5c(&UStack_128,6);
      iVar17 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
      if (iVar17 == 0x11) {
LAB_000e677a:
        if (bVar6) {
LAB_000e67bc:
          if ((__this->player == (Player *)0x0) ||
             (pSVar14 = (Sniper *)Player::GetWeapon(__this->player,(void *)0x0),
             pSVar14 == (Sniper *)0x0)) goto LAB_000e6c6a;
          uVar26 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
          if ((*(byte *)((int)pSVar14->klass + 0xa8) < uVar26) ||
             ((*(int *)(*(int *)((int)pSVar14->klass + 0x58) + uVar26 * 4 + -4) != *(int *)puVar5 ||
              (pSVar14 == (Sniper *)0x0)))) goto LAB_000e6c6a;
          Sniper::isAiming(pSVar14,(void *)0x0);
          (__this->cameraRotation).x = 0.0;
          (__this->cameraRotation).y = 0.0;
        }
      }
      else {
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_128,6);
        iVar17 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if (iVar17 == 0x12) goto LAB_000e677a;
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_128,6);
        iVar17 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if ((iVar17 == 0x29) && (!(bool)(bVar6 ^ 1))) goto LAB_000e67bc;
      }
      pvVar31 = __this->lastTouch;
      if (pvVar31 == (void *)0x0) goto LAB_000e6c6a;
      if (*(UnityEngine_Touch **)((int)pvVar31 + 0xc) <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar29 = (UnityEngine_Touch *)((int)&pUVar29->m_FingerId + 1);
      piVar16 = (int *)((int)pvVar31 + iVar23);
      iVar23 = iVar23 + 0x28;
      *piVar16 = UStack_88.m_FingerId;
      piVar16[1] = (int)UStack_88.m_Position.x;
      piVar16[2] = (int)UStack_88.m_Position.y;
      piVar16[3] = (int)UStack_88.m_RawPosition.x;
      piVar16[8] = UStack_88.m_TapCount;
      piVar16[9] = UStack_88.m_Phase;
      *(ulonglong *)(piVar16 + 4) = CONCAT44(UStack_88.m_PositionDelta.x,UStack_88.m_RawPosition.y);
      *(ulonglong *)(piVar16 + 6) = CONCAT44(UStack_88.m_TimeDelta,UStack_88.m_PositionDelta.y);
      goto LAB_000e5ef0;
    }
    uStack_fc = 0;
    uStack_100 = 0;
    fStack_f8 = 0.0;
    __this_38.y = (float)extraout_s1;
    __this_38.x = (float)extraout_s0;
    __this_38.z = extraout_s2;
    UnityEngine.Vector3::_ctor
              (__this_38,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_100);
    (__this->moveDirection).z = fStack_f8;
    (__this->moveDirection).x = (float)uStack_100;
    (__this->moveDirection).y = (float)uStack_fc;
    if (__this->fire == false) {
      if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6e;
      __this->inputInfo->fire = false;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_00;
      uVar27 = extraout_s3;
    }
    else {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d528,(void *)0x0);
      if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6e;
      __this->inputInfo->fire = true;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_01;
      uVar27 = extraout_s3_00;
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = UnityEngine.Input::GetButton
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d900,(void *)0x0);
    if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6e;
    __this->inputInfo->fire = bVar6;
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd48,(void *)0x0);
    fVar35 = UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd44,(void *)0x0)
    ;
    uStack_f0 = 0;
    uStack_f4 = 0;
    fStack_ec = 0.0;
    __this_37.y = (float)extraout_s1_14;
    __this_37.x = fVar35;
    __this_37.z = extraout_s2_09;
    UnityEngine.Vector3::_ctor
              (__this_37,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_f4);
    (__this->moveDirection).z = fStack_ec;
    (__this->moveDirection).x = (float)uStack_f4;
    (__this->moveDirection).y = (float)uStack_f0;
    pUVar32 = unaff_r6;
    uVar7 = extraout_s1_15;
    uVar27 = extraout_s3_19;
  }
LAB_000e6954:
  fVar35 = (__this->moveDirection).x;
  pUVar30 = (UnityEngine_Touch *)&__this->moveDirection;
  fVar37 = (__this->moveDirection).z;
  uVar41 = FloatVectorAbsolute(CONCAT44(uVar7,fVar35),4);
  pIVar8 = __this->inputInfo;
  uVar40 = FloatVectorAbsolute(CONCAT44(uVar27,fVar37),4);
  if ((float)uVar41 <= (float)uVar40) {
    if (pIVar8 != (InputInfo *)0x0) {
      if (fVar37 <= 0.0) {
        iVar23 = 1;
      }
      else {
        iVar23 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (pIVar8 != (InputInfo *)0x0) {
    if (fVar35 <= 0.0) {
      iVar23 = 2;
    }
    else {
      iVar23 = 3;
    }
LAB_000e69a4:
    pIVar8->dir = iVar23;
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (__this_46 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_46 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsVSMode(__this_46,(void *)0x0);
      if ((bVar6) &&
         (__this_39.y = (float)extraout_s1_16, __this_39.x = (float)extraout_s0_00,
         __this_39.z = extraout_s2_10, UnityEngine.Vector3::get_magnitude(__this_39,pUVar30),
         0.0 < extraout_r0_10)) {
        fVar35 = (__this->moveDirection).x;
        __this_40.y = extraout_r0_10;
        __this_40.x = extraout_r0_10;
        __this_40.z = extraout_s2_11;
        UnityEngine.Vector3::get_magnitude(__this_40,pUVar30);
        fVar35 = fVar35 / extraout_r0_11;
        (__this->moveDirection).x = fVar35;
        fVar37 = (__this->moveDirection).z;
        __this_41.y = extraout_r0_11;
        __this_41.x = fVar35;
        __this_41.z = extraout_s2_12;
        UnityEngine.Vector3::get_magnitude(__this_41,pUVar30);
        fVar37 = fVar37 / extraout_r0_12;
        (__this->moveDirection).z = fVar37;
        uVar7 = extraout_s2_13;
        if (fVar37 < 0.0) {
          uVar7 = 0x3f666666;
        }
        uVar40 = FloatVectorMult(CONCAT44(extraout_r0_12,fVar37),CONCAT44(extraout_s3_20,uVar7),2,
                                 0x20);
        (__this->moveDirection).z = (float)uVar40;
      }
      __this_47 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_47 != (UnityEngine_Camera *)0x0) {
        __this_48 = (ThirdPersonStandardCameraScript *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_47,*(void **)PTR_DAT_0127ca88);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar12 != (GameApp *)0x0) &&
            (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar20 != (GameWorld *)0x0)) &&
           (pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0), pLVar21 != (LocalPlayer *)0x0)) {
          pUVar32 = (UnityEngine_Vector2 *)0x0;
          pUVar22 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
          if (__this_48 != (ThirdPersonStandardCameraScript *)0x0) {
            fVar35 = ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_48,(void *)0x0);
            uStack_204 = 0;
            UStack_214.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_200 = 0;
            __this_42.y = (float)extraout_s1_17;
            __this_42.x = fVar35;
            __this_42.z = extraout_s2_14;
            UnityEngine.Vector3::_ctor
                      (__this_42,x_02,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),
                       &UStack_214.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar22 != (UnityEngine_Transform *)0x0) {
              eulerAngles.y = (float)extraout_s1_18;
              eulerAngles.x = (float)extraout_s0_01;
              eulerAngles.z = extraout_s2_15;
              UnityEngine.Transform::Rotate
                        (pUVar22,eulerAngles,UStack_214.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar12 != (GameApp *)0x0) &&
                  (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar20 != (GameWorld *)0x0
                  )) && ((pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0),
                         pLVar21 != (LocalPlayer *)0x0 &&
                         (pUVar22 = Player::GetTransform((Player *)pLVar21,(void *)0x0),
                         pUVar22 != (UnityEngine_Transform *)0x0)))) {
                direction.y = (float)extraout_s1_19;
                direction.x = (float)extraout_s0_02;
                direction.z = extraout_s2_16;
                UnityEngine.Transform::TransformDirection(&UStack_214,direction,pUVar22);
                (__this->moveDirection).z = (float)UStack_214.m_UnityRuntimeReferenceData.instanceID
                ;
                ((UnityEngine_Vector3 *)pUVar30)->x = (float)UStack_214.klass;
                ((UnityEngine_Vector3 *)pUVar30)->y = (float)UStack_214.monitor;
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar12 != (GameApp *)0x0) &&
                   (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0),
                   pGVar20 != (GameWorld *)0x0)) {
                  pUVar32 = (UnityEngine_Vector2 *)0x0;
                  pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0);
                  if (pLVar21 != (LocalPlayer *)0x0) {
                    pUVar22 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
                    fVar35 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                       (__this_48,(void *)0x0);
                    uStack_21c = 0;
                    pvStack_220 = (void *)0x0;
                    uStack_218 = 0;
                    __this_43.y = (float)extraout_s1_20;
                    __this_43.x = fVar35;
                    __this_43.z = extraout_s2_17;
                    UnityEngine.Vector3::_ctor
                              (__this_43,x_03,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),&pvStack_220);
                    if (pUVar22 != (UnityEngine_Transform *)0x0) {
                      eulerAngles_00.y = (float)extraout_s1_21;
                      eulerAngles_00.x = (float)extraout_s0_03;
                      eulerAngles_00.z = extraout_s2_18;
                      UnityEngine.Transform::Rotate(pUVar22,eulerAngles_00,pvStack_220);
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar12 != (GameApp *)0x0) &&
                         (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0),
                         pGVar20 != (GameWorld *)0x0)) {
                        iVar23 = GameWorld::get_State(pGVar20,(void *)0x0);
                        if (iVar23 != 1) {
                          pUVar32 = (UnityEngine_Vector2 *)(__this->moveDirection).x;
                          UVar3 = UnityEngine.Vector3::get_down(auStack_22c,(void *)0x0);
                          UVar3 = UnityEngine.Vector3::op_Multiply
                                            (auStack_238,UVar3,d_01,(void *)0x0);
                          b_05.y = (undefined4)extraout_d2_04;
                          b_05.x = (float)extraout_s3_21;
                          b_05.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                          UnityEngine.Vector3::op_Addition(&uStack_244,UVar3,b_05,(void *)0x0);
                          (__this->moveDirection).z = fStack_23c;
                          ((UnityEngine_Vector3 *)pUVar30)->x = (float)(undefined4)uStack_244;
                          ((UnityEngine_Vector3 *)pUVar30)->y = (float)uStack_244._4_4_;
                        }
                        pIVar8 = __this->inputInfo;
                        fVar35 = ((UnityEngine_Vector3 *)pUVar30)->x;
                        fVar37 = ((UnityEngine_Vector3 *)pUVar30)->y;
                        if (pIVar8 != (InputInfo *)0x0) {
                          (pIVar8->moveDirection).z = (__this->moveDirection).z;
                          (pIVar8->moveDirection).x = fVar35;
                          (pIVar8->moveDirection).y = fVar37;
                          (__this->cameraRotation).x = 0.0;
                          (__this->cameraRotation).y = 0.0;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000e6c6a:
  func_0x00e899f0();
  pUVar29 = pUVar30;
  unaff_r6 = pUVar32;
LAB_000e6c6e:
  func_0x00e899f0();
  pUVar32 = unaff_r6;
LAB_000e6c72:
  iVar23 = func_0x00e899f0();
  pUVar29[2].m_PositionDelta.x = (float)pUVar32;
  if (cRam0141ccc0 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    cRam0141ccc0 = '\x01';
  }
  pSVar24 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
  System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar23 + 0x14) = pSVar24;
  pSVar24 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar23 + 0x18) = pSVar24;
  return;
}



