// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void InputController___ctor (InputController_o* __this, const MethodInfo* method);
// RVA 0xe112c

void InputController::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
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
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar2;
    cRam0141ccb0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d7b8;
  uStack_24 = 0;
  uStack_28 = 0;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8);
  InputInfo::_ctor();
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  InputInfo::_ctor();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  UnityEngine.Vector3::get_zero(&uStack_34,0,0);
  puVar1 = PTR_DAT_0127d87c;
  *(undefined4 *)(param_1 + 0x18) = uStack_2c;
  *(undefined8 *)(param_1 + 0x10) = uStack_34;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  uVar2 = *(undefined4 *)PTR_DAT_0127d880;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uStack_38 = 0;
  uStack_3c = 0;
  UnityEngine.Vector2::_ctor(&uStack_3c,0,0,0);
  puVar1 = PTR_DAT_0127c894;
  *(undefined4 *)(param_1 + 0x30) = uStack_3c;
  *(undefined4 *)(param_1 + 0x34) = uStack_38;
  if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
    uStack_28 = 0;
  }
  else {
    _memset(&uStack_28,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
  }
  *(undefined4 *)(param_1 + 100) = uStack_24;
  puVar1 = PTR_DAT_0127c8e8;
  *(undefined4 *)(param_1 + 0x60) = uStack_28;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)puVar1;
  *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
  System.Object::_ctor(param_1,0);
  return;
}



// bool InputController__get_Block (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1318

undefined1 InputController::get_Block(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa0);
}



// void InputController__set_Block (InputController_o* __this, bool value, const MethodInfo* method);
// RVA 0xe1320

void InputController::set_Block(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xa0) = param_2;
  return;
}



// bool InputController__get_BlockCamera (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1328

undefined1 InputController::get_BlockCamera(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa1);
}



// void InputController__set_BlockCamera (InputController_o* __this, bool value, const MethodInfo* method);
// RVA 0xe1330

void InputController::set_BlockCamera(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xa1) = param_2;
  return;
}



// UnityEngine_Vector2_o InputController__get_CameraRotation (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1338

void InputController::get_CameraRotation(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *param_1 = *(undefined4 *)(param_2 + 0x30);
  param_1[1] = uVar1;
  return;
}



// void InputController__set_CameraRotation (InputController_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xe1344

void InputController::set_CameraRotation(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  return;
}



// UnityEngine_Vector2_o InputController__get_ThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0xe1350

void InputController::get_ThumbCenterToScreen(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x4c);
  *param_1 = *(undefined4 *)(param_2 + 0x48);
  param_1[1] = uVar1;
  return;
}



// UnityEngine_Vector2_o InputController__get_LastTouchPos (InputController_o* __this, const MethodInfo* method);
// RVA 0xe135c

void InputController::get_LastTouchPos(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  undefined4 in_s5;
  undefined4 in_s7;
  undefined4 in_s9;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FloatVectorMult(CONCAT44(in_s5,*(undefined4 *)(param_2 + 0x68)),
                          CONCAT44(in_s9,*(undefined4 *)(param_2 + 0x70)),2,0x20);
  uVar2 = *(undefined4 *)(param_2 + 0x48);
  uVar5 = FloatVectorMult(CONCAT44(in_s9,*(undefined4 *)(param_2 + 0x70)),
                          CONCAT44(in_s7,*(undefined4 *)(param_2 + 0x6c)),2,0x20);
  uVar1 = *(undefined4 *)(param_2 + 0x4c);
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d1 >> 0x20),uVar2),uVar4,2);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),uVar1),uVar5,2);
  UnityEngine.Vector2::_ctor(param_1,(int)uVar3,(int)uVar4,0);
  return;
}



// UnityEngine_Vector2_o InputController__get_LastShootTouch (InputController_o* __this, const MethodInfo* method);
// RVA 0xe139c

void InputController::get_LastShootTouch(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 100);
  *param_1 = *(undefined4 *)(param_2 + 0x60);
  param_1[1] = uVar1;
  return;
}



// UnityEngine_Vector2_o InputController__get_ShootThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0xe13a8

void InputController::get_ShootThumbCenterToScreen(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  *param_1 = *(undefined4 *)(param_2 + 0x58);
  param_1[1] = uVar1;
  return;
}



// float InputController__get_ThumbRadius (InputController_o* __this, const MethodInfo* method);
// RVA 0xe13b4

undefined4 InputController::get_ThumbRadius(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void InputController__ResetSensitivity (InputController_o* __this, int32_t sensitivity, const MethodInfo* method);
// RVA 0xe13b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int InputController::ResetSensitivity(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  uint extraout_s0;
  undefined4 uVar24;
  undefined4 extraout_s0_00;
  float fVar25;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar26;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float fVar27;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 uVar32;
  undefined8 unaff_d13;
  undefined8 uVar33;
  undefined8 unaff_d15;
  undefined8 uVar34;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined8 uStack_344;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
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
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 auStack_288 [2];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  float fStack_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  int iStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined1 auStack_b0 [4];
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141ccb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = iRam000e55a0 + 0xe53f2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e55a4 | 1) + 0xe540a;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    cRam0141ccb4 = '\x01';
  }
  iVar17 = *(int *)(param_1 + 0x24);
  uStack_90 = 0xffffffff;
  uStack_a4 = param_2;
  uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_a4);
  if (iVar17 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e,iVar17);
    uStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,uVar5);
    if (piVar6 != (int *)0x0) {
      if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
        uStack_90 = 0xffffffff;
        piStack_ac = piVar6;
        iStack_a8 = param_1;
        func_0x00e89e94(&iStack_a0);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        param_1 = iStack_a8;
        piVar6 = piStack_ac;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar13 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar17 = *piVar13;
            bVar23 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar23);
          *piVar13 = iVar17 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar17 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      puVar7 = (undefined4 *)func_0x00e91bd4(piVar6);
      *(undefined4 *)(param_1 + 0x28) = *puVar7;
      iVar17 = __Unwind_SjLj_Unregister(auStack_94);
      return iVar17;
    }
  }
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00e899f0();
  puVar18 = (undefined8 *)(iVar17 << 4);
  iStack_d0 = param_1;
  if (cRam0141ccb8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x13b);
    *(undefined4 *)PTR_DAT_0127d884 = uVar5;
    cRam0141ccb8 = '\x01';
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  uStack_100 = 0;
  uStack_dc = 0;
  uStack_e0 = 0;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  uStack_e4 = uStack_f4;
  iVar17 = UserStateUI::GetInstance(0,0);
  if ((iVar17 != 0) && (iVar17 = UserStateUI::GetJoyStick(iVar17,0), iVar17 != 0)) {
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter(&uStack_108,iVar17,0);
    *(undefined4 *)(iVar8 + 0x48) = uStack_108;
    *(undefined4 *)(iVar8 + 0x4c) = uStack_104;
    iVar17 = UserStateUI::GetInstance(0,0);
    if ((iVar17 != 0) && (iVar17 = UserStateUI::GetJoyStick(iVar17,0), iVar17 != 0)) {
      UserStateUI.JoyStickUI::get_ShootJoyStickCenter(&uStack_110,iVar17,0);
      *(undefined4 *)(iVar8 + 0x48) = uStack_110;
      *(undefined4 *)(iVar8 + 0x4c) = uStack_10c;
      iVar17 = UserStateUI::GetInstance(0,0);
      if ((iVar17 != 0) && (iVar17 = UserStateUI::GetJoyStick(iVar17,0), iVar17 != 0)) {
        uVar5 = UserStateUI.JoyStickUI::get_Radius(iVar17,0);
        *(undefined4 *)(iVar8 + 0x70) = uVar5;
        puVar18 = (undefined8 *)PTR_DAT_0127d7bc;
        iVar17 = *(int *)(iVar8 + 0x24);
        uStack_114 = 2;
        uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_114);
        puVar1 = PTR_DAT_0127c378;
        uStack_118 = 0x3fc00000;
        uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_118);
        if (iVar17 != 0) {
          func_0x00e97d5c(&uStack_d8,0x21,iVar17);
          (*(code *)*puStack_d4)(uStack_d8,uVar5,uVar9);
          iVar17 = *(int *)(iVar8 + 0x24);
          uStack_11c = 1;
          uVar5 = func_0x00e91990(*(undefined4 *)puVar18,&uStack_11c);
          uStack_120 = 0x3f800000;
          uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_120);
          if (iVar17 != 0) {
            func_0x00e97d5c(&uStack_d8,0x21,iVar17);
            (*(code *)*puStack_d4)(uStack_d8,uVar5,uVar9);
            iVar17 = *(int *)(iVar8 + 0x24);
            uStack_124 = 0;
            uVar5 = func_0x00e91990(*(undefined4 *)puVar18,&uStack_124);
            uStack_128 = 0x3f000000;
            uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_128);
            if (iVar17 != 0) {
              func_0x00e97d5c(&uStack_d8,0x21,iVar17);
              (*(code *)*puStack_d4)(uStack_d8,uVar5,uVar9);
              puVar1 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar17 = GameApp::GetInstance(0,0);
              if ((iVar17 != 0) && (iVar17 = GameApp::GetUserState(iVar17,0), iVar17 != 0)) {
                uVar5 = UserState::get_TouchInputSensitivity(iVar17,0);
                ResetSensitivity(iVar8,uVar5);
                iVar17 = 0x10;
                *(undefined4 *)(iVar8 + 0xb0) = *(undefined4 *)(iVar8 + 0x28);
                uVar21 = 0;
                *(undefined4 *)(iVar8 + 100) = *(undefined4 *)(iVar8 + 0x5c);
                *(undefined4 *)(iVar8 + 0x60) = *(undefined4 *)(iVar8 + 0x58);
                puVar2 = PTR_DAT_0127d884;
                do {
                  iVar20 = *(int *)(iVar8 + 0x2c);
                  if (iVar20 == 0) goto LAB_000e58b6;
                  if (*(uint *)(iVar20 + 0xc) <= uVar21) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    puVar18 = (undefined8 *)&uStack_100;
                  }
                  if ((*(byte *)(*(int *)puVar2 + 0xac) & 1) == 0) {
                    uStack_100 = 0;
                  }
                  else {
                    _memset(&uStack_100,0,*(int *)(*(int *)puVar2 + 0x78) + -8);
                    puVar18 = (undefined8 *)&uStack_100;
                  }
                  uVar21 = uVar21 + 1;
                  puVar7 = (undefined4 *)(iVar20 + iVar17);
                  iVar17 = iVar17 + 0x28;
                  *puVar7 = uStack_100;
                  puVar7[1] = uStack_fc;
                  puVar7[2] = uStack_f8;
                  puVar7[3] = uStack_f4;
                  *(ulonglong *)(puVar7 + 8) = CONCAT44(uStack_dc,uStack_e0);
                  *(ulonglong *)(puVar7 + 4) = CONCAT44(uStack_ec,uStack_f0);
                  *(ulonglong *)(puVar7 + 6) = CONCAT44(uStack_e4,uStack_e8);
                } while ((int)uVar21 < 2);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar17 = GameApp::GetInstance(0,0);
                if (iVar17 != 0) {
                  iVar17 = GameApp::GetGameWorld(iVar17,0);
                  *(int *)(iVar8 + 0x88) = iVar17;
                  if (iVar17 != 0) {
                    iVar17 = GameWorld::GetPlayer(iVar17,0);
                    *(int *)(iVar8 + 0x8c) = iVar17;
                    *(undefined1 *)(iVar8 + 0xa0) = 0;
                    return iVar17;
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
  iVar17 = func_0x00e899f0();
  if (cRam0141ccbc == '\0') {
    uVar5 = func_0x00e8e7f8(0x4d);
    puVar18 = (undefined8 *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    uVar5 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar5;
    uVar5 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar5;
    uVar5 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar5;
    uVar5 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar5;
  }
  uStack_1a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar19 = (undefined8 *)&uStack_1a8;
  fStack_1bc = 0.0;
  uStack_1a8 = 0;
  uStack_1b8 = (ulonglong)uStack_1a4 << 0x20;
  uStack_1b0 = CONCAT44(uStack_19c,uStack_1a0);
  uStack_1c4 = 0;
  uStack_1cc = 0;
  uStack_1d4 = 0;
  uStack_1dc = 0;
  uStack_198 = 0;
  fStack_1c0 = 0.0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  puVar15 = puVar19;
  if (*(char *)(iVar17 + 0xb4) == '\0') {
    iVar8 = UserStateUI::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar8 = UserStateUI::GetJoyStick(iVar8,0);
      if (iVar8 != 0) {
        if (*(char *)(iVar8 + 8) == '\0') {
          return 0;
        }
        iVar8 = UserStateUI::GetInstance(0,0);
        if (iVar8 != 0) {
          iVar8 = UserStateUI::GetJoyStick(iVar8,0);
          if (iVar8 != 0) {
            UserStateUI.JoyStickUI::get_MoveJoyStickCenter(&uStack_1e8,iVar8,0);
            *(undefined4 *)(iVar17 + 0x48) = uStack_1e8;
            *(undefined4 *)(iVar17 + 0x4c) = uStack_1e4;
            iVar8 = UserStateUI::GetInstance(0,0);
            if (iVar8 != 0) {
              iVar8 = UserStateUI::GetJoyStick(iVar8,0);
              if (iVar8 != 0) {
                UserStateUI.JoyStickUI::get_ShootJoyStickCenter(&uStack_1f0,iVar8,0);
                puVar18 = (undefined8 *)(iVar17 + 0x58);
                *(undefined4 *)puVar18 = uStack_1f0;
                *(undefined4 *)(iVar17 + 0x5c) = uStack_1ec;
                iVar8 = UserStateUI::GetInstance(0,0);
                if (iVar8 != 0) {
                  iVar8 = UserStateUI::GetJoyStick(iVar8,0);
                  if (iVar8 != 0) {
                    uVar5 = UserStateUI.JoyStickUI::get_Radius(iVar8,0);
                    *(undefined4 *)(iVar17 + 0x70) = uVar5;
                    *(undefined1 *)(iVar17 + 0xb4) = 1;
                    *(undefined4 *)(iVar17 + 100) = *(undefined4 *)(iVar17 + 0x5c);
                    puVar1 = PTR_DAT_0127c894;
                    *(undefined4 *)(iVar17 + 0x60) = *(undefined4 *)puVar18;
                    uStack_1f8 = *(undefined4 *)(iVar17 + 0x48);
                    uStack_1f4 = *(undefined4 *)(iVar17 + 0x4c);
                    uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_1f8);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8f4,uVar5,0);
                    UnityEngine.Debug::Log(0,uVar5,0);
                    uStack_200 = *(undefined4 *)puVar18;
                    uStack_1fc = *(undefined4 *)(iVar17 + 0x5c);
                    uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_200);
                    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8f8,uVar5,0);
                    UnityEngine.Debug::Log(0,uVar5,0);
                    uStack_204 = *(undefined4 *)(iVar17 + 0x70);
                    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_204);
                    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8fc,uVar5,0);
                    iVar17 = UnityEngine.Debug::Log(0,uVar5,0);
                    return iVar17;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(iVar17 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_20c,0,0);
    *(undefined4 *)(iVar17 + 0x30) = uStack_20c;
    *(undefined4 *)(iVar17 + 0x34) = uStack_208;
    if (*(int *)(iVar17 + 8) != 0) {
      *(undefined2 *)(*(int *)(iVar17 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_218,0,0);
      *(int *)(iVar17 + 0x18) = iStack_210;
      *(undefined8 *)(iVar17 + 0x10) = uStack_218;
      return iStack_210;
    }
    goto LAB_000e6c6e;
  }
  iVar8 = UnityEngine.Application::get_platform(0,0);
  if (iVar8 == 8) {
LAB_000e5c44:
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000e6c6e;
    iVar8 = GameApp::GetUserState(iVar8,0);
    if (iVar8 == 0) goto LAB_000e6c6e;
    iVar8 = UserState::GetBladePad(iVar8,0);
    if (iVar8 == 1) {
      uStack_22c = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_230,*(undefined4 *)(iVar17 + 0xa8),0,*(undefined4 *)(iVar17 + 0xac),0);
      *(undefined4 *)(iVar17 + 0x18) = uStack_228;
      *(ulonglong *)(iVar17 + 0x10) = CONCAT44(uStack_22c,uStack_230);
      if (*(char *)(iVar17 + 0xa4) == '\0') {
        if (*(int *)(iVar17 + 8) == 0) goto LAB_000e6c6e;
        *(undefined1 *)(*(int *)(iVar17 + 8) + 8) = 0;
        puVar19 = puVar18;
        uVar5 = extraout_s1;
        uVar9 = extraout_s3;
      }
      else {
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d528,0);
        if (*(int *)(iVar17 + 8) == 0) goto LAB_000e6c6e;
        *(undefined1 *)(*(int *)(iVar17 + 8) + 8) = 1;
        puVar19 = puVar18;
        uVar5 = extraout_s1_00;
        uVar9 = extraout_s3_00;
      }
      goto LAB_000e6954;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    puVar18 = puVar19;
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) goto LAB_000e6c6e;
    uVar5 = GameWorld::GetPlayer(iVar8,0);
    *(undefined4 *)(iVar17 + 0x8c) = uVar5;
    *(undefined4 *)(iVar17 + 0x68) = 0;
    *(undefined4 *)(iVar17 + 0x6c) = 0;
    *(undefined8 *)(iVar17 + 0x30) = 0;
    puVar1 = PTR_DAT_0127c758;
    if (*(int *)(iVar17 + 8) == 0) goto LAB_000e6c6e;
    *(undefined2 *)(*(int *)(iVar17 + 8) + 8) = 0;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = UnityEngine.Input::get_touchCount(0,0);
    if (iVar8 == 0) {
      *(undefined4 *)(iVar17 + 0x74) = 0xffffffff;
      *(undefined4 *)(iVar17 + 0x78) = 0xffffffff;
      *(undefined4 *)(iVar17 + 100) = *(undefined4 *)(iVar17 + 0x5c);
      *(undefined4 *)(iVar17 + 0x60) = *(undefined4 *)(iVar17 + 0x58);
    }
    *(undefined4 *)(iVar17 + 0x28) = *(undefined4 *)(iVar17 + 0xb0);
    if ((*(int *)(iVar17 + 0x8c) == 0) ||
       (iVar8 = Player::GetWeapon(*(int *)(iVar17 + 0x8c),0), iVar8 == 0)) goto LAB_000e6c6e;
    func_0x00e97d5c(&uStack_258,6);
    iVar8 = (*(code *)*uStack_258._4_4_)((undefined4)uStack_258);
    if (iVar8 == 0x11) {
LAB_000e5e1e:
      if ((*(int *)(iVar17 + 0x8c) == 0) ||
         (piVar6 = (int *)Player::GetWeapon(*(int *)(iVar17 + 0x8c),0), piVar6 == (int *)0x0))
      goto LAB_000e6c6e;
      uVar21 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
      if ((*(byte *)(*piVar6 + 0xa8) < uVar21) ||
         ((*(int *)(*(int *)(*piVar6 + 0x58) + uVar21 * 4 + -4) != *(int *)PTR_DAT_0127cca0 ||
          (piVar6 == (int *)0x0)))) goto LAB_000e6c6e;
      Sniper::isAiming(piVar6,0);
      uVar26 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar17 + 0xb0)),
                               0x3f0000003f000000,2,0x20);
      *(int *)(iVar17 + 0x28) = (int)uVar26;
    }
    else {
      if ((*(int *)(iVar17 + 0x8c) == 0) ||
         (iVar8 = Player::GetWeapon(*(int *)(iVar17 + 0x8c),0), iVar8 == 0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&uStack_258,6);
      iVar8 = (*(code *)*uStack_258._4_4_)((undefined4)uStack_258);
      if (iVar8 == 0x12) goto LAB_000e5e1e;
      if ((*(int *)(iVar17 + 0x8c) == 0) ||
         (iVar8 = Player::GetWeapon(*(int *)(iVar17 + 0x8c),0), iVar8 == 0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&uStack_258,6);
      iVar8 = (*(code *)*uStack_258._4_4_)((undefined4)uStack_258);
      uVar26 = (ulonglong)extraout_s0;
      if (iVar8 == 0x29) goto LAB_000e5e1e;
    }
    puVar2 = PTR_DAT_0127cca0;
    puVar7 = (undefined4 *)(iVar17 + 0x60);
    iVar8 = 0x10;
    uVar5 = 0x3f800000;
    uVar9 = 0xbf800000;
    uVar29 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000e626c);
    puVar15 = (undefined8 *)0x0;
    bVar23 = false;
    uVar30 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_000e6270);
    uVar32 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_000e6274);
    uVar33 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),_UNK_000e6278);
LAB_000e5ef0:
    uVar24 = (undefined4)uVar26;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uVar24 = func_0x00e97f1c();
    }
    iVar20 = UnityEngine.Input::get_touchCount(uVar24,0,0);
    if ((iVar20 <= (int)puVar15) || (puVar15 == (undefined8 *)0x2)) {
      uVar5 = UnityEngine.Mathf::Clamp(0,*(undefined4 *)(iVar17 + 0x68),0xbf800000,0x3f800000,0);
      *(undefined4 *)(iVar17 + 0x68) = uVar5;
      uVar5 = UnityEngine.Mathf::Clamp(0,*(undefined4 *)(iVar17 + 0x6c),0xbf800000,0x3f800000,0);
      *(undefined4 *)(iVar17 + 0x6c) = uVar5;
      uStack_328 = 0;
      uStack_32c = 0;
      uStack_324 = 0;
      UnityEngine.Vector3::_ctor(&uStack_32c,*(undefined4 *)(iVar17 + 0x68),0,uVar5,0);
      *(undefined4 *)(iVar17 + 0x18) = uStack_324;
      *(ulonglong *)(iVar17 + 0x10) = CONCAT44(uStack_328,uStack_32c);
      puVar19 = (undefined8 *)0x0;
      uVar5 = extraout_s1_14;
      uVar9 = extraout_s3_10;
      goto LAB_000e6954;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetTouch(&uStack_258,0,puVar15,0);
    uStack_1b8 = CONCAT44(uStack_258._4_4_,(undefined4)uStack_258);
    uStack_1a8 = uStack_248;
    uStack_1a4 = uStack_244;
    uStack_1a0 = uStack_240;
    uStack_19c = uStack_23c;
    uStack_1b0 = uStack_250;
    uStack_198 = uStack_238;
    UnityEngine.Touch::get_position(&uStack_260,&uStack_1b8,0);
    UnityEngine.Rect::Contains(iVar17 + 0x90,uStack_260,uStack_25c,0);
    UnityEngine.Touch::get_position(&uStack_268,&uStack_1b8,0);
    UnityEngine.Vector2::op_Subtraction
              (&fStack_270,0,uStack_268,uStack_264,*(undefined4 *)(iVar17 + 0x48),
               *(undefined4 *)(iVar17 + 0x4c),0);
    fStack_1bc = fStack_26c;
    fStack_1c0 = fStack_270;
    fVar12 = (float)UnityEngine.Vector2::get_sqrMagnitude(&fStack_1c0,0);
    unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar17 + 0x70));
    iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
    iVar22 = *(int *)(iVar17 + 0x74);
    iVar11 = UnityEngine.Touch::get_phase(&uStack_1b8,0);
    puVar16 = puVar15;
    if (iVar11 != 0) {
      unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
      iVar11 = UnityEngine.Touch::get_phase(&uStack_1b8,0);
      fVar31 = (float)unaff_d15;
      if (iVar11 == 2) {
        if ((fVar12 < fVar31) || (iVar20 == iVar22)) {
          fVar27 = fStack_1c0 / *(float *)(iVar17 + 0x70);
          *(float *)(iVar17 + 0x68) = fVar27;
          fVar25 = fStack_1bc / *(float *)(iVar17 + 0x70);
          *(float *)(iVar17 + 0x6c) = fVar25;
          if (fVar31 <= fVar12) {
            uVar28 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,fVar25),4);
            uVar34 = FloatVectorAbsolute(CONCAT44(extraout_s3_01,fVar27),4);
            if ((float)uVar34 <= (float)uVar28) {
              if (fVar25 == 0.0) {
                *(undefined8 *)(iVar17 + 0x68) = 0;
              }
              else {
                *(float *)(iVar17 + 0x68) = fVar27 / (float)uVar28;
                if (iVar17 == 0) goto LAB_000e6c6e;
                uVar24 = uVar9;
                if (0.0 < fVar25) {
                  uVar24 = uVar5;
                }
                *(undefined4 *)(iVar17 + 0x6c) = uVar24;
              }
            }
            else {
              *(float *)(iVar17 + 0x6c) = fVar25 / (float)uVar34;
              if (iVar17 == 0) goto LAB_000e6c6e;
              uVar24 = uVar9;
              if (0.0 < fVar27) {
                uVar24 = uVar5;
              }
              *(undefined4 *)(iVar17 + 0x68) = uVar24;
            }
          }
          uVar24 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          *(undefined4 *)(iVar17 + 0x74) = uVar24;
          iVar20 = *(int *)(iVar17 + 8);
          if (iVar20 != 0) {
LAB_000e671e:
            *(undefined1 *)(iVar20 + 9) = 1;
            goto LAB_000e6722;
          }
          goto LAB_000e6c6e;
        }
        UnityEngine.Touch::get_position(&uStack_278,&uStack_1b8,0);
        UnityEngine.Vector2::op_Subtraction
                  (&uStack_280,0,uStack_278,uStack_274,*(undefined4 *)(iVar17 + 0x58),
                   *(undefined4 *)(iVar17 + 0x5c),0);
        uStack_1c4 = uStack_27c;
        uStack_1c8 = uStack_280;
        fVar31 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_1c8,0);
        uVar28 = CONCAT44(fVar12,*(undefined4 *)(iVar17 + 0x70));
        fVar12 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_1c8,0);
        uVar21 = *(uint *)(iVar17 + 0x70);
        uVar28 = FloatVectorMult(uVar28,uVar28,2,0x20);
        uVar34 = FloatVectorMult(CONCAT44(extraout_s1_03,uVar21),uVar29,2,0x20);
        uVar34 = FloatVectorMult(uVar34,uVar34,2,0x20);
        bVar23 = fVar12 < (float)uVar34;
        if ((float)uVar28 <= fVar31) {
          iVar11 = *(int *)(iVar17 + 0x78);
          iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          if (iVar11 != iVar20) goto LAB_000e6722;
          uVar24 = UnityEngine.Mathf::Sign(0,uStack_1c8,0);
          uVar28 = FloatVectorMult(CONCAT44(uVar24,uVar24),
                                   CONCAT44(extraout_s3_05,*(undefined4 *)(iVar17 + 0x70)),2,0x20);
          uVar28 = FloatVectorMult(uVar28,uVar32,2,0x20);
          uVar28 = FloatVectorMult(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar17 + 0x28)),uVar28,2,
                                   0x20);
          *(int *)(iVar17 + 0x30) = (int)uVar28;
          UnityEngine.Touch::get_position((int)uVar28,&uStack_290,&uStack_1b8,0);
          UnityEngine.Vector2::op_Subtraction
                    (&uStack_298,0,uStack_290,uStack_28c,*(undefined4 *)(iVar17 + 0x58),
                     *(undefined4 *)(iVar17 + 0x5c),0);
          uStack_1d4 = uStack_294;
          uStack_1d8 = uStack_298;
          UnityEngine.Vector2::get_normalized(&uStack_2a0,&uStack_1d8,0);
          uVar14 = *(undefined4 *)(iVar17 + 0x58);
          uVar24 = *(undefined4 *)(iVar17 + 0x5c);
          UnityEngine.Vector2::op_Multiply
                    (*(undefined4 *)(iVar17 + 0x70),&uStack_2a8,0,uStack_2a0,uStack_29c,
                     *(undefined4 *)(iVar17 + 0x70),0);
          puVar10 = auStack_2b0;
          uVar24 = UnityEngine.Vector2::op_Addition(puVar10,0,uVar14,uVar24,uStack_2a8,uStack_2a4,0)
          ;
        }
        else {
          uVar24 = UnityEngine.Mathf::Clamp(0,uStack_1c8,uVar21 ^ 0x80000000,uVar21,0);
          uVar28 = FloatVectorMult(CONCAT44(uVar24,uVar24),uVar30,2,0x20);
          puVar10 = auStack_288;
          uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar17 + 0x28)),2,
                                   0x20);
          *(int *)(iVar17 + 0x30) = (int)uVar28;
          uVar24 = UnityEngine.Touch::get_position((int)uVar28,puVar10,&uStack_1b8,0);
        }
        uVar14 = puVar10[1];
        *puVar7 = *puVar10;
        *(undefined4 *)(iVar17 + 100) = uVar14;
        if (*(int *)(iVar17 + 8) == 0) goto LAB_000e6c6a;
        *(undefined1 *)(*(int *)(iVar17 + 8) + 8) = 1;
      }
      else {
        iVar11 = UnityEngine.Touch::get_phase(&uStack_1b8,0);
        if (iVar11 != 1) {
          iVar20 = UnityEngine.Touch::get_phase(&uStack_1b8,0);
          if ((iVar20 != 3) && (iVar20 = UnityEngine.Touch::get_phase(&uStack_1b8,0), iVar20 != 4))
          goto LAB_000e6722;
          iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          if (iVar20 == *(int *)(iVar17 + 0x74)) {
            *(undefined4 *)(iVar17 + 0x74) = 0xffffffff;
          }
          iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          if (iVar20 == *(int *)(iVar17 + 0x78)) {
            *(undefined4 *)(iVar17 + 0x78) = 0xffffffff;
            *puVar7 = *(undefined4 *)(iVar17 + 0x58);
            *(undefined4 *)(iVar17 + 100) = *(undefined4 *)(iVar17 + 0x5c);
          }
          iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          if (iVar20 == *(int *)(iVar17 + 0x7c)) {
            *(undefined4 *)(iVar17 + 0x7c) = 0xffffffff;
            if (*(int *)(iVar17 + 0x1c) == 0) goto LAB_000e6c6a;
            *(undefined4 *)(*(int *)(iVar17 + 0x1c) + 0x10) = 3;
          }
          iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          if (iVar20 == *(int *)(iVar17 + 0x80)) {
            *(undefined4 *)(iVar17 + 0x80) = 0xffffffff;
            if (*(int *)(iVar17 + 0x20) == 0) goto LAB_000e6c6a;
            *(undefined4 *)(*(int *)(iVar17 + 0x20) + 0x10) = 3;
          }
          goto LAB_000e6722;
        }
        if ((fVar12 < fVar31) || (iVar20 == iVar22)) {
          fVar25 = fStack_1c0 / *(float *)(iVar17 + 0x70);
          *(float *)(iVar17 + 0x68) = fVar25;
          fVar27 = fStack_1bc / *(float *)(iVar17 + 0x70);
          *(float *)(iVar17 + 0x6c) = fVar27;
          if (fVar31 <= fVar12) {
            uVar28 = FloatVectorAbsolute(CONCAT44(extraout_s3_02,fVar27),4);
            uVar34 = FloatVectorAbsolute(CONCAT44(extraout_s1_05,fVar25),4);
            if ((float)uVar34 <= (float)uVar28) {
              if (fVar27 == 0.0) {
                *(undefined8 *)(iVar17 + 0x68) = 0;
              }
              else {
                *(float *)(iVar17 + 0x68) = fVar25 / (float)uVar28;
                if (iVar17 == 0) goto LAB_000e6c6a;
                uVar24 = uVar9;
                if (0.0 < fVar27) {
                  uVar24 = uVar5;
                }
                *(undefined4 *)(iVar17 + 0x6c) = uVar24;
              }
            }
            else {
              *(float *)(iVar17 + 0x6c) = fVar27 / (float)uVar34;
              if (iVar17 == 0) goto LAB_000e6c6a;
              uVar24 = uVar9;
              if (0.0 < fVar25) {
                uVar24 = uVar5;
              }
              *(undefined4 *)(iVar17 + 0x68) = uVar24;
            }
          }
          uVar24 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          *(undefined4 *)(iVar17 + 0x74) = uVar24;
          iVar20 = *(int *)(iVar17 + 8);
          if (iVar20 != 0) goto LAB_000e671e;
          goto LAB_000e6c72;
        }
        puVar16 = &uStack_1b8;
        if (*(int *)(iVar17 + 0x1c) == 0) goto LAB_000e6c6a;
        uVar21 = *(uint *)(*(int *)(iVar17 + 0x1c) + 0x10);
        bVar23 = uVar21 == 1;
        if (bVar23) {
          uVar21 = (uint)*(byte *)(iVar17 + 0xa1);
        }
        uVar24 = extraout_s0_00;
        puVar16 = &uStack_258;
        if (bVar23 && uVar21 == 0) {
          iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
          if (iVar20 == *(int *)(iVar17 + 0x7c)) {
            UnityEngine.Touch::get_position(auStack_2b8,&uStack_1b8,0);
            if (*(int *)(iVar17 + 0x1c) == 0) goto LAB_000e6c6a;
            uVar28 = FloatVectorSub(CONCAT44(extraout_s1_06,auStack_2b8[0]),
                                    CONCAT44(extraout_s3_03,
                                             *(undefined4 *)(*(int *)(iVar17 + 0x1c) + 8)),2,0x20);
            uVar28 = FloatVectorMult(uVar28,uVar33,2,0x20);
            uVar28 = FloatVectorMult(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar17 + 0x28)),uVar28,
                                     2,0x20);
            *(int *)(iVar17 + 0x30) = (int)uVar28;
            UnityEngine.Touch::get_position((int)uVar28,auStack_2c0,&uStack_1b8,0);
            iVar20 = *(int *)(iVar17 + 0x1c);
            if (iVar20 == 0) goto LAB_000e6c6a;
            uVar28 = CONCAT44(extraout_s1_07,uStack_2bc);
            uVar24 = extraout_s3_04;
          }
          else {
            iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
            uVar24 = extraout_s0_01;
            if (iVar20 != *(int *)(iVar17 + 0x80)) goto LAB_000e644c;
            UnityEngine.Touch::get_position(auStack_2c8,&uStack_1b8,0);
            if (*(int *)(iVar17 + 0x20) == 0) goto LAB_000e6c6a;
            uVar28 = FloatVectorSub(CONCAT44(extraout_s1_09,auStack_2c8[0]),
                                    CONCAT44(extraout_s3_06,
                                             *(undefined4 *)(*(int *)(iVar17 + 0x20) + 8)),2,0x20);
            uVar28 = FloatVectorMult(uVar28,uVar33,2,0x20);
            uVar28 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar17 + 0x28)),uVar28,
                                     2,0x20);
            *(int *)(iVar17 + 0x30) = (int)uVar28;
            UnityEngine.Touch::get_position((int)uVar28,auStack_2d0,&uStack_1b8,0);
            iVar20 = *(int *)(iVar17 + 0x20);
            if (iVar20 == 0) goto LAB_000e6c6a;
            uVar28 = CONCAT44(extraout_s1_10,uStack_2cc);
            uVar24 = extraout_s3_07;
          }
          uVar34 = FloatVectorSub(uVar28,CONCAT44(uVar24,*(undefined4 *)(iVar20 + 0xc)),2,0x20);
          uVar34 = FloatVectorMult(uVar34,CONCAT44(uVar24,_UNK_000e627c),2,0x20);
          uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar28 >> 0x20),
                                            *(undefined4 *)(iVar17 + 0x28)),uVar34,2,0x20);
          uVar24 = (undefined4)uVar28;
          *(undefined4 *)(iVar17 + 0x34) = uVar24;
        }
LAB_000e644c:
        if (*(int *)(iVar17 + 0x7c) == -1) {
          iVar20 = UnityEngine.Touch::get_fingerId(uVar24,&uStack_1b8,0);
          *(int *)(iVar17 + 0x7c) = iVar20;
          uVar24 = extraout_s0_02;
          if (iVar20 != -1) goto LAB_000e6468;
        }
        else {
LAB_000e6468:
          iVar20 = UnityEngine.Touch::get_fingerId(uVar24,&uStack_1b8,0);
          if (iVar20 != *(int *)(iVar17 + 0x7c)) {
            uVar24 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
            *(undefined4 *)(iVar17 + 0x80) = uVar24;
          }
        }
        iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
        if (iVar20 == *(int *)(iVar17 + 0x7c)) {
          iVar20 = *(int *)(iVar17 + 0x1c);
          if (iVar20 == 0) goto LAB_000e6c6a;
          *(undefined4 *)(iVar20 + 0x10) = 1;
          UnityEngine.Touch::get_position(&uStack_2d8,&uStack_1b8,0);
          *(undefined4 *)(iVar20 + 8) = uStack_2d8;
          *(undefined4 *)(iVar20 + 0xc) = uStack_2d4;
        }
        iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
        if (iVar20 == *(int *)(iVar17 + 0x80)) {
          iVar20 = *(int *)(iVar17 + 0x20);
          if (iVar20 == 0) goto LAB_000e6c6a;
          *(undefined4 *)(iVar20 + 0x10) = 1;
          UnityEngine.Touch::get_position(&uStack_2e0,&uStack_1b8,0);
          *(undefined4 *)(iVar20 + 8) = uStack_2e0;
          *(undefined4 *)(iVar20 + 0xc) = uStack_2dc;
        }
        UnityEngine.Touch::get_position(&uStack_2e8,&uStack_1b8,0);
        UnityEngine.Vector2::op_Subtraction
                  (&uStack_2f0,0,uStack_2e8,uStack_2e4,*(undefined4 *)(iVar17 + 0x58),
                   *(undefined4 *)(iVar17 + 0x5c),0);
        uStack_1cc = uStack_2ec;
        uStack_1d0 = uStack_2f0;
        puVar16 = (undefined8 *)UnityEngine.Vector2::get_sqrMagnitude(&uStack_1d0,0);
        uVar28 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar17 + 0x70));
        fVar12 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_1d0,0);
        iVar11 = *(int *)(iVar17 + 0x78);
        uVar34 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iVar17 + 0x70)),uVar29,2,
                                 0x20);
        unaff_d15 = FloatVectorMult(uVar28,uVar28,2,0x20);
        uVar28 = FloatVectorMult(uVar34,uVar34,2,0x20);
        bVar23 = fVar12 < (float)uVar28;
        iVar20 = UnityEngine.Touch::get_fingerId(&uStack_1b8,0);
        if ((iVar11 != iVar20) && ((float)unaff_d15 <= (float)puVar16)) goto LAB_000e6722;
        if (*(int *)(iVar17 + 8) == 0) goto LAB_000e6c6a;
        *(undefined1 *)(*(int *)(iVar17 + 8) + 8) = 1;
        if ((float)unaff_d15 <= (float)puVar16) {
          UnityEngine.Touch::get_position(&uStack_300,&uStack_1b8,0);
          UnityEngine.Vector2::op_Subtraction
                    (&uStack_308,0,uStack_300,uStack_2fc,*(undefined4 *)(iVar17 + 0x58),
                     *(undefined4 *)(iVar17 + 0x5c),0);
          uStack_1dc = uStack_304;
          uStack_1e0 = uStack_308;
          UnityEngine.Vector2::get_normalized(&uStack_310,&uStack_1e0,0);
          uVar24 = *(undefined4 *)(iVar17 + 0x58);
          uVar14 = *(undefined4 *)(iVar17 + 0x5c);
          UnityEngine.Vector2::op_Multiply
                    (*(undefined4 *)(iVar17 + 0x70),&uStack_318,0,uStack_310,uStack_30c,
                     *(undefined4 *)(iVar17 + 0x70),0);
          UnityEngine.Vector2::op_Addition(&uStack_320,0,uVar24,uVar14,uStack_318,uStack_314,0);
          *puVar7 = uStack_320;
          *(undefined4 *)(iVar17 + 100) = uStack_31c;
          uVar14 = *(undefined4 *)(iVar17 + 0x30);
          uVar24 = UnityEngine.Mathf::Sign(0,uStack_1d0,0);
          uVar28 = FloatVectorMult(CONCAT44(uVar24,uVar24),
                                   CONCAT44(extraout_s3_09,*(undefined4 *)(iVar17 + 0x70)),2,0x20);
          uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_09,_UNK_000e698c),2,0x20);
          uVar28 = FloatVectorMult(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x28)),uVar28,2,
                                   0x20);
          uVar28 = FloatVectorAdd(CONCAT44(puVar16,uVar14),uVar28,2);
          uVar24 = (undefined4)uVar28;
          *(undefined4 *)(iVar17 + 0x30) = uVar24;
        }
        else {
          uVar14 = *(undefined4 *)(iVar17 + 0x30);
          uVar24 = UnityEngine.Mathf::Clamp
                             (0,uStack_1d0,*(uint *)(iVar17 + 0x70) ^ 0x80000000,
                              *(uint *)(iVar17 + 0x70),0);
          uVar28 = FloatVectorMult(CONCAT44(uVar24,uVar24),CONCAT44(extraout_s3_08,_UNK_000e6280),2,
                                   0x20);
          uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1_12,*(undefined4 *)(iVar17 + 0x28)),2,
                                   0x20);
          uVar28 = FloatVectorAdd(CONCAT44(puVar16,uVar14),uVar28,2);
          *(int *)(iVar17 + 0x30) = (int)uVar28;
          uVar24 = UnityEngine.Touch::get_position((int)uVar28,&uStack_2f8,&uStack_1b8,0);
          *puVar7 = uStack_2f8;
          *(undefined4 *)(iVar17 + 100) = uStack_2f4;
        }
      }
      uVar24 = UnityEngine.Touch::get_fingerId(uVar24,&uStack_1b8,0);
      *(undefined4 *)(iVar17 + 0x78) = uVar24;
    }
LAB_000e6722:
    puVar16 = puVar15;
    if (*(int *)(iVar17 + 0x8c) == 0) goto LAB_000e6c6a;
    iVar20 = Player::GetWeapon(*(int *)(iVar17 + 0x8c),0);
    if (iVar20 == 0) goto LAB_000e6c6a;
    func_0x00e97d5c(&uStack_258,6);
    iVar20 = (*(code *)*uStack_258._4_4_)((undefined4)uStack_258);
    uVar21 = extraout_s0_03;
    if (iVar20 == 0x11) {
LAB_000e677a:
      uVar26 = (ulonglong)uVar21;
      if (bVar23) {
LAB_000e67bc:
        if (*(int *)(iVar17 + 0x8c) == 0) goto LAB_000e6c6a;
        piVar6 = (int *)Player::GetWeapon(*(int *)(iVar17 + 0x8c),0);
        if (piVar6 == (int *)0x0) goto LAB_000e6c6a;
        uVar21 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
        if (((*(byte *)(*piVar6 + 0xa8) < uVar21) ||
            (*(int *)(*(int *)(*piVar6 + 0x58) + uVar21 * 4 + -4) != *(int *)puVar2)) ||
           (piVar6 == (int *)0x0)) goto LAB_000e6c6a;
        uVar21 = Sniper::isAiming(piVar6,0);
        uVar26 = (ulonglong)uVar21;
        *(undefined8 *)(iVar17 + 0x30) = 0;
      }
    }
    else {
      if (*(int *)(iVar17 + 0x8c) == 0) goto LAB_000e6c6a;
      iVar20 = Player::GetWeapon(*(int *)(iVar17 + 0x8c),0);
      if (iVar20 == 0) goto LAB_000e6c6a;
      func_0x00e97d5c(&uStack_258,6);
      iVar20 = (*(code *)*uStack_258._4_4_)((undefined4)uStack_258);
      uVar21 = extraout_s0_04;
      if (iVar20 == 0x12) goto LAB_000e677a;
      if (*(int *)(iVar17 + 0x8c) == 0) goto LAB_000e6c6a;
      iVar20 = Player::GetWeapon(*(int *)(iVar17 + 0x8c),0);
      if (iVar20 == 0) goto LAB_000e6c6a;
      func_0x00e97d5c(&uStack_258,6);
      iVar20 = (*(code *)*uStack_258._4_4_)((undefined4)uStack_258);
      uVar26 = (ulonglong)extraout_s0_05;
      if ((iVar20 == 0x29) && (!(bool)(bVar23 ^ 1))) goto LAB_000e67bc;
    }
    iVar20 = *(int *)(iVar17 + 0x2c);
    if (iVar20 == 0) goto LAB_000e6c6a;
    if (*(undefined8 **)(iVar20 + 0xc) <= puVar15) {
      func_0x00e89b48();
      uVar21 = func_0x00e89944();
      uVar26 = (ulonglong)uVar21;
    }
    puVar15 = (undefined8 *)((int)puVar15 + 1);
    puVar10 = (undefined4 *)(iVar20 + iVar8);
    iVar8 = iVar8 + 0x28;
    *puVar10 = (undefined4)uStack_1b8;
    puVar10[1] = uStack_1b8._4_4_;
    puVar10[2] = (undefined4)uStack_1b0;
    puVar10[3] = uStack_1b0._4_4_;
    *(undefined8 *)(puVar10 + 8) = uStack_198;
    *(ulonglong *)(puVar10 + 4) = CONCAT44(uStack_1a4,uStack_1a8);
    *(ulonglong *)(puVar10 + 6) = CONCAT44(uStack_19c,uStack_1a0);
    goto LAB_000e5ef0;
  }
  iVar8 = UnityEngine.Application::get_platform(0,0);
  puVar1 = PTR_DAT_0127c758;
  if (iVar8 == 0xb) goto LAB_000e5c44;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = UnityEngine.Input::GetButton(0,*(undefined4 *)PTR_DAT_0127d900,0);
  if (*(int *)(iVar17 + 8) == 0) goto LAB_000e6c6e;
  *(undefined1 *)(*(int *)(iVar17 + 8) + 8) = uVar4;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cd48,0);
  uVar9 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cd44,0);
  uStack_220 = 0;
  uStack_224 = 0;
  uStack_21c = 0;
  UnityEngine.Vector3::_ctor(&uStack_224,uVar5,0,uVar9,0);
  *(undefined4 *)(iVar17 + 0x18) = uStack_21c;
  *(ulonglong *)(iVar17 + 0x10) = CONCAT44(uStack_220,uStack_224);
  puVar19 = puVar18;
  uVar5 = extraout_s1_15;
  uVar9 = extraout_s3_11;
LAB_000e6954:
  puVar16 = (undefined8 *)(iVar17 + 0x10);
  uVar30 = FloatVectorAbsolute(CONCAT44(uVar5,*(float *)(iVar17 + 0x10)),4);
  iVar8 = *(int *)(iVar17 + 8);
  uVar29 = FloatVectorAbsolute(CONCAT44(uVar9,*(float *)(iVar17 + 0x18)),4);
  if ((float)uVar30 <= (float)uVar29) {
    if (iVar8 != 0) {
      if (*(float *)(iVar17 + 0x18) <= 0.0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar8 != 0) {
    if (*(float *)(iVar17 + 0x10) <= 0.0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar8 + 0x18) = uVar5;
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetGameMode(iVar8,0);
      if (iVar8 != 0) {
        iVar8 = GameMode::IsVSMode(iVar8,0);
        fVar12 = extraout_s0_06;
        if ((iVar8 == 1) &&
           (fVar12 = (float)UnityEngine.Vector3::get_magnitude(puVar16,0), 0.0 < fVar12)) {
          fVar31 = *(float *)(iVar17 + 0x10);
          fVar12 = (float)UnityEngine.Vector3::get_magnitude(puVar16,0);
          *(float *)(iVar17 + 0x10) = fVar31 / fVar12;
          fVar31 = *(float *)(iVar17 + 0x18);
          fVar12 = (float)UnityEngine.Vector3::get_magnitude(puVar16,0);
          fVar31 = fVar31 / fVar12;
          *(float *)(iVar17 + 0x18) = fVar31;
          uVar5 = extraout_s2;
          if (fVar31 < 0.0) {
            uVar5 = uRam000e6c78;
          }
          uVar29 = FloatVectorMult(CONCAT44(fVar12,fVar31),CONCAT44(extraout_s3_12,uVar5),2,0x20);
          fVar12 = (float)uVar29;
          *(float *)(iVar17 + 0x18) = fVar12;
        }
        iVar8 = UnityEngine.Camera::get_mainCamera(fVar12,0,0);
        if (iVar8 != 0) {
          iVar8 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar20 = GameApp::GetInstance(0,0);
          if (iVar20 != 0) {
            iVar20 = GameApp::GetGameWorld(iVar20,0);
            if (iVar20 != 0) {
              iVar20 = GameWorld::GetPlayer(iVar20,0);
              if (iVar20 != 0) {
                puVar19 = (undefined8 *)0x0;
                iVar20 = Player::GetTransform(iVar20,0);
                if (iVar8 != 0) {
                  uVar21 = ThirdPersonStandardCameraScript::get_WeaponAngleH(iVar8,0);
                  uStack_334 = 0;
                  uStack_338 = 0;
                  uStack_330 = 0;
                  UnityEngine.Vector3::_ctor(&uStack_338,0,uVar21 ^ 0x80000000,0,0);
                  if (iVar20 != 0) {
                    UnityEngine.Transform::Rotate(iVar20,uStack_338,uStack_334,uStack_330,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if (iVar20 != 0) {
                      iVar20 = GameApp::GetGameWorld(iVar20,0);
                      if (iVar20 != 0) {
                        iVar20 = GameWorld::GetPlayer(iVar20,0);
                        if (iVar20 != 0) {
                          iVar20 = Player::GetTransform(iVar20,0);
                          if (iVar20 != 0) {
                            UnityEngine.Transform::TransformDirection
                                      (&uStack_344,iVar20,*(undefined4 *)(iVar17 + 0x10),
                                       *(undefined4 *)(iVar17 + 0x14),*(undefined4 *)(iVar17 + 0x18)
                                       ,0);
                            *(undefined4 *)(iVar17 + 0x18) = uStack_33c;
                            *puVar16 = uStack_344;
                            iVar20 = GameApp::GetInstance(0,0);
                            if (iVar20 != 0) {
                              iVar20 = GameApp::GetGameWorld(iVar20,0);
                              if (iVar20 != 0) {
                                puVar19 = (undefined8 *)0x0;
                                iVar20 = GameWorld::GetPlayer(iVar20,0);
                                if (iVar20 != 0) {
                                  iVar20 = Player::GetTransform(iVar20,0);
                                  uVar5 = ThirdPersonStandardCameraScript::get_WeaponAngleH(iVar8,0)
                                  ;
                                  uStack_34c = 0;
                                  uStack_350 = 0;
                                  uStack_348 = 0;
                                  UnityEngine.Vector3::_ctor(&uStack_350,0,uVar5,0,0);
                                  if (iVar20 != 0) {
                                    UnityEngine.Transform::Rotate
                                              (iVar20,uStack_350,uStack_34c,uStack_348,0);
                                    iVar8 = GameApp::GetInstance(0,0);
                                    if (iVar8 != 0) {
                                      iVar8 = GameApp::GetGameWorld(iVar8,0);
                                      if (iVar8 != 0) {
                                        iVar8 = GameWorld::get_State(iVar8,0);
                                        if (iVar8 != 1) {
                                          puVar19 = *(undefined8 **)(iVar17 + 0x10);
                                          uVar5 = *(undefined4 *)(iVar17 + 0x14);
                                          uVar9 = *(undefined4 *)(iVar17 + 0x18);
                                          UnityEngine.Vector3::get_down(&uStack_35c,0,0);
                                          UnityEngine.Vector3::op_Multiply
                                                    (&uStack_368,0,uStack_35c,uStack_358,uStack_354,
                                                     0x3ff33333,0);
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_374,0,puVar19,uVar5,uVar9,uStack_368,
                                                     uStack_364,uStack_360,0);
                                          *(undefined4 *)(iVar17 + 0x18) = uStack_36c;
                                          *puVar16 = uStack_374;
                                        }
                                        iVar8 = *(int *)(iVar17 + 8);
                                        uVar29 = *puVar16;
                                        if (iVar8 != 0) {
                                          *(undefined4 *)(iVar8 + 0x14) =
                                               *(undefined4 *)(iVar17 + 0x18);
                                          *(undefined8 *)(iVar8 + 0xc) = uVar29;
                                          *(undefined8 *)(iVar17 + 0x30) = 0;
                                          return iVar8;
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
  puVar15 = puVar16;
  puVar18 = puVar19;
LAB_000e6c6e:
  func_0x00e899f0();
  puVar19 = puVar18;
LAB_000e6c72:
  iVar17 = func_0x00e899f0();
  *(undefined8 **)((int)puVar15 + 100) = puVar19;
  if (cRam0141ccc0 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    cRam0141ccc0 = '\x01';
  }
  uVar5 = func_0x00e919f4(uVar5);
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(iVar17 + 0x14) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(iVar17 + 0x18) = uVar5;
  return iVar17;
}



// void InputController__Init (InputController_o* __this, const MethodInfo* method);
// RVA 0xe15a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int InputController::Init(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *unaff_r6;
  undefined8 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint extraout_s0;
  undefined4 uVar21;
  undefined4 extraout_s0_00;
  float fVar22;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar23;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float fVar24;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 unaff_d13;
  undefined8 uVar30;
  undefined8 unaff_d15;
  undefined8 uVar31;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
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
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 auStack_1d8 [2];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccb8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x13b);
    *(undefined4 *)PTR_DAT_0127d884 = uVar4;
    cRam0141ccb8 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  iVar5 = UserStateUI::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = UserStateUI::GetJoyStick(iVar5,0), iVar5 != 0)) {
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter(&uStack_58,iVar5,0);
    *(undefined4 *)(param_1 + 0x48) = uStack_58;
    *(undefined4 *)(param_1 + 0x4c) = uStack_54;
    iVar5 = UserStateUI::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = UserStateUI::GetJoyStick(iVar5,0), iVar5 != 0)) {
      UserStateUI.JoyStickUI::get_ShootJoyStickCenter(&uStack_60,iVar5,0);
      *(undefined4 *)(param_1 + 0x48) = uStack_60;
      *(undefined4 *)(param_1 + 0x4c) = uStack_5c;
      iVar5 = UserStateUI::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = UserStateUI::GetJoyStick(iVar5,0), iVar5 != 0)) {
        uVar4 = UserStateUI.JoyStickUI::get_Radius(iVar5,0);
        *(undefined4 *)(param_1 + 0x70) = uVar4;
        unaff_r6 = (undefined8 *)PTR_DAT_0127d7bc;
        iVar5 = *(int *)(param_1 + 0x24);
        uStack_64 = 2;
        uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_64);
        puVar1 = PTR_DAT_0127c378;
        uStack_68 = 0x3fc00000;
        uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_68);
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_28,0x21,iVar5);
          (*(code *)*puStack_24)(uStack_28,uVar4,uVar6);
          iVar5 = *(int *)(param_1 + 0x24);
          uStack_6c = 1;
          uVar4 = func_0x00e91990(*(undefined4 *)unaff_r6,&uStack_6c);
          uStack_70 = 0x3f800000;
          uVar6 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_70);
          if (iVar5 != 0) {
            func_0x00e97d5c(&uStack_28,0x21,iVar5);
            (*(code *)*puStack_24)(uStack_28,uVar4,uVar6);
            iVar5 = *(int *)(param_1 + 0x24);
            uStack_74 = 0;
            uVar4 = func_0x00e91990(*(undefined4 *)unaff_r6,&uStack_74);
            uStack_78 = 0x3f000000;
            uVar6 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_78);
            if (iVar5 != 0) {
              func_0x00e97d5c(&uStack_28,0x21,iVar5);
              (*(code *)*puStack_24)(uStack_28,uVar4,uVar6);
              puVar1 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                uVar4 = UserState::get_TouchInputSensitivity(iVar5,0);
                ResetSensitivity(param_1,uVar4);
                iVar5 = 0x10;
                *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x28);
                uVar18 = 0;
                *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
                *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
                puVar2 = PTR_DAT_0127d884;
                do {
                  iVar17 = *(int *)(param_1 + 0x2c);
                  if (iVar17 == 0) goto LAB_000e58b6;
                  if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    unaff_r6 = (undefined8 *)&uStack_50;
                  }
                  if ((*(byte *)(*(int *)puVar2 + 0xac) & 1) == 0) {
                    uStack_50 = 0;
                  }
                  else {
                    _memset(&uStack_50,0,*(int *)(*(int *)puVar2 + 0x78) + -8);
                    unaff_r6 = (undefined8 *)&uStack_50;
                  }
                  uVar18 = uVar18 + 1;
                  puVar12 = (undefined4 *)(iVar17 + iVar5);
                  iVar5 = iVar5 + 0x28;
                  *puVar12 = uStack_50;
                  puVar12[1] = uStack_4c;
                  puVar12[2] = uStack_48;
                  puVar12[3] = uStack_44;
                  *(ulonglong *)(puVar12 + 8) = CONCAT44(uStack_2c,uStack_30);
                  *(ulonglong *)(puVar12 + 4) = CONCAT44(uStack_3c,uStack_40);
                  *(ulonglong *)(puVar12 + 6) = CONCAT44(uStack_34,uStack_38);
                } while ((int)uVar18 < 2);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 != 0) {
                  iVar5 = GameApp::GetGameWorld(iVar5,0);
                  *(int *)(param_1 + 0x88) = iVar5;
                  if (iVar5 != 0) {
                    iVar5 = GameWorld::GetPlayer(iVar5,0);
                    *(int *)(param_1 + 0x8c) = iVar5;
                    *(undefined1 *)(param_1 + 0xa0) = 0;
                    return iVar5;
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
  iVar5 = func_0x00e899f0();
  if (cRam0141ccbc == '\0') {
    uVar4 = func_0x00e8e7f8(0x4d);
    unaff_r6 = (undefined8 *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar4;
    uVar4 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar4;
    uVar4 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar4;
    uVar4 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar4;
    uVar4 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
  }
  uStack_f4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = (undefined8 *)&uStack_f8;
  fStack_10c = 0.0;
  uStack_f8 = 0;
  uStack_108 = (ulonglong)uStack_f4 << 0x20;
  uStack_100 = CONCAT44(uStack_ec,uStack_f0);
  uStack_114 = 0;
  uStack_11c = 0;
  uStack_124 = 0;
  uStack_12c = 0;
  uStack_e8 = 0;
  fStack_110 = 0.0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  puVar14 = puVar16;
  if (*(char *)(iVar5 + 0xb4) == '\0') {
    iVar17 = UserStateUI::GetInstance(0,0);
    if (iVar17 != 0) {
      iVar17 = UserStateUI::GetJoyStick(iVar17,0);
      if (iVar17 != 0) {
        if (*(char *)(iVar17 + 8) == '\0') {
          return 0;
        }
        iVar17 = UserStateUI::GetInstance(0,0);
        if (iVar17 != 0) {
          iVar17 = UserStateUI::GetJoyStick(iVar17,0);
          if (iVar17 != 0) {
            UserStateUI.JoyStickUI::get_MoveJoyStickCenter(&uStack_138,iVar17,0);
            *(undefined4 *)(iVar5 + 0x48) = uStack_138;
            *(undefined4 *)(iVar5 + 0x4c) = uStack_134;
            iVar17 = UserStateUI::GetInstance(0,0);
            if (iVar17 != 0) {
              iVar17 = UserStateUI::GetJoyStick(iVar17,0);
              if (iVar17 != 0) {
                UserStateUI.JoyStickUI::get_ShootJoyStickCenter(&uStack_140,iVar17,0);
                unaff_r6 = (undefined8 *)(iVar5 + 0x58);
                *(undefined4 *)unaff_r6 = uStack_140;
                *(undefined4 *)(iVar5 + 0x5c) = uStack_13c;
                iVar17 = UserStateUI::GetInstance(0,0);
                if (iVar17 != 0) {
                  iVar17 = UserStateUI::GetJoyStick(iVar17,0);
                  if (iVar17 != 0) {
                    uVar4 = UserStateUI.JoyStickUI::get_Radius(iVar17,0);
                    *(undefined4 *)(iVar5 + 0x70) = uVar4;
                    *(undefined1 *)(iVar5 + 0xb4) = 1;
                    *(undefined4 *)(iVar5 + 100) = *(undefined4 *)(iVar5 + 0x5c);
                    puVar1 = PTR_DAT_0127c894;
                    *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)unaff_r6;
                    uStack_148 = *(undefined4 *)(iVar5 + 0x48);
                    uStack_144 = *(undefined4 *)(iVar5 + 0x4c);
                    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_148);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8f4,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                    uStack_150 = *(undefined4 *)unaff_r6;
                    uStack_14c = *(undefined4 *)(iVar5 + 0x5c);
                    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_150);
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8f8,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                    uStack_154 = *(undefined4 *)(iVar5 + 0x70);
                    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_154);
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8fc,uVar4,0);
                    iVar5 = UnityEngine.Debug::Log(0,uVar4,0);
                    return iVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(iVar5 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_15c,0,0);
    *(undefined4 *)(iVar5 + 0x30) = uStack_15c;
    *(undefined4 *)(iVar5 + 0x34) = uStack_158;
    if (*(int *)(iVar5 + 8) != 0) {
      *(undefined2 *)(*(int *)(iVar5 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_168,0,0);
      *(int *)(iVar5 + 0x18) = iStack_160;
      *(undefined8 *)(iVar5 + 0x10) = uStack_168;
      return iStack_160;
    }
    goto LAB_000e6c6e;
  }
  iVar17 = UnityEngine.Application::get_platform(0,0);
  if (iVar17 == 8) {
LAB_000e5c44:
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar17 = GameApp::GetInstance(0,0);
    if (iVar17 == 0) goto LAB_000e6c6e;
    iVar17 = GameApp::GetUserState(iVar17,0);
    if (iVar17 == 0) goto LAB_000e6c6e;
    iVar17 = UserState::GetBladePad(iVar17,0);
    if (iVar17 == 1) {
      uStack_17c = 0;
      uStack_180 = 0;
      uStack_178 = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_180,*(undefined4 *)(iVar5 + 0xa8),0,*(undefined4 *)(iVar5 + 0xac),0);
      *(undefined4 *)(iVar5 + 0x18) = uStack_178;
      *(ulonglong *)(iVar5 + 0x10) = CONCAT44(uStack_17c,uStack_180);
      if (*(char *)(iVar5 + 0xa4) == '\0') {
        if (*(int *)(iVar5 + 8) == 0) goto LAB_000e6c6e;
        *(undefined1 *)(*(int *)(iVar5 + 8) + 8) = 0;
        puVar16 = unaff_r6;
        uVar4 = extraout_s1;
        uVar6 = extraout_s3;
      }
      else {
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d528,0);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_000e6c6e;
        *(undefined1 *)(*(int *)(iVar5 + 8) + 8) = 1;
        puVar16 = unaff_r6;
        uVar4 = extraout_s1_00;
        uVar6 = extraout_s3_00;
      }
      goto LAB_000e6954;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar17 = GameApp::GetInstance(0,0);
    unaff_r6 = puVar16;
    if ((iVar17 == 0) || (iVar17 = GameApp::GetGameWorld(iVar17,0), iVar17 == 0)) goto LAB_000e6c6e;
    uVar4 = GameWorld::GetPlayer(iVar17,0);
    *(undefined4 *)(iVar5 + 0x8c) = uVar4;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined8 *)(iVar5 + 0x30) = 0;
    puVar1 = PTR_DAT_0127c758;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e6c6e;
    *(undefined2 *)(*(int *)(iVar5 + 8) + 8) = 0;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar17 = UnityEngine.Input::get_touchCount(0,0);
    if (iVar17 == 0) {
      *(undefined4 *)(iVar5 + 0x74) = 0xffffffff;
      *(undefined4 *)(iVar5 + 0x78) = 0xffffffff;
      *(undefined4 *)(iVar5 + 100) = *(undefined4 *)(iVar5 + 0x5c);
      *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(iVar5 + 0x58);
    }
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0xb0);
    if ((*(int *)(iVar5 + 0x8c) == 0) ||
       (iVar17 = Player::GetWeapon(*(int *)(iVar5 + 0x8c),0), iVar17 == 0)) goto LAB_000e6c6e;
    func_0x00e97d5c(&uStack_1a8,6);
    iVar17 = (*(code *)*uStack_1a8._4_4_)((undefined4)uStack_1a8);
    if (iVar17 == 0x11) {
LAB_000e5e1e:
      if ((*(int *)(iVar5 + 0x8c) == 0) ||
         (piVar7 = (int *)Player::GetWeapon(*(int *)(iVar5 + 0x8c),0), piVar7 == (int *)0x0))
      goto LAB_000e6c6e;
      uVar18 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
      if ((*(byte *)(*piVar7 + 0xa8) < uVar18) ||
         ((*(int *)(*(int *)(*piVar7 + 0x58) + uVar18 * 4 + -4) != *(int *)PTR_DAT_0127cca0 ||
          (piVar7 == (int *)0x0)))) goto LAB_000e6c6e;
      Sniper::isAiming(piVar7,0);
      uVar23 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0xb0)),
                               0x3f0000003f000000,2,0x20);
      *(int *)(iVar5 + 0x28) = (int)uVar23;
    }
    else {
      if ((*(int *)(iVar5 + 0x8c) == 0) ||
         (iVar17 = Player::GetWeapon(*(int *)(iVar5 + 0x8c),0), iVar17 == 0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&uStack_1a8,6);
      iVar17 = (*(code *)*uStack_1a8._4_4_)((undefined4)uStack_1a8);
      if (iVar17 == 0x12) goto LAB_000e5e1e;
      if ((*(int *)(iVar5 + 0x8c) == 0) ||
         (iVar17 = Player::GetWeapon(*(int *)(iVar5 + 0x8c),0), iVar17 == 0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&uStack_1a8,6);
      iVar17 = (*(code *)*uStack_1a8._4_4_)((undefined4)uStack_1a8);
      uVar23 = (ulonglong)extraout_s0;
      if (iVar17 == 0x29) goto LAB_000e5e1e;
    }
    puVar2 = PTR_DAT_0127cca0;
    puVar12 = (undefined4 *)(iVar5 + 0x60);
    iVar17 = 0x10;
    uVar4 = 0x3f800000;
    uVar6 = 0xbf800000;
    uVar26 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000e626c);
    puVar14 = (undefined8 *)0x0;
    bVar20 = false;
    uVar27 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_000e6270);
    uVar29 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_000e6274);
    uVar30 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),_UNK_000e6278);
LAB_000e5ef0:
    uVar21 = (undefined4)uVar23;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uVar21 = func_0x00e97f1c();
    }
    iVar11 = UnityEngine.Input::get_touchCount(uVar21,0,0);
    if ((iVar11 <= (int)puVar14) || (puVar14 == (undefined8 *)0x2)) {
      uVar4 = UnityEngine.Mathf::Clamp(0,*(undefined4 *)(iVar5 + 0x68),0xbf800000,0x3f800000,0);
      *(undefined4 *)(iVar5 + 0x68) = uVar4;
      uVar4 = UnityEngine.Mathf::Clamp(0,*(undefined4 *)(iVar5 + 0x6c),0xbf800000,0x3f800000,0);
      *(undefined4 *)(iVar5 + 0x6c) = uVar4;
      uStack_278 = 0;
      uStack_27c = 0;
      uStack_274 = 0;
      UnityEngine.Vector3::_ctor(&uStack_27c,*(undefined4 *)(iVar5 + 0x68),0,uVar4,0);
      *(undefined4 *)(iVar5 + 0x18) = uStack_274;
      *(ulonglong *)(iVar5 + 0x10) = CONCAT44(uStack_278,uStack_27c);
      puVar16 = (undefined8 *)0x0;
      uVar4 = extraout_s1_14;
      uVar6 = extraout_s3_10;
      goto LAB_000e6954;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetTouch(&uStack_1a8,0,puVar14,0);
    uStack_108 = CONCAT44(uStack_1a8._4_4_,(undefined4)uStack_1a8);
    uStack_f8 = uStack_198;
    uStack_f4 = uStack_194;
    uStack_f0 = uStack_190;
    uStack_ec = uStack_18c;
    uStack_100 = uStack_1a0;
    uStack_e8 = uStack_188;
    UnityEngine.Touch::get_position(&uStack_1b0,&uStack_108,0);
    UnityEngine.Rect::Contains(iVar5 + 0x90,uStack_1b0,uStack_1ac,0);
    UnityEngine.Touch::get_position(&uStack_1b8,&uStack_108,0);
    UnityEngine.Vector2::op_Subtraction
              (&fStack_1c0,0,uStack_1b8,uStack_1b4,*(undefined4 *)(iVar5 + 0x48),
               *(undefined4 *)(iVar5 + 0x4c),0);
    fStack_10c = fStack_1bc;
    fStack_110 = fStack_1c0;
    fVar10 = (float)UnityEngine.Vector2::get_sqrMagnitude(&fStack_110,0);
    unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar5 + 0x70));
    iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
    iVar19 = *(int *)(iVar5 + 0x74);
    iVar9 = UnityEngine.Touch::get_phase(&uStack_108,0);
    puVar15 = puVar14;
    if (iVar9 != 0) {
      unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
      iVar9 = UnityEngine.Touch::get_phase(&uStack_108,0);
      fVar28 = (float)unaff_d15;
      if (iVar9 == 2) {
        if ((fVar10 < fVar28) || (iVar11 == iVar19)) {
          fVar24 = fStack_110 / *(float *)(iVar5 + 0x70);
          *(float *)(iVar5 + 0x68) = fVar24;
          fVar22 = fStack_10c / *(float *)(iVar5 + 0x70);
          *(float *)(iVar5 + 0x6c) = fVar22;
          if (fVar28 <= fVar10) {
            uVar25 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,fVar22),4);
            uVar31 = FloatVectorAbsolute(CONCAT44(extraout_s3_01,fVar24),4);
            if ((float)uVar31 <= (float)uVar25) {
              if (fVar22 == 0.0) {
                *(undefined8 *)(iVar5 + 0x68) = 0;
              }
              else {
                *(float *)(iVar5 + 0x68) = fVar24 / (float)uVar25;
                if (iVar5 == 0) goto LAB_000e6c6e;
                uVar21 = uVar6;
                if (0.0 < fVar22) {
                  uVar21 = uVar4;
                }
                *(undefined4 *)(iVar5 + 0x6c) = uVar21;
              }
            }
            else {
              *(float *)(iVar5 + 0x6c) = fVar22 / (float)uVar31;
              if (iVar5 == 0) goto LAB_000e6c6e;
              uVar21 = uVar6;
              if (0.0 < fVar24) {
                uVar21 = uVar4;
              }
              *(undefined4 *)(iVar5 + 0x68) = uVar21;
            }
          }
          uVar21 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          *(undefined4 *)(iVar5 + 0x74) = uVar21;
          iVar11 = *(int *)(iVar5 + 8);
          if (iVar11 != 0) {
LAB_000e671e:
            *(undefined1 *)(iVar11 + 9) = 1;
            goto LAB_000e6722;
          }
          goto LAB_000e6c6e;
        }
        UnityEngine.Touch::get_position(&uStack_1c8,&uStack_108,0);
        UnityEngine.Vector2::op_Subtraction
                  (&uStack_1d0,0,uStack_1c8,uStack_1c4,*(undefined4 *)(iVar5 + 0x58),
                   *(undefined4 *)(iVar5 + 0x5c),0);
        uStack_114 = uStack_1cc;
        uStack_118 = uStack_1d0;
        fVar28 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_118,0);
        uVar25 = CONCAT44(fVar10,*(undefined4 *)(iVar5 + 0x70));
        fVar10 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_118,0);
        uVar18 = *(uint *)(iVar5 + 0x70);
        uVar25 = FloatVectorMult(uVar25,uVar25,2,0x20);
        uVar31 = FloatVectorMult(CONCAT44(extraout_s1_03,uVar18),uVar26,2,0x20);
        uVar31 = FloatVectorMult(uVar31,uVar31,2,0x20);
        bVar20 = fVar10 < (float)uVar31;
        if ((float)uVar25 <= fVar28) {
          iVar9 = *(int *)(iVar5 + 0x78);
          iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          if (iVar9 != iVar11) goto LAB_000e6722;
          uVar21 = UnityEngine.Mathf::Sign(0,uStack_118,0);
          uVar25 = FloatVectorMult(CONCAT44(uVar21,uVar21),
                                   CONCAT44(extraout_s3_05,*(undefined4 *)(iVar5 + 0x70)),2,0x20);
          uVar25 = FloatVectorMult(uVar25,uVar29,2,0x20);
          uVar25 = FloatVectorMult(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar5 + 0x28)),uVar25,2,
                                   0x20);
          *(int *)(iVar5 + 0x30) = (int)uVar25;
          UnityEngine.Touch::get_position((int)uVar25,&uStack_1e0,&uStack_108,0);
          UnityEngine.Vector2::op_Subtraction
                    (&uStack_1e8,0,uStack_1e0,uStack_1dc,*(undefined4 *)(iVar5 + 0x58),
                     *(undefined4 *)(iVar5 + 0x5c),0);
          uStack_124 = uStack_1e4;
          uStack_128 = uStack_1e8;
          UnityEngine.Vector2::get_normalized(&uStack_1f0,&uStack_128,0);
          uVar13 = *(undefined4 *)(iVar5 + 0x58);
          uVar21 = *(undefined4 *)(iVar5 + 0x5c);
          UnityEngine.Vector2::op_Multiply
                    (*(undefined4 *)(iVar5 + 0x70),&uStack_1f8,0,uStack_1f0,uStack_1ec,
                     *(undefined4 *)(iVar5 + 0x70),0);
          puVar8 = auStack_200;
          uVar21 = UnityEngine.Vector2::op_Addition(puVar8,0,uVar13,uVar21,uStack_1f8,uStack_1f4,0);
        }
        else {
          uVar21 = UnityEngine.Mathf::Clamp(0,uStack_118,uVar18 ^ 0x80000000,uVar18,0);
          uVar25 = FloatVectorMult(CONCAT44(uVar21,uVar21),uVar27,2,0x20);
          puVar8 = auStack_1d8;
          uVar25 = FloatVectorMult(uVar25,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar5 + 0x28)),2,
                                   0x20);
          *(int *)(iVar5 + 0x30) = (int)uVar25;
          uVar21 = UnityEngine.Touch::get_position((int)uVar25,puVar8,&uStack_108,0);
        }
        uVar13 = puVar8[1];
        *puVar12 = *puVar8;
        *(undefined4 *)(iVar5 + 100) = uVar13;
        if (*(int *)(iVar5 + 8) == 0) goto LAB_000e6c6a;
        *(undefined1 *)(*(int *)(iVar5 + 8) + 8) = 1;
      }
      else {
        iVar9 = UnityEngine.Touch::get_phase(&uStack_108,0);
        if (iVar9 != 1) {
          iVar11 = UnityEngine.Touch::get_phase(&uStack_108,0);
          if ((iVar11 != 3) && (iVar11 = UnityEngine.Touch::get_phase(&uStack_108,0), iVar11 != 4))
          goto LAB_000e6722;
          iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          if (iVar11 == *(int *)(iVar5 + 0x74)) {
            *(undefined4 *)(iVar5 + 0x74) = 0xffffffff;
          }
          iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          if (iVar11 == *(int *)(iVar5 + 0x78)) {
            *(undefined4 *)(iVar5 + 0x78) = 0xffffffff;
            *puVar12 = *(undefined4 *)(iVar5 + 0x58);
            *(undefined4 *)(iVar5 + 100) = *(undefined4 *)(iVar5 + 0x5c);
          }
          iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          if (iVar11 == *(int *)(iVar5 + 0x7c)) {
            *(undefined4 *)(iVar5 + 0x7c) = 0xffffffff;
            if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000e6c6a;
            *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 0x10) = 3;
          }
          iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          if (iVar11 == *(int *)(iVar5 + 0x80)) {
            *(undefined4 *)(iVar5 + 0x80) = 0xffffffff;
            if (*(int *)(iVar5 + 0x20) == 0) goto LAB_000e6c6a;
            *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0x10) = 3;
          }
          goto LAB_000e6722;
        }
        if ((fVar10 < fVar28) || (iVar11 == iVar19)) {
          fVar22 = fStack_110 / *(float *)(iVar5 + 0x70);
          *(float *)(iVar5 + 0x68) = fVar22;
          fVar24 = fStack_10c / *(float *)(iVar5 + 0x70);
          *(float *)(iVar5 + 0x6c) = fVar24;
          if (fVar28 <= fVar10) {
            uVar25 = FloatVectorAbsolute(CONCAT44(extraout_s3_02,fVar24),4);
            uVar31 = FloatVectorAbsolute(CONCAT44(extraout_s1_05,fVar22),4);
            if ((float)uVar31 <= (float)uVar25) {
              if (fVar24 == 0.0) {
                *(undefined8 *)(iVar5 + 0x68) = 0;
              }
              else {
                *(float *)(iVar5 + 0x68) = fVar22 / (float)uVar25;
                if (iVar5 == 0) goto LAB_000e6c6a;
                uVar21 = uVar6;
                if (0.0 < fVar24) {
                  uVar21 = uVar4;
                }
                *(undefined4 *)(iVar5 + 0x6c) = uVar21;
              }
            }
            else {
              *(float *)(iVar5 + 0x6c) = fVar24 / (float)uVar31;
              if (iVar5 == 0) goto LAB_000e6c6a;
              uVar21 = uVar6;
              if (0.0 < fVar22) {
                uVar21 = uVar4;
              }
              *(undefined4 *)(iVar5 + 0x68) = uVar21;
            }
          }
          uVar21 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          *(undefined4 *)(iVar5 + 0x74) = uVar21;
          iVar11 = *(int *)(iVar5 + 8);
          if (iVar11 != 0) goto LAB_000e671e;
          goto LAB_000e6c72;
        }
        puVar15 = &uStack_108;
        if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000e6c6a;
        uVar18 = *(uint *)(*(int *)(iVar5 + 0x1c) + 0x10);
        bVar20 = uVar18 == 1;
        if (bVar20) {
          uVar18 = (uint)*(byte *)(iVar5 + 0xa1);
        }
        uVar21 = extraout_s0_00;
        puVar15 = &uStack_1a8;
        if (bVar20 && uVar18 == 0) {
          iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
          if (iVar11 == *(int *)(iVar5 + 0x7c)) {
            UnityEngine.Touch::get_position(auStack_208,&uStack_108,0);
            if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000e6c6a;
            uVar25 = FloatVectorSub(CONCAT44(extraout_s1_06,auStack_208[0]),
                                    CONCAT44(extraout_s3_03,
                                             *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 8)),2,0x20);
            uVar25 = FloatVectorMult(uVar25,uVar30,2,0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar5 + 0x28)),uVar25,2
                                     ,0x20);
            *(int *)(iVar5 + 0x30) = (int)uVar25;
            UnityEngine.Touch::get_position((int)uVar25,auStack_210,&uStack_108,0);
            iVar11 = *(int *)(iVar5 + 0x1c);
            if (iVar11 == 0) goto LAB_000e6c6a;
            uVar25 = CONCAT44(extraout_s1_07,uStack_20c);
            uVar21 = extraout_s3_04;
          }
          else {
            iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
            uVar21 = extraout_s0_01;
            if (iVar11 != *(int *)(iVar5 + 0x80)) goto LAB_000e644c;
            UnityEngine.Touch::get_position(auStack_218,&uStack_108,0);
            if (*(int *)(iVar5 + 0x20) == 0) goto LAB_000e6c6a;
            uVar25 = FloatVectorSub(CONCAT44(extraout_s1_09,auStack_218[0]),
                                    CONCAT44(extraout_s3_06,
                                             *(undefined4 *)(*(int *)(iVar5 + 0x20) + 8)),2,0x20);
            uVar25 = FloatVectorMult(uVar25,uVar30,2,0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar5 + 0x28)),uVar25,2
                                     ,0x20);
            *(int *)(iVar5 + 0x30) = (int)uVar25;
            UnityEngine.Touch::get_position((int)uVar25,auStack_220,&uStack_108,0);
            iVar11 = *(int *)(iVar5 + 0x20);
            if (iVar11 == 0) goto LAB_000e6c6a;
            uVar25 = CONCAT44(extraout_s1_10,uStack_21c);
            uVar21 = extraout_s3_07;
          }
          uVar31 = FloatVectorSub(uVar25,CONCAT44(uVar21,*(undefined4 *)(iVar11 + 0xc)),2,0x20);
          uVar31 = FloatVectorMult(uVar31,CONCAT44(uVar21,_UNK_000e627c),2,0x20);
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar25 >> 0x20),
                                            *(undefined4 *)(iVar5 + 0x28)),uVar31,2,0x20);
          uVar21 = (undefined4)uVar25;
          *(undefined4 *)(iVar5 + 0x34) = uVar21;
        }
LAB_000e644c:
        if (*(int *)(iVar5 + 0x7c) == -1) {
          iVar11 = UnityEngine.Touch::get_fingerId(uVar21,&uStack_108,0);
          *(int *)(iVar5 + 0x7c) = iVar11;
          uVar21 = extraout_s0_02;
          if (iVar11 != -1) goto LAB_000e6468;
        }
        else {
LAB_000e6468:
          iVar11 = UnityEngine.Touch::get_fingerId(uVar21,&uStack_108,0);
          if (iVar11 != *(int *)(iVar5 + 0x7c)) {
            uVar21 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
            *(undefined4 *)(iVar5 + 0x80) = uVar21;
          }
        }
        iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
        if (iVar11 == *(int *)(iVar5 + 0x7c)) {
          iVar11 = *(int *)(iVar5 + 0x1c);
          if (iVar11 == 0) goto LAB_000e6c6a;
          *(undefined4 *)(iVar11 + 0x10) = 1;
          UnityEngine.Touch::get_position(&uStack_228,&uStack_108,0);
          *(undefined4 *)(iVar11 + 8) = uStack_228;
          *(undefined4 *)(iVar11 + 0xc) = uStack_224;
        }
        iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
        if (iVar11 == *(int *)(iVar5 + 0x80)) {
          iVar11 = *(int *)(iVar5 + 0x20);
          if (iVar11 == 0) goto LAB_000e6c6a;
          *(undefined4 *)(iVar11 + 0x10) = 1;
          UnityEngine.Touch::get_position(&uStack_230,&uStack_108,0);
          *(undefined4 *)(iVar11 + 8) = uStack_230;
          *(undefined4 *)(iVar11 + 0xc) = uStack_22c;
        }
        UnityEngine.Touch::get_position(&uStack_238,&uStack_108,0);
        UnityEngine.Vector2::op_Subtraction
                  (&uStack_240,0,uStack_238,uStack_234,*(undefined4 *)(iVar5 + 0x58),
                   *(undefined4 *)(iVar5 + 0x5c),0);
        uStack_11c = uStack_23c;
        uStack_120 = uStack_240;
        puVar15 = (undefined8 *)UnityEngine.Vector2::get_sqrMagnitude(&uStack_120,0);
        uVar25 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar5 + 0x70));
        fVar10 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_120,0);
        iVar9 = *(int *)(iVar5 + 0x78);
        uVar31 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iVar5 + 0x70)),uVar26,2,
                                 0x20);
        unaff_d15 = FloatVectorMult(uVar25,uVar25,2,0x20);
        uVar25 = FloatVectorMult(uVar31,uVar31,2,0x20);
        bVar20 = fVar10 < (float)uVar25;
        iVar11 = UnityEngine.Touch::get_fingerId(&uStack_108,0);
        if ((iVar9 != iVar11) && ((float)unaff_d15 <= (float)puVar15)) goto LAB_000e6722;
        if (*(int *)(iVar5 + 8) == 0) goto LAB_000e6c6a;
        *(undefined1 *)(*(int *)(iVar5 + 8) + 8) = 1;
        if ((float)unaff_d15 <= (float)puVar15) {
          UnityEngine.Touch::get_position(&uStack_250,&uStack_108,0);
          UnityEngine.Vector2::op_Subtraction
                    (&uStack_258,0,uStack_250,uStack_24c,*(undefined4 *)(iVar5 + 0x58),
                     *(undefined4 *)(iVar5 + 0x5c),0);
          uStack_12c = uStack_254;
          uStack_130 = uStack_258;
          UnityEngine.Vector2::get_normalized(&uStack_260,&uStack_130,0);
          uVar21 = *(undefined4 *)(iVar5 + 0x58);
          uVar13 = *(undefined4 *)(iVar5 + 0x5c);
          UnityEngine.Vector2::op_Multiply
                    (*(undefined4 *)(iVar5 + 0x70),&uStack_268,0,uStack_260,uStack_25c,
                     *(undefined4 *)(iVar5 + 0x70),0);
          UnityEngine.Vector2::op_Addition(&uStack_270,0,uVar21,uVar13,uStack_268,uStack_264,0);
          *puVar12 = uStack_270;
          *(undefined4 *)(iVar5 + 100) = uStack_26c;
          uVar13 = *(undefined4 *)(iVar5 + 0x30);
          uVar21 = UnityEngine.Mathf::Sign(0,uStack_120,0);
          uVar25 = FloatVectorMult(CONCAT44(uVar21,uVar21),
                                   CONCAT44(extraout_s3_09,*(undefined4 *)(iVar5 + 0x70)),2,0x20);
          uVar25 = FloatVectorMult(uVar25,CONCAT44(extraout_s3_09,_UNK_000e698c),2,0x20);
          uVar25 = FloatVectorMult(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar5 + 0x28)),uVar25,2,
                                   0x20);
          uVar25 = FloatVectorAdd(CONCAT44(puVar15,uVar13),uVar25,2);
          uVar21 = (undefined4)uVar25;
          *(undefined4 *)(iVar5 + 0x30) = uVar21;
        }
        else {
          uVar13 = *(undefined4 *)(iVar5 + 0x30);
          uVar21 = UnityEngine.Mathf::Clamp
                             (0,uStack_120,*(uint *)(iVar5 + 0x70) ^ 0x80000000,
                              *(uint *)(iVar5 + 0x70),0);
          uVar25 = FloatVectorMult(CONCAT44(uVar21,uVar21),CONCAT44(extraout_s3_08,_UNK_000e6280),2,
                                   0x20);
          uVar25 = FloatVectorMult(uVar25,CONCAT44(extraout_s1_12,*(undefined4 *)(iVar5 + 0x28)),2,
                                   0x20);
          uVar25 = FloatVectorAdd(CONCAT44(puVar15,uVar13),uVar25,2);
          *(int *)(iVar5 + 0x30) = (int)uVar25;
          uVar21 = UnityEngine.Touch::get_position((int)uVar25,&uStack_248,&uStack_108,0);
          *puVar12 = uStack_248;
          *(undefined4 *)(iVar5 + 100) = uStack_244;
        }
      }
      uVar21 = UnityEngine.Touch::get_fingerId(uVar21,&uStack_108,0);
      *(undefined4 *)(iVar5 + 0x78) = uVar21;
    }
LAB_000e6722:
    puVar15 = puVar14;
    if (*(int *)(iVar5 + 0x8c) == 0) goto LAB_000e6c6a;
    iVar11 = Player::GetWeapon(*(int *)(iVar5 + 0x8c),0);
    if (iVar11 == 0) goto LAB_000e6c6a;
    func_0x00e97d5c(&uStack_1a8,6);
    iVar11 = (*(code *)*uStack_1a8._4_4_)((undefined4)uStack_1a8);
    uVar18 = extraout_s0_03;
    if (iVar11 == 0x11) {
LAB_000e677a:
      uVar23 = (ulonglong)uVar18;
      if (bVar20) {
LAB_000e67bc:
        if (*(int *)(iVar5 + 0x8c) == 0) goto LAB_000e6c6a;
        piVar7 = (int *)Player::GetWeapon(*(int *)(iVar5 + 0x8c),0);
        if (piVar7 == (int *)0x0) goto LAB_000e6c6a;
        uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
        if (((*(byte *)(*piVar7 + 0xa8) < uVar18) ||
            (*(int *)(*(int *)(*piVar7 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
           (piVar7 == (int *)0x0)) goto LAB_000e6c6a;
        uVar18 = Sniper::isAiming(piVar7,0);
        uVar23 = (ulonglong)uVar18;
        *(undefined8 *)(iVar5 + 0x30) = 0;
      }
    }
    else {
      if (*(int *)(iVar5 + 0x8c) == 0) goto LAB_000e6c6a;
      iVar11 = Player::GetWeapon(*(int *)(iVar5 + 0x8c),0);
      if (iVar11 == 0) goto LAB_000e6c6a;
      func_0x00e97d5c(&uStack_1a8,6);
      iVar11 = (*(code *)*uStack_1a8._4_4_)((undefined4)uStack_1a8);
      uVar18 = extraout_s0_04;
      if (iVar11 == 0x12) goto LAB_000e677a;
      if (*(int *)(iVar5 + 0x8c) == 0) goto LAB_000e6c6a;
      iVar11 = Player::GetWeapon(*(int *)(iVar5 + 0x8c),0);
      if (iVar11 == 0) goto LAB_000e6c6a;
      func_0x00e97d5c(&uStack_1a8,6);
      iVar11 = (*(code *)*uStack_1a8._4_4_)((undefined4)uStack_1a8);
      uVar23 = (ulonglong)extraout_s0_05;
      if ((iVar11 == 0x29) && (!(bool)(bVar20 ^ 1))) goto LAB_000e67bc;
    }
    iVar11 = *(int *)(iVar5 + 0x2c);
    if (iVar11 == 0) goto LAB_000e6c6a;
    if (*(undefined8 **)(iVar11 + 0xc) <= puVar14) {
      func_0x00e89b48();
      uVar18 = func_0x00e89944();
      uVar23 = (ulonglong)uVar18;
    }
    puVar14 = (undefined8 *)((int)puVar14 + 1);
    puVar8 = (undefined4 *)(iVar11 + iVar17);
    iVar17 = iVar17 + 0x28;
    *puVar8 = (undefined4)uStack_108;
    puVar8[1] = uStack_108._4_4_;
    puVar8[2] = (undefined4)uStack_100;
    puVar8[3] = uStack_100._4_4_;
    *(undefined8 *)(puVar8 + 8) = uStack_e8;
    *(ulonglong *)(puVar8 + 4) = CONCAT44(uStack_f4,uStack_f8);
    *(ulonglong *)(puVar8 + 6) = CONCAT44(uStack_ec,uStack_f0);
    goto LAB_000e5ef0;
  }
  iVar17 = UnityEngine.Application::get_platform(0,0);
  puVar1 = PTR_DAT_0127c758;
  if (iVar17 == 0xb) goto LAB_000e5c44;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = UnityEngine.Input::GetButton(0,*(undefined4 *)PTR_DAT_0127d900,0);
  if (*(int *)(iVar5 + 8) == 0) goto LAB_000e6c6e;
  *(undefined1 *)(*(int *)(iVar5 + 8) + 8) = uVar3;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cd48,0);
  uVar6 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cd44,0);
  uStack_170 = 0;
  uStack_174 = 0;
  uStack_16c = 0;
  UnityEngine.Vector3::_ctor(&uStack_174,uVar4,0,uVar6,0);
  *(undefined4 *)(iVar5 + 0x18) = uStack_16c;
  *(ulonglong *)(iVar5 + 0x10) = CONCAT44(uStack_170,uStack_174);
  puVar16 = unaff_r6;
  uVar4 = extraout_s1_15;
  uVar6 = extraout_s3_11;
LAB_000e6954:
  puVar15 = (undefined8 *)(iVar5 + 0x10);
  uVar27 = FloatVectorAbsolute(CONCAT44(uVar4,*(float *)(iVar5 + 0x10)),4);
  iVar17 = *(int *)(iVar5 + 8);
  uVar26 = FloatVectorAbsolute(CONCAT44(uVar6,*(float *)(iVar5 + 0x18)),4);
  if ((float)uVar27 <= (float)uVar26) {
    if (iVar17 != 0) {
      if (*(float *)(iVar5 + 0x18) <= 0.0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar17 != 0) {
    if (*(float *)(iVar5 + 0x10) <= 0.0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar17 + 0x18) = uVar4;
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar17 = GameApp::GetInstance(0,0);
    if (iVar17 != 0) {
      iVar17 = GameApp::GetGameMode(iVar17,0);
      if (iVar17 != 0) {
        iVar17 = GameMode::IsVSMode(iVar17,0);
        fVar10 = extraout_s0_06;
        if ((iVar17 == 1) &&
           (fVar10 = (float)UnityEngine.Vector3::get_magnitude(puVar15,0), 0.0 < fVar10)) {
          fVar28 = *(float *)(iVar5 + 0x10);
          fVar10 = (float)UnityEngine.Vector3::get_magnitude(puVar15,0);
          *(float *)(iVar5 + 0x10) = fVar28 / fVar10;
          fVar28 = *(float *)(iVar5 + 0x18);
          fVar10 = (float)UnityEngine.Vector3::get_magnitude(puVar15,0);
          fVar28 = fVar28 / fVar10;
          *(float *)(iVar5 + 0x18) = fVar28;
          uVar4 = extraout_s2;
          if (fVar28 < 0.0) {
            uVar4 = uRam000e6c78;
          }
          uVar26 = FloatVectorMult(CONCAT44(fVar10,fVar28),CONCAT44(extraout_s3_12,uVar4),2,0x20);
          fVar10 = (float)uVar26;
          *(float *)(iVar5 + 0x18) = fVar10;
        }
        iVar17 = UnityEngine.Camera::get_mainCamera(fVar10,0,0);
        if (iVar17 != 0) {
          iVar17 = UnityEngine.Component::GetComponent<GUILayer>
                             (iVar17,*(undefined4 *)PTR_DAT_0127ca88);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if (iVar11 != 0) {
            iVar11 = GameApp::GetGameWorld(iVar11,0);
            if (iVar11 != 0) {
              iVar11 = GameWorld::GetPlayer(iVar11,0);
              if (iVar11 != 0) {
                puVar16 = (undefined8 *)0x0;
                iVar11 = Player::GetTransform(iVar11,0);
                if (iVar17 != 0) {
                  uVar18 = ThirdPersonStandardCameraScript::get_WeaponAngleH(iVar17,0);
                  uStack_284 = 0;
                  uStack_288 = 0;
                  uStack_280 = 0;
                  UnityEngine.Vector3::_ctor(&uStack_288,0,uVar18 ^ 0x80000000,0,0);
                  if (iVar11 != 0) {
                    UnityEngine.Transform::Rotate(iVar11,uStack_288,uStack_284,uStack_280,0);
                    iVar11 = GameApp::GetInstance(0,0);
                    if (iVar11 != 0) {
                      iVar11 = GameApp::GetGameWorld(iVar11,0);
                      if (iVar11 != 0) {
                        iVar11 = GameWorld::GetPlayer(iVar11,0);
                        if (iVar11 != 0) {
                          iVar11 = Player::GetTransform(iVar11,0);
                          if (iVar11 != 0) {
                            UnityEngine.Transform::TransformDirection
                                      (&uStack_294,iVar11,*(undefined4 *)(iVar5 + 0x10),
                                       *(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),0
                                      );
                            *(undefined4 *)(iVar5 + 0x18) = uStack_28c;
                            *puVar15 = uStack_294;
                            iVar11 = GameApp::GetInstance(0,0);
                            if (iVar11 != 0) {
                              iVar11 = GameApp::GetGameWorld(iVar11,0);
                              if (iVar11 != 0) {
                                puVar16 = (undefined8 *)0x0;
                                iVar11 = GameWorld::GetPlayer(iVar11,0);
                                if (iVar11 != 0) {
                                  iVar11 = Player::GetTransform(iVar11,0);
                                  uVar4 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                                    (iVar17,0);
                                  uStack_29c = 0;
                                  uStack_2a0 = 0;
                                  uStack_298 = 0;
                                  UnityEngine.Vector3::_ctor(&uStack_2a0,0,uVar4,0,0);
                                  if (iVar11 != 0) {
                                    UnityEngine.Transform::Rotate
                                              (iVar11,uStack_2a0,uStack_29c,uStack_298,0);
                                    iVar17 = GameApp::GetInstance(0,0);
                                    if (iVar17 != 0) {
                                      iVar17 = GameApp::GetGameWorld(iVar17,0);
                                      if (iVar17 != 0) {
                                        iVar17 = GameWorld::get_State(iVar17,0);
                                        if (iVar17 != 1) {
                                          puVar16 = *(undefined8 **)(iVar5 + 0x10);
                                          uVar4 = *(undefined4 *)(iVar5 + 0x14);
                                          uVar6 = *(undefined4 *)(iVar5 + 0x18);
                                          UnityEngine.Vector3::get_down(&uStack_2ac,0,0);
                                          UnityEngine.Vector3::op_Multiply
                                                    (&uStack_2b8,0,uStack_2ac,uStack_2a8,uStack_2a4,
                                                     0x3ff33333,0);
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_2c4,0,puVar16,uVar4,uVar6,uStack_2b8,
                                                     uStack_2b4,uStack_2b0,0);
                                          *(undefined4 *)(iVar5 + 0x18) = uStack_2bc;
                                          *puVar15 = uStack_2c4;
                                        }
                                        iVar17 = *(int *)(iVar5 + 8);
                                        uVar26 = *puVar15;
                                        if (iVar17 != 0) {
                                          *(undefined4 *)(iVar17 + 0x14) =
                                               *(undefined4 *)(iVar5 + 0x18);
                                          *(undefined8 *)(iVar17 + 0xc) = uVar26;
                                          *(undefined8 *)(iVar5 + 0x30) = 0;
                                          return iVar17;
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
  puVar14 = puVar15;
  unaff_r6 = puVar16;
LAB_000e6c6e:
  func_0x00e899f0();
  puVar16 = unaff_r6;
LAB_000e6c72:
  iVar5 = func_0x00e899f0();
  *(undefined8 **)((int)puVar14 + 100) = puVar16;
  if (cRam0141ccc0 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141ccc0 = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x14) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x18) = uVar4;
  return iVar5;
}



// void InputController__Process (InputController_o* __this, const MethodInfo* method);
// RVA 0xe18bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int InputController::Process(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  undefined8 *unaff_r6;
  undefined8 *puVar17;
  int iVar18;
  bool bVar19;
  uint extraout_s0;
  undefined4 uVar20;
  undefined4 extraout_s0_00;
  float fVar21;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar22;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float fVar23;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 unaff_d13;
  undefined8 uVar29;
  undefined8 unaff_d15;
  undefined8 uVar30;
  undefined8 uStack_244;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined4 auStack_198 [2];
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 auStack_188 [2];
  undefined4 auStack_180 [2];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 auStack_158 [2];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  
  if (cRam0141ccbc == '\0') {
    uVar4 = func_0x00e8e7f8(0x4d);
    unaff_r6 = (undefined8 *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar4;
    uVar4 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar4;
    uVar4 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar4;
    uVar4 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar4;
    uVar4 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
  }
  uStack_74 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined8 *)&uStack_78;
  fStack_8c = 0.0;
  uStack_78 = 0;
  uStack_88 = (ulonglong)uStack_74 << 0x20;
  uStack_80 = CONCAT44(uStack_6c,uStack_70);
  uStack_94 = 0;
  uStack_9c = 0;
  uStack_a4 = 0;
  uStack_ac = 0;
  uStack_68 = 0;
  fStack_90 = 0.0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  puVar14 = puVar17;
  if (*(char *)(param_1 + 0xb4) == '\0') {
    iVar12 = UserStateUI::GetInstance(0,0);
    if (iVar12 != 0) {
      iVar12 = UserStateUI::GetJoyStick(iVar12,0);
      if (iVar12 != 0) {
        if (*(char *)(iVar12 + 8) == '\0') {
          return 0;
        }
        iVar12 = UserStateUI::GetInstance(0,0);
        if (iVar12 != 0) {
          iVar12 = UserStateUI::GetJoyStick(iVar12,0);
          if (iVar12 != 0) {
            UserStateUI.JoyStickUI::get_MoveJoyStickCenter(&uStack_b8,iVar12,0);
            *(undefined4 *)(param_1 + 0x48) = uStack_b8;
            *(undefined4 *)(param_1 + 0x4c) = uStack_b4;
            iVar12 = UserStateUI::GetInstance(0,0);
            if (iVar12 != 0) {
              iVar12 = UserStateUI::GetJoyStick(iVar12,0);
              if (iVar12 != 0) {
                UserStateUI.JoyStickUI::get_ShootJoyStickCenter(&uStack_c0,iVar12,0);
                unaff_r6 = (undefined8 *)(param_1 + 0x58);
                *(undefined4 *)unaff_r6 = uStack_c0;
                *(undefined4 *)(param_1 + 0x5c) = uStack_bc;
                iVar12 = UserStateUI::GetInstance(0,0);
                if (iVar12 != 0) {
                  iVar12 = UserStateUI::GetJoyStick(iVar12,0);
                  if (iVar12 != 0) {
                    uVar4 = UserStateUI.JoyStickUI::get_Radius(iVar12,0);
                    *(undefined4 *)(param_1 + 0x70) = uVar4;
                    *(undefined1 *)(param_1 + 0xb4) = 1;
                    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
                    puVar1 = PTR_DAT_0127c894;
                    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)unaff_r6;
                    uStack_c8 = *(undefined4 *)(param_1 + 0x48);
                    uStack_c4 = *(undefined4 *)(param_1 + 0x4c);
                    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_c8);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8f4,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                    uStack_d0 = *(undefined4 *)unaff_r6;
                    uStack_cc = *(undefined4 *)(param_1 + 0x5c);
                    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_d0);
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8f8,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                    uStack_d4 = *(undefined4 *)(param_1 + 0x70);
                    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_d4);
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d8fc,uVar4,0);
                    iVar12 = UnityEngine.Debug::Log(0,uVar4,0);
                    return iVar12;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_dc,0,0);
    *(undefined4 *)(param_1 + 0x30) = uStack_dc;
    *(undefined4 *)(param_1 + 0x34) = uStack_d8;
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined2 *)(*(int *)(param_1 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_e8,0,0);
      *(int *)(param_1 + 0x18) = iStack_e0;
      *(undefined8 *)(param_1 + 0x10) = uStack_e8;
      return iStack_e0;
    }
    goto LAB_000e6c6e;
  }
  iVar12 = UnityEngine.Application::get_platform(0,0);
  if (iVar12 == 8) {
LAB_000e5c44:
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if (iVar12 == 0) goto LAB_000e6c6e;
    iVar12 = GameApp::GetUserState(iVar12,0);
    if (iVar12 == 0) goto LAB_000e6c6e;
    iVar12 = UserState::GetBladePad(iVar12,0);
    if (iVar12 == 1) {
      uStack_fc = 0;
      uStack_100 = 0;
      uStack_f8 = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_100,*(undefined4 *)(param_1 + 0xa8),0,*(undefined4 *)(param_1 + 0xac),0);
      *(undefined4 *)(param_1 + 0x18) = uStack_f8;
      *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_fc,uStack_100);
      if (*(char *)(param_1 + 0xa4) == '\0') {
        if (*(int *)(param_1 + 8) == 0) goto LAB_000e6c6e;
        *(undefined1 *)(*(int *)(param_1 + 8) + 8) = 0;
        puVar17 = unaff_r6;
        uVar4 = extraout_s1;
        uVar16 = extraout_s3;
      }
      else {
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d528,0);
        if (*(int *)(param_1 + 8) == 0) goto LAB_000e6c6e;
        *(undefined1 *)(*(int *)(param_1 + 8) + 8) = 1;
        puVar17 = unaff_r6;
        uVar4 = extraout_s1_00;
        uVar16 = extraout_s3_00;
      }
      goto LAB_000e6954;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    unaff_r6 = puVar17;
    if ((iVar12 == 0) || (iVar12 = GameApp::GetGameWorld(iVar12,0), iVar12 == 0)) goto LAB_000e6c6e;
    uVar4 = GameWorld::GetPlayer(iVar12,0);
    *(undefined4 *)(param_1 + 0x8c) = uVar4;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    puVar1 = PTR_DAT_0127c758;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e6c6e;
    *(undefined2 *)(*(int *)(param_1 + 8) + 8) = 0;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = UnityEngine.Input::get_touchCount(0,0);
    if (iVar12 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
    }
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xb0);
    if ((*(int *)(param_1 + 0x8c) == 0) ||
       (iVar12 = Player::GetWeapon(*(int *)(param_1 + 0x8c),0), iVar12 == 0)) goto LAB_000e6c6e;
    func_0x00e97d5c(&uStack_128,6);
    iVar12 = (*(code *)*uStack_128._4_4_)((undefined4)uStack_128);
    if (iVar12 == 0x11) {
LAB_000e5e1e:
      if ((*(int *)(param_1 + 0x8c) == 0) ||
         (piVar5 = (int *)Player::GetWeapon(*(int *)(param_1 + 0x8c),0), piVar5 == (int *)0x0))
      goto LAB_000e6c6e;
      uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
      if ((*(byte *)(*piVar5 + 0xa8) < uVar11) ||
         ((*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) != *(int *)PTR_DAT_0127cca0 ||
          (piVar5 == (int *)0x0)))) goto LAB_000e6c6e;
      Sniper::isAiming(piVar5,0);
      uVar22 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0xb0)),
                               0x3f0000003f000000,2,0x20);
      *(int *)(param_1 + 0x28) = (int)uVar22;
    }
    else {
      if ((*(int *)(param_1 + 0x8c) == 0) ||
         (iVar12 = Player::GetWeapon(*(int *)(param_1 + 0x8c),0), iVar12 == 0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&uStack_128,6);
      iVar12 = (*(code *)*uStack_128._4_4_)((undefined4)uStack_128);
      if (iVar12 == 0x12) goto LAB_000e5e1e;
      if ((*(int *)(param_1 + 0x8c) == 0) ||
         (iVar12 = Player::GetWeapon(*(int *)(param_1 + 0x8c),0), iVar12 == 0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&uStack_128,6);
      iVar12 = (*(code *)*uStack_128._4_4_)((undefined4)uStack_128);
      uVar22 = (ulonglong)extraout_s0;
      if (iVar12 == 0x29) goto LAB_000e5e1e;
    }
    puVar2 = PTR_DAT_0127cca0;
    puVar6 = (undefined4 *)(param_1 + 0x60);
    iVar12 = 0x10;
    uVar4 = 0x3f800000;
    uVar16 = 0xbf800000;
    uVar25 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000e626c);
    puVar14 = (undefined8 *)0x0;
    bVar19 = false;
    uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_000e6270);
    uVar28 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_000e6274);
    uVar29 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),_UNK_000e6278);
LAB_000e5ef0:
    uVar20 = (undefined4)uVar22;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uVar20 = func_0x00e97f1c();
    }
    iVar10 = UnityEngine.Input::get_touchCount(uVar20,0,0);
    if ((iVar10 <= (int)puVar14) || (puVar14 == (undefined8 *)0x2)) {
      uVar4 = UnityEngine.Mathf::Clamp(0,*(undefined4 *)(param_1 + 0x68),0xbf800000,0x3f800000,0);
      *(undefined4 *)(param_1 + 0x68) = uVar4;
      uVar4 = UnityEngine.Mathf::Clamp(0,*(undefined4 *)(param_1 + 0x6c),0xbf800000,0x3f800000,0);
      *(undefined4 *)(param_1 + 0x6c) = uVar4;
      uStack_1f8 = 0;
      uStack_1fc = 0;
      uStack_1f4 = 0;
      UnityEngine.Vector3::_ctor(&uStack_1fc,*(undefined4 *)(param_1 + 0x68),0,uVar4,0);
      *(undefined4 *)(param_1 + 0x18) = uStack_1f4;
      *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_1f8,uStack_1fc);
      puVar17 = (undefined8 *)0x0;
      uVar4 = extraout_s1_14;
      uVar16 = extraout_s3_10;
      goto LAB_000e6954;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetTouch(&uStack_128,0,puVar14,0);
    uStack_88 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128);
    uStack_78 = uStack_118;
    uStack_74 = uStack_114;
    uStack_70 = uStack_110;
    uStack_6c = uStack_10c;
    uStack_80 = uStack_120;
    uStack_68 = uStack_108;
    UnityEngine.Touch::get_position(&uStack_130,&uStack_88,0);
    UnityEngine.Rect::Contains(param_1 + 0x90,uStack_130,uStack_12c,0);
    UnityEngine.Touch::get_position(&uStack_138,&uStack_88,0);
    UnityEngine.Vector2::op_Subtraction
              (&fStack_140,0,uStack_138,uStack_134,*(undefined4 *)(param_1 + 0x48),
               *(undefined4 *)(param_1 + 0x4c),0);
    fStack_8c = fStack_13c;
    fStack_90 = fStack_140;
    fVar9 = (float)UnityEngine.Vector2::get_sqrMagnitude(&fStack_90,0);
    unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(param_1 + 0x70));
    iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
    iVar18 = *(int *)(param_1 + 0x74);
    iVar8 = UnityEngine.Touch::get_phase(&uStack_88,0);
    puVar15 = puVar14;
    if (iVar8 != 0) {
      unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
      iVar8 = UnityEngine.Touch::get_phase(&uStack_88,0);
      fVar27 = (float)unaff_d15;
      if (iVar8 == 2) {
        if ((fVar9 < fVar27) || (iVar10 == iVar18)) {
          fVar23 = fStack_90 / *(float *)(param_1 + 0x70);
          *(float *)(param_1 + 0x68) = fVar23;
          fVar21 = fStack_8c / *(float *)(param_1 + 0x70);
          *(float *)(param_1 + 0x6c) = fVar21;
          if (fVar27 <= fVar9) {
            uVar24 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,fVar21),4);
            uVar30 = FloatVectorAbsolute(CONCAT44(extraout_s3_01,fVar23),4);
            if ((float)uVar30 <= (float)uVar24) {
              if (fVar21 == 0.0) {
                *(undefined8 *)(param_1 + 0x68) = 0;
              }
              else {
                *(float *)(param_1 + 0x68) = fVar23 / (float)uVar24;
                if (param_1 == 0) goto LAB_000e6c6e;
                uVar20 = uVar16;
                if (0.0 < fVar21) {
                  uVar20 = uVar4;
                }
                *(undefined4 *)(param_1 + 0x6c) = uVar20;
              }
            }
            else {
              *(float *)(param_1 + 0x6c) = fVar21 / (float)uVar30;
              if (param_1 == 0) goto LAB_000e6c6e;
              uVar20 = uVar16;
              if (0.0 < fVar23) {
                uVar20 = uVar4;
              }
              *(undefined4 *)(param_1 + 0x68) = uVar20;
            }
          }
          uVar20 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          *(undefined4 *)(param_1 + 0x74) = uVar20;
          iVar10 = *(int *)(param_1 + 8);
          if (iVar10 != 0) {
LAB_000e671e:
            *(undefined1 *)(iVar10 + 9) = 1;
            goto LAB_000e6722;
          }
          goto LAB_000e6c6e;
        }
        UnityEngine.Touch::get_position(&uStack_148,&uStack_88,0);
        UnityEngine.Vector2::op_Subtraction
                  (&uStack_150,0,uStack_148,uStack_144,*(undefined4 *)(param_1 + 0x58),
                   *(undefined4 *)(param_1 + 0x5c),0);
        uStack_94 = uStack_14c;
        uStack_98 = uStack_150;
        fVar27 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_98,0);
        uVar24 = CONCAT44(fVar9,*(undefined4 *)(param_1 + 0x70));
        fVar9 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_98,0);
        uVar11 = *(uint *)(param_1 + 0x70);
        uVar24 = FloatVectorMult(uVar24,uVar24,2,0x20);
        uVar30 = FloatVectorMult(CONCAT44(extraout_s1_03,uVar11),uVar25,2,0x20);
        uVar30 = FloatVectorMult(uVar30,uVar30,2,0x20);
        bVar19 = fVar9 < (float)uVar30;
        if ((float)uVar24 <= fVar27) {
          iVar8 = *(int *)(param_1 + 0x78);
          iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          if (iVar8 != iVar10) goto LAB_000e6722;
          uVar20 = UnityEngine.Mathf::Sign(0,uStack_98,0);
          uVar24 = FloatVectorMult(CONCAT44(uVar20,uVar20),
                                   CONCAT44(extraout_s3_05,*(undefined4 *)(param_1 + 0x70)),2,0x20);
          uVar24 = FloatVectorMult(uVar24,uVar28,2,0x20);
          uVar24 = FloatVectorMult(CONCAT44(extraout_s1_08,*(undefined4 *)(param_1 + 0x28)),uVar24,2
                                   ,0x20);
          *(int *)(param_1 + 0x30) = (int)uVar24;
          UnityEngine.Touch::get_position((int)uVar24,&uStack_160,&uStack_88,0);
          UnityEngine.Vector2::op_Subtraction
                    (&uStack_168,0,uStack_160,uStack_15c,*(undefined4 *)(param_1 + 0x58),
                     *(undefined4 *)(param_1 + 0x5c),0);
          uStack_a4 = uStack_164;
          uStack_a8 = uStack_168;
          UnityEngine.Vector2::get_normalized(&uStack_170,&uStack_a8,0);
          uVar13 = *(undefined4 *)(param_1 + 0x58);
          uVar20 = *(undefined4 *)(param_1 + 0x5c);
          UnityEngine.Vector2::op_Multiply
                    (*(undefined4 *)(param_1 + 0x70),&uStack_178,0,uStack_170,uStack_16c,
                     *(undefined4 *)(param_1 + 0x70),0);
          puVar7 = auStack_180;
          uVar20 = UnityEngine.Vector2::op_Addition(puVar7,0,uVar13,uVar20,uStack_178,uStack_174,0);
        }
        else {
          uVar20 = UnityEngine.Mathf::Clamp(0,uStack_98,uVar11 ^ 0x80000000,uVar11,0);
          uVar24 = FloatVectorMult(CONCAT44(uVar20,uVar20),uVar26,2,0x20);
          puVar7 = auStack_158;
          uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x28)),2
                                   ,0x20);
          *(int *)(param_1 + 0x30) = (int)uVar24;
          uVar20 = UnityEngine.Touch::get_position((int)uVar24,puVar7,&uStack_88,0);
        }
        uVar13 = puVar7[1];
        *puVar6 = *puVar7;
        *(undefined4 *)(param_1 + 100) = uVar13;
        if (*(int *)(param_1 + 8) == 0) goto LAB_000e6c6a;
        *(undefined1 *)(*(int *)(param_1 + 8) + 8) = 1;
      }
      else {
        iVar8 = UnityEngine.Touch::get_phase(&uStack_88,0);
        if (iVar8 != 1) {
          iVar10 = UnityEngine.Touch::get_phase(&uStack_88,0);
          if ((iVar10 != 3) && (iVar10 = UnityEngine.Touch::get_phase(&uStack_88,0), iVar10 != 4))
          goto LAB_000e6722;
          iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          if (iVar10 == *(int *)(param_1 + 0x74)) {
            *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
          }
          iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          if (iVar10 == *(int *)(param_1 + 0x78)) {
            *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
            *puVar6 = *(undefined4 *)(param_1 + 0x58);
            *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
          }
          iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          if (iVar10 == *(int *)(param_1 + 0x7c)) {
            *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
            if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e6c6a;
            *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) = 3;
          }
          iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          if (iVar10 == *(int *)(param_1 + 0x80)) {
            *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
            if (*(int *)(param_1 + 0x20) == 0) goto LAB_000e6c6a;
            *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10) = 3;
          }
          goto LAB_000e6722;
        }
        if ((fVar9 < fVar27) || (iVar10 == iVar18)) {
          fVar21 = fStack_90 / *(float *)(param_1 + 0x70);
          *(float *)(param_1 + 0x68) = fVar21;
          fVar23 = fStack_8c / *(float *)(param_1 + 0x70);
          *(float *)(param_1 + 0x6c) = fVar23;
          if (fVar27 <= fVar9) {
            uVar24 = FloatVectorAbsolute(CONCAT44(extraout_s3_02,fVar23),4);
            uVar30 = FloatVectorAbsolute(CONCAT44(extraout_s1_05,fVar21),4);
            if ((float)uVar30 <= (float)uVar24) {
              if (fVar23 == 0.0) {
                *(undefined8 *)(param_1 + 0x68) = 0;
              }
              else {
                *(float *)(param_1 + 0x68) = fVar21 / (float)uVar24;
                if (param_1 == 0) goto LAB_000e6c6a;
                uVar20 = uVar16;
                if (0.0 < fVar23) {
                  uVar20 = uVar4;
                }
                *(undefined4 *)(param_1 + 0x6c) = uVar20;
              }
            }
            else {
              *(float *)(param_1 + 0x6c) = fVar23 / (float)uVar30;
              if (param_1 == 0) goto LAB_000e6c6a;
              uVar20 = uVar16;
              if (0.0 < fVar21) {
                uVar20 = uVar4;
              }
              *(undefined4 *)(param_1 + 0x68) = uVar20;
            }
          }
          uVar20 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          *(undefined4 *)(param_1 + 0x74) = uVar20;
          iVar10 = *(int *)(param_1 + 8);
          if (iVar10 != 0) goto LAB_000e671e;
          goto LAB_000e6c72;
        }
        puVar15 = &uStack_88;
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e6c6a;
        uVar11 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x10);
        bVar19 = uVar11 == 1;
        if (bVar19) {
          uVar11 = (uint)*(byte *)(param_1 + 0xa1);
        }
        uVar20 = extraout_s0_00;
        puVar15 = &uStack_128;
        if (bVar19 && uVar11 == 0) {
          iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
          if (iVar10 == *(int *)(param_1 + 0x7c)) {
            UnityEngine.Touch::get_position(auStack_188,&uStack_88,0);
            if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e6c6a;
            uVar24 = FloatVectorSub(CONCAT44(extraout_s1_06,auStack_188[0]),
                                    CONCAT44(extraout_s3_03,
                                             *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8)),2,0x20);
            uVar24 = FloatVectorMult(uVar24,uVar29,2,0x20);
            uVar24 = FloatVectorMult(CONCAT44(extraout_s1_06,*(undefined4 *)(param_1 + 0x28)),uVar24
                                     ,2,0x20);
            *(int *)(param_1 + 0x30) = (int)uVar24;
            UnityEngine.Touch::get_position((int)uVar24,auStack_190,&uStack_88,0);
            iVar10 = *(int *)(param_1 + 0x1c);
            if (iVar10 == 0) goto LAB_000e6c6a;
            uVar24 = CONCAT44(extraout_s1_07,uStack_18c);
            uVar20 = extraout_s3_04;
          }
          else {
            iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
            uVar20 = extraout_s0_01;
            if (iVar10 != *(int *)(param_1 + 0x80)) goto LAB_000e644c;
            UnityEngine.Touch::get_position(auStack_198,&uStack_88,0);
            if (*(int *)(param_1 + 0x20) == 0) goto LAB_000e6c6a;
            uVar24 = FloatVectorSub(CONCAT44(extraout_s1_09,auStack_198[0]),
                                    CONCAT44(extraout_s3_06,
                                             *(undefined4 *)(*(int *)(param_1 + 0x20) + 8)),2,0x20);
            uVar24 = FloatVectorMult(uVar24,uVar29,2,0x20);
            uVar24 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(param_1 + 0x28)),uVar24
                                     ,2,0x20);
            *(int *)(param_1 + 0x30) = (int)uVar24;
            UnityEngine.Touch::get_position((int)uVar24,auStack_1a0,&uStack_88,0);
            iVar10 = *(int *)(param_1 + 0x20);
            if (iVar10 == 0) goto LAB_000e6c6a;
            uVar24 = CONCAT44(extraout_s1_10,uStack_19c);
            uVar20 = extraout_s3_07;
          }
          uVar30 = FloatVectorSub(uVar24,CONCAT44(uVar20,*(undefined4 *)(iVar10 + 0xc)),2,0x20);
          uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar20,_UNK_000e627c),2,0x20);
          uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar24 >> 0x20),
                                            *(undefined4 *)(param_1 + 0x28)),uVar30,2,0x20);
          uVar20 = (undefined4)uVar24;
          *(undefined4 *)(param_1 + 0x34) = uVar20;
        }
LAB_000e644c:
        if (*(int *)(param_1 + 0x7c) == -1) {
          iVar10 = UnityEngine.Touch::get_fingerId(uVar20,&uStack_88,0);
          *(int *)(param_1 + 0x7c) = iVar10;
          uVar20 = extraout_s0_02;
          if (iVar10 != -1) goto LAB_000e6468;
        }
        else {
LAB_000e6468:
          iVar10 = UnityEngine.Touch::get_fingerId(uVar20,&uStack_88,0);
          if (iVar10 != *(int *)(param_1 + 0x7c)) {
            uVar20 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
            *(undefined4 *)(param_1 + 0x80) = uVar20;
          }
        }
        iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
        if (iVar10 == *(int *)(param_1 + 0x7c)) {
          iVar10 = *(int *)(param_1 + 0x1c);
          if (iVar10 == 0) goto LAB_000e6c6a;
          *(undefined4 *)(iVar10 + 0x10) = 1;
          UnityEngine.Touch::get_position(&uStack_1a8,&uStack_88,0);
          *(undefined4 *)(iVar10 + 8) = uStack_1a8;
          *(undefined4 *)(iVar10 + 0xc) = uStack_1a4;
        }
        iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
        if (iVar10 == *(int *)(param_1 + 0x80)) {
          iVar10 = *(int *)(param_1 + 0x20);
          if (iVar10 == 0) goto LAB_000e6c6a;
          *(undefined4 *)(iVar10 + 0x10) = 1;
          UnityEngine.Touch::get_position(&uStack_1b0,&uStack_88,0);
          *(undefined4 *)(iVar10 + 8) = uStack_1b0;
          *(undefined4 *)(iVar10 + 0xc) = uStack_1ac;
        }
        UnityEngine.Touch::get_position(&uStack_1b8,&uStack_88,0);
        UnityEngine.Vector2::op_Subtraction
                  (&uStack_1c0,0,uStack_1b8,uStack_1b4,*(undefined4 *)(param_1 + 0x58),
                   *(undefined4 *)(param_1 + 0x5c),0);
        uStack_9c = uStack_1bc;
        uStack_a0 = uStack_1c0;
        puVar15 = (undefined8 *)UnityEngine.Vector2::get_sqrMagnitude(&uStack_a0,0);
        uVar24 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(param_1 + 0x70));
        fVar9 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_a0,0);
        iVar8 = *(int *)(param_1 + 0x78);
        uVar30 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(param_1 + 0x70)),uVar25,2,
                                 0x20);
        unaff_d15 = FloatVectorMult(uVar24,uVar24,2,0x20);
        uVar24 = FloatVectorMult(uVar30,uVar30,2,0x20);
        bVar19 = fVar9 < (float)uVar24;
        iVar10 = UnityEngine.Touch::get_fingerId(&uStack_88,0);
        if ((iVar8 != iVar10) && ((float)unaff_d15 <= (float)puVar15)) goto LAB_000e6722;
        if (*(int *)(param_1 + 8) == 0) goto LAB_000e6c6a;
        *(undefined1 *)(*(int *)(param_1 + 8) + 8) = 1;
        if ((float)unaff_d15 <= (float)puVar15) {
          UnityEngine.Touch::get_position(&uStack_1d0,&uStack_88,0);
          UnityEngine.Vector2::op_Subtraction
                    (&uStack_1d8,0,uStack_1d0,uStack_1cc,*(undefined4 *)(param_1 + 0x58),
                     *(undefined4 *)(param_1 + 0x5c),0);
          uStack_ac = uStack_1d4;
          uStack_b0 = uStack_1d8;
          UnityEngine.Vector2::get_normalized(&uStack_1e0,&uStack_b0,0);
          uVar20 = *(undefined4 *)(param_1 + 0x58);
          uVar13 = *(undefined4 *)(param_1 + 0x5c);
          UnityEngine.Vector2::op_Multiply
                    (*(undefined4 *)(param_1 + 0x70),&uStack_1e8,0,uStack_1e0,uStack_1dc,
                     *(undefined4 *)(param_1 + 0x70),0);
          UnityEngine.Vector2::op_Addition(&uStack_1f0,0,uVar20,uVar13,uStack_1e8,uStack_1e4,0);
          *puVar6 = uStack_1f0;
          *(undefined4 *)(param_1 + 100) = uStack_1ec;
          uVar13 = *(undefined4 *)(param_1 + 0x30);
          uVar20 = UnityEngine.Mathf::Sign(0,uStack_a0,0);
          uVar24 = FloatVectorMult(CONCAT44(uVar20,uVar20),
                                   CONCAT44(extraout_s3_09,*(undefined4 *)(param_1 + 0x70)),2,0x20);
          uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s3_09,_UNK_000e698c),2,0x20);
          uVar24 = FloatVectorMult(CONCAT44(extraout_s1_13,*(undefined4 *)(param_1 + 0x28)),uVar24,2
                                   ,0x20);
          uVar24 = FloatVectorAdd(CONCAT44(puVar15,uVar13),uVar24,2);
          uVar20 = (undefined4)uVar24;
          *(undefined4 *)(param_1 + 0x30) = uVar20;
        }
        else {
          uVar13 = *(undefined4 *)(param_1 + 0x30);
          uVar20 = UnityEngine.Mathf::Clamp
                             (0,uStack_a0,*(uint *)(param_1 + 0x70) ^ 0x80000000,
                              *(uint *)(param_1 + 0x70),0);
          uVar24 = FloatVectorMult(CONCAT44(uVar20,uVar20),CONCAT44(extraout_s3_08,_UNK_000e6280),2,
                                   0x20);
          uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1_12,*(undefined4 *)(param_1 + 0x28)),2
                                   ,0x20);
          uVar24 = FloatVectorAdd(CONCAT44(puVar15,uVar13),uVar24,2);
          *(int *)(param_1 + 0x30) = (int)uVar24;
          uVar20 = UnityEngine.Touch::get_position((int)uVar24,&uStack_1c8,&uStack_88,0);
          *puVar6 = uStack_1c8;
          *(undefined4 *)(param_1 + 100) = uStack_1c4;
        }
      }
      uVar20 = UnityEngine.Touch::get_fingerId(uVar20,&uStack_88,0);
      *(undefined4 *)(param_1 + 0x78) = uVar20;
    }
LAB_000e6722:
    puVar15 = puVar14;
    if (*(int *)(param_1 + 0x8c) == 0) goto LAB_000e6c6a;
    iVar10 = Player::GetWeapon(*(int *)(param_1 + 0x8c),0);
    if (iVar10 == 0) goto LAB_000e6c6a;
    func_0x00e97d5c(&uStack_128,6);
    iVar10 = (*(code *)*uStack_128._4_4_)((undefined4)uStack_128);
    uVar11 = extraout_s0_03;
    if (iVar10 == 0x11) {
LAB_000e677a:
      uVar22 = (ulonglong)uVar11;
      if (bVar19) {
LAB_000e67bc:
        if (*(int *)(param_1 + 0x8c) == 0) goto LAB_000e6c6a;
        piVar5 = (int *)Player::GetWeapon(*(int *)(param_1 + 0x8c),0);
        if (piVar5 == (int *)0x0) goto LAB_000e6c6a;
        uVar11 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
        if (((*(byte *)(*piVar5 + 0xa8) < uVar11) ||
            (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar2)) ||
           (piVar5 == (int *)0x0)) goto LAB_000e6c6a;
        uVar11 = Sniper::isAiming(piVar5,0);
        uVar22 = (ulonglong)uVar11;
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
    }
    else {
      if (*(int *)(param_1 + 0x8c) == 0) goto LAB_000e6c6a;
      iVar10 = Player::GetWeapon(*(int *)(param_1 + 0x8c),0);
      if (iVar10 == 0) goto LAB_000e6c6a;
      func_0x00e97d5c(&uStack_128,6);
      iVar10 = (*(code *)*uStack_128._4_4_)((undefined4)uStack_128);
      uVar11 = extraout_s0_04;
      if (iVar10 == 0x12) goto LAB_000e677a;
      if (*(int *)(param_1 + 0x8c) == 0) goto LAB_000e6c6a;
      iVar10 = Player::GetWeapon(*(int *)(param_1 + 0x8c),0);
      if (iVar10 == 0) goto LAB_000e6c6a;
      func_0x00e97d5c(&uStack_128,6);
      iVar10 = (*(code *)*uStack_128._4_4_)((undefined4)uStack_128);
      uVar22 = (ulonglong)extraout_s0_05;
      if ((iVar10 == 0x29) && (!(bool)(bVar19 ^ 1))) goto LAB_000e67bc;
    }
    iVar10 = *(int *)(param_1 + 0x2c);
    if (iVar10 == 0) goto LAB_000e6c6a;
    if (*(undefined8 **)(iVar10 + 0xc) <= puVar14) {
      func_0x00e89b48();
      uVar11 = func_0x00e89944();
      uVar22 = (ulonglong)uVar11;
    }
    puVar14 = (undefined8 *)((int)puVar14 + 1);
    puVar7 = (undefined4 *)(iVar10 + iVar12);
    iVar12 = iVar12 + 0x28;
    *puVar7 = (undefined4)uStack_88;
    puVar7[1] = uStack_88._4_4_;
    puVar7[2] = (undefined4)uStack_80;
    puVar7[3] = uStack_80._4_4_;
    *(undefined8 *)(puVar7 + 8) = uStack_68;
    *(ulonglong *)(puVar7 + 4) = CONCAT44(uStack_74,uStack_78);
    *(ulonglong *)(puVar7 + 6) = CONCAT44(uStack_6c,uStack_70);
    goto LAB_000e5ef0;
  }
  iVar12 = UnityEngine.Application::get_platform(0,0);
  puVar1 = PTR_DAT_0127c758;
  if (iVar12 == 0xb) goto LAB_000e5c44;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = UnityEngine.Input::GetButton(0,*(undefined4 *)PTR_DAT_0127d900,0);
  if (*(int *)(param_1 + 8) == 0) goto LAB_000e6c6e;
  *(undefined1 *)(*(int *)(param_1 + 8) + 8) = uVar3;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cd48,0);
  uVar16 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cd44,0);
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  UnityEngine.Vector3::_ctor(&uStack_f4,uVar4,0,uVar16,0);
  *(undefined4 *)(param_1 + 0x18) = uStack_ec;
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_f0,uStack_f4);
  puVar17 = unaff_r6;
  uVar4 = extraout_s1_15;
  uVar16 = extraout_s3_11;
LAB_000e6954:
  puVar15 = (undefined8 *)(param_1 + 0x10);
  uVar26 = FloatVectorAbsolute(CONCAT44(uVar4,*(float *)(param_1 + 0x10)),4);
  iVar12 = *(int *)(param_1 + 8);
  uVar25 = FloatVectorAbsolute(CONCAT44(uVar16,*(float *)(param_1 + 0x18)),4);
  if ((float)uVar26 <= (float)uVar25) {
    if (iVar12 != 0) {
      if (*(float *)(param_1 + 0x18) <= 0.0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar12 != 0) {
    if (*(float *)(param_1 + 0x10) <= 0.0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar12 + 0x18) = uVar4;
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if (iVar12 != 0) {
      iVar12 = GameApp::GetGameMode(iVar12,0);
      if (iVar12 != 0) {
        iVar12 = GameMode::IsVSMode(iVar12,0);
        fVar9 = extraout_s0_06;
        if ((iVar12 == 1) &&
           (fVar9 = (float)UnityEngine.Vector3::get_magnitude(puVar15,0), 0.0 < fVar9)) {
          fVar27 = *(float *)(param_1 + 0x10);
          fVar9 = (float)UnityEngine.Vector3::get_magnitude(puVar15,0);
          *(float *)(param_1 + 0x10) = fVar27 / fVar9;
          fVar27 = *(float *)(param_1 + 0x18);
          fVar9 = (float)UnityEngine.Vector3::get_magnitude(puVar15,0);
          fVar27 = fVar27 / fVar9;
          *(float *)(param_1 + 0x18) = fVar27;
          uVar4 = extraout_s2;
          if (fVar27 < 0.0) {
            uVar4 = uRam000e6c78;
          }
          uVar25 = FloatVectorMult(CONCAT44(fVar9,fVar27),CONCAT44(extraout_s3_12,uVar4),2,0x20);
          fVar9 = (float)uVar25;
          *(float *)(param_1 + 0x18) = fVar9;
        }
        iVar12 = UnityEngine.Camera::get_mainCamera(fVar9,0,0);
        if (iVar12 != 0) {
          iVar12 = UnityEngine.Component::GetComponent<GUILayer>
                             (iVar12,*(undefined4 *)PTR_DAT_0127ca88);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            iVar10 = GameApp::GetGameWorld(iVar10,0);
            if (iVar10 != 0) {
              iVar10 = GameWorld::GetPlayer(iVar10,0);
              if (iVar10 != 0) {
                puVar17 = (undefined8 *)0x0;
                iVar10 = Player::GetTransform(iVar10,0);
                if (iVar12 != 0) {
                  uVar11 = ThirdPersonStandardCameraScript::get_WeaponAngleH(iVar12,0);
                  uStack_204 = 0;
                  uStack_208 = 0;
                  uStack_200 = 0;
                  UnityEngine.Vector3::_ctor(&uStack_208,0,uVar11 ^ 0x80000000,0,0);
                  if (iVar10 != 0) {
                    UnityEngine.Transform::Rotate(iVar10,uStack_208,uStack_204,uStack_200,0);
                    iVar10 = GameApp::GetInstance(0,0);
                    if (iVar10 != 0) {
                      iVar10 = GameApp::GetGameWorld(iVar10,0);
                      if (iVar10 != 0) {
                        iVar10 = GameWorld::GetPlayer(iVar10,0);
                        if (iVar10 != 0) {
                          iVar10 = Player::GetTransform(iVar10,0);
                          if (iVar10 != 0) {
                            UnityEngine.Transform::TransformDirection
                                      (&uStack_214,iVar10,*(undefined4 *)(param_1 + 0x10),
                                       *(undefined4 *)(param_1 + 0x14),
                                       *(undefined4 *)(param_1 + 0x18),0);
                            *(undefined4 *)(param_1 + 0x18) = uStack_20c;
                            *puVar15 = uStack_214;
                            iVar10 = GameApp::GetInstance(0,0);
                            if (iVar10 != 0) {
                              iVar10 = GameApp::GetGameWorld(iVar10,0);
                              if (iVar10 != 0) {
                                puVar17 = (undefined8 *)0x0;
                                iVar10 = GameWorld::GetPlayer(iVar10,0);
                                if (iVar10 != 0) {
                                  iVar10 = Player::GetTransform(iVar10,0);
                                  uVar4 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                                    (iVar12,0);
                                  uStack_21c = 0;
                                  uStack_220 = 0;
                                  uStack_218 = 0;
                                  UnityEngine.Vector3::_ctor(&uStack_220,0,uVar4,0,0);
                                  if (iVar10 != 0) {
                                    UnityEngine.Transform::Rotate
                                              (iVar10,uStack_220,uStack_21c,uStack_218,0);
                                    iVar12 = GameApp::GetInstance(0,0);
                                    if (iVar12 != 0) {
                                      iVar12 = GameApp::GetGameWorld(iVar12,0);
                                      if (iVar12 != 0) {
                                        iVar12 = GameWorld::get_State(iVar12,0);
                                        if (iVar12 != 1) {
                                          puVar17 = *(undefined8 **)(param_1 + 0x10);
                                          uVar4 = *(undefined4 *)(param_1 + 0x14);
                                          uVar16 = *(undefined4 *)(param_1 + 0x18);
                                          UnityEngine.Vector3::get_down(&uStack_22c,0,0);
                                          UnityEngine.Vector3::op_Multiply
                                                    (&uStack_238,0,uStack_22c,uStack_228,uStack_224,
                                                     0x3ff33333,0);
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_244,0,puVar17,uVar4,uVar16,uStack_238,
                                                     uStack_234,uStack_230,0);
                                          *(undefined4 *)(param_1 + 0x18) = uStack_23c;
                                          *puVar15 = uStack_244;
                                        }
                                        iVar12 = *(int *)(param_1 + 8);
                                        uVar25 = *puVar15;
                                        if (iVar12 != 0) {
                                          *(undefined4 *)(iVar12 + 0x14) =
                                               *(undefined4 *)(param_1 + 0x18);
                                          *(undefined8 *)(iVar12 + 0xc) = uVar25;
                                          *(undefined8 *)(param_1 + 0x30) = 0;
                                          return iVar12;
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
  puVar14 = puVar15;
  unaff_r6 = puVar17;
LAB_000e6c6e:
  func_0x00e899f0();
  puVar17 = unaff_r6;
LAB_000e6c72:
  iVar12 = func_0x00e899f0();
  *(undefined8 **)((int)puVar14 + 100) = puVar17;
  if (cRam0141ccc0 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141ccc0 = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(iVar12 + 0x14) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(iVar12 + 0x18) = uVar4;
  return iVar12;
}



