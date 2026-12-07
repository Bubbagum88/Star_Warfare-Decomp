// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SnowGun___ctor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd22e0

int SnowGun::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x120) = 0x42c80000;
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
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// bool SnowGun__get_IsOverHeat (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd22f0

undefined1 SnowGun::get_IsOverHeat(int param_1)

{
  return *(undefined1 *)(param_1 + 0x124);
}



// float SnowGun__GetChargeEnegy (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd22f8

undefined4 SnowGun::GetChargeEnegy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x120);
}



// void SnowGun__Init (SnowGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd2300

undefined4 SnowGun::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cb88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x61a);
    *(undefined4 *)PTR_DAT_0127d4bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x61b);
    *(undefined4 *)PTR_DAT_0127d4c0 = uVar2;
    cRam0141cb88 = '\x01';
  }
  Weapon::Init(param_1,param_2);
  uVar2 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4bc,0);
  uVar3 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4c0,0);
  if (*(int *)(param_1 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(auStack_44,0,0);
    uVar2 = UnityEngine.Object::Instantiate(0,uVar2,uStack_34,uStack_30);
    puVar1 = PTR_DAT_0127c750;
    iVar4 = func_0x000d4d90(uVar2,*(undefined4 *)PTR_DAT_0127c750);
    *(int *)(param_1 + 0x2c) = iVar4;
    if ((iVar4 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 != 0)) {
      UnityEngine.Transform::set_parent(iVar4,*(undefined4 *)(param_1 + 0x24),0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0x24),0);
        UnityEngine.Quaternion::get_identity(auStack_60,0,0);
        uVar2 = UnityEngine.Object::Instantiate(0,uVar3,uStack_50,uStack_4c);
        iVar4 = func_0x000d4d90(uVar2,*(undefined4 *)puVar1);
        *(int *)(param_1 + 0x128) = iVar4;
        if ((iVar4 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 != 0)) {
          UnityEngine.Transform::set_parent(iVar4,*(undefined4 *)(param_1 + 0x24),0);
          *(undefined1 *)(param_1 + 0xd4) = 0;
          func_0x00e97d5c(&uStack_28,5,param_1);
          uVar2 = (*(code *)*puStack_24)(uStack_28);
          return uVar2;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar4 + 0x40) != 0) {
    uVar2 = *(undefined4 *)(iVar4 + 0x80);
    iVar5 = Player::GetSkills(*(int *)(iVar4 + 0x40),0);
    if (iVar5 != 0) {
      uVar3 = PlayerSkill::GetSkill(iVar5,0x12,0);
      uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
      uVar6 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),uVar6,2,0x20);
      *(int *)(iVar4 + 0x80) = (int)uVar6;
      return uVar3;
    }
  }
  func_0x00e899f0();
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 != 0) {
    uVar3 = PlayerSkill::GetSkill(extraout_r1,0x12,0);
    uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar6,2,0x20);
    return (int)uVar6;
  }
  func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141cb8c = 1;
  return uVar2;
}



// void SnowGun__DamageBoothByArmor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd247c

undefined4 SnowGun::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 extraout_r3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  Weapon::DamageBoothByArmor();
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar1 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar1 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar1,0x12,0);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(unaff_d8,uVar4,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar4;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 != 0) {
    uVar3 = PlayerSkill::GetSkill(extraout_r1,0x12,0,extraout_r3,unaff_d8,param_1);
    uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
    return (int)uVar4;
  }
  func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141cb8c = 1;
  return uVar2;
}



// float SnowGun__GetDamageAfterBoothByArmor (SnowGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd24c4

undefined4 SnowGun::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor();
  if (param_2 != 0) {
    uVar2 = PlayerSkill::GetSkill(param_2,0x12,0);
    uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
    return (int)uVar3;
  }
  func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar1 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar1;
  cRam0141cb8c = 1;
  return uVar1;
}



// System_String_o* SnowGun__GetAnimationSuffix (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2500

undefined4 SnowGun::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb8c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar1 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar1;
  cRam0141cb8c = 1;
  return uVar1;
}



// System_String_o* SnowGun__GetAnimationSuffixAlter (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2540

undefined4 SnowGun::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb90 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141cb90 = 1;
  return uVar1;
}



// void SnowGun__SetShootTimeNow (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2580

void SnowGun::SetShootTimeNow(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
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



// bool SnowGun__CoolDown (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd259c

undefined4 SnowGun::CoolDown(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xc)),
                         2,0x20);
  if ((*(float *)(param_1 + 0x98) < (float)uVar3) &&
     (iVar2 = Weapon::CanAttackForAttackTimeShared(param_1), iVar2 != 0)) {
    return 1;
  }
  return 0;
}



// void SnowGun__Loop (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd262c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SnowGun::Loop(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar12;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [4];
  undefined4 uStack_384;
  undefined4 auStack_37c [3];
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined8 uStack_34c;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined8 uStack_304;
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
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [12];
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined8 uStack_270;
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
  undefined1 auStack_240 [4];
  undefined4 uStack_23c;
  undefined4 auStack_234 [3];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined4 auStack_210 [3];
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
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
  undefined8 uStack_174;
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
  undefined1 auStack_144 [4];
  undefined4 uStack_140;
  undefined4 auStack_13c [2];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141cb94 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8f1d0(0x637);
    *(undefined4 *)PTR_DAT_0127d5c0 = uVar6;
    cRam0141cb94 = '\x01';
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7c = 0;
  uStack_a4 = 0;
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_90 = 0;
  uStack_c0 = 0;
  uStack_d0 = 0;
  uStack_e0 = 0;
  uStack_ec = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_110 = 0;
  uStack_11c = 0;
  uStack_128 = 0;
  uStack_50 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_d4 = 0;
  uStack_d8 = 0;
  uStack_e4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  uStack_120 = 0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_cc;
  uStack_ac = uStack_c8;
  uStack_a8 = uStack_c4;
  uStack_a0 = uStack_cc;
  uStack_9c = uStack_c8;
  uStack_98 = uStack_c4;
  uStack_88 = uStack_cc;
  uStack_84 = uStack_c8;
  uStack_80 = uStack_c4;
  uStack_78 = uStack_cc;
  uStack_74 = uStack_c8;
  uStack_70 = uStack_c4;
  uStack_6c = uStack_cc;
  uStack_68 = uStack_c8;
  uStack_64 = uStack_c4;
  uStack_5c = uStack_cc;
  uStack_58 = uStack_c8;
  uStack_54 = uStack_c4;
  fVar7 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x108),0,0);
  if (fVar7 != 1.4013e-45) {
    return fVar7;
  }
  iVar8 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar9 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar9 != 0)) {
    UnityEngine.Transform::get_position(&uStack_134,iVar9,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      uStack_d4 = Player::GetUserID(*(int *)(param_1 + 0x40),0);
      uVar6 = System.Int32::ToString(&uStack_d4,0);
      if ((iVar8 != 0) &&
         (AudioManager::PlaySoundSingleAt
                    (iVar8,*(undefined4 *)PTR_DAT_0127d5c0,uStack_134,uStack_130,uStack_12c,uVar6,0)
         , *(int *)(param_1 + 0x40) != 0)) {
        func_0x00e97d5c(&uStack_48,4);
        iVar8 = (*(code *)*puStack_44)(uStack_48);
        if (iVar8 == 1) {
          if (*(char *)(param_1 + 0x124) != '\0') {
            func_0x00e97d5c(&uStack_48,5,param_1);
            fVar7 = (float)(*(code *)*puStack_44)(uStack_48);
            return fVar7;
          }
          uVar6 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 300) = uVar6;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
            iVar9 = *(int *)(param_1 + 0xa4) * 5;
            uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uVar12 = FloatVectorMult(uVar12,CONCAT44(param_2,param_2),2,0x20);
            uVar12 = FPToFixed(uVar12,0,0,3,0x20);
            UserState::UseEnegy(iVar8,(int)uVar12,0);
            if (*(int *)(param_1 + 0x20) != 0) {
              iVar8 = *(int *)(param_1 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_13c,*(int *)(param_1 + 0x20),0);
              uVar6 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(param_1 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_144,*(int *)(param_1 + 0x20),0);
                uVar12 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uStack_14c = 0;
                uStack_150 = 0;
                uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_140),2,0x20);
                uStack_148 = 0;
                UnityEngine.Vector3::_ctor(&uStack_150,auStack_13c[0],(int)uVar12,0x42480000,0);
                if (iVar8 != 0) {
                  UnityEngine.Camera::ScreenToWorldPoint
                            (&uStack_15c,iVar8,uStack_150,uStack_14c,uStack_148,0);
                  if (*(int *)(param_1 + 0x1c) != 0) {
                    UnityEngine.Transform::get_position(&uStack_168,*(int *)(param_1 + 0x1c),0);
                    UnityEngine.Vector3::op_Subtraction
                              (&uStack_174,0,uStack_15c,uStack_158,uStack_154,uStack_168,uStack_164,
                               uStack_160,0);
                    uStack_d8 = uStack_16c;
                    uStack_e0 = uStack_174;
                    UnityEngine.Vector3::get_normalized(&uStack_180,&uStack_e0,0);
                    if (*(int *)(param_1 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_18c,*(int *)(param_1 + 0x1c),0);
                      UnityEngine.Vector3::op_Multiply
                                (&uStack_198,0,uStack_180,uStack_17c,uStack_178,0x3fe66666,0);
                      UnityEngine.Vector3::op_Addition
                                (&uStack_1a4,0,uStack_18c,uStack_188,uStack_184,uStack_198,
                                 uStack_194,uStack_190,0);
                      UnityEngine.Ray::_ctor
                                (&uStack_60,uStack_1a4,uStack_1a0,uStack_19c,uStack_180,uStack_17c,
                                 uStack_178,0);
                      uVar5 = uStack_4c;
                      uVar4 = uStack_50;
                      uVar3 = uStack_54;
                      uVar11 = uStack_58;
                      uVar10 = uStack_5c;
                      uVar6 = uStack_60;
                      puVar2 = PTR_DAT_0127cc1c;
                      iVar8 = *(int *)PTR_DAT_0127cc1c;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c(iVar8,0,uStack_5c);
                        iVar8 = *(int *)puVar2;
                      }
                      iVar8 = *(int *)(iVar8 + 0x50);
                      iVar8 = UnityEngine.Physics::Raycast
                                        (0,uVar6,uVar10,uVar11,uVar3,uVar4,uVar5,&uStack_8c,
                                         0x41200000,
                                         1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                         1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                         1 << (*(uint *)(iVar8 + 8) & 0x1f),0);
                      if (iVar8 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_1b0,&uStack_8c,0);
                      }
                      else {
                        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d72c6;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_1bc,*(int *)(param_1 + 0x1c),0,0,0x41200000,0);
                        uStack_1a8 = uStack_1b4;
                        uStack_1b0 = uStack_1bc;
                      }
                      *(undefined4 *)(param_1 + 0x4c) = uStack_1a8;
                      *(undefined8 *)(param_1 + 0x44) = uStack_1b0;
                      if (*(int *)(param_1 + 0x24) != 0) {
                        uVar11 = *(undefined4 *)(param_1 + 0x44);
                        uVar10 = *(undefined4 *)(param_1 + 0x48);
                        uVar6 = *(undefined4 *)(param_1 + 0x4c);
                        iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                        if (iVar8 != 0) {
                          UnityEngine.Transform::get_position(&uStack_1c8,iVar8,0);
                          UnityEngine.Vector3::op_Subtraction
                                    (&uStack_1d4,0,uVar11,uVar10,uVar6,uStack_1c8,uStack_1c4,
                                     uStack_1c0,0);
                          uStack_e4 = uStack_1cc;
                          uStack_ec = uStack_1d4;
                          UnityEngine.Vector3::get_normalized(&uStack_1e0,&uStack_ec,0);
                          if (*(int *)(param_1 + 0x24) != 0) {
                            uVar11 = *(undefined4 *)(param_1 + 0x44);
                            uVar10 = *(undefined4 *)(param_1 + 0x48);
                            uVar6 = *(undefined4 *)(param_1 + 0x4c);
                            iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0)
                            ;
                            if (iVar8 != 0) {
                              UnityEngine.Transform::get_position(&uStack_1ec,iVar8,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_1f8,0,uVar11,uVar10,uVar6,uStack_1ec,uStack_1e8,
                                         uStack_1e4,0);
                              uStack_f0 = uStack_1f0;
                              uStack_f8 = uStack_1f8;
                              uVar6 = UnityEngine.Vector3::get_magnitude(&uStack_f8,0);
                              if (*(int *)(param_1 + 0x108) != 0) {
                                iVar8 = UnityEngine.GameObject::get_transform
                                                  (*(int *)(param_1 + 0x108),0);
                                if (((*(int *)(param_1 + 0x24) != 0) &&
                                    (iVar9 = UnityEngine.Component::get_transform
                                                       (*(int *)(param_1 + 0x24),0), iVar9 != 0)) &&
                                   (UnityEngine.Transform::get_position(&uStack_204,iVar9,0),
                                   iVar8 != 0)) {
                                  UnityEngine.Transform::set_position
                                            (iVar8,uStack_204,uStack_200,uStack_1fc,0);
                                  if ((*(int *)(param_1 + 0x108) != 0) &&
                                     (iVar8 = UnityEngine.GameObject::get_transform
                                                        (*(int *)(param_1 + 0x108),0), iVar8 != 0))
                                  {
                                    UnityEngine.Transform::LookAt
                                              (iVar8,*(undefined4 *)(param_1 + 0x44),
                                               *(undefined4 *)(param_1 + 0x48),
                                               *(undefined4 *)(param_1 + 0x4c),0);
                                    fVar7 = (float)UnityEngine.Mathf::Clamp(0,uVar6,0,0x41200000,0);
                                    if (*(int *)(param_1 + 0x108) != 0) {
                                      iVar8 = UnityEngine.GameObject::get_transform
                                                        (*(int *)(param_1 + 0x108),0);
                                      if ((*(int *)(param_1 + 0x108) != 0) &&
                                         (iVar9 = UnityEngine.GameObject::get_transform
                                                            (*(int *)(param_1 + 0x108),0),
                                         iVar9 != 0)) {
                                        UnityEngine.Transform::get_localScale(auStack_210,iVar9,0);
                                        if ((*(int *)(param_1 + 0x108) != 0) &&
                                           (iVar9 = UnityEngine.GameObject::get_transform
                                                              (*(int *)(param_1 + 0x108),0),
                                           iVar9 != 0)) {
                                          UnityEngine.Transform::get_localScale(auStack_21c,iVar9,0)
                                          ;
                                          uStack_224 = 0;
                                          uStack_228 = 0;
                                          uStack_220 = 0;
                                          UnityEngine.Vector3::_ctor
                                                    (&uStack_228,auStack_210[0],uStack_218,
                                                     fVar7 / fRam000d72cc,0);
                                          if (iVar8 != 0) {
                                            UnityEngine.Transform::set_localScale
                                                      (iVar8,uStack_228,uStack_224,uStack_220,0);
                                            uVar6 = UnityEngine.RaycastHit::get_collider
                                                              (&uStack_8c,0);
                                            iVar8 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
                                            if (iVar8 == 1) {
                                              if (*(int *)(param_1 + 0x108) == 0) goto LAB_000d72c6;
                                              iVar8 = UnityEngine.GameObject::get_transform
                                                                (*(int *)(param_1 + 0x108),0);
                                              if ((*(int *)(param_1 + 0x108) == 0) ||
                                                 (iVar9 = UnityEngine.GameObject::get_transform
                                                                    (*(int *)(param_1 + 0x108),0),
                                                 iVar9 == 0)) goto LAB_000d72c6;
                                              UnityEngine.Transform::get_localScale
                                                        (auStack_234,iVar9,0);
                                              if ((*(int *)(param_1 + 0x108) == 0) ||
                                                 (iVar9 = UnityEngine.GameObject::get_transform
                                                                    (*(int *)(param_1 + 0x108),0),
                                                 iVar9 == 0)) goto LAB_000d72c6;
                                              UnityEngine.Transform::get_localScale
                                                        (auStack_240,iVar9,0);
                                              uStack_248 = 0;
                                              uStack_24c = 0;
                                              uStack_244 = 0;
                                              UnityEngine.Vector3::_ctor
                                                        (&uStack_24c,auStack_234[0],uStack_23c,
                                                         fVar7 / fRam000d72d0,0);
                                              if (iVar8 == 0) goto LAB_000d72c6;
                                              UnityEngine.Transform::set_localScale
                                                        (iVar8,uStack_24c,uStack_248,uStack_244,0);
                                            }
                                            fVar7 = (float)UnityEngine.Time::get_time(0,0);
                                            uVar12 = FloatVectorSub(CONCAT44(fVar7,fVar7),
                                                                    CONCAT44(extraout_s3_00,
                                                                             *(undefined4 *)
                                                                              (param_1 + 0x118)),2,
                                                                    0x20);
                                            if (fRam000d72d4 < (float)uVar12) {
                                              UnityEngine.Vector3::op_Subtraction
                                                        (&uStack_258,0,
                                                         *(undefined4 *)(param_1 + 0x44),
                                                         *(undefined4 *)(param_1 + 0x48),
                                                         *(undefined4 *)(param_1 + 0x4c),uStack_1e0,
                                                         uStack_1dc,uStack_1d8,0);
                                              if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d72c6;
                                              UnityEngine.Transform::get_position
                                                        (&uStack_264,*(int *)(param_1 + 0x1c),0);
                                              UnityEngine.Vector3::op_Subtraction
                                                        (&uStack_270,0,uStack_258,uStack_254,
                                                         uStack_250,uStack_264,uStack_260,uStack_25c
                                                         ,0);
                                              uStack_fc = uStack_268;
                                              uStack_104 = uStack_270;
                                              fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                                                       (&uStack_104,0);
                                              if (9.0 < fVar7) {
                                                fVar7 = (float)UnityEngine.Time::get_time(0,0);
                                                *(float *)(param_1 + 0x118) = fVar7;
                                              }
                                            }
                                            return fVar7;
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
        else if ((*(int *)(param_1 + 0x40) != 0) &&
                (iVar8 = Player::GetSkills(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
          fVar7 = (float)PlayerSkill::GetSkill(iVar8,0x1b,0);
          if (*(int *)(param_1 + 0xf0) != 0) {
            uVar12 = FloatVectorMult(CONCAT44(extraout_s5,
                                              *(undefined4 *)(*(int *)(param_1 + 0xf0) + 8)),
                                     CONCAT44(extraout_s3,_UNK_000d6ae4),2,0x20);
            fVar1 = fVar7;
            if (0.0 < fVar7) {
              fVar1 = _UNK_000d6ae8;
            }
            uVar12 = FloatVectorAdd(uVar12,CONCAT44(fVar1,fVar7),2);
            if (*(int *)(param_1 + 0x40) != 0) {
              iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0);
              UnityEngine.Vector3::get_up(&uStack_27c,0,0);
              uVar6 = UnityEngine.Vector3::op_UnaryNegation
                                (&uStack_288,0,uStack_27c,uStack_278,uStack_274,0);
              if (iVar8 != 0) {
                UnityEngine.Transform::RotateAround
                          (uVar6,iVar8,uStack_288,uStack_284,uStack_280,(int)uVar12,0);
                if ((*(int *)(param_1 + 0x40) != 0) &&
                   (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
                  UnityEngine.Transform::get_forward(&uStack_294,iVar8,0);
                  uStack_108 = uStack_28c;
                  uStack_110 = uStack_294;
                  UnityEngine.Vector3::get_normalized(auStack_2a0,&uStack_110,0);
                  if (*(int *)(param_1 + 0x24) != 0) {
                    iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                    if (((*(int *)(param_1 + 0x40) != 0) &&
                        (iVar9 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar9 != 0)) &&
                       (UnityEngine.Transform::get_rotation(&uStack_2b0,iVar9,0), iVar8 != 0)) {
                      UnityEngine.Transform::set_rotation
                                (iVar8,uStack_2b0,uStack_2ac,uStack_2a8,uStack_2a4,0);
                      if (*(int *)(param_1 + 0x24) != 0) {
                        iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                        if (*(int *)(param_1 + 0x40) != 0) {
                          uVar6 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
                          if ((*(int *)(param_1 + 0x24) != 0) &&
                             (iVar9 = UnityEngine.Component::get_transform
                                                (*(int *)(param_1 + 0x24),0), iVar9 != 0)) {
                            UnityEngine.Transform::get_right(&uStack_2bc,iVar9,0);
                            UnityEngine.Vector3::op_UnaryNegation
                                      (&uStack_2c8,0,uStack_2bc,uStack_2b8,uStack_2b4,0);
                            UnityEngine.Quaternion::AngleAxis
                                      (&uStack_2d8,0,uVar6,uStack_2c8,uStack_2c4,uStack_2c0,0);
                            if ((*(int *)(param_1 + 0x24) != 0) &&
                               (iVar9 = UnityEngine.Component::get_transform
                                                  (*(int *)(param_1 + 0x24),0), iVar9 != 0)) {
                              UnityEngine.Transform::get_rotation(&uStack_2e8,iVar9,0);
                              UnityEngine.Quaternion::op_Multiply
                                        (&uStack_2f8,0,uStack_2d8,uStack_2d4,uStack_2d0,uStack_2cc,
                                         uStack_2e8,uStack_2e4,uStack_2e0,uStack_2dc,0);
                              if (iVar8 != 0) {
                                UnityEngine.Transform::set_rotation
                                          (iVar8,uStack_2f8,uStack_2f4,uStack_2f0,uStack_2ec,0);
                                if ((*(int *)(param_1 + 0x24) != 0) &&
                                   (iVar8 = UnityEngine.Component::get_transform
                                                      (*(int *)(param_1 + 0x24),0), iVar8 != 0)) {
                                  UnityEngine.Transform::get_forward(&uStack_304,iVar8,0);
                                  uStack_114 = uStack_2fc;
                                  uStack_11c = uStack_304;
                                  UnityEngine.Vector3::get_normalized(&uStack_310,&uStack_11c,0);
                                  if ((*(int *)(param_1 + 0x24) != 0) &&
                                     (iVar8 = UnityEngine.Component::get_transform
                                                        (*(int *)(param_1 + 0x24),0), iVar8 != 0)) {
                                    UnityEngine.Transform::get_position(&uStack_31c,iVar8,0);
                                    UnityEngine.Ray::_ctor
                                              (&uStack_a4,uStack_31c,uStack_318,uStack_314,
                                               uStack_310,uStack_30c,uStack_308,0);
                                    uVar5 = uStack_90;
                                    uVar4 = uStack_94;
                                    uVar3 = uStack_98;
                                    uVar11 = uStack_9c;
                                    uVar10 = uStack_a0;
                                    uVar6 = uStack_a4;
                                    puVar2 = PTR_DAT_0127cc1c;
                                    iVar8 = *(int *)PTR_DAT_0127cc1c;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c(iVar8,0,uStack_a0,uStack_9c);
                                      iVar8 = *(int *)puVar2;
                                    }
                                    iVar8 = *(int *)(iVar8 + 0x50);
                                    iVar8 = UnityEngine.Physics::Raycast
                                                      (0,uVar6,uVar10,uVar11,uVar3,uVar4,uVar5,
                                                       &uStack_d0,0x41200000,
                                                       1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                                       1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                                       1 << (*(uint *)(iVar8 + 8) & 0x1f),0);
                                    if (iVar8 == 1) {
                                      UnityEngine.RaycastHit::get_point(&uStack_328,&uStack_d0,0);
                                    }
                                    else {
                                      if ((*(int *)(param_1 + 0x24) == 0) ||
                                         (iVar8 = UnityEngine.Component::get_transform
                                                            (*(int *)(param_1 + 0x24),0), iVar8 == 0
                                         )) goto LAB_000d72c6;
                                      UnityEngine.Transform::get_position(&uStack_334,iVar8,0);
                                      UnityEngine.Vector3::op_Multiply
                                                (&uStack_340,0,uStack_310,uStack_30c,uStack_308,
                                                 0x43480000,0);
                                      UnityEngine.Vector3::op_Addition
                                                (&uStack_34c,0,uStack_334,uStack_330,uStack_32c,
                                                 uStack_340,uStack_33c,uStack_338,0);
                                      uStack_320 = uStack_344;
                                      uStack_328 = uStack_34c;
                                    }
                                    *(undefined4 *)(param_1 + 0x4c) = uStack_320;
                                    *(undefined8 *)(param_1 + 0x44) = uStack_328;
                                    if (*(int *)(param_1 + 0x24) != 0) {
                                      uVar10 = *(undefined4 *)(param_1 + 0x44);
                                      uVar11 = *(undefined4 *)(param_1 + 0x48);
                                      uVar6 = *(undefined4 *)(param_1 + 0x4c);
                                      iVar8 = UnityEngine.Component::get_transform
                                                        (*(int *)(param_1 + 0x24),0);
                                      if (iVar8 != 0) {
                                        UnityEngine.Transform::get_position(&uStack_358,iVar8,0);
                                        UnityEngine.Vector3::op_Subtraction
                                                  (&uStack_364,0,uVar10,uVar11,uVar6,uStack_358,
                                                   uStack_354,uStack_350,0);
                                        uStack_120 = uStack_35c;
                                        uStack_128 = uStack_364;
                                        uVar6 = UnityEngine.Vector3::get_magnitude(&uStack_128,0);
                                        if (*(int *)(param_1 + 0x108) != 0) {
                                          iVar8 = UnityEngine.GameObject::get_transform
                                                            (*(int *)(param_1 + 0x108),0);
                                          if (((*(int *)(param_1 + 0x24) != 0) &&
                                              (iVar9 = UnityEngine.Component::get_transform
                                                                 (*(int *)(param_1 + 0x24),0),
                                              iVar9 != 0)) &&
                                             (UnityEngine.Transform::get_position
                                                        (&uStack_370,iVar9,0), iVar8 != 0)) {
                                            UnityEngine.Transform::set_position
                                                      (iVar8,uStack_370,uStack_36c,uStack_368,0);
                                            if ((*(int *)(param_1 + 0x108) != 0) &&
                                               (iVar8 = UnityEngine.GameObject::get_transform
                                                                  (*(int *)(param_1 + 0x108),0),
                                               iVar8 != 0)) {
                                              UnityEngine.Transform::LookAt
                                                        (iVar8,*(undefined4 *)(param_1 + 0x44),
                                                         *(undefined4 *)(param_1 + 0x48),
                                                         *(undefined4 *)(param_1 + 0x4c),0);
                                              fVar7 = (float)UnityEngine.Mathf::Clamp
                                                                       (0,uVar6,0,0x41200000,0);
                                              if (*(int *)(param_1 + 0x108) != 0) {
                                                iVar8 = UnityEngine.GameObject::get_transform
                                                                  (*(int *)(param_1 + 0x108),0);
                                                if ((*(int *)(param_1 + 0x108) != 0) &&
                                                   (iVar9 = UnityEngine.GameObject::get_transform
                                                                      (*(int *)(param_1 + 0x108),0),
                                                   iVar9 != 0)) {
                                                  UnityEngine.Transform::get_localScale
                                                            (auStack_37c,iVar9,0);
                                                  if ((*(int *)(param_1 + 0x108) != 0) &&
                                                     (iVar9 = UnityEngine.GameObject::get_transform
                                                                        (*(int *)(param_1 + 0x108),0
                                                                        ), iVar9 != 0)) {
                                                    UnityEngine.Transform::get_localScale
                                                              (auStack_388,iVar9,0);
                                                    uStack_390 = 0;
                                                    uStack_394 = 0;
                                                    uStack_38c = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (&uStack_394,auStack_37c[0],uStack_384
                                                               ,fVar7 / _UNK_000d6aec,0);
                                                    if (iVar8 != 0) {
                                                      UnityEngine.Transform::set_localScale
                                                                (iVar8,uStack_394,uStack_390,
                                                                 uStack_38c,0);
                                                      if (*(int *)(param_1 + 0x40) != 0) {
                                                        iVar8 = Player::GetTransform
                                                                          (*(int *)(param_1 + 0x40),
                                                                           0);
                                                        uVar6 = UnityEngine.Vector3::get_up
                                                                          (&uStack_3a0,0,0);
                                                        if (iVar8 != 0) {
                                                          fVar7 = (float)UnityEngine.Transform::
                                                                         RotateAround(uVar6,iVar8,
                                                                                      uStack_3a0,
                                                                                      uStack_39c,
                                                                                      uStack_398,
                                                                                      (int)uVar12,0)
                                                          ;
                                                          return fVar7;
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000d72c6:
  uVar12 = func_0x00e899f0();
  *extraout_r2 = uVar12;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int *)(extraout_r2 + 2) = (int)register0x00000054 + -8;
  return *(float *)((int)uVar12 + 0xf0);
}



// void SnowGun__CreateTrajectory (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd32e0

void SnowGun::CreateTrajectory(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r6;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar14;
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
  undefined8 uStack_23c;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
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
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [4];
  undefined4 uStack_1a8;
  undefined4 auStack_1a4 [2];
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined8 uStack_190;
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
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 auStack_dc [8];
  int iStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_78 [3];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141cb98 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar6;
    uVar6 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar6;
    cRam0141cb98 = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  Weapon::SetLastAttackTimeShared(param_1);
  uVar6 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar7 == 1) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),1,0);
      goto LAB_000d7386;
    }
LAB_000d7620:
    func_0x00e899f0();
LAB_000d7624:
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  else {
LAB_000d7386:
    if ((*(int *)(param_1 + 0x40) == 0) ||
       (iVar7 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar7 == 0)) goto LAB_000d7620;
    UnityEngine.Transform::get_forward(&uStack_44,iVar7,0);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(auStack_50,&uStack_2c,0);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d7620;
    iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (((*(int *)(param_1 + 0x40) == 0) ||
        (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 == 0)) ||
       (UnityEngine.Transform::get_rotation(&uStack_60,iVar8,0), iVar7 == 0)) goto LAB_000d7620;
    UnityEngine.Transform::set_rotation(iVar7,uStack_60,uStack_5c,uStack_58);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d7620;
    iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_000d7620;
    unaff_r6 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar8 == 0))
    goto LAB_000d7620;
    UnityEngine.Transform::get_right(&uStack_6c,iVar8,0);
    UnityEngine.Vector3::op_UnaryNegation(auStack_78,0,uStack_6c,uStack_68);
    UnityEngine.Quaternion::AngleAxis(&uStack_88,0,unaff_r6,auStack_78[0]);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar8 == 0))
    goto LAB_000d7620;
    UnityEngine.Transform::get_rotation(aiStack_98,iVar8,0);
    UnityEngine.Quaternion::op_Multiply(&uStack_a8,0,uStack_88,uStack_84);
    unaff_r6 = aiStack_98[0];
    if (iVar7 == 0) goto LAB_000d7620;
    UnityEngine.Transform::set_rotation(iVar7,uStack_a8,uStack_a4,uStack_a0);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar7 == 0))
    goto LAB_000d7620;
    UnityEngine.Transform::get_forward(&uStack_b4,iVar7,0);
    uStack_30 = uStack_ac;
    uStack_38 = uStack_b4;
    UnityEngine.Vector3::get_normalized(&uStack_c0,&uStack_38,0);
    iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x108),0,0);
    if (iVar7 != 1) {
      return;
    }
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5c4,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    unaff_r6 = iStack_bc;
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar7 == 0))
    goto LAB_000d7620;
    UnityEngine.Transform::get_position(&uStack_cc,iVar7,0);
    UnityEngine.Quaternion::LookRotation(auStack_dc,0,uStack_c0,iStack_bc);
    piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_cc,uStack_c8);
    unaff_r6 = iStack_d4;
    if ((piVar10 == (int *)0x0) || (*piVar10 != *(int *)PTR_DAT_0127c750)) goto LAB_000d7624;
    *(int **)(param_1 + 0x108) = piVar10;
    if (piVar10 != (int *)0x0) {
      iVar7 = UnityEngine.GameObject::get_transform(piVar10,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_e8,iVar7,0);
        *(undefined4 *)(param_1 + 0x114) = uStack_e0;
        *(undefined8 *)(param_1 + 0x10c) = uStack_e8;
        if ((*(int *)(param_1 + 0x108) != 0) &&
           (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(param_1 + 0x108),*(undefined4 *)PTR_DAT_0127d554),
           iVar7 != 0)) {
          *(undefined1 *)(iVar7 + 0x24) = 0;
          return;
        }
      }
      goto LAB_000d7620;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)uVar14 + 0x128),0,0);
  if (iVar7 != 1) {
    return;
  }
  iVar7 = *(int *)((int)uVar14 + 0x128);
  if (iVar7 != 0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar7,(int)((ulonglong)uVar14 >> 0x20) == 1);
    return;
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141cb9c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar6;
    uVar6 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar6;
    cRam0141cb9c = '\x01';
  }
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_158 = 0;
  uStack_174 = 0;
  uStack_144 = 0;
  uStack_190 = 0;
  uStack_19c = 0;
  uStack_148 = 0;
  uStack_188 = 0;
  uStack_194 = 0;
  uStack_184 = 0;
  uStack_170 = uStack_180;
  uStack_16c = uStack_17c;
  uStack_168 = uStack_178;
  uStack_164 = uStack_180;
  uStack_160 = uStack_17c;
  uStack_15c = uStack_178;
  uStack_154 = uStack_180;
  uStack_150 = uStack_17c;
  uStack_14c = uStack_178;
  EnableChargeEffect(iVar7,0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x2c),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar7 + 0x2c) != 0) {
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x2c),1,0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (*(int *)(iVar7 + 0x20) == 0) goto LAB_000d7b4c;
    iVar8 = *(int *)(iVar7 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_1a4,*(int *)(iVar7 + 0x20),0);
    unaff_r6 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(iVar7 + 0x20) == 0) goto LAB_000d7b4c;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_1ac,*(int *)(iVar7 + 0x20),0);
    uVar14 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_1b4 = 0;
    uStack_1b8 = 0;
    uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_1a8),2,0x20);
    uStack_1b0 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1b8,auStack_1a4[0],(int)uVar14,0x42480000,0);
    if (iVar8 == 0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_1c4,iVar8,uStack_1b8,uStack_1b4,uStack_1b0,0);
    if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_1d0,*(int *)(iVar7 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_1dc,0,uStack_1c4,iStack_1c0,uStack_1bc,uStack_1d0,uStack_1cc,uStack_1c8,0);
    uStack_188 = uStack_1d4;
    uStack_190 = uStack_1dc;
    UnityEngine.Vector3::get_normalized(&uStack_1e8,&uStack_190,0);
    unaff_r6 = iStack_1c0;
    if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_1f4,*(int *)(iVar7 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_200,0,uStack_1e8,uStack_1e4,uStack_1e0,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_20c,0,uStack_1f4,uStack_1f0,uStack_1ec,uStack_200,uStack_1fc,uStack_1f8,0);
    UnityEngine.Ray::_ctor
              (&uStack_158,uStack_20c,uStack_208,uStack_204,uStack_1e8,uStack_1e4,uStack_1e0,0);
    uVar4 = uStack_144;
    uVar3 = uStack_148;
    uVar2 = uStack_14c;
    uVar13 = uStack_150;
    uVar12 = uStack_154;
    uVar6 = uStack_158;
    puVar1 = PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c(iVar8,0,uStack_154);
      iVar8 = *(int *)puVar1;
    }
    iVar8 = *(int *)(iVar8 + 0x50);
    iVar8 = UnityEngine.Physics::Raycast
                      (0,uVar6,uVar12,uVar13,uVar2,uVar3,uVar4,&uStack_184,0x41200000,
                       1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f)
                       ,0);
    unaff_r6 = iVar7;
    if (iVar8 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_218,&uStack_184,0);
    }
    else {
      if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint(&uStack_224,*(int *)(iVar7 + 0x1c),0,0,0x41200000,0);
      uStack_210 = uStack_21c;
      uStack_218 = uStack_224;
    }
    *(undefined4 *)(iVar7 + 0x4c) = uStack_210;
    *(undefined8 *)(iVar7 + 0x44) = uStack_218;
    if (*(int *)(iVar7 + 0x24) == 0) goto LAB_000d7b4c;
    uVar12 = *(undefined4 *)(iVar7 + 0x44);
    uVar13 = *(undefined4 *)(iVar7 + 0x48);
    uVar6 = *(undefined4 *)(iVar7 + 0x4c);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0);
    if (iVar8 == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_230,iVar8,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_23c,0,uVar12,uVar13,uVar6,uStack_230,uStack_22c,uStack_228,0);
    uStack_194 = uStack_234;
    uStack_19c = uStack_23c;
    UnityEngine.Vector3::get_normalized(&uStack_248,&uStack_19c,0);
    iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x108),0,0);
    if (iVar8 != 1) {
      return;
    }
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5c4,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    if ((*(int *)(iVar7 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0), iVar8 == 0))
    goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_254,iVar8,0);
    UnityEngine.Quaternion::LookRotation(&uStack_264,0,uStack_248,uStack_244,uStack_240,0);
    piVar10 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar10,uStack_254,uStack_250,uStack_24c,uStack_264,uStack_260,
                                uStack_25c,uStack_258,0);
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar7 + 0x108) = piVar10;
      if (piVar10 == (int *)0x0) goto LAB_000d7b56;
      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar10,*(undefined4 *)PTR_DAT_0127d554);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x34) = uStack_248;
        *(undefined4 *)(iVar8 + 0x38) = uStack_244;
        *(undefined4 *)(iVar8 + 0x3c) = uStack_240;
        *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar7 + 0x104);
        *(undefined4 *)(iVar8 + 0x44) = 0;
        *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(iVar7 + 0x58);
        *(undefined4 *)(iVar8 + 0x58) = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        uVar14 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x80)),0,0,3,0x20);
        uVar14 = FixedToFP(uVar14,0,0,0,0x20);
        uVar6 = (undefined4)uVar14;
        *(undefined4 *)(iVar8 + 0x5c) = uVar6;
        *(undefined4 *)(iVar8 + 0x2c) = 8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uVar6 = func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(uVar6,0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
          uVar5 = UserState::GetWeaponBagIndex(iVar11,iVar7,0);
          *(undefined1 *)(iVar8 + 0x30) = uVar5;
          uVar6 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar7 + 0xc) = uVar6;
          Weapon::SetLastAttackTimeShared(iVar7);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  *(undefined4 *)(unaff_r6 + 0x108) = 0;
LAB_000d7b56:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x2c) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void SnowGun__EnableChargeEffect (SnowGun_o* __this, bool enable, const MethodInfo* method);
// RVA 0xd3630

void SnowGun::EnableChargeEffect(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r6;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar14;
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
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined8 uStack_110;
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
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 auStack_9c [2];
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined8 uStack_88;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x128),0,0);
  if (iVar6 != 1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x128);
  if (iVar6 != 0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar6,param_2 == 1);
    return;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141cb9c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar7;
    uVar7 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar7;
    cRam0141cb9c = '\x01';
  }
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  uStack_6c = 0;
  uStack_3c = 0;
  uStack_88 = 0;
  uStack_94 = 0;
  uStack_40 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_7c = 0;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_60 = uStack_70;
  uStack_5c = uStack_78;
  uStack_58 = uStack_74;
  uStack_54 = uStack_70;
  uStack_4c = uStack_78;
  uStack_48 = uStack_74;
  uStack_44 = uStack_70;
  EnableChargeEffect(iVar6,0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x2c),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar6 + 0x2c) != 0) {
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar6 + 0x2c),1,0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (*(int *)(iVar6 + 0x20) == 0) goto LAB_000d7b4c;
    iVar8 = *(int *)(iVar6 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_9c,*(int *)(iVar6 + 0x20),0);
    unaff_r6 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(iVar6 + 0x20) == 0) goto LAB_000d7b4c;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a4,*(int *)(iVar6 + 0x20),0);
    uVar14 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_ac = 0;
    uStack_b0 = 0;
    uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_a0),2,0x20);
    uStack_a8 = 0;
    UnityEngine.Vector3::_ctor(&uStack_b0,auStack_9c[0],(int)uVar14,0x42480000,0);
    if (iVar8 == 0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_bc,iVar8,uStack_b0,uStack_ac,uStack_a8,0);
    if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_c8,*(int *)(iVar6 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_d4,0,uStack_bc,iStack_b8,uStack_b4,uStack_c8,uStack_c4,uStack_c0,0);
    uStack_80 = uStack_cc;
    uStack_88 = uStack_d4;
    UnityEngine.Vector3::get_normalized(&uStack_e0,&uStack_88,0);
    unaff_r6 = iStack_b8;
    if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_ec,*(int *)(iVar6 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_f8,0,uStack_e0,uStack_dc,uStack_d8,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_104,0,uStack_ec,uStack_e8,uStack_e4,uStack_f8,uStack_f4,uStack_f0,0);
    UnityEngine.Ray::_ctor
              (&uStack_50,uStack_104,uStack_100,uStack_fc,uStack_e0,uStack_dc,uStack_d8,0);
    uVar4 = uStack_3c;
    uVar3 = uStack_40;
    uVar2 = uStack_44;
    uVar13 = uStack_48;
    uVar12 = uStack_4c;
    uVar7 = uStack_50;
    puVar1 = PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c(iVar8,0,uStack_4c);
      iVar8 = *(int *)puVar1;
    }
    iVar8 = *(int *)(iVar8 + 0x50);
    iVar8 = UnityEngine.Physics::Raycast
                      (0,uVar7,uVar12,uVar13,uVar2,uVar3,uVar4,&uStack_7c,0x41200000,
                       1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f)
                       ,0);
    unaff_r6 = iVar6;
    if (iVar8 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_110,&uStack_7c,0);
    }
    else {
      if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint(&uStack_11c,*(int *)(iVar6 + 0x1c),0,0,0x41200000,0);
      uStack_108 = uStack_114;
      uStack_110 = uStack_11c;
    }
    *(undefined4 *)(iVar6 + 0x4c) = uStack_108;
    *(undefined8 *)(iVar6 + 0x44) = uStack_110;
    if (*(int *)(iVar6 + 0x24) == 0) goto LAB_000d7b4c;
    uVar12 = *(undefined4 *)(iVar6 + 0x44);
    uVar13 = *(undefined4 *)(iVar6 + 0x48);
    uVar7 = *(undefined4 *)(iVar6 + 0x4c);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar6 + 0x24),0);
    if (iVar8 == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_128,iVar8,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_134,0,uVar12,uVar13,uVar7,uStack_128,uStack_124,uStack_120,0);
    uStack_8c = uStack_12c;
    uStack_94 = uStack_134;
    UnityEngine.Vector3::get_normalized(&uStack_140,&uStack_94,0);
    iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x108),0,0);
    if (iVar8 != 1) {
      return;
    }
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5c4,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    if ((*(int *)(iVar6 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar6 + 0x24),0), iVar8 == 0))
    goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_14c,iVar8,0);
    UnityEngine.Quaternion::LookRotation(&uStack_15c,0,uStack_140,uStack_13c,uStack_138,0);
    piVar10 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar10,uStack_14c,uStack_148,uStack_144,uStack_15c,uStack_158,
                                uStack_154,uStack_150,0);
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar6 + 0x108) = piVar10;
      if (piVar10 == (int *)0x0) goto LAB_000d7b56;
      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar10,*(undefined4 *)PTR_DAT_0127d554);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x34) = uStack_140;
        *(undefined4 *)(iVar8 + 0x38) = uStack_13c;
        *(undefined4 *)(iVar8 + 0x3c) = uStack_138;
        *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar6 + 0x104);
        *(undefined4 *)(iVar8 + 0x44) = 0;
        *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(iVar6 + 0x58);
        *(undefined4 *)(iVar8 + 0x58) = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        uVar14 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x80)),0,0,3,0x20);
        uVar14 = FixedToFP(uVar14,0,0,0,0x20);
        uVar7 = (undefined4)uVar14;
        *(undefined4 *)(iVar8 + 0x5c) = uVar7;
        *(undefined4 *)(iVar8 + 0x2c) = 8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uVar7 = func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(uVar7,0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
          uVar5 = UserState::GetWeaponBagIndex(iVar11,iVar6,0);
          *(undefined1 *)(iVar8 + 0x30) = uVar5;
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar6 + 0xc) = uVar7;
          Weapon::SetLastAttackTimeShared(iVar6);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  *(undefined4 *)(unaff_r6 + 0x108) = 0;
LAB_000d7b56:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x2c) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void SnowGun__Attack (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd3668

void SnowGun::Attack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r6;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar13;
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
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined8 uStack_100;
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
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_8c [2];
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
  
  if (cRam0141cb9c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar6;
    uVar6 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar6;
    cRam0141cb9c = '\x01';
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
  EnableChargeEffect(param_1,0);
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar7 == 1) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),1,0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_000d7b4c;
    iVar7 = *(int *)(param_1 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_8c,*(int *)(param_1 + 0x20),0);
    unaff_r6 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_000d7b4c;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_94,*(int *)(param_1 + 0x20),0);
    uVar13 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_9c = 0;
    uStack_a0 = 0;
    uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_90),2,0x20);
    uStack_98 = 0;
    UnityEngine.Vector3::_ctor(&uStack_a0,auStack_8c[0],(int)uVar13,0x42480000,0);
    if (iVar7 == 0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_ac,iVar7,uStack_a0,uStack_9c,uStack_98,0);
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_b8,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_c4,0,uStack_ac,iStack_a8,uStack_a4,uStack_b8,uStack_b4,uStack_b0,0);
    uStack_70 = uStack_bc;
    uStack_78 = uStack_c4;
    UnityEngine.Vector3::get_normalized(&uStack_d0,&uStack_78,0);
    unaff_r6 = iStack_a8;
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_dc,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_d0,uStack_cc,uStack_c8,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_f4,0,uStack_dc,uStack_d8,uStack_d4,uStack_e8,uStack_e4,uStack_e0,0);
    UnityEngine.Ray::_ctor(&uStack_40,uStack_f4,uStack_f0,uStack_ec,uStack_d0,uStack_cc,uStack_c8,0)
    ;
    uVar4 = uStack_2c;
    uVar3 = uStack_30;
    uVar2 = uStack_34;
    uVar12 = uStack_38;
    uVar11 = uStack_3c;
    uVar6 = uStack_40;
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c(iVar7,0,uStack_3c);
      iVar7 = *(int *)puVar1;
    }
    iVar7 = *(int *)(iVar7 + 0x50);
    iVar7 = UnityEngine.Physics::Raycast
                      (0,uVar6,uVar11,uVar12,uVar2,uVar3,uVar4,&uStack_6c,0x41200000,
                       1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x40) & 0x1f)
                       ,0);
    unaff_r6 = param_1;
    if (iVar7 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_100,&uStack_6c,0);
    }
    else {
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint(&uStack_10c,*(int *)(param_1 + 0x1c),0,0,0x41200000,0);
      uStack_f8 = uStack_104;
      uStack_100 = uStack_10c;
    }
    *(undefined4 *)(param_1 + 0x4c) = uStack_f8;
    *(undefined8 *)(param_1 + 0x44) = uStack_100;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d7b4c;
    uVar11 = *(undefined4 *)(param_1 + 0x44);
    uVar12 = *(undefined4 *)(param_1 + 0x48);
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (iVar7 == 0) goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_118,iVar7,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_124,0,uVar11,uVar12,uVar6,uStack_118,uStack_114,uStack_110,0);
    uStack_7c = uStack_11c;
    uStack_84 = uStack_124;
    UnityEngine.Vector3::get_normalized(&uStack_130,&uStack_84,0);
    iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x108),0,0);
    if (iVar7 != 1) {
      return;
    }
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5c4,0);
    piVar9 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar8;
    }
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar7 == 0))
    goto LAB_000d7b4c;
    UnityEngine.Transform::get_position(&uStack_13c,iVar7,0);
    UnityEngine.Quaternion::LookRotation(&uStack_14c,0,uStack_130,uStack_12c,uStack_128,0);
    piVar9 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar9,uStack_13c,uStack_138,uStack_134,uStack_14c,uStack_148,
                               uStack_144,uStack_140,0);
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(param_1 + 0x108) = piVar9;
      if (piVar9 == (int *)0x0) goto LAB_000d7b56;
      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar9,*(undefined4 *)PTR_DAT_0127d554);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x34) = uStack_130;
        *(undefined4 *)(iVar7 + 0x38) = uStack_12c;
        *(undefined4 *)(iVar7 + 0x3c) = uStack_128;
        *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(param_1 + 0x104);
        *(undefined4 *)(iVar7 + 0x44) = 0;
        *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(param_1 + 0x58);
        *(undefined4 *)(iVar7 + 0x58) = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
        uVar13 = FixedToFP(uVar13,0,0,0,0x20);
        uVar6 = (undefined4)uVar13;
        *(undefined4 *)(iVar7 + 0x5c) = uVar6;
        *(undefined4 *)(iVar7 + 0x2c) = 8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uVar6 = func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(uVar6,0,0);
        if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
          uVar5 = UserState::GetWeaponBagIndex(iVar10,param_1,0);
          *(undefined1 *)(iVar7 + 0x30) = uVar5;
          uVar6 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0xc) = uVar6;
          Weapon::SetLastAttackTimeShared(param_1);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  *(undefined4 *)(unaff_r6 + 0x108) = 0;
LAB_000d7b56:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 0x2c) = (int)((ulonglong)uVar13 >> 0x20);
  return;
}



// void SnowGun__Charge (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SnowGun::Charge(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 extraout_s1;
  undefined4 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x120);
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 300)),
                         2,0x20);
  uVar4 = FloatVectorMult(uVar4,0x41a0000041a00000,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),uVar4,2);
  *(int *)(param_1 + 0x120) = (int)uVar4;
  uVar1 = UnityEngine.Time::get_time((int)uVar4,0,0);
  *(undefined4 *)(param_1 + 300) = uVar1;
  fVar2 = (float)UnityEngine.Mathf::Clamp(0,*(undefined4 *)(param_1 + 0x120),0,0x42c80000,0);
  *(float *)(param_1 + 0x120) = fVar2;
  if ((*(char *)(param_1 + 0x124) != '\0') && (_UNK_000d7be4 <= fVar2)) {
    *(undefined1 *)(param_1 + 0x124) = 0;
  }
  return;
}



// void SnowGun__StopFire (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3be8

undefined4 SnowGun::StopFire(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (cRam0141cba0 == '\0') {
    uVar1 = func_0x00e8f1d0(0x639);
    *(undefined4 *)PTR_DAT_0127d5c8 = uVar1;
    cRam0141cba0 = '\x01';
  }
  uStack_14 = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x108),0,0);
  if (iVar2 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0x108),0);
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000d7cb0;
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),0,0);
  }
  iVar2 = AudioManager::GetInstance(0,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    uStack_14 = Player::GetUserID(*(int *)(param_1 + 0x40),0);
    uVar1 = System.Int32::ToString(&uStack_14,0);
    if (iVar2 != 0) {
      AudioManager::StopSound(iVar2,*(undefined4 *)PTR_DAT_0127d5c8,uVar1,0);
      uVar1 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x11c) = uVar1;
      Charge(param_1);
      uVar1 = EnableChargeEffect(param_1,0);
      return uVar1;
    }
  }
LAB_000d7cb0:
  func_0x00e899f0();
  return 8;
}



// int32_t SnowGun__GetWeaponType (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3cb4

undefined4 SnowGun::GetWeaponType(void)

{
  return 8;
}



// void SnowGun__GunOff (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3cb8

void SnowGun::GunOff(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 0xd8);
    if (iVar1 == 0) {
LAB_000d439e:
      func_0x00e899f0();
    }
    else {
      uVar3 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar3) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
        if (iVar2 == 0) goto LAB_000d439e;
        UnityEngine.Renderer::set_enabled(iVar2,0,0);
        uVar3 = uVar3 + 1;
      }
    }
  }
  func_0x00e97d5c(&uStack_20,5,param_1);
  (*(code *)*puStack_1c)(uStack_20);
  return;
}



