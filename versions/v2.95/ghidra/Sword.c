// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sword___ctor (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5a84

int Sword::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141cbc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cbc8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// int32_t Sword__GetWeaponType (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5ae8

undefined4 Sword::GetWeaponType(void)

{
  return 0xc;
}



// bool Sword__IsTypeOfLoopShootingWeapon (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5aec

undefined4 Sword::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// System_String_o* Sword__GetAnimationSuffix (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5af0

undefined4 Sword::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cbcc == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d078;
  }
  uVar1 = func_0x00e8f1d0(0x16e);
  *(undefined4 *)PTR_DAT_0127d078 = uVar1;
  cRam0141cbcc = 1;
  return uVar1;
}



// System_String_o* Sword__GetAnimationSuffixAlter (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5b30

undefined4 Sword::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cbd0 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d078;
  }
  uVar1 = func_0x00e8f1d0(0x16e);
  *(undefined4 *)PTR_DAT_0127d078 = uVar1;
  cRam0141cbd0 = 1;
  return uVar1;
}



// void Sword__DamageBoothByArmor (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5b70

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Sword::DamageBoothByArmor(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  byte bVar11;
  int extraout_r1;
  uint uVar12;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int *extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 *extraout_r2;
  undefined *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar15;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  uint uStack_280;
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  int *piStack_270;
  int *piStack_26c;
  int *piStack_268;
  undefined4 *puStack_264;
  undefined4 auStack_260 [3];
  undefined4 uStack_254;
  undefined4 auStack_250 [3];
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [8];
  float fStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [8];
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [8];
  float fStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  byte bStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  byte bStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 *puStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ***pppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor();
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar4 != 0) {
      uVar5 = PlayerSkill::GetSkill(iVar4,0x1d,0);
      uVar15 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
      uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar15;
      return uVar5;
    }
  }
  func_0x00e899f0();
  iStack_18 = 0xd9bb9;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar5 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 != 0) {
    uVar6 = PlayerSkill::GetSkill(extraout_r1,0x1d,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar15 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar15,2,0x20);
    return (int)uVar15;
  }
  uVar15 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  uStack_2c = 0xd9bf5;
  puVar14 = (undefined4 *)0x141cbd4;
  iStack_3c = extraout_r1;
  ppiStack_30 = &piStack_1c;
  if (cRam0141cbd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    uVar5 = GameApp::GetGameWorld(iVar7,0);
    *(undefined4 *)(iVar4 + 0x3c) = uVar5;
    iVar7 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar7 != 0) {
      iVar7 = UnityEngine.Component::GetComponent<GUILayer>(iVar7,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(iVar4 + 0x20) = iVar7;
      if (iVar7 != 0) {
        puVar14 = (undefined4 *)0x0;
        uVar5 = UnityEngine.Component::get_camera(iVar7,0);
        *(undefined4 *)(iVar4 + 0x18) = uVar5;
        if (*(int *)(iVar4 + 0x20) != 0) {
          uVar5 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(iVar4 + 0x20),0);
          *(undefined4 *)(iVar4 + 0x1c) = uVar5;
          *(int *)(iVar4 + 0x40) = iVar8;
          *(undefined4 *)(iVar4 + 0x58) = 0;
          if (iVar8 != 0) {
            iVar8 = Player::GetTransform(iVar8,0);
            puVar14 = (undefined4 *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar8 != 0) {
              uVar5 = UnityEngine.Transform::Find(iVar8,**(undefined4 **)(*puVar14 + 0x50),0);
              *(undefined4 *)(iVar4 + 0x30) = uVar5;
              Weapon::CreateGun(iVar4);
              if ((*(int *)(iVar4 + 0x28) != 0) &&
                 (iVar8 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x28),0),
                 iVar8 != 0)) {
                UnityEngine.Transform::set_parent(iVar8,*(undefined4 *)(iVar4 + 0x30),0);
                if (*(int *)(iVar4 + 0x28) != 0) {
                  uVar5 = UnityEngine.GameObject::get_audio(*(int *)(iVar4 + 0x28),0);
                  *(undefined4 *)(iVar4 + 0x34) = uVar5;
                  UnityEngine.Object::op_Equality(0,uVar5,0,0);
                  func_0x00e97d5c(&uStack_44,0x1c,iVar4);
                  uVar5 = (*(code *)*puStack_40)(uStack_44);
                  uVar5 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar5,*(undefined4 *)(iVar4 + 0x28),
                                     *(undefined4 *)(iVar4 + 0x50));
                  *(undefined4 *)(iVar4 + 0x24) = uVar5;
                  if (*(int *)(iVar4 + 0x104) != 0) {
                    uVar5 = Timer::SetTimer(*(int *)(iVar4 + 0x104),0x3e4ccccd,1,0);
                    return uVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_100 = func_0x00e899f0();
  cVar2 = cRam0141cbd8;
  uStack_48 = 0xd9d7b;
  pppiStack_c4 = (int ***)&pppiStack_4c;
  puStack_bc = (undefined1 *)&uStack_2a0;
  iStack_c8 = _DAT_000dac00 + 0xd9db8;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (_DAT_000dac04 | 1) + 0xd9dcc;
  uStack_b0 = unaff_d8;
  pppiStack_4c = &ppiStack_30;
  __Unwind_SjLj_Register(auStack_e4);
  if (cVar2 == '\0') {
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd);
    puVar14 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar5;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar5;
  }
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_14c = 0;
  uStack_144 = 0;
  puStack_e0 = (undefined4 *)0xffffffff;
  uVar5 = UnityEngine.Time::get_time(0,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_100 + 0x10c)),2,0x20);
  if ((float)uVar15 <= _UNK_000da370) {
LAB_000daec4:
    uVar5 = __Unwind_SjLj_Unregister(auStack_e4);
    return uVar5;
  }
  puStack_e0 = (undefined4 *)0xffffffff;
  uVar5 = UnityEngine.Time::get_time(0,0);
  puVar13 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_100 + 0x10c) = uVar5;
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    puStack_e0 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar8 = -1;
  puStack_e0 = (undefined4 *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    puStack_e0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 != 0) {
      iVar8 = -1;
      piStack_26c = (int *)puVar13;
      puStack_e0 = (undefined4 *)0xffffffff;
      iVar4 = GameWorld::GetEnemies(iVar4,0);
      if (iVar4 == 0) goto LAB_000daef2;
      puStack_e0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_108,0x1d);
      puStack_e0 = (undefined4 *)0xffffffff;
      iVar4 = (*(code *)*puStack_104)(uStack_108);
      if (iVar4 != 0) {
        puStack_e0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_e0 = (undefined4 *)0xffffffff;
        iStack_f8 = (*(code *)*puStack_104)(uStack_108);
        puStack_264 = (undefined4 *)PTR_DAT_0127c754;
        piStack_268 = (int *)PTR_DAT_0127cac4;
        puStack_274 = (undefined4 *)PTR_DAT_0127ca9c;
        bStack_f4 = 0;
LAB_000da0e8:
        if (iStack_f8 == 0) {
          puStack_e0 = (undefined4 *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          puStack_e0 = (undefined4 *)0x24;
          func_0x00e97d9c(&uStack_120,1,*puStack_264,iStack_f8);
          puStack_e0 = (undefined4 *)0x25;
          iVar4 = (*(code *)*puStack_11c)(uStack_120);
          piVar9 = piStack_26c;
          puVar14 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar4 == 0) break;
          puStack_e0 = (undefined4 *)0x1;
          func_0x00e97d9c(&uStack_12c,0,*puStack_264,iStack_f8);
          puStack_e0 = (undefined4 *)0x2;
          piVar9 = (int *)(*(code *)*puStack_128)(uStack_12c);
          if (piVar9 == (int *)0x0) {
LAB_000da304:
            puStack_e0 = (undefined4 *)0x6;
            func_0x00e899f0();
          }
          else {
            iVar4 = *piVar9;
            uVar12 = (uint)*(byte *)(*piStack_268 + 0xa8);
            if ((*(byte *)(iVar4 + 0xa8) < uVar12) ||
               (*(int *)(*(int *)(iVar4 + 0x58) + uVar12 * 4 + -4) != *piStack_268)) {
              puStack_e0 = (undefined4 *)0x3;
              func_0x00e89e94(&iStack_124,*(undefined4 *)(iVar4 + 0x18));
              puStack_e0 = (undefined4 *)0x4;
              func_0x00e89b0c(iStack_124);
              puStack_e0 = (undefined4 *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_124 + -0xc) !=
                  PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                piVar9 = (int *)(iStack_124 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar9);
                  iVar4 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                piVar9 = (int *)0x0;
                if (iVar4 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_124 + -0xc),&uStack_108);
                }
              }
              goto LAB_000da304;
            }
            if (piVar9 == (int *)0x0) goto LAB_000da304;
          }
          puStack_e0 = (undefined4 *)0x7;
          piStack_270 = piVar9;
          puVar14 = (undefined4 *)Enemy::GetState(piVar9,0);
          iVar4 = *piStack_268;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
             (puStack_278 = puVar14, *(int *)(iVar4 + 0x60) == 0)) {
            puStack_e0 = (undefined4 *)0x8;
            func_0x00e97f1c();
            iVar4 = *piStack_268;
            puVar14 = puStack_278;
          }
          if (puVar14 != (undefined4 *)**(undefined4 **)(iVar4 + 0x50)) {
            puStack_e0 = (undefined4 *)0x9;
            puVar14 = (undefined4 *)Enemy::GetState(piStack_270,0);
            iVar4 = *piStack_268;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
               (puStack_278 = puVar14, *(int *)(iVar4 + 0x60) == 0)) {
              puStack_e0 = (undefined4 *)0xa;
              func_0x00e97f1c();
              iVar4 = *piStack_268;
              puVar14 = puStack_278;
            }
            if (puVar14 != *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar13 = (undefined *)0xffffffff;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar4 != 0) {
          puStack_e0 = (undefined4 *)0xffffffff;
          func_0x00e97d9c(&uStack_108,0,*puVar14);
          puStack_e0 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_104)(uStack_108);
        }
        uStack_f0 = 0;
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_e0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar8 = -1;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_000daef2;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) goto LAB_000daee8;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::get_ModePlay(iVar4,0);
        uVar5 = uStack_f0;
        if (iVar4 != 9) goto LAB_000da836;
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_e0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar8 = -1;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_000daef2;
        puStack_e0 = (undefined4 *)0xffffffff;
        piStack_26c = piVar9;
        iVar4 = GameApp::GetGameWorld(iVar4,0);
        if (iVar4 == 0) goto LAB_000daee8;
        iVar8 = -1;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameWorld::GetCMIGifts(iVar4,0);
        if (iVar4 == 0) goto LAB_000daef2;
        puStack_274 = (undefined4 *)0x0;
        puStack_e0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_1b0,iVar4,*(undefined4 *)PTR_DAT_0127d29c);
        uStack_13c = uStack_1b0;
        uStack_138 = uStack_1ac;
        uStack_134 = uStack_1a8;
        uStack_130 = uStack_1a4;
        piStack_268 = (int *)PTR_DAT_0127d130;
        piStack_270 = (int *)PTR_DAT_0127d17c;
        puStack_27c = (undefined4 *)PTR_DAT_0127d374;
        while( true ) {
          puStack_e0 = (undefined4 *)0x3c;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_13c,*piStack_268);
          piVar9 = piStack_26c;
          unaff_r10 = puStack_274;
          if (iVar4 != 1) break;
          puStack_e0 = (undefined4 *)0x3d;
          puStack_264 = (undefined4 *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_13c,*piStack_270);
          if (puStack_264 != (undefined4 *)0x0) {
            iVar4 = *(int *)((int)uStack_100 + 0x40);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x26;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x27;
            puStack_278 = (undefined4 *)Player::GetTransform(iVar4,0);
            puStack_e0 = (undefined4 *)0x28;
            CMIGift::GetPosition(&uStack_1bc,puStack_264,0);
            puVar14 = puStack_278;
            if (puStack_278 == (undefined4 *)0x0) {
              puStack_e0 = (undefined4 *)0x29;
              func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x2a;
            uStack_2a0 = uStack_1b4;
            puStack_29c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_1c8,puVar14,uStack_1bc,uStack_1b8);
            fVar3 = fStack_1c0;
            iVar4 = *(int *)((int)uStack_100 + 0x40);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x2b;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x2c;
            iVar4 = Player::GetTransform(iVar4,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x2d;
              func_0x00e899f0();
              iVar4 = extraout_r1_05;
            }
            puStack_e0 = (undefined4 *)0x2e;
            UnityEngine.Transform::get_position(&uStack_1d4,iVar4,0);
            puStack_e0 = (undefined4 *)0x2f;
            CMIGift::GetPosition(&uStack_1e0,puStack_264,0);
            puVar14 = puStack_1dc;
            puStack_e0 = (undefined4 *)0x30;
            uStack_2a0 = uStack_1e0;
            puStack_29c = puStack_1dc;
            uStack_298 = uStack_1d8;
            uStack_294 = 0;
            fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_1d4,uStack_1d0,uStack_1cc);
            if ((fVar10 < 3.5) && (0.0 < fVar3)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_100 + 0x80));
              puStack_e0 = (undefined4 *)0x31;
              puStack_278 = (undefined4 *)CMIGift::GetId(puStack_264,0);
              puStack_e0 = (undefined4 *)0x32;
              func_0x00e97d5c(&uStack_118,6,(int)uStack_100);
              puStack_e0 = (undefined4 *)0x33;
              uStack_280 = (*(code *)*puStack_114)(uStack_118);
              puStack_e0 = (undefined4 *)0x34;
              puStack_264 = (undefined4 *)func_0x00e919f4(*puStack_27c);
              uVar15 = FPToFixed(unaff_d9,0,0,3,0x20);
              puStack_e0 = (undefined4 *)0x35;
              uStack_2a0 = uStack_280 & 0xff;
              puStack_29c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puStack_264,(int)uVar15,puStack_278,0);
              if (((*(byte *)(*piStack_26c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_26c + 0x60) == 0)) {
                puStack_e0 = (undefined4 *)0x36;
                func_0x00e97f1c();
              }
              puStack_e0 = (undefined4 *)0x37;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 == 0) {
                puStack_e0 = (undefined4 *)0x38;
                iVar4 = func_0x00e899f0();
              }
              puStack_e0 = (undefined4 *)0x39;
              iVar4 = GameApp::GetNetworkManager(iVar4,0);
              if (iVar4 == 0) {
                puStack_e0 = (undefined4 *)0x3a;
                iVar4 = func_0x00e899f0();
              }
              puStack_e0 = (undefined4 *)0x3b;
              NetworkManager::SendRequest(iVar4,puStack_264,0);
            }
          }
        }
        puVar13 = (undefined *)0xffffffff;
        uStack_1f0 = uStack_13c;
        uStack_1ec = uStack_138;
        uStack_1e8 = uStack_134;
        uStack_1e4 = uStack_130;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar4 == 0) goto LAB_000daf16;
        puStack_e0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_e0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_104)(uStack_108);
        uVar5 = 0;
LAB_000da836:
        puVar13 = (undefined *)0xffffffff;
        uStack_ec = uVar5;
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_e0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar8 = -1;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_000daef2;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) goto LAB_000daee8;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::IsVSMode(iVar4,0);
        bVar11 = bStack_f4;
        if (iVar4 != 1) {
LAB_000dad42:
          puVar14 = (undefined4 *)0xffffffff;
          if (bVar11 != 1) {
            puStack_e0 = (undefined4 *)0xffffffff;
            iVar8 = AudioManager::GetInstance(0,0);
            uStack_254 = uStack_100._4_4_;
            puStack_e0 = (undefined4 *)0xffffffff;
            uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_254);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              puStack_e0 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_e0 = (undefined4 *)0xffffffff;
            puVar13 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d8,uVar5,0);
            if (*(int *)((int)uStack_100 + 0x28) != 0) {
              puVar14 = (undefined4 *)0xffffffff;
              puStack_e0 = (undefined4 *)0xffffffff;
              iVar4 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_100 + 0x28),0);
              if (iVar4 == 0) goto LAB_000daf10;
              puStack_e0 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(auStack_260,iVar4,0);
              if (iVar8 != 0) {
                puVar14 = auStack_260;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          puStack_e0 = (undefined4 *)0xffffffff;
          uVar5 = UnityEngine.Random::Range(0,1,4,0);
          puStack_e0 = (undefined4 *)0xffffffff;
          iVar8 = AudioManager::GetInstance(0,0);
          puStack_e0 = (undefined4 *)0xffffffff;
          uStack_244 = uVar5;
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_244);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            puStack_e0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_e0 = (undefined4 *)0xffffffff;
          puVar13 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d4,uVar5,0);
          if (*(int *)((int)uStack_100 + 0x28) == 0) goto LAB_000daee8;
          puVar14 = (undefined4 *)0xffffffff;
          puStack_e0 = (undefined4 *)0xffffffff;
          iVar4 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_100 + 0x28),0);
          if (iVar4 != 0) {
            puStack_e0 = (undefined4 *)0xffffffff;
            UnityEngine.Transform::get_position(auStack_250,iVar4,0);
            if (iVar8 != 0) {
              puVar14 = auStack_250;
LAB_000dae92:
              uStack_2a0 = puVar14[2];
              puStack_e0 = (undefined4 *)0xffffffff;
              puStack_29c = (undefined4 *)0x0;
              AudioManager::PlaySoundAt(iVar8,puVar13,*puVar14,puVar14[1]);
              puStack_e0 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_108,0x1f,(int)uStack_100);
              puStack_e0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_104)(uStack_108,uStack_100._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_e0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar8 = -1;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_000daef2;
        puStack_e0 = (undefined4 *)0xffffffff;
        piStack_26c = piVar9;
        iVar4 = GameApp::GetGameWorld(iVar4,0);
        if (iVar4 == 0) goto LAB_000daee8;
        iVar8 = -1;
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
        if (iVar4 != 0) {
          puStack_e0 = (undefined4 *)0xffffffff;
          puStack_274 = unaff_r10;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_200,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_14c = CONCAT44(uStack_1fc,uStack_200);
          uStack_144 = CONCAT44(uStack_1f4,uStack_1f8);
          puStack_264 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_268 = (int *)PTR_DAT_0127cae0;
          puStack_278 = (undefined4 *)PTR_DAT_0127cc34;
          bStack_e8 = bStack_f4;
          do {
            bStack_e8 = bStack_e8 & 1;
LAB_000da942:
            puStack_e0 = (undefined4 *)0x64;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_14c,*puStack_264);
            puVar14 = puStack_274;
            if (iVar4 != 1) {
              puVar13 = (undefined *)0xffffffff;
              uStack_240 = (undefined4)uStack_14c;
              uStack_23c = uStack_14c._4_4_;
              uStack_238 = (undefined4)uStack_144;
              uStack_234 = uStack_144._4_4_;
              puStack_e0 = (undefined4 *)0xffffffff;
              iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar4 == 0) goto LAB_000daf16;
              puStack_e0 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_e0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_104)(uStack_108);
              bVar11 = bStack_e8;
              goto LAB_000dad42;
            }
            puStack_e0 = (undefined4 *)0x65;
            piStack_270 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_14c,*piStack_268);
            if (((*(byte *)(*piStack_26c + 0xad) & 1) != 0) && (*(int *)(*piStack_26c + 0x60) == 0))
            {
              puStack_e0 = (undefined4 *)0x3e;
              func_0x00e97f1c();
            }
            puStack_e0 = (undefined4 *)0x3f;
            iVar4 = GameApp::GetInstance(0,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x40;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x41;
            iVar4 = GameApp::GetGameMode(iVar4,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x42;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x43;
            iVar4 = GameMode::IsTeamMode(iVar4,0);
            uVar15 = CONCAT44(piStack_270,(int)uStack_100);
            if (iVar4 == 1) {
              if (piStack_270 == (int *)0x0) {
                puStack_e0 = (undefined4 *)0x44;
                uVar15 = func_0x00e899f0();
              }
              puStack_27c = *(undefined4 **)((int)uVar15 + 0x3c);
              puStack_e0 = (undefined4 *)0x45;
              uVar5 = Player::GetUserID((int)((ulonglong)uVar15 >> 0x20),0);
              puVar14 = puStack_27c;
              if (puStack_27c == (undefined4 *)0x0) {
                puStack_e0 = (undefined4 *)0x46;
                func_0x00e899f0(0x46,uVar5);
                uVar5 = extraout_r1_08;
                puVar14 = extraout_r2;
              }
              puStack_e0 = (undefined4 *)0x47;
              iVar4 = GameWorld::GetRemotePlayerByUserID(puVar14,uVar5,0);
              if (iVar4 == 0) goto LAB_000da942;
              puStack_e0 = (undefined4 *)0x48;
              iVar4 = Player::IsSameTeam(iVar4,*(undefined4 *)((int)uStack_100 + 0x40),0);
              if (iVar4 != 0) goto LAB_000da942;
            }
            iVar4 = *(int *)((int)uStack_100 + 0x40);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x49;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x4a;
            puStack_27c = (undefined4 *)Player::GetTransform(iVar4,0);
            piVar9 = piStack_270;
            if (piStack_270 == (int *)0x0) {
              puStack_e0 = (undefined4 *)0x4b;
              func_0x00e899f0();
              piVar9 = extraout_r1_06;
            }
            puStack_e0 = (undefined4 *)0x4c;
            iVar4 = Player::GetTransform(piVar9,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x4d;
              func_0x00e899f0();
              iVar4 = extraout_r1_07;
            }
            puStack_e0 = (undefined4 *)0x4e;
            UnityEngine.Transform::get_position(&uStack_20c,iVar4,0);
            puVar14 = puStack_27c;
            if (puStack_27c == (undefined4 *)0x0) {
              puStack_e0 = (undefined4 *)0x4f;
              func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x50;
            uStack_2a0 = uStack_204;
            puStack_29c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_218,puVar14,uStack_20c,uStack_208);
            fVar3 = fStack_210;
            iVar4 = *(int *)((int)uStack_100 + 0x40);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x51;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x52;
            iVar4 = Player::GetTransform(iVar4,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x53;
              func_0x00e899f0();
              iVar4 = extraout_r1_09;
            }
            puStack_e0 = (undefined4 *)0x54;
            UnityEngine.Transform::get_position(&uStack_224,iVar4,0);
            puStack_e0 = (undefined4 *)0x55;
            iVar4 = Player::GetTransform(piStack_270,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x56;
              func_0x00e899f0();
              iVar4 = extraout_r1_10;
            }
            puStack_e0 = (undefined4 *)0x57;
            UnityEngine.Transform::get_position(&uStack_230,iVar4,0);
            puStack_e0 = (undefined4 *)0x58;
            uStack_2a0 = uStack_230;
            puStack_29c = puStack_22c;
            uStack_298 = uStack_228;
            uStack_294 = 0;
            fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_224,uStack_220,uStack_21c);
            if ((3.5 <= fVar10) || (fVar3 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_100 + 0x80));
            puStack_e0 = (undefined4 *)0x59;
            puStack_27c = (undefined4 *)Player::GetUserID(piStack_270,0);
            puStack_e0 = (undefined4 *)0x5a;
            func_0x00e97d5c(&uStack_110,6,(int)uStack_100);
            puStack_e0 = (undefined4 *)0x5b;
            uStack_280 = (*(code *)*puStack_10c)(uStack_110);
            puStack_e0 = (undefined4 *)0x5c;
            piStack_270 = (int *)func_0x00e919f4(*puStack_278);
            uVar15 = FPToFixed(unaff_d9,0,0,3,0x20);
            puStack_e0 = (undefined4 *)0x5d;
            uStack_2a0 = uStack_280 & 0xff;
            puStack_29c = (undefined4 *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_270,(int)uVar15,puStack_27c,0);
            if (((*(byte *)(*piStack_26c + 0xad) & 1) != 0) && (*(int *)(*piStack_26c + 0x60) == 0))
            {
              puStack_e0 = (undefined4 *)0x5e;
              func_0x00e97f1c();
            }
            puStack_e0 = (undefined4 *)0x5f;
            iVar4 = GameApp::GetInstance(0,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x60;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x61;
            iVar4 = GameApp::GetNetworkManager(iVar4,0);
            if (iVar4 == 0) {
              puStack_e0 = (undefined4 *)0x62;
              iVar4 = func_0x00e899f0();
            }
            puStack_e0 = (undefined4 *)0x63;
            NetworkManager::SendRequest(iVar4,piStack_270,0);
            bStack_e8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    puStack_e0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  puStack_e0 = (undefined4 *)iVar8;
  func_0x00e899f0();
  puStack_e0 = (undefined4 *)0xffffffff;
  func_0x000d4334(unaff_r10);
  puStack_e0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume(iVar8);
LAB_000daf10:
  puStack_e0 = puVar14;
  func_0x00e899f0();
LAB_000daf16:
  puStack_e0 = (undefined4 *)puVar13;
  func_0x00e899f0();
  puStack_e0 = (undefined4 *)0xffffffff;
  uVar5 = func_0x000d4334(puVar14);
  return uVar5;
code_r0x000da1f2:
  iVar4 = *(int *)((int)uStack_100 + 0x40);
  if (iVar4 == 0) {
    puStack_e0 = (undefined4 *)0xb;
    iVar4 = func_0x00e899f0();
  }
  puStack_e0 = (undefined4 *)0xc;
  puStack_278 = (undefined4 *)Player::GetTransform(iVar4,0);
  puStack_e0 = (undefined4 *)0xd;
  iVar4 = Enemy::GetTransform(piStack_270,0);
  if (iVar4 == 0) {
    puStack_e0 = (undefined4 *)0xe;
    func_0x00e899f0();
    iVar4 = extraout_r1_00;
  }
  puStack_e0 = (undefined4 *)0xf;
  UnityEngine.Transform::get_position(&uStack_158,iVar4,0);
  puVar14 = puStack_278;
  if (puStack_278 == (undefined4 *)0x0) {
    puStack_e0 = (undefined4 *)0x10;
    func_0x00e899f0();
  }
  puStack_e0 = (undefined4 *)0x11;
  uStack_2a0 = uStack_150;
  puStack_29c = (undefined4 *)0x0;
  UnityEngine.Transform::InverseTransformPoint(auStack_164,puVar14,uStack_158,uStack_154);
  fVar3 = fStack_15c;
  iVar4 = *(int *)((int)uStack_100 + 0x40);
  if (iVar4 == 0) {
    puStack_e0 = (undefined4 *)0x12;
    iVar4 = func_0x00e899f0();
  }
  puStack_e0 = (undefined4 *)0x13;
  iVar4 = Player::GetTransform(iVar4,0);
  if (iVar4 == 0) {
    puStack_e0 = (undefined4 *)0x14;
    func_0x00e899f0();
    iVar4 = extraout_r1_01;
  }
  puStack_e0 = (undefined4 *)0x15;
  UnityEngine.Transform::get_position(&uStack_170,iVar4,0);
  puStack_e0 = (undefined4 *)0x16;
  iVar4 = Enemy::GetTransform(piStack_270,0);
  if (iVar4 == 0) {
    puStack_e0 = (undefined4 *)0x17;
    func_0x00e899f0();
    iVar4 = extraout_r1_02;
  }
  puStack_e0 = (undefined4 *)0x18;
  UnityEngine.Transform::get_position(&uStack_17c,iVar4,0);
  puStack_e0 = (undefined4 *)0x19;
  uStack_2a0 = uStack_17c;
  puStack_29c = puStack_178;
  uStack_298 = uStack_174;
  uStack_294 = 0;
  fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_170,uStack_16c,uStack_168);
  if ((3.5 <= fVar10) || (fVar3 <= 0.0)) goto LAB_000da0fc;
  puStack_e0 = (undefined4 *)0x1a;
  puStack_278 = (undefined4 *)func_0x00e919f4(*puStack_274);
  puStack_e0 = (undefined4 *)0x1b;
  DamageProperty::_ctor(puStack_278,0);
  puVar14 = puStack_278;
  uVar5 = extraout_s1;
  if (puStack_278 == (undefined4 *)0x0) {
    puStack_e0 = (undefined4 *)0x1c;
    func_0x00e899f0();
    puVar14 = extraout_r1_03;
    uVar5 = extraout_s1_00;
  }
  uVar15 = FPToFixed(CONCAT44(uVar5,*(undefined4 *)((int)uStack_100 + 0x80)),0,0,3,0x20);
  puVar14[5] = (int)uVar15;
  puVar14[6] = 0xc;
  puStack_e0 = (undefined4 *)0x1d;
  iVar4 = Enemy::GetTransform((int)uVar15,piStack_270,0);
  if (iVar4 == 0) {
    puStack_e0 = (undefined4 *)0x1e;
    func_0x00e899f0();
    iVar4 = extraout_r1_04;
  }
  puStack_e0 = (undefined4 *)0x1f;
  UnityEngine.Transform::get_position(&uStack_188,iVar4,0);
  puStack_e0 = (undefined4 *)0x20;
  UnityEngine.Vector3::get_up(&puStack_194,0,0);
  puStack_e0 = (undefined4 *)0x21;
  uStack_2a0 = uStack_180;
  puStack_29c = puStack_194;
  uStack_298 = uStack_190;
  uStack_294 = uStack_18c;
  uStack_290 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_1a0,0,uStack_188,uStack_184);
  puStack_278[9] = uStack_198;
  *(undefined8 *)(puStack_278 + 7) = uStack_1a0;
  *(undefined1 *)(puStack_278 + 10) = 1;
  *(undefined1 *)((int)puStack_278 + 0x29) = 1;
  puStack_e0 = (undefined4 *)0x22;
  Enemy::HitEnemy(piStack_270,puStack_278,0);
  bStack_f4 = 1;
  goto LAB_000da0e8;
}



// float Sword__GetDamageAfterBoothByArmor (Sword_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd5bb8

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Sword::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  byte bVar11;
  uint uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 *extraout_r2;
  undefined *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 unaff_d9;
  undefined8 uVar15;
  uint uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_260;
  undefined4 *puStack_25c;
  undefined4 *puStack_258;
  undefined4 *puStack_254;
  int *piStack_250;
  int *piStack_24c;
  int *piStack_248;
  undefined4 *puStack_244;
  undefined4 auStack_240 [3];
  undefined4 uStack_234;
  undefined4 auStack_230 [3];
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [8];
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  uint uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [8];
  float fStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  byte bStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  byte bStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int *piStack_1c;
  int iStack_18;
  
  uVar4 = Weapon::GetDamageAfterBoothByArmor();
  if (param_2 != 0) {
    uVar5 = PlayerSkill::GetSkill(param_2,0x1d,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
    uVar15 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar15,2,0x20);
    return (int)uVar15;
  }
  uVar15 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  iVar8 = (int)uVar15;
  iStack_18 = 0xd9bf5;
  puVar14 = (undefined4 *)0x141cbd4;
  iStack_28 = param_2;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cbd4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar4 = GameApp::GetGameWorld(iVar6,0);
    *(undefined4 *)(iVar8 + 0x3c) = uVar4;
    iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.Component::GetComponent<GUILayer>(iVar6,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(iVar8 + 0x20) = iVar6;
      if (iVar6 != 0) {
        puVar14 = (undefined4 *)0x0;
        uVar4 = UnityEngine.Component::get_camera(iVar6,0);
        *(undefined4 *)(iVar8 + 0x18) = uVar4;
        if (*(int *)(iVar8 + 0x20) != 0) {
          uVar4 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(iVar8 + 0x20),0);
          *(undefined4 *)(iVar8 + 0x1c) = uVar4;
          *(int *)(iVar8 + 0x40) = iVar7;
          *(undefined4 *)(iVar8 + 0x58) = 0;
          if (iVar7 != 0) {
            iVar7 = Player::GetTransform(iVar7,0);
            puVar14 = (undefined4 *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar7 != 0) {
              uVar4 = UnityEngine.Transform::Find(iVar7,**(undefined4 **)(*puVar14 + 0x50),0);
              *(undefined4 *)(iVar8 + 0x30) = uVar4;
              Weapon::CreateGun(iVar8);
              if ((*(int *)(iVar8 + 0x28) != 0) &&
                 (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x28),0),
                 iVar7 != 0)) {
                UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iVar8 + 0x30),0);
                if (*(int *)(iVar8 + 0x28) != 0) {
                  uVar4 = UnityEngine.GameObject::get_audio(*(int *)(iVar8 + 0x28),0);
                  *(undefined4 *)(iVar8 + 0x34) = uVar4;
                  UnityEngine.Object::op_Equality(0,uVar4,0,0);
                  func_0x00e97d5c(&uStack_30,0x1c,iVar8);
                  uVar4 = (*(code *)*puStack_2c)(uStack_30);
                  uVar4 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar4,*(undefined4 *)(iVar8 + 0x28),
                                     *(undefined4 *)(iVar8 + 0x50));
                  *(undefined4 *)(iVar8 + 0x24) = uVar4;
                  if (*(int *)(iVar8 + 0x104) != 0) {
                    uVar4 = Timer::SetTimer(*(int *)(iVar8 + 0x104),0x3e4ccccd,1,0);
                    return uVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_e0 = func_0x00e899f0();
  cVar2 = cRam0141cbd8;
  uStack_34 = 0xd9d7b;
  pppiStack_a4 = &ppiStack_38;
  puStack_9c = (undefined1 *)&uStack_280;
  iStack_a8 = _DAT_000dac00 + 0xd9db8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_000dac04 | 1) + 0xd9dcc;
  ppiStack_38 = &piStack_1c;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    puVar14 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar4;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar4;
  }
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_12c = 0;
  uStack_124 = 0;
  puStack_c0 = (undefined4 *)0xffffffff;
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_e0 + 0x10c)),2,0x20);
  if ((float)uVar15 <= _UNK_000da370) {
LAB_000daec4:
    uVar4 = __Unwind_SjLj_Unregister(auStack_c4);
    return uVar4;
  }
  puStack_c0 = (undefined4 *)0xffffffff;
  uVar4 = UnityEngine.Time::get_time(0,0);
  puVar13 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_e0 + 0x10c) = uVar4;
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    puStack_c0 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar7 = -1;
  puStack_c0 = (undefined4 *)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    puStack_c0 = (undefined4 *)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 != 0) {
      iVar7 = -1;
      piStack_24c = (int *)puVar13;
      puStack_c0 = (undefined4 *)0xffffffff;
      iVar8 = GameWorld::GetEnemies(iVar8,0);
      if (iVar8 == 0) goto LAB_000daef2;
      puStack_c0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_e8,0x1d);
      puStack_c0 = (undefined4 *)0xffffffff;
      iVar8 = (*(code *)*puStack_e4)(uStack_e8);
      if (iVar8 != 0) {
        puStack_c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_c0 = (undefined4 *)0xffffffff;
        iStack_d8 = (*(code *)*puStack_e4)(uStack_e8);
        puStack_244 = (undefined4 *)PTR_DAT_0127c754;
        piStack_248 = (int *)PTR_DAT_0127cac4;
        puStack_254 = (undefined4 *)PTR_DAT_0127ca9c;
        bStack_d4 = 0;
LAB_000da0e8:
        if (iStack_d8 == 0) {
          puStack_c0 = (undefined4 *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          puStack_c0 = (undefined4 *)0x24;
          func_0x00e97d9c(&uStack_100,1,*puStack_244,iStack_d8);
          puStack_c0 = (undefined4 *)0x25;
          iVar8 = (*(code *)*puStack_fc)(uStack_100);
          piVar9 = piStack_24c;
          puVar14 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar8 == 0) break;
          puStack_c0 = (undefined4 *)0x1;
          func_0x00e97d9c(&uStack_10c,0,*puStack_244,iStack_d8);
          puStack_c0 = (undefined4 *)0x2;
          piVar9 = (int *)(*(code *)*puStack_108)(uStack_10c);
          if (piVar9 == (int *)0x0) {
LAB_000da304:
            puStack_c0 = (undefined4 *)0x6;
            func_0x00e899f0();
          }
          else {
            iVar8 = *piVar9;
            uVar12 = (uint)*(byte *)(*piStack_248 + 0xa8);
            if ((*(byte *)(iVar8 + 0xa8) < uVar12) ||
               (*(int *)(*(int *)(iVar8 + 0x58) + uVar12 * 4 + -4) != *piStack_248)) {
              puStack_c0 = (undefined4 *)0x3;
              func_0x00e89e94(&iStack_104,*(undefined4 *)(iVar8 + 0x18));
              puStack_c0 = (undefined4 *)0x4;
              func_0x00e89b0c(iStack_104);
              puStack_c0 = (undefined4 *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_104 + -0xc) !=
                  PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                piVar9 = (int *)(iStack_104 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar9);
                  iVar8 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar8 + -1;
                DataMemoryBarrier(0x1b);
                piVar9 = (int *)0x0;
                if (iVar8 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_104 + -0xc),&uStack_e8);
                }
              }
              goto LAB_000da304;
            }
            if (piVar9 == (int *)0x0) goto LAB_000da304;
          }
          puStack_c0 = (undefined4 *)0x7;
          piStack_250 = piVar9;
          puVar14 = (undefined4 *)Enemy::GetState(piVar9,0);
          iVar8 = *piStack_248;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
             (puStack_258 = puVar14, *(int *)(iVar8 + 0x60) == 0)) {
            puStack_c0 = (undefined4 *)0x8;
            func_0x00e97f1c();
            iVar8 = *piStack_248;
            puVar14 = puStack_258;
          }
          if (puVar14 != (undefined4 *)**(undefined4 **)(iVar8 + 0x50)) {
            puStack_c0 = (undefined4 *)0x9;
            puVar14 = (undefined4 *)Enemy::GetState(piStack_250,0);
            iVar8 = *piStack_248;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
               (puStack_258 = puVar14, *(int *)(iVar8 + 0x60) == 0)) {
              puStack_c0 = (undefined4 *)0xa;
              func_0x00e97f1c();
              iVar8 = *piStack_248;
              puVar14 = puStack_258;
            }
            if (puVar14 != *(undefined4 **)(*(int *)(iVar8 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar13 = (undefined *)0xffffffff;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar8 != 0) {
          puStack_c0 = (undefined4 *)0xffffffff;
          func_0x00e97d9c(&uStack_e8,0,*puVar14);
          puStack_c0 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_e4)(uStack_e8);
        }
        uStack_d0 = 0;
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_c0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar7 = -1;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 == 0) goto LAB_000daef2;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetGameMode(iVar8,0);
        if (iVar8 == 0) goto LAB_000daee8;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameMode::get_ModePlay(iVar8,0);
        uVar4 = uStack_d0;
        if (iVar8 != 9) goto LAB_000da836;
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_c0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar7 = -1;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 == 0) goto LAB_000daef2;
        puStack_c0 = (undefined4 *)0xffffffff;
        piStack_24c = piVar9;
        iVar8 = GameApp::GetGameWorld(iVar8,0);
        if (iVar8 == 0) goto LAB_000daee8;
        iVar7 = -1;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameWorld::GetCMIGifts(iVar8,0);
        if (iVar8 == 0) goto LAB_000daef2;
        puStack_254 = (undefined4 *)0x0;
        puStack_c0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_190,iVar8,*(undefined4 *)PTR_DAT_0127d29c);
        uStack_11c = uStack_190;
        uStack_118 = uStack_18c;
        uStack_114 = uStack_188;
        uStack_110 = uStack_184;
        piStack_248 = (int *)PTR_DAT_0127d130;
        piStack_250 = (int *)PTR_DAT_0127d17c;
        puStack_25c = (undefined4 *)PTR_DAT_0127d374;
        while( true ) {
          puStack_c0 = (undefined4 *)0x3c;
          iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_11c,*piStack_248);
          piVar9 = piStack_24c;
          unaff_r10 = puStack_254;
          if (iVar8 != 1) break;
          puStack_c0 = (undefined4 *)0x3d;
          puStack_244 = (undefined4 *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_11c,*piStack_250);
          if (puStack_244 != (undefined4 *)0x0) {
            iVar8 = *(int *)((int)uStack_e0 + 0x40);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x26;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x27;
            puStack_258 = (undefined4 *)Player::GetTransform(iVar8,0);
            puStack_c0 = (undefined4 *)0x28;
            CMIGift::GetPosition(&uStack_19c,puStack_244,0);
            puVar14 = puStack_258;
            if (puStack_258 == (undefined4 *)0x0) {
              puStack_c0 = (undefined4 *)0x29;
              func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x2a;
            uStack_280 = uStack_194;
            puStack_27c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_1a8,puVar14,uStack_19c,uStack_198);
            fVar3 = fStack_1a0;
            iVar8 = *(int *)((int)uStack_e0 + 0x40);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x2b;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x2c;
            iVar8 = Player::GetTransform(iVar8,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x2d;
              func_0x00e899f0();
              iVar8 = extraout_r1_04;
            }
            puStack_c0 = (undefined4 *)0x2e;
            UnityEngine.Transform::get_position(&uStack_1b4,iVar8,0);
            puStack_c0 = (undefined4 *)0x2f;
            CMIGift::GetPosition(&uStack_1c0,puStack_244,0);
            puVar14 = puStack_1bc;
            puStack_c0 = (undefined4 *)0x30;
            uStack_280 = uStack_1c0;
            puStack_27c = puStack_1bc;
            uStack_278 = uStack_1b8;
            uStack_274 = 0;
            fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_1b4,uStack_1b0,uStack_1ac);
            if ((fVar10 < 3.5) && (0.0 < fVar3)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_e0 + 0x80));
              puStack_c0 = (undefined4 *)0x31;
              puStack_258 = (undefined4 *)CMIGift::GetId(puStack_244,0);
              puStack_c0 = (undefined4 *)0x32;
              func_0x00e97d5c(&uStack_f8,6,(int)uStack_e0);
              puStack_c0 = (undefined4 *)0x33;
              uStack_260 = (*(code *)*puStack_f4)(uStack_f8);
              puStack_c0 = (undefined4 *)0x34;
              puStack_244 = (undefined4 *)func_0x00e919f4(*puStack_25c);
              uVar15 = FPToFixed(unaff_d9,0,0,3,0x20);
              puStack_c0 = (undefined4 *)0x35;
              uStack_280 = uStack_260 & 0xff;
              puStack_27c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puStack_244,(int)uVar15,puStack_258,0);
              if (((*(byte *)(*piStack_24c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_24c + 0x60) == 0)) {
                puStack_c0 = (undefined4 *)0x36;
                func_0x00e97f1c();
              }
              puStack_c0 = (undefined4 *)0x37;
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 == 0) {
                puStack_c0 = (undefined4 *)0x38;
                iVar8 = func_0x00e899f0();
              }
              puStack_c0 = (undefined4 *)0x39;
              iVar8 = GameApp::GetNetworkManager(iVar8,0);
              if (iVar8 == 0) {
                puStack_c0 = (undefined4 *)0x3a;
                iVar8 = func_0x00e899f0();
              }
              puStack_c0 = (undefined4 *)0x3b;
              NetworkManager::SendRequest(iVar8,puStack_244,0);
            }
          }
        }
        puVar13 = (undefined *)0xffffffff;
        uStack_1d0 = uStack_11c;
        uStack_1cc = uStack_118;
        uStack_1c8 = uStack_114;
        uStack_1c4 = uStack_110;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar8 == 0) goto LAB_000daf16;
        puStack_c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_c0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_e4)(uStack_e8);
        uVar4 = 0;
LAB_000da836:
        puVar13 = (undefined *)0xffffffff;
        uStack_cc = uVar4;
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_c0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar7 = -1;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 == 0) goto LAB_000daef2;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetGameMode(iVar8,0);
        if (iVar8 == 0) goto LAB_000daee8;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameMode::IsVSMode(iVar8,0);
        bVar11 = bStack_d4;
        if (iVar8 != 1) {
LAB_000dad42:
          puVar14 = (undefined4 *)0xffffffff;
          if (bVar11 != 1) {
            puStack_c0 = (undefined4 *)0xffffffff;
            iVar7 = AudioManager::GetInstance(0,0);
            uStack_234 = uStack_e0._4_4_;
            puStack_c0 = (undefined4 *)0xffffffff;
            uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_234);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              puStack_c0 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined4 *)0xffffffff;
            puVar13 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d8,uVar4,0);
            if (*(int *)((int)uStack_e0 + 0x28) != 0) {
              puVar14 = (undefined4 *)0xffffffff;
              puStack_c0 = (undefined4 *)0xffffffff;
              iVar8 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_e0 + 0x28),0);
              if (iVar8 == 0) goto LAB_000daf10;
              puStack_c0 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(auStack_240,iVar8,0);
              if (iVar7 != 0) {
                puVar14 = auStack_240;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          puStack_c0 = (undefined4 *)0xffffffff;
          uVar4 = UnityEngine.Random::Range(0,1,4,0);
          puStack_c0 = (undefined4 *)0xffffffff;
          iVar7 = AudioManager::GetInstance(0,0);
          puStack_c0 = (undefined4 *)0xffffffff;
          uStack_224 = uVar4;
          uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_224);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            puStack_c0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_c0 = (undefined4 *)0xffffffff;
          puVar13 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d4,uVar4,0);
          if (*(int *)((int)uStack_e0 + 0x28) == 0) goto LAB_000daee8;
          puVar14 = (undefined4 *)0xffffffff;
          puStack_c0 = (undefined4 *)0xffffffff;
          iVar8 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_e0 + 0x28),0);
          if (iVar8 != 0) {
            puStack_c0 = (undefined4 *)0xffffffff;
            UnityEngine.Transform::get_position(auStack_230,iVar8,0);
            if (iVar7 != 0) {
              puVar14 = auStack_230;
LAB_000dae92:
              uStack_280 = puVar14[2];
              puStack_c0 = (undefined4 *)0xffffffff;
              puStack_27c = (undefined4 *)0x0;
              AudioManager::PlaySoundAt(iVar7,puVar13,*puVar14,puVar14[1]);
              puStack_c0 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_e8,0x1f,(int)uStack_e0);
              puStack_c0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_e4)(uStack_e8,uStack_e0._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
          puStack_c0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar7 = -1;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 == 0) goto LAB_000daef2;
        puStack_c0 = (undefined4 *)0xffffffff;
        piStack_24c = piVar9;
        iVar8 = GameApp::GetGameWorld(iVar8,0);
        if (iVar8 == 0) goto LAB_000daee8;
        iVar7 = -1;
        puStack_c0 = (undefined4 *)0xffffffff;
        iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
        if (iVar8 != 0) {
          puStack_c0 = (undefined4 *)0xffffffff;
          puStack_254 = unaff_r10;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1e0,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_12c = CONCAT44(uStack_1dc,uStack_1e0);
          uStack_124 = CONCAT44(uStack_1d4,uStack_1d8);
          puStack_244 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_248 = (int *)PTR_DAT_0127cae0;
          puStack_258 = (undefined4 *)PTR_DAT_0127cc34;
          bStack_c8 = bStack_d4;
          do {
            bStack_c8 = bStack_c8 & 1;
LAB_000da942:
            puStack_c0 = (undefined4 *)0x64;
            iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_12c,*puStack_244);
            puVar14 = puStack_254;
            if (iVar8 != 1) {
              puVar13 = (undefined *)0xffffffff;
              uStack_220 = (undefined4)uStack_12c;
              uStack_21c = uStack_12c._4_4_;
              uStack_218 = (undefined4)uStack_124;
              uStack_214 = uStack_124._4_4_;
              puStack_c0 = (undefined4 *)0xffffffff;
              iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar8 == 0) goto LAB_000daf16;
              puStack_c0 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_c0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_e4)(uStack_e8);
              bVar11 = bStack_c8;
              goto LAB_000dad42;
            }
            puStack_c0 = (undefined4 *)0x65;
            piStack_250 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_12c,*piStack_248);
            if (((*(byte *)(*piStack_24c + 0xad) & 1) != 0) && (*(int *)(*piStack_24c + 0x60) == 0))
            {
              puStack_c0 = (undefined4 *)0x3e;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined4 *)0x3f;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x40;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x41;
            iVar8 = GameApp::GetGameMode(iVar8,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x42;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x43;
            iVar8 = GameMode::IsTeamMode(iVar8,0);
            uVar15 = CONCAT44(piStack_250,(int)uStack_e0);
            if (iVar8 == 1) {
              if (piStack_250 == (int *)0x0) {
                puStack_c0 = (undefined4 *)0x44;
                uVar15 = func_0x00e899f0();
              }
              puStack_25c = *(undefined4 **)((int)uVar15 + 0x3c);
              puStack_c0 = (undefined4 *)0x45;
              uVar4 = Player::GetUserID((int)((ulonglong)uVar15 >> 0x20),0);
              puVar14 = puStack_25c;
              if (puStack_25c == (undefined4 *)0x0) {
                puStack_c0 = (undefined4 *)0x46;
                func_0x00e899f0(0x46,uVar4);
                uVar4 = extraout_r1_07;
                puVar14 = extraout_r2;
              }
              puStack_c0 = (undefined4 *)0x47;
              iVar8 = GameWorld::GetRemotePlayerByUserID(puVar14,uVar4,0);
              if (iVar8 == 0) goto LAB_000da942;
              puStack_c0 = (undefined4 *)0x48;
              iVar8 = Player::IsSameTeam(iVar8,*(undefined4 *)((int)uStack_e0 + 0x40),0);
              if (iVar8 != 0) goto LAB_000da942;
            }
            iVar8 = *(int *)((int)uStack_e0 + 0x40);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x49;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x4a;
            puStack_25c = (undefined4 *)Player::GetTransform(iVar8,0);
            piVar9 = piStack_250;
            if (piStack_250 == (int *)0x0) {
              puStack_c0 = (undefined4 *)0x4b;
              func_0x00e899f0();
              piVar9 = extraout_r1_05;
            }
            puStack_c0 = (undefined4 *)0x4c;
            iVar8 = Player::GetTransform(piVar9,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x4d;
              func_0x00e899f0();
              iVar8 = extraout_r1_06;
            }
            puStack_c0 = (undefined4 *)0x4e;
            UnityEngine.Transform::get_position(&uStack_1ec,iVar8,0);
            puVar14 = puStack_25c;
            if (puStack_25c == (undefined4 *)0x0) {
              puStack_c0 = (undefined4 *)0x4f;
              func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x50;
            uStack_280 = uStack_1e4;
            puStack_27c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_1f8,puVar14,uStack_1ec,uStack_1e8);
            fVar3 = fStack_1f0;
            iVar8 = *(int *)((int)uStack_e0 + 0x40);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x51;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x52;
            iVar8 = Player::GetTransform(iVar8,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x53;
              func_0x00e899f0();
              iVar8 = extraout_r1_08;
            }
            puStack_c0 = (undefined4 *)0x54;
            UnityEngine.Transform::get_position(&uStack_204,iVar8,0);
            puStack_c0 = (undefined4 *)0x55;
            iVar8 = Player::GetTransform(piStack_250,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x56;
              func_0x00e899f0();
              iVar8 = extraout_r1_09;
            }
            puStack_c0 = (undefined4 *)0x57;
            UnityEngine.Transform::get_position(&uStack_210,iVar8,0);
            puStack_c0 = (undefined4 *)0x58;
            uStack_280 = uStack_210;
            puStack_27c = puStack_20c;
            uStack_278 = uStack_208;
            uStack_274 = 0;
            fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_204,uStack_200,uStack_1fc);
            if ((3.5 <= fVar10) || (fVar3 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_e0 + 0x80));
            puStack_c0 = (undefined4 *)0x59;
            puStack_25c = (undefined4 *)Player::GetUserID(piStack_250,0);
            puStack_c0 = (undefined4 *)0x5a;
            func_0x00e97d5c(&uStack_f0,6,(int)uStack_e0);
            puStack_c0 = (undefined4 *)0x5b;
            uStack_260 = (*(code *)*puStack_ec)(uStack_f0);
            puStack_c0 = (undefined4 *)0x5c;
            piStack_250 = (int *)func_0x00e919f4(*puStack_258);
            uVar15 = FPToFixed(unaff_d9,0,0,3,0x20);
            puStack_c0 = (undefined4 *)0x5d;
            uStack_280 = uStack_260 & 0xff;
            puStack_27c = (undefined4 *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_250,(int)uVar15,puStack_25c,0);
            if (((*(byte *)(*piStack_24c + 0xad) & 1) != 0) && (*(int *)(*piStack_24c + 0x60) == 0))
            {
              puStack_c0 = (undefined4 *)0x5e;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined4 *)0x5f;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x60;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x61;
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 == 0) {
              puStack_c0 = (undefined4 *)0x62;
              iVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x63;
            NetworkManager::SendRequest(iVar8,piStack_250,0);
            bStack_c8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    puStack_c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  puStack_c0 = (undefined4 *)iVar7;
  func_0x00e899f0();
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x000d4334(unaff_r10);
  puStack_c0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume(iVar7);
LAB_000daf10:
  puStack_c0 = puVar14;
  func_0x00e899f0();
LAB_000daf16:
  puStack_c0 = (undefined4 *)puVar13;
  func_0x00e899f0();
  puStack_c0 = (undefined4 *)0xffffffff;
  uVar4 = func_0x000d4334(puVar14);
  return uVar4;
code_r0x000da1f2:
  iVar8 = *(int *)((int)uStack_e0 + 0x40);
  if (iVar8 == 0) {
    puStack_c0 = (undefined4 *)0xb;
    iVar8 = func_0x00e899f0();
  }
  puStack_c0 = (undefined4 *)0xc;
  puStack_258 = (undefined4 *)Player::GetTransform(iVar8,0);
  puStack_c0 = (undefined4 *)0xd;
  iVar8 = Enemy::GetTransform(piStack_250,0);
  if (iVar8 == 0) {
    puStack_c0 = (undefined4 *)0xe;
    func_0x00e899f0();
    iVar8 = extraout_r1;
  }
  puStack_c0 = (undefined4 *)0xf;
  UnityEngine.Transform::get_position(&uStack_138,iVar8,0);
  puVar14 = puStack_258;
  if (puStack_258 == (undefined4 *)0x0) {
    puStack_c0 = (undefined4 *)0x10;
    func_0x00e899f0();
  }
  puStack_c0 = (undefined4 *)0x11;
  uStack_280 = uStack_130;
  puStack_27c = (undefined4 *)0x0;
  UnityEngine.Transform::InverseTransformPoint(auStack_144,puVar14,uStack_138,uStack_134);
  fVar3 = fStack_13c;
  iVar8 = *(int *)((int)uStack_e0 + 0x40);
  if (iVar8 == 0) {
    puStack_c0 = (undefined4 *)0x12;
    iVar8 = func_0x00e899f0();
  }
  puStack_c0 = (undefined4 *)0x13;
  iVar8 = Player::GetTransform(iVar8,0);
  if (iVar8 == 0) {
    puStack_c0 = (undefined4 *)0x14;
    func_0x00e899f0();
    iVar8 = extraout_r1_00;
  }
  puStack_c0 = (undefined4 *)0x15;
  UnityEngine.Transform::get_position(&uStack_150,iVar8,0);
  puStack_c0 = (undefined4 *)0x16;
  iVar8 = Enemy::GetTransform(piStack_250,0);
  if (iVar8 == 0) {
    puStack_c0 = (undefined4 *)0x17;
    func_0x00e899f0();
    iVar8 = extraout_r1_01;
  }
  puStack_c0 = (undefined4 *)0x18;
  UnityEngine.Transform::get_position(&uStack_15c,iVar8,0);
  puStack_c0 = (undefined4 *)0x19;
  uStack_280 = uStack_15c;
  puStack_27c = puStack_158;
  uStack_278 = uStack_154;
  uStack_274 = 0;
  fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_150,uStack_14c,uStack_148);
  if ((3.5 <= fVar10) || (fVar3 <= 0.0)) goto LAB_000da0fc;
  puStack_c0 = (undefined4 *)0x1a;
  puStack_258 = (undefined4 *)func_0x00e919f4(*puStack_254);
  puStack_c0 = (undefined4 *)0x1b;
  DamageProperty::_ctor(puStack_258,0);
  puVar14 = puStack_258;
  uVar4 = extraout_s1;
  if (puStack_258 == (undefined4 *)0x0) {
    puStack_c0 = (undefined4 *)0x1c;
    func_0x00e899f0();
    puVar14 = extraout_r1_02;
    uVar4 = extraout_s1_00;
  }
  uVar15 = FPToFixed(CONCAT44(uVar4,*(undefined4 *)((int)uStack_e0 + 0x80)),0,0,3,0x20);
  puVar14[5] = (int)uVar15;
  puVar14[6] = 0xc;
  puStack_c0 = (undefined4 *)0x1d;
  iVar8 = Enemy::GetTransform((int)uVar15,piStack_250,0);
  if (iVar8 == 0) {
    puStack_c0 = (undefined4 *)0x1e;
    func_0x00e899f0();
    iVar8 = extraout_r1_03;
  }
  puStack_c0 = (undefined4 *)0x1f;
  UnityEngine.Transform::get_position(&uStack_168,iVar8,0);
  puStack_c0 = (undefined4 *)0x20;
  UnityEngine.Vector3::get_up(&puStack_174,0,0);
  puStack_c0 = (undefined4 *)0x21;
  uStack_280 = uStack_160;
  puStack_27c = puStack_174;
  uStack_278 = uStack_170;
  uStack_274 = uStack_16c;
  uStack_270 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_180,0,uStack_168,uStack_164);
  puStack_258[9] = uStack_178;
  *(undefined8 *)(puStack_258 + 7) = uStack_180;
  *(undefined1 *)(puStack_258 + 10) = 1;
  *(undefined1 *)((int)puStack_258 + 0x29) = 1;
  puStack_c0 = (undefined4 *)0x22;
  Enemy::HitEnemy(piStack_250,puStack_258,0);
  bStack_d4 = 1;
  goto LAB_000da0e8;
}



// void Sword__Init (Sword_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd5bf4

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sword::Init(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  byte bVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 *extraout_r2;
  int iVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined8 unaff_d9;
  uint uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  uint uStack_250;
  undefined4 *puStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  int *piStack_240;
  int *piStack_23c;
  int *piStack_238;
  undefined4 *puStack_234;
  undefined4 auStack_230 [3];
  undefined4 uStack_224;
  undefined4 auStack_220 [3];
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [8];
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [8];
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  uint uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [8];
  float fStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  byte bStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  puVar12 = (undefined4 *)0x141cbd4;
  if (cRam0141cbd4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    uVar4 = GameApp::GetGameWorld(iVar5,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar5 != 0) {
      iVar5 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 != 0) {
        puVar12 = (undefined4 *)0x0;
        uVar4 = UnityEngine.Component::get_camera(iVar5,0);
        *(undefined4 *)(param_1 + 0x18) = uVar4;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar4 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x1c) = uVar4;
          *(int *)(param_1 + 0x40) = param_2;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (param_2 != 0) {
            iVar5 = Player::GetTransform(param_2,0);
            puVar12 = (undefined4 *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar5 != 0) {
              uVar4 = UnityEngine.Transform::Find(iVar5,**(undefined4 **)(*puVar12 + 0x50),0);
              *(undefined4 *)(param_1 + 0x30) = uVar4;
              Weapon::CreateGun(param_1);
              if ((*(int *)(param_1 + 0x28) != 0) &&
                 (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0),
                 iVar5 != 0)) {
                UnityEngine.Transform::set_parent(iVar5,*(undefined4 *)(param_1 + 0x30),0);
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar4 = UnityEngine.GameObject::get_audio(*(int *)(param_1 + 0x28),0);
                  *(undefined4 *)(param_1 + 0x34) = uVar4;
                  UnityEngine.Object::op_Equality(0,uVar4,0,0);
                  func_0x00e97d5c(&iStack_1c,0x1c,param_1);
                  uVar4 = (*(code *)*puStack_18)(iStack_1c);
                  uVar4 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar4,*(undefined4 *)(param_1 + 0x28),
                                     *(undefined4 *)(param_1 + 0x50));
                  *(undefined4 *)(param_1 + 0x24) = uVar4;
                  if (*(int *)(param_1 + 0x104) != 0) {
                    Timer::SetTimer(*(int *)(param_1 + 0x104),0x3e4ccccd,1,0);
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
  uStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141cbd8;
  uStack_20 = 0xd9d7b;
  ppiStack_94 = &piStack_24;
  puStack_8c = (undefined1 *)&uStack_270;
  iStack_98 = _DAT_000dac00 + 0xd9db8;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000dac04 | 1) + 0xd9dcc;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    puVar12 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar4;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar4;
  }
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_11c = 0;
  uStack_114 = 0;
  puStack_b0 = (undefined4 *)0xffffffff;
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_d0 + 0x10c)),2,0x20);
  if ((float)uVar13 <= _UNK_000da370) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  puStack_b0 = (undefined4 *)0xffffffff;
  uVar4 = UnityEngine.Time::get_time(0,0);
  puVar11 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_d0 + 0x10c) = uVar4;
  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
    puStack_b0 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar10 = -1;
  puStack_b0 = (undefined4 *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 != 0) {
      iVar10 = -1;
      piStack_23c = (int *)puVar11;
      puStack_b0 = (undefined4 *)0xffffffff;
      iVar5 = GameWorld::GetEnemies(iVar5,0);
      if (iVar5 == 0) goto LAB_000daef2;
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_d8,0x1d);
      puStack_b0 = (undefined4 *)0xffffffff;
      iVar5 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar5 != 0) {
        puStack_b0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_b0 = (undefined4 *)0xffffffff;
        iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
        puStack_234 = (undefined4 *)PTR_DAT_0127c754;
        piStack_238 = (int *)PTR_DAT_0127cac4;
        puStack_244 = (undefined4 *)PTR_DAT_0127ca9c;
        bStack_c4 = 0;
LAB_000da0e8:
        if (iStack_c8 == 0) {
          puStack_b0 = (undefined4 *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          puStack_b0 = (undefined4 *)0x24;
          func_0x00e97d9c(&uStack_f0,1,*puStack_234,iStack_c8);
          puStack_b0 = (undefined4 *)0x25;
          iVar5 = (*(code *)*puStack_ec)(uStack_f0);
          piVar6 = piStack_23c;
          puVar12 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar5 == 0) break;
          puStack_b0 = (undefined4 *)0x1;
          func_0x00e97d9c(&uStack_fc,0,*puStack_234,iStack_c8);
          puStack_b0 = (undefined4 *)0x2;
          piVar6 = (int *)(*(code *)*puStack_f8)(uStack_fc);
          if (piVar6 == (int *)0x0) {
LAB_000da304:
            puStack_b0 = (undefined4 *)0x6;
            func_0x00e899f0();
          }
          else {
            iVar5 = *piVar6;
            uVar9 = (uint)*(byte *)(*piStack_238 + 0xa8);
            if ((*(byte *)(iVar5 + 0xa8) < uVar9) ||
               (*(int *)(*(int *)(iVar5 + 0x58) + uVar9 * 4 + -4) != *piStack_238)) {
              puStack_b0 = (undefined4 *)0x3;
              func_0x00e89e94(&iStack_f4,*(undefined4 *)(iVar5 + 0x18));
              puStack_b0 = (undefined4 *)0x4;
              func_0x00e89b0c(iStack_f4);
              puStack_b0 = (undefined4 *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_f4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar6 = (int *)(iStack_f4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar6);
                  iVar5 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar5 + -1;
                DataMemoryBarrier(0x1b);
                piVar6 = (int *)0x0;
                if (iVar5 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f4 + -0xc),&uStack_d8);
                }
              }
              goto LAB_000da304;
            }
            if (piVar6 == (int *)0x0) goto LAB_000da304;
          }
          puStack_b0 = (undefined4 *)0x7;
          piStack_240 = piVar6;
          puVar12 = (undefined4 *)Enemy::GetState(piVar6,0);
          iVar5 = *piStack_238;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (puStack_248 = puVar12, *(int *)(iVar5 + 0x60) == 0)) {
            puStack_b0 = (undefined4 *)0x8;
            func_0x00e97f1c();
            iVar5 = *piStack_238;
            puVar12 = puStack_248;
          }
          if (puVar12 != (undefined4 *)**(undefined4 **)(iVar5 + 0x50)) {
            puStack_b0 = (undefined4 *)0x9;
            puVar12 = (undefined4 *)Enemy::GetState(piStack_240,0);
            iVar5 = *piStack_238;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
               (puStack_248 = puVar12, *(int *)(iVar5 + 0x60) == 0)) {
              puStack_b0 = (undefined4 *)0xa;
              func_0x00e97f1c();
              iVar5 = *piStack_238;
              puVar12 = puStack_248;
            }
            if (puVar12 != *(undefined4 **)(*(int *)(iVar5 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar11 = (undefined *)0xffffffff;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar5 != 0) {
          puStack_b0 = (undefined4 *)0xffffffff;
          func_0x00e97d9c(&uStack_d8,0,*puVar12);
          puStack_b0 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_d4)(uStack_d8);
        }
        uStack_c0 = 0;
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_b0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar10 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameMode::get_ModePlay(iVar5,0);
        uVar4 = uStack_c0;
        if (iVar5 != 9) goto LAB_000da836;
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_b0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar10 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_b0 = (undefined4 *)0xffffffff;
        piStack_23c = piVar6;
        iVar5 = GameApp::GetGameWorld(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        iVar10 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameWorld::GetCMIGifts(iVar5,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_244 = (undefined4 *)0x0;
        puStack_b0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_180,iVar5,*(undefined4 *)PTR_DAT_0127d29c);
        uStack_10c = uStack_180;
        uStack_108 = uStack_17c;
        uStack_104 = uStack_178;
        uStack_100 = uStack_174;
        piStack_238 = (int *)PTR_DAT_0127d130;
        piStack_240 = (int *)PTR_DAT_0127d17c;
        puStack_24c = (undefined4 *)PTR_DAT_0127d374;
        while( true ) {
          puStack_b0 = (undefined4 *)0x3c;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_10c,*piStack_238);
          piVar6 = piStack_23c;
          unaff_r10 = puStack_244;
          if (iVar5 != 1) break;
          puStack_b0 = (undefined4 *)0x3d;
          puStack_234 = (undefined4 *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_10c,*piStack_240);
          if (puStack_234 != (undefined4 *)0x0) {
            iVar5 = *(int *)((int)uStack_d0 + 0x40);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x26;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x27;
            puStack_248 = (undefined4 *)Player::GetTransform(iVar5,0);
            puStack_b0 = (undefined4 *)0x28;
            CMIGift::GetPosition(&uStack_18c,puStack_234,0);
            puVar12 = puStack_248;
            if (puStack_248 == (undefined4 *)0x0) {
              puStack_b0 = (undefined4 *)0x29;
              func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x2a;
            uStack_270 = uStack_184;
            puStack_26c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_198,puVar12,uStack_18c,uStack_188);
            fVar3 = fStack_190;
            iVar5 = *(int *)((int)uStack_d0 + 0x40);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x2b;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x2c;
            iVar5 = Player::GetTransform(iVar5,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x2d;
              func_0x00e899f0();
              iVar5 = extraout_r1_04;
            }
            puStack_b0 = (undefined4 *)0x2e;
            UnityEngine.Transform::get_position(&uStack_1a4,iVar5,0);
            puStack_b0 = (undefined4 *)0x2f;
            CMIGift::GetPosition(&uStack_1b0,puStack_234,0);
            puVar12 = puStack_1ac;
            puStack_b0 = (undefined4 *)0x30;
            uStack_270 = uStack_1b0;
            puStack_26c = puStack_1ac;
            uStack_268 = uStack_1a8;
            uStack_264 = 0;
            fVar7 = (float)UnityEngine.Vector3::Distance(0,uStack_1a4,uStack_1a0,uStack_19c);
            if ((fVar7 < 3.5) && (0.0 < fVar3)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_d0 + 0x80));
              puStack_b0 = (undefined4 *)0x31;
              puStack_248 = (undefined4 *)CMIGift::GetId(puStack_234,0);
              puStack_b0 = (undefined4 *)0x32;
              func_0x00e97d5c(&uStack_e8,6,(int)uStack_d0);
              puStack_b0 = (undefined4 *)0x33;
              uStack_250 = (*(code *)*puStack_e4)(uStack_e8);
              puStack_b0 = (undefined4 *)0x34;
              puStack_234 = (undefined4 *)func_0x00e919f4(*puStack_24c);
              uVar13 = FPToFixed(unaff_d9,0,0,3,0x20);
              puStack_b0 = (undefined4 *)0x35;
              uStack_270 = uStack_250 & 0xff;
              puStack_26c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puStack_234,(int)uVar13,puStack_248,0);
              if (((*(byte *)(*piStack_23c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_23c + 0x60) == 0)) {
                puStack_b0 = (undefined4 *)0x36;
                func_0x00e97f1c();
              }
              puStack_b0 = (undefined4 *)0x37;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                puStack_b0 = (undefined4 *)0x38;
                iVar5 = func_0x00e899f0();
              }
              puStack_b0 = (undefined4 *)0x39;
              iVar5 = GameApp::GetNetworkManager(iVar5,0);
              if (iVar5 == 0) {
                puStack_b0 = (undefined4 *)0x3a;
                iVar5 = func_0x00e899f0();
              }
              puStack_b0 = (undefined4 *)0x3b;
              NetworkManager::SendRequest(iVar5,puStack_234,0);
            }
          }
        }
        puVar11 = (undefined *)0xffffffff;
        uStack_1c0 = uStack_10c;
        uStack_1bc = uStack_108;
        uStack_1b8 = uStack_104;
        uStack_1b4 = uStack_100;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar5 == 0) goto LAB_000daf16;
        puStack_b0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_b0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_d4)(uStack_d8);
        uVar4 = 0;
LAB_000da836:
        puVar11 = (undefined *)0xffffffff;
        uStack_bc = uVar4;
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_b0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar10 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameMode::IsVSMode(iVar5,0);
        bVar8 = bStack_c4;
        if (iVar5 != 1) {
LAB_000dad42:
          puVar12 = (undefined4 *)0xffffffff;
          if (bVar8 != 1) {
            puStack_b0 = (undefined4 *)0xffffffff;
            iVar10 = AudioManager::GetInstance(0,0);
            uStack_224 = uStack_d0._4_4_;
            puStack_b0 = (undefined4 *)0xffffffff;
            uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_224);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              puStack_b0 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined4 *)0xffffffff;
            puVar11 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d8,uVar4,0);
            if (*(int *)((int)uStack_d0 + 0x28) != 0) {
              puVar12 = (undefined4 *)0xffffffff;
              puStack_b0 = (undefined4 *)0xffffffff;
              iVar5 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_d0 + 0x28),0);
              if (iVar5 == 0) goto LAB_000daf10;
              puStack_b0 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(auStack_230,iVar5,0);
              if (iVar10 != 0) {
                puVar12 = auStack_230;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          puStack_b0 = (undefined4 *)0xffffffff;
          uVar4 = UnityEngine.Random::Range(0,1,4,0);
          puStack_b0 = (undefined4 *)0xffffffff;
          iVar10 = AudioManager::GetInstance(0,0);
          puStack_b0 = (undefined4 *)0xffffffff;
          uStack_214 = uVar4;
          uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_214);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            puStack_b0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_b0 = (undefined4 *)0xffffffff;
          puVar11 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d4,uVar4,0);
          if (*(int *)((int)uStack_d0 + 0x28) == 0) goto LAB_000daee8;
          puVar12 = (undefined4 *)0xffffffff;
          puStack_b0 = (undefined4 *)0xffffffff;
          iVar5 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_d0 + 0x28),0);
          if (iVar5 != 0) {
            puStack_b0 = (undefined4 *)0xffffffff;
            UnityEngine.Transform::get_position(auStack_220,iVar5,0);
            if (iVar10 != 0) {
              puVar12 = auStack_220;
LAB_000dae92:
              uStack_270 = puVar12[2];
              puStack_b0 = (undefined4 *)0xffffffff;
              puStack_26c = (undefined4 *)0x0;
              AudioManager::PlaySoundAt(iVar10,puVar11,*puVar12,puVar12[1]);
              puStack_b0 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_d8,0x1f,(int)uStack_d0);
              puStack_b0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_d4)(uStack_d8,uStack_d0._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_b0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar10 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_b0 = (undefined4 *)0xffffffff;
        piStack_23c = piVar6;
        iVar5 = GameApp::GetGameWorld(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        iVar10 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
        if (iVar5 != 0) {
          puStack_b0 = (undefined4 *)0xffffffff;
          puStack_244 = unaff_r10;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1d0,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_11c = CONCAT44(uStack_1cc,uStack_1d0);
          uStack_114 = CONCAT44(uStack_1c4,uStack_1c8);
          puStack_234 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_238 = (int *)PTR_DAT_0127cae0;
          puStack_248 = (undefined4 *)PTR_DAT_0127cc34;
          bStack_b8 = bStack_c4;
          do {
            bStack_b8 = bStack_b8 & 1;
LAB_000da942:
            puStack_b0 = (undefined4 *)0x64;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_11c,*puStack_234);
            puVar12 = puStack_244;
            if (iVar5 != 1) {
              puVar11 = (undefined *)0xffffffff;
              uStack_210 = (undefined4)uStack_11c;
              uStack_20c = uStack_11c._4_4_;
              uStack_208 = (undefined4)uStack_114;
              uStack_204 = uStack_114._4_4_;
              puStack_b0 = (undefined4 *)0xffffffff;
              iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar5 == 0) goto LAB_000daf16;
              puStack_b0 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_b0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_d4)(uStack_d8);
              bVar8 = bStack_b8;
              goto LAB_000dad42;
            }
            puStack_b0 = (undefined4 *)0x65;
            piStack_240 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_11c,*piStack_238);
            if (((*(byte *)(*piStack_23c + 0xad) & 1) != 0) && (*(int *)(*piStack_23c + 0x60) == 0))
            {
              puStack_b0 = (undefined4 *)0x3e;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined4 *)0x3f;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x40;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x41;
            iVar5 = GameApp::GetGameMode(iVar5,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x42;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x43;
            iVar5 = GameMode::IsTeamMode(iVar5,0);
            uVar13 = CONCAT44(piStack_240,(int)uStack_d0);
            if (iVar5 == 1) {
              if (piStack_240 == (int *)0x0) {
                puStack_b0 = (undefined4 *)0x44;
                uVar13 = func_0x00e899f0();
              }
              puStack_24c = *(undefined4 **)((int)uVar13 + 0x3c);
              puStack_b0 = (undefined4 *)0x45;
              uVar4 = Player::GetUserID((int)((ulonglong)uVar13 >> 0x20),0);
              puVar12 = puStack_24c;
              if (puStack_24c == (undefined4 *)0x0) {
                puStack_b0 = (undefined4 *)0x46;
                func_0x00e899f0(0x46,uVar4);
                uVar4 = extraout_r1_07;
                puVar12 = extraout_r2;
              }
              puStack_b0 = (undefined4 *)0x47;
              iVar5 = GameWorld::GetRemotePlayerByUserID(puVar12,uVar4,0);
              if (iVar5 == 0) goto LAB_000da942;
              puStack_b0 = (undefined4 *)0x48;
              iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)((int)uStack_d0 + 0x40),0);
              if (iVar5 != 0) goto LAB_000da942;
            }
            iVar5 = *(int *)((int)uStack_d0 + 0x40);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x49;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x4a;
            puStack_24c = (undefined4 *)Player::GetTransform(iVar5,0);
            piVar6 = piStack_240;
            if (piStack_240 == (int *)0x0) {
              puStack_b0 = (undefined4 *)0x4b;
              func_0x00e899f0();
              piVar6 = extraout_r1_05;
            }
            puStack_b0 = (undefined4 *)0x4c;
            iVar5 = Player::GetTransform(piVar6,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x4d;
              func_0x00e899f0();
              iVar5 = extraout_r1_06;
            }
            puStack_b0 = (undefined4 *)0x4e;
            UnityEngine.Transform::get_position(&uStack_1dc,iVar5,0);
            puVar12 = puStack_24c;
            if (puStack_24c == (undefined4 *)0x0) {
              puStack_b0 = (undefined4 *)0x4f;
              func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x50;
            uStack_270 = uStack_1d4;
            puStack_26c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_1e8,puVar12,uStack_1dc,uStack_1d8);
            fVar3 = fStack_1e0;
            iVar5 = *(int *)((int)uStack_d0 + 0x40);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x51;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x52;
            iVar5 = Player::GetTransform(iVar5,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x53;
              func_0x00e899f0();
              iVar5 = extraout_r1_08;
            }
            puStack_b0 = (undefined4 *)0x54;
            UnityEngine.Transform::get_position(&uStack_1f4,iVar5,0);
            puStack_b0 = (undefined4 *)0x55;
            iVar5 = Player::GetTransform(piStack_240,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x56;
              func_0x00e899f0();
              iVar5 = extraout_r1_09;
            }
            puStack_b0 = (undefined4 *)0x57;
            UnityEngine.Transform::get_position(&uStack_200,iVar5,0);
            puStack_b0 = (undefined4 *)0x58;
            uStack_270 = uStack_200;
            puStack_26c = puStack_1fc;
            uStack_268 = uStack_1f8;
            uStack_264 = 0;
            fVar7 = (float)UnityEngine.Vector3::Distance(0,uStack_1f4,uStack_1f0,uStack_1ec);
            if ((3.5 <= fVar7) || (fVar3 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_d0 + 0x80));
            puStack_b0 = (undefined4 *)0x59;
            puStack_24c = (undefined4 *)Player::GetUserID(piStack_240,0);
            puStack_b0 = (undefined4 *)0x5a;
            func_0x00e97d5c(&uStack_e0,6,(int)uStack_d0);
            puStack_b0 = (undefined4 *)0x5b;
            uStack_250 = (*(code *)*puStack_dc)(uStack_e0);
            puStack_b0 = (undefined4 *)0x5c;
            piStack_240 = (int *)func_0x00e919f4(*puStack_248);
            uVar13 = FPToFixed(unaff_d9,0,0,3,0x20);
            puStack_b0 = (undefined4 *)0x5d;
            uStack_270 = uStack_250 & 0xff;
            puStack_26c = (undefined4 *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_240,(int)uVar13,puStack_24c,0);
            if (((*(byte *)(*piStack_23c + 0xad) & 1) != 0) && (*(int *)(*piStack_23c + 0x60) == 0))
            {
              puStack_b0 = (undefined4 *)0x5e;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined4 *)0x5f;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x60;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x61;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 == 0) {
              puStack_b0 = (undefined4 *)0x62;
              iVar5 = func_0x00e899f0();
            }
            puStack_b0 = (undefined4 *)0x63;
            NetworkManager::SendRequest(iVar5,piStack_240,0);
            bStack_b8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    puStack_b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  puStack_b0 = (undefined4 *)iVar10;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  func_0x000d4334(unaff_r10);
  puStack_b0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume(iVar10);
LAB_000daf10:
  puStack_b0 = puVar12;
  func_0x00e899f0();
LAB_000daf16:
  puStack_b0 = (undefined4 *)puVar11;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  func_0x000d4334(puVar12);
  return;
code_r0x000da1f2:
  iVar5 = *(int *)((int)uStack_d0 + 0x40);
  if (iVar5 == 0) {
    puStack_b0 = (undefined4 *)0xb;
    iVar5 = func_0x00e899f0();
  }
  puStack_b0 = (undefined4 *)0xc;
  puStack_248 = (undefined4 *)Player::GetTransform(iVar5,0);
  puStack_b0 = (undefined4 *)0xd;
  iVar5 = Enemy::GetTransform(piStack_240,0);
  if (iVar5 == 0) {
    puStack_b0 = (undefined4 *)0xe;
    func_0x00e899f0();
    iVar5 = extraout_r1;
  }
  puStack_b0 = (undefined4 *)0xf;
  UnityEngine.Transform::get_position(&uStack_128,iVar5,0);
  puVar12 = puStack_248;
  if (puStack_248 == (undefined4 *)0x0) {
    puStack_b0 = (undefined4 *)0x10;
    func_0x00e899f0();
  }
  puStack_b0 = (undefined4 *)0x11;
  uStack_270 = uStack_120;
  puStack_26c = (undefined4 *)0x0;
  UnityEngine.Transform::InverseTransformPoint(auStack_134,puVar12,uStack_128,uStack_124);
  fVar3 = fStack_12c;
  iVar5 = *(int *)((int)uStack_d0 + 0x40);
  if (iVar5 == 0) {
    puStack_b0 = (undefined4 *)0x12;
    iVar5 = func_0x00e899f0();
  }
  puStack_b0 = (undefined4 *)0x13;
  iVar5 = Player::GetTransform(iVar5,0);
  if (iVar5 == 0) {
    puStack_b0 = (undefined4 *)0x14;
    func_0x00e899f0();
    iVar5 = extraout_r1_00;
  }
  puStack_b0 = (undefined4 *)0x15;
  UnityEngine.Transform::get_position(&uStack_140,iVar5,0);
  puStack_b0 = (undefined4 *)0x16;
  iVar5 = Enemy::GetTransform(piStack_240,0);
  if (iVar5 == 0) {
    puStack_b0 = (undefined4 *)0x17;
    func_0x00e899f0();
    iVar5 = extraout_r1_01;
  }
  puStack_b0 = (undefined4 *)0x18;
  UnityEngine.Transform::get_position(&uStack_14c,iVar5,0);
  puStack_b0 = (undefined4 *)0x19;
  uStack_270 = uStack_14c;
  puStack_26c = puStack_148;
  uStack_268 = uStack_144;
  uStack_264 = 0;
  fVar7 = (float)UnityEngine.Vector3::Distance(0,uStack_140,uStack_13c,uStack_138);
  if ((3.5 <= fVar7) || (fVar3 <= 0.0)) goto LAB_000da0fc;
  puStack_b0 = (undefined4 *)0x1a;
  puStack_248 = (undefined4 *)func_0x00e919f4(*puStack_244);
  puStack_b0 = (undefined4 *)0x1b;
  DamageProperty::_ctor(puStack_248,0);
  puVar12 = puStack_248;
  uVar4 = extraout_s1;
  if (puStack_248 == (undefined4 *)0x0) {
    puStack_b0 = (undefined4 *)0x1c;
    func_0x00e899f0();
    puVar12 = extraout_r1_02;
    uVar4 = extraout_s1_00;
  }
  uVar13 = FPToFixed(CONCAT44(uVar4,*(undefined4 *)((int)uStack_d0 + 0x80)),0,0,3,0x20);
  puVar12[5] = (int)uVar13;
  puVar12[6] = 0xc;
  puStack_b0 = (undefined4 *)0x1d;
  iVar5 = Enemy::GetTransform((int)uVar13,piStack_240,0);
  if (iVar5 == 0) {
    puStack_b0 = (undefined4 *)0x1e;
    func_0x00e899f0();
    iVar5 = extraout_r1_03;
  }
  puStack_b0 = (undefined4 *)0x1f;
  UnityEngine.Transform::get_position(&uStack_158,iVar5,0);
  puStack_b0 = (undefined4 *)0x20;
  UnityEngine.Vector3::get_up(&puStack_164,0,0);
  puStack_b0 = (undefined4 *)0x21;
  uStack_270 = uStack_150;
  puStack_26c = puStack_164;
  uStack_268 = uStack_160;
  uStack_264 = uStack_15c;
  uStack_260 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_170,0,uStack_158,uStack_154);
  puStack_248[9] = uStack_168;
  *(undefined8 *)(puStack_248 + 7) = uStack_170;
  *(undefined1 *)(puStack_248 + 10) = 1;
  *(undefined1 *)((int)puStack_248 + 0x29) = 1;
  puStack_b0 = (undefined4 *)0x22;
  Enemy::HitEnemy(piStack_240,puStack_248,0);
  bStack_c4 = 1;
  goto LAB_000da0e8;
}



// void Sword__MakeOneHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xd5d7c

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sword::MakeOneHit(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float fVar8;
  byte bVar9;
  uint uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 *extraout_r2;
  int iVar11;
  undefined *puVar12;
  undefined4 *unaff_r6;
  undefined4 *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined8 unaff_d9;
  uint uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_230;
  undefined4 *puStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  int *piStack_220;
  int *piStack_21c;
  int *piStack_218;
  undefined4 *puStack_214;
  undefined4 auStack_210 [3];
  undefined4 uStack_204;
  undefined4 auStack_200 [3];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [8];
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [8];
  float fStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [8];
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  byte bStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cbd8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_250;
  iStack_78 = _DAT_000dac00 + 0xd9db8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000dac04 | 1) + 0xd9dcc;
  iStack_b0 = param_1;
  uStack_ac = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar4;
  }
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_fc = 0;
  uStack_f4 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                          CONCAT44(extraout_s3,*(undefined4 *)(iStack_b0 + 0x10c)),2,0x20);
  if ((float)uVar13 <= _UNK_000da370) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  puStack_90 = (undefined4 *)0xffffffff;
  uVar4 = UnityEngine.Time::get_time(0,0);
  puVar12 = PTR_DAT_0127cb14;
  *(undefined4 *)(iStack_b0 + 0x10c) = uVar4;
  if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar11 = -1;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 != 0) {
      iVar11 = -1;
      piStack_21c = (int *)puVar12;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar5 = GameWorld::GetEnemies(iVar5,0);
      if (iVar5 == 0) goto LAB_000daef2;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_b8,0x1d);
      puStack_90 = (undefined4 *)0xffffffff;
      iVar5 = (*(code *)*puStack_b4)(uStack_b8);
      if (iVar5 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_a8 = (*(code *)*puStack_b4)(uStack_b8);
        puStack_214 = (undefined4 *)PTR_DAT_0127c754;
        piStack_218 = (int *)PTR_DAT_0127cac4;
        puStack_224 = (undefined4 *)PTR_DAT_0127ca9c;
        bStack_a4 = 0;
LAB_000da0e8:
        if (iStack_a8 == 0) {
          puStack_90 = (undefined4 *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          puStack_90 = (undefined4 *)0x24;
          func_0x00e97d9c(&uStack_d0,1,*puStack_214,iStack_a8);
          puStack_90 = (undefined4 *)0x25;
          iVar5 = (*(code *)*puStack_cc)(uStack_d0);
          piVar6 = piStack_21c;
          unaff_r6 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar5 == 0) break;
          puStack_90 = (undefined4 *)0x1;
          func_0x00e97d9c(&uStack_dc,0,*puStack_214,iStack_a8);
          puStack_90 = (undefined4 *)0x2;
          piVar6 = (int *)(*(code *)*puStack_d8)(uStack_dc);
          if (piVar6 == (int *)0x0) {
LAB_000da304:
            puStack_90 = (undefined4 *)0x6;
            func_0x00e899f0();
          }
          else {
            iVar5 = *piVar6;
            uVar10 = (uint)*(byte *)(*piStack_218 + 0xa8);
            if ((*(byte *)(iVar5 + 0xa8) < uVar10) ||
               (*(int *)(*(int *)(iVar5 + 0x58) + uVar10 * 4 + -4) != *piStack_218)) {
              puStack_90 = (undefined4 *)0x3;
              func_0x00e89e94(&iStack_d4,*(undefined4 *)(iVar5 + 0x18));
              puStack_90 = (undefined4 *)0x4;
              func_0x00e89b0c(iStack_d4);
              puStack_90 = (undefined4 *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_d4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar6 = (int *)(iStack_d4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar6);
                  iVar5 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar5 + -1;
                DataMemoryBarrier(0x1b);
                piVar6 = (int *)0x0;
                if (iVar5 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_d4 + -0xc),&uStack_b8);
                }
              }
              goto LAB_000da304;
            }
            if (piVar6 == (int *)0x0) goto LAB_000da304;
          }
          puStack_90 = (undefined4 *)0x7;
          piStack_220 = piVar6;
          puVar7 = (undefined4 *)Enemy::GetState(piVar6,0);
          iVar5 = *piStack_218;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (puStack_228 = puVar7, *(int *)(iVar5 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0x8;
            func_0x00e97f1c();
            iVar5 = *piStack_218;
            puVar7 = puStack_228;
          }
          if (puVar7 != (undefined4 *)**(undefined4 **)(iVar5 + 0x50)) {
            puStack_90 = (undefined4 *)0x9;
            puVar7 = (undefined4 *)Enemy::GetState(piStack_220,0);
            iVar5 = *piStack_218;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
               (puStack_228 = puVar7, *(int *)(iVar5 + 0x60) == 0)) {
              puStack_90 = (undefined4 *)0xa;
              func_0x00e97f1c();
              iVar5 = *piStack_218;
              puVar7 = puStack_228;
            }
            if (puVar7 != *(undefined4 **)(*(int *)(iVar5 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar12 = (undefined *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar5 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d9c(&uStack_b8,0,*unaff_r6);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_b4)(uStack_b8);
        }
        uStack_a0 = 0;
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar11 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameMode::get_ModePlay(iVar5,0);
        uVar4 = uStack_a0;
        if (iVar5 != 9) goto LAB_000da836;
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar11 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_90 = (undefined4 *)0xffffffff;
        piStack_21c = piVar6;
        iVar5 = GameApp::GetGameWorld(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        iVar11 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameWorld::GetCMIGifts(iVar5,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_224 = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_160,iVar5,*(undefined4 *)PTR_DAT_0127d29c);
        uStack_ec = uStack_160;
        uStack_e8 = uStack_15c;
        uStack_e4 = uStack_158;
        uStack_e0 = uStack_154;
        piStack_218 = (int *)PTR_DAT_0127d130;
        piStack_220 = (int *)PTR_DAT_0127d17c;
        puStack_22c = (undefined4 *)PTR_DAT_0127d374;
        while( true ) {
          puStack_90 = (undefined4 *)0x3c;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_ec,*piStack_218);
          piVar6 = piStack_21c;
          unaff_r10 = puStack_224;
          if (iVar5 != 1) break;
          puStack_90 = (undefined4 *)0x3d;
          puStack_214 = (undefined4 *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_ec,*piStack_220);
          if (puStack_214 != (undefined4 *)0x0) {
            iVar5 = *(int *)(iStack_b0 + 0x40);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x26;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x27;
            puStack_228 = (undefined4 *)Player::GetTransform(iVar5,0);
            puStack_90 = (undefined4 *)0x28;
            CMIGift::GetPosition(&uStack_16c,puStack_214,0);
            puVar7 = puStack_228;
            if (puStack_228 == (undefined4 *)0x0) {
              puStack_90 = (undefined4 *)0x29;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x2a;
            uStack_250 = uStack_164;
            puStack_24c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_178,puVar7,uStack_16c,uStack_168);
            fVar3 = fStack_170;
            iVar5 = *(int *)(iStack_b0 + 0x40);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x2b;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x2c;
            iVar5 = Player::GetTransform(iVar5,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x2d;
              func_0x00e899f0();
              iVar5 = extraout_r1_04;
            }
            puStack_90 = (undefined4 *)0x2e;
            UnityEngine.Transform::get_position(&uStack_184,iVar5,0);
            puStack_90 = (undefined4 *)0x2f;
            CMIGift::GetPosition(&uStack_190,puStack_214,0);
            unaff_r6 = puStack_18c;
            puStack_90 = (undefined4 *)0x30;
            uStack_250 = uStack_190;
            puStack_24c = puStack_18c;
            uStack_248 = uStack_188;
            uStack_244 = 0;
            fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_184,uStack_180,uStack_17c);
            if ((fVar8 < 3.5) && (0.0 < fVar3)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)(iStack_b0 + 0x80));
              puStack_90 = (undefined4 *)0x31;
              puStack_228 = (undefined4 *)CMIGift::GetId(puStack_214,0);
              puStack_90 = (undefined4 *)0x32;
              func_0x00e97d5c(&uStack_c8,6,iStack_b0);
              puStack_90 = (undefined4 *)0x33;
              uStack_230 = (*(code *)*puStack_c4)(uStack_c8);
              puStack_90 = (undefined4 *)0x34;
              puStack_214 = (undefined4 *)func_0x00e919f4(*puStack_22c);
              uVar13 = FPToFixed(unaff_d9,0,0,3,0x20);
              puStack_90 = (undefined4 *)0x35;
              uStack_250 = uStack_230 & 0xff;
              puStack_24c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puStack_214,(int)uVar13,puStack_228,0);
              if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_21c + 0x60) == 0)) {
                puStack_90 = (undefined4 *)0x36;
                func_0x00e97f1c();
              }
              puStack_90 = (undefined4 *)0x37;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                puStack_90 = (undefined4 *)0x38;
                iVar5 = func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0x39;
              iVar5 = GameApp::GetNetworkManager(iVar5,0);
              if (iVar5 == 0) {
                puStack_90 = (undefined4 *)0x3a;
                iVar5 = func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0x3b;
              NetworkManager::SendRequest(iVar5,puStack_214,0);
            }
          }
        }
        puVar12 = (undefined *)0xffffffff;
        uStack_1a0 = uStack_ec;
        uStack_19c = uStack_e8;
        uStack_198 = uStack_e4;
        uStack_194 = uStack_e0;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar5 == 0) goto LAB_000daf16;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b4)(uStack_b8);
        uVar4 = 0;
LAB_000da836:
        puVar12 = (undefined *)0xffffffff;
        uStack_9c = uVar4;
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar11 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameMode::IsVSMode(iVar5,0);
        bVar9 = bStack_a4;
        if (iVar5 != 1) {
LAB_000dad42:
          unaff_r6 = (undefined4 *)0xffffffff;
          if (bVar9 != 1) {
            puStack_90 = (undefined4 *)0xffffffff;
            iVar11 = AudioManager::GetInstance(0,0);
            uStack_204 = uStack_ac;
            puStack_90 = (undefined4 *)0xffffffff;
            uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_204);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined4 *)0xffffffff;
            puVar12 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d8,uVar4,0);
            if (*(int *)(iStack_b0 + 0x28) != 0) {
              unaff_r6 = (undefined4 *)0xffffffff;
              puStack_90 = (undefined4 *)0xffffffff;
              iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iStack_b0 + 0x28),0);
              if (iVar5 == 0) goto LAB_000daf10;
              puStack_90 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(auStack_210,iVar5,0);
              if (iVar11 != 0) {
                puVar7 = auStack_210;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          puStack_90 = (undefined4 *)0xffffffff;
          uVar4 = UnityEngine.Random::Range(0,1,4,0);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar11 = AudioManager::GetInstance(0,0);
          puStack_90 = (undefined4 *)0xffffffff;
          uStack_1f4 = uVar4;
          uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1f4);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined4 *)0xffffffff;
          puVar12 = (undefined *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5d4,uVar4,0);
          if (*(int *)(iStack_b0 + 0x28) == 0) goto LAB_000daee8;
          unaff_r6 = (undefined4 *)0xffffffff;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iStack_b0 + 0x28),0);
          if (iVar5 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            UnityEngine.Transform::get_position(auStack_200,iVar5,0);
            if (iVar11 != 0) {
              puVar7 = auStack_200;
LAB_000dae92:
              uStack_250 = puVar7[2];
              puStack_90 = (undefined4 *)0xffffffff;
              puStack_24c = (undefined4 *)0x0;
              AudioManager::PlaySoundAt(iVar11,puVar12,*puVar7,puVar7[1]);
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1f,iStack_b0);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8,uStack_ac);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar11 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000daef2;
        puStack_90 = (undefined4 *)0xffffffff;
        piStack_21c = piVar6;
        iVar5 = GameApp::GetGameWorld(iVar5,0);
        if (iVar5 == 0) goto LAB_000daee8;
        iVar11 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
        if (iVar5 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          puStack_224 = unaff_r10;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1b0,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_fc = CONCAT44(uStack_1ac,uStack_1b0);
          uStack_f4 = CONCAT44(uStack_1a4,uStack_1a8);
          puStack_214 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_218 = (int *)PTR_DAT_0127cae0;
          puStack_228 = (undefined4 *)PTR_DAT_0127cc34;
          bStack_98 = bStack_a4;
          do {
            bStack_98 = bStack_98 & 1;
LAB_000da942:
            puStack_90 = (undefined4 *)0x64;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_fc,*puStack_214);
            unaff_r6 = puStack_224;
            if (iVar5 != 1) {
              puVar12 = (undefined *)0xffffffff;
              uStack_1f0 = (undefined4)uStack_fc;
              uStack_1ec = uStack_fc._4_4_;
              uStack_1e8 = (undefined4)uStack_f4;
              uStack_1e4 = uStack_f4._4_4_;
              puStack_90 = (undefined4 *)0xffffffff;
              iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar5 == 0) goto LAB_000daf16;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8);
              bVar9 = bStack_98;
              goto LAB_000dad42;
            }
            puStack_90 = (undefined4 *)0x65;
            piStack_220 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_fc,*piStack_218);
            if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x3e;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined4 *)0x3f;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x40;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x41;
            iVar5 = GameApp::GetGameMode(iVar5,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x42;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x43;
            iVar5 = GameMode::IsTeamMode(iVar5,0);
            uVar13 = CONCAT44(piStack_220,iStack_b0);
            if (iVar5 == 1) {
              if (piStack_220 == (int *)0x0) {
                puStack_90 = (undefined4 *)0x44;
                uVar13 = func_0x00e899f0();
              }
              puStack_22c = *(undefined4 **)((int)uVar13 + 0x3c);
              puStack_90 = (undefined4 *)0x45;
              uVar4 = Player::GetUserID((int)((ulonglong)uVar13 >> 0x20),0);
              puVar7 = puStack_22c;
              if (puStack_22c == (undefined4 *)0x0) {
                puStack_90 = (undefined4 *)0x46;
                func_0x00e899f0(0x46,uVar4);
                uVar4 = extraout_r1_07;
                puVar7 = extraout_r2;
              }
              puStack_90 = (undefined4 *)0x47;
              iVar5 = GameWorld::GetRemotePlayerByUserID(puVar7,uVar4,0);
              if (iVar5 == 0) goto LAB_000da942;
              puStack_90 = (undefined4 *)0x48;
              iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)(iStack_b0 + 0x40),0);
              if (iVar5 != 0) goto LAB_000da942;
            }
            iVar5 = *(int *)(iStack_b0 + 0x40);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x49;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x4a;
            puStack_22c = (undefined4 *)Player::GetTransform(iVar5,0);
            piVar6 = piStack_220;
            if (piStack_220 == (int *)0x0) {
              puStack_90 = (undefined4 *)0x4b;
              func_0x00e899f0();
              piVar6 = extraout_r1_05;
            }
            puStack_90 = (undefined4 *)0x4c;
            iVar5 = Player::GetTransform(piVar6,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x4d;
              func_0x00e899f0();
              iVar5 = extraout_r1_06;
            }
            puStack_90 = (undefined4 *)0x4e;
            UnityEngine.Transform::get_position(&uStack_1bc,iVar5,0);
            puVar7 = puStack_22c;
            if (puStack_22c == (undefined4 *)0x0) {
              puStack_90 = (undefined4 *)0x4f;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x50;
            uStack_250 = uStack_1b4;
            puStack_24c = (undefined4 *)0x0;
            UnityEngine.Transform::InverseTransformPoint(auStack_1c8,puVar7,uStack_1bc,uStack_1b8);
            fVar3 = fStack_1c0;
            iVar5 = *(int *)(iStack_b0 + 0x40);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x51;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x52;
            iVar5 = Player::GetTransform(iVar5,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x53;
              func_0x00e899f0();
              iVar5 = extraout_r1_08;
            }
            puStack_90 = (undefined4 *)0x54;
            UnityEngine.Transform::get_position(&uStack_1d4,iVar5,0);
            puStack_90 = (undefined4 *)0x55;
            iVar5 = Player::GetTransform(piStack_220,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x56;
              func_0x00e899f0();
              iVar5 = extraout_r1_09;
            }
            puStack_90 = (undefined4 *)0x57;
            UnityEngine.Transform::get_position(&uStack_1e0,iVar5,0);
            puStack_90 = (undefined4 *)0x58;
            uStack_250 = uStack_1e0;
            puStack_24c = puStack_1dc;
            uStack_248 = uStack_1d8;
            uStack_244 = 0;
            fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_1d4,uStack_1d0,uStack_1cc);
            if ((3.5 <= fVar8) || (fVar3 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iStack_b0 + 0x80)
                               );
            puStack_90 = (undefined4 *)0x59;
            puStack_22c = (undefined4 *)Player::GetUserID(piStack_220,0);
            puStack_90 = (undefined4 *)0x5a;
            func_0x00e97d5c(&uStack_c0,6,iStack_b0);
            puStack_90 = (undefined4 *)0x5b;
            uStack_230 = (*(code *)*puStack_bc)(uStack_c0);
            puStack_90 = (undefined4 *)0x5c;
            piStack_220 = (int *)func_0x00e919f4(*puStack_228);
            uVar13 = FPToFixed(unaff_d9,0,0,3,0x20);
            puStack_90 = (undefined4 *)0x5d;
            uStack_250 = uStack_230 & 0xff;
            puStack_24c = (undefined4 *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_220,(int)uVar13,puStack_22c,0);
            if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x5e;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined4 *)0x5f;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x60;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x61;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 == 0) {
              puStack_90 = (undefined4 *)0x62;
              iVar5 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x63;
            NetworkManager::SendRequest(iVar5,piStack_220,0);
            bStack_98 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  puStack_90 = (undefined4 *)iVar11;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x000d4334(unaff_r10);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume(iVar11);
LAB_000daf10:
  puStack_90 = unaff_r6;
  func_0x00e899f0();
LAB_000daf16:
  puStack_90 = (undefined4 *)puVar12;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x000d4334(unaff_r6);
  return;
code_r0x000da1f2:
  iVar5 = *(int *)(iStack_b0 + 0x40);
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0xb;
    iVar5 = func_0x00e899f0();
  }
  puStack_90 = (undefined4 *)0xc;
  puStack_228 = (undefined4 *)Player::GetTransform(iVar5,0);
  puStack_90 = (undefined4 *)0xd;
  iVar5 = Enemy::GetTransform(piStack_220,0);
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0xe;
    func_0x00e899f0();
    iVar5 = extraout_r1;
  }
  puStack_90 = (undefined4 *)0xf;
  UnityEngine.Transform::get_position(&uStack_108,iVar5,0);
  puVar7 = puStack_228;
  if (puStack_228 == (undefined4 *)0x0) {
    puStack_90 = (undefined4 *)0x10;
    func_0x00e899f0();
  }
  puStack_90 = (undefined4 *)0x11;
  uStack_250 = uStack_100;
  puStack_24c = (undefined4 *)0x0;
  UnityEngine.Transform::InverseTransformPoint(auStack_114,puVar7,uStack_108,uStack_104);
  fVar3 = fStack_10c;
  iVar5 = *(int *)(iStack_b0 + 0x40);
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0x12;
    iVar5 = func_0x00e899f0();
  }
  puStack_90 = (undefined4 *)0x13;
  iVar5 = Player::GetTransform(iVar5,0);
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0x14;
    func_0x00e899f0();
    iVar5 = extraout_r1_00;
  }
  puStack_90 = (undefined4 *)0x15;
  UnityEngine.Transform::get_position(&uStack_120,iVar5,0);
  puStack_90 = (undefined4 *)0x16;
  iVar5 = Enemy::GetTransform(piStack_220,0);
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0x17;
    func_0x00e899f0();
    iVar5 = extraout_r1_01;
  }
  puStack_90 = (undefined4 *)0x18;
  UnityEngine.Transform::get_position(&uStack_12c,iVar5,0);
  puStack_90 = (undefined4 *)0x19;
  uStack_250 = uStack_12c;
  puStack_24c = puStack_128;
  uStack_248 = uStack_124;
  uStack_244 = 0;
  fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_120,uStack_11c,uStack_118);
  if ((3.5 <= fVar8) || (fVar3 <= 0.0)) goto LAB_000da0fc;
  puStack_90 = (undefined4 *)0x1a;
  puStack_228 = (undefined4 *)func_0x00e919f4(*puStack_224);
  puStack_90 = (undefined4 *)0x1b;
  DamageProperty::_ctor(puStack_228,0);
  puVar7 = puStack_228;
  uVar4 = extraout_s1;
  if (puStack_228 == (undefined4 *)0x0) {
    puStack_90 = (undefined4 *)0x1c;
    func_0x00e899f0();
    puVar7 = extraout_r1_02;
    uVar4 = extraout_s1_00;
  }
  uVar13 = FPToFixed(CONCAT44(uVar4,*(undefined4 *)(iStack_b0 + 0x80)),0,0,3,0x20);
  puVar7[5] = (int)uVar13;
  puVar7[6] = 0xc;
  puStack_90 = (undefined4 *)0x1d;
  iVar5 = Enemy::GetTransform((int)uVar13,piStack_220,0);
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0x1e;
    func_0x00e899f0();
    iVar5 = extraout_r1_03;
  }
  puStack_90 = (undefined4 *)0x1f;
  UnityEngine.Transform::get_position(&uStack_138,iVar5,0);
  puStack_90 = (undefined4 *)0x20;
  UnityEngine.Vector3::get_up(&puStack_144,0,0);
  puStack_90 = (undefined4 *)0x21;
  uStack_250 = uStack_130;
  puStack_24c = puStack_144;
  uStack_248 = uStack_140;
  uStack_244 = uStack_13c;
  uStack_240 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_150,0,uStack_138,uStack_134);
  puStack_228[9] = uStack_148;
  *(undefined8 *)(puStack_228 + 7) = uStack_150;
  *(undefined1 *)(puStack_228 + 10) = 1;
  *(undefined1 *)((int)puStack_228 + 0x29) = 1;
  puStack_90 = (undefined4 *)0x22;
  Enemy::HitEnemy(piStack_220,puStack_228,0);
  bStack_a4 = 1;
  goto LAB_000da0e8;
}



// void Sword__MakeExtraHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xd6f28

void Sword::MakeExtraHit(void)

{
  return;
}



// void Sword__CreateSwordTrail (Sword_o* __this, const MethodInfo* method);
// RVA 0xd6f2c

void Sword::CreateSwordTrail(void)

{
  return;
}



// void Sword__Loop (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd6f30

void Sword::Loop(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cbdc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cbdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto Weapon_SetLastAttackTimeShared;
  GameApp::GetNetworkManager(iVar4,0);
  if (*(int *)(param_1 + 0x40) == 0) goto Weapon_SetLastAttackTimeShared;
  Player::GetTransform(*(int *)(param_1 + 0x40),0);
  puVar2 = PTR_DAT_0127c980;
  iVar4 = *(int *)(param_1 + 0x108);
  if (iVar4 == -1) {
    iVar5 = *(int *)(param_1 + 0x40);
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,param_1);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,iVar5);
    iVar4 = (*(code *)*puStack_24)(uStack_28,uVar3);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar2;
      iVar5 = *(int *)(param_1 + 0x40);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
      func_0x00e97d5c(&uStack_28,8,param_1);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar6,uVar3,0);
      if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
      iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
      if (iVar4 != 1) goto LAB_000db5ec;
    }
    iVar4 = *(int *)puVar2;
    iVar5 = *(int *)(param_1 + 0x40);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_28,8,param_1);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,iVar5);
    iVar4 = (*(code *)*puStack_24)(uStack_28,uVar3);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar2;
      iVar5 = *(int *)(param_1 + 0x40);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,8,param_1);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar6,uVar3,0);
      if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
      iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
      if (iVar4 != 1) goto LAB_000db5ec;
    }
    iVar4 = *(int *)puVar2;
    iVar5 = *(int *)(param_1 + 0x40);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_28,8,param_1);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,iVar5);
    iVar4 = (*(code *)*puStack_24)(uStack_28,uVar3);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar2;
      iVar5 = *(int *)(param_1 + 0x40);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_28,8,param_1);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar6,uVar3,0);
      if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
      iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
      if (iVar4 != 1) goto LAB_000db5ec;
    }
    iVar4 = *(int *)puVar2;
    iVar5 = *(int *)(param_1 + 0x40);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c);
    func_0x00e97d5c(&uStack_28,8,param_1);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,iVar5);
    iVar4 = (*(code *)*puStack_24)(uStack_28,uVar3);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar2;
      iVar5 = *(int *)(param_1 + 0x40);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c);
      func_0x00e97d5c(&uStack_28,8,param_1);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar6,uVar3,0);
      if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
      iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
      if (iVar4 == 0) {
LAB_000db5ec:
        *(undefined4 *)(param_1 + 0x108) = 0;
        func_0x00e97d5c(&uStack_28,0x20,param_1);
        (*(code *)*puStack_24)(uStack_28);
        return;
      }
    }
    iVar4 = *(int *)(param_1 + 0x108);
  }
  puVar2 = PTR_DAT_0127c980;
  if (iVar4 == 0) {
    iVar5 = *(int *)(param_1 + 0x40);
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,param_1);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
    iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
    if (iVar4 == 0) {
      iVar4 = *(int *)puVar2;
      iVar5 = *(int *)(param_1 + 0x40);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,8,param_1);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar6,uVar3,0);
      if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
      iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
      if (iVar4 == 0) {
        iVar4 = *(int *)puVar2;
        iVar5 = *(int *)(param_1 + 0x40);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38);
        func_0x00e97d5c(&uStack_28,8,param_1);
        uVar3 = (*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,uVar6,uVar3,0);
        if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
        iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
        if (iVar4 == 0) {
          iVar4 = *(int *)puVar2;
          iVar5 = *(int *)(param_1 + 0x40);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c);
          func_0x00e97d5c(&uStack_28,8,param_1);
          uVar3 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,uVar6,uVar3,0);
          if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
          iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3e4ccccd,0);
          if (iVar4 == 0) {
            iVar4 = *(int *)(param_1 + 0x108);
            goto LAB_000db60a;
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_28,4);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 == 1) {
        MakeOneHit(param_1,1);
      }
      uVar3 = 1;
LAB_000db814:
      *(undefined4 *)(param_1 + 0x108) = uVar3;
      return;
    }
  }
  else {
LAB_000db60a:
    puVar2 = PTR_DAT_0127c980;
    if (iVar4 != 1) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x40);
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,param_1);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    if (iVar5 != 0) {
      iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3f000000,0);
      if (iVar4 == 0) {
        iVar4 = *(int *)puVar2;
        iVar5 = *(int *)(param_1 + 0x40);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_28,8,param_1);
        uVar3 = (*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,uVar6,uVar3,0);
        if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
        iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3f000000,0);
        if (iVar4 == 0) {
          iVar4 = *(int *)puVar2;
          iVar5 = *(int *)(param_1 + 0x40);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_28,8,param_1);
          uVar3 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,uVar6,uVar3,0);
          if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
          iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3f000000,0);
          if (iVar4 == 0) {
            iVar4 = *(int *)puVar2;
            iVar5 = *(int *)(param_1 + 0x40);
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c);
            func_0x00e97d5c(&uStack_28,8,param_1);
            uVar3 = (*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.String::Concat(0,uVar6,uVar3,0);
            if (iVar5 == 0) goto Weapon_SetLastAttackTimeShared;
            iVar4 = Player::AnimationPlayed(iVar5,uVar3,0x3f000000,0);
            if (iVar4 != 1) {
              return;
            }
          }
        }
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_28,4);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 == 1) {
          MakeOneHit(param_1,2);
        }
        uVar3 = 0xffffffff;
        goto LAB_000db814;
      }
    }
  }
Weapon_SetLastAttackTimeShared:
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 8) = 0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  iVar4 = *(int *)(iVar4 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x150) = uVar3;
  return;
}



// void Sword__Attack (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd7824

void Sword::Attack(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 8) = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar2 + 0x150) = uVar1;
  return;
}



// void Sword__StopFire (Sword_o* __this, const MethodInfo* method);
// RVA 0xd7844

void Sword::StopFire(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if ((int)uVar5 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    if (pcRam01423d60 == (code *)0x0) {
      pcRam01423d60 = (code *)func_0x00e8c184("UnityEngine.AudioSource::Stop()");
    }
                    /* WARNING: Could not recover jumptable at 0x004ef420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d60)(iVar2);
    return;
  }
  iVar2 = func_0x00e899f0(0,(int)((ulonglong)uVar5 >> 0x20));
  iStack_1c = param_1;
  uStack_14 = (int)register0x00000054 + -8;
  Weapon::GunOn();
  iVar4 = *(int *)(iVar2 + 0x40);
  func_0x00e97d5c(&uStack_24,8,iVar2);
  uVar3 = (*(code *)*puStack_20)(uStack_24);
  if (iVar4 != 0) {
    Player::SetLowerBodyAnimation(iVar4,uVar3,0,0);
    return;
  }
  iVar4 = func_0x00e899f0(uVar3,uVar3);
  uStack_28 = 0xdb8a7;
  uStack_34 = 0;
  iStack_30 = iVar2;
  puStack_2c = &uStack_14;
  Weapon::GunOff();
  iVar2 = *(int *)(iVar4 + 0x40);
  func_0x00e97d5c(&uStack_3c,8,iVar4);
  uVar3 = (*(code *)*puStack_38)(uStack_3c);
  if (iVar2 != 0) {
    Player::SetLowerBodyAnimation(iVar2,uVar3,0xffffffff,0);
    return;
  }
  iVar2 = func_0x00e899f0(uVar3,uVar3);
  if (cRam0141cbe0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar3;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar2 + 0x7c) = 0x42480000;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar2 + 0x80) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



// void Sword__GunOn (Sword_o* __this, const MethodInfo* method);
// RVA 0xd7870

void Sword::GunOn(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  Weapon::GunOn();
  iVar4 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&uStack_18,8,param_1);
  uVar2 = (*(code *)*uStack_14)(uStack_18);
  if (iVar4 != 0) {
    Player::SetLowerBodyAnimation(iVar4,uVar2,0,0);
    return;
  }
  iVar3 = func_0x00e899f0(uVar2,uVar2);
  uStack_1c = 0xdb8a7;
  iStack_28 = iVar4;
  iStack_24 = param_1;
  iStack_20 = (int)register0x00000054 + -8;
  Weapon::GunOff();
  iVar4 = *(int *)(iVar3 + 0x40);
  func_0x00e97d5c(&uStack_30,8,iVar3);
  uVar2 = (*(code *)*puStack_2c)(uStack_30);
  if (iVar4 != 0) {
    Player::SetLowerBodyAnimation(iVar4,uVar2,0xffffffff,0);
    return;
  }
  iVar4 = func_0x00e899f0(uVar2,uVar2);
  if (cRam0141cbe0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar4 + 100) = 1;
  *(undefined4 *)(iVar4 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar4 + 0x7c) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar4 + 0x80) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void Sword__GunOff (Sword_o* __this, const MethodInfo* method);
// RVA 0xd78a8

void Sword::GunOff(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOff();
  iVar3 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&uStack_18,8,param_1);
  uVar2 = (*(code *)*puStack_14)(uStack_18);
  if (iVar3 != 0) {
    Player::SetLowerBodyAnimation(iVar3,uVar2,0xffffffff,0);
    return;
  }
  iVar3 = func_0x00e899f0(uVar2,uVar2);
  if (cRam0141cbe0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar3 + 100) = 1;
  *(undefined4 *)(iVar3 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar3 + 0x7c) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar3 + 0x80) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



