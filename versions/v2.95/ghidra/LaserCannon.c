// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// float LaserCannon__GetChargeEnegy (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x8ee60

undefined4 LaserCannon::GetChargeEnegy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x120);
}



// void LaserCannon___ctor (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7c48

int LaserCannon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x120) = 0x42c80000;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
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



// bool LaserCannon__get_IsOverHeat (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7c58

undefined1 LaserCannon::get_IsOverHeat(int param_1)

{
  return *(undefined1 *)(param_1 + 0x124);
}



// void LaserCannon__Init (LaserCannon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xb7c60

undefined4 LaserCannon::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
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
  
  if (cRam0141c9e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x61a);
    *(undefined4 *)PTR_DAT_0127d4bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x61b);
    *(undefined4 *)PTR_DAT_0127d4c0 = uVar2;
    cRam0141c9e8 = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  *(undefined4 *)(param_1 + 0x98) = 0x3e4ccccd;
  uVar2 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4bc,0);
  uVar3 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4c0,0);
  if (*(int *)(param_1 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(auStack_44,0,0);
    uVar2 = UnityEngine.Object::Instantiate(0,uVar2,uStack_34,uStack_30);
    puVar1 = PTR_DAT_0127c750;
    iVar4 = func_0x000a3bfc(uVar2,*(undefined4 *)PTR_DAT_0127c750);
    *(int *)(param_1 + 0x2c) = iVar4;
    if ((iVar4 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 != 0)) {
      UnityEngine.Transform::set_parent(iVar4,*(undefined4 *)(param_1 + 0x24),0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0x24),0);
        UnityEngine.Quaternion::get_identity(auStack_60,0,0);
        uVar2 = UnityEngine.Object::Instantiate(0,uVar3,uStack_50,uStack_4c);
        iVar4 = func_0x000a3bfc(uVar2,*(undefined4 *)puVar1);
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
  Weapon::DamageBoothByArmor(iVar4,0);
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
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor((int)uVar6,iVar4,0);
  if (iVar4 != 0) {
    uVar3 = PlayerSkill::GetSkill(iVar4,0x12,0);
    uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar6,2,0x20);
    return (int)uVar6;
  }
  func_0x00e899f0();
  if (cRam0141c9ec == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141c9ec = 1;
  return uVar2;
}



// void LaserCannon__DamageBoothByArmor (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7dec

undefined4 LaserCannon::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  Weapon::DamageBoothByArmor(param_1,0);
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
  uVar4 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor((int)uVar4,iVar1,0,extraout_r3,unaff_d8,param_1);
  if (iVar1 != 0) {
    uVar3 = PlayerSkill::GetSkill(iVar1,0x12,0);
    uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
    return (int)uVar4;
  }
  func_0x00e899f0();
  if (cRam0141c9ec == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141c9ec = 1;
  return uVar2;
}



// float LaserCannon__GetDamageAfterBoothByArmor (LaserCannon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xb7e38

undefined4 LaserCannon::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar2 = PlayerSkill::GetSkill(param_2,0x12,0);
    uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
    return (int)uVar3;
  }
  func_0x00e899f0();
  if (cRam0141c9ec == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar1 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar1;
  cRam0141c9ec = 1;
  return uVar1;
}



// System_String_o* LaserCannon__GetAnimationSuffix (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7e78

undefined4 LaserCannon::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c9ec == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d064;
  }
  uVar1 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar1;
  cRam0141c9ec = 1;
  return uVar1;
}



// System_String_o* LaserCannon__GetAnimationSuffixAlter (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7eb8

undefined4 LaserCannon::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c9f0 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141c9f0 = 1;
  return uVar1;
}



// void LaserCannon__SetShootTimeNow (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7ef8

void LaserCannon::SetShootTimeNow(int param_1)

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



// bool LaserCannon__CoolDown (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7f14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float LaserCannon::CoolDown(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c9f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xc)),
                         2,0x20);
  if ((((float)uVar7 <= *(float *)(param_1 + 0x98)) || (*(char *)(param_1 + 0x124) != '\0')) ||
     (iVar3 = Weapon::CanAttackForAttackTimeShared(param_1,0), iVar3 == 0)) {
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_000bc0a2;
    func_0x00e97d5c(&uStack_1c,4);
    iVar3 = (*(code *)*puStack_18)(uStack_1c);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x108),0,0);
      if (iVar3 != 1) {
        return 0.0;
      }
      Charge(param_1);
      puVar1 = PTR_DAT_0127cc68;
      iVar3 = *(int *)(param_1 + 0x40);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) {
LAB_000bc0a2:
        iVar3 = func_0x00e899f0();
        uVar6 = *(undefined4 *)(iVar3 + 0x120);
        uVar2 = UnityEngine.Time::get_time(0,0);
        uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 300)),2,0x20);
        uVar7 = FloatVectorMult(uVar7,0x41a0000041a00000,2,0x20);
        uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),uVar7,2);
        *(int *)(iVar3 + 0x120) = (int)uVar7;
        uVar2 = UnityEngine.Time::get_time((int)uVar7,0,0);
        *(undefined4 *)(iVar3 + 300) = uVar2;
        fVar4 = (float)UnityEngine.Mathf::Clamp(0,*(undefined4 *)(iVar3 + 0x120),0,0x42c80000,0);
        *(float *)(iVar3 + 0x120) = fVar4;
        if ((*(char *)(iVar3 + 0x124) != '\0') && (_UNK_000bc12c <= fVar4)) {
          fVar4 = 0.0;
          *(undefined1 *)(iVar3 + 0x124) = 0;
        }
        return fVar4;
      }
      uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_1c,5,iVar3);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      puVar1 = PTR_DAT_0127c980;
      iVar5 = *(int *)(param_1 + 0x40);
      iVar3 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_1c,8,param_1);
      uVar2 = (*(code *)*puStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,uVar6,uVar2,0);
      if (iVar5 == 0) goto LAB_000bc0a2;
      func_0x00e97d5c(&uStack_1c,0xd,iVar5);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
    }
    fVar4 = 0.0;
  }
  else {
    fVar4 = 1.4013e-45;
  }
  return fVar4;
}



// void LaserCannon__Charge (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb80a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LaserCannon::Charge(int param_1)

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
  if ((*(char *)(param_1 + 0x124) != '\0') && (_UNK_000bc12c <= fVar2)) {
    *(undefined1 *)(param_1 + 0x124) = 0;
  }
  return;
}



// void LaserCannon__Loop (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb8130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LaserCannon::Loop(int *******param_1,int *******param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *******pppppppiVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *******pppppppiVar9;
  int *******pppppppiVar10;
  float fVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  int *******unaff_r5;
  int *******pppppppiVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *******pppppppiVar20;
  int *******unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  int ******ppppppiVar21;
  undefined8 unaff_d10;
  undefined8 uVar22;
  undefined8 uStack_680;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined8 uStack_64c;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined8 uStack_634;
  undefined4 uStack_62c;
  undefined8 uStack_628;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined8 uStack_5ec;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined1 auStack_5bc [4];
  undefined4 uStack_5b8;
  undefined4 auStack_5b4 [2];
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined8 uStack_5a0;
  undefined4 uStack_598;
  undefined8 uStack_594;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined8 uStack_540;
  int iStack_538;
  int *******pppppppiStack_534;
  int *******pppppppiStack_530;
  int iStack_52c;
  int iStack_528;
  int *******pppppppiStack_524;
  int **ppiStack_520;
  int *******pppppppiStack_51c;
  int *******pppppppiStack_518;
  int *******pppppppiStack_514;
  int *piStack_510;
  undefined4 uStack_50c;
  int *******pppppppiStack_508;
  int ******ppppppiStack_504;
  int *******pppppppiStack_500;
  int *******pppppppiStack_4fc;
  int *******pppppppiStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  int *******pppppppiStack_4ec;
  undefined8 uStack_4e8;
  undefined4 uStack_4e0;
  int ******ppppppiStack_4dc;
  int *******pppppppiStack_4d8;
  int *******pppppppiStack_4d4;
  int *******pppppppiStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  int *******pppppppiStack_4c4;
  int *******pppppppiStack_4c0;
  int *******pppppppiStack_4bc;
  int *******pppppppiStack_4b8;
  undefined8 uStack_4b4;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  int *******pppppppiStack_49c;
  int *******pppppppiStack_498;
  int *******pppppppiStack_494;
  int *******pppppppiStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  int *******pppppppiStack_480;
  int ******ppppppiStack_47c;
  undefined4 uStack_478;
  int *******pppppppiStack_474;
  int ******ppppppiStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  int *******pppppppiStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  int *******pppppppiStack_454;
  undefined1 auStack_450 [12];
  undefined8 uStack_444;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined8 uStack_42c;
  undefined4 uStack_424;
  undefined8 uStack_420;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int *******pppppppiStack_410;
  int *******pppppppiStack_40c;
  int *******pppppppiStack_408;
  int *******pppppppiStack_404;
  int *******pppppppiStack_400;
  int *******pppppppiStack_3fc;
  int aiStack_3f8 [2];
  int *******pppppppiStack_3f0;
  int *******pppppppiStack_3ec;
  int *******pppppppiStack_3e8;
  int *******pppppppiStack_3e4;
  int *******pppppppiStack_3e0;
  uint uStack_3dc;
  undefined4 uStack_3d8;
  int *******pppppppiStack_3c8;
  int *******pppppppiStack_3c4;
  int *******pppppppiStack_3c0;
  int *******pppppppiStack_3bc;
  int *******pppppppiStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  int *******pppppppiStack_3a8;
  int *******pppppppiStack_3a4;
  int *******pppppppiStack_3a0;
  int *******pppppppiStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int *******pppppppiStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [4];
  undefined4 uStack_37c;
  undefined4 auStack_374 [3];
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 uStack_35c;
  undefined4 uStack_354;
  int *******pppppppiStack_350;
  int *******pppppppiStack_34c;
  int *******pppppppiStack_348;
  undefined8 uStack_344;
  int ******ppppppiStack_33c;
  int *******pppppppiStack_338;
  int *******pppppppiStack_334;
  int *******pppppppiStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int *******pppppppiStack_324;
  undefined8 uStack_320;
  int ******ppppppiStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int *******pppppppiStack_308;
  int *******pppppppiStack_304;
  int *******pppppppiStack_300;
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int *******pppppppiStack_2e4;
  int *******pppppppiStack_2e0;
  int *******pppppppiStack_2dc;
  int *******pppppppiStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int *******pppppppiStack_2c8;
  int *******pppppppiStack_2c4;
  undefined4 uStack_2c0;
  int *******pppppppiStack_2bc;
  int *******pppppppiStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  int *******pppppppiStack_29c;
  undefined1 auStack_298 [12];
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  int *******pppppppiStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  int *******pppppppiStack_240;
  int *******pppppppiStack_23c;
  int *******pppppppiStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *******pppppppiStack_22c;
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
  int *******pppppppiStack_1ec;
  int *******pppppppiStack_1e8;
  int *******pppppppiStack_1e4;
  int *******pppppppiStack_1e0;
  int *******pppppppiStack_1dc;
  int *******pppppppiStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  int *******pppppppiStack_1c8;
  int *******pppppppiStack_1c4;
  int *******pppppppiStack_1c0;
  undefined8 uStack_1bc;
  int ******ppppppiStack_1b4;
  undefined8 uStack_1b0;
  int ******ppppppiStack_1a8;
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
  int *******pppppppiStack_168;
  int *******pppppppiStack_164;
  int *******pppppppiStack_160;
  int *******pppppppiStack_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *******pppppppiStack_148;
  undefined1 auStack_144 [4];
  undefined4 uStack_140;
  undefined4 auStack_13c [2];
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *******pppppppiStack_12c;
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
  int ******ppppppiStack_d0;
  int *******pppppppiStack_cc;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  undefined4 uStack_c0;
  int *******pppppppiStack_bc;
  int *******pppppppiStack_b8;
  int *******pppppppiStack_b4;
  int *******pppppppiStack_b0;
  int *******pppppppiStack_ac;
  int *******pppppppiStack_a8;
  undefined4 uStack_a4;
  int *******pppppppiStack_a0;
  int *******pppppppiStack_9c;
  int *******pppppppiStack_98;
  int *******pppppppiStack_94;
  int *******pppppppiStack_90;
  int ******ppppppiStack_8c;
  int *******pppppppiStack_88;
  int *******pppppppiStack_84;
  int *******pppppppiStack_80;
  undefined4 uStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  int *******pppppppiStack_70;
  int *******pppppppiStack_6c;
  int *******pppppppiStack_68;
  int *******pppppppiStack_64;
  undefined4 uStack_60;
  int *******pppppppiStack_5c;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iVar13 = (int)register0x00000054 + -8;
  if (cRam0141c9f8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61c);
    *(undefined4 *)PTR_DAT_0127d4c4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141c9f8 = '\x01';
  }
  pppppppiStack_cc = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_c8 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppiStack_c4 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7c = 0;
  ppppppiStack_8c = (int ******)0x0;
  uStack_a4 = 0;
  uStack_60 = 0;
  pppppppiStack_4c = (int *******)0x0;
  pppppppiStack_90 = (int *******)0x0;
  uStack_c0 = 0;
  ppppppiStack_d0 = (int ******)0x0;
  uStack_e0 = 0;
  uStack_ec = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_110 = 0;
  uStack_11c = 0;
  uStack_128 = 0;
  pppppppiStack_50 = (int *******)0x0;
  pppppppiStack_94 = (int *******)0x0;
  uStack_d4 = 0;
  uStack_d8 = 0;
  uStack_e4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  uStack_120 = 0;
  pppppppiStack_bc = pppppppiStack_cc;
  pppppppiStack_b8 = pppppppiStack_c8;
  pppppppiStack_b4 = pppppppiStack_c4;
  pppppppiStack_b0 = pppppppiStack_cc;
  pppppppiStack_ac = pppppppiStack_c8;
  pppppppiStack_a8 = pppppppiStack_c4;
  pppppppiStack_a0 = pppppppiStack_cc;
  pppppppiStack_9c = pppppppiStack_c8;
  pppppppiStack_98 = pppppppiStack_c4;
  pppppppiStack_88 = pppppppiStack_cc;
  pppppppiStack_84 = pppppppiStack_c8;
  pppppppiStack_80 = pppppppiStack_c4;
  pppppppiStack_78 = pppppppiStack_cc;
  pppppppiStack_74 = pppppppiStack_c8;
  pppppppiStack_70 = pppppppiStack_c4;
  pppppppiStack_6c = pppppppiStack_cc;
  pppppppiStack_68 = pppppppiStack_c8;
  pppppppiStack_64 = pppppppiStack_c4;
  pppppppiStack_5c = pppppppiStack_cc;
  pppppppiStack_58 = pppppppiStack_c8;
  pppppppiStack_54 = pppppppiStack_c4;
  iVar8 = UnityEngine.Object::op_Inequality(0,param_1[0x42],0,0);
  if (iVar8 != 1) {
    return;
  }
  pppppppiVar9 = (int *******)AudioManager::GetInstance(0,0);
  pppppppiVar20 = param_2;
  if ((param_1[0x10] != (int ******)0x0) &&
     (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) {
    UnityEngine.Transform::get_position(&uStack_134,iVar8,0);
    if (param_1[0x10] != (int ******)0x0) {
      unaff_r5 = (int *******)0x0;
      uStack_d4 = Player::GetUserID(param_1[0x10],0);
      pppppppiVar10 = (int *******)System.Int32::ToString(&uStack_d4,0);
      if (pppppppiVar9 != (int *******)0x0) {
        pppppppiStack_3f0 = pppppppiStack_12c;
        pppppppiStack_3e8 = (int *******)0x0;
        pppppppiStack_3ec = pppppppiVar10;
        AudioManager::PlaySoundSingleAt
                  (pppppppiVar9,*(undefined4 *)PTR_DAT_0127d4c4,uStack_134,uStack_130);
        pppppppiVar9 = (int *******)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
          unaff_d8 = CONCAT44(param_2,param_2);
          unaff_r5 = (int *******)0x0;
          iVar8 = GameMode::IsVSMode(iVar8,0);
          puVar1 = PTR_DAT_0127cd10;
          if (iVar8 == 1) {
            iVar8 = *(int *)PTR_DAT_0127cd10;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar1;
            }
            uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                              *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8));
          }
          else {
            uVar22 = 0x4120000041200000;
          }
          ppppppiVar21 = param_1[0x48];
          uVar7 = UnityEngine.Time::get_deltaTime(0,0);
          uVar22 = FloatVectorMult(uVar22,CONCAT44(uVar7,uVar7),2,0x20);
          uVar22 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),ppppppiVar21),uVar22,
                                  2,0x20);
          ppppppiVar21 = (int ******)uVar22;
          param_1[0x48] = ppppppiVar21;
          pppppppiStack_3f0 = (int *******)0x0;
          ppppppiVar21 = (int ******)
                         UnityEngine.Mathf::Clamp(ppppppiVar21,0,ppppppiVar21,0,0x42c80000);
          param_1[0x48] = ppppppiVar21;
          if ((float)ppppppiVar21 == 0.0) {
            *(undefined1 *)(param_1 + 0x49) = 1;
          }
          if (param_1[0x10] != (int ******)0x0) {
            func_0x00e97d5c(&uStack_48,4);
            iVar8 = (*(code *)*puStack_44)(uStack_48);
            if (iVar8 == 1) {
              if (*(char *)(param_1 + 0x49) != '\0') {
                func_0x00e97d5c(&uStack_48,5,param_1);
                (*(code *)*puStack_44)(uStack_48);
                return;
              }
              ppppppiVar21 = (int ******)UnityEngine.Time::get_time(0,0);
              param_1[0x4b] = ppppppiVar21;
              if (((*(byte *)((int)*pppppppiVar9 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppppiVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
                uVar22 = FixedToFP(CONCAT44((int)param_1[0x29] * 5,(int)param_1[0x29] * 5),0,0,0,
                                   0x20);
                uVar22 = FloatVectorMult(uVar22,unaff_d8,2,0x20);
                uVar22 = FPToFixed(uVar22,0,0,3,0x20);
                UserState::UseEnegy(iVar8,(int)uVar22,0);
                if (param_1[8] != (int ******)0x0) {
                  pppppppiVar20 = (int *******)param_1[6];
                  unaff_r5 = (int *******)0x0;
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_13c,param_1[8],0);
                  unaff_d8 = CONCAT44(param_2,auStack_13c[0]);
                  pppppppiVar9 = (int *******)UnityEngine.Screen::get_height(0,0);
                  if (param_1[8] != (int ******)0x0) {
                    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_144,param_1[8],0);
                    uVar22 = FixedToFP(CONCAT44(pppppppiVar9,pppppppiVar9),0,0,0,0x20);
                    uStack_14c = 0;
                    uStack_150 = 0;
                    uVar22 = FloatVectorSub(uVar22,CONCAT44(extraout_s1,uStack_140),2,0x20);
                    pppppppiStack_148 = (int *******)0x0;
                    pppppppiStack_3f0 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_150,auStack_13c[0],(int)uVar22,0x42480000);
                    if (pppppppiVar20 != (int *******)0x0) {
                      unaff_r10 = (int *******)0x0;
                      pppppppiStack_3f0 = pppppppiStack_148;
                      pppppppiStack_3ec = (int *******)0x0;
                      UnityEngine.Camera::ScreenToWorldPoint
                                (&pppppppiStack_15c,pppppppiVar20,uStack_150,uStack_14c);
                      if (param_1[7] != (int ******)0x0) {
                        UnityEngine.Transform::get_position(&pppppppiStack_168,param_1[7],0);
                        pppppppiStack_3f0 = pppppppiStack_154;
                        pppppppiStack_3ec = pppppppiStack_168;
                        pppppppiStack_3e8 = pppppppiStack_164;
                        pppppppiStack_3e4 = pppppppiStack_160;
                        pppppppiStack_3e0 = (int *******)0x0;
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_174,0,pppppppiStack_15c,pppppppiStack_158);
                        uStack_d8 = uStack_16c;
                        uStack_e0 = uStack_174;
                        UnityEngine.Vector3::get_normalized(&uStack_180,&uStack_e0,0);
                        unaff_r5 = pppppppiStack_15c;
                        pppppppiVar9 = pppppppiStack_158;
                        if (param_1[7] != (int ******)0x0) {
                          UnityEngine.Transform::get_position(&uStack_18c,param_1[7],0);
                          pppppppiStack_3f0 = (int *******)uStack_178;
                          pppppppiStack_3ec = (int *******)0x3fe66666;
                          pppppppiStack_3e8 = (int *******)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_198,0,uStack_180,uStack_17c);
                          pppppppiStack_3f0 = (int *******)uStack_184;
                          pppppppiStack_3ec = (int *******)uStack_198;
                          pppppppiStack_3e8 = (int *******)uStack_194;
                          pppppppiStack_3e4 = (int *******)uStack_190;
                          pppppppiStack_3e0 = (int *******)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_1a4,0,uStack_18c,uStack_188);
                          pppppppiStack_3f0 = (int *******)uStack_180;
                          pppppppiStack_3ec = (int *******)uStack_17c;
                          pppppppiStack_3e8 = (int *******)uStack_178;
                          pppppppiStack_3e4 = (int *******)0x0;
                          UnityEngine.Ray::_ctor(&uStack_60,uStack_1a4,uStack_1a0,uStack_19c);
                          unaff_r5 = pppppppiStack_4c;
                          uVar7 = uStack_60;
                          puVar1 = PTR_DAT_0127cc1c;
                          iVar8 = *(int *)PTR_DAT_0127cc1c;
                          pppppppiStack_3b8 = pppppppiStack_50;
                          if ((*(byte *)(iVar8 + 0xad) & 1) == 0) {
                            pppppppiVar10 = pppppppiStack_5c;
                            pppppppiVar17 = pppppppiStack_58;
                            pppppppiStack_3f0 = pppppppiStack_54;
                          }
                          else {
                            pppppppiStack_3c4 = pppppppiStack_54;
                            pppppppiStack_3c0 = pppppppiStack_58;
                            pppppppiStack_3bc = pppppppiStack_5c;
                            if (*(int *)(iVar8 + 0x60) == 0) {
                              func_0x00e97f1c();
                              iVar8 = *(int *)puVar1;
                            }
                            pppppppiVar10 = pppppppiStack_3bc;
                            pppppppiVar17 = pppppppiStack_3c0;
                            pppppppiStack_3f0 = pppppppiStack_3c4;
                          }
                          pppppppiVar9 = pppppppiStack_3b8;
                          unaff_r10 = &ppppppiStack_8c;
                          iVar8 = *(int *)(iVar8 + 0x50);
                          pppppppiVar20 = *(int ********)(iVar8 + 4);
                          uStack_3dc = 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                       1 << ((uint)pppppppiVar20 & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 8) & 0x1f);
                          pppppppiStack_3ec = pppppppiStack_3b8;
                          pppppppiStack_3e8 = unaff_r5;
                          pppppppiStack_3e0 = (int *******)0x447a0000;
                          uStack_3d8 = 0;
                          pppppppiStack_3e4 = unaff_r10;
                          iVar8 = UnityEngine.Physics::Raycast(0,uVar7,pppppppiVar10,pppppppiVar17);
                          if (iVar8 == 1) {
                            UnityEngine.RaycastHit::get_point(&uStack_1b0,&ppppppiStack_8c,0);
                          }
                          else {
                            if (param_1[7] == (int ******)0x0) goto LAB_000bcf44;
                            pppppppiStack_3f0 = (int *******)0x447a0000;
                            pppppppiStack_3ec = (int *******)0x0;
                            UnityEngine.Transform::TransformPoint(&uStack_1bc,param_1[7],0,0);
                            ppppppiStack_1a8 = ppppppiStack_1b4;
                            uStack_1b0 = uStack_1bc;
                          }
                          param_1[0x13] = ppppppiStack_1a8;
                          *(undefined8 *)(param_1 + 0x11) = uStack_1b0;
                          if (param_1[9] != (int ******)0x0) {
                            unaff_r10 = (int *******)param_1[0x11];
                            pppppppiVar9 = (int *******)param_1[0x12];
                            unaff_r5 = (int *******)param_1[0x13];
                            iVar8 = UnityEngine.Component::get_transform(param_1[9],0);
                            pppppppiVar20 = (int *******)0x0;
                            if (iVar8 != 0) {
                              UnityEngine.Transform::get_position(&pppppppiStack_1c8,iVar8,0);
                              pppppppiStack_3ec = pppppppiStack_1c8;
                              pppppppiStack_3e8 = pppppppiStack_1c4;
                              pppppppiStack_3e4 = pppppppiStack_1c0;
                              pppppppiStack_3e0 = (int *******)0x0;
                              pppppppiStack_3f0 = unaff_r5;
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_1d4,0,unaff_r10,pppppppiVar9);
                              uStack_e4 = uStack_1cc;
                              uStack_ec = uStack_1d4;
                              UnityEngine.Vector3::get_normalized(&pppppppiStack_1e0,&uStack_ec,0);
                              if (param_1[9] != (int ******)0x0) {
                                unaff_r10 = (int *******)0x0;
                                pppppppiStack_3b8 = pppppppiStack_1e0;
                                pppppppiStack_3bc = pppppppiStack_1dc;
                                pppppppiStack_3c0 = pppppppiStack_1d8;
                                pppppppiVar20 = (int *******)param_1[0x11];
                                pppppppiVar9 = (int *******)param_1[0x12];
                                unaff_r5 = (int *******)param_1[0x13];
                                iVar8 = UnityEngine.Component::get_transform(param_1[9],0);
                                if (iVar8 != 0) {
                                  UnityEngine.Transform::get_position(&pppppppiStack_1ec,iVar8,0);
                                  pppppppiStack_3ec = pppppppiStack_1ec;
                                  pppppppiStack_3e8 = pppppppiStack_1e8;
                                  pppppppiStack_3e4 = pppppppiStack_1e4;
                                  pppppppiStack_3e0 = (int *******)0x0;
                                  pppppppiStack_3f0 = unaff_r5;
                                  UnityEngine.Vector3::op_Subtraction
                                            (&uStack_1f8,0,pppppppiVar20,pppppppiVar9);
                                  uStack_f0 = uStack_1f0;
                                  uStack_f8 = uStack_1f8;
                                  unaff_r5 = (int *******)
                                             UnityEngine.Vector3::get_magnitude(&uStack_f8,0);
                                  if (param_1[0x42] != (int ******)0x0) {
                                    pppppppiVar9 = (int *******)
                                                   UnityEngine.GameObject::get_transform
                                                             (param_1[0x42],0);
                                    if (((param_1[9] != (int ******)0x0) &&
                                        (iVar8 = UnityEngine.Component::get_transform(param_1[9],0),
                                        iVar8 != 0)) &&
                                       (UnityEngine.Transform::get_position(&uStack_204,iVar8,0),
                                       pppppppiVar9 != (int *******)0x0)) {
                                      pppppppiStack_3f0 = (int *******)0x0;
                                      UnityEngine.Transform::set_position
                                                (pppppppiVar9,uStack_204,uStack_200,uStack_1fc);
                                      if ((param_1[0x42] != (int ******)0x0) &&
                                         (iVar8 = UnityEngine.GameObject::get_transform
                                                            (param_1[0x42],0), iVar8 != 0)) {
                                        pppppppiStack_3f0 = (int *******)0x0;
                                        UnityEngine.Transform::LookAt
                                                  (iVar8,param_1[0x11],param_1[0x12],param_1[0x13]);
                                        uVar7 = UnityEngine.RaycastHit::get_collider
                                                          (&ppppppiStack_8c,0);
                                        iVar8 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
                                        if (iVar8 == 1) {
                                          if (param_1[0x42] != (int ******)0x0) {
                                            pppppppiVar9 = (int *******)
                                                           UnityEngine.GameObject::get_transform
                                                                     (param_1[0x42],0);
                                            if ((param_1[0x42] != (int ******)0x0) &&
                                               (iVar8 = UnityEngine.GameObject::get_transform
                                                                  (param_1[0x42],0), iVar8 != 0)) {
                                              UnityEngine.Transform::get_localScale
                                                        (auStack_210,iVar8,0);
                                              if (param_1[0x42] != (int ******)0x0) {
                                                unaff_d8 = CONCAT44(param_2,auStack_210[0]);
                                                pppppppiVar20 = (int *******)0x0;
                                                iVar8 = UnityEngine.GameObject::get_transform
                                                                  (param_1[0x42],0);
                                                if (iVar8 != 0) {
                                                  UnityEngine.Transform::get_localScale
                                                            (auStack_21c,iVar8,0);
                                                  uStack_224 = 0;
                                                  uStack_228 = 0;
                                                  uStack_220 = 0;
                                                  pppppppiStack_3f0 = (int *******)0x0;
                                                  UnityEngine.Vector3::_ctor
                                                            (&uStack_228,auStack_210[0],uStack_218,
                                                             (float)unaff_r5 / fRam000bcf48);
                                                  if (pppppppiVar9 != (int *******)0x0) {
                                                    pppppppiStack_3f0 = (int *******)0x0;
                                                    UnityEngine.Transform::set_localScale
                                                              (pppppppiVar9,uStack_228,uStack_224,
                                                               uStack_220);
                                                    goto LAB_000bce04;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        else {
LAB_000bce04:
                                          unaff_r5 = (int *******)0x0;
                                          uVar7 = UnityEngine.Time::get_time(0,0);
                                          uVar22 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                                                                  CONCAT44(extraout_s3_00,
                                                                           param_1[0x46]),2,0x20);
                                          if ((float)uVar22 <= fRam000bcf4c) {
LAB_000bceac:
                                            piVar12 = (int *)UnityEngine.Resources::Load
                                                                       (0,*(undefined4 *)
                                                                           PTR_DAT_0127d530,0);
                                            piVar15 = (int *)0x0;
                                            if (piVar12 != (int *)0x0) {
                                              if (*piVar12 != *(int *)PTR_DAT_0127c750) {
                                                piVar12 = (int *)0x0;
                                              }
                                              piVar15 = piVar12;
                                            }
                                            pppppppiStack_3f0 = (int *******)param_1[0x13];
                                            pppppppiStack_3ec = pppppppiStack_3b8;
                                            pppppppiStack_3e8 = pppppppiStack_3bc;
                                            pppppppiStack_3e4 = pppppppiStack_3c0;
                                            pppppppiStack_3e0 = (int *******)0x0;
                                            UnityEngine.Vector3::op_Subtraction
                                                      (&uStack_258,0,param_1[0x11],param_1[0x12]);
                                            UnityEngine.Quaternion::get_identity(&uStack_268,0,0);
                                            pppppppiStack_3f0 = (int *******)uStack_250;
                                            pppppppiStack_3ec = (int *******)uStack_268;
                                            pppppppiStack_3e8 = (int *******)uStack_264;
                                            pppppppiStack_3e4 = (int *******)uStack_260;
                                            pppppppiStack_3e0 = (int *******)uStack_25c;
                                            uStack_3dc = 0;
                                            UnityEngine.Object::Instantiate
                                                      (0,piVar15,uStack_258,uStack_254);
                                            return;
                                          }
                                          pppppppiStack_3f0 = (int *******)param_1[0x13];
                                          pppppppiStack_3ec = pppppppiStack_3b8;
                                          pppppppiStack_3e8 = pppppppiStack_3bc;
                                          pppppppiStack_3e4 = pppppppiStack_3c0;
                                          pppppppiStack_3e0 = (int *******)0x0;
                                          UnityEngine.Vector3::op_Subtraction
                                                    (&uStack_234,0,param_1[0x11],param_1[0x12]);
                                          if (param_1[7] != (int ******)0x0) {
                                            UnityEngine.Transform::get_position
                                                      (&pppppppiStack_240,param_1[7],0);
                                            pppppppiStack_3f0 = pppppppiStack_22c;
                                            pppppppiStack_3ec = pppppppiStack_240;
                                            pppppppiStack_3e8 = pppppppiStack_23c;
                                            pppppppiStack_3e4 = pppppppiStack_238;
                                            pppppppiStack_3e0 = (int *******)0x0;
                                            UnityEngine.Vector3::op_Subtraction
                                                      (&uStack_24c,0,uStack_234,uStack_230);
                                            uStack_fc = uStack_244;
                                            uStack_104 = uStack_24c;
                                            fVar11 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                                                      (&uStack_104,0);
                                            if (9.0 < fVar11) {
                                              ppppppiVar21 = (int ******)
                                                             UnityEngine.Time::get_time(0,0);
                                              param_1[0x46] = ppppppiVar21;
                                            }
                                            goto LAB_000bceac;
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
            else if ((param_1[0x10] != (int ******)0x0) &&
                    (iVar8 = Player::GetSkills(param_1[0x10],0), iVar8 != 0)) {
              unaff_r5 = (int *******)PlayerSkill::GetSkill(iVar8,0x1b,0);
              iVar8 = Weapon::get_Adjuster(param_1,0);
              if (iVar8 != 0) {
                uVar22 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(iVar8 + 8)),
                                         CONCAT44(extraout_s3,_UNK_000bc700),2,0x20);
                pppppppiVar10 = unaff_r5;
                if (0.0 < (float)unaff_r5) {
                  pppppppiVar10 = _UNK_000bc704;
                }
                unaff_d8 = FloatVectorAdd(uVar22,CONCAT44(pppppppiVar10,unaff_r5),2);
                if (param_1[0x10] != (int ******)0x0) {
                  unaff_r5 = (int *******)Player::GetTransform(param_1[0x10],0);
                  UnityEngine.Vector3::get_up(&uStack_274,0,0);
                  pppppppiStack_3f0 = pppppppiStack_26c;
                  pppppppiStack_3ec = (int *******)0x0;
                  uVar7 = UnityEngine.Vector3::op_UnaryNegation(&uStack_280,0,uStack_274,uStack_270)
                  ;
                  if (unaff_r5 != (int *******)0x0) {
                    pppppppiStack_3ec = (int *******)0x0;
                    pppppppiStack_3f0 = (int *******)unaff_d8;
                    UnityEngine.Transform::RotateAround
                              (uVar7,unaff_r5,uStack_280,uStack_27c,uStack_278);
                    if ((param_1[0x10] != (int ******)0x0) &&
                       (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) {
                      UnityEngine.Transform::get_forward(&uStack_28c,iVar8,0);
                      uStack_108 = uStack_284;
                      uStack_110 = uStack_28c;
                      UnityEngine.Vector3::get_normalized(auStack_298,&uStack_110,0);
                      if (param_1[9] != (int ******)0x0) {
                        unaff_r5 = (int *******)UnityEngine.Component::get_transform(param_1[9],0);
                        if (((param_1[0x10] != (int ******)0x0) &&
                            (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) &&
                           (UnityEngine.Transform::get_rotation(&uStack_2a8,iVar8,0),
                           unaff_r5 != (int *******)0x0)) {
                          pppppppiStack_3f0 = pppppppiStack_29c;
                          pppppppiStack_3ec = (int *******)0x0;
                          UnityEngine.Transform::set_rotation
                                    (unaff_r5,uStack_2a8,uStack_2a4,uStack_2a0);
                          if (param_1[9] != (int ******)0x0) {
                            unaff_r10 = (int *******)
                                        UnityEngine.Component::get_transform(param_1[9],0);
                            if (param_1[0x10] != (int ******)0x0) {
                              pppppppiVar9 = (int *******)Player::get_AngleV(param_1[0x10],0);
                              if ((param_1[9] != (int ******)0x0) &&
                                 (iVar8 = UnityEngine.Component::get_transform(param_1[9],0),
                                 iVar8 != 0)) {
                                UnityEngine.Transform::get_right(&uStack_2b4,iVar8,0);
                                pppppppiStack_3f0 = (int *******)uStack_2ac;
                                pppppppiStack_3ec = (int *******)0x0;
                                UnityEngine.Vector3::op_UnaryNegation
                                          (&uStack_2c0,0,uStack_2b4,uStack_2b0);
                                pppppppiStack_3f0 = pppppppiStack_2bc;
                                pppppppiStack_3ec = pppppppiStack_2b8;
                                pppppppiStack_3e8 = (int *******)0x0;
                                UnityEngine.Quaternion::AngleAxis
                                          (&uStack_2d0,0,pppppppiVar9,uStack_2c0);
                                if (param_1[9] != (int ******)0x0) {
                                  pppppppiVar20 = (int *******)0x0;
                                  iVar8 = UnityEngine.Component::get_transform(param_1[9],0);
                                  if (iVar8 != 0) {
                                    UnityEngine.Transform::get_rotation(&pppppppiStack_2e0,iVar8,0);
                                    pppppppiStack_3f0 = pppppppiStack_2c8;
                                    pppppppiStack_3ec = pppppppiStack_2c4;
                                    pppppppiStack_3e8 = pppppppiStack_2e0;
                                    pppppppiStack_3e4 = pppppppiStack_2dc;
                                    pppppppiStack_3e0 = pppppppiStack_2d8;
                                    uStack_3dc = uStack_2d4;
                                    uStack_3d8 = 0;
                                    UnityEngine.Quaternion::op_Multiply
                                              (&uStack_2f0,0,uStack_2d0,uStack_2cc);
                                    unaff_r5 = pppppppiStack_2d8;
                                    pppppppiVar9 = pppppppiStack_2dc;
                                    if (unaff_r10 != (int *******)0x0) {
                                      pppppppiStack_3f0 = pppppppiStack_2e4;
                                      pppppppiStack_3ec = (int *******)0x0;
                                      UnityEngine.Transform::set_rotation
                                                (unaff_r10,uStack_2f0,uStack_2ec,uStack_2e8);
                                      if ((param_1[9] != (int ******)0x0) &&
                                         (iVar8 = UnityEngine.Component::get_transform(param_1[9],0)
                                         , iVar8 != 0)) {
                                        UnityEngine.Transform::get_forward(&uStack_2fc,iVar8,0);
                                        uStack_114 = uStack_2f4;
                                        uStack_11c = uStack_2fc;
                                        UnityEngine.Vector3::get_normalized
                                                  (&pppppppiStack_308,&uStack_11c,0);
                                        if (param_1[9] != (int ******)0x0) {
                                          pppppppiVar20 = (int *******)0x0;
                                          iVar8 = UnityEngine.Component::get_transform(param_1[9],0)
                                          ;
                                          unaff_r5 = pppppppiStack_300;
                                          pppppppiVar9 = pppppppiStack_304;
                                          if (iVar8 != 0) {
                                            UnityEngine.Transform::get_position(&uStack_314,iVar8,0)
                                            ;
                                            pppppppiStack_3f0 = pppppppiStack_308;
                                            pppppppiStack_3ec = pppppppiStack_304;
                                            pppppppiStack_3e8 = pppppppiStack_300;
                                            pppppppiStack_3bc = pppppppiStack_308;
                                            pppppppiStack_3c0 = pppppppiStack_304;
                                            pppppppiStack_3b8 = pppppppiStack_300;
                                            pppppppiStack_3e4 = (int *******)0x0;
                                            UnityEngine.Ray::_ctor
                                                      (&uStack_a4,uStack_314,uStack_310,uStack_30c);
                                            pppppppiVar20 = pppppppiStack_90;
                                            pppppppiVar5 = pppppppiStack_98;
                                            pppppppiVar17 = pppppppiStack_9c;
                                            pppppppiVar10 = pppppppiStack_a0;
                                            uVar7 = uStack_a4;
                                            puVar1 = PTR_DAT_0127cc1c;
                                            iVar8 = *(int *)PTR_DAT_0127cc1c;
                                            pppppppiVar9 = pppppppiStack_94;
                                            if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                                              pppppppiStack_3c8 = pppppppiStack_94;
                                              pppppppiStack_3c4 = param_1;
                                              if (*(int *)(iVar8 + 0x60) == 0) {
                                                func_0x00e97f1c(iVar8,0,pppppppiStack_a0,
                                                                pppppppiStack_9c);
                                                iVar8 = *(int *)puVar1;
                                              }
                                              pppppppiVar9 = pppppppiStack_3c8;
                                              param_1 = pppppppiStack_3c4;
                                            }
                                            iVar8 = *(int *)(iVar8 + 0x50);
                                            unaff_r5 = (int *******)(*(uint *)(iVar8 + 8) & 0x1f);
                                            pppppppiStack_3f0 = pppppppiVar5;
                                            uStack_3dc = 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                                         1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                                         1 << (int)unaff_r5;
                                            pppppppiStack_3e4 = &ppppppiStack_d0;
                                            pppppppiStack_3e8 = pppppppiVar20;
                                            pppppppiStack_3e0 = (int *******)0x447a0000;
                                            uStack_3d8 = 0;
                                            pppppppiStack_3ec = pppppppiVar9;
                                            iVar8 = UnityEngine.Physics::Raycast
                                                              (0,uVar7,pppppppiVar10,pppppppiVar17);
                                            unaff_r10 = pppppppiStack_3b8;
                                            if (iVar8 == 1) {
                                              UnityEngine.RaycastHit::get_point
                                                        (&uStack_320,&ppppppiStack_d0,0);
                                              param_1[0x13] = ppppppiStack_318;
                                              *(undefined8 *)(param_1 + 0x11) = uStack_320;
                                              unaff_r10 = pppppppiStack_3b8;
LAB_000bc77a:
                                              if (param_1[9] != (int ******)0x0) {
                                                unaff_r5 = (int *******)param_1[0x11];
                                                pppppppiVar9 = (int *******)param_1[0x12];
                                                pppppppiVar20 = (int *******)0x0;
                                                pppppppiVar10 = (int *******)param_1[0x13];
                                                iVar8 = UnityEngine.Component::get_transform
                                                                  (param_1[9],0);
                                                if (iVar8 != 0) {
                                                  UnityEngine.Transform::get_position
                                                            (&pppppppiStack_350,iVar8,0);
                                                  pppppppiStack_3ec = pppppppiStack_350;
                                                  pppppppiStack_3e8 = pppppppiStack_34c;
                                                  pppppppiStack_3e4 = pppppppiStack_348;
                                                  pppppppiStack_3e0 = (int *******)0x0;
                                                  pppppppiStack_3f0 = pppppppiVar10;
                                                  UnityEngine.Vector3::op_Subtraction
                                                            (&uStack_35c,0,unaff_r5,pppppppiVar9);
                                                  uStack_120 = uStack_354;
                                                  uStack_128 = uStack_35c;
                                                  pppppppiVar20 =
                                                       (int *******)
                                                       UnityEngine.Vector3::get_magnitude
                                                                 (&uStack_128,0);
                                                  if (param_1[0x42] != (int ******)0x0) {
                                                    pppppppiVar9 = (int *******)
                                                                   UnityEngine.GameObject::
                                                                   get_transform(param_1[0x42],0);
                                                    if (((param_1[9] != (int ******)0x0) &&
                                                        (iVar8 = UnityEngine.Component::
                                                                 get_transform(param_1[9],0),
                                                        iVar8 != 0)) &&
                                                       (UnityEngine.Transform::get_position
                                                                  (&uStack_368,iVar8,0),
                                                       pppppppiVar9 != (int *******)0x0)) {
                                                      pppppppiStack_3f0 = (int *******)0x0;
                                                      UnityEngine.Transform::set_position
                                                                (pppppppiVar9,uStack_368,uStack_364,
                                                                 uStack_360);
                                                      if ((param_1[0x42] != (int ******)0x0) &&
                                                         (iVar8 = UnityEngine.GameObject::
                                                                  get_transform(param_1[0x42],0),
                                                         iVar8 != 0)) {
                                                        pppppppiStack_3f0 = (int *******)0x0;
                                                        pppppppiStack_3b8 = unaff_r10;
                                                        UnityEngine.Transform::LookAt
                                                                  (iVar8,param_1[0x11],param_1[0x12]
                                                                   ,param_1[0x13]);
                                                        uVar7 = UnityEngine.RaycastHit::get_collider
                                                                          (&ppppppiStack_d0,0);
                                                        iVar8 = UnityEngine.Object::op_Inequality
                                                                          (0,uVar7,0,0);
                                                        if (iVar8 == 1) {
                                                          if (param_1[0x42] != (int ******)0x0) {
                                                            pppppppiVar9 = (int *******)
                                                                           UnityEngine.GameObject::
                                                                           get_transform(param_1[
                                                  0x42],0);
                                                  if ((param_1[0x42] != (int ******)0x0) &&
                                                     (iVar8 = UnityEngine.GameObject::get_transform
                                                                        (param_1[0x42],0),
                                                     iVar8 != 0)) {
                                                    UnityEngine.Transform::get_localScale
                                                              (auStack_374,iVar8,0);
                                                    if (param_1[0x42] != (int ******)0x0) {
                                                      unaff_r5 = (int *******)0x0;
                                                      iVar8 = UnityEngine.GameObject::get_transform
                                                                        (param_1[0x42],0);
                                                      if (iVar8 != 0) {
                                                        UnityEngine.Transform::get_localScale
                                                                  (auStack_380,iVar8,0);
                                                        uStack_388 = 0;
                                                        uStack_38c = 0;
                                                        uStack_384 = 0;
                                                        pppppppiStack_3f0 = (int *******)0x0;
                                                        UnityEngine.Vector3::_ctor
                                                                  (&uStack_38c,auStack_374[0],
                                                                   uStack_37c,
                                                                   (float)pppppppiVar20 /
                                                                   _UNK_000bc708);
                                                        if (pppppppiVar9 != (int *******)0x0) {
                                                          pppppppiStack_3f0 = (int *******)0x0;
                                                          UnityEngine.Transform::set_localScale
                                                                    (pppppppiVar9,uStack_38c,
                                                                     uStack_388,uStack_384);
                                                          goto LAB_000bc8ee;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_000bc8ee:
                                                    pppppppiVar20 = (int *******)0x0;
                                                    pppppppiVar9 = (int *******)
                                                                   UnityEngine.Resources::Load
                                                                             (0,*(undefined4 *)
                                                                                 PTR_DAT_0127d530,0)
                                                    ;
                                                    unaff_r10 = (int *******)0x0;
                                                    if (pppppppiVar9 != (int *******)0x0) {
                                                      if (*pppppppiVar9 !=
                                                          *(int *******)PTR_DAT_0127c750) {
                                                        pppppppiVar9 = (int *******)0x0;
                                                      }
                                                      unaff_r10 = pppppppiVar9;
                                                    }
                                                    pppppppiStack_3f0 = (int *******)param_1[0x13];
                                                    pppppppiStack_3ec = pppppppiStack_3bc;
                                                    pppppppiStack_3e8 = pppppppiStack_3c0;
                                                    pppppppiStack_3e4 = pppppppiStack_3b8;
                                                    pppppppiStack_3e0 = (int *******)0x0;
                                                    UnityEngine.Vector3::op_Subtraction
                                                              (&uStack_398,0,param_1[0x11],
                                                               param_1[0x12]);
                                                    UnityEngine.Quaternion::get_identity
                                                              (&pppppppiStack_3a8,0,0);
                                                    pppppppiStack_3f0 = pppppppiStack_390;
                                                    pppppppiStack_3ec = pppppppiStack_3a8;
                                                    pppppppiStack_3e8 = pppppppiStack_3a4;
                                                    pppppppiStack_3e4 = pppppppiStack_3a0;
                                                    pppppppiStack_3e0 = pppppppiStack_39c;
                                                    uStack_3dc = 0;
                                                    UnityEngine.Object::Instantiate
                                                              (0,unaff_r10,uStack_398,uStack_394);
                                                    unaff_r5 = pppppppiStack_390;
                                                    pppppppiVar9 = pppppppiStack_39c;
                                                    if (param_1[0x10] != (int ******)0x0) {
                                                      unaff_r5 = (int *******)0x0;
                                                      iVar8 = Player::GetTransform(param_1[0x10],0);
                                                      uVar7 = UnityEngine.Vector3::get_up
                                                                        (&uStack_3b4,0,0);
                                                      if (iVar8 != 0) {
                                                        pppppppiStack_3ec = (int *******)0x0;
                                                        pppppppiStack_3f0 = (int *******)unaff_d8;
                                                        UnityEngine.Transform::RotateAround
                                                                  (uVar7,iVar8,uStack_3b4,uStack_3b0
                                                                   ,uStack_3ac);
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
                                            else if (param_1[9] != (int ******)0x0) {
                                              unaff_r5 = (int *******)0x0;
                                              iVar8 = UnityEngine.Component::get_transform
                                                                (param_1[9],0);
                                              pppppppiVar10 = pppppppiStack_3bc;
                                              pppppppiVar9 = pppppppiStack_3c0;
                                              if (iVar8 != 0) {
                                                UnityEngine.Transform::get_position
                                                          (&uStack_32c,iVar8,0);
                                                pppppppiStack_3f0 = unaff_r10;
                                                pppppppiStack_3ec = (int *******)0x43480000;
                                                pppppppiStack_3e8 = (int *******)0x0;
                                                UnityEngine.Vector3::op_Multiply
                                                          (&pppppppiStack_338,0,pppppppiVar10,
                                                           pppppppiVar9);
                                                pppppppiStack_3f0 = pppppppiStack_324;
                                                pppppppiStack_3ec = pppppppiStack_338;
                                                pppppppiStack_3e8 = pppppppiStack_334;
                                                pppppppiStack_3e4 = pppppppiStack_330;
                                                pppppppiStack_3e0 = (int *******)0x0;
                                                UnityEngine.Vector3::op_Addition
                                                          (&uStack_344,0,uStack_32c,uStack_328);
                                                param_1[0x13] = ppppppiStack_33c;
                                                *(undefined8 *)(param_1 + 0x11) = uStack_344;
                                                pppppppiVar9 = pppppppiStack_334;
                                                goto LAB_000bc77a;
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
LAB_000bcf44:
  uVar22 = func_0x00e899f0();
  iVar8 = (int)uVar22;
  *extraout_r2 = uVar22;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int *)(extraout_r2 + 2) = iVar13;
  pppppppiVar10 = (int *******)(-0xf5 - iVar8);
  aiStack_3f8[1] = 0xbcf49;
  pppppppiVar17 = (int *******)0x141c9fc;
  pppppppiStack_410 = pppppppiVar20;
  pppppppiStack_40c = unaff_r10;
  pppppppiStack_408 = param_1;
  pppppppiStack_404 = pppppppiVar10;
  pppppppiStack_400 = unaff_r5;
  pppppppiStack_3fc = pppppppiVar9;
  aiStack_3f8[0] = iVar13;
  if (cRam0141c9fc == '\0') {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar7;
    cRam0141c9fc = '\x01';
  }
  uStack_420 = 0;
  uStack_42c = 0;
  uStack_414 = 0;
  uStack_418 = 0;
  uStack_424 = 0;
  Weapon::CreateTrajectory(iVar8,0);
  uVar7 = UnityEngine.Time::get_time(0,0);
  uVar22 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                          CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x11c)),2,0x20);
  if (1.0 <= (float)uVar22) {
    iVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x2c),0,0);
    if (iVar13 == 1) {
      if (*(int *)(iVar8 + 0x2c) == 0) goto LAB_000bd33a;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar8 + 0x2c),1,0);
    }
    if ((*(int *)(iVar8 + 0x40) == 0) ||
       (iVar13 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar13 == 0)) goto LAB_000bd33a;
    UnityEngine.Transform::get_forward(&uStack_444,iVar13,0);
    uStack_418 = uStack_43c;
    uStack_420 = uStack_444;
    UnityEngine.Vector3::get_normalized(auStack_450,&uStack_420,0);
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000bd33a;
    pppppppiVar17 = (int *******)UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if ((*(int *)(iVar8 + 0x40) == 0) ||
       (iVar13 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar13 == 0)) goto LAB_000bd33a;
    param_1 = (int *******)0x0;
    UnityEngine.Transform::get_rotation(&uStack_460,iVar13,0);
    if (pppppppiVar17 == (int *******)0x0) goto LAB_000bd33a;
    pppppppiStack_508 = pppppppiStack_454;
    ppppppiStack_504 = (int ******)0x0;
    UnityEngine.Transform::set_rotation(pppppppiVar17,uStack_460,uStack_45c,uStack_458);
    unaff_r10 = pppppppiStack_454;
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000bd33a;
    pppppppiVar10 = (int *******)UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (*(int *)(iVar8 + 0x40) == 0) goto LAB_000bd33a;
    pppppppiVar9 = (int *******)Player::get_AngleV(*(int *)(iVar8 + 0x40),0);
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000bd33a;
    param_1 = (int *******)0x0;
    iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (iVar13 == 0) goto LAB_000bd33a;
    pppppppiStack_4ec = pppppppiVar10;
    UnityEngine.Transform::get_right(&uStack_46c,iVar13,0);
    pppppppiStack_508 = pppppppiStack_464;
    ppppppiStack_504 = (int ******)0x0;
    UnityEngine.Vector3::op_UnaryNegation(&uStack_478,0,uStack_46c,uStack_468);
    pppppppiStack_508 = pppppppiStack_474;
    ppppppiStack_504 = ppppppiStack_470;
    pppppppiStack_500 = (int *******)0x0;
    UnityEngine.Quaternion::AngleAxis(&uStack_488,0,pppppppiVar9,uStack_478);
    unaff_r10 = pppppppiStack_464;
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000bd33a;
    unaff_r10 = (int *******)0x0;
    iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (iVar13 == 0) goto LAB_000bd33a;
    UnityEngine.Transform::get_rotation(&pppppppiStack_498,iVar13,0);
    param_1 = (int *******)&pppppppiStack_4f8;
    pppppppiStack_508 = pppppppiStack_480;
    ppppppiStack_504 = ppppppiStack_47c;
    pppppppiStack_500 = pppppppiStack_498;
    pppppppiStack_4fc = pppppppiStack_494;
    pppppppiStack_4f8 = pppppppiStack_490;
    uStack_4f4 = uStack_48c;
    uStack_4f0 = 0;
    UnityEngine.Quaternion::op_Multiply(&uStack_4a8,0,uStack_488,uStack_484);
    pppppppiVar10 = pppppppiStack_490;
    pppppppiVar17 = pppppppiStack_494;
    pppppppiVar9 = pppppppiStack_498;
    if (pppppppiStack_4ec == (int *******)0x0) goto LAB_000bd33a;
    pppppppiStack_508 = pppppppiStack_49c;
    ppppppiStack_504 = (int ******)0x0;
    UnityEngine.Transform::set_rotation(pppppppiStack_4ec,uStack_4a8,uStack_4a4,uStack_4a0);
    pppppppiVar10 = pppppppiStack_49c;
    if ((*(int *)(iVar8 + 0x24) == 0) ||
       (iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar13 == 0))
    goto LAB_000bd33a;
    UnityEngine.Transform::get_forward(&uStack_4b4,iVar13,0);
    uStack_424 = uStack_4ac;
    uStack_42c = uStack_4b4;
    UnityEngine.Vector3::get_normalized(&pppppppiStack_4c0,&uStack_42c,0);
    iVar13 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar8 + 0x108),0,0);
    if (iVar13 != 1) {
      return;
    }
    pppppppiVar9 = (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4cc,0);
    param_1 = (int *******)0x0;
    if ((pppppppiVar9 != (int *******)0x0) && (*pppppppiVar9 == *(int *******)PTR_DAT_0127c750)) {
      param_1 = pppppppiVar9;
    }
    pppppppiVar10 = pppppppiStack_4c0;
    pppppppiVar9 = pppppppiStack_4bc;
    unaff_r10 = pppppppiStack_4b8;
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000bd33a;
    pppppppiVar17 = (int *******)0x0;
    iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (iVar13 == 0) goto LAB_000bd33a;
    UnityEngine.Transform::get_position(&uStack_4cc,iVar13,0);
    pppppppiStack_508 = pppppppiStack_4b8;
    ppppppiStack_504 = (int ******)0x0;
    UnityEngine.Quaternion::LookRotation(&ppppppiStack_4dc,0,pppppppiStack_4c0,pppppppiStack_4bc);
    unaff_r10 = &ppppppiStack_504;
    pppppppiStack_508 = pppppppiStack_4c4;
    ppppppiStack_504 = ppppppiStack_4dc;
    pppppppiStack_500 = pppppppiStack_4d8;
    pppppppiStack_4fc = pppppppiStack_4d4;
    pppppppiStack_4f8 = pppppppiStack_4d0;
    uStack_4f4 = 0;
    piVar15 = (int *)UnityEngine.Object::Instantiate(0,param_1,uStack_4cc,uStack_4c8);
    if ((piVar15 == (int *)0x0) || (*piVar15 != *(int *)PTR_DAT_0127c750)) goto LAB_000bd33e;
    *(int **)(iVar8 + 0x108) = piVar15;
    pppppppiVar9 = pppppppiStack_4d0;
    pppppppiVar20 = pppppppiStack_4c4;
    pppppppiVar10 = pppppppiStack_4d4;
    if (piVar15 != (int *)0x0) {
      iVar13 = UnityEngine.GameObject::get_transform(piVar15,0);
      pppppppiVar10 = pppppppiStack_4d0;
      pppppppiVar17 = pppppppiStack_4c4;
      pppppppiVar9 = pppppppiStack_4d4;
      if (iVar13 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_4e8,iVar13,0);
        *(undefined4 *)(iVar8 + 0x114) = uStack_4e0;
        *(undefined8 *)(iVar8 + 0x10c) = uStack_4e8;
        if ((*(int *)(iVar8 + 0x108) != 0) &&
           (iVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               (*(int *)(iVar8 + 0x108),*(undefined4 *)PTR_DAT_0127d254),
           iVar13 != 0)) {
          *(undefined1 *)(iVar13 + 0x24) = 0;
          return;
        }
      }
      goto LAB_000bd33a;
    }
  }
  else {
    EnableChargeEffect(iVar8,1);
    pppppppiVar17 = (int *******)AudioManager::GetInstance(0,0);
    if ((*(int *)(iVar8 + 0x40) != 0) &&
       (iVar13 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar13 != 0)) {
      UnityEngine.Transform::get_position(&uStack_438,iVar13,0);
      if (*(int *)(iVar8 + 0x40) != 0) {
        uStack_414 = Player::GetUserID(*(int *)(iVar8 + 0x40),0);
        ppppppiVar21 = (int ******)System.Int32::ToString(&uStack_414,0);
        pppppppiVar10 = (int *******)0x0;
        if (pppppppiVar17 != (int *******)0x0) {
          pppppppiStack_508 = (int *******)uStack_430;
          pppppppiStack_500 = (int *******)0x0;
          ppppppiStack_504 = ppppppiVar21;
          AudioManager::PlaySoundSingleAt
                    (pppppppiVar17,*(undefined4 *)PTR_DAT_0127d4c8,uStack_438,uStack_434);
          Charge(iVar8);
          return;
        }
      }
    }
LAB_000bd33a:
    func_0x00e899f0();
    pppppppiStack_4d0 = pppppppiVar10;
    pppppppiStack_4c4 = pppppppiVar17;
    pppppppiStack_4d4 = pppppppiVar9;
LAB_000bd33e:
    *(undefined4 *)(iVar8 + 0x108) = 0;
    pppppppiVar9 = pppppppiStack_4d0;
    pppppppiVar20 = pppppppiStack_4c4;
    pppppppiVar10 = pppppppiStack_4d4;
  }
  uVar22 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)uVar22 >> 0x20);
  iVar13 = (int)uVar22;
  uStack_50c = 0xbd349;
  pppppppiStack_518 = pppppppiVar9;
  pppppppiStack_514 = pppppppiVar20;
  piStack_510 = aiStack_3f8;
  iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar13 + 0x128),0,0);
  pppppppiStack_51c = pppppppiStack_518;
  if (iVar14 != 1) {
    return;
  }
  iVar14 = *(int *)(iVar13 + 0x128);
  if (iVar14 != 0) {
    pppppppiStack_518 = pppppppiStack_514;
    pppppppiStack_514 = pppppppiVar10;
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar14,iVar16 == 1);
    return;
  }
  iVar14 = func_0x00e899f0();
  pppppppiStack_51c = (int *******)0xbd381;
  uStack_540 = unaff_d8;
  iStack_538 = iVar8;
  pppppppiStack_534 = unaff_r10;
  pppppppiStack_530 = param_1;
  pppppppiStack_524 = pppppppiVar10;
  ppiStack_520 = &piStack_510;
  if (cRam0141ca00 == '\0') {
    iStack_52c = iVar16;
    iStack_528 = iVar13;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61e);
    uVar22 = CONCAT44(iStack_52c,iStack_528);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar7;
    cRam0141ca00 = '\x01';
  }
  iStack_52c = (int)((ulonglong)uVar22 >> 0x20);
  iStack_528 = (int)uVar22;
  uStack_580 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_57c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_578 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_558 = 0;
  uStack_574 = 0;
  uStack_544 = 0;
  uStack_594 = 0;
  uStack_5a0 = 0;
  uStack_548 = 0;
  uStack_588 = 0;
  uStack_58c = 0;
  uStack_598 = 0;
  uStack_584 = 0;
  uStack_570 = uStack_580;
  uStack_56c = uStack_57c;
  uStack_568 = uStack_578;
  uStack_564 = uStack_580;
  uStack_560 = uStack_57c;
  uStack_55c = uStack_578;
  uStack_554 = uStack_580;
  uStack_550 = uStack_57c;
  uStack_54c = uStack_578;
  uVar7 = UnityEngine.Time::get_time(0,0);
  uVar22 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                          CONCAT44(extraout_s1_01,*(undefined4 *)(iVar14 + 0x11c)),2,0x20);
  if (1.0 <= (float)uVar22) {
    EnableChargeEffect(iVar14,0);
    iVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x2c),0,0);
    if (iVar13 == 1) {
      if (*(int *)(iVar14 + 0x2c) == 0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar14 + 0x2c),1,0);
    }
    if (*(int *)(iVar14 + 0x20) == 0) goto LAB_000bd950;
    iVar13 = *(int *)(iVar14 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_5b4,*(int *)(iVar14 + 0x20),0);
    uVar7 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(iVar14 + 0x20) == 0) goto LAB_000bd950;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_5bc,*(int *)(iVar14 + 0x20),0);
    uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uStack_5c4 = 0;
    uStack_5c8 = 0;
    uVar22 = FloatVectorSub(uVar22,CONCAT44(extraout_s1_02,uStack_5b8),2,0x20);
    uStack_5c0 = 0;
    UnityEngine.Vector3::_ctor(&uStack_5c8,auStack_5b4[0],(int)uVar22,0x42480000,0);
    if (iVar13 == 0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_5d4,iVar13,uStack_5c8,uStack_5c4,uStack_5c0,0);
    if (*(int *)(iVar14 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_5e0,*(int *)(iVar14 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_5ec,0,uStack_5d4,uStack_5d0,uStack_5cc,uStack_5e0,uStack_5dc,uStack_5d8,0);
    uStack_58c = uStack_5e4;
    uStack_594 = uStack_5ec;
    UnityEngine.Vector3::get_normalized(&uStack_5f8,&uStack_594,0);
    if (*(int *)(iVar14 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_604,*(int *)(iVar14 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_610,0,uStack_5f8,uStack_5f4,uStack_5f0,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_61c,0,uStack_604,uStack_600,uStack_5fc,uStack_610,uStack_60c,uStack_608,0);
    UnityEngine.Ray::_ctor
              (&uStack_558,uStack_61c,uStack_618,uStack_614,uStack_5f8,uStack_5f4,uStack_5f0,0);
    uVar4 = uStack_544;
    uVar3 = uStack_548;
    uVar2 = uStack_54c;
    uVar19 = uStack_550;
    uVar18 = uStack_554;
    uVar7 = uStack_558;
    puVar1 = PTR_DAT_0127cc1c;
    iVar13 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c(iVar13,0,uStack_554);
      iVar13 = *(int *)puVar1;
    }
    iVar13 = *(int *)(iVar13 + 0x50);
    iVar13 = UnityEngine.Physics::Raycast
                       (0,uVar7,uVar18,uVar19,uVar2,uVar3,uVar4,&uStack_584,0x447a0000,
                        1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar13 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar13 + 4) & 0x1f)
                        | 1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar13 + 0x40) & 0x1f),0);
    if (iVar13 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_628,&uStack_584,0);
    }
    else {
      if (*(int *)(iVar14 + 0x1c) == 0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint(&uStack_634,*(int *)(iVar14 + 0x1c),0,0,0x447a0000,0);
      uStack_620 = uStack_62c;
      uStack_628 = uStack_634;
    }
    *(undefined4 *)(iVar14 + 0x4c) = uStack_620;
    *(undefined8 *)(iVar14 + 0x44) = uStack_628;
    if (*(int *)(iVar14 + 0x24) == 0) goto LAB_000bd950;
    uVar18 = *(undefined4 *)(iVar14 + 0x44);
    uVar19 = *(undefined4 *)(iVar14 + 0x48);
    uVar7 = *(undefined4 *)(iVar14 + 0x4c);
    iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar14 + 0x24),0);
    if (iVar13 == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_640,iVar13,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_64c,0,uVar18,uVar19,uVar7,uStack_640,uStack_63c,uStack_638,0);
    uStack_598 = uStack_644;
    uStack_5a0 = uStack_64c;
    UnityEngine.Vector3::get_normalized(&uStack_658,&uStack_5a0,0);
    iVar13 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar14 + 0x108),0,0);
    if (iVar13 != 1) {
      return;
    }
    piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4cc,0);
    piVar15 = (int *)0x0;
    if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
      piVar15 = piVar12;
    }
    if ((*(int *)(iVar14 + 0x24) == 0) ||
       (iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar14 + 0x24),0), iVar13 == 0))
    goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_664,iVar13,0);
    UnityEngine.Quaternion::LookRotation(&uStack_674,0,uStack_658,uStack_654,uStack_650,0);
    piVar15 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar15,uStack_664,uStack_660,uStack_65c,uStack_674,uStack_670,
                                uStack_66c,uStack_668,0);
    if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar14 + 0x108) = piVar15;
      if (piVar15 == (int *)0x0) goto LAB_000bd95a;
      iVar13 = UnityEngine.GameObject::get_transform(piVar15,0);
      if (iVar13 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_680,iVar13,0);
        *(undefined4 *)(iVar14 + 0x114) = uStack_678;
        *(undefined8 *)(iVar14 + 0x10c) = uStack_680;
        if ((*(int *)(iVar14 + 0x108) != 0) &&
           (iVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               (*(int *)(iVar14 + 0x108),*(undefined4 *)PTR_DAT_0127d254),
           iVar13 != 0)) {
          *(undefined4 *)(iVar13 + 0x34) = uStack_658;
          *(undefined4 *)(iVar13 + 0x38) = uStack_654;
          *(undefined4 *)(iVar13 + 0x3c) = uStack_650;
          *(undefined4 *)(iVar13 + 0x48) = *(undefined4 *)(iVar14 + 0x104);
          *(undefined4 *)(iVar13 + 0x44) = 0;
          *(undefined4 *)(iVar13 + 0x40) = *(undefined4 *)(iVar14 + 0x58);
          *(undefined4 *)(iVar13 + 0x58) = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          uVar22 = FPToFixed(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar14 + 0x80)),0,0,3,0x20);
          uVar22 = FixedToFP(uVar22,0,0,0,0x20);
          uVar7 = (undefined4)uVar22;
          *(undefined4 *)(iVar13 + 0x5c) = uVar7;
          *(undefined4 *)(iVar13 + 0x2c) = 8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar7 = func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(uVar7,0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
            uVar6 = UserState::GetWeaponBagIndex(iVar8,iVar14,0);
            *(undefined1 *)(iVar13 + 0x30) = uVar6;
            uVar7 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar14 + 0xc) = uVar7;
            Weapon::SetLastAttackTimeShared(iVar14,0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(iVar14,1);
    iVar13 = AudioManager::GetInstance(0,0);
    if ((*(int *)(iVar14 + 0x40) != 0) &&
       (iVar8 = Player::GetTransform(*(int *)(iVar14 + 0x40),0), iVar8 != 0)) {
      UnityEngine.Transform::get_position(&uStack_5ac,iVar8,0);
      if (*(int *)(iVar14 + 0x40) != 0) {
        uStack_588 = Player::GetUserID(*(int *)(iVar14 + 0x40),0);
        uVar7 = System.Int32::ToString(&uStack_588,0);
        if (iVar13 != 0) {
          AudioManager::PlaySoundSingleAt
                    (iVar13,*(undefined4 *)PTR_DAT_0127d4c8,uStack_5ac,uStack_5a8,uStack_5a4,uVar7,0
                    );
          Charge(iVar14);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  *(undefined4 *)(iVar14 + 0x108) = 0;
LAB_000bd95a:
  uVar22 = func_0x00e899f0();
  *(int *)((int)uVar22 + 0x2c) = (int)((ulonglong)uVar22 >> 0x20);
  return;
}



// void LaserCannon__CreateTrajectory (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb8f50

void LaserCannon::CreateTrajectory(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uStack_290;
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
  undefined8 uStack_25c;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined8 uStack_244;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined8 uStack_1fc;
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
  undefined1 auStack_1cc [4];
  undefined4 uStack_1c8;
  undefined4 auStack_1c4 [2];
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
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
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 auStack_ec [16];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [12];
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c9fc == '\0') {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar6;
    uVar6 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar6;
    cRam0141c9fc = '\x01';
  }
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  Weapon::CreateTrajectory(param_1,0);
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x11c)),2,0x20);
  if (1.0 <= (float)uVar14) {
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
    if (iVar7 == 1) {
      if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000bd33a;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),1,0);
    }
    if ((*(int *)(param_1 + 0x40) == 0) ||
       (iVar7 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar7 == 0)) goto LAB_000bd33a;
    UnityEngine.Transform::get_forward(&uStack_54,iVar7,0);
    uStack_28 = uStack_4c;
    uStack_30 = uStack_54;
    UnityEngine.Vector3::get_normalized(auStack_60,&uStack_30,0);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000bd33a;
    iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (((*(int *)(param_1 + 0x40) == 0) ||
        (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 == 0)) ||
       (UnityEngine.Transform::get_rotation(&uStack_70,iVar8,0), iVar7 == 0)) goto LAB_000bd33a;
    UnityEngine.Transform::set_rotation(iVar7,uStack_70,uStack_6c,uStack_68);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000bd33a;
    iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_000bd33a;
    uVar6 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar8 == 0))
    goto LAB_000bd33a;
    UnityEngine.Transform::get_right(&uStack_7c,iVar8,0);
    UnityEngine.Vector3::op_UnaryNegation(auStack_88,0,uStack_7c,uStack_78);
    UnityEngine.Quaternion::AngleAxis(&uStack_98,0,uVar6,auStack_88[0]);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar8 == 0))
    goto LAB_000bd33a;
    UnityEngine.Transform::get_rotation(auStack_a8,iVar8,0);
    UnityEngine.Quaternion::op_Multiply(&uStack_b8,0,uStack_98,uStack_94);
    if (iVar7 == 0) goto LAB_000bd33a;
    UnityEngine.Transform::set_rotation(iVar7,uStack_b8,uStack_b4,uStack_b0);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar7 == 0))
    goto LAB_000bd33a;
    UnityEngine.Transform::get_forward(&uStack_c4,iVar7,0);
    uStack_34 = uStack_bc;
    uStack_3c = uStack_c4;
    UnityEngine.Vector3::get_normalized(&uStack_d0,&uStack_3c,0);
    iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x108),0,0);
    if (iVar7 != 1) {
      return;
    }
    piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4cc,0);
    piVar11 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      piVar11 = piVar10;
    }
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar7 == 0))
    goto LAB_000bd33a;
    UnityEngine.Transform::get_position(&uStack_dc,iVar7,0);
    UnityEngine.Quaternion::LookRotation(auStack_ec,0,uStack_d0,uStack_cc);
    piVar11 = (int *)UnityEngine.Object::Instantiate(0,piVar11,uStack_dc,uStack_d8);
    if ((piVar11 == (int *)0x0) || (*piVar11 != *(int *)PTR_DAT_0127c750)) goto LAB_000bd33e;
    *(int **)(param_1 + 0x108) = piVar11;
    if (piVar11 != (int *)0x0) {
      iVar7 = UnityEngine.GameObject::get_transform(piVar11,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_f8,iVar7,0);
        *(undefined4 *)(param_1 + 0x114) = uStack_f0;
        *(undefined8 *)(param_1 + 0x10c) = uStack_f8;
        if ((*(int *)(param_1 + 0x108) != 0) &&
           (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(param_1 + 0x108),*(undefined4 *)PTR_DAT_0127d254),
           iVar7 != 0)) {
          *(undefined1 *)(iVar7 + 0x24) = 0;
          return;
        }
      }
      goto LAB_000bd33a;
    }
  }
  else {
    EnableChargeEffect(param_1,1);
    iVar7 = AudioManager::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
      UnityEngine.Transform::get_position(&uStack_48,iVar8,0);
      if (*(int *)(param_1 + 0x40) != 0) {
        uStack_24 = Player::GetUserID(*(int *)(param_1 + 0x40),0);
        System.Int32::ToString(&uStack_24,0);
        if (iVar7 != 0) {
          AudioManager::PlaySoundSingleAt(iVar7,*(undefined4 *)PTR_DAT_0127d4c8,uStack_48,uStack_44)
          ;
          Charge(param_1);
          return;
        }
      }
    }
LAB_000bd33a:
    func_0x00e899f0();
LAB_000bd33e:
    *(undefined4 *)(param_1 + 0x108) = 0;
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
  if (cRam0141ca00 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar6;
    uVar6 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar6;
    cRam0141ca00 = '\x01';
  }
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  uStack_184 = 0;
  uStack_154 = 0;
  uStack_1a4 = 0;
  uStack_1b0 = 0;
  uStack_158 = 0;
  uStack_198 = 0;
  uStack_19c = 0;
  uStack_1a8 = 0;
  uStack_194 = 0;
  uStack_180 = uStack_190;
  uStack_17c = uStack_18c;
  uStack_178 = uStack_188;
  uStack_174 = uStack_190;
  uStack_170 = uStack_18c;
  uStack_16c = uStack_188;
  uStack_164 = uStack_190;
  uStack_160 = uStack_18c;
  uStack_15c = uStack_188;
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x11c)),2,0x20);
  if (1.0 <= (float)uVar14) {
    EnableChargeEffect(iVar7,0);
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x2c),0,0);
    if (iVar8 == 1) {
      if (*(int *)(iVar7 + 0x2c) == 0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x2c),1,0);
    }
    if (*(int *)(iVar7 + 0x20) == 0) goto LAB_000bd950;
    iVar8 = *(int *)(iVar7 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_1c4,*(int *)(iVar7 + 0x20),0);
    uVar6 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(iVar7 + 0x20) == 0) goto LAB_000bd950;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_1cc,*(int *)(iVar7 + 0x20),0);
    uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    uStack_1d4 = 0;
    uStack_1d8 = 0;
    uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1_01,uStack_1c8),2,0x20);
    uStack_1d0 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1d8,auStack_1c4[0],(int)uVar14,0x42480000,0);
    if (iVar8 == 0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_1e4,iVar8,uStack_1d8,uStack_1d4,uStack_1d0,0);
    if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_1f0,*(int *)(iVar7 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_1fc,0,uStack_1e4,uStack_1e0,uStack_1dc,uStack_1f0,uStack_1ec,uStack_1e8,0);
    uStack_19c = uStack_1f4;
    uStack_1a4 = uStack_1fc;
    UnityEngine.Vector3::get_normalized(&uStack_208,&uStack_1a4,0);
    if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_214,*(int *)(iVar7 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_220,0,uStack_208,uStack_204,uStack_200,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_22c,0,uStack_214,uStack_210,uStack_20c,uStack_220,uStack_21c,uStack_218,0);
    UnityEngine.Ray::_ctor
              (&uStack_168,uStack_22c,uStack_228,uStack_224,uStack_208,uStack_204,uStack_200,0);
    uVar4 = uStack_154;
    uVar3 = uStack_158;
    uVar2 = uStack_15c;
    uVar13 = uStack_160;
    uVar12 = uStack_164;
    uVar6 = uStack_168;
    puVar1 = PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c(iVar8,0,uStack_164);
      iVar8 = *(int *)puVar1;
    }
    iVar8 = *(int *)(iVar8 + 0x50);
    iVar8 = UnityEngine.Physics::Raycast
                      (0,uVar6,uVar12,uVar13,uVar2,uVar3,uVar4,&uStack_194,0x447a0000,
                       1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f)
                       ,0);
    if (iVar8 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_238,&uStack_194,0);
    }
    else {
      if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint(&uStack_244,*(int *)(iVar7 + 0x1c),0,0,0x447a0000,0);
      uStack_230 = uStack_23c;
      uStack_238 = uStack_244;
    }
    *(undefined4 *)(iVar7 + 0x4c) = uStack_230;
    *(undefined8 *)(iVar7 + 0x44) = uStack_238;
    if (*(int *)(iVar7 + 0x24) == 0) goto LAB_000bd950;
    uVar12 = *(undefined4 *)(iVar7 + 0x44);
    uVar13 = *(undefined4 *)(iVar7 + 0x48);
    uVar6 = *(undefined4 *)(iVar7 + 0x4c);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0);
    if (iVar8 == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_250,iVar8,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_25c,0,uVar12,uVar13,uVar6,uStack_250,uStack_24c,uStack_248,0);
    uStack_1a8 = uStack_254;
    uStack_1b0 = uStack_25c;
    UnityEngine.Vector3::get_normalized(&uStack_268,&uStack_1b0,0);
    iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x108),0,0);
    if (iVar8 != 1) {
      return;
    }
    piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4cc,0);
    piVar11 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      piVar11 = piVar10;
    }
    if ((*(int *)(iVar7 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar7 + 0x24),0), iVar8 == 0))
    goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_274,iVar8,0);
    UnityEngine.Quaternion::LookRotation(&uStack_284,0,uStack_268,uStack_264,uStack_260,0);
    piVar11 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar11,uStack_274,uStack_270,uStack_26c,uStack_284,uStack_280,
                                uStack_27c,uStack_278,0);
    if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar7 + 0x108) = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_000bd95a;
      iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_290,iVar8,0);
        *(undefined4 *)(iVar7 + 0x114) = uStack_288;
        *(undefined8 *)(iVar7 + 0x10c) = uStack_290;
        if ((*(int *)(iVar7 + 0x108) != 0) &&
           (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(iVar7 + 0x108),*(undefined4 *)PTR_DAT_0127d254), iVar8 != 0)
           ) {
          *(undefined4 *)(iVar8 + 0x34) = uStack_268;
          *(undefined4 *)(iVar8 + 0x38) = uStack_264;
          *(undefined4 *)(iVar8 + 0x3c) = uStack_260;
          *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar7 + 0x104);
          *(undefined4 *)(iVar8 + 0x44) = 0;
          *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(iVar7 + 0x58);
          *(undefined4 *)(iVar8 + 0x58) = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x80)),0,0,3,0x20);
          uVar14 = FixedToFP(uVar14,0,0,0,0x20);
          uVar6 = (undefined4)uVar14;
          *(undefined4 *)(iVar8 + 0x5c) = uVar6;
          *(undefined4 *)(iVar8 + 0x2c) = 8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar6 = func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(uVar6,0,0);
          if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
            uVar5 = UserState::GetWeaponBagIndex(iVar9,iVar7,0);
            *(undefined1 *)(iVar8 + 0x30) = uVar5;
            uVar6 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar7 + 0xc) = uVar6;
            Weapon::SetLastAttackTimeShared(iVar7,0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(iVar7,1);
    iVar8 = AudioManager::GetInstance(0,0);
    if ((*(int *)(iVar7 + 0x40) != 0) &&
       (iVar9 = Player::GetTransform(*(int *)(iVar7 + 0x40),0), iVar9 != 0)) {
      UnityEngine.Transform::get_position(&uStack_1bc,iVar9,0);
      if (*(int *)(iVar7 + 0x40) != 0) {
        uStack_198 = Player::GetUserID(*(int *)(iVar7 + 0x40),0);
        uVar6 = System.Int32::ToString(&uStack_198,0);
        if (iVar8 != 0) {
          AudioManager::PlaySoundSingleAt
                    (iVar8,*(undefined4 *)PTR_DAT_0127d4c8,uStack_1bc,uStack_1b8,uStack_1b4,uVar6,0)
          ;
          Charge(iVar7);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  *(undefined4 *)(iVar7 + 0x108) = 0;
LAB_000bd95a:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x2c) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void LaserCannon__EnableChargeEffect (LaserCannon_o* __this, bool enable, const MethodInfo* method);
// RVA 0xb9348

void LaserCannon::EnableChargeEffect(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uStack_178;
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
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined8 uStack_120;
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
  undefined8 uStack_e4;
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
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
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
  if (cRam0141ca00 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar7;
    cRam0141ca00 = '\x01';
  }
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  uStack_6c = 0;
  uStack_3c = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_40 = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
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
  uVar7 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x11c))
                          ,2,0x20);
  if (1.0 <= (float)uVar14) {
    EnableChargeEffect(iVar6,0);
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x2c),0,0);
    if (iVar8 == 1) {
      if (*(int *)(iVar6 + 0x2c) == 0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar6 + 0x2c),1,0);
    }
    if (*(int *)(iVar6 + 0x20) == 0) goto LAB_000bd950;
    iVar8 = *(int *)(iVar6 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_ac,*(int *)(iVar6 + 0x20),0);
    uVar7 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(iVar6 + 0x20) == 0) goto LAB_000bd950;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_b4,*(int *)(iVar6 + 0x20),0);
    uVar14 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uStack_bc = 0;
    uStack_c0 = 0;
    uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1_00,uStack_b0),2,0x20);
    uStack_b8 = 0;
    UnityEngine.Vector3::_ctor(&uStack_c0,auStack_ac[0],(int)uVar14,0x42480000,0);
    if (iVar8 == 0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_cc,iVar8,uStack_c0,uStack_bc,uStack_b8,0);
    if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_d8,*(int *)(iVar6 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_e4,0,uStack_cc,uStack_c8,uStack_c4,uStack_d8,uStack_d4,uStack_d0,0);
    uStack_84 = uStack_dc;
    uStack_8c = uStack_e4;
    UnityEngine.Vector3::get_normalized(&uStack_f0,&uStack_8c,0);
    if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_fc,*(int *)(iVar6 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_108,0,uStack_f0,uStack_ec,uStack_e8,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_114,0,uStack_fc,uStack_f8,uStack_f4,uStack_108,uStack_104,uStack_100,0);
    UnityEngine.Ray::_ctor
              (&uStack_50,uStack_114,uStack_110,uStack_10c,uStack_f0,uStack_ec,uStack_e8,0);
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
                      (0,uVar7,uVar12,uVar13,uVar2,uVar3,uVar4,&uStack_7c,0x447a0000,
                       1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f)
                       ,0);
    if (iVar8 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_120,&uStack_7c,0);
    }
    else {
      if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint(&uStack_12c,*(int *)(iVar6 + 0x1c),0,0,0x447a0000,0);
      uStack_118 = uStack_124;
      uStack_120 = uStack_12c;
    }
    *(undefined4 *)(iVar6 + 0x4c) = uStack_118;
    *(undefined8 *)(iVar6 + 0x44) = uStack_120;
    if (*(int *)(iVar6 + 0x24) == 0) goto LAB_000bd950;
    uVar12 = *(undefined4 *)(iVar6 + 0x44);
    uVar13 = *(undefined4 *)(iVar6 + 0x48);
    uVar7 = *(undefined4 *)(iVar6 + 0x4c);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar6 + 0x24),0);
    if (iVar8 == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_138,iVar8,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_144,0,uVar12,uVar13,uVar7,uStack_138,uStack_134,uStack_130,0);
    uStack_90 = uStack_13c;
    uStack_98 = uStack_144;
    UnityEngine.Vector3::get_normalized(&uStack_150,&uStack_98,0);
    iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x108),0,0);
    if (iVar8 != 1) {
      return;
    }
    piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4cc,0);
    piVar11 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      piVar11 = piVar10;
    }
    if ((*(int *)(iVar6 + 0x24) == 0) ||
       (iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar6 + 0x24),0), iVar8 == 0))
    goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_15c,iVar8,0);
    UnityEngine.Quaternion::LookRotation(&uStack_16c,0,uStack_150,uStack_14c,uStack_148,0);
    piVar11 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar11,uStack_15c,uStack_158,uStack_154,uStack_16c,uStack_168,
                                uStack_164,uStack_160,0);
    if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar6 + 0x108) = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_000bd95a;
      iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_178,iVar8,0);
        *(undefined4 *)(iVar6 + 0x114) = uStack_170;
        *(undefined8 *)(iVar6 + 0x10c) = uStack_178;
        if ((*(int *)(iVar6 + 0x108) != 0) &&
           (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(iVar6 + 0x108),*(undefined4 *)PTR_DAT_0127d254), iVar8 != 0)
           ) {
          *(undefined4 *)(iVar8 + 0x34) = uStack_150;
          *(undefined4 *)(iVar8 + 0x38) = uStack_14c;
          *(undefined4 *)(iVar8 + 0x3c) = uStack_148;
          *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar6 + 0x104);
          *(undefined4 *)(iVar8 + 0x44) = 0;
          *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(iVar6 + 0x58);
          *(undefined4 *)(iVar8 + 0x58) = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x80)),0,0,3,0x20);
          uVar14 = FixedToFP(uVar14,0,0,0,0x20);
          uVar7 = (undefined4)uVar14;
          *(undefined4 *)(iVar8 + 0x5c) = uVar7;
          *(undefined4 *)(iVar8 + 0x2c) = 8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar7 = func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(uVar7,0,0);
          if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
            uVar5 = UserState::GetWeaponBagIndex(iVar9,iVar6,0);
            *(undefined1 *)(iVar8 + 0x30) = uVar5;
            uVar7 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar6 + 0xc) = uVar7;
            Weapon::SetLastAttackTimeShared(iVar6,0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(iVar6,1);
    iVar8 = AudioManager::GetInstance(0,0);
    if ((*(int *)(iVar6 + 0x40) != 0) &&
       (iVar9 = Player::GetTransform(*(int *)(iVar6 + 0x40),0), iVar9 != 0)) {
      UnityEngine.Transform::get_position(&uStack_a4,iVar9,0);
      if (*(int *)(iVar6 + 0x40) != 0) {
        uStack_80 = Player::GetUserID(*(int *)(iVar6 + 0x40),0);
        uVar7 = System.Int32::ToString(&uStack_80,0);
        if (iVar8 != 0) {
          AudioManager::PlaySoundSingleAt
                    (iVar8,*(undefined4 *)PTR_DAT_0127d4c8,uStack_a4,uStack_a0,uStack_9c,uVar7,0);
          Charge(iVar6);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  *(undefined4 *)(iVar6 + 0x108) = 0;
LAB_000bd95a:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x2c) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void LaserCannon__Attack (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb9380

void LaserCannon::Attack(int param_1)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uStack_168;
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
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 auStack_9c [2];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_7c;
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
  
  if (cRam0141ca00 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar6;
    uVar6 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar6;
    cRam0141ca00 = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  uStack_2c = 0;
  uStack_7c = 0;
  uStack_88 = 0;
  uStack_30 = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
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
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x11c)),2,0x20);
  if (1.0 <= (float)uVar13) {
    EnableChargeEffect(param_1,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
    if (iVar7 == 1) {
      if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),1,0);
    }
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_000bd950;
    iVar7 = *(int *)(param_1 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_9c,*(int *)(param_1 + 0x20),0);
    uVar6 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_000bd950;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a4,*(int *)(param_1 + 0x20),0);
    uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    uStack_ac = 0;
    uStack_b0 = 0;
    uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1_00,uStack_a0),2,0x20);
    uStack_a8 = 0;
    UnityEngine.Vector3::_ctor(&uStack_b0,auStack_9c[0],(int)uVar13,0x42480000,0);
    if (iVar7 == 0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_bc,iVar7,uStack_b0,uStack_ac,uStack_a8,0);
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_c8,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_d4,0,uStack_bc,uStack_b8,uStack_b4,uStack_c8,uStack_c4,uStack_c0,0);
    uStack_74 = uStack_cc;
    uStack_7c = uStack_d4;
    UnityEngine.Vector3::get_normalized(&uStack_e0,&uStack_7c,0);
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_ec,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_f8,0,uStack_e0,uStack_dc,uStack_d8,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_104,0,uStack_ec,uStack_e8,uStack_e4,uStack_f8,uStack_f4,uStack_f0,0);
    UnityEngine.Ray::_ctor
              (&uStack_40,uStack_104,uStack_100,uStack_fc,uStack_e0,uStack_dc,uStack_d8,0);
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
                      (0,uVar6,uVar11,uVar12,uVar2,uVar3,uVar4,&uStack_6c,0x447a0000,
                       1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x40) & 0x1f)
                       ,0);
    if (iVar7 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_110,&uStack_6c,0);
    }
    else {
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint(&uStack_11c,*(int *)(param_1 + 0x1c),0,0,0x447a0000,0);
      uStack_108 = uStack_114;
      uStack_110 = uStack_11c;
    }
    *(undefined4 *)(param_1 + 0x4c) = uStack_108;
    *(undefined8 *)(param_1 + 0x44) = uStack_110;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000bd950;
    uVar11 = *(undefined4 *)(param_1 + 0x44);
    uVar12 = *(undefined4 *)(param_1 + 0x48);
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (iVar7 == 0) goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_128,iVar7,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_134,0,uVar11,uVar12,uVar6,uStack_128,uStack_124,uStack_120,0);
    uStack_80 = uStack_12c;
    uStack_88 = uStack_134;
    UnityEngine.Vector3::get_normalized(&uStack_140,&uStack_88,0);
    iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x108),0,0);
    if (iVar7 != 1) {
      return;
    }
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4cc,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar7 == 0))
    goto LAB_000bd950;
    UnityEngine.Transform::get_position(&uStack_14c,iVar7,0);
    UnityEngine.Quaternion::LookRotation(&uStack_15c,0,uStack_140,uStack_13c,uStack_138,0);
    piVar10 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar10,uStack_14c,uStack_148,uStack_144,uStack_15c,uStack_158,
                                uStack_154,uStack_150,0);
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(param_1 + 0x108) = piVar10;
      if (piVar10 == (int *)0x0) goto LAB_000bd95a;
      iVar7 = UnityEngine.GameObject::get_transform(piVar10,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_168,iVar7,0);
        *(undefined4 *)(param_1 + 0x114) = uStack_160;
        *(undefined8 *)(param_1 + 0x10c) = uStack_168;
        if ((*(int *)(param_1 + 0x108) != 0) &&
           (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(param_1 + 0x108),*(undefined4 *)PTR_DAT_0127d254),
           iVar7 != 0)) {
          *(undefined4 *)(iVar7 + 0x34) = uStack_140;
          *(undefined4 *)(iVar7 + 0x38) = uStack_13c;
          *(undefined4 *)(iVar7 + 0x3c) = uStack_138;
          *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(param_1 + 0x104);
          *(undefined4 *)(iVar7 + 0x44) = 0;
          *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(param_1 + 0x58);
          *(undefined4 *)(iVar7 + 0x58) = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          uVar13 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
          uVar13 = FixedToFP(uVar13,0,0,0,0x20);
          uVar6 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x5c) = uVar6;
          *(undefined4 *)(iVar7 + 0x2c) = 8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar6 = func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(uVar6,0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
            uVar5 = UserState::GetWeaponBagIndex(iVar8,param_1,0);
            *(undefined1 *)(iVar7 + 0x30) = uVar5;
            uVar6 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(param_1 + 0xc) = uVar6;
            Weapon::SetLastAttackTimeShared(param_1,0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(param_1,1);
    iVar7 = AudioManager::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
      UnityEngine.Transform::get_position(&uStack_94,iVar8,0);
      if (*(int *)(param_1 + 0x40) != 0) {
        uStack_70 = Player::GetUserID(*(int *)(param_1 + 0x40),0);
        uVar6 = System.Int32::ToString(&uStack_70,0);
        if (iVar7 != 0) {
          AudioManager::PlaySoundSingleAt
                    (iVar7,*(undefined4 *)PTR_DAT_0127d4c8,uStack_94,uStack_90,uStack_8c,uVar6,0);
          Charge(param_1);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
LAB_000bd95a:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 0x2c) = (int)((ulonglong)uVar13 >> 0x20);
  return;
}



// void LaserCannon__StopFire (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb9964

undefined4 LaserCannon::StopFire(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (cRam0141ca04 == '\0') {
    uVar1 = func_0x00e8f1d0(0x61f);
    *(undefined4 *)PTR_DAT_0127d4d0 = uVar1;
    cRam0141ca04 = '\x01';
  }
  uStack_14 = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x108),0,0);
  if (iVar2 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0x108),0);
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000bda2c;
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x2c),0,0);
  }
  iVar2 = AudioManager::GetInstance(0,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    uStack_14 = Player::GetUserID(*(int *)(param_1 + 0x40),0);
    uVar1 = System.Int32::ToString(&uStack_14,0);
    if (iVar2 != 0) {
      AudioManager::StopSound(iVar2,*(undefined4 *)PTR_DAT_0127d4d0,uVar1,0);
      uVar1 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x11c) = uVar1;
      Charge(param_1);
      uVar1 = EnableChargeEffect(param_1,0);
      return uVar1;
    }
  }
LAB_000bda2c:
  func_0x00e899f0();
  return 8;
}



// int32_t LaserCannon__GetWeaponType (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb9a30

undefined4 LaserCannon::GetWeaponType(void)

{
  return 8;
}



// void LaserCannon__GunOff (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb9a34

void LaserCannon::GunOff(int param_1)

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



