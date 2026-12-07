// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyBoss___ctor (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d21c

void EnemyBoss::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  if (cRam0141d188 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    cRam0141d188 = '\x01';
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
  }
  *(undefined1 *)(param_1 + 0x1eb) = 1;
  *(undefined4 *)(param_1 + 0x220) = 10;
  puVar1 = PTR_DAT_0127ccb4;
  *(undefined2 *)(param_1 + 0x22c) = 0x101;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x244) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x248) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x24c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x250) = uVar3;
  puVar1 = PTR_DAT_0127c380;
  iVar4 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cc94;
  *(undefined4 *)(param_1 + 0x254) = **(undefined4 **)(iVar4 + 0x50);
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(param_1 + 0x25c) = uVar3;
  *(undefined4 *)(param_1 + 0x26c) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(param_1 + 0xd0) = 0xc2c80000;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
  *(undefined4 *)(param_1 + 0xdc) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x15c) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(param_1 + 0x170) = unaff_r8;
  *(undefined8 *)(param_1 + 0x168) = uStack_20;
  iVar4 = *(int *)puVar1;
  uVar3 = extraout_s1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar3 = extraout_s1_00;
  }
  uVar5 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(param_1 + 0x174) = (int)uVar5;
  uVar3 = func_0x00e919f4((int)uVar5,*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1a0) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_24;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_2c;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1b4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1bc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar3;
  System.Object::_ctor(param_1,0);
  return;
}



// void EnemyBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x11d374

void EnemyBoss::_cctor(void)

{
  return;
}



// bool EnemyBoss__get_CanShot (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d378

undefined1 EnemyBoss::get_CanShot(int param_1)

{
  return *(undefined1 *)(param_1 + 0x22c);
}



// void EnemyBoss__set_CanShot (EnemyBoss_o* __this, bool value, const MethodInfo* method);
// RVA 0x11d380

void EnemyBoss::set_CanShot(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x22c) = param_2;
  return;
}



// float EnemyBoss__get_MaxCatchingTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d388

undefined4 EnemyBoss::get_MaxCatchingTime(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x25c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x280);
  }
  uVar2 = *(uint *)(param_1 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar2 * 4 + 0x10);
}



// float EnemyBoss__get_GroupAttackDistance (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3b0

undefined4 EnemyBoss::get_GroupAttackDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x280);
}



// void EnemyBoss__SetCatchingTimeNow (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3b8

void EnemyBoss::SetCatchingTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  return;
}



// float EnemyBoss__GetCatchingration (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3cc

undefined4 EnemyBoss::GetCatchingration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x260)),2,0x20);
  return (int)uVar2;
}



// void EnemyBoss__IncreaseAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3ec

void EnemyBoss::IncreaseAttackCount(int param_1)

{
  *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + 1;
  return;
}



// int32_t EnemyBoss__GetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3f8

undefined4 EnemyBoss::GetAttackCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x288);
}



// void EnemyBoss__ResetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d400

void EnemyBoss::ResetAttackCount(int param_1)

{
  *(undefined4 *)(param_1 + 0x288) = 0;
  return;
}



// bool EnemyBoss__GetHitPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11d408

/* WARNING: Possible PIC construction at 0x001220a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001220aa) */

undefined4 * EnemyBoss::GetHitPoint(int param_1,undefined8 *param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int extraout_r2;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  int iStack_440;
  undefined4 uStack_43c;
  undefined4 *puStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  undefined4 uStack_428;
  int iStack_418;
  int *piStack_414;
  undefined4 *puStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  int iStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  int iStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  int iStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  int iStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int iStack_2f8;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined8 uStack_28c;
  undefined1 auStack_284 [4];
  undefined4 *puStack_280;
  undefined *puStack_26c;
  int iStack_268;
  undefined4 **ppuStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  int iStack_1c4;
  undefined8 *puStack_1c0;
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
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
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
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
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d18c == '\0') {
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    cRam0141d18c = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_58 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  iStack_48 = iStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  iStack_3c = iStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  iStack_2c = iStack_58;
  UnityEngine.Vector3::get_zero(&uStack_70,0,0);
  *(undefined4 *)(param_2 + 1) = uStack_68;
  *param_2 = uStack_70;
  iVar9 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar9 != 0) {
    iVar10 = UnityEngine.Component::get_transform(iVar9,0);
    iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar11 != 0) {
      iStack_1c4 = param_1;
      puStack_1c0 = param_2;
      iVar11 = UnityEngine.Component::GetComponent<GUILayer>(iVar11,*(undefined4 *)PTR_DAT_0127ca88)
      ;
      if (iVar11 != 0) {
        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_78,iVar11,0);
        param_1 = UnityEngine.Screen::get_height(0,0);
        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_80,iVar11,0);
        uVar17 = FixedToFP(CONCAT44(param_1,param_1),0,0,0,0x20);
        uStack_88 = 0;
        uStack_8c = 0;
        uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,uStack_7c),2,0x20);
        iStack_84 = 0;
        iStack_1e4 = 0;
        UnityEngine.Vector3::_ctor(&uStack_8c,auStack_78[0],(int)uVar17,0x3dcccccd);
        iStack_1e4 = iStack_84;
        uStack_1e0 = 0;
        UnityEngine.Camera::ScreenToWorldPoint(&uStack_98,iVar9,uStack_8c,uStack_88);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_a4,iVar10,0);
          UnityEngine.Transform::get_position(&uStack_b0,iVar10,0);
          iStack_1e4 = uStack_90;
          uStack_1e0 = uStack_b0;
          uStack_1dc = uStack_ac;
          puStack_1d8 = (undefined4 *)uStack_a8;
          uStack_1d4 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_bc,0,uStack_98,uStack_94);
          iStack_1e4 = uStack_bc;
          uStack_1e0 = uStack_b8;
          uStack_1dc = uStack_b4;
          puStack_1d8 = (undefined4 *)0x0;
          UnityEngine.Ray::_ctor(&uStack_38,uStack_a4,uStack_a0,uStack_9c);
          piStack_1c8 = (int *)PTR_DAT_0127d378;
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            uStack_64 = 0;
          }
          else {
            _memset(&uStack_64,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          uVar7 = uStack_24;
          uVar5 = uStack_28;
          param_1 = iStack_2c;
          uVar4 = uStack_30;
          uVar3 = uStack_34;
          uVar8 = uStack_38;
          piStack_1bc = (int *)PTR_DAT_0127cc1c;
          iVar9 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *piStack_1bc;
          }
          iStack_1e4 = param_1;
          uStack_1e0 = uVar5;
          uStack_1dc = uVar7;
          iStack_1d0 = 1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 0xc) & 0x1f);
          puStack_1d8 = &uStack_64;
          uStack_1d4 = 0x42c80000;
          uStack_1cc = 0;
          iVar10 = UnityEngine.Physics::Raycast(0,uVar8,uVar3,uVar4);
          iVar9 = iStack_1c4;
          if (iVar10 == 1) {
            UnityEngine.RaycastHit::get_point(&uStack_c8,&uStack_64,0);
LAB_001218e0:
            *(undefined4 *)(puStack_1c0 + 1) = uStack_c0;
            *puStack_1c0 = uStack_c8;
            return (undefined4 *)0x1;
          }
          if ((*(int *)(iStack_1c4 + 0x50) != 0) &&
             (iVar10 = Player::GetTransform(*(int *)(iStack_1c4 + 0x50),0), iVar10 != 0)) {
            UnityEngine.Transform::get_position(&uStack_d4,iVar10,0);
            UnityEngine.Vector3::get_up(&uStack_e0,0,0);
            iStack_1e4 = uStack_d8;
            uStack_1e0 = 0x3f000000;
            uStack_1dc = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_ec,0,uStack_e0,uStack_dc);
            iStack_1e4 = iStack_cc;
            uStack_1e0 = uStack_ec;
            uStack_1dc = uStack_e8;
            puStack_1d8 = puStack_e4;
            uStack_1d4 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_f8,0,uStack_d4,uStack_d0);
            iVar10 = *(int *)(iVar9 + 0x204);
            if ((iVar10 != 0) &&
               (iVar10 = UnityEngine.GameObject::get_transform(iVar10,0), iVar10 != 0)) {
              UnityEngine.Transform::get_position(&uStack_104,iVar10,0);
              UnityEngine.Vector3::get_up(&uStack_110,0,0);
              param_1 = -0x40800000;
              uStack_1e0 = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
              iStack_1e4 = uStack_108;
              uStack_1dc = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_11c,0,uStack_110,uStack_10c);
              iStack_1e4 = uStack_fc;
              uStack_1e0 = uStack_11c;
              uStack_1dc = uStack_118;
              puStack_1d8 = (undefined4 *)uStack_114;
              uStack_1d4 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_128,0,uStack_104,uStack_100);
              UnityEngine.Vector3::get_right(&uStack_134,0,0);
              uStack_1e0 = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
              iStack_1e4 = uStack_12c;
              uStack_1dc = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_140,0,uStack_134,uStack_130);
              iStack_1e4 = uStack_120;
              uStack_1e0 = uStack_140;
              uStack_1dc = uStack_13c;
              puStack_1d8 = (undefined4 *)uStack_138;
              uStack_1d4 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_14c,0,uStack_128,uStack_124);
              UnityEngine.Vector3::get_forward(&uStack_158,0,0);
              uStack_1e0 = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
              iStack_1e4 = uStack_150;
              uStack_1dc = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_164,0,uStack_158,uStack_154);
              iStack_1e4 = iStack_144;
              uStack_1e0 = uStack_164;
              uStack_1dc = uStack_160;
              puStack_1d8 = puStack_15c;
              uStack_1d4 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_170,0,uStack_14c,uStack_148);
              iVar9 = *(int *)(iVar9 + 0x50);
              if ((iVar9 != 0) && (iVar9 = Player::GetTransform(iVar9,0), iVar9 != 0)) {
                UnityEngine.Transform::get_position(&uStack_17c,iVar9,0);
                iStack_1e4 = uStack_168;
                uStack_1e0 = uStack_17c;
                uStack_1dc = uStack_178;
                puStack_1d8 = (undefined4 *)uStack_174;
                uStack_1d4 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_188,0,uStack_170,uStack_16c);
                UnityEngine.Vector3::get_up(&uStack_194,0,0);
                iStack_1e4 = uStack_18c;
                uStack_1e0 = 0x3f000000;
                uStack_1dc = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_1a0,0,uStack_194,uStack_190);
                iStack_1e4 = uStack_180;
                uStack_1e0 = uStack_1a0;
                uStack_1dc = uStack_19c;
                puStack_1d8 = (undefined4 *)uStack_198;
                uStack_1d4 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_1ac,0,uStack_188,uStack_184);
                iStack_1e4 = uStack_1ac;
                uStack_1e0 = uStack_1a8;
                uStack_1dc = uStack_1a4;
                puStack_1d8 = (undefined4 *)0x0;
                UnityEngine.Ray::_ctor(&uStack_38,uStack_f8,uStack_f4,uStack_f0);
                if ((*(byte *)(*piStack_1c8 + 0xac) & 1) == 0) {
                  uStack_64 = 0;
                }
                else {
                  _memset(&uStack_64,0,*(int *)(*piStack_1c8 + 0x78) + -8);
                }
                uVar7 = uStack_24;
                uVar5 = uStack_28;
                iVar9 = iStack_2c;
                uVar4 = uStack_30;
                uVar3 = uStack_34;
                uVar8 = uStack_38;
                iVar10 = *piStack_1bc;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *piStack_1bc;
                }
                iStack_1e4 = iVar9;
                uStack_1e0 = uVar5;
                uStack_1dc = uVar7;
                iStack_1d0 = 1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f);
                puStack_1d8 = &uStack_64;
                uStack_1d4 = 0x42c80000;
                uStack_1cc = 0;
                iVar9 = UnityEngine.Physics::Raycast(0,uVar8,uVar3,uVar4);
                if (iVar9 != 1) {
                  return (undefined4 *)0x0;
                }
                UnityEngine.RaycastHit::get_point(&uStack_1b8,&uStack_64,0);
                uStack_c0 = uStack_1b0;
                uStack_c8 = uStack_1b8;
                goto LAB_001218e0;
              }
            }
          }
        }
      }
    }
  }
  uStack_28c = func_0x00e899f0();
  cVar2 = cRam0141d190;
  uStack_1e8 = 0x1218f9;
  ppuStack_264 = &puStack_1ec;
  puStack_25c = (undefined1 *)&iStack_440;
  iStack_268 = iRam001220c4 + 0x121934;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_260 = (uRam001220c8 | 1) + 0x121948;
  puStack_1ec = auStack_78 + 0x1c;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar2 == '\0') {
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    puStack_280 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    cRam0141d190 = '\x01';
  }
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_2dc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = &uStack_2a4;
  puVar15 = (undefined4 *)0xffffffff;
  uStack_2bc = 0;
  puStack_2a8 = (undefined4 *)0x0;
  uStack_2ac = 0;
  uStack_2a4 = 0;
  uStack_2d8 = 0;
  uStack_2e8 = 0;
  puStack_280 = (undefined4 *)0xffffffff;
  uStack_2d4 = uStack_2e4;
  uStack_2d0 = uStack_2e0;
  iStack_2cc = iStack_2dc;
  uStack_2c8 = uStack_2e4;
  uStack_2c4 = uStack_2e0;
  iStack_2c0 = iStack_2dc;
  uStack_2b8 = uStack_2e4;
  uStack_2b4 = uStack_2e0;
  iStack_2b0 = iStack_2dc;
  uStack_2a0 = uStack_2e4;
  uStack_29c = uStack_2e0;
  iStack_298 = iStack_2dc;
  UnityEngine.Vector3::get_zero(&uStack_2f4,0,0);
  *(undefined4 *)(uStack_28c._4_4_ + 1) = uStack_2ec;
  *uStack_28c._4_4_ = uStack_2f4;
  if (*(int *)((int)uStack_28c + 0x50) == 0) {
LAB_00122092:
    puStack_280 = puVar15;
    func_0x00e899f0();
  }
  else {
    puStack_280 = (undefined4 *)0xffffffff;
    puVar15 = (undefined4 *)0x0;
    iVar9 = Player::InPlayingState(*(int *)((int)uStack_28c + 0x50),0);
    if (iVar9 != 1) goto LAB_00121b9a;
    if (*(int *)((int)uStack_28c + 0x4c) == 0) goto LAB_00122088;
    puStack_280 = (undefined4 *)0xffffffff;
    iVar9 = GameWorld::GetPlayingPlayerCount(*(int *)((int)uStack_28c + 0x4c),0);
    if (iVar9 < 2) {
LAB_00121b7c:
      puStack_280 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_294,0x29,(int)uStack_28c);
      puStack_280 = (undefined4 *)0xffffffff;
      puVar15 = (undefined4 *)(*(code *)*puStack_290)(uStack_294,uStack_28c._4_4_);
      goto LAB_00121b9a;
    }
    if (*(int *)((int)uStack_28c + 0x50) == 0) {
LAB_00122088:
      puStack_280 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00122092;
    }
    puStack_280 = (undefined4 *)0xffffffff;
    param_1 = Player::get_State(*(int *)((int)uStack_28c + 0x50),0);
    piStack_414 = (int *)PTR_DAT_0127cc68;
    iVar9 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      puStack_280 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
      iVar9 = *piStack_414;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0xc);
    if (*(int *)((int)uStack_28c + 0x50) == 0) goto LAB_00122088;
    puStack_280 = (undefined4 *)0xffffffff;
    piVar12 = (int *)Player::GetWeapon(*(int *)((int)uStack_28c + 0x50),0);
    if (piVar12 == (int *)0x0) {
LAB_00121b5e:
      if (param_1 == iVar9) goto LAB_00121b7c;
    }
    else {
      puStack_280 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_294,6,piVar12);
      puStack_280 = (undefined4 *)0xffffffff;
      iVar10 = (*(code *)*puStack_290)(uStack_294);
      if (iVar10 != 8) goto LAB_00121b5e;
      uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
      if ((*(byte *)(*piVar12 + 0xa8) < uVar14) ||
         (*(int *)(*(int *)(*piVar12 + 0x58) + uVar14 * 4 + -4) != *(int *)PTR_DAT_0127cb6c))
      goto LAB_00121b5e;
      puStack_280 = (undefined4 *)0xffffffff;
      iVar10 = LaserCannon::get_IsOverHeat(piVar12,0);
      if ((param_1 == iVar9) && (iVar10 != 1)) goto LAB_00121b7c;
    }
    puVar15 = (undefined4 *)0xffffffff;
    if (*(int *)((int)uStack_28c + 0x4c) == 0) goto LAB_00122088;
    puVar15 = (undefined4 *)0xffffffff;
    puStack_280 = (undefined4 *)0xffffffff;
    iVar10 = GameWorld::GetRemotePlayers(*(int *)((int)uStack_28c + 0x4c),0);
    if (iVar10 == 0) goto LAB_00122092;
    puStack_280 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_304,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
    uStack_2a4 = uStack_304;
    uStack_2a0 = uStack_300;
    uStack_29c = uStack_2fc;
    iStack_298 = iStack_2f8;
    puStack_40c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_410 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      do {
        puStack_280 = (undefined4 *)0x5;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_2a4,*puStack_40c);
        if (iVar10 != 1) {
          iVar10 = 0;
          goto LAB_00121cd6;
        }
        puStack_280 = (undefined4 *)0x6;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_2a4,*puStack_410);
        if (iVar10 == 0) {
          puStack_280 = (undefined4 *)0x1;
          iVar10 = func_0x00e899f0();
        }
        puStack_280 = (undefined4 *)0x2;
        iStack_408 = iVar10;
        iVar10 = Player::InPlayingState(iVar10,0);
      } while (iVar10 == 0);
      puStack_280 = (undefined4 *)0x3;
      iVar11 = Player::get_State(iStack_408,0);
      iVar13 = *piStack_414;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
         (iStack_418 = iVar11, *(int *)(iVar13 + 0x60) == 0)) {
        puStack_280 = (undefined4 *)0x4;
        func_0x00e97f1c();
        iVar13 = *piStack_414;
        iVar11 = iStack_418;
      }
      iVar10 = iStack_408;
    } while (iVar11 != *(int *)(*(int *)(iVar13 + 0x50) + 0xc));
LAB_00121cd6:
    param_1 = 0;
    puVar16 = (undefined4 *)0xffffffff;
    uStack_314 = uStack_2a4;
    uStack_310 = uStack_2a0;
    uStack_30c = uStack_29c;
    iStack_308 = iStack_298;
    puStack_280 = (undefined4 *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      puStack_280 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_280 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_290)(uStack_294);
      if (iVar10 == 0) {
        puVar15 = (undefined4 *)0x0;
LAB_00121b9a:
        __Unwind_SjLj_Unregister(auStack_284);
        return puVar15;
      }
      puStack_280 = (undefined4 *)0xffffffff;
      param_1 = 0;
      iVar11 = Player::GetTransform(iVar10,0);
      if (iVar11 == 0) {
        puStack_280 = (undefined4 *)0xffffffff;
        func_0x00e899f0();
LAB_001220bc:
        puStack_280 = (undefined4 *)iVar9;
        param_1 = func_0x00e899f0();
        *(short *)(extraout_r2 + 0x2c) = (short)param_1;
        goto SUB_001220cc;
      }
      puStack_280 = (undefined4 *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_320,iVar11,0);
      puStack_280 = (undefined4 *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_32c,0,0);
      puStack_280 = (undefined4 *)0xffffffff;
      iStack_440 = iStack_324;
      uStack_43c = 0x3f000000;
      puStack_438 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_338,0,uStack_32c,uStack_328);
      puStack_280 = (undefined4 *)0xffffffff;
      iStack_440 = iStack_318;
      uStack_43c = uStack_338;
      puStack_438 = puStack_334;
      puStack_434 = puStack_330;
      uStack_430 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_344,0,uStack_320,uStack_31c);
      puVar15 = puStack_330;
      puVar16 = puStack_334;
      if (*(int *)((int)uStack_28c + 0x204) != 0) {
        iVar9 = -1;
        puStack_280 = (undefined4 *)0xffffffff;
        iVar11 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_28c + 0x204),0);
        if (iVar11 == 0) goto LAB_001220bc;
        puStack_280 = (undefined4 *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_350,iVar11,0);
        puStack_280 = (undefined4 *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_35c,0,0);
        param_1 = -0x40800000;
        puStack_280 = (undefined4 *)0xffffffff;
        uStack_43c = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
        puStack_280 = (undefined4 *)0xffffffff;
        iStack_440 = iStack_354;
        puStack_438 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_368,0,uStack_35c,uStack_358);
        puStack_280 = (undefined4 *)0xffffffff;
        iStack_440 = iStack_348;
        uStack_43c = uStack_368;
        puStack_438 = (undefined4 *)uStack_364;
        puStack_434 = (undefined4 *)uStack_360;
        uStack_430 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_374,0,uStack_350,uStack_34c);
        puStack_280 = (undefined4 *)0xffffffff;
        UnityEngine.Vector3::get_right(&uStack_380,0,0);
        puStack_280 = (undefined4 *)0xffffffff;
        uStack_43c = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
        puStack_280 = (undefined4 *)0xffffffff;
        iStack_440 = iStack_378;
        puStack_438 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_38c,0,uStack_380,uStack_37c);
        puStack_280 = (undefined4 *)0xffffffff;
        iStack_440 = iStack_36c;
        uStack_43c = uStack_38c;
        puStack_438 = (undefined4 *)uStack_388;
        puStack_434 = (undefined4 *)uStack_384;
        uStack_430 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_398,0,uStack_374,uStack_370);
        puStack_280 = (undefined4 *)0xffffffff;
        UnityEngine.Vector3::get_forward(&uStack_3a4,0,0);
        puStack_280 = (undefined4 *)0xffffffff;
        uStack_43c = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
        puStack_280 = (undefined4 *)0xffffffff;
        iStack_440 = iStack_39c;
        puStack_438 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_3b0,0,uStack_3a4,uStack_3a0);
        puStack_280 = (undefined4 *)0xffffffff;
        iStack_440 = iStack_390;
        uStack_43c = uStack_3b0;
        puStack_438 = puStack_3ac;
        puStack_434 = puStack_3a8;
        uStack_430 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_3bc,0,uStack_398,uStack_394);
        puStack_280 = (undefined4 *)0xffffffff;
        iVar9 = Player::GetTransform(iVar10,0);
        puVar15 = puStack_3a8;
        puVar16 = puStack_3ac;
        if (iVar9 != 0) {
          puStack_280 = (undefined4 *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_3c8,iVar9,0);
          puStack_280 = (undefined4 *)0xffffffff;
          iStack_440 = iStack_3b4;
          uStack_43c = uStack_3c8;
          puStack_438 = (undefined4 *)uStack_3c4;
          puStack_434 = (undefined4 *)uStack_3c0;
          uStack_430 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_3d4,0,uStack_3bc,uStack_3b8);
          puStack_280 = (undefined4 *)0xffffffff;
          UnityEngine.Vector3::get_up(&uStack_3e0,0,0);
          puStack_280 = (undefined4 *)0xffffffff;
          iStack_440 = iStack_3d8;
          uStack_43c = 0x3f000000;
          puStack_438 = (undefined4 *)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_3ec,0,uStack_3e0,uStack_3dc);
          puStack_280 = (undefined4 *)0xffffffff;
          iStack_440 = iStack_3cc;
          uStack_43c = uStack_3ec;
          puStack_438 = (undefined4 *)uStack_3e8;
          puStack_434 = (undefined4 *)uStack_3e4;
          uStack_430 = 0;
          UnityEngine.Vector3::op_Subtraction(&iStack_3f8,0,uStack_3d4,uStack_3d0);
          puStack_280 = (undefined4 *)0xffffffff;
          iStack_440 = iStack_3f8;
          uStack_43c = uStack_3f4;
          puStack_438 = (undefined4 *)uStack_3f0;
          puStack_434 = (undefined4 *)0x0;
          UnityEngine.Ray::_ctor(&uStack_2bc,uStack_344,uStack_340,uStack_33c);
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            uStack_2e8 = 0;
          }
          else {
            _memset(&uStack_2e8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          puVar16 = puStack_2a8;
          uVar5 = uStack_2ac;
          uVar4 = uStack_2b4;
          uVar3 = uStack_2b8;
          uVar8 = uStack_2bc;
          puVar1 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          iVar9 = iStack_2b0;
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            iStack_408 = iStack_2b0;
            if (*(int *)(iVar10 + 0x60) == 0) {
              puStack_280 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
              iVar10 = *(int *)puVar1;
            }
            iVar9 = iStack_408;
          }
          puVar15 = (undefined4 *)0x0;
          puStack_280 = (undefined4 *)0xffffffff;
          uStack_43c = uVar5;
          iStack_42c = 1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f);
          puStack_434 = &uStack_2e8;
          puStack_438 = puVar16;
          uStack_430 = 0x42c80000;
          uStack_428 = 0;
          iStack_440 = iVar9;
          iVar9 = UnityEngine.Physics::Raycast(0,uVar8,uVar3,uVar4);
          puVar6 = uStack_28c._4_4_;
          if (iVar9 == 1) {
            puStack_280 = (undefined4 *)0xffffffff;
            UnityEngine.RaycastHit::get_point(&uStack_404,&uStack_2e8,0);
            *(undefined4 *)(puVar6 + 1) = uStack_3fc;
            *puVar6 = uStack_404;
            puVar15 = (undefined4 *)0x1;
          }
          goto LAB_00121b9a;
        }
      }
      goto LAB_00122088;
    }
  }
  puStack_280 = puVar16;
  func_0x00e899f0();
  puStack_280 = (undefined4 *)0xffffffff;
SUB_001220cc:
  iVar9 = func_0x00e89944(param_1);
  puVar16 = (undefined4 *)UnityEngine.Time::get_time(0,0);
  *(undefined4 **)(iVar9 + 0x260) = puVar16;
  return puVar16;
}



// bool EnemyBoss__GetHitResponsePoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11d8f8

/* WARNING: Possible PIC construction at 0x001220a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001220aa) */

undefined4 * EnemyBoss::GetHitResponsePoint(int param_1,undefined8 *param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int extraout_r2;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int unaff_r8;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  int iStack_218;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined8 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d190;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_250;
  iStack_78 = iRam001220c4 + 0x121934;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001220c8 | 1) + 0x121948;
  iStack_9c = param_1;
  puStack_98 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d190 = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = &uStack_b4;
  puVar14 = (undefined4 *)0xffffffff;
  uStack_cc = 0;
  puStack_b8 = (undefined4 *)0x0;
  uStack_bc = 0;
  uStack_b4 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_e4 = uStack_f4;
  uStack_e0 = uStack_f0;
  iStack_dc = iStack_ec;
  uStack_d8 = uStack_f4;
  uStack_d4 = uStack_f0;
  iStack_d0 = iStack_ec;
  uStack_c8 = uStack_f4;
  uStack_c4 = uStack_f0;
  iStack_c0 = iStack_ec;
  uStack_b0 = uStack_f4;
  uStack_ac = uStack_f0;
  iStack_a8 = iStack_ec;
  UnityEngine.Vector3::get_zero(&uStack_104,0,0);
  *(undefined4 *)(puStack_98 + 1) = uStack_fc;
  *puStack_98 = uStack_104;
  if (*(int *)(iStack_9c + 0x50) == 0) {
LAB_00122092:
    puStack_90 = puVar14;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    puVar14 = (undefined4 *)0x0;
    iVar8 = Player::InPlayingState(*(int *)(iStack_9c + 0x50),0);
    if (iVar8 != 1) goto LAB_00121b9a;
    if (*(int *)(iStack_9c + 0x4c) == 0) goto LAB_00122088;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar8 = GameWorld::GetPlayingPlayerCount(*(int *)(iStack_9c + 0x4c),0);
    if (iVar8 < 2) {
LAB_00121b7c:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x29,iStack_9c);
      puStack_90 = (undefined4 *)0xffffffff;
      puVar14 = (undefined4 *)(*(code *)*puStack_a0)(uStack_a4,puStack_98);
      goto LAB_00121b9a;
    }
    if (*(int *)(iStack_9c + 0x50) == 0) {
LAB_00122088:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00122092;
    }
    puStack_90 = (undefined4 *)0xffffffff;
    unaff_r8 = Player::get_State(*(int *)(iStack_9c + 0x50),0);
    piStack_224 = (int *)PTR_DAT_0127cc68;
    iVar8 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
      iVar8 = *piStack_224;
    }
    iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0xc);
    if (*(int *)(iStack_9c + 0x50) == 0) goto LAB_00122088;
    puStack_90 = (undefined4 *)0xffffffff;
    piVar9 = (int *)Player::GetWeapon(*(int *)(iStack_9c + 0x50),0);
    if (piVar9 == (int *)0x0) {
LAB_00121b5e:
      if (unaff_r8 == iVar8) goto LAB_00121b7c;
    }
    else {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,6,piVar9);
      puStack_90 = (undefined4 *)0xffffffff;
      iVar10 = (*(code *)*puStack_a0)(uStack_a4);
      if (iVar10 != 8) goto LAB_00121b5e;
      uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
      if ((*(byte *)(*piVar9 + 0xa8) < uVar13) ||
         (*(int *)(*(int *)(*piVar9 + 0x58) + uVar13 * 4 + -4) != *(int *)PTR_DAT_0127cb6c))
      goto LAB_00121b5e;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar10 = LaserCannon::get_IsOverHeat(piVar9,0);
      if ((unaff_r8 == iVar8) && (iVar10 != 1)) goto LAB_00121b7c;
    }
    puVar14 = (undefined4 *)0xffffffff;
    if (*(int *)(iStack_9c + 0x4c) == 0) goto LAB_00122088;
    puVar14 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar10 = GameWorld::GetRemotePlayers(*(int *)(iStack_9c + 0x4c),0);
    if (iVar10 == 0) goto LAB_00122092;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_114,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
    uStack_b4 = uStack_114;
    uStack_b0 = uStack_110;
    uStack_ac = uStack_10c;
    iStack_a8 = iStack_108;
    puStack_21c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_220 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      do {
        puStack_90 = (undefined4 *)0x5;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_b4,*puStack_21c);
        if (iVar10 != 1) {
          iVar10 = 0;
          goto LAB_00121cd6;
        }
        puStack_90 = (undefined4 *)0x6;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_b4,*puStack_220);
        if (iVar10 == 0) {
          puStack_90 = (undefined4 *)0x1;
          iVar10 = func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x2;
        iStack_218 = iVar10;
        iVar10 = Player::InPlayingState(iVar10,0);
      } while (iVar10 == 0);
      puStack_90 = (undefined4 *)0x3;
      iVar11 = Player::get_State(iStack_218,0);
      iVar12 = *piStack_224;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (iStack_228 = iVar11, *(int *)(iVar12 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0x4;
        func_0x00e97f1c();
        iVar12 = *piStack_224;
        iVar11 = iStack_228;
      }
      iVar10 = iStack_218;
    } while (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0xc));
LAB_00121cd6:
    unaff_r8 = 0;
    puVar15 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_b4;
    uStack_120 = uStack_b0;
    uStack_11c = uStack_ac;
    iStack_118 = iStack_a8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (iVar10 == 0) {
        puVar14 = (undefined4 *)0x0;
LAB_00121b9a:
        __Unwind_SjLj_Unregister(auStack_94);
        return puVar14;
      }
      puStack_90 = (undefined4 *)0xffffffff;
      unaff_r8 = 0;
      iVar11 = Player::GetTransform(iVar10,0);
      if (iVar11 == 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e899f0();
LAB_001220bc:
        puStack_90 = (undefined4 *)iVar8;
        unaff_r8 = func_0x00e899f0();
        *(short *)(extraout_r2 + 0x2c) = (short)unaff_r8;
        goto SUB_001220cc;
      }
      puStack_90 = (undefined4 *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_130,iVar11,0);
      puStack_90 = (undefined4 *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_13c,0,0);
      puStack_90 = (undefined4 *)0xffffffff;
      iStack_250 = iStack_134;
      uStack_24c = 0x3f000000;
      puStack_248 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_148,0,uStack_13c,uStack_138);
      puStack_90 = (undefined4 *)0xffffffff;
      iStack_250 = iStack_128;
      uStack_24c = uStack_148;
      puStack_248 = puStack_144;
      puStack_244 = puStack_140;
      uStack_240 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_154,0,uStack_130,uStack_12c);
      puVar14 = puStack_140;
      puVar15 = puStack_144;
      if (*(int *)(iStack_9c + 0x204) != 0) {
        iVar8 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iStack_9c + 0x204),0);
        if (iVar11 == 0) goto LAB_001220bc;
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_160,iVar11,0);
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_16c,0,0);
        unaff_r8 = -0x40800000;
        puStack_90 = (undefined4 *)0xffffffff;
        uStack_24c = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_250 = iStack_164;
        puStack_248 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_178,0,uStack_16c,uStack_168);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_250 = iStack_158;
        uStack_24c = uStack_178;
        puStack_248 = (undefined4 *)uStack_174;
        puStack_244 = (undefined4 *)uStack_170;
        uStack_240 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_184,0,uStack_160,uStack_15c);
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Vector3::get_right(&uStack_190,0,0);
        puStack_90 = (undefined4 *)0xffffffff;
        uStack_24c = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_250 = iStack_188;
        puStack_248 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_19c,0,uStack_190,uStack_18c);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_250 = iStack_17c;
        uStack_24c = uStack_19c;
        puStack_248 = (undefined4 *)uStack_198;
        puStack_244 = (undefined4 *)uStack_194;
        uStack_240 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_1a8,0,uStack_184,uStack_180);
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Vector3::get_forward(&uStack_1b4,0,0);
        puStack_90 = (undefined4 *)0xffffffff;
        uStack_24c = UnityEngine.Random::Range(0,0xbf800000,0x3f800000,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_250 = iStack_1ac;
        puStack_248 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_1c0,0,uStack_1b4,uStack_1b0);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_250 = iStack_1a0;
        uStack_24c = uStack_1c0;
        puStack_248 = puStack_1bc;
        puStack_244 = puStack_1b8;
        uStack_240 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_1cc,0,uStack_1a8,uStack_1a4);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = Player::GetTransform(iVar10,0);
        puVar14 = puStack_1b8;
        puVar15 = puStack_1bc;
        if (iVar8 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_1d8,iVar8,0);
          puStack_90 = (undefined4 *)0xffffffff;
          iStack_250 = iStack_1c4;
          uStack_24c = uStack_1d8;
          puStack_248 = (undefined4 *)uStack_1d4;
          puStack_244 = (undefined4 *)uStack_1d0;
          uStack_240 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_1e4,0,uStack_1cc,uStack_1c8);
          puStack_90 = (undefined4 *)0xffffffff;
          UnityEngine.Vector3::get_up(&uStack_1f0,0,0);
          puStack_90 = (undefined4 *)0xffffffff;
          iStack_250 = iStack_1e8;
          uStack_24c = 0x3f000000;
          puStack_248 = (undefined4 *)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_1fc,0,uStack_1f0,uStack_1ec);
          puStack_90 = (undefined4 *)0xffffffff;
          iStack_250 = iStack_1dc;
          uStack_24c = uStack_1fc;
          puStack_248 = (undefined4 *)uStack_1f8;
          puStack_244 = (undefined4 *)uStack_1f4;
          uStack_240 = 0;
          UnityEngine.Vector3::op_Subtraction(&iStack_208,0,uStack_1e4,uStack_1e0);
          puStack_90 = (undefined4 *)0xffffffff;
          iStack_250 = iStack_208;
          uStack_24c = uStack_204;
          puStack_248 = (undefined4 *)uStack_200;
          puStack_244 = (undefined4 *)0x0;
          UnityEngine.Ray::_ctor(&uStack_cc,uStack_154,uStack_150,uStack_14c);
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            uStack_f8 = 0;
          }
          else {
            _memset(&uStack_f8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          puVar15 = puStack_b8;
          uVar5 = uStack_bc;
          uVar4 = uStack_c4;
          uVar3 = uStack_c8;
          uVar7 = uStack_cc;
          puVar1 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          iVar8 = iStack_c0;
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            iStack_218 = iStack_c0;
            if (*(int *)(iVar10 + 0x60) == 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
              iVar10 = *(int *)puVar1;
            }
            iVar8 = iStack_218;
          }
          puVar14 = (undefined4 *)0x0;
          puStack_90 = (undefined4 *)0xffffffff;
          uStack_24c = uVar5;
          iStack_23c = 1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f);
          puStack_244 = &uStack_f8;
          puStack_248 = puVar15;
          uStack_240 = 0x42c80000;
          uStack_238 = 0;
          iStack_250 = iVar8;
          iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar3,uVar4);
          puVar6 = puStack_98;
          if (iVar8 == 1) {
            puStack_90 = (undefined4 *)0xffffffff;
            UnityEngine.RaycastHit::get_point(&uStack_214,&uStack_f8,0);
            *(undefined4 *)(puVar6 + 1) = uStack_20c;
            *puVar6 = uStack_214;
            puVar14 = (undefined4 *)0x1;
          }
          goto LAB_00121b9a;
        }
      }
      goto LAB_00122088;
    }
  }
  puStack_90 = puVar15;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
SUB_001220cc:
  iVar8 = func_0x00e89944(unaff_r8);
  puVar15 = (undefined4 *)UnityEngine.Time::get_time(0,0);
  *(undefined4 **)(iVar8 + 0x260) = puVar15;
  return puVar15;
}



// void EnemyBoss__InitBossLevelTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e0d4

void EnemyBoss::InitBossLevelTime(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  return;
}



// bool EnemyBoss__NeedRage (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e0e8

undefined4 EnemyBoss::NeedRage(int param_1)

{
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 600) != 1) {
    iVar1 = *(int *)(param_1 + 0x70);
    uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(param_1 + 0x268)),0,0
                      ,0,0x20);
    iVar1 = iVar1 - *(int *)(param_1 + 0x6c);
    uVar3 = FloatVectorMult(uVar2,CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                           *(undefined4 *)(param_1 + 0x264)),2,0x20);
    uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
    if ((float)uVar3 < (float)uVar2) {
      *(undefined4 *)(param_1 + 600) = 1;
      return 1;
    }
  }
  return 0;
}



// float EnemyBoss__GetPlayerHorizontalAbsAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e134

uint EnemyBoss::GetPlayerHorizontalAbsAngle(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  undefined4 ****ppppuVar6;
  undefined4 unaff_r8;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_190;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  undefined4 ****ppppuStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  undefined4 auStack_150 [2];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  int aiStack_120 [3];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 ***pppuStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [12];
  undefined4 auStack_d0 [2];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined4 uStack_a4;
  int aiStack_a0 [3];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 **ppuStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [2];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int aiStack_2c [3];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  uStack_1c = 0;
  uStack_20 = 0;
  iStack_18 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_forward(aiStack_2c,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_38,*(int *)(param_1 + 0xc),0);
      uStack_70 = 0;
      UnityEngine.Vector3::_ctor(&uStack_20,aiStack_2c[0],0,uStack_30);
      unaff_r5 = aiStack_2c[0];
      if ((*(int *)(param_1 + 0x50) != 0) &&
         (iVar1 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar1 != 0)) {
        unaff_r5 = 0;
        UnityEngine.Transform::get_position(&uStack_44,iVar1,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0xc),0);
          uStack_70 = uStack_3c;
          uStack_6c = uStack_50;
          uStack_68 = uStack_4c;
          uStack_64 = uStack_48;
          uStack_60 = 0;
          UnityEngine.Vector3::op_Subtraction(auStack_5c,0,uStack_44,uStack_40);
          uStack_70 = uStack_20;
          uStack_6c = uStack_1c;
          uStack_68 = iStack_18;
          uStack_64 = 0;
          uVar2 = UnityEngine.Vector3::Angle(0,auStack_5c[0],0,uStack_54);
          return uVar2 & 0x7fffffff;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_74 = 0x1221d5;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_8c = 0;
  ppuStack_78 = (undefined4 **)(aiStack_2c + 9);
  if (*(int *)(iVar1 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_forward(aiStack_a0,*(int *)(iVar1 + 0xc),0);
    if (*(int *)(iVar1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_ac,*(int *)(iVar1 + 0xc),0);
      uStack_f0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_94,aiStack_a0[0],0,uStack_a4);
      unaff_r5 = aiStack_a0[0];
      if ((*(int *)(iVar1 + 0x50) != 0) &&
         (iVar3 = Player::GetTransform(*(int *)(iVar1 + 0x50),0), iVar3 != 0)) {
        unaff_r8 = 0;
        UnityEngine.Transform::get_position(&uStack_b8,iVar3,0);
        if (*(int *)(iVar1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_c4,*(int *)(iVar1 + 0xc),0);
          uStack_f0 = uStack_b0;
          uStack_ec = uStack_c4;
          uStack_e8 = uStack_c0;
          uStack_e4 = uStack_bc;
          uStack_e0 = 0;
          UnityEngine.Vector3::op_Subtraction(auStack_d0,0,uStack_b8,uStack_b4);
          uStack_f0 = uStack_94;
          uStack_ec = uStack_90;
          uStack_e8 = uStack_8c;
          uStack_e4 = 0;
          uVar4 = UnityEngine.Vector3::Angle(0,auStack_d0[0],0,uStack_c8);
          uStack_f0 = uStack_8c;
          uStack_ec = auStack_d0[0];
          uStack_e8 = 0;
          uStack_e4 = uStack_c8;
          uStack_e0 = 0;
          UnityEngine.Vector3::Cross(auStack_dc,0,uStack_94,uStack_90);
          uVar8 = FloatVectorNeg(CONCAT44(uVar4,uVar4),2,2);
          return (uint)uVar8;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_f4 = 0x1222b7;
  uStack_110 = 0;
  uStack_114 = 0;
  uStack_10c = 0;
  iVar3 = unaff_r6;
  uStack_108 = unaff_r8;
  iStack_104 = iVar1;
  iStack_100 = unaff_r5;
  iStack_fc = unaff_r6;
  pppuStack_f8 = &ppuStack_78;
  if (*(int *)(iVar5 + 0xc) != 0) {
    iVar3 = 0;
    UnityEngine.Transform::get_forward(aiStack_120,*(int *)(iVar5 + 0xc),0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_12c,*(int *)(iVar5 + 0xc),0);
      uStack_170 = 0;
      UnityEngine.Vector3::_ctor(&uStack_114,aiStack_120[0],0,uStack_124);
      unaff_r5 = aiStack_120[0];
      if (*(int *)(iVar5 + 0x1c) != 0) {
        UnityEngine.Transform::get_position(&uStack_138,*(int *)(iVar5 + 0x1c),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_144,*(int *)(iVar5 + 0xc),0);
          uStack_170 = uStack_130;
          uStack_16c = uStack_144;
          uStack_168 = uStack_140;
          uStack_164 = uStack_13c;
          uStack_160 = 0;
          UnityEngine.Vector3::op_Subtraction(auStack_150,0,uStack_138,uStack_134);
          uStack_170 = uStack_114;
          uStack_16c = uStack_110;
          uStack_168 = uStack_10c;
          uStack_164 = 0;
          uVar4 = UnityEngine.Vector3::Angle(0,auStack_150[0],0,uStack_148);
          uStack_170 = uStack_10c;
          uStack_16c = auStack_150[0];
          uStack_168 = 0;
          uStack_164 = uStack_148;
          uStack_160 = 0;
          UnityEngine.Vector3::Cross(auStack_15c,0,uStack_114,uStack_110);
          uVar8 = FloatVectorNeg(CONCAT44(uVar4,uVar4),2,2);
          return (uint)uVar8;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iStack_174 = 0x12238f;
  ppppuVar6 = &ppppuStack_178;
  iStack_184 = iVar5;
  iStack_180 = unaff_r5;
  iStack_17c = iVar3;
  ppppuStack_178 = &pppuStack_f8;
  if (cRam0141d194 == '\0') {
    uVar4 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar4;
    cRam0141d194 = '\x01';
  }
  iVar3 = *(int *)((int)uVar8 + 0x1ec);
  if (iVar3 != 0) {
    iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar3,*(undefined4 *)PTR_DAT_0127db90);
    if (iVar3 != 0) {
      piVar7 = &uStack_170;
      iStack_190 = iStack_17c;
      ppppuVar6 = ppppuStack_178;
      iStack_188 = iStack_174;
      uVar8 = CONCAT44(iStack_184,iStack_180);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iStack_188 = 0x1223f5;
  iStack_190 = 0x141d194;
  if (cRam0141d198 == '\0') {
    uVar4 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar4;
    cRam0141d198 = '\x01';
  }
  iVar3 = *(int *)((int)uVar9 + 0x1f0);
  if ((iVar3 == 0) ||
     (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (iVar3,*(undefined4 *)PTR_DAT_0127db90), iVar3 == 0)) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  piVar7 = &iStack_184;
UnityEngine_Renderer_set_enabled:
  piVar7[-1] = iStack_188;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iStack_190;
  piVar7[-4] = (int)uVar8;
  piVar7[-5] = (int)((ulonglong)uVar8 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam0142435c)(iVar3,iVar1 == 1);
  return uVar2;
}



// float EnemyBoss__GetPlayerHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e1d4

undefined4 EnemyBoss::GetPlayerHorizontalAngle(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  undefined4 ****ppppuVar5;
  undefined4 unaff_r8;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iStack_120;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 ****ppppuStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  undefined4 auStack_e0 [2];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [8];
  undefined4 uStack_b4;
  int aiStack_b0 [3];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_8c;
  undefined4 ***pppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  int aiStack_30 [3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  uStack_20 = 0;
  uStack_24 = 0;
  ppuStack_1c = (undefined4 **)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_forward(aiStack_30,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_3c,*(int *)(param_1 + 0xc),0);
      uStack_80 = 0;
      UnityEngine.Vector3::_ctor(&uStack_24,aiStack_30[0],0,uStack_34);
      unaff_r5 = aiStack_30[0];
      if ((*(int *)(param_1 + 0x50) != 0) &&
         (iVar1 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar1 != 0)) {
        unaff_r8 = 0;
        UnityEngine.Transform::get_position(&uStack_48,iVar1,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
          uStack_80 = uStack_40;
          uStack_7c = uStack_54;
          uStack_78 = uStack_50;
          uStack_74 = uStack_4c;
          uStack_70 = 0;
          UnityEngine.Vector3::op_Subtraction(auStack_60,0,uStack_48,uStack_44);
          uStack_80 = uStack_24;
          uStack_7c = uStack_20;
          uStack_78 = ppuStack_1c;
          uStack_74 = 0;
          uVar2 = UnityEngine.Vector3::Angle(0,auStack_60[0],0,uStack_58);
          uStack_80 = ppuStack_1c;
          uStack_7c = auStack_60[0];
          uStack_78 = 0;
          uStack_74 = uStack_58;
          uStack_70 = 0;
          UnityEngine.Vector3::Cross(auStack_6c,0,uStack_24,uStack_20);
          uVar7 = FloatVectorNeg(CONCAT44(uVar2,uVar2),2,2);
          return (int)uVar7;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_84 = 0x1222b7;
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_9c = 0;
  iVar1 = unaff_r6;
  uStack_98 = unaff_r8;
  iStack_94 = param_1;
  iStack_8c = unaff_r6;
  pppuStack_88 = (undefined4 ***)(aiStack_30 + 10);
  if (*(int *)(iVar3 + 0xc) != 0) {
    iVar1 = 0;
    UnityEngine.Transform::get_forward(aiStack_b0,*(int *)(iVar3 + 0xc),0);
    if (*(int *)(iVar3 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_bc,*(int *)(iVar3 + 0xc),0);
      uStack_100 = 0;
      UnityEngine.Vector3::_ctor(&uStack_a4,aiStack_b0[0],0,uStack_b4);
      unaff_r5 = aiStack_b0[0];
      if (*(int *)(iVar3 + 0x1c) != 0) {
        UnityEngine.Transform::get_position(&uStack_c8,*(int *)(iVar3 + 0x1c),0);
        if (*(int *)(iVar3 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_d4,*(int *)(iVar3 + 0xc),0);
          uStack_100 = uStack_c0;
          uStack_fc = uStack_d4;
          uStack_f8 = uStack_d0;
          uStack_f4 = uStack_cc;
          uStack_f0 = 0;
          UnityEngine.Vector3::op_Subtraction(auStack_e0,0,uStack_c8,uStack_c4);
          uStack_100 = uStack_a4;
          uStack_fc = uStack_a0;
          uStack_f8 = uStack_9c;
          uStack_f4 = 0;
          uVar2 = UnityEngine.Vector3::Angle(0,auStack_e0[0],0,uStack_d8);
          uStack_100 = uStack_9c;
          uStack_fc = auStack_e0[0];
          uStack_f8 = 0;
          uStack_f4 = uStack_d8;
          uStack_f0 = 0;
          UnityEngine.Vector3::Cross(auStack_ec,0,uStack_a4,uStack_a0);
          uVar7 = FloatVectorNeg(CONCAT44(uVar2,uVar2),2,2);
          return (int)uVar7;
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iStack_104 = 0x12238f;
  ppppuVar5 = &ppppuStack_108;
  iStack_114 = iVar3;
  iStack_110 = unaff_r5;
  iStack_10c = iVar1;
  ppppuStack_108 = &pppuStack_88;
  if (cRam0141d194 == '\0') {
    uVar2 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar2;
    cRam0141d194 = '\x01';
  }
  iVar1 = *(int *)((int)uVar7 + 0x1ec);
  if (iVar1 != 0) {
    iVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar1,*(undefined4 *)PTR_DAT_0127db90);
    if (iVar1 != 0) {
      piVar6 = &uStack_100;
      iStack_120 = iStack_10c;
      ppppuVar5 = ppppuStack_108;
      iStack_118 = iStack_104;
      uVar7 = CONCAT44(iStack_114,iStack_110);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  iStack_118 = 0x1223f5;
  iStack_120 = 0x141d194;
  if (cRam0141d198 == '\0') {
    uVar2 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar2;
    cRam0141d198 = '\x01';
  }
  iVar1 = *(int *)((int)uVar8 + 0x1f0);
  if ((iVar1 == 0) ||
     (iVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (iVar1,*(undefined4 *)PTR_DAT_0127db90), iVar1 == 0)) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  piVar6 = &iStack_114;
UnityEngine_Renderer_set_enabled:
  piVar6[-1] = iStack_118;
  piVar6[-2] = (int)ppppuVar5;
  piVar6[-3] = iStack_120;
  piVar6[-4] = (int)uVar7;
  piVar6[-5] = (int)((ulonglong)uVar7 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam0142435c)(iVar1,iVar4 == 1);
  return uVar2;
}



// float EnemyBoss__GetTargetHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e2b8

undefined4 EnemyBoss::GetTargetHorizontalAngle(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 ****ppppuVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 ****ppppuStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  int aiStack_30 [3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 ***pppuStack_1c;
  
  uStack_20 = 0;
  uStack_24 = 0;
  pppuStack_1c = (undefined4 ***)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_forward(aiStack_30,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_3c,*(int *)(param_1 + 0xc),0);
      uStack_80 = 0;
      UnityEngine.Vector3::_ctor(&uStack_24,aiStack_30[0],0,uStack_34);
      unaff_r5 = aiStack_30[0];
      if (*(int *)(param_1 + 0x1c) != 0) {
        UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x1c),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
          uStack_80 = uStack_40;
          uStack_7c = uStack_54;
          uStack_78 = uStack_50;
          uStack_74 = uStack_4c;
          uStack_70 = 0;
          UnityEngine.Vector3::op_Subtraction(auStack_60,0,uStack_48,uStack_44);
          uStack_80 = uStack_24;
          uStack_7c = uStack_20;
          uStack_78 = pppuStack_1c;
          uStack_74 = 0;
          uVar1 = UnityEngine.Vector3::Angle(0,auStack_60[0],0,uStack_58);
          uStack_80 = pppuStack_1c;
          uStack_7c = auStack_60[0];
          uStack_78 = 0;
          uStack_74 = uStack_58;
          uStack_70 = 0;
          UnityEngine.Vector3::Cross(auStack_6c,0,uStack_24,uStack_20);
          uVar6 = FloatVectorNeg(CONCAT44(uVar1,uVar1),2,2);
          return (int)uVar6;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  iStack_84 = 0x12238f;
  ppppuVar4 = &ppppuStack_88;
  iStack_94 = param_1;
  iStack_90 = unaff_r5;
  iStack_8c = unaff_r6;
  ppppuStack_88 = (undefined4 ****)(aiStack_30 + 10);
  if (cRam0141d194 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d194 = '\x01';
  }
  iVar2 = *(int *)((int)uVar6 + 0x1ec);
  if (iVar2 != 0) {
    iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar2,*(undefined4 *)PTR_DAT_0127db90);
    if (iVar2 != 0) {
      piVar5 = &uStack_80;
      iStack_a0 = iStack_8c;
      ppppuVar4 = ppppuStack_88;
      iStack_98 = iStack_84;
      uVar6 = CONCAT44(iStack_94,iStack_90);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iStack_98 = 0x1223f5;
  iStack_a0 = 0x141d194;
  if (cRam0141d198 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d198 = '\x01';
  }
  iVar2 = *(int *)((int)uVar7 + 0x1f0);
  if ((iVar2 == 0) ||
     (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (iVar2,*(undefined4 *)PTR_DAT_0127db90), iVar2 == 0)) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  piVar5 = &iStack_94;
UnityEngine_Renderer_set_enabled:
  piVar5[-1] = iStack_98;
  piVar5[-2] = (int)ppppuVar4;
  piVar5[-3] = iStack_a0;
  piVar5[-4] = (int)uVar6;
  piVar5[-5] = (int)((ulonglong)uVar6 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam0142435c)(iVar2,iVar3 == 1);
  return uVar1;
}



// void EnemyBoss__EnableLeftArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11e390

void EnemyBoss::EnableLeftArmTrail(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141d194 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d194 = '\x01';
  }
  if ((*(int *)(param_1 + 0x1ec) == 0) ||
     (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (*(int *)(param_1 + 0x1ec),*(undefined4 *)PTR_DAT_0127db90), iVar2 == 0)) {
    uVar5 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    uStack_18 = 0x1223f5;
    uStack_20 = 0x141d194;
    if (cRam0141d198 == '\0') {
      uVar1 = func_0x00e8e864(0x80000140);
      *(undefined4 *)PTR_DAT_0127db90 = uVar1;
      cRam0141d198 = '\x01';
    }
    iVar2 = *(int *)((int)uVar5 + 0x1f0);
    if ((iVar2 == 0) ||
       (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar2,*(undefined4 *)PTR_DAT_0127db90), iVar2 == 0)) {
      func_0x00e899f0();
      return;
    }
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    unaff_r4 = param_2;
    unaff_r6 = uStack_20;
    unaff_lr = uStack_18;
  }
  else {
    param_1 = unaff_r5;
    iVar4 = unaff_r7;
    iVar3 = param_2;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = param_1;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(iVar2,iVar3 == 1);
  return;
}



// void EnemyBoss__EnableRightArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11e3f4

void EnemyBoss::EnableRightArmTrail(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d198 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d198 = '\x01';
  }
  if ((*(int *)(param_1 + 0x1f0) == 0) ||
     (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (*(int *)(param_1 + 0x1f0),*(undefined4 *)PTR_DAT_0127db90), iVar2 == 0)) {
    func_0x00e899f0();
    return;
  }
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(iVar2,param_2 == 1);
  return;
}



// void EnemyBoss__loadParameters (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e458

void EnemyBoss::loadParameters(void)

{
  return;
}



// void EnemyBoss__Init (EnemyBoss_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x11e45c

undefined4 EnemyBoss::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 auStack_4c [3];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d19c == '\0') {
    uVar4 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x228);
    *(undefined4 *)PTR_DAT_0127dcac = uVar4;
    cRam0141d19c = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  Enemy::Init(param_1,param_2,0);
  func_0x00e97d5c(&uStack_28,0x2b,param_1);
  (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127d73c;
  iVar5 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cb14;
  *(undefined4 *)(param_1 + 0x94) = **(undefined4 **)(iVar5 + 0x50);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_001226e2;
  uVar4 = GameWorld::GetPlayer(iVar5,0);
  *(undefined4 *)(param_1 + 0x68) = uVar4;
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_001226e2;
  iVar5 = GameMode::IsCoopMode(iVar5,0);
  uVar4 = extraout_s0;
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001226e2;
    iVar5 = GameWorld::GetPlayingPlayerCount(*(int *)(param_1 + 0x4c),0);
    if (iVar5 == 3) {
      uVar8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x6c)),0,0,0,0x20);
      uVar8 = FloatVectorMult(uVar8,0x4040000040400000,2,0x20);
    }
    else {
      uVar4 = extraout_s0_00;
      if (iVar5 != 2) goto LAB_001225c6;
      uVar8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x6c)),0,0,0,0x20);
      uVar8 = FloatVectorAdd(uVar8,uVar8,2);
    }
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    uVar4 = (undefined4)uVar8;
    *(undefined4 *)(param_1 + 0x6c) = uVar4;
  }
LAB_001225c6:
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  UnityEngine.Vector3::get_zero(uVar4,&uStack_40,0,0);
  *(undefined4 *)(param_1 + 0x21c) = uStack_38;
  *(undefined8 *)(param_1 + 0x214) = uStack_40;
  if (*(char *)(param_1 + 0x22d) == '\0') {
LAB_001226b4:
    func_0x00e97d5c(&uStack_28,0x2a,param_1);
    (*(code *)*puStack_24)(uStack_28);
    func_0x00e97d5c(&uStack_28,0x33,param_1);
    uVar4 = (*(code *)*puStack_24)(uStack_28,1);
    return uVar4;
  }
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcac,0);
  piVar7 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar6;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(auStack_4c,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_58,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::_ctor(&uStack_34,auStack_4c[0],0x3d4ccccd,uStack_50,0);
      uVar3 = uStack_2c;
      uVar2 = uStack_30;
      uVar4 = uStack_34;
      UnityEngine.Vector3::get_right(&uStack_64,0,0);
      UnityEngine.Quaternion::AngleAxis(&uStack_74,0,0x43870000,uStack_64,uStack_60,uStack_5c,0);
      piVar6 = (int *)UnityEngine.Object::Instantiate
                                (0,piVar7,uVar4,uVar2,uVar3,uStack_74,uStack_70,uStack_6c,uStack_68,
                                 0);
      piVar7 = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != *(int *)PTR_DAT_0127c750) {
          piVar6 = (int *)0x0;
        }
        piVar7 = piVar6;
      }
      *(int **)(param_1 + 0x1fc) = piVar7;
      goto LAB_001226b4;
    }
  }
LAB_001226e2:
  func_0x00e899f0();
  return 0;
}



// bool EnemyBoss__NearGround (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e6e8

undefined4 EnemyBoss::NearGround(void)

{
  return 0;
}



// bool EnemyBoss__isFlying (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e6ec

undefined4 EnemyBoss::isFlying(void)

{
  return 0;
}



// void EnemyBoss__SetDir (EnemyBoss_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x11e6f0

void EnemyBoss::SetDir(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  return;
}



// UnityEngine_Vector3_o EnemyBoss__GetDir (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e6fc

void EnemyBoss::GetDir(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x5c);
  *param_1 = uVar1;
  return;
}



// void EnemyBoss__PlaySound (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x11e70c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int EnemyBoss::PlaySound(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int iVar6;
  undefined4 extraout_r1_11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_560;
  undefined4 *puStack_55c;
  undefined4 *puStack_558;
  undefined4 *puStack_554;
  undefined4 uStack_550;
  undefined4 *puStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  undefined4 uStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  int iStack_530;
  int iStack_52c;
  int iStack_528;
  undefined1 auStack_524 [4];
  uint uStack_520;
  undefined *puStack_50c;
  int iStack_508;
  int *piStack_504;
  int iStack_500;
  undefined1 *puStack_4fc;
  int aiStack_498 [3];
  undefined4 *puStack_48c;
  undefined4 *puStack_488;
  undefined4 *puStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  undefined4 uStack_460;
  int iStack_45c;
  int iStack_458;
  undefined1 auStack_454 [4];
  uint uStack_450;
  undefined *puStack_43c;
  int iStack_438;
  int *piStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  int aiStack_3c8 [3];
  undefined4 *puStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined1 uStack_390;
  int iStack_38c;
  int iStack_388;
  undefined1 auStack_384 [4];
  uint uStack_380;
  undefined *puStack_36c;
  int iStack_368;
  int *piStack_364;
  int iStack_360;
  undefined1 *puStack_35c;
  int aiStack_2f8 [3];
  undefined4 *puStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined1 uStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int *piStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int aiStack_228 [4];
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int *piStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  int aiStack_148 [2];
  undefined1 auStack_140 [8];
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int ***pppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar5 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0xc),0), iVar5 != 0)) {
    uStack_30 = iStack_20;
    uStack_2c = 0;
    iVar5 = AudioManager::PlaySoundAt(iVar5,param_2,uStack_28,uStack_24);
    return iVar5;
  }
  uVar9 = func_0x00e899f0();
  uStack_34 = 0x122757;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar5 = AudioManager::GetInstance(0,0);
  iVar6 = *(int *)((int)uVar9 + 0xc);
  if ((iVar6 != 0) && (UnityEngine.Transform::get_position(&uStack_58,iVar6,0), iVar5 != 0)) {
    uStack_60 = uStack_50;
    uStack_5c = 0;
    iVar5 = AudioManager::PlaySoundSingleAt
                      (iVar5,(int)((ulonglong)uVar9 >> 0x20),uStack_58,uStack_54);
    return iVar5;
  }
  func_0x00e899f0();
  uStack_64 = 0x1227a3;
  ppiStack_68 = &piStack_38;
  iVar5 = AudioManager::GetInstance(0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  puStack_cc = auStack_140;
  iStack_d8 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam00066798 | 1) + 0x663da;
  pppiStack_d4 = &ppiStack_68;
  func_0x00e0bfbc(auStack_f4,iStack_d0,0);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_f0 = 0xffffffff;
  iStack_fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_fc,0);
  uStack_f0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 == 0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_f0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_104,4);
    uStack_f0 = 0xffffffff;
    iStack_f8 = (*(code *)*puStack_100)(uStack_104);
    if (iStack_f8 == 0) {
      uStack_f0 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_10c);
      puStack_120 = (undefined4 *)PTR_DAT_0127c754;
      puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_12c = (int *)PTR_DAT_0127c380;
      uStack_130 = extraout_r1_11;
    }
    while( true ) {
      uStack_f0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_f8);
      uStack_f0 = 0x13;
      iVar5 = (*(code *)*puStack_108)(uStack_10c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_f0 = 1;
      func_0x00e97d9c(&uStack_11c,0,*puStack_120,iStack_f8);
      uStack_f0 = 2;
      uVar3 = (*(code *)*puStack_118)(uStack_11c);
      uStack_f0 = 3;
      iVar5 = func_0x00055ca4(uVar3,*puStack_128);
      if (iVar5 == 0) {
        uStack_f0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      uStack_f0 = 5;
      iStack_134 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_f0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_f0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_124,0);
      uVar9 = CONCAT44(puStack_120,&uStack_10c);
      uVar8 = 0x12;
      if (iVar5 != 0) {
        uStack_f0 = 8;
        iStack_138 = UnityEngine.Object::get_name(iStack_134,0);
        if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
          uStack_f0 = 9;
          func_0x00e97f1c();
        }
        uStack_f0 = 10;
        uVar3 = System.String::Concat(0,*puStack_124,uStack_130,0);
        iVar5 = iStack_138;
        if (iStack_138 == 0) {
          uStack_f0 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_02;
          iVar5 = extraout_r2;
        }
        uStack_f0 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar3,0);
        uVar9 = CONCAT44(puStack_120,&uStack_10c);
        uVar8 = 0x12;
        if (iVar5 == 1) {
          uStack_f0 = 0xd;
          iStack_134 = UnityEngine.Component::get_gameObject(iStack_134,0);
          if (iStack_fc == 0) {
            uStack_f0 = 0xe;
            func_0x00e899f0();
          }
          uStack_f0 = 0xf;
          func_0x00e97d5c(&uStack_114,0x1e,iStack_fc);
          uStack_f0 = 0x10;
          (*(code *)*puStack_110)(uStack_114,iStack_134);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_120,&uStack_10c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar1);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_100)(uStack_104);
    }
    if (iStack_fc != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_104,0x17,iStack_fc);
      uStack_f0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_100)(uStack_104);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_104,0x15,iStack_fc);
          uStack_f0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_100)(uStack_104,iVar6);
          uStack_f0 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_f0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      iVar5 = func_0x00e0bfa4(auStack_f4);
      return iVar5;
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_148[0] = extraout_r3 << 4;
  aiStack_148[1] = 0x66795;
  piStack_1b4 = aiStack_148;
  puStack_1ac = (undefined1 *)(aiStack_228 + 2);
  iStack_1b8 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_1d0 = 0xffffffff;
  iStack_1dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1dc,0);
  uStack_1d0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar5,0);
  if (iVar5 == 0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(uStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_20c = (int *)PTR_DAT_0127c380;
      uStack_214 = extraout_r1_03;
      iStack_210 = extraout_r2_00;
    }
    while( true ) {
      uStack_1d0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar5 = (*(code *)*puStack_1e8)(uStack_1ec);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      uStack_1d0 = 2;
      uVar3 = (*(code *)*puStack_1f8)(uStack_1fc);
      uStack_1d0 = 3;
      iVar5 = func_0x00055ca4(uVar3,*puStack_208);
      if (iVar5 == 0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_04;
      }
      uStack_1d0 = 5;
      iStack_218 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_1d0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_1d0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_204,0);
      uVar9 = CONCAT44(puStack_200,&uStack_1ec);
      uVar8 = 0x12;
      if (iVar5 != 0) {
        uStack_1d0 = 8;
        aiStack_228[3] = UnityEngine.Object::get_name(iStack_218,0);
        if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        aiStack_228[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_204,uStack_214,iStack_210);
        iVar5 = aiStack_228[3];
        if (aiStack_228[3] == 0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_05;
          iVar5 = extraout_r2_01;
        }
        uStack_1d0 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar3,0);
        uVar9 = CONCAT44(puStack_200,&uStack_1ec);
        uVar8 = 0x12;
        if (iVar5 == 1) {
          uStack_1d0 = 0xd;
          iStack_218 = UnityEngine.Component::get_gameObject(iStack_218,0);
          if (iStack_1dc == 0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&uStack_1f4,0x1e,iStack_1dc);
          uStack_1d0 = 0x10;
          (*(code *)*puStack_1f0)(uStack_1f4,iStack_218);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_200,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1d0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)puVar1);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
    }
    if (iStack_1dc != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e4,0x17,iStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_1e0)(uStack_1e4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1e4,0x15,iStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_1e0)(uStack_1e4,iVar6);
          uStack_1d0 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      iVar5 = func_0x00e0bfa4(auStack_1d4);
      return iVar5;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  aiStack_228[0] = extraout_r3_00 << 4;
  aiStack_228[1] = 0x66bb7;
  piStack_294 = aiStack_228;
  puStack_28c = (undefined1 *)(aiStack_2f8 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_290 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_298 = iRam00066ff4 + 0x66c10;
  uStack_2c0 = extraout_r1;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_2b0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)(iVar5 + 0x10) = uStack_2c0;
  uStack_2b0 = 0xffffffff;
  iStack_2bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2bc,0);
  uStack_2b0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 != 0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_2b0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_2b8);
      uStack_2b0 = 0xe;
      iVar5 = (*(code *)*puStack_2cc)(uStack_2d0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2e0,0,*puStack_2e4,iStack_2b8);
      uStack_2b0 = 2;
      uVar3 = (*(code *)*puStack_2dc)(uStack_2e0);
      uStack_2b0 = 3;
      iVar5 = func_0x00055ca4(uVar3,*puStack_2e8);
      if (iVar5 == 0) {
        uStack_2b0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      uStack_2b0 = 5;
      aiStack_2f8[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_2b0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_2b0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_2ec,0);
      uVar9 = CONCAT44(puStack_2e4,&uStack_2d0);
      uVar8 = 0xd;
      if (iVar5 != 0) {
        uStack_2b0 = 8;
        aiStack_2f8[2] = UnityEngine.Component::get_gameObject(aiStack_2f8[2],0);
        if (iStack_2bc == 0) {
          uStack_2b0 = 9;
          func_0x00e899f0();
        }
        uStack_2b0 = 10;
        func_0x00e97d5c(&uStack_2d8,0x1e,iStack_2bc);
        uStack_2b0 = 0xb;
        (*(code *)*puStack_2d4)(uStack_2d8,aiStack_2f8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_2e4,&uStack_2d0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_2b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
    }
    if (iStack_2bc != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2c8,0x17,iStack_2bc);
      uStack_2b0 = 0xffffffff;
      puStack_2e4 = (undefined4 *)(*(code *)*puStack_2c4)(uStack_2c8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2e4) {
        iVar6 = 0;
        puStack_2e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2c8,0x15,iStack_2bc);
          uStack_2b0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_2c4)(uStack_2c8,iVar6);
          uStack_2b0 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar3,*puStack_2e8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_2b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_2b0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00066fce;
          uStack_2b0 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00066fce;
          uStack_2b0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar4,uStack_2c0,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_2e4);
      }
      iVar5 = func_0x00e0bfa4(auStack_2b4);
      return iVar5;
    }
LAB_00066fce:
    uStack_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2b0 = iVar6;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2f8[0] = extraout_r3_01 << 4;
  aiStack_2f8[1] = 0x66ff5;
  piStack_364 = aiStack_2f8;
  puStack_35c = (undefined1 *)(aiStack_3c8 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_360 = (uRam00067504 | 1) + 0x67046;
  puStack_36c = PTR____gxx_personality_sj0_0127c070;
  iStack_368 = iRam00067500 + 0x6704c;
  uStack_390 = extraout_r1_00;
  func_0x00e0bfbc(auStack_384);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_380 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar6 >> 5) + 0x11) = uStack_390;
  uStack_380 = 0xffffffff;
  iStack_38c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_380 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_38c,0);
  uStack_380 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar6 >> 5,0);
  if (iVar5 != 0) {
    uStack_380 = 0xffffffff;
    func_0x00e97d5c(&uStack_398,4);
    uStack_380 = 0xffffffff;
    iStack_388 = (*(code *)*puStack_394)(uStack_398);
    if (iStack_388 == 0) {
      uStack_380 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_3a0);
      puStack_3b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3bc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_380 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_388);
      uStack_380 = 0xe;
      iVar5 = (*(code *)*puStack_39c)(uStack_3a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_380 = 1;
      func_0x00e97d9c(&uStack_3b0,0,*puStack_3b4,iStack_388);
      uStack_380 = 2;
      uVar3 = (*(code *)*puStack_3ac)(uStack_3b0);
      uStack_380 = 3;
      iVar5 = func_0x00055ca4(uVar3,*puStack_3b8);
      if (iVar5 == 0) {
        uStack_380 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      uStack_380 = 5;
      aiStack_3c8[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_380 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_380 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_3bc,0);
      uVar9 = CONCAT44(puStack_3b4,&uStack_3a0);
      uVar8 = 0xd;
      if (iVar5 != 0) {
        uStack_380 = 8;
        aiStack_3c8[2] = UnityEngine.Component::get_gameObject(aiStack_3c8[2],0);
        if (iStack_38c == 0) {
          uStack_380 = 9;
          func_0x00e899f0();
        }
        uStack_380 = 10;
        func_0x00e97d5c(&uStack_3a8,0x1e,iStack_38c);
        uStack_380 = 0xb;
        (*(code *)*puStack_3a4)(uStack_3a8,aiStack_3c8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_3b4,&uStack_3a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_380 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_388,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_380 = 0xffffffff;
      func_0x00e97d9c(&uStack_398,0,*(undefined4 *)puVar1);
      uStack_380 = 0xffffffff;
      (*(code *)*puStack_394)(uStack_398);
    }
    uStack_380 = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_380 = 0xffffffff;
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_380 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_380 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar5 == 0) goto LAB_000674e2;
      uStack_380 = 0xffffffff;
      piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
      if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar4 != (int *)0x0)) {
        uStack_380 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar4,uStack_390,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_38c != 0) {
        uStack_380 = 0xffffffff;
        func_0x00e97d5c(&uStack_398,0x17,iStack_38c);
        uStack_380 = 0xffffffff;
        puStack_3b4 = (undefined4 *)(*(code *)*puStack_394)(uStack_398);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_3b4) {
          iVar7 = 0;
          puStack_3b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_380 = 0xffffffff;
            func_0x00e97d5c(&uStack_398,0x15,iStack_38c);
            uStack_380 = 0xffffffff;
            uVar3 = (*(code *)*puStack_394)(uStack_398,iVar7);
            uStack_380 = 0xffffffff;
            iVar5 = func_0x00065ed8(uVar3,*puStack_3b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_380 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_380 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar5 == 0) goto LAB_000674d8;
            uStack_380 = 0xffffffff;
            piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
            if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
            goto LAB_000674d8;
            uStack_380 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar4,uStack_390,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_3b4);
        }
        iVar5 = func_0x00e0bfa4(auStack_384);
        return iVar5;
      }
    }
LAB_000674d8:
    uStack_380 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_380 = iVar7;
  func_0x00e899f0();
  uStack_380 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_380 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_460 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_3c8[0] = extraout_r3_02 << 4;
  aiStack_3c8[1] = 0x674ff;
  piStack_434 = aiStack_3c8;
  puStack_42c = (undefined1 *)(aiStack_498 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_430 = (uRam00067940 | 1) + 0x67550;
  puStack_43c = PTR____gxx_personality_sj0_0127c070;
  iStack_438 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_454);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_450 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_460;
  uStack_450 = 0xffffffff;
  iStack_45c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_450 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_45c,0);
  uStack_450 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar5 != 0) {
    uStack_450 = 0xffffffff;
    func_0x00e97d5c(&uStack_468,4);
    uStack_450 = 0xffffffff;
    iStack_458 = (*(code *)*puStack_464)(uStack_468);
    if (iStack_458 == 0) {
      uStack_450 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_470);
      puStack_484 = (undefined4 *)PTR_DAT_0127c754;
      puStack_488 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_48c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_450 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_458);
      uStack_450 = 0xe;
      iVar5 = (*(code *)*puStack_46c)(uStack_470);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_450 = 1;
      func_0x00e97d9c(&uStack_480,0,*puStack_484,iStack_458);
      uStack_450 = 2;
      uVar3 = (*(code *)*puStack_47c)(uStack_480);
      uStack_450 = 3;
      iVar5 = func_0x00055ca4(uVar3,*puStack_488);
      if (iVar5 == 0) {
        uStack_450 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_08;
      }
      uStack_450 = 5;
      aiStack_498[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_450 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_450 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_48c,0);
      uVar9 = CONCAT44(puStack_484,&uStack_470);
      uVar8 = 0xd;
      if (iVar5 != 0) {
        uStack_450 = 8;
        aiStack_498[2] = UnityEngine.Component::get_gameObject(aiStack_498[2],0);
        if (iStack_45c == 0) {
          uStack_450 = 9;
          func_0x00e899f0();
        }
        uStack_450 = 10;
        func_0x00e97d5c(&uStack_478,0x1e,iStack_45c);
        uStack_450 = 0xb;
        (*(code *)*puStack_474)(uStack_478,aiStack_498[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_484,&uStack_470);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_450 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_458,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_450 = 0xffffffff;
      func_0x00e97d9c(&uStack_468,0,*(undefined4 *)puVar1);
      uStack_450 = 0xffffffff;
      (*(code *)*puStack_464)(uStack_468);
    }
    if (iStack_45c != 0) {
      uStack_450 = 0xffffffff;
      func_0x00e97d5c(&uStack_468,0x17,iStack_45c);
      uStack_450 = 0xffffffff;
      puStack_484 = (undefined4 *)(*(code *)*puStack_464)(uStack_468);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_484) {
        iVar6 = 0;
        puStack_488 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_450 = 0xffffffff;
          func_0x00e97d5c(&uStack_468,0x15,iStack_45c);
          uStack_450 = 0xffffffff;
          uVar3 = (*(code *)*puStack_464)(uStack_468,iVar6);
          uStack_450 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar3,*puStack_488);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_450 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_450 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067916;
          uStack_450 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067916;
          uStack_450 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,uStack_460,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_484);
      }
      iVar5 = func_0x00e0bfa4(auStack_454);
      return iVar5;
    }
LAB_00067916:
    uStack_450 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_450 = iVar6;
  func_0x00e899f0();
  uStack_450 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_450 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_498[0] = extraout_r3_03 << 4;
  iVar5 = extraout_r1_09 * 0x200;
  aiStack_498[1] = 0x6793d;
  piStack_504 = aiStack_498;
  puStack_4fc = (undefined1 *)&iStack_560;
  uVar8 = (uint)bRam0141c450;
  iStack_500 = (uRam00067e50 | 1) + 0x6798c;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  iStack_508 = iRam00067e4c + 0x67992;
  iStack_530 = extraout_r1_09;
  func_0x00e0bfbc(auStack_524);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_520 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar5 + 0x18) = iStack_530;
  uStack_520 = 0xffffffff;
  iStack_52c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_520 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_52c,0);
  uStack_520 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar6 == 0) goto LAB_00067e2e;
  uStack_520 = 0xffffffff;
  func_0x00e97d5c(&uStack_538,4);
  uStack_520 = 0xffffffff;
  iStack_528 = (*(code *)*puStack_534)(uStack_538);
  if (iStack_528 == 0) {
    uStack_520 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_540);
    puStack_554 = (undefined4 *)PTR_DAT_0127c754;
    puStack_558 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_55c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_520 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_528);
    uStack_520 = 0xe;
    iVar5 = (*(code *)*puStack_53c)(uStack_540);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStack_520 = 1;
    func_0x00e97d9c(&uStack_550,0,*puStack_554,iStack_528);
    uStack_520 = 2;
    uVar3 = (*(code *)*puStack_54c)(uStack_550);
    uStack_520 = 3;
    iVar5 = func_0x00055ca4(uVar3,*puStack_558);
    if (iVar5 == 0) {
      uStack_520 = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_10;
    }
    uStack_520 = 5;
    iStack_560 = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      uStack_520 = 6;
      iVar5 = func_0x00e899f0();
    }
    uStack_520 = 7;
    iVar5 = System.String::StartsWith(iVar5,*puStack_55c,0);
    uVar9 = CONCAT44(puStack_554,&uStack_540);
    uVar8 = 0xd;
    if (iVar5 != 0) {
      uStack_520 = 8;
      iStack_560 = UnityEngine.Component::get_gameObject(iStack_560,0);
      if (iStack_52c == 0) {
        uStack_520 = 9;
        func_0x00e899f0();
      }
      uStack_520 = 10;
      func_0x00e97d5c(&uStack_548,0x1e,iStack_52c);
      uStack_520 = 0xb;
      (*(code *)*puStack_544)(uStack_548,iStack_560);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_554,&uStack_540);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_520 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_528,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_520 = 0xffffffff;
    func_0x00e97d9c(&uStack_538,0,*(undefined4 *)puVar1);
    uStack_520 = 0xffffffff;
    (*(code *)*puStack_534)(uStack_538);
  }
  uStack_520 = 0xffffffff;
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_520 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_520 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_520 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar5 == 0) goto LAB_00067e2e;
    uStack_520 = 0xffffffff;
    piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) && (piVar4 != (int *)0x0))
    {
      uStack_520 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar4,iStack_530,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_52c != 0) {
      iVar5 = -1;
      uStack_520 = 0xffffffff;
      func_0x00e97d5c(&uStack_538,0x17,iStack_52c);
      uStack_520 = 0xffffffff;
      puStack_554 = (undefined4 *)(*(code *)*puStack_534)(uStack_538);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_554) {
        iVar7 = 0;
        puStack_558 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_520 = 0xffffffff;
          func_0x00e97d5c(&uStack_538,0x15,iStack_52c);
          uStack_520 = 0xffffffff;
          uVar3 = (*(code *)*puStack_534)(uStack_538,iVar7);
          uStack_520 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_558);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_520 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_520 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067e24;
          uStack_520 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067e24;
          uStack_520 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,iStack_530,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_554);
      }
      iVar5 = func_0x00e0bfa4(auStack_524);
      return iVar5;
    }
  }
LAB_00067e24:
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_520 = iVar7;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_520 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar5 << 9;
}



// void EnemyBoss__PlaySoundSingle (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x11e758

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int EnemyBoss::PlaySoundSingle(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_530;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  undefined4 *puStack_524;
  undefined4 uStack_520;
  undefined4 *puStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined1 auStack_4f4 [4];
  uint uStack_4f0;
  undefined *puStack_4dc;
  int iStack_4d8;
  int *piStack_4d4;
  int iStack_4d0;
  undefined1 *puStack_4cc;
  int aiStack_468 [3];
  undefined4 *puStack_45c;
  undefined4 *puStack_458;
  undefined4 *puStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  int iStack_428;
  undefined1 auStack_424 [4];
  uint uStack_420;
  undefined *puStack_40c;
  int iStack_408;
  int *piStack_404;
  int iStack_400;
  undefined1 *puStack_3fc;
  int aiStack_398 [3];
  undefined4 *puStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined1 uStack_360;
  int iStack_35c;
  int iStack_358;
  undefined1 auStack_354 [4];
  uint uStack_350;
  undefined *puStack_33c;
  int iStack_338;
  int *piStack_334;
  int iStack_330;
  undefined1 *puStack_32c;
  int aiStack_2c8 [3];
  undefined4 *puStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined1 uStack_290;
  int iStack_28c;
  int iStack_288;
  undefined1 auStack_284 [4];
  uint uStack_280;
  undefined *puStack_26c;
  int iStack_268;
  int *piStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  int aiStack_1f8 [4];
  int iStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int *piStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [8];
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar6 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0xc),0), iVar6 != 0)) {
    uStack_30 = iStack_20;
    uStack_2c = 0;
    iVar6 = AudioManager::PlaySoundSingleAt(iVar6,param_2,uStack_28,uStack_24);
    return iVar6;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar6 = AudioManager::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  iStack_a8 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00066798 | 1) + 0x663da;
  ppiStack_a4 = &piStack_38;
  func_0x00e0bfbc(auStack_c4,iStack_a0,0);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_c0 = 0xffffffff;
  iStack_cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_cc,0);
  uStack_c0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d0)(uStack_d4);
    if (iStack_c8 == 0) {
      uStack_c0 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      uStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar6 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar3 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_f8);
      if (iVar6 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      uStack_c0 = 5;
      iStack_104 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_c0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_f4,0);
      uVar9 = CONCAT44(puStack_f0,&uStack_dc);
      uVar8 = 0x12;
      if (iVar6 != 0) {
        uStack_c0 = 8;
        iStack_108 = UnityEngine.Object::get_name(iStack_104,0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        uVar3 = System.String::Concat(0,*puStack_f4,uStack_100,0);
        iVar6 = iStack_108;
        if (iStack_108 == 0) {
          uStack_c0 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_02;
          iVar6 = extraout_r2;
        }
        uStack_c0 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar3,0);
        uVar9 = CONCAT44(puStack_f0,&uStack_dc);
        uVar8 = 0x12;
        if (iVar6 == 1) {
          uStack_c0 = 0xd;
          iStack_104 = UnityEngine.Component::get_gameObject(iStack_104,0);
          if (iStack_cc == 0) {
            uStack_c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_c0 = 0xf;
          func_0x00e97d5c(&uStack_e4,0x1e,iStack_cc);
          uStack_c0 = 0x10;
          (*(code *)*puStack_e0)(uStack_e4,iStack_104);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (iStack_cc != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x17,iStack_cc);
      uStack_c0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,iStack_cc);
          uStack_c0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_d0)(uStack_d4,iVar4);
          uStack_c0 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_c4);
      return iVar6;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x66795;
  piStack_184 = aiStack_118;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  iStack_188 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_1a0 = 0xffffffff;
  iStack_1ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1ac,0);
  uStack_1a0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar6,0);
  if (iVar6 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      uStack_1e4 = extraout_r1_03;
      iStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar6 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar3 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_1d8);
      if (iVar6 == 0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      iStack_1e8 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_1a0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_1a0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_1d4,0);
      uVar9 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar8 = 0x12;
      if (iVar6 != 0) {
        uStack_1a0 = 8;
        aiStack_1f8[3] = UnityEngine.Object::get_name(iStack_1e8,0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        aiStack_1f8[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_1d4,uStack_1e4,iStack_1e0);
        iVar6 = aiStack_1f8[3];
        if (aiStack_1f8[3] == 0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_05;
          iVar6 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar3,0);
        uVar9 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar8 = 0x12;
        if (iVar6 == 1) {
          uStack_1a0 = 0xd;
          iStack_1e8 = UnityEngine.Component::get_gameObject(iStack_1e8,0);
          if (iStack_1ac == 0) {
            uStack_1a0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1a0 = 0xf;
          func_0x00e97d5c(&uStack_1c4,0x1e,iStack_1ac);
          uStack_1a0 = 0x10;
          (*(code *)*puStack_1c0)(uStack_1c4,iStack_1e8);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (iStack_1ac != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,iStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b4,0x15,iStack_1ac);
          uStack_1a0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_1b0)(uStack_1b4,iVar4);
          uStack_1a0 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_1a0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_1a4);
      return iVar6;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  aiStack_1f8[0] = extraout_r3_00 << 4;
  aiStack_1f8[1] = 0x66bb7;
  piStack_264 = aiStack_1f8;
  puStack_25c = (undefined1 *)(aiStack_2c8 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_260 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_268 = iRam00066ff4 + 0x66c10;
  uStack_290 = extraout_r1;
  func_0x00e0bfbc(auStack_284);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar4 = -1;
  *(undefined1 *)(iVar6 + 0x10) = uStack_290;
  uStack_280 = 0xffffffff;
  iStack_28c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_28c,0);
  uStack_280 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 != 0) {
    uStack_280 = 0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    uStack_280 = 0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      uStack_280 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_280 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_288);
      uStack_280 = 0xe;
      iVar6 = (*(code *)*puStack_29c)(uStack_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_280 = 1;
      func_0x00e97d9c(&uStack_2b0,0,*puStack_2b4,iStack_288);
      uStack_280 = 2;
      uVar3 = (*(code *)*puStack_2ac)(uStack_2b0);
      uStack_280 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_2b8);
      if (iVar6 == 0) {
        uStack_280 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_06;
      }
      uStack_280 = 5;
      aiStack_2c8[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_280 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_280 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_2bc,0);
      uVar9 = CONCAT44(puStack_2b4,&uStack_2a0);
      uVar8 = 0xd;
      if (iVar6 != 0) {
        uStack_280 = 8;
        aiStack_2c8[2] = UnityEngine.Component::get_gameObject(aiStack_2c8[2],0);
        if (iStack_28c == 0) {
          uStack_280 = 9;
          func_0x00e899f0();
        }
        uStack_280 = 10;
        func_0x00e97d5c(&uStack_2a8,0x1e,iStack_28c);
        uStack_280 = 0xb;
        (*(code *)*puStack_2a4)(uStack_2a8,aiStack_2c8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_2b4,&uStack_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_280 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_280 = 0xffffffff;
      func_0x00e97d9c(&uStack_298,0,*(undefined4 *)puVar1);
      uStack_280 = 0xffffffff;
      (*(code *)*puStack_294)(uStack_298);
    }
    if (iStack_28c != 0) {
      uStack_280 = 0xffffffff;
      func_0x00e97d5c(&uStack_298,0x17,iStack_28c);
      uStack_280 = 0xffffffff;
      puStack_2b4 = (undefined4 *)(*(code *)*puStack_294)(uStack_298);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2b4) {
        iVar4 = 0;
        puStack_2b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_280 = 0xffffffff;
          func_0x00e97d5c(&uStack_298,0x15,iStack_28c);
          uStack_280 = 0xffffffff;
          uVar3 = (*(code *)*puStack_294)(uStack_298,iVar4);
          uStack_280 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_280 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar5,uStack_290,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_2b4);
      }
      iVar6 = func_0x00e0bfa4(auStack_284);
      return iVar6;
    }
LAB_00066fce:
    uStack_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_280 = iVar4;
  func_0x00e899f0();
  uStack_280 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_280 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2c8[0] = extraout_r3_01 << 4;
  aiStack_2c8[1] = 0x66ff5;
  piStack_334 = aiStack_2c8;
  puStack_32c = (undefined1 *)(aiStack_398 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_330 = (uRam00067504 | 1) + 0x67046;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_338 = iRam00067500 + 0x6704c;
  uStack_360 = extraout_r1_00;
  func_0x00e0bfbc(auStack_354);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_350 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar4 >> 5) + 0x11) = uStack_360;
  uStack_350 = 0xffffffff;
  iStack_35c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_35c,0);
  uStack_350 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4 >> 5,0);
  if (iVar6 != 0) {
    uStack_350 = 0xffffffff;
    func_0x00e97d5c(&uStack_368,4);
    uStack_350 = 0xffffffff;
    iStack_358 = (*(code *)*puStack_364)(uStack_368);
    if (iStack_358 == 0) {
      uStack_350 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_370);
      puStack_384 = (undefined4 *)PTR_DAT_0127c754;
      puStack_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_350 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_358);
      uStack_350 = 0xe;
      iVar6 = (*(code *)*puStack_36c)(uStack_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_350 = 1;
      func_0x00e97d9c(&uStack_380,0,*puStack_384,iStack_358);
      uStack_350 = 2;
      uVar3 = (*(code *)*puStack_37c)(uStack_380);
      uStack_350 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_388);
      if (iVar6 == 0) {
        uStack_350 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_350 = 5;
      aiStack_398[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_350 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_350 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_38c,0);
      uVar9 = CONCAT44(puStack_384,&uStack_370);
      uVar8 = 0xd;
      if (iVar6 != 0) {
        uStack_350 = 8;
        aiStack_398[2] = UnityEngine.Component::get_gameObject(aiStack_398[2],0);
        if (iStack_35c == 0) {
          uStack_350 = 9;
          func_0x00e899f0();
        }
        uStack_350 = 10;
        func_0x00e97d5c(&uStack_378,0x1e,iStack_35c);
        uStack_350 = 0xb;
        (*(code *)*puStack_374)(uStack_378,aiStack_398[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_384,&uStack_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_350 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*(undefined4 *)puVar1);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
    }
    uStack_350 = 0xffffffff;
    iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_350 = 0xffffffff;
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_350 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar6 == 0) goto LAB_000674e2;
      uStack_350 = 0xffffffff;
      piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
      if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar5 != (int *)0x0)) {
        uStack_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar5,uStack_360,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_35c != 0) {
        uStack_350 = 0xffffffff;
        func_0x00e97d5c(&uStack_368,0x17,iStack_35c);
        uStack_350 = 0xffffffff;
        puStack_384 = (undefined4 *)(*(code *)*puStack_364)(uStack_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_384) {
          iVar7 = 0;
          puStack_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_350 = 0xffffffff;
            func_0x00e97d5c(&uStack_368,0x15,iStack_35c);
            uStack_350 = 0xffffffff;
            uVar3 = (*(code *)*puStack_364)(uStack_368,iVar7);
            uStack_350 = 0xffffffff;
            iVar6 = func_0x00065ed8(uVar3,*puStack_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_350 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar6 == 0) goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
            if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
            goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar5,uStack_360,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_384);
        }
        iVar6 = func_0x00e0bfa4(auStack_354);
        return iVar6;
      }
    }
LAB_000674d8:
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_350 = iVar7;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_350 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_430 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_398[0] = extraout_r3_02 << 4;
  aiStack_398[1] = 0x674ff;
  piStack_404 = aiStack_398;
  puStack_3fc = (undefined1 *)(aiStack_468 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_400 = (uRam00067940 | 1) + 0x67550;
  puStack_40c = PTR____gxx_personality_sj0_0127c070;
  iStack_408 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_424);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_420 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar4 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_430;
  uStack_420 = 0xffffffff;
  iStack_42c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_42c,0);
  uStack_420 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar6 != 0) {
    uStack_420 = 0xffffffff;
    func_0x00e97d5c(&uStack_438,4);
    uStack_420 = 0xffffffff;
    iStack_428 = (*(code *)*puStack_434)(uStack_438);
    if (iStack_428 == 0) {
      uStack_420 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_440);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_420 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_428);
      uStack_420 = 0xe;
      iVar6 = (*(code *)*puStack_43c)(uStack_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_420 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_428);
      uStack_420 = 2;
      uVar3 = (*(code *)*puStack_44c)(uStack_450);
      uStack_420 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_458);
      if (iVar6 == 0) {
        uStack_420 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_08;
      }
      uStack_420 = 5;
      aiStack_468[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_420 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_420 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_45c,0);
      uVar9 = CONCAT44(puStack_454,&uStack_440);
      uVar8 = 0xd;
      if (iVar6 != 0) {
        uStack_420 = 8;
        aiStack_468[2] = UnityEngine.Component::get_gameObject(aiStack_468[2],0);
        if (iStack_42c == 0) {
          uStack_420 = 9;
          func_0x00e899f0();
        }
        uStack_420 = 10;
        func_0x00e97d5c(&uStack_448,0x1e,iStack_42c);
        uStack_420 = 0xb;
        (*(code *)*puStack_444)(uStack_448,aiStack_468[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_454,&uStack_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_420 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d9c(&uStack_438,0,*(undefined4 *)puVar1);
      uStack_420 = 0xffffffff;
      (*(code *)*puStack_434)(uStack_438);
    }
    if (iStack_42c != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d5c(&uStack_438,0x17,iStack_42c);
      uStack_420 = 0xffffffff;
      puStack_454 = (undefined4 *)(*(code *)*puStack_434)(uStack_438);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_454) {
        iVar4 = 0;
        puStack_458 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_420 = 0xffffffff;
          func_0x00e97d5c(&uStack_438,0x15,iStack_42c);
          uStack_420 = 0xffffffff;
          uVar3 = (*(code *)*puStack_434)(uStack_438,iVar4);
          uStack_420 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_420 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067916;
          uStack_420 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_430,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_454);
      }
      iVar6 = func_0x00e0bfa4(auStack_424);
      return iVar6;
    }
LAB_00067916:
    uStack_420 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_420 = iVar4;
  func_0x00e899f0();
  uStack_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_420 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_468[0] = extraout_r3_03 << 4;
  iVar6 = extraout_r1_09 * 0x200;
  aiStack_468[1] = 0x6793d;
  piStack_4d4 = aiStack_468;
  puStack_4cc = (undefined1 *)&iStack_530;
  uVar8 = (uint)bRam0141c450;
  iStack_4d0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d8 = iRam00067e4c + 0x67992;
  iStack_500 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_4f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar6 + 0x18) = iStack_500;
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar4 == 0) goto LAB_00067e2e;
  uStack_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStack_508,4);
  uStack_4f0 = 0xffffffff;
  iStack_4f8 = (*(code *)*puStack_504)(uStack_508);
  if (iStack_4f8 == 0) {
    uStack_4f0 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_510);
    puStack_524 = (undefined4 *)PTR_DAT_0127c754;
    puStack_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4f0 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_4f8);
    uStack_4f0 = 0xe;
    iVar6 = (*(code *)*puStack_50c)(uStack_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStack_4f0 = 1;
    func_0x00e97d9c(&uStack_520,0,*puStack_524,iStack_4f8);
    uStack_4f0 = 2;
    uVar3 = (*(code *)*puStack_51c)(uStack_520);
    uStack_4f0 = 3;
    iVar6 = func_0x00055ca4(uVar3,*puStack_528);
    if (iVar6 == 0) {
      uStack_4f0 = 4;
      func_0x00e899f0();
      iVar6 = extraout_r1_10;
    }
    uStack_4f0 = 5;
    iStack_530 = iVar6;
    iVar6 = UnityEngine.Object::get_name(iVar6,0);
    if (iVar6 == 0) {
      uStack_4f0 = 6;
      iVar6 = func_0x00e899f0();
    }
    uStack_4f0 = 7;
    iVar6 = System.String::StartsWith(iVar6,*puStack_52c,0);
    uVar9 = CONCAT44(puStack_524,&uStack_510);
    uVar8 = 0xd;
    if (iVar6 != 0) {
      uStack_4f0 = 8;
      iStack_530 = UnityEngine.Component::get_gameObject(iStack_530,0);
      if (iStack_4fc == 0) {
        uStack_4f0 = 9;
        func_0x00e899f0();
      }
      uStack_4f0 = 10;
      func_0x00e97d5c(&uStack_518,0x1e,iStack_4fc);
      uStack_4f0 = 0xb;
      (*(code *)*puStack_514)(uStack_518,iStack_530);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_524,&uStack_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4f0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStack_508,0,*(undefined4 *)puVar1);
    uStack_4f0 = 0xffffffff;
    (*(code *)*puStack_504)(uStack_508);
  }
  uStack_4f0 = 0xffffffff;
  iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4f0 = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_4f0 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar6 == 0) goto LAB_00067e2e;
    uStack_4f0 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_500,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_4fc != 0) {
      iVar6 = -1;
      uStack_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_508,0x17,iStack_4fc);
      uStack_4f0 = 0xffffffff;
      puStack_524 = (undefined4 *)(*(code *)*puStack_504)(uStack_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_524) {
        iVar7 = 0;
        puStack_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_508,0x15,iStack_4fc);
          uStack_4f0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_504)(uStack_508,iVar7);
          uStack_4f0 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4f0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_500,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_524);
      }
      iVar6 = func_0x00e0bfa4(auStack_4f4);
      return iVar6;
    }
  }
LAB_00067e24:
  uStack_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4f0 = iVar7;
  func_0x00e899f0();
  uStack_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar6 << 9;
}



// void EnemyBoss__StopSound (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x11e7a4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int EnemyBoss::StopSound(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_500;
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  int iStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int aiStack_438 [3];
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int *piStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  int aiStack_368 [3];
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined1 uStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int *piStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  int aiStack_298 [3];
  undefined4 *puStack_28c;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined1 uStack_260;
  int iStack_25c;
  int iStack_258;
  undefined1 auStack_254 [4];
  uint uStack_250;
  undefined *puStack_23c;
  int iStack_238;
  int *piStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  int aiStack_1c8 [4];
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar6 = AudioManager::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  puStack_6c = auStack_e0;
  iStack_78 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00066798 | 1) + 0x663da;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94,iStack_70,0);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      uStack_d0 = param_2;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_c8);
      if (iVar6 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      uStack_90 = 5;
      iStack_d4 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_90 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_c4,0);
      uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      uVar8 = 0x12;
      if (iVar6 != 0) {
        uStack_90 = 8;
        iStack_d8 = UnityEngine.Object::get_name(iStack_d4,0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        uVar3 = System.String::Concat(0,*puStack_c4,uStack_d0,0);
        iVar6 = iStack_d8;
        if (iStack_d8 == 0) {
          uStack_90 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_02;
          iVar6 = extraout_r2;
        }
        uStack_90 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar3,0);
        uVar9 = CONCAT44(puStack_c0,&uStack_ac);
        uVar8 = 0x12;
        if (iVar6 == 1) {
          uStack_90 = 0xd;
          iStack_d4 = UnityEngine.Component::get_gameObject(iStack_d4,0);
          if (iStack_9c == 0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,iStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,iStack_d4);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a0)(uStack_a4,iVar4);
          uStack_90 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_94);
      return iVar6;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66795;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStack_1c8 + 2);
  iStack_158 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_174);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_170 = 0xffffffff;
  iStack_17c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_17c,0);
  uStack_170 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar6,0);
  if (iVar6 == 0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d5c(&uStack_184,4);
    uStack_170 = 0xffffffff;
    iStack_178 = (*(code *)*puStack_180)(uStack_184);
    if (iStack_178 == 0) {
      uStack_170 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_18c);
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      uStack_1b4 = extraout_r1_03;
      iStack_1b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_170 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_178);
      uStack_170 = 0x13;
      iVar6 = (*(code *)*puStack_188)(uStack_18c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_19c,0,*puStack_1a0,iStack_178);
      uStack_170 = 2;
      uVar3 = (*(code *)*puStack_198)(uStack_19c);
      uStack_170 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_1a8);
      if (iVar6 == 0) {
        uStack_170 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_04;
      }
      uStack_170 = 5;
      iStack_1b8 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_170 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_170 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_1a4,0);
      uVar9 = CONCAT44(puStack_1a0,&uStack_18c);
      uVar8 = 0x12;
      if (iVar6 != 0) {
        uStack_170 = 8;
        aiStack_1c8[3] = UnityEngine.Object::get_name(iStack_1b8,0);
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          uStack_170 = 9;
          func_0x00e97f1c();
        }
        uStack_170 = 10;
        aiStack_1c8[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_1a4,uStack_1b4,iStack_1b0);
        iVar6 = aiStack_1c8[3];
        if (aiStack_1c8[3] == 0) {
          uStack_170 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_05;
          iVar6 = extraout_r2_01;
        }
        uStack_170 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar3,0);
        uVar9 = CONCAT44(puStack_1a0,&uStack_18c);
        uVar8 = 0x12;
        if (iVar6 == 1) {
          uStack_170 = 0xd;
          iStack_1b8 = UnityEngine.Component::get_gameObject(iStack_1b8,0);
          if (iStack_17c == 0) {
            uStack_170 = 0xe;
            func_0x00e899f0();
          }
          uStack_170 = 0xf;
          func_0x00e97d5c(&uStack_194,0x1e,iStack_17c);
          uStack_170 = 0x10;
          (*(code *)*puStack_190)(uStack_194,iStack_1b8);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_1a0,&uStack_18c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_170 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
    }
    if (iStack_17c != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17,iStack_17c);
      uStack_170 = 0xffffffff;
      iVar6 = (*(code *)*puStack_180)(uStack_184);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_184,0x15,iStack_17c);
          uStack_170 = 0xffffffff;
          uVar3 = (*(code *)*puStack_180)(uStack_184,iVar4);
          uStack_170 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_170 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_174);
      return iVar6;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  aiStack_1c8[0] = extraout_r3_00 << 4;
  aiStack_1c8[1] = 0x66bb7;
  piStack_234 = aiStack_1c8;
  puStack_22c = (undefined1 *)(aiStack_298 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_230 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_238 = iRam00066ff4 + 0x66c10;
  uStack_260 = extraout_r1;
  func_0x00e0bfbc(auStack_254);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar4 = -1;
  *(undefined1 *)(iVar6 + 0x10) = uStack_260;
  uStack_250 = 0xffffffff;
  iStack_25c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_25c,0);
  uStack_250 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 != 0) {
    uStack_250 = 0xffffffff;
    func_0x00e97d5c(&uStack_268,4);
    uStack_250 = 0xffffffff;
    iStack_258 = (*(code *)*puStack_264)(uStack_268);
    if (iStack_258 == 0) {
      uStack_250 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_270);
      puStack_284 = (undefined4 *)PTR_DAT_0127c754;
      puStack_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_28c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_250 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_258);
      uStack_250 = 0xe;
      iVar6 = (*(code *)*puStack_26c)(uStack_270);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_250 = 1;
      func_0x00e97d9c(&uStack_280,0,*puStack_284,iStack_258);
      uStack_250 = 2;
      uVar3 = (*(code *)*puStack_27c)(uStack_280);
      uStack_250 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_288);
      if (iVar6 == 0) {
        uStack_250 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_06;
      }
      uStack_250 = 5;
      aiStack_298[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_250 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_250 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_28c,0);
      uVar9 = CONCAT44(puStack_284,&uStack_270);
      uVar8 = 0xd;
      if (iVar6 != 0) {
        uStack_250 = 8;
        aiStack_298[2] = UnityEngine.Component::get_gameObject(aiStack_298[2],0);
        if (iStack_25c == 0) {
          uStack_250 = 9;
          func_0x00e899f0();
        }
        uStack_250 = 10;
        func_0x00e97d5c(&uStack_278,0x1e,iStack_25c);
        uStack_250 = 0xb;
        (*(code *)*puStack_274)(uStack_278,aiStack_298[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_284,&uStack_270);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_250 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d9c(&uStack_268,0,*(undefined4 *)puVar1);
      uStack_250 = 0xffffffff;
      (*(code *)*puStack_264)(uStack_268);
    }
    if (iStack_25c != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d5c(&uStack_268,0x17,iStack_25c);
      uStack_250 = 0xffffffff;
      puStack_284 = (undefined4 *)(*(code *)*puStack_264)(uStack_268);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_284) {
        iVar4 = 0;
        puStack_288 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_250 = 0xffffffff;
          func_0x00e97d5c(&uStack_268,0x15,iStack_25c);
          uStack_250 = 0xffffffff;
          uVar3 = (*(code *)*puStack_264)(uStack_268,iVar4);
          uStack_250 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_288);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_250 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_250 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00066fce;
          uStack_250 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00066fce;
          uStack_250 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar5,uStack_260,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_284);
      }
      iVar6 = func_0x00e0bfa4(auStack_254);
      return iVar6;
    }
LAB_00066fce:
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_250 = iVar4;
  func_0x00e899f0();
  uStack_250 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3_01 << 4;
  aiStack_298[1] = 0x66ff5;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_300 = (uRam00067504 | 1) + 0x67046;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_308 = iRam00067500 + 0x6704c;
  uStack_330 = extraout_r1_00;
  func_0x00e0bfbc(auStack_324);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar4 >> 5) + 0x11) = uStack_330;
  uStack_320 = 0xffffffff;
  iStack_32c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_32c,0);
  uStack_320 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4 >> 5,0);
  if (iVar6 != 0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      uStack_320 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_354 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_320 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_328);
      uStack_320 = 0xe;
      iVar6 = (*(code *)*puStack_33c)(uStack_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_350,0,*puStack_354,iStack_328);
      uStack_320 = 2;
      uVar3 = (*(code *)*puStack_34c)(uStack_350);
      uStack_320 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_358);
      if (iVar6 == 0) {
        uStack_320 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_320 = 5;
      aiStack_368[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_320 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_320 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_35c,0);
      uVar9 = CONCAT44(puStack_354,&uStack_340);
      uVar8 = 0xd;
      if (iVar6 != 0) {
        uStack_320 = 8;
        aiStack_368[2] = UnityEngine.Component::get_gameObject(aiStack_368[2],0);
        if (iStack_32c == 0) {
          uStack_320 = 9;
          func_0x00e899f0();
        }
        uStack_320 = 10;
        func_0x00e97d5c(&uStack_348,0x1e,iStack_32c);
        uStack_320 = 0xb;
        (*(code *)*puStack_344)(uStack_348,aiStack_368[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_354,&uStack_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_320 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar1);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
    }
    uStack_320 = 0xffffffff;
    iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_320 = 0xffffffff;
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_320 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_320 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar6 == 0) goto LAB_000674e2;
      uStack_320 = 0xffffffff;
      piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
      if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar5 != (int *)0x0)) {
        uStack_320 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar5,uStack_330,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_32c != 0) {
        uStack_320 = 0xffffffff;
        func_0x00e97d5c(&uStack_338,0x17,iStack_32c);
        uStack_320 = 0xffffffff;
        puStack_354 = (undefined4 *)(*(code *)*puStack_334)(uStack_338);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_354) {
          iVar7 = 0;
          puStack_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_320 = 0xffffffff;
            func_0x00e97d5c(&uStack_338,0x15,iStack_32c);
            uStack_320 = 0xffffffff;
            uVar3 = (*(code *)*puStack_334)(uStack_338,iVar7);
            uStack_320 = 0xffffffff;
            iVar6 = func_0x00065ed8(uVar3,*puStack_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_320 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_320 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar6 == 0) goto LAB_000674d8;
            uStack_320 = 0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
            if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
            goto LAB_000674d8;
            uStack_320 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar5,uStack_330,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_354);
        }
        iVar6 = func_0x00e0bfa4(auStack_324);
        return iVar6;
      }
    }
LAB_000674d8:
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_320 = iVar7;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_320 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_400 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_368[0] = extraout_r3_02 << 4;
  aiStack_368[1] = 0x674ff;
  piStack_3d4 = aiStack_368;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_3d0 = (uRam00067940 | 1) + 0x67550;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar4 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_400;
  uStack_3f0 = 0xffffffff;
  iStack_3fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3fc,0);
  uStack_3f0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar6 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_408,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_404)(uStack_408);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_410);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_42c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_3f0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xe;
      iVar6 = (*(code *)*puStack_40c)(uStack_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_3f8);
      uStack_3f0 = 2;
      uVar3 = (*(code *)*puStack_41c)(uStack_420);
      uStack_3f0 = 3;
      iVar6 = func_0x00055ca4(uVar3,*puStack_428);
      if (iVar6 == 0) {
        uStack_3f0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_08;
      }
      uStack_3f0 = 5;
      aiStack_438[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_3f0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_3f0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_42c,0);
      uVar9 = CONCAT44(puStack_424,&uStack_410);
      uVar8 = 0xd;
      if (iVar6 != 0) {
        uStack_3f0 = 8;
        aiStack_438[2] = UnityEngine.Component::get_gameObject(aiStack_438[2],0);
        if (iStack_3fc == 0) {
          uStack_3f0 = 9;
          func_0x00e899f0();
        }
        uStack_3f0 = 10;
        func_0x00e97d5c(&uStack_418,0x1e,iStack_3fc);
        uStack_3f0 = 0xb;
        (*(code *)*puStack_414)(uStack_418,aiStack_438[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_424,&uStack_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_3f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_408,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_404)(uStack_408);
    }
    if (iStack_3fc != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_408,0x17,iStack_3fc);
      uStack_3f0 = 0xffffffff;
      puStack_424 = (undefined4 *)(*(code *)*puStack_404)(uStack_408);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_424) {
        iVar4 = 0;
        puStack_428 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_3f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_408,0x15,iStack_3fc);
          uStack_3f0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_404)(uStack_408,iVar4);
          uStack_3f0 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_428);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_3f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_3f0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067916;
          uStack_3f0 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_3f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_400,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_424);
      }
      iVar6 = func_0x00e0bfa4(auStack_3f4);
      return iVar6;
    }
LAB_00067916:
    uStack_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_3f0 = iVar4;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_438[0] = extraout_r3_03 << 4;
  iVar6 = extraout_r1_09 * 0x200;
  aiStack_438[1] = 0x6793d;
  piStack_4a4 = aiStack_438;
  puStack_49c = (undefined1 *)&iStack_500;
  uVar8 = (uint)bRam0141c450;
  iStack_4a0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a8 = iRam00067e4c + 0x67992;
  iStack_4d0 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar6 + 0x18) = iStack_4d0;
  uStack_4c0 = 0xffffffff;
  iStack_4cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4cc,0);
  uStack_4c0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar4 == 0) goto LAB_00067e2e;
  uStack_4c0 = 0xffffffff;
  func_0x00e97d5c(&uStack_4d8,4);
  uStack_4c0 = 0xffffffff;
  iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
  if (iStack_4c8 == 0) {
    uStack_4c0 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
    puStack_4f4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_4fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4c0 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_4c8);
    uStack_4c0 = 0xe;
    iVar6 = (*(code *)*puStack_4dc)(uStack_4e0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStack_4c0 = 1;
    func_0x00e97d9c(&uStack_4f0,0,*puStack_4f4,iStack_4c8);
    uStack_4c0 = 2;
    uVar3 = (*(code *)*puStack_4ec)(uStack_4f0);
    uStack_4c0 = 3;
    iVar6 = func_0x00055ca4(uVar3,*puStack_4f8);
    if (iVar6 == 0) {
      uStack_4c0 = 4;
      func_0x00e899f0();
      iVar6 = extraout_r1_10;
    }
    uStack_4c0 = 5;
    iStack_500 = iVar6;
    iVar6 = UnityEngine.Object::get_name(iVar6,0);
    if (iVar6 == 0) {
      uStack_4c0 = 6;
      iVar6 = func_0x00e899f0();
    }
    uStack_4c0 = 7;
    iVar6 = System.String::StartsWith(iVar6,*puStack_4fc,0);
    uVar9 = CONCAT44(puStack_4f4,&uStack_4e0);
    uVar8 = 0xd;
    if (iVar6 != 0) {
      uStack_4c0 = 8;
      iStack_500 = UnityEngine.Component::get_gameObject(iStack_500,0);
      if (iStack_4cc == 0) {
        uStack_4c0 = 9;
        func_0x00e899f0();
      }
      uStack_4c0 = 10;
      func_0x00e97d5c(&uStack_4e8,0x1e,iStack_4cc);
      uStack_4c0 = 0xb;
      (*(code *)*puStack_4e4)(uStack_4e8,iStack_500);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_4f4,&uStack_4e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4c0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
    uStack_4c0 = 0xffffffff;
    (*(code *)*puStack_4d4)(uStack_4d8);
  }
  uStack_4c0 = 0xffffffff;
  iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4c0 = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_4c0 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar6 == 0) goto LAB_00067e2e;
    uStack_4c0 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_4c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_4d0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_4cc != 0) {
      iVar6 = -1;
      uStack_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_4d8,0x17,iStack_4cc);
      uStack_4c0 = 0xffffffff;
      puStack_4f4 = (undefined4 *)(*(code *)*puStack_4d4)(uStack_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_4f4) {
        iVar7 = 0;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_4d8,0x15,iStack_4cc);
          uStack_4c0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_4d4)(uStack_4d8,iVar7);
          uStack_4c0 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4c0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067e24;
          uStack_4c0 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_4d0,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_4f4);
      }
      iVar6 = func_0x00e0bfa4(auStack_4c4);
      return iVar6;
    }
  }
LAB_00067e24:
  uStack_4c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4c0 = iVar7;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar6 << 9;
}



// void EnemyBoss__TouchPlayer (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e7c8

int EnemyBoss::TouchPlayer(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d1a0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d1a0 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_40 = 0;
  iVar3 = *(int *)(param_1 + 0x94);
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x50) + 0x14);
  if (iVar3 == iVar1) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x248) == 0) goto LAB_00122994;
  iVar1 = Timer::Ready(*(int *)(param_1 + 0x248),0);
  if (iVar1 != 1) {
    return iVar1;
  }
  func_0x00e97d5c(&uStack_20,0x2d,param_1);
  iVar1 = (*(code *)*puStack_1c)(uStack_20);
  puVar2 = &uStack_50;
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x1f8) == 0) goto LAB_00122994;
    UnityEngine.Collider::get_bounds(&uStack_68,*(int *)(param_1 + 0x1f8),0);
    uStack_38 = uStack_68;
    uStack_34 = uStack_64;
    uStack_30 = uStack_60;
    uStack_2c = uStack_5c;
    uStack_28 = uStack_58;
    if ((*(int *)(param_1 + 0x50) == 0) ||
       (iVar1 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar1 == 0)) goto LAB_00122994;
    UnityEngine.Collider::get_bounds(&uStack_80,iVar1,0);
    iVar1 = UnityEngine.Bounds::Intersects
                      (&uStack_38,uStack_80,uStack_7c,uStack_78,uStack_74,uStack_70,puStack_6c,0);
    if (iVar1 != 1) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_00122994;
    Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xb4),0);
    Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x284),0);
    iVar1 = *(int *)(param_1 + 0x248);
    if (iVar1 != 0) goto LAB_00122986;
    func_0x00e899f0();
    puVar2 = puStack_6c;
  }
  if (*(int *)(param_1 + 500) != 0) {
    UnityEngine.Collider::get_bounds(&uStack_98,*(int *)(param_1 + 500),0);
    *puVar2 = uStack_98;
    puVar2[1] = uStack_94;
    puVar2[2] = uStack_90;
    puVar2[3] = uStack_8c;
    uStack_40 = uStack_88;
    if ((*(int *)(param_1 + 0x50) != 0) &&
       (iVar1 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar1 != 0)) {
      UnityEngine.Collider::get_bounds(&uStack_b0,iVar1,0);
      iVar1 = UnityEngine.Bounds::Intersects
                        (&uStack_50,uStack_b0,uStack_ac,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
      if (iVar1 != 1) {
        return iVar1;
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xb4),0);
        Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x284),0);
        iVar1 = *(int *)(param_1 + 0x248);
        if (iVar1 != 0) {
LAB_00122986:
          iVar1 = Timer::Do(iVar1,0);
          return iVar1;
        }
      }
    }
  }
LAB_00122994:
  func_0x00e899f0();
  return 1;
}



// bool EnemyBoss__CanTurn (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e998

undefined4 EnemyBoss::CanTurn(void)

{
  return 1;
}



// bool EnemyBoss__NeedMoveDown (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e99c

undefined4 EnemyBoss::NeedMoveDown(void)

{
  return 1;
}



// void EnemyBoss__FindNewTarget (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e9a0

void EnemyBoss::FindNewTarget(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar5 = Enemy::GetNearestPlayer(param_1,0);
  if (cRam0141d134 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,iVar5,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141d134 = '\x01';
  }
  if (iVar5 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::GetChannelID(iVar4,0);
    if (iVar4 == iVar5) {
      iVar4 = *(int *)(param_1 + 0x50);
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0010a6d0;
      iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,iVar5,0);
    }
    *(int *)(param_1 + 0x68) = iVar4;
    if (iVar4 != 0) {
      uVar3 = Player::GetTransform(iVar4,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      return;
    }
  }
LAB_0010a6d0:
  iVar4 = func_0x00e899f0();
  uStack_18 = 0x10a6d5;
  uVar7 = 0x141cf78;
  iStack_24 = param_1;
  iStack_20 = iVar5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf78 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar5;
    cRam0141cf78 = '\x01';
  }
  if (*(int **)(iVar4 + 0x360) != (int *)0x0) {
    iVar6 = **(int **)(iVar4 + 0x360);
    uVar7 = (uint)*(byte *)(iVar6 + 0xa8);
    if ((*(byte *)(iVar5 + 0xa8) <= uVar7) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      func_0x00e97d5c(&uStack_2c,0x3b);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_30 = 0x10a751;
  uVar8 = 0x141cf7c;
  iStack_3c = iVar4;
  uStack_38 = uVar7;
  ppiStack_34 = &piStack_1c;
  if (cRam0141cf7c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar4;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar5 + 0x360) != (int *)0x0) {
    iVar6 = **(int **)(iVar5 + 0x360);
    uVar8 = (uint)*(byte *)(iVar6 + 0xa8);
    if ((*(byte *)(iVar4 + 0xa8) <= uVar8) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4)) {
      func_0x00e97d5c(&uStack_44,0x3c);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_48 = 0x10a7cd;
  uStack_54 = iVar5;
  uStack_50 = uVar8;
  pppiStack_4c = &ppiStack_34;
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)(iVar4 + 0x1fc) = uVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = uStack_50;
  iStack_58 = uStack_54;
  uStack_50 = 0x141d134;
  uStack_54 = uVar7;
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x90) = uVar3;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar4 + 0xd0) = 0xc2c80000;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar4 + 0xd4) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c);
  *(undefined4 *)(iVar4 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar4 + 0x104) = 0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x108) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x15c) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_64,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar4 + 0x170) = uStack_5c;
  *(undefined8 *)(iVar4 + 0x168) = uStack_64;
  iVar5 = *(int *)puVar1;
  uVar3 = extraout_s1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar3 = extraout_s1_00;
  }
  uVar9 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar4 + 0x174) = (int)uVar9;
  uVar3 = func_0x00e919f4((int)uVar9,*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x17c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1a0) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_70,0,0);
  *(undefined4 *)(iVar4 + 0x1ac) = uStack_68;
  *(undefined8 *)(iVar4 + 0x1a4) = uStack_70;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1b4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1bc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1c4) = uVar3;
  System.Object::_ctor(iVar4,0);
  return;
}



// void EnemyBoss__DoShoutAudio (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e9bc

void EnemyBoss::DoShoutAudio(void)

{
  return;
}



// void EnemyBoss__DoLogic (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11e9c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int EnemyBoss::DoLogic(int *param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 auStack_144 [2];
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
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [8];
  undefined4 uStack_f4;
  undefined4 auStack_f0 [3];
  undefined1 auStack_e4 [4];
  float fStack_e0;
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
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [8];
  undefined4 uStack_64;
  undefined4 auStack_60 [3];
  undefined1 auStack_54 [4];
  float fStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141d1a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141d1a4 = '\x01';
  }
  Enemy::DoLogic(param_1,param_2,0);
  piVar3 = param_2;
  if (*(char *)((int)param_1 + 0x22d) != '\0') {
    if (param_1[3] == 0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position(auStack_54,param_1[3],0);
    fVar10 = fStack_50 / _UNK_00122bc8;
    if (param_1[0x7f] == 0) goto LAB_00122ef0;
    piVar3 = (int *)UnityEngine.GameObject::get_transform(param_1[0x7f],0);
    if (param_1[3] == 0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position(auStack_60,param_1[3],0);
    if (param_1[3] == 0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position(auStack_6c,param_1[3],0);
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(&uStack_78,auStack_60[0],0x3d4ccccd,uStack_64,0);
    if (piVar3 == (int *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::set_position(piVar3,uStack_78,uStack_74,uStack_70,0);
    if (param_1[0x7f] == 0) goto LAB_00122ef0;
    unaff_d9 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar10),0x3f8000003f800000
                              ,2);
    piVar3 = (int *)UnityEngine.GameObject::get_transform(param_1[0x7f],0);
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_7c = 0;
    UnityEngine.Vector3::_ctor(&uStack_84,(int)unaff_d9,(int)unaff_d9,0x3f800000,0);
    if (piVar3 == (int *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::set_localScale(piVar3,uStack_84,uStack_80,uStack_7c,0);
  }
  iVar4 = param_1[0x80];
  if (iVar4 != 0) {
    for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar4 + 0xc); uVar7 = uVar7 + 1) {
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar4 + 0x10 + uVar7 * 4);
      piVar3 = param_1;
      if (iVar8 == 0) goto LAB_00122ef0;
      iVar5 = UnityEngine.GameObject::get_transform(iVar8,0);
      iVar8 = UnityEngine.GameObject::get_transform(iVar8,0);
      if (iVar8 == 0) goto LAB_00122ef0;
      UnityEngine.Transform::get_position(&uStack_90,iVar8,0);
      if (param_1[3] == 0) goto LAB_00122ef0;
      UnityEngine.Transform::get_forward(&uStack_9c,param_1[3],0);
      UnityEngine.Vector3::op_Multiply(&uStack_a8,0,0x41200000,uStack_9c,uStack_98,uStack_94,0);
      piVar3 = piStack_a4;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_b4,0,uStack_90,uStack_8c,uStack_88,uStack_a8,piStack_a4,uStack_a0,0);
      if (iVar5 == 0) goto LAB_00122ef0;
      UnityEngine.Transform::LookAt(iVar5,uStack_b4,uStack_b0,uStack_ac,0);
    }
  }
  func_0x00e97d5c(&uStack_48,0x2e,param_1);
  (*(code *)*puStack_44)(uStack_48);
  if (*(char *)((int)param_1 + 0x1eb) != '\0') {
    func_0x00e97d5c(&uStack_48,0x30,param_1);
    iVar4 = (*(code *)*puStack_44)(uStack_48);
    if (iVar4 == 1) {
      if (param_1[2] == 0) goto LAB_00122ef0;
      piVar6 = (int *)UnityEngine.GameObject::get_collider(param_1[2],0);
      piVar3 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127ca48)) {
        piVar3 = piVar6;
      }
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar3,0,0);
      if (iVar4 == 1) {
        UnityEngine.Vector3::get_down(&uStack_c0,0,0);
        uVar2 = UnityEngine.Vector3::op_Multiply
                          (param_1[0x9f],&uStack_cc,0,uStack_c0,uStack_bc,uStack_b8,param_1[0x9f],0)
        ;
        UnityEngine.Vector3::op_Multiply(uVar2,&uStack_d8,0,uStack_cc,uStack_c8,uStack_c4,param_2,0)
        ;
        if (piVar3 == (int *)0x0) goto LAB_00122ef0;
        UnityEngine.CharacterController::Move(piVar3,uStack_d8,uStack_d4,uStack_d0,0);
      }
      if (param_1[3] == 0) goto LAB_00122ef0;
      UnityEngine.Transform::get_position(auStack_e4,param_1[3],0);
      puVar1 = PTR_DAT_0127cb44;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      uVar2 = extraout_s1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar2 = extraout_s1_00;
      }
      uVar9 = CONCAT44(param_2,uRam00122ef4);
      uVar11 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
      uVar11 = FloatVectorAdd(uVar11,uVar9,2);
      if (fStack_e0 < (float)uVar11) {
        piVar3 = (int *)param_1[3];
        if (piVar3 == (int *)0x0) goto LAB_00122ef0;
        UnityEngine.Transform::get_position(auStack_f0,piVar3,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (param_1[3] == 0) goto LAB_00122ef0;
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
        UnityEngine.Transform::get_position(auStack_fc,param_1[3],0);
        uVar11 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),0,0,0,0x20);
        uStack_104 = 0;
        uStack_108 = 0;
        uVar11 = FloatVectorAdd(uVar11,uVar9,2);
        uStack_100 = 0;
        UnityEngine.Vector3::_ctor(&uStack_108,auStack_f0[0],(int)uVar11,uStack_f4,0);
        UnityEngine.Transform::set_position(piVar3,uStack_108,uStack_104,uStack_100,0);
      }
    }
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if ((iVar4 == 0) && (param_1[0x89] < param_1[0x88])) {
      piVar3 = (int *)param_1[3];
      if (piVar3 == (int *)0x0) goto LAB_00122ef0;
      UnityEngine.Transform::get_position(&uStack_114,piVar3,0);
      uVar11 = FixedToFP(CONCAT44(extraout_s1_01,param_1[0x88]),0,0,0,0x20);
      UnityEngine.Vector3::op_Division
                ((int)uVar11,&uStack_120,0,param_1[0x85],param_1[0x86],param_1[0x87],(int)uVar11,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_12c,0,uStack_114,uStack_110,uStack_10c,uStack_120,uStack_11c,uStack_118,0);
      UnityEngine.Transform::set_position(piVar3,uStack_12c,uStack_128,uStack_124,0);
      param_1[0x89] = param_1[0x89] + 1;
    }
    func_0x00e97d5c(&uStack_48,0x2f,param_1);
    iVar4 = (*(code *)*puStack_44)(uStack_48);
    if (iVar4 != 1) {
      return iVar4;
    }
    if (param_1[3] != 0) {
      piVar3 = (int *)param_1[0x82];
      iVar4 = param_1[0x83];
      iVar8 = param_1[0x84];
      UnityEngine.Transform::get_position(&uStack_138,param_1[3],0);
      UnityEngine.Vector3::op_Subtraction
                (auStack_144,0,piVar3,iVar4,iVar8,uStack_138,uStack_134,uStack_130,0);
      if (param_1[3] != 0) {
        UnityEngine.Transform::get_forward(&uStack_150,param_1[3],0);
        UnityEngine.Vector3::RotateTowards
                  (param_1[0x8a],&uStack_15c,0,uStack_150,uStack_14c,uStack_148,auStack_144[0],0,
                   uStack_13c,param_1[0x8a],0x42c80000,0);
        iVar4 = param_1[3];
        piVar3 = (int *)0x0;
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_168,iVar4,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_174,0,uStack_168,uStack_164,uStack_160,uStack_15c,uStack_158,uStack_154
                     ,0);
          iVar4 = UnityEngine.Transform::LookAt(iVar4,uStack_174,uStack_170,uStack_16c,0);
          return iVar4;
        }
      }
    }
  }
LAB_00122ef0:
  func_0x00e899f0();
  return *piVar3;
}



// void EnemyBoss__FindPath (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11eef8

void EnemyBoss::FindPath(void)

{
  return;
}



// void EnemyBoss__DoMove (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11eefc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 EnemyBoss::DoMove(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 auStack_ac [2];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [8];
  undefined4 uStack_8c;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d1a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar1;
    cRam0141d1a8 = '\x01';
  }
  func_0x00e97d5c(&uStack_24,0x18,param_1);
  (*(code *)*puStack_20)(uStack_24);
  if (*(int *)(param_1 + 8) == 0) goto LAB_00123000;
  piVar2 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
  piVar4 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127ca48)) {
    piVar4 = piVar2;
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,piVar4,0,0);
  if (iVar3 == 1) {
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00123000;
    UnityEngine.Transform::get_forward(&uStack_30,*(int *)(param_1 + 0xc),0);
    uVar1 = UnityEngine.Vector3::op_Multiply
                      (*(undefined4 *)(param_1 + 0x74),&uStack_3c,0,uStack_30,uStack_2c);
    UnityEngine.Vector3::op_Multiply(uVar1,&uStack_48,0,uStack_3c,uStack_38);
    if (piVar4 == (int *)0x0) goto LAB_00123000;
    UnityEngine.CharacterController::Move(piVar4,uStack_48,uStack_44,uStack_40);
  }
  if (*(int *)(param_1 + 0x244) != 0) {
    iVar3 = Timer::Ready(*(int *)(param_1 + 0x244),0);
    uVar1 = extraout_s0;
    if (iVar3 == 1) {
      PlaySound(param_1,*(undefined4 *)(param_1 + 0x254));
      if (*(int *)(param_1 + 0x244) == 0) goto LAB_00123000;
      uVar1 = Timer::Do(*(int *)(param_1 + 0x244),0);
    }
    return uVar1;
  }
LAB_00123000:
  uVar7 = func_0x00e899f0();
  iVar3 = (int)uVar7;
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  *(int *)(iVar3 + 0x208) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)(iVar3 + 0x20c) = extraout_r2;
  *(undefined4 *)(iVar3 + 0x210) = extraout_r3;
  if (*(int *)(iVar3 + 0xc) != 0) {
    UnityEngine.Transform::get_forward(auStack_88,*(int *)(iVar3 + 0xc),0);
    if (*(int *)(iVar3 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_94,*(int *)(iVar3 + 0xc),0);
      UnityEngine.Vector3::_ctor(&uStack_7c,auStack_88[0],0,uStack_8c,0);
      if (*(int *)(iVar3 + 0xc) != 0) {
        uVar6 = *(undefined4 *)(iVar3 + 0x208);
        uVar5 = *(undefined4 *)(iVar3 + 0x20c);
        uVar1 = *(undefined4 *)(iVar3 + 0x210);
        UnityEngine.Transform::get_position(&uStack_a0,*(int *)(iVar3 + 0xc),0);
        UnityEngine.Vector3::op_Subtraction
                  (auStack_ac,0,uVar6,uVar5,uVar1,uStack_a0,uStack_9c,uStack_98,0);
        uVar1 = UnityEngine.Vector3::Angle
                          (0,auStack_ac[0],0,uStack_a4,uStack_7c,uStack_78,uStack_74,0);
        uVar7 = FloatVectorMult(CONCAT44(uVar1,uVar1) & 0x7fffffff7fffffff,
                                CONCAT44(extraout_s1,_UNK_001230c4),2,0x20);
        uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x274)),2,0x20);
        *(int *)(iVar3 + 0x228) = (int)uVar7;
        return (int)uVar7;
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__LookAtPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o targetPoint, const MethodInfo* method);
// RVA 0x11f004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
EnemyBoss::LookAtPoint(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 auStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  *(undefined4 *)(param_1 + 0x208) = param_2;
  *(undefined4 *)(param_1 + 0x20c) = param_3;
  *(undefined4 *)(param_1 + 0x210) = param_4;
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_forward(auStack_34,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(auStack_40,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::_ctor(&uStack_28,auStack_34[0],0,uStack_38,0);
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x208);
        uVar2 = *(undefined4 *)(param_1 + 0x20c);
        uVar1 = *(undefined4 *)(param_1 + 0x210);
        UnityEngine.Transform::get_position(&uStack_4c,*(int *)(param_1 + 0xc),0);
        UnityEngine.Vector3::op_Subtraction
                  (auStack_58,0,uVar3,uVar2,uVar1,uStack_4c,uStack_48,uStack_44,0);
        uVar1 = UnityEngine.Vector3::Angle
                          (0,auStack_58[0],0,uStack_50,uStack_28,uStack_24,uStack_20,0);
        uVar4 = FloatVectorMult(CONCAT44(uVar1,uVar1) & 0x7fffffff7fffffff,
                                CONCAT44(extraout_s1,_UNK_001230c4),2,0x20);
        uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x274)),2,0x20)
        ;
        *(int *)(param_1 + 0x228) = (int)uVar4;
        return (int)uVar4;
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__CouldEnterAttackState (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f0c8

undefined4 EnemyBoss::CouldEnterAttackState(void)

{
  return 0;
}



// void EnemyBoss__UpdatePosition (EnemyBoss_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x11f0cc

void EnemyBoss::UpdatePosition(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d1ac == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141d1ac = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = Enemy::GetTransform(param_1,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_position(&uStack_2c,iVar2,0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_38,0,param_2,param_3,param_4,uStack_2c,uStack_28,uStack_24,0);
      *(undefined4 *)(param_1 + 0x21c) = uStack_30;
      *(undefined8 *)(param_1 + 0x214) = uStack_38;
      *(undefined4 *)(param_1 + 0x224) = 0;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  if (cRam0141d1b0 == '\0') {
    uVar3 = func_0x00e8e864(0x8000013a);
    *(undefined4 *)PTR_DAT_0127d698 = uVar3;
    cRam0141d1b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d698;
  iVar2 = *(int *)((int)uVar6 + 0x200);
  if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
    if (iVar2 != 0) {
      uVar5 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar5) {
          return;
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar2 + 0x10 + uVar5 * 4);
        if ((((iVar4 == 0) || (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 == 0))
            || (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 == 0)) ||
           (iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar1),
           iVar4 == 0)) break;
        UnityEngine.ParticleEmitter::set_emit(iVar4,0,0);
        uVar5 = uVar5 + 1;
      }
    }
  }
  else if (iVar2 != 0) {
    uVar5 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar5) {
        return;
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar2 + 0x10 + uVar5 * 4);
      if (((iVar4 == 0) || (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 == 0)) ||
         ((iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 == 0 ||
          (iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar1),
          iVar4 == 0)))) break;
      UnityEngine.ParticleEmitter::set_emit(iVar4,1,0);
      uVar5 = uVar5 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void EnemyBoss__EnableTrailEffect (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11f18c

void EnemyBoss::EnableTrailEffect(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (cRam0141d1b0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000013a);
    *(undefined4 *)PTR_DAT_0127d698 = uVar2;
    cRam0141d1b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d698;
  iVar4 = *(int *)(param_1 + 0x200);
  if (param_2 == 0) {
    if (iVar4 != 0) {
      uVar5 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
          return;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x10 + uVar5 * 4);
        if ((((iVar3 == 0) || (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0))
            || (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 == 0)) ||
           (iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar1),
           iVar3 == 0)) break;
        UnityEngine.ParticleEmitter::set_emit(iVar3,0,0);
        uVar5 = uVar5 + 1;
      }
    }
  }
  else if (iVar4 != 0) {
    uVar5 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
        return;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar4 + 0x10 + uVar5 * 4);
      if (((iVar3 == 0) || (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0)) ||
         ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 == 0 ||
          (iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar1),
          iVar3 == 0)))) break;
      UnityEngine.ParticleEmitter::set_emit(iVar3,1,0);
      uVar5 = uVar5 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void EnemyBoss__StopSoundOnHit (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f284

void EnemyBoss::StopSoundOnHit(void)

{
  return;
}



// void EnemyBoss__EnableGravity (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11f288

void EnemyBoss::EnableGravity(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1eb) = param_2;
  return;
}



// UnityEngine_Vector3_o EnemyBoss__GetColliderCenterPosition (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f290

void EnemyBoss::GetColliderCenterPosition(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_2 + 500) != 0) &&
     (iVar1 = UnityEngine.Component::get_transform(*(int *)(param_2 + 500),0), iVar1 != 0)) {
    UnityEngine.Transform::get_position(param_1,iVar1,0);
    return;
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x1c) = 0x41000000;
  *(undefined4 *)(iVar1 + 0x20) = 5;
  *(undefined4 *)(iVar1 + 0x24) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



