// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlasmaNeo___ctor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc074c

int PlasmaNeo::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141ca98 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a0);
    *(undefined4 *)PTR_DAT_0127d35c = uVar1;
    uVar1 = func_0x00e8e864(0x800002b4);
    *(undefined4 *)PTR_DAT_0127d320 = uVar1;
    cRam0141ca98 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d35c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d320);
  *(undefined4 *)(param_1 + 0x10c) = uVar1;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// int32_t PlasmaNeo__GetWeaponType (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc07cc

undefined4 PlasmaNeo::GetWeaponType(void)

{
  return 7;
}



// System_String_o* PlasmaNeo__GetAnimationSuffix (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc07d0

undefined4 PlasmaNeo::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca9c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141ca9c = 1;
  return uVar1;
}



// System_String_o* PlasmaNeo__GetAnimationSuffixAlter (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc0810

undefined4 PlasmaNeo::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141caa0 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141caa0 = 1;
  return uVar1;
}



// void PlasmaNeo__Init (PlasmaNeo_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xc0850

int PlasmaNeo::Init(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  undefined4 *puVar13;
  uint extraout_r2_00;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 extraout_s1;
  undefined8 uVar21;
  undefined4 extraout_s1_00;
  undefined8 uVar22;
  undefined4 extraout_s3;
  undefined8 uVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined8 uStack_28c;
  undefined4 *puStack_284;
  int iStack_280;
  undefined4 *puStack_27c;
  int *piStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  undefined4 *puStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  int iStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  int iStack_238;
  undefined4 *puStack_234;
  undefined4 *puStack_230;
  uint uStack_22c;
  int *piStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  int *piStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined1 auStack_194 [4];
  undefined4 *puStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  undefined8 uStack_160;
  undefined8 uStack_158;
  int aiStack_108 [3];
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141caa4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x627);
    *(undefined4 *)PTR_DAT_0127d4f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x628);
    *(undefined4 *)PTR_DAT_0127d4f4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x629);
    *(undefined4 *)PTR_DAT_0127d4f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar4;
    uVar4 = func_0x00e8f1d0(0x62a);
    *(undefined4 *)PTR_DAT_0127d4fc = uVar4;
    cRam0141caa4 = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  puVar2 = PTR_DAT_0127d364;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar4,0);
  param_1[0x41] = uVar4;
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4f0,0);
  piVar9 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar5;
  }
  if (param_1[0x41] != 0) {
    ObjectPool::Init(param_1[0x41],*(undefined4 *)PTR_DAT_0127d4f4,piVar9,0x12);
    uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
    ObjectPool::_ctor(uVar4,0);
    param_1[0x42] = uVar4;
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4f8,0);
    piVar9 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar5;
    }
    if (param_1[0x42] != 0) {
      ObjectPool::Init(param_1[0x42],*(undefined4 *)PTR_DAT_0127d434,piVar9,0x14);
      uVar4 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4fc,0);
      if (param_1[9] != 0) {
        UnityEngine.Transform::get_position(&uStack_34,param_1[9],0);
        UnityEngine.Quaternion::get_identity(auStack_44,0,0);
        uVar4 = UnityEngine.Object::Instantiate(0,uVar4,uStack_34,uStack_30);
        iVar6 = func_0x000a3bfc(uVar4,*(undefined4 *)PTR_DAT_0127c750);
        param_1[0xb] = iVar6;
        if ((iVar6 != 0) && (iVar6 = UnityEngine.GameObject::get_transform(iVar6,0), iVar6 != 0)) {
          UnityEngine.Transform::set_parent(iVar6,param_1[9],0);
          if (param_1[0x34] != 0) {
            uVar21 = FloatVectorMult(CONCAT44(extraout_s1,param_1[0x26]),0x3f0000003f000000,2,0x20);
            Timer::SetTimer(param_1[0x34],(int)uVar21,1,0);
            func_0x00e97d5c(&uStack_28,5,param_1);
            iVar6 = (*(code *)*puStack_24)(uStack_28);
            return iVar6;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  Weapon::DamageBoothByArmor(iVar6,0);
  if (*(int *)(iVar6 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar6 + 0x80));
    iVar7 = Player::GetSkills(*(int *)(iVar6 + 0x40),0);
    if (iVar7 != 0) {
      iVar7 = PlayerSkill::GetSkill(iVar7,0x13,0);
      uVar21 = FloatVectorAdd(CONCAT44(iVar7,iVar7),0x3f8000003f800000,2);
      uVar21 = FloatVectorMult(unaff_d8,uVar21,2,0x20);
      *(int *)(iVar6 + 0x80) = (int)uVar21;
      return iVar7;
    }
  }
  uVar21 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar21 >> 0x20);
  uVar4 = Weapon::GetDamageAfterBoothByArmor((int)uVar21,iVar6,0);
  if (iVar6 != 0) {
    uVar8 = PlayerSkill::GetSkill(iVar6,0x13,0);
    uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
    uVar21 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar21,2,0x20);
    return (int)uVar21;
  }
  iVar6 = func_0x00e899f0();
  piVar9 = (int *)&uStack_c0;
  uStack_c0 = unaff_d8;
  if (*(int *)(iVar6 + 0x10c) != 0) {
    func_0x00e97d5c(&uStack_c8,0x14);
    iVar7 = (*(code *)*puStack_c4)(uStack_c8);
    fVar12 = fRam000c4d9c;
    if (0 < iVar7) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fRam000c4d9c);
      iVar14 = iVar7;
      do {
        param_1 = &uStack_c8;
        piVar9 = (int *)UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar6 + 0x10c) == 0) goto LAB_000c4d98;
        iVar14 = iVar14 + -1;
        func_0x00e97d5c(param_1,0x1f);
        iVar7 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
        if (iVar7 == 0) goto LAB_000c4d98;
        uVar21 = FloatVectorSub(CONCAT44(piVar9,piVar9),
                                CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x18)),2,0x20);
        if (fVar12 < (float)uVar21) {
          if (*(int *)(iVar6 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(param_1,0x1f);
          iVar7 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
          if (iVar7 == 0) goto LAB_000c4d98;
          uStack_e4 = *(undefined4 *)(iVar7 + 8);
          uVar18 = *(undefined4 *)(iVar7 + 0xc);
          uVar19 = *(undefined4 *)(iVar7 + 0x10);
          uVar4 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          param_1 = (undefined4 *)UnityEngine.Random::Range(0,0xffffffff,1,0);
          uVar8 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          uStack_d0 = 0;
          uVar21 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          puStack_d4 = (undefined4 *)0x0;
          uVar22 = FixedToFP(CONCAT44(param_1,param_1),0,0,0,0x20);
          uStack_cc = 0;
          uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          aiStack_108[2] = 0;
          UnityEngine.Vector3::_ctor(&puStack_d4,(int)uVar21,(int)uVar22,(int)uVar23);
          puStack_fc = puStack_d4;
          uStack_f8 = uStack_d0;
          uStack_f4 = uStack_cc;
          uStack_f0 = 0;
          aiStack_108[2] = uVar19;
          UnityEngine.Vector3::op_Addition(&uStack_e0,0,uStack_e4,uVar18);
          uVar8 = uStack_d8;
          piVar5 = piStack_dc;
          uVar4 = uStack_e0;
          piVar9 = (int *)0x0;
          if (*(int *)(iVar6 + 0x10c) == 0) goto LAB_000c4d98;
          param_1 = &uStack_c8;
          func_0x00e97d5c(param_1,0x1f);
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
          iVar7 = extraout_r2;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
            iVar7 = *(int *)(iVar6 + 0x10c);
          }
          piVar9 = piVar5;
          if (iVar10 == 0 || iVar7 == 0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x88));
          func_0x00e97d5c(param_1,0x1f);
          iVar7 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
          if (iVar7 == 0) goto LAB_000c4d98;
          uVar21 = FPToFixed(unaff_d9,0,0,3,0x20);
          puStack_fc = *(undefined4 **)(iVar7 + 0x1c);
          aiStack_108[2] = (int)uVar21;
          ExplodeAtPoint(aiStack_108[2],iVar6,uVar4,piVar5,uVar8);
          if (*(int *)(iVar6 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(param_1,0x1f);
          iVar7 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
          uVar4 = UnityEngine.Time::get_time(0,0);
          piVar9 = (int *)0x0;
          if (iVar7 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar7 + 0x18) = uVar4;
          piVar9 = (int *)UnityEngine.Time::get_time(uVar4,0,0);
          if (*(int *)(iVar6 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(param_1,0x1f);
          iVar7 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
          if (iVar7 == 0) goto LAB_000c4d98;
          uVar21 = FloatVectorSub(CONCAT44(piVar9,piVar9),
                                  CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x14)),2,0x20);
          if (*(float *)(iVar6 + 0x90) < (float)uVar21) {
            if (*(int *)(iVar6 + 0x10c) == 0) goto LAB_000c4d98;
            func_0x00e97d5c(param_1,0x1e);
            iVar7 = (*(code *)*puStack_c4)(uStack_c8,iVar14);
          }
        }
      } while (0 < iVar14);
    }
    return iVar7;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar3 = cRam0141cab0;
  iStack_238 = *piVar9;
  puVar13 = (undefined4 *)piVar9[1];
  iVar6 = piVar9[2];
  aiStack_108[0] = piVar9[4];
  aiStack_108[1] = 0xc4d9d;
  puStack_16c = (undefined1 *)&puStack_270;
  iStack_178 = iRam000c57ec + 0xc4dde;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam000c57f0 | 1) + 0xc4dfa;
  puStack_244 = extraout_r1;
  piStack_174 = aiStack_108;
  uStack_160 = unaff_d8;
  uStack_158 = unaff_d9;
  __Unwind_SjLj_Register(auStack_194);
  puVar11 = puStack_fc;
  if (cVar3 == '\0') {
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
    cRam0141cab0 = '\x01';
  }
  puVar16 = (undefined4 *)0xffffffff;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1bc = 0;
  uStack_1c0 = 0;
  uStack_1b8 = 0;
  puStack_190 = (undefined4 *)0xffffffff;
  iStack_23c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  puStack_190 = (undefined4 *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
            (iStack_23c,*(undefined4 *)PTR_DAT_0127d274);
  puVar15 = (undefined4 *)0x141cab0;
  if ((int)puVar11 < 3) {
    iVar7 = *(int *)(iStack_238 + 0x108);
    puStack_190 = (undefined4 *)0xffffffff;
    UnityEngine.Vector3::get_one(&puStack_1cc,0,0);
    puStack_190 = (undefined4 *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&iStack_1dc,0,0);
    param_1 = puVar13;
    if (iVar7 != 0) {
      puStack_190 = (undefined4 *)0xffffffff;
      puStack_270 = puStack_1cc;
      puStack_26c = puStack_1c8;
      puStack_268 = puStack_1c4;
      iStack_264 = iStack_1dc;
      uStack_260 = uStack_1d8;
      uStack_25c = uStack_1d4;
      uStack_258 = uStack_1d0;
      uStack_254 = 0;
      ObjectPool::CreateObject(iVar7,puStack_244,puVar13,iVar6);
      puVar11 = puStack_1c8;
      puVar15 = puStack_1c4;
      puVar16 = puStack_1cc;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puVar17 = puVar16;
LAB_000c57c0:
    puStack_190 = puVar11;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iStack_238 + 0x40) == 0) goto LAB_000c57b6;
    puVar17 = (undefined4 *)0xffffffff;
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_19c,4);
    puStack_190 = (undefined4 *)0xffffffff;
    puVar16 = (undefined4 *)(*(code *)*puStack_198)(uStack_19c);
    puStack_190 = (undefined4 *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_190 = (undefined4 *)0xffffffff;
    puVar15 = (undefined4 *)0x0;
    DamageProperty::_ctor(puVar11,0);
    param_1 = puVar16;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[5] = aiStack_108[2];
      puStack_190 = (undefined4 *)0xffffffff;
      iVar7 = UnityEngine.Random::Range(0,0,100,0);
      puVar2 = PTR_DAT_0127cc1c;
      piStack_228 = (int *)PTR_DAT_0127cc1c;
      puVar15 = (undefined4 *)(uint)(iVar7 < 0x28);
      *(bool *)(puVar11 + 10) = iVar7 < 0x28;
      puVar11[7] = puStack_244;
      puVar11[8] = puVar13;
      puVar11[9] = iVar6;
      *(char *)((int)puVar11 + 0x29) = (char)puVar16;
      puVar11[6] = 7;
      iVar7 = *(int *)puVar2;
      puStack_230 = puVar11;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        puStack_190 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar7 = *piStack_228;
      }
      param_1 = (undefined4 *)0xffffffff;
      puStack_190 = (undefined4 *)0xffffffff;
      puStack_26c = (undefined4 *)
                    (1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x40) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0xc) & 0x1f));
      puStack_270 = (undefined4 *)0x40400000;
      puStack_268 = (undefined4 *)0x0;
      puStack_250 = puVar13;
      iStack_24c = iVar6;
      puVar13 = (undefined4 *)UnityEngine.Physics::OverlapSphere(0,puStack_244,puVar13,iVar6);
      puVar17 = puVar16;
      if (puVar13 == (undefined4 *)0x0) goto LAB_000c57cc;
      puStack_218 = puVar13 + 4;
      uStack_22c = (uint)puVar16 ^ 1;
      piStack_21c = (int *)PTR_DAT_0127cac4;
      puStack_220 = (undefined4 *)PTR_DAT_0127cf98;
      piStack_224 = (int *)PTR_DAT_0127cb14;
      puStack_234 = (undefined4 *)PTR_DAT_0127d268;
      puStack_240 = (undefined4 *)PTR_DAT_0127d374;
      iVar6 = iStack_23c;
      puStack_248 = puVar16;
      for (uVar20 = 0; (int)uVar20 < (int)puVar13[3]; uVar20 = uVar20 + 1) {
        if ((uint)puVar13[3] <= uVar20) {
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        puVar11 = (undefined4 *)puStack_218[uVar20];
        if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_190 = (undefined4 *)0xffffffff;
        puVar16 = (undefined4 *)Enemy::GetEnemyByCollider(0,puVar11,0);
        puVar15 = puVar13;
        if (puVar16 == (undefined4 *)0x0) goto LAB_000c57b6;
        puStack_190 = (undefined4 *)0xffffffff;
        iVar7 = UnityEngine.Object::get_name(puVar16,0);
        if (iVar7 == 0) goto LAB_000c57b6;
        puStack_190 = (undefined4 *)0xffffffff;
        iVar7 = System.String::StartsWith(iVar7,*puStack_220,0);
        if (iVar7 == 1) {
          if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0)) {
            puStack_190 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_190 = (undefined4 *)0xffffffff;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) goto LAB_000c57b6;
          puStack_190 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)GameApp::GetGameWorld(iVar7,0);
          puStack_190 = (undefined4 *)0xffffffff;
          uVar4 = UnityEngine.Object::get_name(puVar16,0);
          if (puVar11 == (undefined4 *)0x0) goto LAB_000c57b6;
          puStack_190 = (undefined4 *)0xffffffff;
          puVar16 = (undefined4 *)GameWorld::GetEnemyByID(puVar11,uVar4,0);
          if (iVar6 == 0) goto LAB_000c57b6;
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_19c,8,iVar6);
          puStack_190 = (undefined4 *)0xffffffff;
          iVar7 = (*(code *)*puStack_198)(uStack_19c,puVar16);
          if (iVar7 == 0) {
            if (puVar16 == (undefined4 *)0x0) goto LAB_000c57b6;
            puStack_190 = (undefined4 *)0xffffffff;
            Enemy::HitEnemy(puVar16,puStack_230,0);
            puStack_190 = (undefined4 *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar6,puVar16,*puStack_234);
          }
        }
        else {
          puStack_190 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)UnityEngine.GameObject::get_layer(puVar16,0);
          iVar7 = *piStack_228;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            puStack_190 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar7 = *piStack_228;
          }
          if (puVar11 == *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0))
            {
              puStack_190 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_190 = (undefined4 *)0xffffffff;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) goto LAB_000c57b6;
            puStack_190 = (undefined4 *)0xffffffff;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) goto LAB_000c57b6;
            puStack_190 = (undefined4 *)0xffffffff;
            iVar7 = GameMode::get_ModePlay(iVar7,0);
            if (iVar7 == 9 && uStack_22c == 0) {
              puStack_190 = (undefined4 *)0xffffffff;
              uVar4 = UnityEngine.Object::get_name(puVar16,0);
              puStack_190 = (undefined4 *)0xffffffff;
              uVar4 = CMIGift::GetIdByName(0,uVar4,0);
              uVar8 = *(undefined4 *)(iStack_238 + 0x80);
              puStack_190 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_19c,6);
              puStack_190 = (undefined4 *)0xffffffff;
              puVar11 = (undefined4 *)(*(code *)*puStack_198)(uStack_19c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),0,0,3,0x20);
              puStack_190 = (undefined4 *)0xffffffff;
              puVar16 = (undefined4 *)func_0x00e919f4(*puStack_240);
              puStack_270 = (undefined4 *)((uint)puVar11 & 0xff);
              puStack_190 = (undefined4 *)0xffffffff;
              puStack_26c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puVar16,(int)unaff_d8,uVar4,0);
              if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_224 + 0x60) == 0)) {
                puStack_190 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_190 = (undefined4 *)0xffffffff;
              iVar7 = GameApp::GetInstance(0,0);
              iVar6 = iStack_23c;
              if (iVar7 == 0) goto LAB_000c57b6;
              puStack_190 = (undefined4 *)0xffffffff;
              iVar7 = GameApp::GetNetworkManager(iVar7,0);
              if (iVar7 == 0) goto LAB_000c57b6;
              puStack_190 = (undefined4 *)0xffffffff;
              NetworkManager::SendRequest(iVar7,puVar16,0);
            }
          }
        }
      }
      if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0)) {
        puStack_190 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar11 = (undefined4 *)0xffffffff;
      puStack_190 = (undefined4 *)0xffffffff;
      iVar7 = GameApp::GetInstance(0,0);
      puVar17 = puVar16;
      if (iVar7 != 0) {
        puStack_190 = (undefined4 *)0xffffffff;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) goto LAB_000c57b6;
        puStack_190 = (undefined4 *)0xffffffff;
        uVar20 = GameMode::IsVSMode(iVar7,0);
        if ((uVar20 & (uint)puStack_248) != 1) {
LAB_000c5792:
          iVar6 = __Unwind_SjLj_Unregister(auStack_194);
          return iVar6;
        }
        if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0)) {
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined4 *)0xffffffff;
        puStack_190 = (undefined4 *)0xffffffff;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 != 0) {
          puStack_190 = (undefined4 *)0xffffffff;
          iVar7 = GameApp::GetGameWorld(iVar7,0);
          if (iVar7 == 0) goto LAB_000c57b6;
          puVar11 = (undefined4 *)0xffffffff;
          puStack_190 = (undefined4 *)0xffffffff;
          iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
          if (iVar7 != 0) {
            puStack_190 = (undefined4 *)0xffffffff;
            puVar11 = &uStack_1ec;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar11,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
            unaff_d8 = 0x4110000041100000;
            uStack_1b4 = uStack_1ec;
            uStack_1b0 = uStack_1e8;
            uStack_1ac = uStack_1e4;
            uStack_1a8 = uStack_1e0;
            puStack_218 = (undefined4 *)PTR_DAT_0127cacc;
            piStack_21c = (int *)PTR_DAT_0127cae0;
            piStack_228 = (int *)PTR_DAT_0127cc34;
LAB_000c54d2:
            puStack_190 = (undefined4 *)0x1d;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_1b4,*puStack_218);
            if (iVar6 == 1) {
              puStack_190 = (undefined4 *)0x1e;
              puStack_220 = (undefined4 *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_1b4,*piStack_21c);
              if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_224 + 0x60) == 0)) {
                puStack_190 = (undefined4 *)0x1;
                func_0x00e97f1c();
              }
              puStack_190 = (undefined4 *)0x2;
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 == 0) {
                puStack_190 = (undefined4 *)0x3;
                iVar6 = func_0x00e899f0();
              }
              puStack_190 = (undefined4 *)0x4;
              iVar6 = GameApp::GetGameMode(iVar6,0);
              if (iVar6 == 0) {
                puStack_190 = (undefined4 *)0x5;
                iVar6 = func_0x00e899f0();
              }
              puStack_190 = (undefined4 *)0x6;
              iVar6 = GameMode::IsTeamMode(iVar6,0);
              if (iVar6 == 1) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            iVar6 = 0;
            puVar15 = (undefined4 *)0x1;
            uStack_214 = CONCAT44(uStack_1b0,uStack_1b4);
            auVar1._8_4_ = uStack_1ac;
            auVar1._0_8_ = uStack_214;
            auVar1._12_4_ = uStack_1a8;
            puVar17 = (undefined4 *)0xffffffff;
            uStack_20c = auVar1._8_8_;
            puStack_190 = (undefined4 *)0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar7 != 0) {
              puStack_190 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_19c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_190 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_198)(uStack_19c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  puStack_190 = puVar17;
  func_0x00e899f0();
LAB_000c57cc:
  puStack_190 = param_1;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  puStack_190 = (undefined4 *)0xffffffff;
  iVar6 = func_0x00085808(iVar6);
  iStack_280 = (int)puVar15 - 0x7a;
  uStack_274 = 0xc57eb;
  puStack_27c = puVar11;
  piStack_278 = aiStack_108;
  if (*(int *)(iVar6 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar6 + 0x104),0);
  }
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 == 0) {
    return 0;
  }
  puStack_284 = puStack_27c;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = 0;
    uStack_28c = unaff_d8;
    puStack_27c = (undefined4 *)((uint)puVar17 >> 3);
    do {
      func_0x00e97d5c(&uStack_294,0x14);
      iVar14 = (*(code *)*puStack_290)(uStack_294);
      if (iVar14 <= iVar7) {
        return iVar14;
      }
      if (*(int *)(iVar6 + 8) == 0) break;
      func_0x00e97d5c(&uStack_294,0x1f);
      iVar14 = (*(code *)*puStack_290)(uStack_294,iVar7);
      if (iVar14 == 0) break;
      iVar14 = UnityEngine.GameObject::get_active(iVar14,0);
      if (iVar14 != 0) {
        uVar4 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar6 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_294,0x1f);
        uVar8 = (*(code *)*puStack_290)(uStack_294,iVar7);
        uVar21 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar8,uVar8),2,0x20);
        if (*(float *)(iVar6 + 0x14) < (float)uVar21) {
          if (*(int *)(iVar6 + 8) == 0) break;
          func_0x00e97d5c(&uStack_294,0x1f);
          iVar14 = (*(code *)*puStack_290)(uStack_294,iVar7);
          if (iVar14 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar14,0,0);
        }
      }
      iVar7 = iVar7 + 1;
    } while (*(int *)(iVar6 + 8) != 0);
    iVar6 = func_0x00e899f0();
  }
  return iVar6;
code_r0x000c5540:
  puVar13 = puStack_220;
  if (puStack_220 == (undefined4 *)0x0) {
    puStack_190 = (undefined4 *)0x7;
    func_0x00e899f0();
    puVar13 = extraout_r1_02;
  }
  uStack_22c = *(uint *)(iStack_238 + 0x3c);
  puStack_190 = (undefined4 *)0x8;
  uVar4 = Player::GetUserID(puVar13,0);
  uVar20 = uStack_22c;
  if (uStack_22c == 0) {
    puStack_190 = (undefined4 *)0x9;
    func_0x00e899f0(9,uVar4);
    uVar4 = extraout_r1_03;
    uVar20 = extraout_r2_00;
  }
  puStack_190 = (undefined4 *)0xa;
  iVar6 = GameWorld::GetRemotePlayerByUserID(uVar20,uVar4,0);
  if (iVar6 != 0) {
    puStack_190 = (undefined4 *)0xb;
    iVar6 = Player::IsSameTeam(iVar6,*(undefined4 *)(iStack_238 + 0x40),0);
    if (iVar6 == 0) {
LAB_000c5586:
      puVar13 = puStack_220;
      if (puStack_220 == (undefined4 *)0x0) {
        puStack_190 = (undefined4 *)0xc;
        func_0x00e899f0();
        puVar13 = extraout_r1_00;
      }
      puStack_190 = (undefined4 *)0xd;
      iVar6 = Player::GetTransform(puVar13,0);
      if (iVar6 == 0) {
        puStack_190 = (undefined4 *)0xe;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      puStack_190 = (undefined4 *)0xf;
      UnityEngine.Transform::get_position(&uStack_1f8,iVar6,0);
      puStack_190 = (undefined4 *)0x10;
      puStack_270 = puStack_1f0;
      puStack_26c = puStack_244;
      puStack_268 = puStack_250;
      iStack_264 = iStack_24c;
      uStack_260 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_204,0,uStack_1f8,uStack_1f4);
      uStack_1b8 = uStack_1fc;
      uStack_1c0 = uStack_204;
      uStack_1bc = uStack_200;
      puStack_190 = (undefined4 *)0x11;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_1c0,0);
      if (fVar12 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iStack_238 + 0x88));
        puStack_190 = (undefined4 *)0x12;
        uStack_22c = Player::GetUserID(puStack_220,0);
        puStack_190 = (undefined4 *)0x13;
        func_0x00e97d5c(&uStack_1a4,6,iStack_238);
        puStack_190 = (undefined4 *)0x14;
        puStack_230 = (undefined4 *)(*(code *)*puStack_1a0)(uStack_1a4);
        puStack_190 = (undefined4 *)0x15;
        puStack_220 = (undefined4 *)func_0x00e919f4(*piStack_228);
        uVar21 = FPToFixed(unaff_d9,0,0,3,0x20);
        puStack_190 = (undefined4 *)0x16;
        puStack_270 = (undefined4 *)((uint)puStack_230 & 0xff);
        puStack_26c = (undefined4 *)0x0;
        PlayerHitPlayerRequest::_ctor(puStack_220,(int)uVar21,uStack_22c,0);
        if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0)) {
          puStack_190 = (undefined4 *)0x17;
          func_0x00e97f1c();
        }
        puStack_190 = (undefined4 *)0x18;
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 == 0) {
          puStack_190 = (undefined4 *)0x19;
          iVar6 = func_0x00e899f0();
        }
        puStack_190 = (undefined4 *)0x1a;
        iVar6 = GameApp::GetNetworkManager(iVar6,0);
        if (iVar6 == 0) {
          puStack_190 = (undefined4 *)0x1b;
          iVar6 = func_0x00e899f0();
        }
        puStack_190 = (undefined4 *)0x1c;
        NetworkManager::SendRequest(iVar6,puStack_220,0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__DamageBoothByArmor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc0ac0

int PlasmaNeo::DamageBoothByArmor(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  undefined4 *puVar13;
  uint extraout_r2_00;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar21;
  undefined4 extraout_s3;
  undefined8 uVar22;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar23;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined8 uStack_22c;
  undefined4 *puStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  int *piStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  int iStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  uint uStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 *puStack_1c0;
  int *piStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined1 auStack_134 [4];
  undefined4 *puStack_130;
  undefined *puStack_11c;
  int iStack_118;
  int *piStack_114;
  int iStack_110;
  undefined1 *puStack_10c;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int aiStack_a8 [3];
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined8 uStack_60;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar5 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar5 != 0) {
      iVar5 = PlayerSkill::GetSkill(iVar5,0x13,0);
      uVar23 = FloatVectorAdd(CONCAT44(iVar5,iVar5),0x3f8000003f800000,2);
      uVar23 = FloatVectorMult(unaff_d8,uVar23,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar23;
      return iVar5;
    }
  }
  uVar23 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar23 >> 0x20);
  uVar6 = Weapon::GetDamageAfterBoothByArmor((int)uVar23,iVar5,0);
  if (iVar5 != 0) {
    uVar7 = PlayerSkill::GetSkill(iVar5,0x13,0);
    uVar23 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f8000003f800000,2);
    uVar23 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar23,2,0x20);
    return (int)uVar23;
  }
  iVar5 = func_0x00e899f0();
  piVar9 = (int *)&uStack_60;
  uStack_60 = unaff_d8;
  if (*(int *)(iVar5 + 0x10c) != 0) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar8 = (*(code *)*puStack_64)(uStack_68);
    fVar12 = fRam000c4d9c;
    if (0 < iVar8) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fRam000c4d9c);
      iVar14 = iVar8;
      do {
        unaff_r11 = &uStack_68;
        piVar9 = (int *)UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar5 + 0x10c) == 0) goto LAB_000c4d98;
        iVar14 = iVar14 + -1;
        func_0x00e97d5c(unaff_r11,0x1f);
        iVar8 = (*(code *)*puStack_64)(uStack_68,iVar14);
        if (iVar8 == 0) goto LAB_000c4d98;
        uVar23 = FloatVectorSub(CONCAT44(piVar9,piVar9),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x18)),2,0x20);
        if (fVar12 < (float)uVar23) {
          if (*(int *)(iVar5 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_64)(uStack_68,iVar14);
          if (iVar8 == 0) goto LAB_000c4d98;
          uStack_84 = *(undefined4 *)(iVar8 + 8);
          uVar18 = *(undefined4 *)(iVar8 + 0xc);
          uVar19 = *(undefined4 *)(iVar8 + 0x10);
          uVar6 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          unaff_r11 = (undefined4 *)UnityEngine.Random::Range(0,0xffffffff,1,0);
          uVar7 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          uStack_70 = 0;
          uVar23 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          puStack_74 = (undefined4 *)0x0;
          uVar21 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
          uStack_6c = 0;
          uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          aiStack_a8[2] = 0;
          UnityEngine.Vector3::_ctor(&puStack_74,(int)uVar23,(int)uVar21,(int)uVar22);
          puStack_9c = puStack_74;
          uStack_98 = uStack_70;
          uStack_94 = uStack_6c;
          uStack_90 = 0;
          aiStack_a8[2] = uVar19;
          UnityEngine.Vector3::op_Addition(&uStack_80,0,uStack_84,uVar18);
          uVar7 = uStack_78;
          piVar4 = piStack_7c;
          uVar6 = uStack_80;
          piVar9 = (int *)0x0;
          if (*(int *)(iVar5 + 0x10c) == 0) goto LAB_000c4d98;
          unaff_r11 = &uStack_68;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_64)(uStack_68,iVar14);
          iVar8 = extraout_r2;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
            iVar8 = *(int *)(iVar5 + 0x10c);
          }
          piVar9 = piVar4;
          if (iVar10 == 0 || iVar8 == 0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x88));
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_64)(uStack_68,iVar14);
          if (iVar8 == 0) goto LAB_000c4d98;
          uVar23 = FPToFixed(unaff_d9,0,0,3,0x20);
          puStack_9c = *(undefined4 **)(iVar8 + 0x1c);
          aiStack_a8[2] = (int)uVar23;
          ExplodeAtPoint(aiStack_a8[2],iVar5,uVar6,piVar4,uVar7);
          if (*(int *)(iVar5 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_64)(uStack_68,iVar14);
          uVar6 = UnityEngine.Time::get_time(0,0);
          piVar9 = (int *)0x0;
          if (iVar8 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar8 + 0x18) = uVar6;
          piVar9 = (int *)UnityEngine.Time::get_time(uVar6,0,0);
          if (*(int *)(iVar5 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_64)(uStack_68,iVar14);
          if (iVar8 == 0) goto LAB_000c4d98;
          uVar23 = FloatVectorSub(CONCAT44(piVar9,piVar9),
                                  CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x14)),2,0x20);
          if (*(float *)(iVar5 + 0x90) < (float)uVar23) {
            if (*(int *)(iVar5 + 0x10c) == 0) goto LAB_000c4d98;
            func_0x00e97d5c(unaff_r11,0x1e);
            iVar8 = (*(code *)*puStack_64)(uStack_68,iVar14);
          }
        }
      } while (0 < iVar14);
    }
    return iVar8;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar3 = cRam0141cab0;
  iStack_1d8 = *piVar9;
  puVar13 = (undefined4 *)piVar9[1];
  iVar5 = piVar9[2];
  aiStack_a8[0] = piVar9[4];
  aiStack_a8[1] = 0xc4d9d;
  puStack_10c = (undefined1 *)&puStack_210;
  iStack_118 = iRam000c57ec + 0xc4dde;
  puStack_11c = PTR____gxx_personality_sj0_0127c070;
  iStack_110 = (uRam000c57f0 | 1) + 0xc4dfa;
  puStack_1e4 = extraout_r1;
  piStack_114 = aiStack_a8;
  uStack_100 = unaff_d8;
  uStack_f8 = unaff_d9;
  __Unwind_SjLj_Register(auStack_134);
  puVar11 = puStack_9c;
  if (cVar3 == '\0') {
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    puStack_130 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cab0 = '\x01';
  }
  puVar16 = (undefined4 *)0xffffffff;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_15c = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  puStack_130 = (undefined4 *)0xffffffff;
  iStack_1dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  puStack_130 = (undefined4 *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
            (iStack_1dc,*(undefined4 *)PTR_DAT_0127d274);
  puVar15 = (undefined4 *)0x141cab0;
  if ((int)puVar11 < 3) {
    iVar8 = *(int *)(iStack_1d8 + 0x108);
    puStack_130 = (undefined4 *)0xffffffff;
    UnityEngine.Vector3::get_one(&puStack_16c,0,0);
    puStack_130 = (undefined4 *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&iStack_17c,0,0);
    unaff_r11 = puVar13;
    if (iVar8 != 0) {
      puStack_130 = (undefined4 *)0xffffffff;
      puStack_210 = puStack_16c;
      puStack_20c = puStack_168;
      puStack_208 = puStack_164;
      iStack_204 = iStack_17c;
      uStack_200 = uStack_178;
      uStack_1fc = uStack_174;
      uStack_1f8 = uStack_170;
      uStack_1f4 = 0;
      ObjectPool::CreateObject(iVar8,puStack_1e4,puVar13,iVar5);
      puVar11 = puStack_168;
      puVar15 = puStack_164;
      puVar16 = puStack_16c;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    puStack_130 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puVar17 = puVar16;
LAB_000c57c0:
    puStack_130 = puVar11;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iStack_1d8 + 0x40) == 0) goto LAB_000c57b6;
    puVar17 = (undefined4 *)0xffffffff;
    puStack_130 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_13c,4);
    puStack_130 = (undefined4 *)0xffffffff;
    puVar16 = (undefined4 *)(*(code *)*puStack_138)(uStack_13c);
    puStack_130 = (undefined4 *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_130 = (undefined4 *)0xffffffff;
    puVar15 = (undefined4 *)0x0;
    DamageProperty::_ctor(puVar11,0);
    unaff_r11 = puVar16;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[5] = aiStack_a8[2];
      puStack_130 = (undefined4 *)0xffffffff;
      iVar8 = UnityEngine.Random::Range(0,0,100,0);
      puVar2 = PTR_DAT_0127cc1c;
      piStack_1c8 = (int *)PTR_DAT_0127cc1c;
      puVar15 = (undefined4 *)(uint)(iVar8 < 0x28);
      *(bool *)(puVar11 + 10) = iVar8 < 0x28;
      puVar11[7] = puStack_1e4;
      puVar11[8] = puVar13;
      puVar11[9] = iVar5;
      *(char *)((int)puVar11 + 0x29) = (char)puVar16;
      puVar11[6] = 7;
      iVar8 = *(int *)puVar2;
      puStack_1d0 = puVar11;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        puStack_130 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar8 = *piStack_1c8;
      }
      unaff_r11 = (undefined4 *)0xffffffff;
      puStack_130 = (undefined4 *)0xffffffff;
      puStack_20c = (undefined4 *)
                    (1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0x40) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
      puStack_210 = (undefined4 *)0x40400000;
      puStack_208 = (undefined4 *)0x0;
      puStack_1f0 = puVar13;
      iStack_1ec = iVar5;
      puVar13 = (undefined4 *)UnityEngine.Physics::OverlapSphere(0,puStack_1e4,puVar13,iVar5);
      puVar17 = puVar16;
      if (puVar13 == (undefined4 *)0x0) goto LAB_000c57cc;
      puStack_1b8 = puVar13 + 4;
      uStack_1cc = (uint)puVar16 ^ 1;
      piStack_1bc = (int *)PTR_DAT_0127cac4;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127cf98;
      piStack_1c4 = (int *)PTR_DAT_0127cb14;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127d268;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127d374;
      iVar5 = iStack_1dc;
      puStack_1e8 = puVar16;
      for (uVar20 = 0; (int)uVar20 < (int)puVar13[3]; uVar20 = uVar20 + 1) {
        if ((uint)puVar13[3] <= uVar20) {
          puStack_130 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_130 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        puVar11 = (undefined4 *)puStack_1b8[uVar20];
        if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) && (*(int *)(*piStack_1bc + 0x60) == 0)) {
          puStack_130 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_130 = (undefined4 *)0xffffffff;
        puVar16 = (undefined4 *)Enemy::GetEnemyByCollider(0,puVar11,0);
        puVar15 = puVar13;
        if (puVar16 == (undefined4 *)0x0) goto LAB_000c57b6;
        puStack_130 = (undefined4 *)0xffffffff;
        iVar8 = UnityEngine.Object::get_name(puVar16,0);
        if (iVar8 == 0) goto LAB_000c57b6;
        puStack_130 = (undefined4 *)0xffffffff;
        iVar8 = System.String::StartsWith(iVar8,*puStack_1c0,0);
        if (iVar8 == 1) {
          if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c4 + 0x60) == 0)) {
            puStack_130 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_130 = (undefined4 *)0xffffffff;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) goto LAB_000c57b6;
          puStack_130 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)GameApp::GetGameWorld(iVar8,0);
          puStack_130 = (undefined4 *)0xffffffff;
          uVar6 = UnityEngine.Object::get_name(puVar16,0);
          if (puVar11 == (undefined4 *)0x0) goto LAB_000c57b6;
          puStack_130 = (undefined4 *)0xffffffff;
          puVar16 = (undefined4 *)GameWorld::GetEnemyByID(puVar11,uVar6,0);
          if (iVar5 == 0) goto LAB_000c57b6;
          puStack_130 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_13c,8,iVar5);
          puStack_130 = (undefined4 *)0xffffffff;
          iVar8 = (*(code *)*puStack_138)(uStack_13c,puVar16);
          if (iVar8 == 0) {
            if (puVar16 == (undefined4 *)0x0) goto LAB_000c57b6;
            puStack_130 = (undefined4 *)0xffffffff;
            Enemy::HitEnemy(puVar16,puStack_1d0,0);
            puStack_130 = (undefined4 *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar5,puVar16,*puStack_1d4);
          }
        }
        else {
          puStack_130 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)UnityEngine.GameObject::get_layer(puVar16,0);
          iVar8 = *piStack_1c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            puStack_130 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar8 = *piStack_1c8;
          }
          if (puVar11 == *(undefined4 **)(*(int *)(iVar8 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c4 + 0x60) == 0))
            {
              puStack_130 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_130 = (undefined4 *)0xffffffff;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) goto LAB_000c57b6;
            puStack_130 = (undefined4 *)0xffffffff;
            iVar8 = GameApp::GetGameMode(iVar8,0);
            if (iVar8 == 0) goto LAB_000c57b6;
            puStack_130 = (undefined4 *)0xffffffff;
            iVar8 = GameMode::get_ModePlay(iVar8,0);
            if (iVar8 == 9 && uStack_1cc == 0) {
              puStack_130 = (undefined4 *)0xffffffff;
              uVar6 = UnityEngine.Object::get_name(puVar16,0);
              puStack_130 = (undefined4 *)0xffffffff;
              uVar6 = CMIGift::GetIdByName(0,uVar6,0);
              uVar7 = *(undefined4 *)(iStack_1d8 + 0x80);
              puStack_130 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_13c,6);
              puStack_130 = (undefined4 *)0xffffffff;
              puVar11 = (undefined4 *)(*(code *)*puStack_138)(uStack_13c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,3,0x20);
              puStack_130 = (undefined4 *)0xffffffff;
              puVar16 = (undefined4 *)func_0x00e919f4(*puStack_1e0);
              puStack_210 = (undefined4 *)((uint)puVar11 & 0xff);
              puStack_130 = (undefined4 *)0xffffffff;
              puStack_20c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puVar16,(int)unaff_d8,uVar6,0);
              if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1c4 + 0x60) == 0)) {
                puStack_130 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_130 = (undefined4 *)0xffffffff;
              iVar8 = GameApp::GetInstance(0,0);
              iVar5 = iStack_1dc;
              if (iVar8 == 0) goto LAB_000c57b6;
              puStack_130 = (undefined4 *)0xffffffff;
              iVar8 = GameApp::GetNetworkManager(iVar8,0);
              if (iVar8 == 0) goto LAB_000c57b6;
              puStack_130 = (undefined4 *)0xffffffff;
              NetworkManager::SendRequest(iVar8,puVar16,0);
            }
          }
        }
      }
      if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c4 + 0x60) == 0)) {
        puStack_130 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar11 = (undefined4 *)0xffffffff;
      puStack_130 = (undefined4 *)0xffffffff;
      iVar8 = GameApp::GetInstance(0,0);
      puVar17 = puVar16;
      if (iVar8 != 0) {
        puStack_130 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetGameMode(iVar8,0);
        if (iVar8 == 0) goto LAB_000c57b6;
        puStack_130 = (undefined4 *)0xffffffff;
        uVar20 = GameMode::IsVSMode(iVar8,0);
        if ((uVar20 & (uint)puStack_1e8) != 1) {
LAB_000c5792:
          iVar5 = __Unwind_SjLj_Unregister(auStack_134);
          return iVar5;
        }
        if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c4 + 0x60) == 0)) {
          puStack_130 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined4 *)0xffffffff;
        puStack_130 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 != 0) {
          puStack_130 = (undefined4 *)0xffffffff;
          iVar8 = GameApp::GetGameWorld(iVar8,0);
          if (iVar8 == 0) goto LAB_000c57b6;
          puVar11 = (undefined4 *)0xffffffff;
          puStack_130 = (undefined4 *)0xffffffff;
          iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
          if (iVar8 != 0) {
            puStack_130 = (undefined4 *)0xffffffff;
            puVar11 = &uStack_18c;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar11,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
            unaff_d8 = 0x4110000041100000;
            uStack_154 = uStack_18c;
            uStack_150 = uStack_188;
            uStack_14c = uStack_184;
            uStack_148 = uStack_180;
            puStack_1b8 = (undefined4 *)PTR_DAT_0127cacc;
            piStack_1bc = (int *)PTR_DAT_0127cae0;
            piStack_1c8 = (int *)PTR_DAT_0127cc34;
LAB_000c54d2:
            puStack_130 = (undefined4 *)0x1d;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_154,*puStack_1b8);
            if (iVar5 == 1) {
              puStack_130 = (undefined4 *)0x1e;
              puStack_1c0 = (undefined4 *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_154,*piStack_1bc);
              if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1c4 + 0x60) == 0)) {
                puStack_130 = (undefined4 *)0x1;
                func_0x00e97f1c();
              }
              puStack_130 = (undefined4 *)0x2;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                puStack_130 = (undefined4 *)0x3;
                iVar5 = func_0x00e899f0();
              }
              puStack_130 = (undefined4 *)0x4;
              iVar5 = GameApp::GetGameMode(iVar5,0);
              if (iVar5 == 0) {
                puStack_130 = (undefined4 *)0x5;
                iVar5 = func_0x00e899f0();
              }
              puStack_130 = (undefined4 *)0x6;
              iVar5 = GameMode::IsTeamMode(iVar5,0);
              if (iVar5 == 1) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            iVar5 = 0;
            puVar15 = (undefined4 *)0x1;
            uStack_1b4 = CONCAT44(uStack_150,uStack_154);
            auVar1._8_4_ = uStack_14c;
            auVar1._0_8_ = uStack_1b4;
            auVar1._12_4_ = uStack_148;
            puVar17 = (undefined4 *)0xffffffff;
            uStack_1ac = auVar1._8_8_;
            puStack_130 = (undefined4 *)0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar8 != 0) {
              puStack_130 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_13c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_130 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_138)(uStack_13c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  puStack_130 = puVar17;
  func_0x00e899f0();
LAB_000c57cc:
  puStack_130 = unaff_r11;
  func_0x00e899f0();
  puStack_130 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  puStack_130 = (undefined4 *)0xffffffff;
  iVar5 = func_0x00085808(iVar5);
  iStack_220 = (int)puVar15 - 0x7a;
  uStack_214 = 0xc57eb;
  puStack_21c = puVar11;
  piStack_218 = aiStack_a8;
  if (*(int *)(iVar5 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar5 + 0x104),0);
  }
  iVar5 = *(int *)(iVar5 + 0x108);
  if (iVar5 == 0) {
    return 0;
  }
  puStack_224 = puStack_21c;
  if (*(int *)(iVar5 + 8) != 0) {
    iVar8 = 0;
    uStack_22c = unaff_d8;
    puStack_21c = (undefined4 *)((uint)puVar17 >> 3);
    do {
      func_0x00e97d5c(&uStack_234,0x14);
      iVar14 = (*(code *)*puStack_230)(uStack_234);
      if (iVar14 <= iVar8) {
        return iVar14;
      }
      if (*(int *)(iVar5 + 8) == 0) break;
      func_0x00e97d5c(&uStack_234,0x1f);
      iVar14 = (*(code *)*puStack_230)(uStack_234,iVar8);
      if (iVar14 == 0) break;
      iVar14 = UnityEngine.GameObject::get_active(iVar14,0);
      if (iVar14 != 0) {
        uVar6 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar5 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_234,0x1f);
        uVar7 = (*(code *)*puStack_230)(uStack_234,iVar8);
        uVar23 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
        if (*(float *)(iVar5 + 0x14) < (float)uVar23) {
          if (*(int *)(iVar5 + 8) == 0) break;
          func_0x00e97d5c(&uStack_234,0x1f);
          iVar14 = (*(code *)*puStack_230)(uStack_234,iVar8);
          if (iVar14 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar14,0,0);
        }
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(iVar5 + 8) != 0);
    iVar5 = func_0x00e899f0();
  }
  return iVar5;
code_r0x000c5540:
  puVar13 = puStack_1c0;
  if (puStack_1c0 == (undefined4 *)0x0) {
    puStack_130 = (undefined4 *)0x7;
    func_0x00e899f0();
    puVar13 = extraout_r1_02;
  }
  uStack_1cc = *(uint *)(iStack_1d8 + 0x3c);
  puStack_130 = (undefined4 *)0x8;
  uVar6 = Player::GetUserID(puVar13,0);
  uVar20 = uStack_1cc;
  if (uStack_1cc == 0) {
    puStack_130 = (undefined4 *)0x9;
    func_0x00e899f0(9,uVar6);
    uVar6 = extraout_r1_03;
    uVar20 = extraout_r2_00;
  }
  puStack_130 = (undefined4 *)0xa;
  iVar5 = GameWorld::GetRemotePlayerByUserID(uVar20,uVar6,0);
  if (iVar5 != 0) {
    puStack_130 = (undefined4 *)0xb;
    iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)(iStack_1d8 + 0x40),0);
    if (iVar5 == 0) {
LAB_000c5586:
      puVar13 = puStack_1c0;
      if (puStack_1c0 == (undefined4 *)0x0) {
        puStack_130 = (undefined4 *)0xc;
        func_0x00e899f0();
        puVar13 = extraout_r1_00;
      }
      puStack_130 = (undefined4 *)0xd;
      iVar5 = Player::GetTransform(puVar13,0);
      if (iVar5 == 0) {
        puStack_130 = (undefined4 *)0xe;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      puStack_130 = (undefined4 *)0xf;
      UnityEngine.Transform::get_position(&uStack_198,iVar5,0);
      puStack_130 = (undefined4 *)0x10;
      puStack_210 = puStack_190;
      puStack_20c = puStack_1e4;
      puStack_208 = puStack_1f0;
      iStack_204 = iStack_1ec;
      uStack_200 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_1a4,0,uStack_198,uStack_194);
      uStack_158 = uStack_19c;
      uStack_160 = uStack_1a4;
      uStack_15c = uStack_1a0;
      puStack_130 = (undefined4 *)0x11;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_160,0);
      if (fVar12 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iStack_1d8 + 0x88));
        puStack_130 = (undefined4 *)0x12;
        uStack_1cc = Player::GetUserID(puStack_1c0,0);
        puStack_130 = (undefined4 *)0x13;
        func_0x00e97d5c(&uStack_144,6,iStack_1d8);
        puStack_130 = (undefined4 *)0x14;
        puStack_1d0 = (undefined4 *)(*(code *)*puStack_140)(uStack_144);
        puStack_130 = (undefined4 *)0x15;
        puStack_1c0 = (undefined4 *)func_0x00e919f4(*piStack_1c8);
        uVar23 = FPToFixed(unaff_d9,0,0,3,0x20);
        puStack_130 = (undefined4 *)0x16;
        puStack_210 = (undefined4 *)((uint)puStack_1d0 & 0xff);
        puStack_20c = (undefined4 *)0x0;
        PlayerHitPlayerRequest::_ctor(puStack_1c0,(int)uVar23,uStack_1cc,0);
        if (((*(byte *)(*piStack_1c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c4 + 0x60) == 0)) {
          puStack_130 = (undefined4 *)0x17;
          func_0x00e97f1c();
        }
        puStack_130 = (undefined4 *)0x18;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          puStack_130 = (undefined4 *)0x19;
          iVar5 = func_0x00e899f0();
        }
        puStack_130 = (undefined4 *)0x1a;
        iVar5 = GameApp::GetNetworkManager(iVar5,0);
        if (iVar5 == 0) {
          puStack_130 = (undefined4 *)0x1b;
          iVar5 = func_0x00e899f0();
        }
        puStack_130 = (undefined4 *)0x1c;
        NetworkManager::SendRequest(iVar5,puStack_1c0,0);
      }
    }
  }
  goto LAB_000c54d2;
}



// float PlasmaNeo__GetDamageAfterBoothByArmor (PlasmaNeo_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xc0b0c

int PlasmaNeo::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  undefined4 *puVar13;
  uint extraout_r2_00;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar21;
  undefined4 extraout_s3;
  undefined8 uVar22;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar23;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined8 uStack_21c;
  undefined4 *puStack_214;
  int iStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  uint uStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined1 auStack_124 [4];
  undefined4 *puStack_120;
  undefined *puStack_10c;
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int aiStack_98 [3];
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  uVar5 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar6 = PlayerSkill::GetSkill(param_2,0x13,0);
    uVar23 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar23 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar23,2,0x20);
    return (int)uVar23;
  }
  iVar7 = func_0x00e899f0();
  piVar9 = aiStack_98 + 0x12;
  if (*(int *)(iVar7 + 0x10c) != 0) {
    func_0x00e97d5c(&uStack_58,0x14);
    iVar8 = (*(code *)*puStack_54)(uStack_58);
    fVar12 = fRam000c4d9c;
    if (0 < iVar8) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fRam000c4d9c);
      iVar14 = iVar8;
      do {
        unaff_r11 = &uStack_58;
        piVar9 = (int *)UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c4d98;
        iVar14 = iVar14 + -1;
        func_0x00e97d5c(unaff_r11,0x1f);
        iVar8 = (*(code *)*puStack_54)(uStack_58,iVar14);
        if (iVar8 == 0) goto LAB_000c4d98;
        uVar23 = FloatVectorSub(CONCAT44(piVar9,piVar9),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x18)),2,0x20);
        if (fVar12 < (float)uVar23) {
          if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_54)(uStack_58,iVar14);
          if (iVar8 == 0) goto LAB_000c4d98;
          uStack_74 = *(undefined4 *)(iVar8 + 8);
          uVar18 = *(undefined4 *)(iVar8 + 0xc);
          uVar19 = *(undefined4 *)(iVar8 + 0x10);
          uVar5 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          unaff_r11 = (undefined4 *)UnityEngine.Random::Range(0,0xffffffff,1,0);
          uVar6 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          uStack_60 = 0;
          uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          puStack_64 = (undefined4 *)0x0;
          uVar21 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
          uStack_5c = 0;
          uVar22 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          aiStack_98[2] = 0;
          UnityEngine.Vector3::_ctor(&puStack_64,(int)uVar23,(int)uVar21,(int)uVar22);
          puStack_8c = puStack_64;
          uStack_88 = uStack_60;
          uStack_84 = uStack_5c;
          uStack_80 = 0;
          aiStack_98[2] = uVar19;
          UnityEngine.Vector3::op_Addition(&uStack_70,0,uStack_74,uVar18);
          uVar6 = uStack_68;
          piVar4 = piStack_6c;
          uVar5 = uStack_70;
          piVar9 = (int *)0x0;
          if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c4d98;
          unaff_r11 = &uStack_58;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_54)(uStack_58,iVar14);
          iVar8 = extraout_r2;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
            iVar8 = *(int *)(iVar7 + 0x10c);
          }
          piVar9 = piVar4;
          if (iVar10 == 0 || iVar8 == 0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x88));
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_54)(uStack_58,iVar14);
          if (iVar8 == 0) goto LAB_000c4d98;
          uVar23 = FPToFixed(unaff_d9,0,0,3,0x20);
          puStack_8c = *(undefined4 **)(iVar8 + 0x1c);
          aiStack_98[2] = (int)uVar23;
          ExplodeAtPoint(aiStack_98[2],iVar7,uVar5,piVar4,uVar6);
          if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_54)(uStack_58,iVar14);
          uVar5 = UnityEngine.Time::get_time(0,0);
          piVar9 = (int *)0x0;
          if (iVar8 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar8 + 0x18) = uVar5;
          piVar9 = (int *)UnityEngine.Time::get_time(uVar5,0,0);
          if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar8 = (*(code *)*puStack_54)(uStack_58,iVar14);
          if (iVar8 == 0) goto LAB_000c4d98;
          uVar23 = FloatVectorSub(CONCAT44(piVar9,piVar9),
                                  CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x14)),2,0x20);
          if (*(float *)(iVar7 + 0x90) < (float)uVar23) {
            if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c4d98;
            func_0x00e97d5c(unaff_r11,0x1e);
            iVar8 = (*(code *)*puStack_54)(uStack_58,iVar14);
          }
        }
      } while (0 < iVar14);
    }
    return iVar8;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar3 = cRam0141cab0;
  iStack_1c8 = *piVar9;
  puVar13 = (undefined4 *)piVar9[1];
  iVar7 = piVar9[2];
  aiStack_98[0] = piVar9[4];
  aiStack_98[1] = 0xc4d9d;
  puStack_fc = (undefined1 *)&puStack_200;
  iStack_108 = iRam000c57ec + 0xc4dde;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  iStack_100 = (uRam000c57f0 | 1) + 0xc4dfa;
  puStack_1d4 = extraout_r1;
  piStack_104 = aiStack_98;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  __Unwind_SjLj_Register(auStack_124);
  puVar11 = puStack_8c;
  if (cVar3 == '\0') {
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_120 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
    cRam0141cab0 = '\x01';
  }
  puVar16 = (undefined4 *)0xffffffff;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_14c = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  puStack_120 = (undefined4 *)0xffffffff;
  iStack_1cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  puStack_120 = (undefined4 *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
            (iStack_1cc,*(undefined4 *)PTR_DAT_0127d274);
  puVar15 = (undefined4 *)0x141cab0;
  if ((int)puVar11 < 3) {
    iVar8 = *(int *)(iStack_1c8 + 0x108);
    puStack_120 = (undefined4 *)0xffffffff;
    UnityEngine.Vector3::get_one(&puStack_15c,0,0);
    puStack_120 = (undefined4 *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&iStack_16c,0,0);
    unaff_r11 = puVar13;
    if (iVar8 != 0) {
      puStack_120 = (undefined4 *)0xffffffff;
      puStack_200 = puStack_15c;
      puStack_1fc = puStack_158;
      puStack_1f8 = puStack_154;
      iStack_1f4 = iStack_16c;
      uStack_1f0 = uStack_168;
      uStack_1ec = uStack_164;
      uStack_1e8 = uStack_160;
      uStack_1e4 = 0;
      ObjectPool::CreateObject(iVar8,puStack_1d4,puVar13,iVar7);
      puVar11 = puStack_158;
      puVar15 = puStack_154;
      puVar16 = puStack_15c;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    puStack_120 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puVar17 = puVar16;
LAB_000c57c0:
    puStack_120 = puVar11;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iStack_1c8 + 0x40) == 0) goto LAB_000c57b6;
    puVar17 = (undefined4 *)0xffffffff;
    puStack_120 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_12c,4);
    puStack_120 = (undefined4 *)0xffffffff;
    puVar16 = (undefined4 *)(*(code *)*puStack_128)(uStack_12c);
    puStack_120 = (undefined4 *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_120 = (undefined4 *)0xffffffff;
    puVar15 = (undefined4 *)0x0;
    DamageProperty::_ctor(puVar11,0);
    unaff_r11 = puVar16;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[5] = aiStack_98[2];
      puStack_120 = (undefined4 *)0xffffffff;
      iVar8 = UnityEngine.Random::Range(0,0,100,0);
      puVar2 = PTR_DAT_0127cc1c;
      piStack_1b8 = (int *)PTR_DAT_0127cc1c;
      puVar15 = (undefined4 *)(uint)(iVar8 < 0x28);
      *(bool *)(puVar11 + 10) = iVar8 < 0x28;
      puVar11[7] = puStack_1d4;
      puVar11[8] = puVar13;
      puVar11[9] = iVar7;
      *(char *)((int)puVar11 + 0x29) = (char)puVar16;
      puVar11[6] = 7;
      iVar8 = *(int *)puVar2;
      puStack_1c0 = puVar11;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        puStack_120 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar8 = *piStack_1b8;
      }
      unaff_r11 = (undefined4 *)0xffffffff;
      puStack_120 = (undefined4 *)0xffffffff;
      puStack_1fc = (undefined4 *)
                    (1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0x40) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
      puStack_200 = (undefined4 *)0x40400000;
      puStack_1f8 = (undefined4 *)0x0;
      puStack_1e0 = puVar13;
      iStack_1dc = iVar7;
      puVar13 = (undefined4 *)UnityEngine.Physics::OverlapSphere(0,puStack_1d4,puVar13,iVar7);
      puVar17 = puVar16;
      if (puVar13 == (undefined4 *)0x0) goto LAB_000c57cc;
      puStack_1a8 = puVar13 + 4;
      uStack_1bc = (uint)puVar16 ^ 1;
      piStack_1ac = (int *)PTR_DAT_0127cac4;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127cf98;
      piStack_1b4 = (int *)PTR_DAT_0127cb14;
      puStack_1c4 = (undefined4 *)PTR_DAT_0127d268;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127d374;
      iVar7 = iStack_1cc;
      puStack_1d8 = puVar16;
      for (uVar20 = 0; (int)uVar20 < (int)puVar13[3]; uVar20 = uVar20 + 1) {
        if ((uint)puVar13[3] <= uVar20) {
          puStack_120 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_120 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        puVar11 = (undefined4 *)puStack_1a8[uVar20];
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          puStack_120 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_120 = (undefined4 *)0xffffffff;
        puVar16 = (undefined4 *)Enemy::GetEnemyByCollider(0,puVar11,0);
        puVar15 = puVar13;
        if (puVar16 == (undefined4 *)0x0) goto LAB_000c57b6;
        puStack_120 = (undefined4 *)0xffffffff;
        iVar8 = UnityEngine.Object::get_name(puVar16,0);
        if (iVar8 == 0) goto LAB_000c57b6;
        puStack_120 = (undefined4 *)0xffffffff;
        iVar8 = System.String::StartsWith(iVar8,*puStack_1b0,0);
        if (iVar8 == 1) {
          if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b4 + 0x60) == 0)) {
            puStack_120 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_120 = (undefined4 *)0xffffffff;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) goto LAB_000c57b6;
          puStack_120 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)GameApp::GetGameWorld(iVar8,0);
          puStack_120 = (undefined4 *)0xffffffff;
          uVar5 = UnityEngine.Object::get_name(puVar16,0);
          if (puVar11 == (undefined4 *)0x0) goto LAB_000c57b6;
          puStack_120 = (undefined4 *)0xffffffff;
          puVar16 = (undefined4 *)GameWorld::GetEnemyByID(puVar11,uVar5,0);
          if (iVar7 == 0) goto LAB_000c57b6;
          puStack_120 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_12c,8,iVar7);
          puStack_120 = (undefined4 *)0xffffffff;
          iVar8 = (*(code *)*puStack_128)(uStack_12c,puVar16);
          if (iVar8 == 0) {
            if (puVar16 == (undefined4 *)0x0) goto LAB_000c57b6;
            puStack_120 = (undefined4 *)0xffffffff;
            Enemy::HitEnemy(puVar16,puStack_1c0,0);
            puStack_120 = (undefined4 *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar7,puVar16,*puStack_1c4);
          }
        }
        else {
          puStack_120 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)UnityEngine.GameObject::get_layer(puVar16,0);
          iVar8 = *piStack_1b8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            puStack_120 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar8 = *piStack_1b8;
          }
          if (puVar11 == *(undefined4 **)(*(int *)(iVar8 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b4 + 0x60) == 0))
            {
              puStack_120 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_120 = (undefined4 *)0xffffffff;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) goto LAB_000c57b6;
            puStack_120 = (undefined4 *)0xffffffff;
            iVar8 = GameApp::GetGameMode(iVar8,0);
            if (iVar8 == 0) goto LAB_000c57b6;
            puStack_120 = (undefined4 *)0xffffffff;
            iVar8 = GameMode::get_ModePlay(iVar8,0);
            if (iVar8 == 9 && uStack_1bc == 0) {
              puStack_120 = (undefined4 *)0xffffffff;
              uVar5 = UnityEngine.Object::get_name(puVar16,0);
              puStack_120 = (undefined4 *)0xffffffff;
              uVar5 = CMIGift::GetIdByName(0,uVar5,0);
              uVar6 = *(undefined4 *)(iStack_1c8 + 0x80);
              puStack_120 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_12c,6);
              puStack_120 = (undefined4 *)0xffffffff;
              puVar11 = (undefined4 *)(*(code *)*puStack_128)(uStack_12c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,3,0x20);
              puStack_120 = (undefined4 *)0xffffffff;
              puVar16 = (undefined4 *)func_0x00e919f4(*puStack_1d0);
              puStack_200 = (undefined4 *)((uint)puVar11 & 0xff);
              puStack_120 = (undefined4 *)0xffffffff;
              puStack_1fc = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puVar16,(int)unaff_d8,uVar5,0);
              if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1b4 + 0x60) == 0)) {
                puStack_120 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_120 = (undefined4 *)0xffffffff;
              iVar8 = GameApp::GetInstance(0,0);
              iVar7 = iStack_1cc;
              if (iVar8 == 0) goto LAB_000c57b6;
              puStack_120 = (undefined4 *)0xffffffff;
              iVar8 = GameApp::GetNetworkManager(iVar8,0);
              if (iVar8 == 0) goto LAB_000c57b6;
              puStack_120 = (undefined4 *)0xffffffff;
              NetworkManager::SendRequest(iVar8,puVar16,0);
            }
          }
        }
      }
      if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b4 + 0x60) == 0)) {
        puStack_120 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar11 = (undefined4 *)0xffffffff;
      puStack_120 = (undefined4 *)0xffffffff;
      iVar8 = GameApp::GetInstance(0,0);
      puVar17 = puVar16;
      if (iVar8 != 0) {
        puStack_120 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetGameMode(iVar8,0);
        if (iVar8 == 0) goto LAB_000c57b6;
        puStack_120 = (undefined4 *)0xffffffff;
        uVar20 = GameMode::IsVSMode(iVar8,0);
        if ((uVar20 & (uint)puStack_1d8) != 1) {
LAB_000c5792:
          iVar7 = __Unwind_SjLj_Unregister(auStack_124);
          return iVar7;
        }
        if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b4 + 0x60) == 0)) {
          puStack_120 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined4 *)0xffffffff;
        puStack_120 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 != 0) {
          puStack_120 = (undefined4 *)0xffffffff;
          iVar8 = GameApp::GetGameWorld(iVar8,0);
          if (iVar8 == 0) goto LAB_000c57b6;
          puVar11 = (undefined4 *)0xffffffff;
          puStack_120 = (undefined4 *)0xffffffff;
          iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
          if (iVar8 != 0) {
            puStack_120 = (undefined4 *)0xffffffff;
            puVar11 = &uStack_17c;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar11,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
            unaff_d8 = 0x4110000041100000;
            uStack_144 = uStack_17c;
            uStack_140 = uStack_178;
            uStack_13c = uStack_174;
            uStack_138 = uStack_170;
            puStack_1a8 = (undefined4 *)PTR_DAT_0127cacc;
            piStack_1ac = (int *)PTR_DAT_0127cae0;
            piStack_1b8 = (int *)PTR_DAT_0127cc34;
LAB_000c54d2:
            puStack_120 = (undefined4 *)0x1d;
            iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_144,*puStack_1a8);
            if (iVar7 == 1) {
              puStack_120 = (undefined4 *)0x1e;
              puStack_1b0 = (undefined4 *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_144,*piStack_1ac);
              if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1b4 + 0x60) == 0)) {
                puStack_120 = (undefined4 *)0x1;
                func_0x00e97f1c();
              }
              puStack_120 = (undefined4 *)0x2;
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) {
                puStack_120 = (undefined4 *)0x3;
                iVar7 = func_0x00e899f0();
              }
              puStack_120 = (undefined4 *)0x4;
              iVar7 = GameApp::GetGameMode(iVar7,0);
              if (iVar7 == 0) {
                puStack_120 = (undefined4 *)0x5;
                iVar7 = func_0x00e899f0();
              }
              puStack_120 = (undefined4 *)0x6;
              iVar7 = GameMode::IsTeamMode(iVar7,0);
              if (iVar7 == 1) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            iVar7 = 0;
            puVar15 = (undefined4 *)0x1;
            uStack_1a4 = CONCAT44(uStack_140,uStack_144);
            auVar1._8_4_ = uStack_13c;
            auVar1._0_8_ = uStack_1a4;
            auVar1._12_4_ = uStack_138;
            puVar17 = (undefined4 *)0xffffffff;
            uStack_19c = auVar1._8_8_;
            puStack_120 = (undefined4 *)0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar8 != 0) {
              puStack_120 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_120 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_128)(uStack_12c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  puStack_120 = puVar17;
  func_0x00e899f0();
LAB_000c57cc:
  puStack_120 = unaff_r11;
  func_0x00e899f0();
  puStack_120 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  puStack_120 = (undefined4 *)0xffffffff;
  iVar7 = func_0x00085808(iVar7);
  iStack_210 = (int)puVar15 - 0x7a;
  uStack_204 = 0xc57eb;
  puStack_20c = puVar11;
  piStack_208 = aiStack_98;
  if (*(int *)(iVar7 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar7 + 0x104),0);
  }
  iVar7 = *(int *)(iVar7 + 0x108);
  if (iVar7 == 0) {
    return 0;
  }
  puStack_214 = puStack_20c;
  if (*(int *)(iVar7 + 8) != 0) {
    iVar8 = 0;
    uStack_21c = unaff_d8;
    puStack_20c = (undefined4 *)((uint)puVar17 >> 3);
    do {
      func_0x00e97d5c(&uStack_224,0x14);
      iVar14 = (*(code *)*puStack_220)(uStack_224);
      if (iVar14 <= iVar8) {
        return iVar14;
      }
      if (*(int *)(iVar7 + 8) == 0) break;
      func_0x00e97d5c(&uStack_224,0x1f);
      iVar14 = (*(code *)*puStack_220)(uStack_224,iVar8);
      if (iVar14 == 0) break;
      iVar14 = UnityEngine.GameObject::get_active(iVar14,0);
      if (iVar14 != 0) {
        uVar5 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar7 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_224,0x1f);
        uVar6 = (*(code *)*puStack_220)(uStack_224,iVar8);
        uVar23 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
        if (*(float *)(iVar7 + 0x14) < (float)uVar23) {
          if (*(int *)(iVar7 + 8) == 0) break;
          func_0x00e97d5c(&uStack_224,0x1f);
          iVar14 = (*(code *)*puStack_220)(uStack_224,iVar8);
          if (iVar14 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar14,0,0);
        }
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(iVar7 + 8) != 0);
    iVar7 = func_0x00e899f0();
  }
  return iVar7;
code_r0x000c5540:
  puVar13 = puStack_1b0;
  if (puStack_1b0 == (undefined4 *)0x0) {
    puStack_120 = (undefined4 *)0x7;
    func_0x00e899f0();
    puVar13 = extraout_r1_02;
  }
  uStack_1bc = *(uint *)(iStack_1c8 + 0x3c);
  puStack_120 = (undefined4 *)0x8;
  uVar5 = Player::GetUserID(puVar13,0);
  uVar20 = uStack_1bc;
  if (uStack_1bc == 0) {
    puStack_120 = (undefined4 *)0x9;
    func_0x00e899f0(9,uVar5);
    uVar5 = extraout_r1_03;
    uVar20 = extraout_r2_00;
  }
  puStack_120 = (undefined4 *)0xa;
  iVar7 = GameWorld::GetRemotePlayerByUserID(uVar20,uVar5,0);
  if (iVar7 != 0) {
    puStack_120 = (undefined4 *)0xb;
    iVar7 = Player::IsSameTeam(iVar7,*(undefined4 *)(iStack_1c8 + 0x40),0);
    if (iVar7 == 0) {
LAB_000c5586:
      puVar13 = puStack_1b0;
      if (puStack_1b0 == (undefined4 *)0x0) {
        puStack_120 = (undefined4 *)0xc;
        func_0x00e899f0();
        puVar13 = extraout_r1_00;
      }
      puStack_120 = (undefined4 *)0xd;
      iVar7 = Player::GetTransform(puVar13,0);
      if (iVar7 == 0) {
        puStack_120 = (undefined4 *)0xe;
        func_0x00e899f0();
        iVar7 = extraout_r1_01;
      }
      puStack_120 = (undefined4 *)0xf;
      UnityEngine.Transform::get_position(&uStack_188,iVar7,0);
      puStack_120 = (undefined4 *)0x10;
      puStack_200 = puStack_180;
      puStack_1fc = puStack_1d4;
      puStack_1f8 = puStack_1e0;
      iStack_1f4 = iStack_1dc;
      uStack_1f0 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_194,0,uStack_188,uStack_184);
      uStack_148 = uStack_18c;
      uStack_150 = uStack_194;
      uStack_14c = uStack_190;
      puStack_120 = (undefined4 *)0x11;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_150,0);
      if (fVar12 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iStack_1c8 + 0x88));
        puStack_120 = (undefined4 *)0x12;
        uStack_1bc = Player::GetUserID(puStack_1b0,0);
        puStack_120 = (undefined4 *)0x13;
        func_0x00e97d5c(&uStack_134,6,iStack_1c8);
        puStack_120 = (undefined4 *)0x14;
        puStack_1c0 = (undefined4 *)(*(code *)*puStack_130)(uStack_134);
        puStack_120 = (undefined4 *)0x15;
        puStack_1b0 = (undefined4 *)func_0x00e919f4(*piStack_1b8);
        uVar23 = FPToFixed(unaff_d9,0,0,3,0x20);
        puStack_120 = (undefined4 *)0x16;
        puStack_200 = (undefined4 *)((uint)puStack_1c0 & 0xff);
        puStack_1fc = (undefined4 *)0x0;
        PlayerHitPlayerRequest::_ctor(puStack_1b0,(int)uVar23,uStack_1bc,0);
        if (((*(byte *)(*piStack_1b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b4 + 0x60) == 0)) {
          puStack_120 = (undefined4 *)0x17;
          func_0x00e97f1c();
        }
        puStack_120 = (undefined4 *)0x18;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          puStack_120 = (undefined4 *)0x19;
          iVar7 = func_0x00e899f0();
        }
        puStack_120 = (undefined4 *)0x1a;
        iVar7 = GameApp::GetNetworkManager(iVar7,0);
        if (iVar7 == 0) {
          puStack_120 = (undefined4 *)0x1b;
          iVar7 = func_0x00e899f0();
        }
        puStack_120 = (undefined4 *)0x1c;
        NetworkManager::SendRequest(iVar7,puStack_1b0,0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__Loop (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc0b4c

void PlasmaNeo::Loop(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  undefined4 *puVar13;
  uint extraout_r2_00;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 extraout_s3;
  undefined8 uVar22;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined8 uStack_1fc;
  undefined4 *puStack_1f4;
  int iStack_1f0;
  undefined4 *puStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  uint uStack_19c;
  int *piStack_198;
  int *piStack_194;
  undefined4 *puStack_190;
  int *piStack_18c;
  undefined4 *puStack_188;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined1 auStack_104 [4];
  undefined4 *puStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int aiStack_78 [3];
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  piVar6 = aiStack_78 + 0x12;
  if (*(int *)(param_1 + 0x10c) != 0) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar5 = (*(code *)*puStack_34)(uStack_38);
    fVar12 = fRam000c4d9c;
    if (0 < iVar5) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fRam000c4d9c);
      do {
        unaff_r11 = &uStack_38;
        piVar6 = (int *)UnityEngine.Time::get_time(0,0);
        if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c4d98;
        iVar5 = iVar5 + -1;
        func_0x00e97d5c(unaff_r11,0x1f);
        iVar7 = (*(code *)*puStack_34)(uStack_38,iVar5);
        if (iVar7 == 0) goto LAB_000c4d98;
        uVar20 = FloatVectorSub(CONCAT44(piVar6,piVar6),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x18)),2,0x20);
        if (fVar12 < (float)uVar20) {
          if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar7 = (*(code *)*puStack_34)(uStack_38,iVar5);
          if (iVar7 == 0) goto LAB_000c4d98;
          uStack_54 = *(undefined4 *)(iVar7 + 8);
          uVar17 = *(undefined4 *)(iVar7 + 0xc);
          uVar18 = *(undefined4 *)(iVar7 + 0x10);
          uVar8 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          unaff_r11 = (undefined4 *)UnityEngine.Random::Range(0,0xffffffff,1,0);
          uVar9 = UnityEngine.Random::Range(0,0xfffffffd,3,0);
          uStack_40 = 0;
          uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          puStack_44 = (undefined4 *)0x0;
          uVar21 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
          uStack_3c = 0;
          uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
          aiStack_78[2] = 0;
          UnityEngine.Vector3::_ctor(&puStack_44,(int)uVar20,(int)uVar21,(int)uVar22);
          puStack_6c = puStack_44;
          uStack_68 = uStack_40;
          uStack_64 = uStack_3c;
          uStack_60 = 0;
          aiStack_78[2] = uVar18;
          UnityEngine.Vector3::op_Addition(&uStack_50,0,uStack_54,uVar17);
          uVar9 = uStack_48;
          piVar4 = piStack_4c;
          uVar8 = uStack_50;
          piVar6 = (int *)0x0;
          if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c4d98;
          unaff_r11 = &uStack_38;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_34)(uStack_38,iVar5);
          iVar7 = extraout_r2;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
            iVar7 = *(int *)(param_1 + 0x10c);
          }
          piVar6 = piVar4;
          if (iVar10 == 0 || iVar7 == 0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(param_1 + 0x88));
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar7 = (*(code *)*puStack_34)(uStack_38,iVar5);
          if (iVar7 == 0) goto LAB_000c4d98;
          uVar20 = FPToFixed(unaff_d9,0,0,3,0x20);
          puStack_6c = *(undefined4 **)(iVar7 + 0x1c);
          aiStack_78[2] = (int)uVar20;
          ExplodeAtPoint(aiStack_78[2],param_1,uVar8,piVar4,uVar9);
          if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar7 = (*(code *)*puStack_34)(uStack_38,iVar5);
          uVar8 = UnityEngine.Time::get_time(0,0);
          piVar6 = (int *)0x0;
          if (iVar7 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar7 + 0x18) = uVar8;
          piVar6 = (int *)UnityEngine.Time::get_time(uVar8,0,0);
          if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar7 = (*(code *)*puStack_34)(uStack_38,iVar5);
          if (iVar7 == 0) goto LAB_000c4d98;
          uVar20 = FloatVectorSub(CONCAT44(piVar6,piVar6),
                                  CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x14)),2,0x20);
          if (*(float *)(param_1 + 0x90) < (float)uVar20) {
            if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c4d98;
            func_0x00e97d5c(unaff_r11,0x1e);
            (*(code *)*puStack_34)(uStack_38,iVar5);
          }
        }
      } while (0 < iVar5);
    }
    return;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar3 = cRam0141cab0;
  iStack_1a8 = *piVar6;
  puVar13 = (undefined4 *)piVar6[1];
  iVar5 = piVar6[2];
  aiStack_78[0] = piVar6[4];
  aiStack_78[1] = 0xc4d9d;
  puStack_dc = (undefined1 *)&puStack_1e0;
  iStack_e8 = iRam000c57ec + 0xc4dde;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  iStack_e0 = (uRam000c57f0 | 1) + 0xc4dfa;
  puStack_1b4 = extraout_r1;
  piStack_e4 = aiStack_78;
  uStack_d0 = unaff_d8;
  uStack_c8 = unaff_d9;
  __Unwind_SjLj_Register(auStack_104);
  puVar11 = puStack_6c;
  if (cVar3 == '\0') {
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    puStack_100 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    cRam0141cab0 = '\x01';
  }
  puVar15 = (undefined4 *)0xffffffff;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_12c = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  puStack_100 = (undefined4 *)0xffffffff;
  iStack_1ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  puStack_100 = (undefined4 *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
            (iStack_1ac,*(undefined4 *)PTR_DAT_0127d274);
  puVar14 = (undefined4 *)0x141cab0;
  if ((int)puVar11 < 3) {
    iVar7 = *(int *)(iStack_1a8 + 0x108);
    puStack_100 = (undefined4 *)0xffffffff;
    UnityEngine.Vector3::get_one(&puStack_13c,0,0);
    puStack_100 = (undefined4 *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&iStack_14c,0,0);
    unaff_r11 = puVar13;
    if (iVar7 != 0) {
      puStack_100 = (undefined4 *)0xffffffff;
      puStack_1e0 = puStack_13c;
      puStack_1dc = puStack_138;
      puStack_1d8 = puStack_134;
      iStack_1d4 = iStack_14c;
      uStack_1d0 = uStack_148;
      uStack_1cc = uStack_144;
      uStack_1c8 = uStack_140;
      uStack_1c4 = 0;
      ObjectPool::CreateObject(iVar7,puStack_1b4,puVar13,iVar5);
      puVar11 = puStack_138;
      puVar14 = puStack_134;
      puVar15 = puStack_13c;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    puStack_100 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puVar16 = puVar15;
LAB_000c57c0:
    puStack_100 = puVar11;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iStack_1a8 + 0x40) == 0) goto LAB_000c57b6;
    puVar16 = (undefined4 *)0xffffffff;
    puStack_100 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_10c,4);
    puStack_100 = (undefined4 *)0xffffffff;
    puVar15 = (undefined4 *)(*(code *)*puStack_108)(uStack_10c);
    puStack_100 = (undefined4 *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_100 = (undefined4 *)0xffffffff;
    puVar14 = (undefined4 *)0x0;
    DamageProperty::_ctor(puVar11,0);
    unaff_r11 = puVar15;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[5] = aiStack_78[2];
      puStack_100 = (undefined4 *)0xffffffff;
      iVar7 = UnityEngine.Random::Range(0,0,100,0);
      puVar2 = PTR_DAT_0127cc1c;
      piStack_198 = (int *)PTR_DAT_0127cc1c;
      puVar14 = (undefined4 *)(uint)(iVar7 < 0x28);
      *(bool *)(puVar11 + 10) = iVar7 < 0x28;
      puVar11[7] = puStack_1b4;
      puVar11[8] = puVar13;
      puVar11[9] = iVar5;
      *(char *)((int)puVar11 + 0x29) = (char)puVar15;
      puVar11[6] = 7;
      iVar7 = *(int *)puVar2;
      puStack_1a0 = puVar11;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        puStack_100 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar7 = *piStack_198;
      }
      unaff_r11 = (undefined4 *)0xffffffff;
      puStack_100 = (undefined4 *)0xffffffff;
      puStack_1dc = (undefined4 *)
                    (1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x40) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0xc) & 0x1f));
      puStack_1e0 = (undefined4 *)0x40400000;
      puStack_1d8 = (undefined4 *)0x0;
      puStack_1c0 = puVar13;
      iStack_1bc = iVar5;
      puVar13 = (undefined4 *)UnityEngine.Physics::OverlapSphere(0,puStack_1b4,puVar13,iVar5);
      puVar16 = puVar15;
      if (puVar13 == (undefined4 *)0x0) goto LAB_000c57cc;
      puStack_188 = puVar13 + 4;
      uStack_19c = (uint)puVar15 ^ 1;
      piStack_18c = (int *)PTR_DAT_0127cac4;
      puStack_190 = (undefined4 *)PTR_DAT_0127cf98;
      piStack_194 = (int *)PTR_DAT_0127cb14;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127d268;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d374;
      iVar5 = iStack_1ac;
      puStack_1b8 = puVar15;
      for (uVar19 = 0; (int)uVar19 < (int)puVar13[3]; uVar19 = uVar19 + 1) {
        if ((uint)puVar13[3] <= uVar19) {
          puStack_100 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_100 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        puVar11 = (undefined4 *)puStack_188[uVar19];
        if (((*(byte *)(*piStack_18c + 0xad) & 1) != 0) && (*(int *)(*piStack_18c + 0x60) == 0)) {
          puStack_100 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_100 = (undefined4 *)0xffffffff;
        puVar15 = (undefined4 *)Enemy::GetEnemyByCollider(0,puVar11,0);
        puVar14 = puVar13;
        if (puVar15 == (undefined4 *)0x0) goto LAB_000c57b6;
        puStack_100 = (undefined4 *)0xffffffff;
        iVar7 = UnityEngine.Object::get_name(puVar15,0);
        if (iVar7 == 0) goto LAB_000c57b6;
        puStack_100 = (undefined4 *)0xffffffff;
        iVar7 = System.String::StartsWith(iVar7,*puStack_190,0);
        if (iVar7 == 1) {
          if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
            puStack_100 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_100 = (undefined4 *)0xffffffff;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) goto LAB_000c57b6;
          puStack_100 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)GameApp::GetGameWorld(iVar7,0);
          puStack_100 = (undefined4 *)0xffffffff;
          uVar8 = UnityEngine.Object::get_name(puVar15,0);
          if (puVar11 == (undefined4 *)0x0) goto LAB_000c57b6;
          puStack_100 = (undefined4 *)0xffffffff;
          puVar15 = (undefined4 *)GameWorld::GetEnemyByID(puVar11,uVar8,0);
          if (iVar5 == 0) goto LAB_000c57b6;
          puStack_100 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_10c,8,iVar5);
          puStack_100 = (undefined4 *)0xffffffff;
          iVar7 = (*(code *)*puStack_108)(uStack_10c,puVar15);
          if (iVar7 == 0) {
            if (puVar15 == (undefined4 *)0x0) goto LAB_000c57b6;
            puStack_100 = (undefined4 *)0xffffffff;
            Enemy::HitEnemy(puVar15,puStack_1a0,0);
            puStack_100 = (undefined4 *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar5,puVar15,*puStack_1a4);
          }
        }
        else {
          puStack_100 = (undefined4 *)0xffffffff;
          puVar11 = (undefined4 *)UnityEngine.GameObject::get_layer(puVar15,0);
          iVar7 = *piStack_198;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            puStack_100 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar7 = *piStack_198;
          }
          if (puVar11 == *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0))
            {
              puStack_100 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_100 = (undefined4 *)0xffffffff;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) goto LAB_000c57b6;
            puStack_100 = (undefined4 *)0xffffffff;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) goto LAB_000c57b6;
            puStack_100 = (undefined4 *)0xffffffff;
            iVar7 = GameMode::get_ModePlay(iVar7,0);
            if (iVar7 == 9 && uStack_19c == 0) {
              puStack_100 = (undefined4 *)0xffffffff;
              uVar8 = UnityEngine.Object::get_name(puVar15,0);
              puStack_100 = (undefined4 *)0xffffffff;
              uVar8 = CMIGift::GetIdByName(0,uVar8,0);
              uVar9 = *(undefined4 *)(iStack_1a8 + 0x80);
              puStack_100 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_10c,6);
              puStack_100 = (undefined4 *)0xffffffff;
              puVar11 = (undefined4 *)(*(code *)*puStack_108)(uStack_10c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),0,0,3,0x20);
              puStack_100 = (undefined4 *)0xffffffff;
              puVar15 = (undefined4 *)func_0x00e919f4(*puStack_1b0);
              puStack_1e0 = (undefined4 *)((uint)puVar11 & 0xff);
              puStack_100 = (undefined4 *)0xffffffff;
              puStack_1dc = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(puVar15,(int)unaff_d8,uVar8,0);
              if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_194 + 0x60) == 0)) {
                puStack_100 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_100 = (undefined4 *)0xffffffff;
              iVar7 = GameApp::GetInstance(0,0);
              iVar5 = iStack_1ac;
              if (iVar7 == 0) goto LAB_000c57b6;
              puStack_100 = (undefined4 *)0xffffffff;
              iVar7 = GameApp::GetNetworkManager(iVar7,0);
              if (iVar7 == 0) goto LAB_000c57b6;
              puStack_100 = (undefined4 *)0xffffffff;
              NetworkManager::SendRequest(iVar7,puVar15,0);
            }
          }
        }
      }
      if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
        puStack_100 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar11 = (undefined4 *)0xffffffff;
      puStack_100 = (undefined4 *)0xffffffff;
      iVar7 = GameApp::GetInstance(0,0);
      puVar16 = puVar15;
      if (iVar7 != 0) {
        puStack_100 = (undefined4 *)0xffffffff;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) goto LAB_000c57b6;
        puStack_100 = (undefined4 *)0xffffffff;
        uVar19 = GameMode::IsVSMode(iVar7,0);
        if ((uVar19 & (uint)puStack_1b8) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_104);
          return;
        }
        if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
          puStack_100 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined4 *)0xffffffff;
        puStack_100 = (undefined4 *)0xffffffff;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 != 0) {
          puStack_100 = (undefined4 *)0xffffffff;
          iVar7 = GameApp::GetGameWorld(iVar7,0);
          if (iVar7 == 0) goto LAB_000c57b6;
          puVar11 = (undefined4 *)0xffffffff;
          puStack_100 = (undefined4 *)0xffffffff;
          iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
          if (iVar7 != 0) {
            puStack_100 = (undefined4 *)0xffffffff;
            puVar11 = &uStack_15c;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar11,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
            unaff_d8 = 0x4110000041100000;
            uStack_124 = uStack_15c;
            uStack_120 = uStack_158;
            uStack_11c = uStack_154;
            uStack_118 = uStack_150;
            puStack_188 = (undefined4 *)PTR_DAT_0127cacc;
            piStack_18c = (int *)PTR_DAT_0127cae0;
            piStack_198 = (int *)PTR_DAT_0127cc34;
LAB_000c54d2:
            puStack_100 = (undefined4 *)0x1d;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_124,*puStack_188);
            if (iVar5 == 1) {
              puStack_100 = (undefined4 *)0x1e;
              puStack_190 = (undefined4 *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_124,*piStack_18c);
              if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_194 + 0x60) == 0)) {
                puStack_100 = (undefined4 *)0x1;
                func_0x00e97f1c();
              }
              puStack_100 = (undefined4 *)0x2;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                puStack_100 = (undefined4 *)0x3;
                iVar5 = func_0x00e899f0();
              }
              puStack_100 = (undefined4 *)0x4;
              iVar5 = GameApp::GetGameMode(iVar5,0);
              if (iVar5 == 0) {
                puStack_100 = (undefined4 *)0x5;
                iVar5 = func_0x00e899f0();
              }
              puStack_100 = (undefined4 *)0x6;
              iVar5 = GameMode::IsTeamMode(iVar5,0);
              if (iVar5 == 1) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            iVar5 = 0;
            puVar14 = (undefined4 *)0x1;
            uStack_184 = CONCAT44(uStack_120,uStack_124);
            auVar1._8_4_ = uStack_11c;
            auVar1._0_8_ = uStack_184;
            auVar1._12_4_ = uStack_118;
            puVar16 = (undefined4 *)0xffffffff;
            uStack_17c = auVar1._8_8_;
            puStack_100 = (undefined4 *)0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar7 != 0) {
              puStack_100 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_10c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_100 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_108)(uStack_10c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  puStack_100 = puVar16;
  func_0x00e899f0();
LAB_000c57cc:
  puStack_100 = unaff_r11;
  func_0x00e899f0();
  puStack_100 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  puStack_100 = (undefined4 *)0xffffffff;
  iVar5 = func_0x00085808(iVar5);
  iStack_1f0 = (int)puVar14 - 0x7a;
  uStack_1e4 = 0xc57eb;
  puStack_1ec = puVar11;
  piStack_1e8 = aiStack_78;
  if (*(int *)(iVar5 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar5 + 0x104),0);
  }
  iVar5 = *(int *)(iVar5 + 0x108);
  if (iVar5 == 0) {
    return;
  }
  puStack_1f4 = puStack_1ec;
  if (*(int *)(iVar5 + 8) != 0) {
    iVar7 = 0;
    uStack_1fc = unaff_d8;
    puStack_1ec = (undefined4 *)((uint)puVar16 >> 3);
    do {
      func_0x00e97d5c(&uStack_204,0x14);
      iVar10 = (*(code *)*puStack_200)(uStack_204);
      if (iVar10 <= iVar7) {
        return;
      }
      if (*(int *)(iVar5 + 8) == 0) break;
      func_0x00e97d5c(&uStack_204,0x1f);
      iVar10 = (*(code *)*puStack_200)(uStack_204,iVar7);
      if (iVar10 == 0) break;
      iVar10 = UnityEngine.GameObject::get_active(iVar10,0);
      if (iVar10 != 0) {
        uVar8 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar5 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_204,0x1f);
        uVar9 = (*(code *)*puStack_200)(uStack_204,iVar7);
        uVar20 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(uVar9,uVar9),2,0x20);
        if (*(float *)(iVar5 + 0x14) < (float)uVar20) {
          if (*(int *)(iVar5 + 8) == 0) break;
          func_0x00e97d5c(&uStack_204,0x1f);
          iVar10 = (*(code *)*puStack_200)(uStack_204,iVar7);
          if (iVar10 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar10,0,0);
        }
      }
      iVar7 = iVar7 + 1;
    } while (*(int *)(iVar5 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  puVar13 = puStack_190;
  if (puStack_190 == (undefined4 *)0x0) {
    puStack_100 = (undefined4 *)0x7;
    func_0x00e899f0();
    puVar13 = extraout_r1_02;
  }
  uStack_19c = *(uint *)(iStack_1a8 + 0x3c);
  puStack_100 = (undefined4 *)0x8;
  uVar8 = Player::GetUserID(puVar13,0);
  uVar19 = uStack_19c;
  if (uStack_19c == 0) {
    puStack_100 = (undefined4 *)0x9;
    func_0x00e899f0(9,uVar8);
    uVar8 = extraout_r1_03;
    uVar19 = extraout_r2_00;
  }
  puStack_100 = (undefined4 *)0xa;
  iVar5 = GameWorld::GetRemotePlayerByUserID(uVar19,uVar8,0);
  if (iVar5 != 0) {
    puStack_100 = (undefined4 *)0xb;
    iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)(iStack_1a8 + 0x40),0);
    if (iVar5 == 0) {
LAB_000c5586:
      puVar13 = puStack_190;
      if (puStack_190 == (undefined4 *)0x0) {
        puStack_100 = (undefined4 *)0xc;
        func_0x00e899f0();
        puVar13 = extraout_r1_00;
      }
      puStack_100 = (undefined4 *)0xd;
      iVar5 = Player::GetTransform(puVar13,0);
      if (iVar5 == 0) {
        puStack_100 = (undefined4 *)0xe;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      puStack_100 = (undefined4 *)0xf;
      UnityEngine.Transform::get_position(&uStack_168,iVar5,0);
      puStack_100 = (undefined4 *)0x10;
      puStack_1e0 = puStack_160;
      puStack_1dc = puStack_1b4;
      puStack_1d8 = puStack_1c0;
      iStack_1d4 = iStack_1bc;
      uStack_1d0 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_174,0,uStack_168,uStack_164);
      uStack_128 = uStack_16c;
      uStack_130 = uStack_174;
      uStack_12c = uStack_170;
      puStack_100 = (undefined4 *)0x11;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_130,0);
      if (fVar12 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iStack_1a8 + 0x88));
        puStack_100 = (undefined4 *)0x12;
        uStack_19c = Player::GetUserID(puStack_190,0);
        puStack_100 = (undefined4 *)0x13;
        func_0x00e97d5c(&uStack_114,6,iStack_1a8);
        puStack_100 = (undefined4 *)0x14;
        puStack_1a0 = (undefined4 *)(*(code *)*puStack_110)(uStack_114);
        puStack_100 = (undefined4 *)0x15;
        puStack_190 = (undefined4 *)func_0x00e919f4(*piStack_198);
        uVar20 = FPToFixed(unaff_d9,0,0,3,0x20);
        puStack_100 = (undefined4 *)0x16;
        puStack_1e0 = (undefined4 *)((uint)puStack_1a0 & 0xff);
        puStack_1dc = (undefined4 *)0x0;
        PlayerHitPlayerRequest::_ctor(puStack_190,(int)uVar20,uStack_19c,0);
        if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
          puStack_100 = (undefined4 *)0x17;
          func_0x00e97f1c();
        }
        puStack_100 = (undefined4 *)0x18;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          puStack_100 = (undefined4 *)0x19;
          iVar5 = func_0x00e899f0();
        }
        puStack_100 = (undefined4 *)0x1a;
        iVar5 = GameApp::GetNetworkManager(iVar5,0);
        if (iVar5 == 0) {
          puStack_100 = (undefined4 *)0x1b;
          iVar5 = func_0x00e899f0();
        }
        puStack_100 = (undefined4 *)0x1c;
        NetworkManager::SendRequest(iVar5,puStack_190,0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__ExplodeAtPoint (PlasmaNeo_o* __this, UnityEngine_Vector3_o point, int32_t exDamage, int32_t count, const MethodInfo* method);
// RVA 0xc0da0

void PlasmaNeo::ExplodeAtPoint
               (int param_1,undefined4 *param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 *param_6)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r2;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint unaff_r11;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined8 uStack_18c;
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 *puStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 *puStack_16c;
  uint uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_14c;
  uint uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  uint uStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 *puStack_120;
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141cab0;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_170;
  iStack_78 = iRam000c57ec + 0xc4dde;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000c57f0 | 1) + 0xc4dfa;
  puStack_144 = param_2;
  iStack_138 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
    cRam0141cab0 = '\x01';
  }
  uVar13 = 0xffffffff;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_13c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
            (iStack_13c,*(undefined4 *)PTR_DAT_0127d274);
  uVar11 = 0x141cab0;
  if ((int)param_6 < 3) {
    iVar15 = *(int *)(iStack_138 + 0x108);
    puStack_90 = (undefined4 *)0xffffffff;
    UnityEngine.Vector3::get_one(&uStack_cc,0,0);
    puStack_90 = (undefined4 *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&iStack_dc,0,0);
    unaff_r11 = param_3;
    if (iVar15 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_170 = uStack_cc;
      puStack_16c = puStack_c8;
      uStack_168 = uStack_c4;
      iStack_164 = iStack_dc;
      uStack_160 = uStack_d8;
      uStack_15c = uStack_d4;
      uStack_158 = uStack_d0;
      uStack_154 = 0;
      ObjectPool::CreateObject(iVar15,puStack_144,param_3,param_4);
      param_6 = puStack_c8;
      uVar11 = uStack_c4;
      uVar13 = uStack_cc;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    uVar14 = uVar13;
LAB_000c57c0:
    puStack_90 = param_6;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iStack_138 + 0x40) == 0) goto LAB_000c57b6;
    uVar14 = 0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_9c,4);
    puStack_90 = (undefined4 *)0xffffffff;
    uVar13 = (*(code *)*puStack_98)(uStack_9c);
    puStack_90 = (undefined4 *)0xffffffff;
    param_6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_90 = (undefined4 *)0xffffffff;
    uVar11 = 0;
    DamageProperty::_ctor(param_6,0);
    unaff_r11 = uVar13;
    if (param_6 != (undefined4 *)0x0) {
      param_6[5] = param_5;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar15 = UnityEngine.Random::Range(0,0,100,0);
      puVar3 = PTR_DAT_0127cc1c;
      piStack_128 = (int *)PTR_DAT_0127cc1c;
      uVar11 = (uint)(iVar15 < 0x28);
      *(bool *)(param_6 + 10) = iVar15 < 0x28;
      param_6[7] = puStack_144;
      param_6[8] = param_3;
      param_6[9] = param_4;
      *(char *)((int)param_6 + 0x29) = (char)uVar13;
      param_6[6] = 7;
      iVar15 = *(int *)puVar3;
      puStack_130 = param_6;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar15 = *piStack_128;
      }
      unaff_r11 = 0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_16c = (undefined4 *)
                    (1 << (*(uint *)(*(int *)(iVar15 + 0x50) + 0x40) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar15 + 0x50) + 0xc) & 0x1f));
      uStack_170 = 0x40400000;
      uStack_168 = 0;
      uStack_150 = param_3;
      iStack_14c = param_4;
      uVar6 = UnityEngine.Physics::OverlapSphere(0,puStack_144,param_3,param_4);
      uVar14 = uVar13;
      if (uVar6 == 0) goto LAB_000c57cc;
      puStack_118 = (undefined4 *)(uVar6 + 0x10);
      uStack_12c = uVar13 ^ 1;
      piStack_11c = (int *)PTR_DAT_0127cac4;
      puStack_120 = (undefined4 *)PTR_DAT_0127cf98;
      piStack_124 = (int *)PTR_DAT_0127cb14;
      puStack_134 = (undefined4 *)PTR_DAT_0127d268;
      puStack_140 = (undefined4 *)PTR_DAT_0127d374;
      param_4 = iStack_13c;
      uStack_148 = uVar13;
      for (uVar14 = 0; (int)uVar14 < (int)*(uint *)(uVar6 + 0xc); uVar14 = uVar14 + 1) {
        if (*(uint *)(uVar6 + 0xc) <= uVar14) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        param_6 = (undefined4 *)puStack_118[uVar14];
        if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        uVar13 = Enemy::GetEnemyByCollider(0,param_6,0);
        uVar11 = uVar6;
        if (uVar13 == 0) goto LAB_000c57b6;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar15 = UnityEngine.Object::get_name(uVar13,0);
        if (iVar15 == 0) goto LAB_000c57b6;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar15 = System.String::StartsWith(iVar15,*puStack_120,0);
        if (iVar15 == 1) {
          if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) && (*(int *)(*piStack_124 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined4 *)0xffffffff;
          iVar15 = GameApp::GetInstance(0,0);
          if (iVar15 == 0) goto LAB_000c57b6;
          puStack_90 = (undefined4 *)0xffffffff;
          param_6 = (undefined4 *)GameApp::GetGameWorld(iVar15,0);
          puStack_90 = (undefined4 *)0xffffffff;
          uVar5 = UnityEngine.Object::get_name(uVar13,0);
          if (param_6 == (undefined4 *)0x0) goto LAB_000c57b6;
          puStack_90 = (undefined4 *)0xffffffff;
          uVar13 = GameWorld::GetEnemyByID(param_6,uVar5,0);
          if (param_4 == 0) goto LAB_000c57b6;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_9c,8,param_4);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar15 = (*(code *)*puStack_98)(uStack_9c,uVar13);
          if (iVar15 == 0) {
            if (uVar13 == 0) goto LAB_000c57b6;
            puStack_90 = (undefined4 *)0xffffffff;
            Enemy::HitEnemy(uVar13,puStack_130,0);
            puStack_90 = (undefined4 *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(param_4,uVar13,*puStack_134);
          }
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          param_6 = (undefined4 *)UnityEngine.GameObject::get_layer(uVar13,0);
          iVar15 = *piStack_128;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar15 = *piStack_128;
          }
          if (param_6 == *(undefined4 **)(*(int *)(iVar15 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) && (*(int *)(*piStack_124 + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined4 *)0xffffffff;
            iVar15 = GameApp::GetInstance(0,0);
            if (iVar15 == 0) goto LAB_000c57b6;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar15 = GameApp::GetGameMode(iVar15,0);
            if (iVar15 == 0) goto LAB_000c57b6;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar15 = GameMode::get_ModePlay(iVar15,0);
            if (iVar15 == 9 && uStack_12c == 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              uVar5 = UnityEngine.Object::get_name(uVar13,0);
              puStack_90 = (undefined4 *)0xffffffff;
              uVar5 = CMIGift::GetIdByName(0,uVar5,0);
              uVar9 = *(undefined4 *)(iStack_138 + 0x80);
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_9c,6);
              puStack_90 = (undefined4 *)0xffffffff;
              param_6 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),0,0,3,0x20);
              puStack_90 = (undefined4 *)0xffffffff;
              uVar13 = func_0x00e919f4(*puStack_140);
              uStack_170 = (uint)param_6 & 0xff;
              puStack_90 = (undefined4 *)0xffffffff;
              puStack_16c = (undefined4 *)0x0;
              PlayerHitItemRequest::_ctor(uVar13,(int)unaff_d8,uVar5,0);
              if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_124 + 0x60) == 0)) {
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_90 = (undefined4 *)0xffffffff;
              iVar15 = GameApp::GetInstance(0,0);
              param_4 = iStack_13c;
              if (iVar15 == 0) goto LAB_000c57b6;
              puStack_90 = (undefined4 *)0xffffffff;
              iVar15 = GameApp::GetNetworkManager(iVar15,0);
              if (iVar15 == 0) goto LAB_000c57b6;
              puStack_90 = (undefined4 *)0xffffffff;
              NetworkManager::SendRequest(iVar15,uVar13,0);
            }
          }
        }
      }
      if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) && (*(int *)(*piStack_124 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      param_6 = (undefined4 *)0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar15 = GameApp::GetInstance(0,0);
      uVar14 = uVar13;
      if (iVar15 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar15 = GameApp::GetGameMode(iVar15,0);
        if (iVar15 == 0) goto LAB_000c57b6;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar6 = GameMode::IsVSMode(iVar15,0);
        if ((uVar6 & uStack_148) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) && (*(int *)(*piStack_124 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        param_6 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar15 = GameApp::GetInstance(0,0);
        if (iVar15 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          iVar15 = GameApp::GetGameWorld(iVar15,0);
          if (iVar15 == 0) goto LAB_000c57b6;
          param_6 = (undefined4 *)0xffffffff;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar15 = GameWorld::GetRemotePlayers(iVar15,0);
          if (iVar15 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            param_6 = &uStack_ec;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (param_6,iVar15,*(undefined4 *)PTR_DAT_0127cb74);
            unaff_d8 = 0x4110000041100000;
            uStack_b4 = uStack_ec;
            uStack_b0 = uStack_e8;
            uStack_ac = uStack_e4;
            uStack_a8 = uStack_e0;
            puStack_118 = (undefined4 *)PTR_DAT_0127cacc;
            piStack_11c = (int *)PTR_DAT_0127cae0;
            piStack_128 = (int *)PTR_DAT_0127cc34;
LAB_000c54d2:
            puStack_90 = (undefined4 *)0x1d;
            iVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_b4,*puStack_118);
            if (iVar15 == 1) {
              puStack_90 = (undefined4 *)0x1e;
              puStack_120 = (undefined4 *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_b4,*piStack_11c);
              if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_124 + 0x60) == 0)) {
                puStack_90 = (undefined4 *)0x1;
                func_0x00e97f1c();
              }
              puStack_90 = (undefined4 *)0x2;
              iVar15 = GameApp::GetInstance(0,0);
              if (iVar15 == 0) {
                puStack_90 = (undefined4 *)0x3;
                iVar15 = func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0x4;
              iVar15 = GameApp::GetGameMode(iVar15,0);
              if (iVar15 == 0) {
                puStack_90 = (undefined4 *)0x5;
                iVar15 = func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0x6;
              iVar15 = GameMode::IsTeamMode(iVar15,0);
              if (iVar15 == 1) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            param_4 = 0;
            uVar11 = 1;
            uStack_114 = CONCAT44(uStack_b0,uStack_b4);
            auVar2._8_4_ = uStack_ac;
            auVar2._0_8_ = uStack_114;
            auVar2._12_4_ = uStack_a8;
            uVar14 = 0xffffffff;
            uStack_10c = auVar2._8_8_;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar15 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_98)(uStack_9c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  puStack_90 = (undefined4 *)uVar14;
  func_0x00e899f0();
LAB_000c57cc:
  puStack_90 = (undefined4 *)unaff_r11;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  puStack_90 = (undefined4 *)0xffffffff;
  iVar15 = func_0x00085808(param_4);
  iStack_180 = uVar11 - 0x7a;
  uStack_174 = 0xc57eb;
  puStack_17c = param_6;
  puStack_178 = puVar1;
  if (*(int *)(iVar15 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar15 + 0x104),0);
  }
  iVar15 = *(int *)(iVar15 + 0x108);
  if (iVar15 == 0) {
    return;
  }
  puStack_184 = puStack_17c;
  if (*(int *)(iVar15 + 8) != 0) {
    iVar12 = 0;
    uStack_18c = unaff_d8;
    puStack_17c = (undefined4 *)(uVar14 >> 3);
    do {
      func_0x00e97d5c(&uStack_194,0x14);
      iVar8 = (*(code *)*puStack_190)(uStack_194);
      if (iVar8 <= iVar12) {
        return;
      }
      if (*(int *)(iVar15 + 8) == 0) break;
      func_0x00e97d5c(&uStack_194,0x1f);
      iVar8 = (*(code *)*puStack_190)(uStack_194,iVar12);
      if (iVar8 == 0) break;
      iVar8 = UnityEngine.GameObject::get_active(iVar8,0);
      if (iVar8 != 0) {
        uVar5 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar15 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_194,0x1f);
        uVar9 = (*(code *)*puStack_190)(uStack_194,iVar12);
        uVar16 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar9,uVar9),2,0x20);
        if (*(float *)(iVar15 + 0x14) < (float)uVar16) {
          if (*(int *)(iVar15 + 8) == 0) break;
          func_0x00e97d5c(&uStack_194,0x1f);
          iVar8 = (*(code *)*puStack_190)(uStack_194,iVar12);
          if (iVar8 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar8,0,0);
        }
      }
      iVar12 = iVar12 + 1;
    } while (*(int *)(iVar15 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  puVar10 = puStack_120;
  if (puStack_120 == (undefined4 *)0x0) {
    puStack_90 = (undefined4 *)0x7;
    func_0x00e899f0();
    puVar10 = extraout_r1_01;
  }
  uStack_12c = *(uint *)(iStack_138 + 0x3c);
  puStack_90 = (undefined4 *)0x8;
  uVar5 = Player::GetUserID(puVar10,0);
  uVar11 = uStack_12c;
  if (uStack_12c == 0) {
    puStack_90 = (undefined4 *)0x9;
    func_0x00e899f0(9,uVar5);
    uVar5 = extraout_r1_02;
    uVar11 = extraout_r2;
  }
  puStack_90 = (undefined4 *)0xa;
  iVar15 = GameWorld::GetRemotePlayerByUserID(uVar11,uVar5,0);
  if (iVar15 != 0) {
    puStack_90 = (undefined4 *)0xb;
    iVar15 = Player::IsSameTeam(iVar15,*(undefined4 *)(iStack_138 + 0x40),0);
    if (iVar15 == 0) {
LAB_000c5586:
      puVar10 = puStack_120;
      if (puStack_120 == (undefined4 *)0x0) {
        puStack_90 = (undefined4 *)0xc;
        func_0x00e899f0();
        puVar10 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0xd;
      iVar15 = Player::GetTransform(puVar10,0);
      if (iVar15 == 0) {
        puStack_90 = (undefined4 *)0xe;
        func_0x00e899f0();
        iVar15 = extraout_r1_00;
      }
      puStack_90 = (undefined4 *)0xf;
      UnityEngine.Transform::get_position(&uStack_f8,iVar15,0);
      puStack_90 = (undefined4 *)0x10;
      uStack_170 = uStack_f0;
      puStack_16c = puStack_144;
      uStack_168 = uStack_150;
      iStack_164 = iStack_14c;
      uStack_160 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_104,0,uStack_f8,uStack_f4);
      uStack_b8 = uStack_fc;
      uStack_c0 = uStack_104;
      uStack_bc = uStack_100;
      puStack_90 = (undefined4 *)0x11;
      fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_c0,0);
      if (fVar7 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iStack_138 + 0x88));
        puStack_90 = (undefined4 *)0x12;
        uStack_12c = Player::GetUserID(puStack_120,0);
        puStack_90 = (undefined4 *)0x13;
        func_0x00e97d5c(&uStack_a4,6,iStack_138);
        puStack_90 = (undefined4 *)0x14;
        puStack_130 = (undefined4 *)(*(code *)*puStack_a0)(uStack_a4);
        puStack_90 = (undefined4 *)0x15;
        puStack_120 = (undefined4 *)func_0x00e919f4(*piStack_128);
        uVar16 = FPToFixed(unaff_d9,0,0,3,0x20);
        puStack_90 = (undefined4 *)0x16;
        uStack_170 = (uint)puStack_130 & 0xff;
        puStack_16c = (undefined4 *)0x0;
        PlayerHitPlayerRequest::_ctor(puStack_120,(int)uVar16,uStack_12c,0);
        if (((*(byte *)(*piStack_124 + 0xad) & 1) != 0) && (*(int *)(*piStack_124 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0x17;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0x18;
        iVar15 = GameApp::GetInstance(0,0);
        if (iVar15 == 0) {
          puStack_90 = (undefined4 *)0x19;
          iVar15 = func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x1a;
        iVar15 = GameApp::GetNetworkManager(iVar15,0);
        if (iVar15 == 0) {
          puStack_90 = (undefined4 *)0x1b;
          iVar15 = func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x1c;
        NetworkManager::SendRequest(iVar15,puStack_120,0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__AutoDestructEffect (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc17f4

void PlasmaNeo::AutoDestructEffect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(param_1 + 0x104),0);
  }
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= iVar5) {
        return;
      }
      if (*(int *)(iVar1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      iVar2 = (*(code *)*puStack_20)(uStack_24,iVar5);
      if (iVar2 == 0) break;
      iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
      if (iVar2 != 0) {
        uVar3 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar1 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar4 = (*(code *)*puStack_20)(uStack_24,iVar5);
        uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
        if (*(float *)(iVar1 + 0x14) < (float)uVar6) {
          if (*(int *)(iVar1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar2 = (*(code *)*puStack_20)(uStack_24,iVar5);
          if (iVar2 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar2,0,0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (*(int *)(iVar1 + 8) != 0);
    func_0x00e899f0();
  }
  return;
}



// void PlasmaNeo__StopFire (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc181c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlasmaNeo::StopFire(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uStack_4a4;
  undefined4 uStack_49c;
  undefined8 uStack_498;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined8 uStack_44c;
  undefined4 uStack_444;
  undefined8 uStack_440;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined8 uStack_428;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined8 uStack_410;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  float afStack_3e0 [3];
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  float afStack_3c8 [3];
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined1 auStack_3b0 [12];
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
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
  undefined4 uStack_344;
  undefined4 uStack_340;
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
  undefined1 auStack_2fc [4];
  undefined4 uStack_2f8;
  undefined4 auStack_2f4 [2];
  undefined8 uStack_2ec;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  longlong lStack_2ac;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  uint uStack_29c;
  undefined8 uStack_298;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [12];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [12];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_174 [16];
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 auStack_154 [3];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined1 auStack_114 [16];
  undefined1 auStack_104 [12];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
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
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_1c;
  undefined4 *in_stack_ffffffe8;
  
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar7 != 1) {
LAB_000c583e:
    if (*(int *)(param_1 + 0x104) != 0) {
      ObjectPool::DestructAll(*(int *)(param_1 + 0x104),0);
    }
    uVar8 = *(uint *)(param_1 + 0x108);
    if (uVar8 == 0) {
      return;
    }
    uVar21 = (ulonglong)uVar8;
    if (*(int *)(uVar8 + 8) != 0) {
      iVar7 = 0;
      do {
        func_0x00e97d5c(&iStack_1c,0x14);
        uVar21 = (*(code *)*in_stack_ffffffe8)(iStack_1c);
        if ((int)uVar21 <= iVar7) {
          return;
        }
        if (*(int *)(uVar8 + 8) == 0) break;
        func_0x00e97d5c(&iStack_1c,0x1f);
        uVar15 = (*(code *)*in_stack_ffffffe8)(iStack_1c,iVar7);
        uVar21 = UnityEngine.Object::op_Inequality(0,uVar15,0,0);
        if ((int)uVar21 != 0) {
          if (*(int *)(uVar8 + 8) == 0) break;
          func_0x00e97d5c(&iStack_1c,0x1f);
          uVar22 = (*(code *)*in_stack_ffffffe8)(iStack_1c,iVar7);
          uVar21 = uVar22 & 0xffffffff00000000;
          if ((int)uVar22 == 0) break;
          uVar21 = UnityEngine.GameObject::get_active((int)uVar22,0);
          if ((int)uVar21 == 1) {
            if (*(int *)(uVar8 + 8) == 0) break;
            func_0x00e97d5c(&iStack_1c,0x1f);
            uVar22 = (*(code *)*in_stack_ffffffe8)(iStack_1c,iVar7);
            uVar21 = uVar22 & 0xffffffff00000000;
            if ((int)uVar22 == 0) break;
            uVar21 = UnityEngine.GameObject::SetActiveRecursively((int)uVar22,0,0);
          }
        }
        iVar7 = iVar7 + 1;
      } while (*(int *)(uVar8 + 8) != 0);
    }
    func_0x00e899f0((int)uVar21,(int)(uVar21 >> 0x20));
    return;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),0,0);
    goto LAB_000c583e;
  }
  iVar7 = func_0x00e899f0();
  iStack_1c = param_1;
  if (cRam0141caa8 == '\0') {
    uVar15 = func_0x00e8f1d0(0x62b);
    *(undefined4 *)PTR_DAT_0127d500 = uVar15;
    cRam0141caa8 = '\x01';
  }
  if (*(int *)(iVar7 + 0xd0) != 0) {
    iVar9 = Timer::Ready(*(int *)(iVar7 + 0xd0),0);
    if (iVar9 != 1) {
      return;
    }
    iVar9 = AudioManager::GetInstance(0,0);
    if (((*(int *)(iVar7 + 0x40) != 0) &&
        (iVar10 = Player::GetTransform(*(int *)(iVar7 + 0x40),0), iVar10 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_30,iVar10,0), iVar9 != 0)) {
      AudioManager::PlaySoundAt(iVar9,*(undefined4 *)PTR_DAT_0127d500,uStack_30,uStack_2c);
      if (*(int *)(iVar7 + 0xd0) != 0) {
        Timer::Do(*(int *)(iVar7 + 0xd0),0);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141caac == '\0') {
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar15;
    uVar15 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar15;
    cRam0141caac = '\x01';
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_94 = 0;
  uStack_64 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_68 = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_a4 = 0;
  uStack_90 = uStack_a0;
  uStack_8c = uStack_9c;
  uStack_88 = uStack_98;
  uStack_84 = uStack_a0;
  uStack_80 = uStack_9c;
  uStack_7c = uStack_98;
  uStack_74 = uStack_a0;
  uStack_70 = uStack_9c;
  uStack_6c = uStack_98;
  Weapon::CreateTrajectory(iVar7,0);
  if ((*(int *)(iVar7 + 0x24) != 0) &&
     (iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0), iVar9 != 0)) {
    UnityEngine.Transform::get_position(&uStack_c8,iVar9,0);
    if ((*(int *)(iVar7 + 0x40) != 0) &&
       (iVar9 = Player::GetTransform(*(int *)(iVar7 + 0x40),0), iVar9 != 0)) {
      UnityEngine.Transform::get_forward(auStack_d4,iVar9,0);
      UnityEngine.Ray::_ctor(&uStack_78,uStack_c8,uStack_c4,uStack_c0);
      uVar17 = uStack_70;
      uVar11 = uStack_74;
      uVar15 = uStack_78;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c(iVar9,0,uStack_74);
      }
      iVar9 = UnityEngine.Physics::Raycast(0,uVar15,uVar11,uVar17);
      if (iVar9 == 1) {
        UnityEngine.RaycastHit::get_point(&uStack_e0,&uStack_a4,0);
      }
      else {
        if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint(&uStack_ec,*(int *)(iVar7 + 0x1c),0,0);
        uStack_d8 = uStack_e4;
        uStack_e0 = uStack_ec;
      }
      *(undefined4 *)(iVar7 + 0x4c) = uStack_d8;
      *(undefined8 *)(iVar7 + 0x44) = uStack_e0;
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(iVar9,0);
      uStack_f8 = *(undefined8 *)(iVar7 + 0x44);
      uStack_f0 = *(undefined4 *)(iVar7 + 0x4c);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x10) = uStack_f0;
        *(undefined8 *)(iVar9 + 8) = uStack_f8;
        uVar15 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar9 + 0x14) = uVar15;
        uVar15 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar9 + 0x18) = uVar15;
        *(undefined4 *)(iVar9 + 0x1c) = 0;
        if (*(int *)(iVar7 + 0x10c) != 0) {
          func_0x00e97d5c(&uStack_60,0x16);
          (*(code *)*puStack_5c)(uStack_60,iVar9);
          uVar19 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x88)),0,0,3,0x20);
          ExplodeAtPoint((int)uVar19,iVar7,*(undefined4 *)(iVar7 + 0x44),
                         *(undefined4 *)(iVar7 + 0x48),*(undefined4 *)(iVar7 + 0x4c));
          uVar15 = *(undefined4 *)(iVar7 + 0x48);
          uVar11 = *(undefined4 *)(iVar7 + 0x4c);
          uVar17 = *(undefined4 *)(iVar7 + 0x44);
          iVar9 = *(int *)(iVar7 + 0x108);
          UnityEngine.Vector3::get_one(auStack_104,0,0);
          UnityEngine.Quaternion::get_identity(auStack_114,0,0);
          if (iVar9 != 0) {
            ObjectPool::CreateObject(iVar9,uVar17,uVar15,uVar11);
            if ((*(int *)(iVar7 + 0x40) != 0) &&
               (iVar9 = Player::GetTransform(*(int *)(iVar7 + 0x40),0), iVar9 != 0)) {
              UnityEngine.Transform::get_forward(&uStack_120,iVar9,0);
              uStack_a8 = uStack_118;
              uStack_b0 = uStack_120;
              UnityEngine.Vector3::get_normalized(auStack_12c,&uStack_b0,0);
              if (*(int *)(iVar7 + 0x24) != 0) {
                iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0);
                if (((*(int *)(iVar7 + 0x40) != 0) &&
                    (iVar10 = Player::GetTransform(*(int *)(iVar7 + 0x40),0), iVar10 != 0)) &&
                   (UnityEngine.Transform::get_rotation(&uStack_13c,iVar10,0), iVar9 != 0)) {
                  UnityEngine.Transform::set_rotation(iVar9,uStack_13c,uStack_138,uStack_134);
                  if (*(int *)(iVar7 + 0x24) != 0) {
                    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0);
                    if (*(int *)(iVar7 + 0x40) != 0) {
                      uVar15 = Player::get_AngleV(*(int *)(iVar7 + 0x40),0);
                      if ((*(int *)(iVar7 + 0x24) != 0) &&
                         (iVar10 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0),
                         iVar10 != 0)) {
                        UnityEngine.Transform::get_right(&uStack_148,iVar10,0);
                        UnityEngine.Vector3::op_UnaryNegation(auStack_154,0,uStack_148,uStack_144);
                        UnityEngine.Quaternion::AngleAxis(&uStack_164,0,uVar15,auStack_154[0]);
                        if ((*(int *)(iVar7 + 0x24) != 0) &&
                           (iVar10 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0),
                           iVar10 != 0)) {
                          UnityEngine.Transform::get_rotation(auStack_174,iVar10,0);
                          UnityEngine.Quaternion::op_Multiply(&uStack_184,0,uStack_164,uStack_160);
                          if (iVar9 != 0) {
                            UnityEngine.Transform::set_rotation
                                      (iVar9,uStack_184,uStack_180,uStack_17c);
                            if ((*(int *)(iVar7 + 0x24) != 0) &&
                               (iVar9 = UnityEngine.Component::get_transform
                                                  (*(int *)(iVar7 + 0x24),0), iVar9 != 0)) {
                              UnityEngine.Transform::get_forward(&uStack_190,iVar9,0);
                              uStack_b4 = uStack_188;
                              uStack_bc = uStack_190;
                              UnityEngine.Vector3::get_normalized(&uStack_19c,&uStack_bc,0);
                              if (*(int *)(iVar7 + 0x24) != 0) {
                                iVar10 = *(int *)(iVar7 + 0x104);
                                iVar9 = UnityEngine.Component::get_transform
                                                  (*(int *)(iVar7 + 0x24),0);
                                if (iVar9 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_1a8,iVar9,0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_1b4,0,uStack_19c,uStack_198);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_1c0,0,uStack_1a8,uStack_1a4);
                                  UnityEngine.Quaternion::get_identity(auStack_1d0,0,0);
                                  if (((iVar10 != 0) &&
                                      (iVar9 = ObjectPool::CreateObject
                                                         (iVar10,uStack_1c0,uStack_1bc,uStack_1b8),
                                      iVar9 != 0)) &&
                                     (iVar10 = UnityEngine.GameObject::get_transform(iVar9,0),
                                     iVar10 != 0)) {
                                    UnityEngine.Transform::Rotate(iVar10,0x43340000,0,0);
                                    iVar10 = UnityEngine.Object::op_Equality(0,iVar9,0,0);
                                    if (iVar10 == 0) {
                                      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        (iVar9,*(undefined4 *)PTR_DAT_0127d24c);
                                      if ((iVar9 != 0) &&
                                         (iVar10 = UnityEngine.Component::get_transform(iVar9,0),
                                         iVar10 != 0)) {
                                        UnityEngine.Transform::Rotate(iVar10,0x42b40000,0,0);
                                        if (*(int *)(iVar7 + 0x24) != 0) {
                                          UnityEngine.Transform::get_position
                                                    (&uStack_1dc,*(int *)(iVar7 + 0x24),0);
                                          *(undefined4 *)(iVar9 + 0x18) = uStack_1d4;
                                          *(undefined8 *)(iVar9 + 0x10) = uStack_1dc;
                                          if (*(int *)(iVar7 + 0x24) != 0) {
                                            UnityEngine.Transform::get_position
                                                      (&uStack_1e8,*(int *)(iVar7 + 0x24),0);
                                            UnityEngine.Vector3::op_Multiply
                                                      (auStack_1f4,0,uStack_19c,uStack_198);
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_200,0,uStack_1e8,uStack_1e4);
                                            *(undefined4 *)(iVar9 + 0x24) = uStack_1f8;
                                            *(undefined8 *)(iVar9 + 0x1c) = uStack_200;
                                            goto LAB_000c5ece;
                                          }
                                        }
                                      }
                                    }
                                    else {
LAB_000c5ece:
                                      iVar9 = UnityEngine.Object::op_Inequality
                                                        (0,*(undefined4 *)(iVar7 + 0x2c),0,0);
                                      if (iVar9 != 1) {
                                        return;
                                      }
                                      if (*(int *)(iVar7 + 0x2c) != 0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (*(int *)(iVar7 + 0x2c),1,0);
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
              }
            }
          }
        }
      }
    }
  }
LAB_000c5ef6:
  iVar7 = func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar15;
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar15;
    uVar15 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar15;
    uVar15 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar15;
    uVar15 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar15;
    uVar15 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar15;
    uVar15 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar15;
    uVar15 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar15;
    uVar15 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar15;
    uVar15 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar15;
    cRam0141cab4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_2b8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_298 = CONCAT44(uStack_2b0,uStack_2b4);
  lStack_2ac = (ulonglong)uStack_2b8 << 0x20;
  uStack_290 = 0;
  uStack_27c = 0;
  uStack_2c4 = 0;
  uStack_2c8 = 0;
  uStack_2d0 = 0;
  uStack_2d4 = 0;
  uStack_2dc = 0;
  uStack_2e0 = 0;
  uStack_2ec = 0;
  uStack_280 = 0;
  uStack_2bc = 0;
  uStack_2c0 = 0;
  uStack_2cc = 0;
  uStack_2d8 = 0;
  uStack_2e4 = 0;
  uStack_2a4 = uStack_2b4;
  uStack_2a0 = uStack_2b0;
  uStack_29c = uStack_2b8;
  uStack_28c = uStack_2b8;
  uStack_288 = uStack_2b4;
  uStack_284 = uStack_2b0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_000c6d92;
  UserState::UseEnegy(iVar9,*(undefined4 *)(iVar7 + 0xa4),0);
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x2c),0,0);
  if (iVar9 == 1) {
    if (*(int *)(iVar7 + 0x2c) == 0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x2c),1,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iVar9,*(undefined4 *)PTR_DAT_0127d274);
  iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar10 == 0) goto LAB_000c6d92;
  iVar12 = UnityEngine.Component::get_transform(iVar10,0);
  iVar13 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar13 == 0) goto LAB_000c6d92;
  iVar13 = UnityEngine.Component::GetComponent<GUILayer>(iVar13,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_290 = 0;
  }
  else {
    _memset(&uStack_290,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar13 == 0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_2f4,iVar13,0);
  uVar15 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_2fc,iVar13,0);
  uVar19 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
  uStack_304 = 0;
  uStack_308 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_00,uStack_2f8),2,0x20);
  uStack_300 = 0;
  UnityEngine.Vector3::_ctor(&uStack_308,auStack_2f4[0],(int)uVar19,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_314,iVar10,uStack_308,uStack_304,uStack_300,0);
  if (iVar12 == 0) goto LAB_000c6d92;
  UnityEngine.Transform::get_position(&uStack_320,iVar12,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_32c,0,uStack_314,uStack_310,uStack_30c,uStack_320,uStack_31c,uStack_318,0);
  uStack_2c0 = uStack_324;
  uStack_2c8 = uStack_32c;
  uStack_2c4 = uStack_328;
  UnityEngine.Vector3::get_normalized(&uStack_338,&uStack_2c8,0);
  UnityEngine.Transform::get_position(&uStack_344,iVar12,0);
  UnityEngine.Vector3::op_Multiply(&uStack_350,0,uStack_338,uStack_334,uStack_330,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_35c,0,uStack_344,uStack_340,uStack_33c,uStack_350,uStack_34c,uStack_348,0);
  UnityEngine.Ray::_ctor
            (&uStack_290,uStack_35c,uStack_358,uStack_354,uStack_338,uStack_334,uStack_330,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_2bc = 0;
  }
  else {
    _memset(&uStack_2bc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_368,iVar12,0);
  UnityEngine.Transform::get_position(&uStack_374,iVar12,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_380,0,uStack_314,uStack_310,uStack_30c,uStack_374,uStack_370,uStack_36c,0);
  uStack_2cc = uStack_378;
  uStack_2d4 = uStack_380;
  uStack_2d0 = uStack_37c;
  UnityEngine.Vector3::get_normalized(&uStack_38c,&uStack_2d4,0);
  UnityEngine.Vector3::op_Multiply(&uStack_398,0,uStack_38c,uStack_388,uStack_384,0x42a00000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_3a4,0,uStack_368,uStack_364,uStack_360,uStack_398,uStack_394,uStack_390,0);
  UnityEngine.RaycastHit::set_point(&uStack_2bc,uStack_3a4,uStack_3a0,uStack_39c,0);
  uVar5 = uStack_27c;
  uVar4 = uStack_280;
  uVar17 = uStack_284;
  uVar11 = uStack_288;
  uVar8 = uStack_28c;
  uVar15 = uStack_290;
  puVar3 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c(iVar10,0,uStack_28c);
    iVar10 = *(int *)puVar3;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  iVar10 = UnityEngine.Physics::RaycastAll
                     (0,uVar15,uVar8,uVar11,uVar17,uVar4,uVar5,0x447a0000,
                      1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f),0);
  if (iVar10 == 0) goto LAB_000c6d92;
  puVar18 = (undefined4 *)(iVar10 + 0x10);
  uVar19 = 0;
  fVar20 = _UNK_000c6770;
  for (uVar8 = 0; (int)uVar8 < *(int *)(iVar10 + 0xc); uVar8 = uVar8 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) goto LAB_000c6d92;
    iVar12 = GameMode::IsVSMode(iVar12,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = GameMode::IsTeamMode(iVar12,0);
      if (iVar12 != 1) goto LAB_000c659e;
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar13 = *(int *)puVar3;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      uVar15 = UnityEngine.Object::get_name(iVar12,0);
      uVar15 = System.Int32::Parse(0,uVar15,0);
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000c6d92;
      iVar12 = GameWorld::GetRemotePlayerByUserID(*(int *)(iVar7 + 0x3c),uVar15,0);
      if ((iVar12 != 0) &&
         (iVar12 = Player::IsSameTeam(iVar12,*(undefined4 *)(iVar7 + 0x40),0), iVar12 == 0))
      goto LAB_000c659e;
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_3b0,0,0);
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar13 = *(int *)puVar3;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      if (*(int *)(iVar7 + 0x24) == 0) goto LAB_000c6d92;
      iVar16 = *(int *)(*(int *)(iVar13 + 0x50) + 0xc);
      iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0);
      if (iVar12 == iVar16) {
        if (*(uint *)(iVar10 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
        if (((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_transform(iVar12,0), iVar12 == 0)
            ) || (UnityEngine.Transform::get_position(&uStack_3bc,iVar12,0), iVar13 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_3c8,iVar13,uStack_3bc,uStack_3b8,uStack_3b4,0);
        fVar14 = afStack_3c8[0];
      }
      else {
        if (*(uint *)(iVar10 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_3d4,puVar18,0);
        if (iVar13 == 0) goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_3e0,iVar13,uStack_3d4,uStack_3d0,uStack_3cc,0);
        fVar14 = afStack_3e0[0];
      }
      if (fVar14 < 0.0) {
        if (*(uint *)(iVar10 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_3ec,puVar18,0);
        if ((*(int *)(iVar7 + 0x24) == 0) ||
           (iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0), iVar12 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::get_position(&uStack_3f8,iVar12,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_404,0,uStack_3ec,uStack_3e8,uStack_3e4,uStack_3f8,uStack_3f4,uStack_3f0,0
                  );
        uStack_2d8 = uStack_3fc;
        uStack_2e0 = uStack_404;
        uStack_2dc = uStack_400;
        fVar14 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_2e0,0);
        if (fVar14 < fVar20) {
          if (*(uint *)(iVar10 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_2ac = *(longlong *)(puVar18 + 4);
          uStack_298 = *(undefined8 *)(puVar18 + 9);
          uStack_2bc = *puVar18;
          uStack_2b8 = puVar18[1];
          uStack_2b4 = puVar18[2];
          uStack_2b0 = puVar18[3];
          uStack_29c = (uint)((ulonglong)*(undefined8 *)(puVar18 + 7) >> 0x20);
          uStack_2a4 = (undefined4)*(undefined8 *)(puVar18 + 6);
          uStack_2a0 = (undefined4)((ulonglong)*(undefined8 *)(puVar18 + 6) >> 0x20);
          fVar20 = fVar14;
        }
      }
    }
    puVar18 = puVar18 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_410,&uStack_2bc,0);
  *(undefined4 *)(iVar7 + 0x4c) = uStack_408;
  *(undefined8 *)(iVar7 + 0x44) = uStack_410;
  if (*(int *)(iVar7 + 0x24) == 0) goto LAB_000c6d92;
  uVar17 = *(undefined4 *)(iVar7 + 0x44);
  uVar11 = *(undefined4 *)(iVar7 + 0x48);
  uVar15 = *(undefined4 *)(iVar7 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_41c,*(int *)(iVar7 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_428,0,uVar17,uVar11,uVar15,uStack_41c,uStack_418,uStack_414,0);
  uStack_2e4 = uStack_420;
  uStack_2ec = uStack_428;
  UnityEngine.Vector3::get_normalized(&uStack_434,&uStack_2ec,0);
  uVar15 = UnityEngine.RaycastHit::get_collider(&uStack_2bc,0);
  iVar10 = UnityEngine.Object::op_Inequality(0,uVar15,0,0);
  if (iVar10 == 1) {
    uVar15 = UnityEngine.RaycastHit::get_collider(&uStack_2bc,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Enemy::GetEnemyByCollider(0,uVar15,0);
    if ((iVar10 == 0) || (iVar12 = UnityEngine.Object::get_name(iVar10,0), iVar12 == 0))
    goto LAB_000c6d92;
    iVar12 = System.String::StartsWith(iVar12,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if (iVar12 == 0) goto LAB_000c6d92;
      iVar12 = GameApp::GetGameWorld(iVar12,0);
      uVar15 = UnityEngine.Object::get_name(iVar10,0);
      if ((iVar12 == 0) || (iVar10 = GameWorld::GetEnemyByID(iVar12,uVar15,0), iVar10 == 0))
      goto LAB_000c6d92;
      iVar12 = Enemy::GetState(iVar10,0);
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x14)) {
        if (iVar9 == 0) goto LAB_000c6d92;
        func_0x00e97d5c(&uStack_278,8,iVar9);
        iVar12 = (*(code *)*puStack_274)(uStack_278,iVar10);
        if (iVar12 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar9,iVar10,*(undefined4 *)PTR_DAT_0127d268);
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(iVar9,0);
          if (iVar9 == 0) goto LAB_000c6d92;
          uVar19 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 0x80)),0,0,3,0x20);
          *(int *)(iVar9 + 0x14) = (int)uVar19;
          iVar12 = UnityEngine.Random::Range((int)uVar19,0,0,100,0);
          *(bool *)(iVar9 + 0x28) = iVar12 < 0x50;
          UnityEngine.RaycastHit::get_point(&uStack_440,&uStack_2bc,0);
          *(undefined4 *)(iVar9 + 0x24) = uStack_438;
          *(undefined8 *)(iVar9 + 0x1c) = uStack_440;
          *(undefined1 *)(iVar9 + 0x29) = 1;
          *(undefined4 *)(iVar9 + 0x18) = 7;
          Enemy::HitEnemy(iVar10,iVar9,0);
        }
      }
    }
    else {
      iVar9 = UnityEngine.GameObject::get_layer(iVar10,0);
      iVar12 = *(int *)puVar3;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000c6d92;
        iVar9 = GameMode::IsVSMode(iVar9,0);
        if (iVar9 == 1) {
          uVar8 = *(uint *)(iVar7 + 0x80);
          uVar15 = UnityEngine.Object::get_name(iVar10,0);
          uVar15 = System.Int32::Parse(0,uVar15,0);
          func_0x00e97d5c(&uStack_278,6,iVar7);
          uVar6 = (*(code *)*puStack_274)(uStack_278);
          uVar19 = FPToFixed((ulonglong)uVar8,0,0,3,0x20);
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar10,(int)uVar19,uVar15,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) goto LAB_000c6d92;
          iVar9 = GameApp::GetNetworkManager(iVar9,0);
          if (iVar9 == 0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(iVar9,iVar10,0);
        }
      }
      else {
LAB_000c6a96:
        iVar9 = UnityEngine.GameObject::get_layer(iVar10,0);
        iVar12 = *(int *)puVar3;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        if (iVar9 == *(int *)(*(int *)(iVar12 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0))
          goto LAB_000c6d92;
          iVar9 = GameMode::get_ModePlay(iVar9,0);
          if (iVar9 == 9) {
            uVar15 = UnityEngine.Object::get_name(iVar10,0);
            uVar15 = CMIGift::GetIdByName(0,uVar15,0);
            uVar11 = *(undefined4 *)(iVar7 + 0x80);
            func_0x00e97d5c(&uStack_278,6);
            uVar6 = (*(code *)*puStack_274)(uStack_278);
            uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar11),0,0,3,0x20);
            iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar10,(int)uVar19,uVar15,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 == 0) || (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 == 0))
            goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(iVar9,0);
    UnityEngine.RaycastHit::get_point(&uStack_44c,&uStack_2bc,0);
    if (iVar9 == 0) goto LAB_000c6d92;
    *(undefined4 *)(iVar9 + 0x10) = uStack_444;
    *(undefined8 *)(iVar9 + 8) = uStack_44c;
    uVar15 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar9 + 0x14) = uVar15;
    uVar15 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar9 + 0x18) = uVar15;
    *(undefined4 *)(iVar9 + 0x1c) = 0;
    if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000c6d92;
    func_0x00e97d5c(&uStack_278,0x16);
    (*(code *)*puStack_274)(uStack_278,iVar9);
    UnityEngine.RaycastHit::get_point(&uStack_458,&uStack_2bc,0);
    uVar19 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x88)),0,0,3,0x20);
    ExplodeAtPoint((int)uVar19,iVar7,uStack_458,uStack_454,uStack_450,(int)uVar19,
                   *(undefined4 *)(iVar9 + 0x1c));
  }
  if (*(int *)(iVar7 + 0x24) != 0) {
    iVar10 = *(int *)(iVar7 + 0x104);
    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0);
    if (iVar9 != 0) {
      UnityEngine.Transform::get_position(&uStack_464,iVar9,0);
      UnityEngine.Vector3::op_Multiply(&uStack_470,0,uStack_434,uStack_430,uStack_42c,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_47c,0,uStack_464,uStack_460,uStack_45c,uStack_470,uStack_46c,uStack_468,0);
      UnityEngine.Quaternion::get_identity(&uStack_48c,0,0);
      if (((iVar10 != 0) &&
          (iVar9 = ObjectPool::CreateObject
                             (iVar10,uStack_47c,uStack_478,uStack_474,uStack_434,uStack_430,
                              uStack_42c,uStack_48c,uStack_488,uStack_484,uStack_480,0), iVar9 != 0)
          ) && (iVar10 = UnityEngine.GameObject::get_transform(iVar9,0), iVar10 != 0)) {
        UnityEngine.Transform::Rotate(iVar10,0x43340000,0,0,0);
        iVar10 = UnityEngine.Object::op_Equality(0,iVar9,0,0);
        if (iVar10 != 0) {
LAB_000c6d66:
          *(undefined1 *)(iVar7 + 8) = 0;
          uVar15 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar7 + 0xc) = uVar15;
          Weapon::SetLastAttackTimeShared(iVar7,0);
          return;
        }
        iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar9,*(undefined4 *)PTR_DAT_0127d24c);
        if ((iVar9 != 0) && (iVar10 = UnityEngine.Component::get_transform(iVar9,0), iVar10 != 0)) {
          UnityEngine.Transform::Rotate(iVar10,0x42b40000,0,0,0);
          if (*(int *)(iVar7 + 0x24) != 0) {
            UnityEngine.Transform::get_position(&uStack_498,*(int *)(iVar7 + 0x24),0);
            *(undefined4 *)(iVar9 + 0x18) = uStack_490;
            *(undefined8 *)(iVar9 + 0x10) = uStack_498;
            UnityEngine.RaycastHit::get_point(&uStack_4a4,&uStack_2bc,0);
            *(undefined4 *)(iVar9 + 0x24) = uStack_49c;
            *(undefined8 *)(iVar9 + 0x1c) = uStack_4a4;
            goto LAB_000c6d66;
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar7 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar15;
    uVar15 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar15;
    uVar15 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar15;
    uVar15 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar15;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar7 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar7 + 0x74) = 1;
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar7 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar7 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar7 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar7 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar7 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar7 + 0xa4) = 0x3f000000;
  uVar15 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar15,0);
  *(undefined4 *)(iVar7 + 0xa8) = uVar15;
  uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar15,*(undefined4 *)PTR_DAT_0127d278)
  ;
  *(undefined4 *)(iVar7 + 0xbc) = uVar15;
  uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar15,*(undefined4 *)PTR_DAT_0127d274)
  ;
  *(undefined4 *)(iVar7 + 0xc0) = uVar15;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



// void PlasmaNeo__PlaySound (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc1864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlasmaNeo::PlaySound(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar20;
  undefined8 uStack_494;
  undefined4 uStack_48c;
  undefined8 uStack_488;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined8 uStack_43c;
  undefined4 uStack_434;
  undefined8 uStack_430;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 uStack_418;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  float afStack_3d0 [3];
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  float afStack_3b8 [3];
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined1 auStack_3a0 [12];
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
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
  undefined4 uStack_344;
  undefined4 uStack_340;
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
  undefined1 auStack_2ec [4];
  undefined4 uStack_2e8;
  undefined4 auStack_2e4 [2];
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  longlong lStack_29c;
  undefined4 uStack_294;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined1 auStack_1c4 [16];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [12];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 auStack_148 [3];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_120 [12];
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [12];
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [12];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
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
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141caa8 == '\0') {
    uVar7 = func_0x00e8f1d0(0x62b);
    *(undefined4 *)PTR_DAT_0127d500 = uVar7;
    cRam0141caa8 = '\x01';
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    iVar8 = Timer::Ready(*(int *)(param_1 + 0xd0),0);
    if (iVar8 != 1) {
      return;
    }
    iVar8 = AudioManager::GetInstance(0,0);
    if (((*(int *)(param_1 + 0x40) != 0) &&
        (iVar9 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar9 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_24,iVar9,0), iVar8 != 0)) {
      AudioManager::PlaySoundAt(iVar8,*(undefined4 *)PTR_DAT_0127d500,uStack_24,uStack_20);
      if (*(int *)(param_1 + 0xd0) != 0) {
        Timer::Do(*(int *)(param_1 + 0xd0),0);
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141caac == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141caac = '\x01';
  }
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  uStack_88 = 0;
  uStack_58 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_5c = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_84 = uStack_94;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_94;
  uStack_74 = uStack_90;
  uStack_70 = uStack_8c;
  uStack_68 = uStack_94;
  uStack_64 = uStack_90;
  uStack_60 = uStack_8c;
  Weapon::CreateTrajectory(iVar8,0);
  if ((*(int *)(iVar8 + 0x24) != 0) &&
     (iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar9 != 0)) {
    UnityEngine.Transform::get_position(&uStack_bc,iVar9,0);
    if ((*(int *)(iVar8 + 0x40) != 0) &&
       (iVar9 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar9 != 0)) {
      UnityEngine.Transform::get_forward(auStack_c8,iVar9,0);
      UnityEngine.Ray::_ctor(&uStack_6c,uStack_bc,uStack_b8,uStack_b4);
      uVar17 = uStack_64;
      uVar10 = uStack_68;
      uVar7 = uStack_6c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c(iVar9,0,uStack_68);
      }
      iVar9 = UnityEngine.Physics::Raycast(0,uVar7,uVar10,uVar17);
      if (iVar9 == 1) {
        UnityEngine.RaycastHit::get_point(&uStack_d4,&uStack_98,0);
      }
      else {
        if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint(&uStack_e0,*(int *)(iVar8 + 0x1c),0,0);
        uStack_cc = uStack_d8;
        uStack_d4 = uStack_e0;
      }
      *(undefined4 *)(iVar8 + 0x4c) = uStack_cc;
      *(undefined8 *)(iVar8 + 0x44) = uStack_d4;
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(iVar9,0);
      uStack_ec = *(undefined8 *)(iVar8 + 0x44);
      uStack_e4 = *(undefined4 *)(iVar8 + 0x4c);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x10) = uStack_e4;
        *(undefined8 *)(iVar9 + 8) = uStack_ec;
        uVar7 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar9 + 0x14) = uVar7;
        uVar7 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar9 + 0x18) = uVar7;
        *(undefined4 *)(iVar9 + 0x1c) = 0;
        if (*(int *)(iVar8 + 0x10c) != 0) {
          func_0x00e97d5c(&uStack_54,0x16);
          (*(code *)*puStack_50)(uStack_54,iVar9);
          uVar19 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x88)),0,0,3,0x20);
          ExplodeAtPoint((int)uVar19,iVar8,*(undefined4 *)(iVar8 + 0x44),
                         *(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x4c));
          uVar7 = *(undefined4 *)(iVar8 + 0x48);
          uVar10 = *(undefined4 *)(iVar8 + 0x4c);
          uVar17 = *(undefined4 *)(iVar8 + 0x44);
          iVar9 = *(int *)(iVar8 + 0x108);
          UnityEngine.Vector3::get_one(auStack_f8,0,0);
          UnityEngine.Quaternion::get_identity(auStack_108,0,0);
          if (iVar9 != 0) {
            ObjectPool::CreateObject(iVar9,uVar17,uVar7,uVar10);
            if ((*(int *)(iVar8 + 0x40) != 0) &&
               (iVar9 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar9 != 0)) {
              UnityEngine.Transform::get_forward(&uStack_114,iVar9,0);
              uStack_9c = uStack_10c;
              uStack_a4 = uStack_114;
              UnityEngine.Vector3::get_normalized(auStack_120,&uStack_a4,0);
              if (*(int *)(iVar8 + 0x24) != 0) {
                iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
                if (((*(int *)(iVar8 + 0x40) != 0) &&
                    (iVar11 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar11 != 0)) &&
                   (UnityEngine.Transform::get_rotation(&uStack_130,iVar11,0), iVar9 != 0)) {
                  UnityEngine.Transform::set_rotation(iVar9,uStack_130,uStack_12c,uStack_128);
                  if (*(int *)(iVar8 + 0x24) != 0) {
                    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
                    if (*(int *)(iVar8 + 0x40) != 0) {
                      uVar7 = Player::get_AngleV(*(int *)(iVar8 + 0x40),0);
                      if ((*(int *)(iVar8 + 0x24) != 0) &&
                         (iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0),
                         iVar11 != 0)) {
                        UnityEngine.Transform::get_right(&uStack_13c,iVar11,0);
                        UnityEngine.Vector3::op_UnaryNegation(auStack_148,0,uStack_13c,uStack_138);
                        UnityEngine.Quaternion::AngleAxis(&uStack_158,0,uVar7,auStack_148[0]);
                        if ((*(int *)(iVar8 + 0x24) != 0) &&
                           (iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0),
                           iVar11 != 0)) {
                          UnityEngine.Transform::get_rotation(auStack_168,iVar11,0);
                          UnityEngine.Quaternion::op_Multiply(&uStack_178,0,uStack_158,uStack_154);
                          if (iVar9 != 0) {
                            UnityEngine.Transform::set_rotation
                                      (iVar9,uStack_178,uStack_174,uStack_170);
                            if ((*(int *)(iVar8 + 0x24) != 0) &&
                               (iVar9 = UnityEngine.Component::get_transform
                                                  (*(int *)(iVar8 + 0x24),0), iVar9 != 0)) {
                              UnityEngine.Transform::get_forward(&uStack_184,iVar9,0);
                              uStack_a8 = uStack_17c;
                              uStack_b0 = uStack_184;
                              UnityEngine.Vector3::get_normalized(&uStack_190,&uStack_b0,0);
                              if (*(int *)(iVar8 + 0x24) != 0) {
                                iVar11 = *(int *)(iVar8 + 0x104);
                                iVar9 = UnityEngine.Component::get_transform
                                                  (*(int *)(iVar8 + 0x24),0);
                                if (iVar9 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_19c,iVar9,0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_1a8,0,uStack_190,uStack_18c);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_1b4,0,uStack_19c,uStack_198);
                                  UnityEngine.Quaternion::get_identity(auStack_1c4,0,0);
                                  if (((iVar11 != 0) &&
                                      (iVar9 = ObjectPool::CreateObject
                                                         (iVar11,uStack_1b4,uStack_1b0,uStack_1ac),
                                      iVar9 != 0)) &&
                                     (iVar11 = UnityEngine.GameObject::get_transform(iVar9,0),
                                     iVar11 != 0)) {
                                    UnityEngine.Transform::Rotate(iVar11,0x43340000,0,0);
                                    iVar11 = UnityEngine.Object::op_Equality(0,iVar9,0,0);
                                    if (iVar11 == 0) {
                                      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        (iVar9,*(undefined4 *)PTR_DAT_0127d24c);
                                      if ((iVar9 != 0) &&
                                         (iVar11 = UnityEngine.Component::get_transform(iVar9,0),
                                         iVar11 != 0)) {
                                        UnityEngine.Transform::Rotate(iVar11,0x42b40000,0,0);
                                        if (*(int *)(iVar8 + 0x24) != 0) {
                                          UnityEngine.Transform::get_position
                                                    (&uStack_1d0,*(int *)(iVar8 + 0x24),0);
                                          *(undefined4 *)(iVar9 + 0x18) = uStack_1c8;
                                          *(undefined8 *)(iVar9 + 0x10) = uStack_1d0;
                                          if (*(int *)(iVar8 + 0x24) != 0) {
                                            UnityEngine.Transform::get_position
                                                      (&uStack_1dc,*(int *)(iVar8 + 0x24),0);
                                            UnityEngine.Vector3::op_Multiply
                                                      (auStack_1e8,0,uStack_190,uStack_18c);
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_1f4,0,uStack_1dc,uStack_1d8);
                                            *(undefined4 *)(iVar9 + 0x24) = uStack_1ec;
                                            *(undefined8 *)(iVar9 + 0x1c) = uStack_1f4;
                                            goto LAB_000c5ece;
                                          }
                                        }
                                      }
                                    }
                                    else {
LAB_000c5ece:
                                      iVar9 = UnityEngine.Object::op_Inequality
                                                        (0,*(undefined4 *)(iVar8 + 0x2c),0,0);
                                      if (iVar9 != 1) {
                                        return;
                                      }
                                      if (*(int *)(iVar8 + 0x2c) != 0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (*(int *)(iVar8 + 0x2c),1,0);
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
              }
            }
          }
        }
      }
    }
  }
LAB_000c5ef6:
  iVar8 = func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_2a8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = CONCAT44(uStack_2a0,uStack_2a4);
  lStack_29c = (ulonglong)uStack_2a8 << 0x20;
  uStack_280 = 0;
  uStack_26c = 0;
  uStack_2b4 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2c4 = 0;
  uStack_2cc = 0;
  uStack_2d0 = 0;
  uStack_2dc = 0;
  uStack_270 = 0;
  uStack_2ac = 0;
  uStack_2b0 = 0;
  uStack_2bc = 0;
  uStack_2c8 = 0;
  uStack_2d4 = 0;
  uStack_294 = uStack_2a4;
  uStack_290 = uStack_2a0;
  uStack_28c = uStack_2a8;
  uStack_27c = uStack_2a8;
  uStack_278 = uStack_2a4;
  uStack_274 = uStack_2a0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_000c6d92;
  UserState::UseEnegy(iVar9,*(undefined4 *)(iVar8 + 0xa4),0);
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x2c),0,0);
  if (iVar9 == 1) {
    if (*(int *)(iVar8 + 0x2c) == 0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar8 + 0x2c),1,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iVar9,*(undefined4 *)PTR_DAT_0127d274);
  iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar11 == 0) goto LAB_000c6d92;
  iVar12 = UnityEngine.Component::get_transform(iVar11,0);
  iVar13 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar13 == 0) goto LAB_000c6d92;
  iVar13 = UnityEngine.Component::GetComponent<GUILayer>(iVar13,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_280 = 0;
  }
  else {
    _memset(&uStack_280,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar13 == 0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_2e4,iVar13,0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_2ec,iVar13,0);
  uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_2f4 = 0;
  uStack_2f8 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_00,uStack_2e8),2,0x20);
  uStack_2f0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2f8,auStack_2e4[0],(int)uVar19,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_304,iVar11,uStack_2f8,uStack_2f4,uStack_2f0,0);
  if (iVar12 == 0) goto LAB_000c6d92;
  UnityEngine.Transform::get_position(&uStack_310,iVar12,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_31c,0,uStack_304,uStack_300,uStack_2fc,uStack_310,uStack_30c,uStack_308,0);
  uStack_2b0 = uStack_314;
  uStack_2b8 = uStack_31c;
  uStack_2b4 = uStack_318;
  UnityEngine.Vector3::get_normalized(&uStack_328,&uStack_2b8,0);
  UnityEngine.Transform::get_position(&uStack_334,iVar12,0);
  UnityEngine.Vector3::op_Multiply(&uStack_340,0,uStack_328,uStack_324,uStack_320,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_34c,0,uStack_334,uStack_330,uStack_32c,uStack_340,uStack_33c,uStack_338,0);
  UnityEngine.Ray::_ctor
            (&uStack_280,uStack_34c,uStack_348,uStack_344,uStack_328,uStack_324,uStack_320,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_2ac = 0;
  }
  else {
    _memset(&uStack_2ac,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_358,iVar12,0);
  UnityEngine.Transform::get_position(&uStack_364,iVar12,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_370,0,uStack_304,uStack_300,uStack_2fc,uStack_364,uStack_360,uStack_35c,0);
  uStack_2bc = uStack_368;
  uStack_2c4 = uStack_370;
  uStack_2c0 = uStack_36c;
  UnityEngine.Vector3::get_normalized(&uStack_37c,&uStack_2c4,0);
  UnityEngine.Vector3::op_Multiply(&uStack_388,0,uStack_37c,uStack_378,uStack_374,0x42a00000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_394,0,uStack_358,uStack_354,uStack_350,uStack_388,uStack_384,uStack_380,0);
  UnityEngine.RaycastHit::set_point(&uStack_2ac,uStack_394,uStack_390,uStack_38c,0);
  uVar5 = uStack_26c;
  uVar4 = uStack_270;
  uVar17 = uStack_274;
  uVar10 = uStack_278;
  uVar16 = uStack_27c;
  uVar7 = uStack_280;
  puVar3 = PTR_DAT_0127cc1c;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c(iVar11,0,uStack_27c);
    iVar11 = *(int *)puVar3;
  }
  iVar11 = *(int *)(iVar11 + 0x50);
  iVar11 = UnityEngine.Physics::RaycastAll
                     (0,uVar7,uVar16,uVar10,uVar17,uVar4,uVar5,0x447a0000,
                      1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 0x40) & 0x1f),0);
  if (iVar11 == 0) goto LAB_000c6d92;
  puVar18 = (undefined4 *)(iVar11 + 0x10);
  uVar19 = 0;
  fVar20 = _UNK_000c6770;
  for (uVar16 = 0; (int)uVar16 < *(int *)(iVar11 + 0xc); uVar16 = uVar16 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) goto LAB_000c6d92;
    iVar12 = GameMode::IsVSMode(iVar12,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = GameMode::IsTeamMode(iVar12,0);
      if (iVar12 != 1) goto LAB_000c659e;
      if (*(uint *)(iVar11 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar13 = *(int *)puVar3;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)(iVar11 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      uVar7 = UnityEngine.Object::get_name(iVar12,0);
      uVar7 = System.Int32::Parse(0,uVar7,0);
      if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000c6d92;
      iVar12 = GameWorld::GetRemotePlayerByUserID(*(int *)(iVar8 + 0x3c),uVar7,0);
      if ((iVar12 != 0) &&
         (iVar12 = Player::IsSameTeam(iVar12,*(undefined4 *)(iVar8 + 0x40),0), iVar12 == 0))
      goto LAB_000c659e;
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_3a0,0,0);
      if (*(uint *)(iVar11 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar13 = *(int *)puVar3;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000c6d92;
      iVar15 = *(int *)(*(int *)(iVar13 + 0x50) + 0xc);
      iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
      if (iVar12 == iVar15) {
        if (*(uint *)(iVar11 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
        if (((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_transform(iVar12,0), iVar12 == 0)
            ) || (UnityEngine.Transform::get_position(&uStack_3ac,iVar12,0), iVar13 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_3b8,iVar13,uStack_3ac,uStack_3a8,uStack_3a4,0);
        fVar14 = afStack_3b8[0];
      }
      else {
        if (*(uint *)(iVar11 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_3c4,puVar18,0);
        if (iVar13 == 0) goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_3d0,iVar13,uStack_3c4,uStack_3c0,uStack_3bc,0);
        fVar14 = afStack_3d0[0];
      }
      if (fVar14 < 0.0) {
        if (*(uint *)(iVar11 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_3dc,puVar18,0);
        if ((*(int *)(iVar8 + 0x24) == 0) ||
           (iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar12 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::get_position(&uStack_3e8,iVar12,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_3f4,0,uStack_3dc,uStack_3d8,uStack_3d4,uStack_3e8,uStack_3e4,uStack_3e0,0
                  );
        uStack_2c8 = uStack_3ec;
        uStack_2d0 = uStack_3f4;
        uStack_2cc = uStack_3f0;
        fVar14 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_2d0,0);
        if (fVar14 < fVar20) {
          if (*(uint *)(iVar11 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_29c = *(longlong *)(puVar18 + 4);
          uStack_288 = *(undefined8 *)(puVar18 + 9);
          uStack_2ac = *puVar18;
          uStack_2a8 = puVar18[1];
          uStack_2a4 = puVar18[2];
          uStack_2a0 = puVar18[3];
          uStack_28c = (uint)((ulonglong)*(undefined8 *)(puVar18 + 7) >> 0x20);
          uStack_294 = (undefined4)*(undefined8 *)(puVar18 + 6);
          uStack_290 = (undefined4)((ulonglong)*(undefined8 *)(puVar18 + 6) >> 0x20);
          fVar20 = fVar14;
        }
      }
    }
    puVar18 = puVar18 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_400,&uStack_2ac,0);
  *(undefined4 *)(iVar8 + 0x4c) = uStack_3f8;
  *(undefined8 *)(iVar8 + 0x44) = uStack_400;
  if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000c6d92;
  uVar17 = *(undefined4 *)(iVar8 + 0x44);
  uVar10 = *(undefined4 *)(iVar8 + 0x48);
  uVar7 = *(undefined4 *)(iVar8 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_40c,*(int *)(iVar8 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_418,0,uVar17,uVar10,uVar7,uStack_40c,uStack_408,uStack_404,0);
  uStack_2d4 = uStack_410;
  uStack_2dc = uStack_418;
  UnityEngine.Vector3::get_normalized(&uStack_424,&uStack_2dc,0);
  uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_2ac,0);
  iVar11 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar11 == 1) {
    uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_2ac,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = Enemy::GetEnemyByCollider(0,uVar7,0);
    if ((iVar11 == 0) || (iVar12 = UnityEngine.Object::get_name(iVar11,0), iVar12 == 0))
    goto LAB_000c6d92;
    iVar12 = System.String::StartsWith(iVar12,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if (iVar12 == 0) goto LAB_000c6d92;
      iVar12 = GameApp::GetGameWorld(iVar12,0);
      uVar7 = UnityEngine.Object::get_name(iVar11,0);
      if ((iVar12 == 0) || (iVar11 = GameWorld::GetEnemyByID(iVar12,uVar7,0), iVar11 == 0))
      goto LAB_000c6d92;
      iVar12 = Enemy::GetState(iVar11,0);
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x14)) {
        if (iVar9 == 0) goto LAB_000c6d92;
        func_0x00e97d5c(&uStack_268,8,iVar9);
        iVar12 = (*(code *)*puStack_264)(uStack_268,iVar11);
        if (iVar12 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar9,iVar11,*(undefined4 *)PTR_DAT_0127d268);
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(iVar9,0);
          if (iVar9 == 0) goto LAB_000c6d92;
          uVar19 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0x80)),0,0,3,0x20);
          *(int *)(iVar9 + 0x14) = (int)uVar19;
          iVar12 = UnityEngine.Random::Range((int)uVar19,0,0,100,0);
          *(bool *)(iVar9 + 0x28) = iVar12 < 0x50;
          UnityEngine.RaycastHit::get_point(&uStack_430,&uStack_2ac,0);
          *(undefined4 *)(iVar9 + 0x24) = uStack_428;
          *(undefined8 *)(iVar9 + 0x1c) = uStack_430;
          *(undefined1 *)(iVar9 + 0x29) = 1;
          *(undefined4 *)(iVar9 + 0x18) = 7;
          Enemy::HitEnemy(iVar11,iVar9,0);
        }
      }
    }
    else {
      iVar9 = UnityEngine.GameObject::get_layer(iVar11,0);
      iVar12 = *(int *)puVar3;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000c6d92;
        iVar9 = GameMode::IsVSMode(iVar9,0);
        if (iVar9 == 1) {
          uVar16 = *(uint *)(iVar8 + 0x80);
          uVar7 = UnityEngine.Object::get_name(iVar11,0);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          func_0x00e97d5c(&uStack_268,6,iVar8);
          uVar6 = (*(code *)*puStack_264)(uStack_268);
          uVar19 = FPToFixed((ulonglong)uVar16,0,0,3,0x20);
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar11,(int)uVar19,uVar7,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) goto LAB_000c6d92;
          iVar9 = GameApp::GetNetworkManager(iVar9,0);
          if (iVar9 == 0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(iVar9,iVar11,0);
        }
      }
      else {
LAB_000c6a96:
        iVar9 = UnityEngine.GameObject::get_layer(iVar11,0);
        iVar12 = *(int *)puVar3;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        if (iVar9 == *(int *)(*(int *)(iVar12 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0))
          goto LAB_000c6d92;
          iVar9 = GameMode::get_ModePlay(iVar9,0);
          if (iVar9 == 9) {
            uVar7 = UnityEngine.Object::get_name(iVar11,0);
            uVar7 = CMIGift::GetIdByName(0,uVar7,0);
            uVar10 = *(undefined4 *)(iVar8 + 0x80);
            func_0x00e97d5c(&uStack_268,6);
            uVar6 = (*(code *)*puStack_264)(uStack_268);
            uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar10),0,0,3,0x20);
            iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar11,(int)uVar19,uVar7,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 == 0) || (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 == 0))
            goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(iVar9,0);
    UnityEngine.RaycastHit::get_point(&uStack_43c,&uStack_2ac,0);
    if (iVar9 == 0) goto LAB_000c6d92;
    *(undefined4 *)(iVar9 + 0x10) = uStack_434;
    *(undefined8 *)(iVar9 + 8) = uStack_43c;
    uVar7 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar9 + 0x14) = uVar7;
    uVar7 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar9 + 0x18) = uVar7;
    *(undefined4 *)(iVar9 + 0x1c) = 0;
    if (*(int *)(iVar8 + 0x10c) == 0) goto LAB_000c6d92;
    func_0x00e97d5c(&uStack_268,0x16);
    (*(code *)*puStack_264)(uStack_268,iVar9);
    UnityEngine.RaycastHit::get_point(&uStack_448,&uStack_2ac,0);
    uVar19 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar8 + 0x88)),0,0,3,0x20);
    ExplodeAtPoint((int)uVar19,iVar8,uStack_448,uStack_444,uStack_440,(int)uVar19,
                   *(undefined4 *)(iVar9 + 0x1c));
  }
  if (*(int *)(iVar8 + 0x24) != 0) {
    iVar11 = *(int *)(iVar8 + 0x104);
    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (iVar9 != 0) {
      UnityEngine.Transform::get_position(&uStack_454,iVar9,0);
      UnityEngine.Vector3::op_Multiply(&uStack_460,0,uStack_424,uStack_420,uStack_41c,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_46c,0,uStack_454,uStack_450,uStack_44c,uStack_460,uStack_45c,uStack_458,0);
      UnityEngine.Quaternion::get_identity(&uStack_47c,0,0);
      if (((iVar11 != 0) &&
          (iVar9 = ObjectPool::CreateObject
                             (iVar11,uStack_46c,uStack_468,uStack_464,uStack_424,uStack_420,
                              uStack_41c,uStack_47c,uStack_478,uStack_474,uStack_470,0), iVar9 != 0)
          ) && (iVar11 = UnityEngine.GameObject::get_transform(iVar9,0), iVar11 != 0)) {
        UnityEngine.Transform::Rotate(iVar11,0x43340000,0,0,0);
        iVar11 = UnityEngine.Object::op_Equality(0,iVar9,0,0);
        if (iVar11 != 0) {
LAB_000c6d66:
          *(undefined1 *)(iVar8 + 8) = 0;
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar8 + 0xc) = uVar7;
          Weapon::SetLastAttackTimeShared(iVar8,0);
          return;
        }
        iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar9,*(undefined4 *)PTR_DAT_0127d24c);
        if ((iVar9 != 0) && (iVar11 = UnityEngine.Component::get_transform(iVar9,0), iVar11 != 0)) {
          UnityEngine.Transform::Rotate(iVar11,0x42b40000,0,0,0);
          if (*(int *)(iVar8 + 0x24) != 0) {
            UnityEngine.Transform::get_position(&uStack_488,*(int *)(iVar8 + 0x24),0);
            *(undefined4 *)(iVar9 + 0x18) = uStack_480;
            *(undefined8 *)(iVar9 + 0x10) = uStack_488;
            UnityEngine.RaycastHit::get_point(&uStack_494,&uStack_2ac,0);
            *(undefined4 *)(iVar9 + 0x24) = uStack_48c;
            *(undefined8 *)(iVar9 + 0x1c) = uStack_494;
            goto LAB_000c6d66;
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar8 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar8 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar8 + 0x74) = 1;
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar8 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar8 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar8 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar8 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar8 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar8 + 0xa4) = 0x3f000000;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar7,0);
  *(undefined4 *)(iVar8 + 0xa8) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d278);
  *(undefined4 *)(iVar8 + 0xbc) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar8 + 0xc0) = uVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



// void PlasmaNeo__CreateTrajectory (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc1908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlasmaNeo::CreateTrajectory(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar20;
  undefined8 uStack_464;
  undefined4 uStack_45c;
  undefined8 uStack_458;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined8 uStack_40c;
  undefined4 uStack_404;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 uStack_3e8;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  float afStack_3a0 [3];
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  float afStack_388 [3];
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined1 auStack_370 [12];
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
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
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2bc [4];
  undefined4 uStack_2b8;
  undefined4 auStack_2b4 [2];
  undefined8 uStack_2ac;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  longlong lStack_26c;
  undefined4 uStack_264;
  undefined4 uStack_260;
  uint uStack_25c;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [12];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [12];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_13c [16];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 auStack_11c [3];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f4 [12];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 auStack_dc [16];
  undefined1 auStack_cc [12];
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_9c [12];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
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
  
  if (cRam0141caac == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141caac = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  uStack_2c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_30 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_68;
  uStack_48 = uStack_64;
  uStack_44 = uStack_60;
  uStack_3c = uStack_68;
  uStack_38 = uStack_64;
  uStack_34 = uStack_60;
  Weapon::CreateTrajectory(param_1,0);
  if ((*(int *)(param_1 + 0x24) != 0) &&
     (iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar8 != 0)) {
    UnityEngine.Transform::get_position(&uStack_90,iVar8,0);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
      UnityEngine.Transform::get_forward(auStack_9c,iVar8,0);
      UnityEngine.Ray::_ctor(&uStack_40,uStack_90,uStack_8c,uStack_88);
      uVar17 = uStack_38;
      uVar9 = uStack_3c;
      uVar7 = uStack_40;
      iVar8 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c(iVar8,0,uStack_3c);
      }
      iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar9,uVar17);
      if (iVar8 == 1) {
        UnityEngine.RaycastHit::get_point(&uStack_a8,&uStack_6c,0);
      }
      else {
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint(&uStack_b4,*(int *)(param_1 + 0x1c),0,0);
        uStack_a0 = uStack_ac;
        uStack_a8 = uStack_b4;
      }
      *(undefined4 *)(param_1 + 0x4c) = uStack_a0;
      *(undefined8 *)(param_1 + 0x44) = uStack_a8;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(iVar8,0);
      uStack_c0 = *(undefined8 *)(param_1 + 0x44);
      uStack_b8 = *(undefined4 *)(param_1 + 0x4c);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x10) = uStack_b8;
        *(undefined8 *)(iVar8 + 8) = uStack_c0;
        uVar7 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar8 + 0x14) = uVar7;
        uVar7 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar8 + 0x18) = uVar7;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        if (*(int *)(param_1 + 0x10c) != 0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,iVar8);
          uVar19 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x88)),0,0,3,0x20);
          ExplodeAtPoint((int)uVar19,param_1,*(undefined4 *)(param_1 + 0x44),
                         *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
          uVar7 = *(undefined4 *)(param_1 + 0x48);
          uVar9 = *(undefined4 *)(param_1 + 0x4c);
          uVar17 = *(undefined4 *)(param_1 + 0x44);
          iVar8 = *(int *)(param_1 + 0x108);
          UnityEngine.Vector3::get_one(auStack_cc,0,0);
          UnityEngine.Quaternion::get_identity(auStack_dc,0,0);
          if (iVar8 != 0) {
            ObjectPool::CreateObject(iVar8,uVar17,uVar7,uVar9);
            if ((*(int *)(param_1 + 0x40) != 0) &&
               (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
              UnityEngine.Transform::get_forward(&uStack_e8,iVar8,0);
              uStack_70 = uStack_e0;
              uStack_78 = uStack_e8;
              UnityEngine.Vector3::get_normalized(auStack_f4,&uStack_78,0);
              if (*(int *)(param_1 + 0x24) != 0) {
                iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                if (((*(int *)(param_1 + 0x40) != 0) &&
                    (iVar10 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar10 != 0)) &&
                   (UnityEngine.Transform::get_rotation(&uStack_104,iVar10,0), iVar8 != 0)) {
                  UnityEngine.Transform::set_rotation(iVar8,uStack_104,uStack_100,uStack_fc);
                  if (*(int *)(param_1 + 0x24) != 0) {
                    iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                    if (*(int *)(param_1 + 0x40) != 0) {
                      uVar7 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
                      if ((*(int *)(param_1 + 0x24) != 0) &&
                         (iVar10 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                         iVar10 != 0)) {
                        UnityEngine.Transform::get_right(&uStack_110,iVar10,0);
                        UnityEngine.Vector3::op_UnaryNegation(auStack_11c,0,uStack_110,uStack_10c);
                        UnityEngine.Quaternion::AngleAxis(&uStack_12c,0,uVar7,auStack_11c[0]);
                        if ((*(int *)(param_1 + 0x24) != 0) &&
                           (iVar10 = UnityEngine.Component::get_transform
                                               (*(int *)(param_1 + 0x24),0), iVar10 != 0)) {
                          UnityEngine.Transform::get_rotation(auStack_13c,iVar10,0);
                          UnityEngine.Quaternion::op_Multiply(&uStack_14c,0,uStack_12c,uStack_128);
                          if (iVar8 != 0) {
                            UnityEngine.Transform::set_rotation
                                      (iVar8,uStack_14c,uStack_148,uStack_144);
                            if ((*(int *)(param_1 + 0x24) != 0) &&
                               (iVar8 = UnityEngine.Component::get_transform
                                                  (*(int *)(param_1 + 0x24),0), iVar8 != 0)) {
                              UnityEngine.Transform::get_forward(&uStack_158,iVar8,0);
                              uStack_7c = uStack_150;
                              uStack_84 = uStack_158;
                              UnityEngine.Vector3::get_normalized(&uStack_164,&uStack_84,0);
                              if (*(int *)(param_1 + 0x24) != 0) {
                                iVar10 = *(int *)(param_1 + 0x104);
                                iVar8 = UnityEngine.Component::get_transform
                                                  (*(int *)(param_1 + 0x24),0);
                                if (iVar8 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_170,iVar8,0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_17c,0,uStack_164,uStack_160);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_188,0,uStack_170,uStack_16c);
                                  UnityEngine.Quaternion::get_identity(auStack_198,0,0);
                                  if (((iVar10 != 0) &&
                                      (iVar8 = ObjectPool::CreateObject
                                                         (iVar10,uStack_188,uStack_184,uStack_180),
                                      iVar8 != 0)) &&
                                     (iVar10 = UnityEngine.GameObject::get_transform(iVar8,0),
                                     iVar10 != 0)) {
                                    UnityEngine.Transform::Rotate(iVar10,0x43340000,0,0);
                                    iVar10 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
                                    if (iVar10 == 0) {
                                      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        (iVar8,*(undefined4 *)PTR_DAT_0127d24c);
                                      if ((iVar8 != 0) &&
                                         (iVar10 = UnityEngine.Component::get_transform(iVar8,0),
                                         iVar10 != 0)) {
                                        UnityEngine.Transform::Rotate(iVar10,0x42b40000,0,0);
                                        if (*(int *)(param_1 + 0x24) != 0) {
                                          UnityEngine.Transform::get_position
                                                    (&uStack_1a4,*(int *)(param_1 + 0x24),0);
                                          *(undefined4 *)(iVar8 + 0x18) = uStack_19c;
                                          *(undefined8 *)(iVar8 + 0x10) = uStack_1a4;
                                          if (*(int *)(param_1 + 0x24) != 0) {
                                            UnityEngine.Transform::get_position
                                                      (&uStack_1b0,*(int *)(param_1 + 0x24),0);
                                            UnityEngine.Vector3::op_Multiply
                                                      (auStack_1bc,0,uStack_164,uStack_160);
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_1c8,0,uStack_1b0,uStack_1ac);
                                            *(undefined4 *)(iVar8 + 0x24) = uStack_1c0;
                                            *(undefined8 *)(iVar8 + 0x1c) = uStack_1c8;
                                            goto LAB_000c5ece;
                                          }
                                        }
                                      }
                                    }
                                    else {
LAB_000c5ece:
                                      iVar8 = UnityEngine.Object::op_Inequality
                                                        (0,*(undefined4 *)(param_1 + 0x2c),0,0);
                                      if (iVar8 != 1) {
                                        return;
                                      }
                                      if (*(int *)(param_1 + 0x2c) != 0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (*(int *)(param_1 + 0x2c),1,0);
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
              }
            }
          }
        }
      }
    }
  }
LAB_000c5ef6:
  iVar8 = func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_278 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_258 = CONCAT44(uStack_270,uStack_274);
  lStack_26c = (ulonglong)uStack_278 << 0x20;
  uStack_250 = 0;
  uStack_23c = 0;
  uStack_284 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  uStack_294 = 0;
  uStack_29c = 0;
  uStack_2a0 = 0;
  uStack_2ac = 0;
  uStack_240 = 0;
  uStack_27c = 0;
  uStack_280 = 0;
  uStack_28c = 0;
  uStack_298 = 0;
  uStack_2a4 = 0;
  uStack_264 = uStack_274;
  uStack_260 = uStack_270;
  uStack_25c = uStack_278;
  uStack_24c = uStack_278;
  uStack_248 = uStack_274;
  uStack_244 = uStack_270;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0)) goto LAB_000c6d92;
  UserState::UseEnegy(iVar10,*(undefined4 *)(iVar8 + 0xa4),0);
  iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x2c),0,0);
  if (iVar10 == 1) {
    if (*(int *)(iVar8 + 0x2c) == 0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar8 + 0x2c),1,0);
  }
  iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iVar10,*(undefined4 *)PTR_DAT_0127d274)
  ;
  iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar11 == 0) goto LAB_000c6d92;
  iVar12 = UnityEngine.Component::get_transform(iVar11,0);
  iVar13 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar13 == 0) goto LAB_000c6d92;
  iVar13 = UnityEngine.Component::GetComponent<GUILayer>(iVar13,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_250 = 0;
  }
  else {
    _memset(&uStack_250,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar13 == 0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_2b4,iVar13,0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_2bc,iVar13,0);
  uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_2c4 = 0;
  uStack_2c8 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_00,uStack_2b8),2,0x20);
  uStack_2c0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c8,auStack_2b4[0],(int)uVar19,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_2d4,iVar11,uStack_2c8,uStack_2c4,uStack_2c0,0);
  if (iVar12 == 0) goto LAB_000c6d92;
  UnityEngine.Transform::get_position(&uStack_2e0,iVar12,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_2ec,0,uStack_2d4,uStack_2d0,uStack_2cc,uStack_2e0,uStack_2dc,uStack_2d8,0);
  uStack_280 = uStack_2e4;
  uStack_288 = uStack_2ec;
  uStack_284 = uStack_2e8;
  UnityEngine.Vector3::get_normalized(&uStack_2f8,&uStack_288,0);
  UnityEngine.Transform::get_position(&uStack_304,iVar12,0);
  UnityEngine.Vector3::op_Multiply(&uStack_310,0,uStack_2f8,uStack_2f4,uStack_2f0,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_31c,0,uStack_304,uStack_300,uStack_2fc,uStack_310,uStack_30c,uStack_308,0);
  UnityEngine.Ray::_ctor
            (&uStack_250,uStack_31c,uStack_318,uStack_314,uStack_2f8,uStack_2f4,uStack_2f0,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_27c = 0;
  }
  else {
    _memset(&uStack_27c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_328,iVar12,0);
  UnityEngine.Transform::get_position(&uStack_334,iVar12,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_340,0,uStack_2d4,uStack_2d0,uStack_2cc,uStack_334,uStack_330,uStack_32c,0);
  uStack_28c = uStack_338;
  uStack_294 = uStack_340;
  uStack_290 = uStack_33c;
  UnityEngine.Vector3::get_normalized(&uStack_34c,&uStack_294,0);
  UnityEngine.Vector3::op_Multiply(&uStack_358,0,uStack_34c,uStack_348,uStack_344,0x42a00000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_364,0,uStack_328,uStack_324,uStack_320,uStack_358,uStack_354,uStack_350,0);
  UnityEngine.RaycastHit::set_point(&uStack_27c,uStack_364,uStack_360,uStack_35c,0);
  uVar5 = uStack_23c;
  uVar4 = uStack_240;
  uVar17 = uStack_244;
  uVar9 = uStack_248;
  uVar16 = uStack_24c;
  uVar7 = uStack_250;
  puVar3 = PTR_DAT_0127cc1c;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c(iVar11,0,uStack_24c);
    iVar11 = *(int *)puVar3;
  }
  iVar11 = *(int *)(iVar11 + 0x50);
  iVar11 = UnityEngine.Physics::RaycastAll
                     (0,uVar7,uVar16,uVar9,uVar17,uVar4,uVar5,0x447a0000,
                      1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar11 + 0x40) & 0x1f),0);
  if (iVar11 == 0) goto LAB_000c6d92;
  puVar18 = (undefined4 *)(iVar11 + 0x10);
  uVar19 = 0;
  fVar20 = _UNK_000c6770;
  for (uVar16 = 0; (int)uVar16 < *(int *)(iVar11 + 0xc); uVar16 = uVar16 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) goto LAB_000c6d92;
    iVar12 = GameMode::IsVSMode(iVar12,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = GameMode::IsTeamMode(iVar12,0);
      if (iVar12 != 1) goto LAB_000c659e;
      if (*(uint *)(iVar11 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar13 = *(int *)puVar3;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)(iVar11 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      uVar7 = UnityEngine.Object::get_name(iVar12,0);
      uVar7 = System.Int32::Parse(0,uVar7,0);
      if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000c6d92;
      iVar12 = GameWorld::GetRemotePlayerByUserID(*(int *)(iVar8 + 0x3c),uVar7,0);
      if ((iVar12 != 0) &&
         (iVar12 = Player::IsSameTeam(iVar12,*(undefined4 *)(iVar8 + 0x40),0), iVar12 == 0))
      goto LAB_000c659e;
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_370,0,0);
      if (*(uint *)(iVar11 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar13 = *(int *)puVar3;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000c6d92;
      iVar15 = *(int *)(*(int *)(iVar13 + 0x50) + 0xc);
      iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
      if (iVar12 == iVar15) {
        if (*(uint *)(iVar11 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = UnityEngine.RaycastHit::get_collider(puVar18,0);
        if (((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_transform(iVar12,0), iVar12 == 0)
            ) || (UnityEngine.Transform::get_position(&uStack_37c,iVar12,0), iVar13 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_388,iVar13,uStack_37c,uStack_378,uStack_374,0);
        fVar14 = afStack_388[0];
      }
      else {
        if (*(uint *)(iVar11 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_394,puVar18,0);
        if (iVar13 == 0) goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_3a0,iVar13,uStack_394,uStack_390,uStack_38c,0);
        fVar14 = afStack_3a0[0];
      }
      if (fVar14 < 0.0) {
        if (*(uint *)(iVar11 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_3ac,puVar18,0);
        if ((*(int *)(iVar8 + 0x24) == 0) ||
           (iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar12 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::get_position(&uStack_3b8,iVar12,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_3c4,0,uStack_3ac,uStack_3a8,uStack_3a4,uStack_3b8,uStack_3b4,uStack_3b0,0
                  );
        uStack_298 = uStack_3bc;
        uStack_2a0 = uStack_3c4;
        uStack_29c = uStack_3c0;
        fVar14 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_2a0,0);
        if (fVar14 < fVar20) {
          if (*(uint *)(iVar11 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_26c = *(longlong *)(puVar18 + 4);
          uStack_258 = *(undefined8 *)(puVar18 + 9);
          uStack_27c = *puVar18;
          uStack_278 = puVar18[1];
          uStack_274 = puVar18[2];
          uStack_270 = puVar18[3];
          uStack_25c = (uint)((ulonglong)*(undefined8 *)(puVar18 + 7) >> 0x20);
          uStack_264 = (undefined4)*(undefined8 *)(puVar18 + 6);
          uStack_260 = (undefined4)((ulonglong)*(undefined8 *)(puVar18 + 6) >> 0x20);
          fVar20 = fVar14;
        }
      }
    }
    puVar18 = puVar18 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_3d0,&uStack_27c,0);
  *(undefined4 *)(iVar8 + 0x4c) = uStack_3c8;
  *(undefined8 *)(iVar8 + 0x44) = uStack_3d0;
  if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000c6d92;
  uVar17 = *(undefined4 *)(iVar8 + 0x44);
  uVar9 = *(undefined4 *)(iVar8 + 0x48);
  uVar7 = *(undefined4 *)(iVar8 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_3dc,*(int *)(iVar8 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_3e8,0,uVar17,uVar9,uVar7,uStack_3dc,uStack_3d8,uStack_3d4,0);
  uStack_2a4 = uStack_3e0;
  uStack_2ac = uStack_3e8;
  UnityEngine.Vector3::get_normalized(&uStack_3f4,&uStack_2ac,0);
  uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_27c,0);
  iVar11 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar11 == 1) {
    uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_27c,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = Enemy::GetEnemyByCollider(0,uVar7,0);
    if ((iVar11 == 0) || (iVar12 = UnityEngine.Object::get_name(iVar11,0), iVar12 == 0))
    goto LAB_000c6d92;
    iVar12 = System.String::StartsWith(iVar12,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if (iVar12 == 0) goto LAB_000c6d92;
      iVar12 = GameApp::GetGameWorld(iVar12,0);
      uVar7 = UnityEngine.Object::get_name(iVar11,0);
      if ((iVar12 == 0) || (iVar11 = GameWorld::GetEnemyByID(iVar12,uVar7,0), iVar11 == 0))
      goto LAB_000c6d92;
      iVar12 = Enemy::GetState(iVar11,0);
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x14)) {
        if (iVar10 == 0) goto LAB_000c6d92;
        func_0x00e97d5c(&uStack_238,8,iVar10);
        iVar12 = (*(code *)*puStack_234)(uStack_238,iVar11);
        if (iVar12 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar10,iVar11,*(undefined4 *)PTR_DAT_0127d268);
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(iVar10,0);
          if (iVar10 == 0) goto LAB_000c6d92;
          uVar19 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0x80)),0,0,3,0x20);
          *(int *)(iVar10 + 0x14) = (int)uVar19;
          iVar12 = UnityEngine.Random::Range((int)uVar19,0,0,100,0);
          *(bool *)(iVar10 + 0x28) = iVar12 < 0x50;
          UnityEngine.RaycastHit::get_point(&uStack_400,&uStack_27c,0);
          *(undefined4 *)(iVar10 + 0x24) = uStack_3f8;
          *(undefined8 *)(iVar10 + 0x1c) = uStack_400;
          *(undefined1 *)(iVar10 + 0x29) = 1;
          *(undefined4 *)(iVar10 + 0x18) = 7;
          Enemy::HitEnemy(iVar11,iVar10,0);
        }
      }
    }
    else {
      iVar10 = UnityEngine.GameObject::get_layer(iVar11,0);
      iVar12 = *(int *)puVar3;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      if (iVar10 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
        goto LAB_000c6d92;
        iVar10 = GameMode::IsVSMode(iVar10,0);
        if (iVar10 == 1) {
          uVar16 = *(uint *)(iVar8 + 0x80);
          uVar7 = UnityEngine.Object::get_name(iVar11,0);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          func_0x00e97d5c(&uStack_238,6,iVar8);
          uVar6 = (*(code *)*puStack_234)(uStack_238);
          uVar19 = FPToFixed((ulonglong)uVar16,0,0,3,0x20);
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar11,(int)uVar19,uVar7,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 == 0) goto LAB_000c6d92;
          iVar10 = GameApp::GetNetworkManager(iVar10,0);
          if (iVar10 == 0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(iVar10,iVar11,0);
        }
      }
      else {
LAB_000c6a96:
        iVar10 = UnityEngine.GameObject::get_layer(iVar11,0);
        iVar12 = *(int *)puVar3;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        if (iVar10 == *(int *)(*(int *)(iVar12 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
          goto LAB_000c6d92;
          iVar10 = GameMode::get_ModePlay(iVar10,0);
          if (iVar10 == 9) {
            uVar7 = UnityEngine.Object::get_name(iVar11,0);
            uVar7 = CMIGift::GetIdByName(0,uVar7,0);
            uVar9 = *(undefined4 *)(iVar8 + 0x80);
            func_0x00e97d5c(&uStack_238,6);
            uVar6 = (*(code *)*puStack_234)(uStack_238);
            uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar9),0,0,3,0x20);
            iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar11,(int)uVar19,uVar7,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if ((iVar10 == 0) || (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 == 0))
            goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(iVar10,0);
    UnityEngine.RaycastHit::get_point(&uStack_40c,&uStack_27c,0);
    if (iVar10 == 0) goto LAB_000c6d92;
    *(undefined4 *)(iVar10 + 0x10) = uStack_404;
    *(undefined8 *)(iVar10 + 8) = uStack_40c;
    uVar7 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar10 + 0x14) = uVar7;
    uVar7 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar10 + 0x18) = uVar7;
    *(undefined4 *)(iVar10 + 0x1c) = 0;
    if (*(int *)(iVar8 + 0x10c) == 0) goto LAB_000c6d92;
    func_0x00e97d5c(&uStack_238,0x16);
    (*(code *)*puStack_234)(uStack_238,iVar10);
    UnityEngine.RaycastHit::get_point(&uStack_418,&uStack_27c,0);
    uVar19 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar8 + 0x88)),0,0,3,0x20);
    ExplodeAtPoint((int)uVar19,iVar8,uStack_418,uStack_414,uStack_410,(int)uVar19,
                   *(undefined4 *)(iVar10 + 0x1c));
  }
  if (*(int *)(iVar8 + 0x24) != 0) {
    iVar11 = *(int *)(iVar8 + 0x104);
    iVar10 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (iVar10 != 0) {
      UnityEngine.Transform::get_position(&uStack_424,iVar10,0);
      UnityEngine.Vector3::op_Multiply(&uStack_430,0,uStack_3f4,uStack_3f0,uStack_3ec,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_43c,0,uStack_424,uStack_420,uStack_41c,uStack_430,uStack_42c,uStack_428,0);
      UnityEngine.Quaternion::get_identity(&uStack_44c,0,0);
      if (((iVar11 != 0) &&
          (iVar10 = ObjectPool::CreateObject
                              (iVar11,uStack_43c,uStack_438,uStack_434,uStack_3f4,uStack_3f0,
                               uStack_3ec,uStack_44c,uStack_448,uStack_444,uStack_440,0),
          iVar10 != 0)) && (iVar11 = UnityEngine.GameObject::get_transform(iVar10,0), iVar11 != 0))
      {
        UnityEngine.Transform::Rotate(iVar11,0x43340000,0,0,0);
        iVar11 = UnityEngine.Object::op_Equality(0,iVar10,0,0);
        if (iVar11 != 0) {
LAB_000c6d66:
          *(undefined1 *)(iVar8 + 8) = 0;
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar8 + 0xc) = uVar7;
          Weapon::SetLastAttackTimeShared(iVar8,0);
          return;
        }
        iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (iVar10,*(undefined4 *)PTR_DAT_0127d24c);
        if ((iVar10 != 0) && (iVar11 = UnityEngine.Component::get_transform(iVar10,0), iVar11 != 0))
        {
          UnityEngine.Transform::Rotate(iVar11,0x42b40000,0,0,0);
          if (*(int *)(iVar8 + 0x24) != 0) {
            UnityEngine.Transform::get_position(&uStack_458,*(int *)(iVar8 + 0x24),0);
            *(undefined4 *)(iVar10 + 0x18) = uStack_450;
            *(undefined8 *)(iVar10 + 0x10) = uStack_458;
            UnityEngine.RaycastHit::get_point(&uStack_464,&uStack_27c,0);
            *(undefined4 *)(iVar10 + 0x24) = uStack_45c;
            *(undefined8 *)(iVar10 + 0x1c) = uStack_464;
            goto LAB_000c6d66;
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar8 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar8 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar8 + 0x74) = 1;
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar8 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar8 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar8 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar8 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar8 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar8 + 0xa4) = 0x3f000000;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar7,0);
  *(undefined4 *)(iVar8 + 0xa8) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d278);
  *(undefined4 *)(iVar8 + 0xbc) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar8 + 0xc0) = uVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



// void PlasmaNeo__Attack (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc1efc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlasmaNeo::Attack(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar18;
  undefined8 uVar19;
  undefined8 uStack_274;
  undefined4 uStack_26c;
  undefined8 uStack_268;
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
  undefined4 uStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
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
  float afStack_1b0 [3];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  float afStack_198 [3];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [12];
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
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined4 auStack_c4 [2];
  undefined8 uStack_bc;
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
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  longlong lStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_88 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = CONCAT44(uStack_80,uStack_84);
  lStack_7c = (ulonglong)uStack_88 << 0x20;
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_ac = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_50 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_74 = uStack_84;
  uStack_70 = uStack_80;
  uStack_6c = uStack_88;
  uStack_5c = uStack_88;
  uStack_58 = uStack_84;
  uStack_54 = uStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000c6d92;
  UserState::UseEnegy(iVar8,*(undefined4 *)(param_1 + 0xa4),0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar8 == 1) {
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),1,0);
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iVar8,*(undefined4 *)PTR_DAT_0127d274);
  iVar9 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar9 == 0) goto LAB_000c6d92;
  iVar10 = UnityEngine.Component::get_transform(iVar9,0);
  iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar11 == 0) goto LAB_000c6d92;
  iVar11 = UnityEngine.Component::GetComponent<GUILayer>(iVar11,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_60 = 0;
  }
  else {
    _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar11 == 0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c4,iVar11,0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_cc,iVar11,0);
  uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_d4 = 0;
  uStack_d8 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,uStack_c8),2,0x20);
  uStack_d0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_d8,auStack_c4[0],(int)uVar19,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_e4,iVar9,uStack_d8,uStack_d4,uStack_d0,0);
  if (iVar10 == 0) goto LAB_000c6d92;
  UnityEngine.Transform::get_position(&uStack_f0,iVar10,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_fc,0,uStack_e4,uStack_e0,uStack_dc,uStack_f0,uStack_ec,uStack_e8,0);
  uStack_90 = uStack_f4;
  uStack_98 = uStack_fc;
  uStack_94 = uStack_f8;
  UnityEngine.Vector3::get_normalized(&uStack_108,&uStack_98,0);
  UnityEngine.Transform::get_position(&uStack_114,iVar10,0);
  UnityEngine.Vector3::op_Multiply(&uStack_120,0,uStack_108,uStack_104,uStack_100,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_12c,0,uStack_114,uStack_110,uStack_10c,uStack_120,uStack_11c,uStack_118,0);
  UnityEngine.Ray::_ctor
            (&uStack_60,uStack_12c,uStack_128,uStack_124,uStack_108,uStack_104,uStack_100,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_8c = 0;
  }
  else {
    _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_138,iVar10,0);
  UnityEngine.Transform::get_position(&uStack_144,iVar10,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_150,0,uStack_e4,uStack_e0,uStack_dc,uStack_144,uStack_140,uStack_13c,0);
  uStack_9c = uStack_148;
  uStack_a4 = uStack_150;
  uStack_a0 = uStack_14c;
  UnityEngine.Vector3::get_normalized(&uStack_15c,&uStack_a4,0);
  UnityEngine.Vector3::op_Multiply(&uStack_168,0,uStack_15c,uStack_158,uStack_154,0x42a00000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_174,0,uStack_138,uStack_134,uStack_130,uStack_168,uStack_164,uStack_160,0);
  UnityEngine.RaycastHit::set_point(&uStack_8c,uStack_174,uStack_170,uStack_16c,0);
  uVar5 = uStack_4c;
  uVar4 = uStack_50;
  uVar16 = uStack_54;
  uVar14 = uStack_58;
  uVar15 = uStack_5c;
  uVar7 = uStack_60;
  puVar3 = PTR_DAT_0127cc1c;
  iVar9 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c(iVar9,0,uStack_5c);
    iVar9 = *(int *)puVar3;
  }
  iVar9 = *(int *)(iVar9 + 0x50);
  iVar9 = UnityEngine.Physics::RaycastAll
                    (0,uVar7,uVar15,uVar14,uVar16,uVar4,uVar5,0x447a0000,
                     1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar9 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 0x40) & 0x1f),0
                    );
  if (iVar9 == 0) goto LAB_000c6d92;
  puVar17 = (undefined4 *)(iVar9 + 0x10);
  uVar19 = 0;
  fVar18 = _UNK_000c6770;
  for (uVar15 = 0; (int)uVar15 < *(int *)(iVar9 + 0xc); uVar15 = uVar15 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) goto LAB_000c6d92;
    iVar10 = GameMode::IsVSMode(iVar10,0);
    if (iVar10 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
      goto LAB_000c6d92;
      iVar10 = GameMode::IsTeamMode(iVar10,0);
      if (iVar10 != 1) goto LAB_000c659e;
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = UnityEngine.RaycastHit::get_collider(puVar17,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_000c6d92;
      iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
      iVar11 = *(int *)puVar3;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = UnityEngine.RaycastHit::get_collider(puVar17,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_000c6d92;
      uVar7 = UnityEngine.Object::get_name(iVar10,0);
      uVar7 = System.Int32::Parse(0,uVar7,0);
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000c6d92;
      iVar10 = GameWorld::GetRemotePlayerByUserID(*(int *)(param_1 + 0x3c),uVar7,0);
      if ((iVar10 != 0) &&
         (iVar10 = Player::IsSameTeam(iVar10,*(undefined4 *)(param_1 + 0x40),0), iVar10 == 0))
      goto LAB_000c659e;
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_180,0,0);
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = UnityEngine.RaycastHit::get_collider(puVar17,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_000c6d92;
      iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
      iVar11 = *(int *)puVar3;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c6d92;
      iVar13 = *(int *)(*(int *)(iVar11 + 0x50) + 0xc);
      iVar11 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (iVar10 == iVar13) {
        if (*(uint *)(iVar9 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = UnityEngine.RaycastHit::get_collider(puVar17,0);
        if (((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_transform(iVar10,0), iVar10 == 0)
            ) || (UnityEngine.Transform::get_position(&uStack_18c,iVar10,0), iVar11 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_198,iVar11,uStack_18c,uStack_188,uStack_184,0);
        fVar12 = afStack_198[0];
      }
      else {
        if (*(uint *)(iVar9 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_1a4,puVar17,0);
        if (iVar11 == 0) goto LAB_000c6d92;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_1b0,iVar11,uStack_1a4,uStack_1a0,uStack_19c,0);
        fVar12 = afStack_1b0[0];
      }
      if (fVar12 < 0.0) {
        if (*(uint *)(iVar9 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_1bc,puVar17,0);
        if ((*(int *)(param_1 + 0x24) == 0) ||
           (iVar10 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar10 == 0))
        goto LAB_000c6d92;
        UnityEngine.Transform::get_position(&uStack_1c8,iVar10,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_1d4,0,uStack_1bc,uStack_1b8,uStack_1b4,uStack_1c8,uStack_1c4,uStack_1c0,0
                  );
        uStack_a8 = uStack_1cc;
        uStack_b0 = uStack_1d4;
        uStack_ac = uStack_1d0;
        fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_b0,0);
        if (fVar12 < fVar18) {
          if (*(uint *)(iVar9 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_7c = *(longlong *)(puVar17 + 4);
          uStack_68 = *(undefined8 *)(puVar17 + 9);
          uStack_8c = *puVar17;
          uStack_88 = puVar17[1];
          uStack_84 = puVar17[2];
          uStack_80 = puVar17[3];
          uStack_6c = (uint)((ulonglong)*(undefined8 *)(puVar17 + 7) >> 0x20);
          uStack_74 = (undefined4)*(undefined8 *)(puVar17 + 6);
          uStack_70 = (undefined4)((ulonglong)*(undefined8 *)(puVar17 + 6) >> 0x20);
          fVar18 = fVar12;
        }
      }
    }
    puVar17 = puVar17 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_1e0,&uStack_8c,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_1d8;
  *(undefined8 *)(param_1 + 0x44) = uStack_1e0;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c6d92;
  uVar16 = *(undefined4 *)(param_1 + 0x44);
  uVar14 = *(undefined4 *)(param_1 + 0x48);
  uVar7 = *(undefined4 *)(param_1 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_1ec,*(int *)(param_1 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_1f8,0,uVar16,uVar14,uVar7,uStack_1ec,uStack_1e8,uStack_1e4,0);
  uStack_b4 = uStack_1f0;
  uStack_bc = uStack_1f8;
  UnityEngine.Vector3::get_normalized(&uStack_204,&uStack_bc,0);
  uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
  iVar9 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar9 == 1) {
    uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Enemy::GetEnemyByCollider(0,uVar7,0);
    if ((iVar9 == 0) || (iVar10 = UnityEngine.Object::get_name(iVar9,0), iVar10 == 0))
    goto LAB_000c6d92;
    iVar10 = System.String::StartsWith(iVar10,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar10 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 == 0) goto LAB_000c6d92;
      iVar10 = GameApp::GetGameWorld(iVar10,0);
      uVar7 = UnityEngine.Object::get_name(iVar9,0);
      if ((iVar10 == 0) || (iVar9 = GameWorld::GetEnemyByID(iVar10,uVar7,0), iVar9 == 0))
      goto LAB_000c6d92;
      iVar10 = Enemy::GetState(iVar9,0);
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
        if (iVar8 == 0) goto LAB_000c6d92;
        func_0x00e97d5c(&uStack_48,8,iVar8);
        iVar10 = (*(code *)*puStack_44)(uStack_48,iVar9);
        if (iVar10 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar8,iVar9,*(undefined4 *)PTR_DAT_0127d268);
          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(iVar8,0);
          if (iVar8 == 0) goto LAB_000c6d92;
          uVar19 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
          *(int *)(iVar8 + 0x14) = (int)uVar19;
          iVar10 = UnityEngine.Random::Range((int)uVar19,0,0,100,0);
          *(bool *)(iVar8 + 0x28) = iVar10 < 0x50;
          UnityEngine.RaycastHit::get_point(&uStack_210,&uStack_8c,0);
          *(undefined4 *)(iVar8 + 0x24) = uStack_208;
          *(undefined8 *)(iVar8 + 0x1c) = uStack_210;
          *(undefined1 *)(iVar8 + 0x29) = 1;
          *(undefined4 *)(iVar8 + 0x18) = 7;
          Enemy::HitEnemy(iVar9,iVar8,0);
        }
      }
    }
    else {
      iVar8 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar8 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000c6d92;
        iVar8 = GameMode::IsVSMode(iVar8,0);
        if (iVar8 == 1) {
          uVar15 = *(uint *)(param_1 + 0x80);
          uVar7 = UnityEngine.Object::get_name(iVar9,0);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          func_0x00e97d5c(&uStack_48,6,param_1);
          uVar6 = (*(code *)*puStack_44)(uStack_48);
          uVar19 = FPToFixed((ulonglong)uVar15,0,0,3,0x20);
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar9,(int)uVar19,uVar7,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) goto LAB_000c6d92;
          iVar8 = GameApp::GetNetworkManager(iVar8,0);
          if (iVar8 == 0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(iVar8,iVar9,0);
        }
      }
      else {
LAB_000c6a96:
        iVar8 = UnityEngine.GameObject::get_layer(iVar9,0);
        iVar10 = *(int *)puVar3;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        if (iVar8 == *(int *)(*(int *)(iVar10 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0))
          goto LAB_000c6d92;
          iVar8 = GameMode::get_ModePlay(iVar8,0);
          if (iVar8 == 9) {
            uVar7 = UnityEngine.Object::get_name(iVar9,0);
            uVar7 = CMIGift::GetIdByName(0,uVar7,0);
            uVar14 = *(undefined4 *)(param_1 + 0x80);
            func_0x00e97d5c(&uStack_48,6);
            uVar6 = (*(code *)*puStack_44)(uStack_48);
            uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar14),0,0,3,0x20);
            iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar9,(int)uVar19,uVar7,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 == 0) || (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 == 0))
            goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(iVar8,0);
    UnityEngine.RaycastHit::get_point(&uStack_21c,&uStack_8c,0);
    if (iVar8 == 0) goto LAB_000c6d92;
    *(undefined4 *)(iVar8 + 0x10) = uStack_214;
    *(undefined8 *)(iVar8 + 8) = uStack_21c;
    uVar7 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar8 + 0x14) = uVar7;
    uVar7 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar8 + 0x18) = uVar7;
    *(undefined4 *)(iVar8 + 0x1c) = 0;
    if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000c6d92;
    func_0x00e97d5c(&uStack_48,0x16);
    (*(code *)*puStack_44)(uStack_48,iVar8);
    UnityEngine.RaycastHit::get_point(&uStack_228,&uStack_8c,0);
    uVar19 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x88)),0,0,3,0x20);
    ExplodeAtPoint((int)uVar19,param_1,uStack_228,uStack_224,uStack_220,(int)uVar19,
                   *(undefined4 *)(iVar8 + 0x1c));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar9 = *(int *)(param_1 + 0x104);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(&uStack_234,iVar8,0);
      UnityEngine.Vector3::op_Multiply(&uStack_240,0,uStack_204,uStack_200,uStack_1fc,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_24c,0,uStack_234,uStack_230,uStack_22c,uStack_240,uStack_23c,uStack_238,0);
      UnityEngine.Quaternion::get_identity(&uStack_25c,0,0);
      if (((iVar9 != 0) &&
          (iVar8 = ObjectPool::CreateObject
                             (iVar9,uStack_24c,uStack_248,uStack_244,uStack_204,uStack_200,
                              uStack_1fc,uStack_25c,uStack_258,uStack_254,uStack_250,0), iVar8 != 0)
          ) && (iVar9 = UnityEngine.GameObject::get_transform(iVar8,0), iVar9 != 0)) {
        UnityEngine.Transform::Rotate(iVar9,0x43340000,0,0,0);
        iVar9 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
        if (iVar9 != 0) {
LAB_000c6d66:
          *(undefined1 *)(param_1 + 8) = 0;
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0xc) = uVar7;
          Weapon::SetLastAttackTimeShared(param_1,0);
          return;
        }
        iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar8,*(undefined4 *)PTR_DAT_0127d24c);
        if ((iVar8 != 0) && (iVar9 = UnityEngine.Component::get_transform(iVar8,0), iVar9 != 0)) {
          UnityEngine.Transform::Rotate(iVar9,0x42b40000,0,0,0);
          if (*(int *)(param_1 + 0x24) != 0) {
            UnityEngine.Transform::get_position(&uStack_268,*(int *)(param_1 + 0x24),0);
            *(undefined4 *)(iVar8 + 0x18) = uStack_260;
            *(undefined8 *)(iVar8 + 0x10) = uStack_268;
            UnityEngine.RaycastHit::get_point(&uStack_274,&uStack_8c,0);
            *(undefined4 *)(iVar8 + 0x24) = uStack_26c;
            *(undefined8 *)(iVar8 + 0x1c) = uStack_274;
            goto LAB_000c6d66;
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar8 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar8 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar8 + 0x74) = 1;
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar8 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar8 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar8 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar8 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar8 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar8 + 0xa4) = 0x3f000000;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar7,0);
  *(undefined4 *)(iVar8 + 0xa8) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d278);
  *(undefined4 *)(iVar8 + 0xbc) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar8 + 0xc0) = uVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



