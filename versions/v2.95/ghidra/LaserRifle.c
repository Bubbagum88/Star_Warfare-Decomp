// LaserRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LaserRifle___ctor (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a3c

int LaserRifle::_ctor(int param_1)

{
  undefined4 uVar1;
  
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



// int32_t LaserRifle__GetWeaponType (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a44

undefined4 LaserRifle::GetWeaponType(void)

{
  return 5;
}



// System_String_o* LaserRifle__GetAnimationSuffix (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a48

undefined4 LaserRifle::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca08 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141ca08 = 1;
  return uVar1;
}



// System_String_o* LaserRifle__GetAnimationSuffixAlter (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a88

undefined4 LaserRifle::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca0c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141ca0c = 1;
  return uVar1;
}



// void LaserRifle__Init (LaserRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xb9ac8

undefined4 LaserRifle::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 unaff_d8;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ca10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x620);
    *(undefined4 *)PTR_DAT_0127d4d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar2;
    uVar2 = func_0x00e8f1d0(0x621);
    *(undefined4 *)PTR_DAT_0127d4d8 = uVar2;
    cRam0141ca10 = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  puVar1 = PTR_DAT_0127d364;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4d4,0);
  piVar7 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar3;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::Init(*(int *)(param_1 + 0x104),*(undefined4 *)PTR_DAT_0127d42c,piVar7,8);
    uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
    ObjectPool::_ctor(uVar2,0);
    *(undefined4 *)(param_1 + 0x108) = uVar2;
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d430,0);
    piVar7 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      piVar7 = piVar3;
    }
    if (*(int *)(param_1 + 0x108) != 0) {
      ObjectPool::Init(*(int *)(param_1 + 0x108),*(undefined4 *)PTR_DAT_0127d434,piVar7,3);
      uVar2 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4d8,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0x24),0);
        UnityEngine.Quaternion::get_identity(auStack_44,0,0);
        uVar2 = UnityEngine.Object::Instantiate(0,uVar2,uStack_34,uStack_30);
        iVar4 = func_0x000a3bfc(uVar2,*(undefined4 *)PTR_DAT_0127c750);
        *(int *)(param_1 + 0x2c) = iVar4;
        if (iVar4 != 0) {
          iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::set_parent(iVar4,*(undefined4 *)(param_1 + 0x24),0);
            if (*(int *)(param_1 + 0xd0) != 0) {
              uVar8 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x98)),
                                      0x3f0000003f000000,2,0x20);
              Timer::SetTimer(*(int *)(param_1 + 0xd0),(int)uVar8,1,0);
              func_0x00e97d5c(&uStack_28,5,param_1);
              uVar2 = (*(code *)*puStack_24)(uStack_28);
              return uVar2;
            }
          }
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
      uVar6 = PlayerSkill::GetSkill(iVar5,0x11,0);
      uVar8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
      uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),uVar8,2,0x20);
      *(int *)(iVar4 + 0x80) = (int)uVar8;
      return uVar6;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor((int)uVar8,iVar4,0);
  if (iVar4 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar6 = PlayerSkill::GetSkill(iVar4,0x11,0);
  uVar8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
  uVar8 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar8,2,0x20);
  return (int)uVar8;
}



// void LaserRifle__DamageBoothByArmor (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9d3c

undefined4 LaserRifle::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined1 auStackY_a8 [128];
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar1 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar1 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar1,0x11,0);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(unaff_d8,uVar4,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar4;
      return uVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor
                    ((int)uVar4,iVar1,0,extraout_r3,unaff_d8,param_1,auStackY_a8 + 0xa0,0xbdd87);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar3 = PlayerSkill::GetSkill(iVar1,0x11,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
  return (int)uVar4;
}



// float LaserRifle__GetDamageAfterBoothByArmor (LaserRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xb9d88

undefined4 LaserRifle::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0x11,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void LaserRifle__Loop (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb9dc8

void LaserRifle::Loop(void)

{
  return;
}



// void LaserRifle__AutoDestructEffect (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9dcc

void LaserRifle::AutoDestructEffect(int param_1)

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



// void LaserRifle__StopFire (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9df4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LaserRifle::StopFire(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong *puVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  ulonglong *puVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d10;
  undefined8 uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  float afStack_3b8 [3];
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  float afStack_3a0 [3];
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [12];
  undefined8 uStack_37c;
  undefined4 uStack_374;
  undefined8 uStack_370;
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
  undefined1 auStack_330 [12];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined8 uStack_2f4;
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
  undefined1 auStack_240 [4];
  undefined4 uStack_23c;
  undefined4 auStack_238 [2];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  ulonglong uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  ulonglong uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 auStack_12c [16];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 auStack_b0 [3];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_1c;
  undefined4 *in_stack_ffffffe8;
  
  iVar12 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar12 != 1) {
LAB_000bde1e:
    if (*(int *)(param_1 + 0x104) != 0) {
      ObjectPool::DestructAll(*(int *)(param_1 + 0x104),0);
    }
    uVar13 = *(uint *)(param_1 + 0x108);
    if (uVar13 == 0) {
      return;
    }
    uVar28 = (ulonglong)uVar13;
    if (*(int *)(uVar13 + 8) != 0) {
      iVar12 = 0;
      do {
        func_0x00e97d5c(&iStack_1c,0x14);
        uVar28 = (*(code *)*in_stack_ffffffe8)(iStack_1c);
        if ((int)uVar28 <= iVar12) {
          return;
        }
        if (*(int *)(uVar13 + 8) == 0) break;
        func_0x00e97d5c(&iStack_1c,0x1f);
        uVar22 = (*(code *)*in_stack_ffffffe8)(iStack_1c,iVar12);
        uVar28 = UnityEngine.Object::op_Inequality(0,uVar22,0,0);
        if ((int)uVar28 != 0) {
          if (*(int *)(uVar13 + 8) == 0) break;
          func_0x00e97d5c(&iStack_1c,0x1f);
          uVar29 = (*(code *)*in_stack_ffffffe8)(iStack_1c,iVar12);
          uVar28 = uVar29 & 0xffffffff00000000;
          if ((int)uVar29 == 0) break;
          uVar28 = UnityEngine.GameObject::get_active((int)uVar29,0);
          if ((int)uVar28 == 1) {
            if (*(int *)(uVar13 + 8) == 0) break;
            func_0x00e97d5c(&iStack_1c,0x1f);
            uVar29 = (*(code *)*in_stack_ffffffe8)(iStack_1c,iVar12);
            uVar28 = uVar29 & 0xffffffff00000000;
            if ((int)uVar29 == 0) break;
            uVar28 = UnityEngine.GameObject::SetActiveRecursively((int)uVar29,0,0);
          }
        }
        iVar12 = iVar12 + 1;
      } while (*(int *)(uVar13 + 8) != 0);
    }
    func_0x00e899f0((int)uVar28,(int)(uVar28 >> 0x20));
    return;
  }
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     (iVar12 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar12 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar12,0,0);
    goto LAB_000bde1e;
  }
  iVar12 = func_0x00e899f0();
  iStack_1c = param_1;
  if (cRam0141ca14 == '\0') {
    uVar22 = func_0x00e8f1d0(0x622);
    *(undefined4 *)PTR_DAT_0127d4dc = uVar22;
    cRam0141ca14 = '\x01';
  }
  if (*(int *)(iVar12 + 0xd0) != 0) {
    iVar14 = Timer::Ready(*(int *)(iVar12 + 0xd0),0);
    if (iVar14 != 1) {
      return;
    }
    iVar14 = AudioManager::GetInstance(0,0);
    if (((*(int *)(iVar12 + 0x40) != 0) &&
        (iVar15 = Player::GetTransform(*(int *)(iVar12 + 0x40),0), iVar15 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_30,iVar15,0), iVar14 != 0)) {
      AudioManager::PlaySoundAt(iVar14,*(undefined4 *)PTR_DAT_0127d4dc,uStack_30,uStack_2c);
      if (*(int *)(iVar12 + 0xd0) != 0) {
        Timer::Do(*(int *)(iVar12 + 0xd0),0);
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141ca18 == '\0') {
    uVar22 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar22;
    cRam0141ca18 = '\x01';
  }
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  Weapon::CreateTrajectory(iVar12,0);
  if ((*(int *)(iVar12 + 0x40) != 0) &&
     (iVar14 = Player::GetTransform(*(int *)(iVar12 + 0x40),0), iVar14 != 0)) {
    UnityEngine.Transform::get_forward(&uStack_7c,iVar14,0);
    uStack_5c = uStack_74;
    uStack_64 = uStack_7c;
    UnityEngine.Vector3::get_normalized(auStack_88,&uStack_64,0);
    if (*(int *)(iVar12 + 0x24) != 0) {
      iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
      if (((*(int *)(iVar12 + 0x40) != 0) &&
          (iVar15 = Player::GetTransform(*(int *)(iVar12 + 0x40),0), iVar15 != 0)) &&
         (UnityEngine.Transform::get_rotation(&uStack_98,iVar15,0), iVar14 != 0)) {
        UnityEngine.Transform::set_rotation(iVar14,uStack_98,uStack_94,uStack_90);
        if (*(int *)(iVar12 + 0x24) != 0) {
          iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
          if (*(int *)(iVar12 + 0x40) != 0) {
            uVar22 = Player::get_AngleV(*(int *)(iVar12 + 0x40),0);
            if ((*(int *)(iVar12 + 0x24) != 0) &&
               (iVar15 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0),
               iVar15 != 0)) {
              UnityEngine.Transform::get_right(&uStack_a4,iVar15,0);
              UnityEngine.Vector3::op_UnaryNegation(auStack_b0,0,uStack_a4,uStack_a0);
              UnityEngine.Quaternion::AngleAxis(&uStack_c0,0,uVar22,auStack_b0[0]);
              if ((*(int *)(iVar12 + 0x24) != 0) &&
                 (iVar15 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0),
                 iVar15 != 0)) {
                UnityEngine.Transform::get_rotation(auStack_d0,iVar15,0);
                UnityEngine.Quaternion::op_Multiply(&uStack_e0,0,uStack_c0,uStack_bc);
                if (iVar14 != 0) {
                  UnityEngine.Transform::set_rotation(iVar14,uStack_e0,uStack_dc,uStack_d8);
                  if ((*(int *)(iVar12 + 0x24) != 0) &&
                     (iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0),
                     iVar14 != 0)) {
                    UnityEngine.Transform::get_forward(&uStack_ec,iVar14,0);
                    uStack_68 = uStack_e4;
                    uStack_70 = uStack_ec;
                    UnityEngine.Vector3::get_normalized(&uStack_f8,&uStack_70,0);
                    if (*(int *)(iVar12 + 0x24) != 0) {
                      iVar15 = *(int *)(iVar12 + 0x104);
                      iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
                      if (iVar14 != 0) {
                        UnityEngine.Transform::get_position(&uStack_104,iVar14,0);
                        UnityEngine.Vector3::op_Multiply(auStack_110,0,uStack_f8,uStack_f4);
                        UnityEngine.Vector3::op_Addition(&uStack_11c,0,uStack_104,uStack_100);
                        UnityEngine.Quaternion::get_identity(auStack_12c,0,0);
                        if (((iVar15 != 0) &&
                            (iVar14 = ObjectPool::CreateObject
                                                (iVar15,uStack_11c,uStack_118,uStack_114),
                            iVar14 != 0)) &&
                           (iVar15 = UnityEngine.GameObject::get_transform(iVar14,0), iVar15 != 0))
                        {
                          UnityEngine.Transform::Rotate(iVar15,0x43340000,0,0);
                          iVar15 = UnityEngine.Object::op_Equality(0,iVar14,0,0);
                          if (iVar15 == 0) {
                            iVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (iVar14,*(undefined4 *)PTR_DAT_0127d24c);
                            if ((iVar14 != 0) &&
                               (iVar15 = UnityEngine.Component::get_transform(iVar14,0), iVar15 != 0
                               )) {
                              UnityEngine.Transform::Rotate(iVar15,0x42b40000,0,0);
                              if (*(int *)(iVar12 + 0x24) != 0) {
                                UnityEngine.Transform::get_position
                                          (&uStack_138,*(int *)(iVar12 + 0x24),0);
                                *(undefined4 *)(iVar14 + 0x18) = uStack_130;
                                *(undefined8 *)(iVar14 + 0x10) = uStack_138;
                                if (*(int *)(iVar12 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_144,*(int *)(iVar12 + 0x24),0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_150,0,uStack_f8,uStack_f4);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_15c,0,uStack_144,uStack_140);
                                  *(undefined4 *)(iVar14 + 0x24) = uStack_154;
                                  *(undefined8 *)(iVar14 + 0x1c) = uStack_15c;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                          else {
LAB_000be256:
                            if ((*(int *)(iVar12 + 0x2c) != 0) &&
                               (iVar12 = UnityEngine.GameObject::get_renderer
                                                   (*(int *)(iVar12 + 0x2c),0), iVar12 != 0)) {
                              UnityEngine.Renderer::set_enabled(iVar12,1,0);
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
  iVar12 = func_0x00e899f0();
  if (cRam0141ca1c == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar22;
    uVar22 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar22;
    uVar22 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar22;
    uVar22 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar22;
    uVar22 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar22;
    uVar22 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar22;
    uVar22 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar22;
    uVar22 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar22;
    uVar22 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar22;
    uVar22 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar22;
    uVar22 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar22;
    cRam0141ca1c = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_1ec = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1e8 = CONCAT44(uStack_200,uStack_204);
  uStack_1fc = (ulonglong)uStack_1ec << 0x20;
  uStack_1e0 = 0;
  uStack_1cc = 0;
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_224 = 0;
  uStack_230 = 0;
  uStack_1d0 = 0;
  uStack_20c = (ulonglong)uStack_1ec << 0x20;
  uStack_210 = 0;
  uStack_21c = 0;
  uStack_228 = 0;
  uStack_1f4 = uStack_204;
  uStack_1f0 = uStack_200;
  uStack_1dc = uStack_1ec;
  uStack_1d8 = uStack_204;
  uStack_1d4 = uStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((iVar14 != 0) && (iVar14 = GameApp::GetUserState(iVar14,0), iVar14 != 0)) {
    UserState::UseEnegy(iVar14,*(undefined4 *)(iVar12 + 0xa4),0);
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x24),0,0);
    if (iVar14 == 1) {
      if ((*(int *)(iVar12 + 0x2c) == 0) ||
         (iVar14 = UnityEngine.GameObject::get_renderer(*(int *)(iVar12 + 0x2c),0), iVar14 == 0))
      goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(iVar14,1,0);
    }
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
              (iVar14,*(undefined4 *)PTR_DAT_0127d274);
    iVar15 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar15 != 0) {
      iVar16 = UnityEngine.Component::get_transform(iVar15,0);
      iVar17 = UnityEngine.Camera::get_mainCamera(0,0);
      if (iVar17 != 0) {
        iVar17 = UnityEngine.Component::GetComponent<GUILayer>
                           (iVar17,*(undefined4 *)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1e0 = 0;
        }
        else {
          _memset(&uStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (iVar17 != 0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_238,iVar17,0);
          uVar22 = UnityEngine.Screen::get_height(0,0);
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_240,iVar17,0);
          uVar27 = FixedToFP(CONCAT44(uVar22,uVar22),0,0,0,0x20);
          uStack_248 = 0;
          uStack_24c = 0;
          uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1,uStack_23c),2,0x20);
          uStack_244 = 0;
          UnityEngine.Vector3::_ctor(&uStack_24c,auStack_238[0],(int)uVar27,0x42480000,0);
          UnityEngine.Camera::ScreenToWorldPoint
                    (&uStack_258,iVar15,uStack_24c,uStack_248,uStack_244,0);
          if (iVar16 != 0) {
            UnityEngine.Transform::get_position(&uStack_264,iVar16,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_270,0,uStack_258,uStack_254,uStack_250,uStack_264,uStack_260,
                       uStack_25c,0);
            uStack_210 = uStack_268;
            uStack_218 = uStack_270;
            uStack_214 = uStack_26c;
            UnityEngine.Vector3::get_normalized(&uStack_27c,&uStack_218,0);
            UnityEngine.Transform::get_position(&uStack_288,iVar16,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_294,0,uStack_27c,uStack_278,uStack_274,0x3fe66666,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_2a0,0,uStack_288,uStack_284,uStack_280,uStack_294,uStack_290,
                       uStack_28c,0);
            UnityEngine.Ray::_ctor
                      (&uStack_1e0,uStack_2a0,uStack_29c,uStack_298,uStack_27c,uStack_278,uStack_274
                       ,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_20c = uStack_20c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position(&uStack_2ac,iVar16,0);
            UnityEngine.Transform::get_position(&uStack_2b8,iVar16,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_2c4,0,uStack_258,uStack_254,uStack_250,uStack_2b8,uStack_2b4,
                       uStack_2b0,0);
            uStack_21c = uStack_2bc;
            uStack_224 = uStack_2c4;
            uStack_220 = uStack_2c0;
            UnityEngine.Vector3::get_normalized(&uStack_2d0,&uStack_224,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_2dc,0,uStack_2d0,uStack_2cc,uStack_2c8,0x42a00000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_2e8,0,uStack_2ac,uStack_2a8,uStack_2a4,uStack_2dc,uStack_2d8,
                       uStack_2d4,0);
            UnityEngine.RaycastHit::set_point(&uStack_20c,uStack_2e8,uStack_2e4,uStack_2e0,0);
            uVar10 = uStack_1cc;
            uVar9 = uStack_1d0;
            uVar26 = uStack_1d4;
            uVar25 = uStack_1d8;
            uVar13 = uStack_1dc;
            uVar22 = uStack_1e0;
            puVar4 = PTR_DAT_0127cc1c;
            iVar15 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c(iVar15,0,uStack_1dc);
              iVar15 = *(int *)puVar4;
            }
            iVar15 = *(int *)(iVar15 + 0x50);
            iVar15 = UnityEngine.Physics::RaycastAll
                               (0,uVar22,uVar13,uVar25,uVar26,uVar9,uVar10,0x447a0000,
                                1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0x40) & 0x1f),0);
            if (iVar15 != 0) {
              if (*(int *)(iVar15 + 0xc) < 1) {
                UnityEngine.RaycastHit::get_point(&uStack_300,&uStack_20c,0);
                *(undefined4 *)(iVar12 + 0x4c) = uStack_2f8;
                *(undefined4 *)(iVar12 + 0x44) = uStack_300;
                *(undefined4 *)(iVar12 + 0x48) = uStack_2fc;
              }
              else {
                UnityEngine.RaycastHit::get_point
                          (&uStack_2f4,*(int *)(iVar15 + 0xc) * 0x2c + iVar15 + 0x10 + -0x2c,0);
                *(undefined4 *)(iVar12 + 0x4c) = uStack_2ec;
                *(undefined8 *)(iVar12 + 0x44) = uStack_2f4;
                iVar16 = *(int *)(iVar15 + 0xc);
                if (iVar16 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar16 = *(int *)(iVar15 + 0xc);
                }
                iVar16 = iVar16 * 0x2c + iVar15 + 0x10;
                uStack_20c = *(ulonglong *)(iVar16 + -0x2c);
                uStack_204 = *(undefined4 *)(iVar16 + -0x24);
                uStack_200 = *(undefined4 *)(iVar16 + -0x20);
                uStack_1e8 = *(undefined8 *)(iVar16 + -8);
                uStack_1fc = *(ulonglong *)(iVar16 + -0x1c);
                uStack_1ec = (uint)((ulonglong)*(undefined8 *)(iVar16 + -0x10) >> 0x20);
                uStack_1f4 = (undefined4)*(undefined8 *)(iVar16 + -0x14);
                uStack_1f0 = (undefined4)((ulonglong)*(undefined8 *)(iVar16 + -0x14) >> 0x20);
              }
              if (*(int *)(iVar12 + 0x24) != 0) {
                uVar26 = *(undefined4 *)(iVar12 + 0x44);
                uVar25 = *(undefined4 *)(iVar12 + 0x48);
                uVar22 = *(undefined4 *)(iVar12 + 0x4c);
                UnityEngine.Transform::get_position(&uStack_30c,*(int *)(iVar12 + 0x24),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_318,0,uVar26,uVar25,uVar22,uStack_30c,uStack_308,uStack_304,0);
                uStack_228 = uStack_310;
                uStack_230 = uStack_318;
                UnityEngine.Vector3::get_normalized(&uStack_324,&uStack_230,0);
                if (*(int *)(iVar12 + 0x24) != 0) {
                  UnityEngine.Transform::InverseTransformPoint
                            (auStack_330,*(int *)(iVar12 + 0x24),*(undefined4 *)(iVar12 + 0x44),
                             *(undefined4 *)(iVar12 + 0x48),*(undefined4 *)(iVar12 + 0x4c),0);
                  if (*(int *)(iVar12 + 0x24) != 0) {
                    iVar17 = *(int *)(iVar12 + 0x104);
                    iVar16 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
                    if (iVar16 != 0) {
                      UnityEngine.Transform::get_position(&uStack_33c,iVar16,0);
                      UnityEngine.Vector3::op_Multiply
                                (&uStack_348,0,uStack_324,uStack_320,uStack_31c,0x40000000,0);
                      UnityEngine.Vector3::op_Addition
                                (&uStack_354,0,uStack_33c,uStack_338,uStack_334,uStack_348,
                                 uStack_344,uStack_340,0);
                      UnityEngine.Quaternion::get_identity(&uStack_364,0,0);
                      if (((iVar17 != 0) &&
                          (iVar16 = ObjectPool::CreateObject
                                              (iVar17,uStack_354,uStack_350,uStack_34c,uStack_324,
                                               uStack_320,uStack_31c,uStack_364,uStack_360,
                                               uStack_35c,uStack_358,0), iVar16 != 0)) &&
                         (iVar17 = UnityEngine.GameObject::get_transform(iVar16,0), iVar17 != 0)) {
                        UnityEngine.Transform::Rotate(iVar17,0x43340000,0,0,0);
                        iVar17 = UnityEngine.Object::op_Equality(0,iVar16,0,0);
                        if (iVar17 != 0) {
LAB_000be9f0:
                          puVar18 = (ulonglong *)(iVar15 + 0x10);
                          uVar13 = 0;
                          puVar23 = puVar18;
                          fVar21 = _UNK_000bed78;
                          while( true ) {
                            puVar8 = PTR_DAT_0127d374;
                            puVar7 = PTR_DAT_0127d268;
                            puVar6 = PTR_DAT_0127cf98;
                            puVar5 = PTR_DAT_0127cc34;
                            puVar2 = PTR_DAT_0127cac4;
                            puVar1 = PTR_DAT_0127ca9c;
                            uVar19 = *(uint *)(iVar15 + 0xc);
                            if ((int)uVar19 <= (int)uVar13) break;
                            if (uVar19 <= uVar13) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar16 = UnityEngine.RaycastHit::get_collider(puVar23,0);
                            if ((iVar16 == 0) ||
                               (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                               iVar16 == 0)) goto LAB_000bf24c;
                            iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                            iVar17 = *(int *)puVar4;
                            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar17 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar17 = *(int *)puVar4;
                            }
                            if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar23,0);
                              if (fVar20 < fVar21) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                fVar21 = (float)UnityEngine.RaycastHit::get_distance(puVar23,0);
                              }
                            }
                            else {
                              if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar16 = UnityEngine.RaycastHit::get_collider(puVar23,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                 iVar16 == 0)) goto LAB_000bf24c;
                              iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                              iVar17 = *(int *)puVar4;
                              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar17 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar17 = *(int *)puVar4;
                              }
                              if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar23 = (ulonglong *)((int)puVar23 + 0x2c);
                            uVar13 = uVar13 + 1;
                          }
                          uVar13 = 0;
                          do {
                            if ((int)uVar19 <= (int)uVar13) {
                              *(undefined1 *)(iVar12 + 8) = 0;
                              uVar22 = UnityEngine.Time::get_time(0,0);
                              *(undefined4 *)(iVar12 + 0xc) = uVar22;
                              Weapon::SetLastAttackTimeShared(iVar12,0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_388,0,0);
                            if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar18,0);
                            if (fVar20 <= fVar21) {
                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar16 = GameApp::GetInstance(0,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                              goto LAB_000bf24c;
                              iVar16 = GameMode::IsVSMode(iVar16,0);
                              if (iVar16 == 1) {
                                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar16 = GameApp::GetInstance(0,0);
                                if ((iVar16 == 0) ||
                                   (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                                goto LAB_000bf24c;
                                iVar16 = GameMode::IsTeamMode(iVar16,0);
                                if (iVar16 == 1) {
                                  if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                  if ((iVar16 == 0) ||
                                     (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                     iVar16 == 0)) goto LAB_000bf24c;
                                  iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                                  iVar17 = *(int *)puVar4;
                                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar17 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar17 = *(int *)puVar4;
                                  }
                                  if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
                                    if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                    if ((iVar16 == 0) ||
                                       (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                       iVar16 == 0)) goto LAB_000bf24c;
                                    uVar22 = UnityEngine.Object::get_name(iVar16,0);
                                    uVar22 = System.Int32::Parse(0,uVar22,0);
                                    if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_000bf24c;
                                    iVar16 = GameWorld::GetRemotePlayerByUserID
                                                       (*(int *)(iVar12 + 0x3c),uVar22,0);
                                    if ((iVar16 == 0) ||
                                       (iVar16 = Player::IsSameTeam(iVar16,*(undefined4 *)
                                                                            (iVar12 + 0x40),0),
                                       iVar16 != 0)) goto LAB_000beb4c;
                                  }
                                }
                              }
                              if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                 iVar16 == 0)) goto LAB_000bf24c;
                              iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                              iVar17 = *(int *)puVar4;
                              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar17 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar17 = *(int *)puVar4;
                              }
                              if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000bf24c;
                              iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 0xc);
                              iVar17 = UnityEngine.Component::get_transform
                                                 (*(int *)(iVar12 + 0x24),0);
                              if (iVar16 == iVar24) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                if (((iVar16 == 0) ||
                                    (iVar16 = UnityEngine.Component::get_transform(iVar16,0),
                                    iVar16 == 0)) ||
                                   (UnityEngine.Transform::get_position(&uStack_394,iVar16,0),
                                   iVar17 == 0)) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_3a0,iVar17,uStack_394,uStack_390,uStack_38c,0);
                                fVar20 = afStack_3a0[0];
                              }
                              else {
                                if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                UnityEngine.RaycastHit::get_point(&uStack_3ac,puVar18,0);
                                if (iVar17 == 0) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_3b8,iVar17,uStack_3ac,uStack_3a8,uStack_3a4,0);
                                fVar20 = afStack_3b8[0];
                              }
                              if (fVar20 < 0.0) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_20c = *puVar18;
                                uStack_204 = (undefined4)puVar18[1];
                                uStack_200 = *(undefined4 *)((int)puVar18 + 0xc);
                                uStack_1fc = puVar18[2];
                                uStack_1e8 = *(undefined8 *)((int)puVar18 + 0x24);
                                uStack_1ec = (uint)((ulonglong)*(undefined8 *)((int)puVar18 + 0x1c)
                                                   >> 0x20);
                                uStack_1f4 = (undefined4)puVar18[3];
                                uStack_1f0 = (undefined4)(puVar18[3] >> 0x20);
                                uVar22 = UnityEngine.RaycastHit::get_collider(&uStack_20c,0);
                                iVar16 = UnityEngine.Object::op_Inequality(0,uVar22,0,0);
                                if (iVar16 == 1) {
                                  iVar16 = *(int *)(iVar12 + 0x108);
                                  UnityEngine.RaycastHit::get_point(&uStack_3c4,&uStack_20c,0);
                                  UnityEngine.Vector3::get_one(&uStack_3d0,0,0);
                                  UnityEngine.Quaternion::get_identity(&uStack_3e0,0,0);
                                  if (iVar16 == 0) goto LAB_000bf24c;
                                  ObjectPool::CreateObject
                                            (iVar16,uStack_3c4,uStack_3c0,uStack_3bc,uStack_3d0,
                                             uStack_3cc,uStack_3c8,uStack_3e0,uStack_3dc,uStack_3d8,
                                             uStack_3d4,0);
                                  uVar22 = UnityEngine.RaycastHit::get_collider(&uStack_20c,0);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar16 = Enemy::GetEnemyByCollider(0,uVar22,0);
                                  if ((iVar16 == 0) ||
                                     (iVar17 = UnityEngine.Object::get_name(iVar16,0), iVar17 == 0))
                                  goto LAB_000bf24c;
                                  iVar17 = System.String::StartsWith(iVar17,*(undefined4 *)puVar6,0)
                                  ;
                                  if (iVar17 == 1) {
                                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar17 = GameApp::GetInstance(0,0);
                                    if (iVar17 == 0) goto LAB_000bf24c;
                                    iVar17 = GameApp::GetGameWorld(iVar17,0);
                                    uVar22 = UnityEngine.Object::get_name(iVar16,0);
                                    if ((iVar17 == 0) ||
                                       (iVar16 = GameWorld::GetEnemyByID(iVar17,uVar22,0),
                                       iVar16 == 0)) goto LAB_000bf24c;
                                    iVar17 = Enemy::GetState(iVar16,0);
                                    iVar24 = *(int *)puVar2;
                                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar24 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar24 = *(int *)puVar2;
                                    }
                                    if (iVar17 != *(int *)(*(int *)(iVar24 + 0x50) + 0x14)) {
                                      if (iVar14 == 0) goto LAB_000bf24c;
                                      func_0x00e97d5c(&uStack_1c8,8);
                                      iVar17 = (*(code *)*puStack_1c4)(uStack_1c8,iVar16);
                                      if (iVar17 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (iVar14,iVar16,*(undefined4 *)puVar7);
                                        iVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
                                        DamageProperty::_ctor(iVar17,0);
                                        UnityEngine.Ray::get_direction(&uStack_3ec,&uStack_1e0,0);
                                        UnityEngine.Vector3::op_Multiply
                                                  (&uStack_3f8,0,uStack_3ec,uStack_3e8,uStack_3e4,
                                                   0x40000000,0);
                                        if (iVar17 == 0) goto LAB_000bf24c;
                                        *(undefined4 *)(iVar17 + 0x10) = uStack_3f0;
                                        *(undefined8 *)(iVar17 + 8) = uStack_3f8;
                                        uVar27 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                    *(undefined4 *)(iVar12 + 0x80)),
                                                           0,0,3,0x20);
                                        *(int *)(iVar17 + 0x14) = (int)uVar27;
                                        iVar24 = UnityEngine.Random::Range((int)uVar27,0,0,100,0);
                                        *(bool *)(iVar17 + 0x28) = iVar24 < 0x28;
                                        UnityEngine.RaycastHit::get_point(&uStack_404,&uStack_20c,0)
                                        ;
                                        *(undefined4 *)(iVar17 + 0x24) = uStack_3fc;
                                        *(undefined8 *)(iVar17 + 0x1c) = uStack_404;
                                        *(undefined1 *)(iVar17 + 0x29) = 1;
                                        *(undefined4 *)(iVar17 + 0x18) = 5;
                                        Enemy::HitEnemy(iVar16,iVar17,0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar17 = UnityEngine.GameObject::get_layer(iVar16,0);
                                    iVar24 = *(int *)puVar4;
                                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar24 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar24 = *(int *)puVar4;
                                    }
                                    uVar22 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar17 == *(int *)(*(int *)(iVar24 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar17 = GameApp::GetInstance(0,0);
                                      if ((iVar17 == 0) ||
                                         (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                      goto LAB_000bf24c;
                                      iVar17 = GameMode::IsVSMode(iVar17,0);
                                      if (iVar17 == 1) {
                                        uVar26 = *(undefined4 *)(iVar12 + 0x80);
                                        uVar25 = UnityEngine.Object::get_name(iVar16,0);
                                        uVar25 = System.Int32::Parse(0,uVar25,0);
                                        func_0x00e97d5c(&uStack_1c8,6,iVar12);
                                        uVar11 = (*(code *)*puStack_1c4)(uStack_1c8);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar22,uVar26),0,0,3,0x20);
                                        uVar22 = func_0x00e919f4(*(undefined4 *)puVar5);
                                        PlayerHitPlayerRequest::_ctor
                                                  (uVar22,(int)unaff_d10,uVar25,0,uVar11,0);
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar16 = GameApp::GetInstance(0,0);
                                        if (iVar16 == 0) goto LAB_000bf24c;
                                        iVar16 = GameApp::GetNetworkManager(iVar16,0);
                                        if (iVar16 == 0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(iVar16,uVar22,0);
                                      }
                                    }
                                    else {
                                      iVar17 = UnityEngine.GameObject::get_layer(iVar16,0);
                                      iVar24 = *(int *)puVar4;
                                      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar24 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar24 = *(int *)puVar4;
                                      }
                                      if (iVar17 == *(int *)(*(int *)(iVar24 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar17 = GameApp::GetInstance(0,0);
                                        if ((iVar17 == 0) ||
                                           (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                        goto LAB_000bf24c;
                                        iVar17 = GameMode::get_ModePlay(iVar17,0);
                                        if (iVar17 == 9) {
                                          uVar25 = UnityEngine.Object::get_name(iVar16,0);
                                          uVar25 = CMIGift::GetIdByName(0,uVar25,0);
                                          uVar26 = *(undefined4 *)(iVar12 + 0x80);
                                          func_0x00e97d5c(&uStack_1c8,6);
                                          uVar11 = (*(code *)*puStack_1c4)(uStack_1c8);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar22,uVar26),0,0,3,0x20);
                                          uVar22 = func_0x00e919f4(*(undefined4 *)puVar8);
                                          PlayerHitItemRequest::_ctor
                                                    (uVar22,(int)unaff_d10,uVar25,0,uVar11,0);
                                          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar16 = GameApp::GetInstance(0,0);
                                          if ((iVar16 != 0) &&
                                             (iVar16 = GameApp::GetNetworkManager(iVar16,0),
                                             iVar16 != 0)) goto LAB_000bf20e;
                                          goto LAB_000bf24c;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar19 = *(uint *)(iVar15 + 0xc);
                            puVar18 = (ulonglong *)((int)puVar18 + 0x2c);
                            uVar13 = uVar13 + 1;
                          } while( true );
                        }
                        iVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (iVar16,*(undefined4 *)PTR_DAT_0127d24c);
                        if ((iVar16 != 0) &&
                           (iVar17 = UnityEngine.Component::get_transform(iVar16,0), iVar17 != 0)) {
                          UnityEngine.Transform::Rotate(iVar17,0x42b40000,0,0,0);
                          if (*(int *)(iVar12 + 0x24) != 0) {
                            UnityEngine.Transform::get_position
                                      (&uStack_370,*(int *)(iVar12 + 0x24),0);
                            *(undefined4 *)(iVar16 + 0x18) = uStack_368;
                            *(undefined8 *)(iVar16 + 0x10) = uStack_370;
                            UnityEngine.RaycastHit::get_point(&uStack_37c,&uStack_20c,0);
                            *(undefined4 *)(iVar16 + 0x24) = uStack_374;
                            *(undefined8 *)(iVar16 + 0x1c) = uStack_37c;
                            goto LAB_000be9f0;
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
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar12 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar22 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar22 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar22;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar12 + 0x24) = 1;
  *(undefined4 *)(iVar12 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar12 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar12 + 0x74) = 0x42480000;
  uVar22 = func_0x00e919f4(uVar22);
  Timer::_ctor(uVar22,0);
  *(undefined4 *)(iVar12 + 0x78) = uVar22;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar12);
  return;
}



// void LaserRifle__PlaySound (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9e44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LaserRifle::PlaySound(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong *puVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  ulonglong *puVar22;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d10;
  undefined8 uVar27;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  float afStack_3b8 [3];
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  float afStack_3a0 [3];
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [12];
  undefined8 uStack_37c;
  undefined4 uStack_374;
  undefined8 uStack_370;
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
  undefined1 auStack_330 [12];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined8 uStack_2f4;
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
  undefined1 auStack_240 [4];
  undefined4 uStack_23c;
  undefined4 auStack_238 [2];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  ulonglong uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  ulonglong uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined1 auStack_144 [12];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [12];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c4 [16];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_a4 [3];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ca14 == '\0') {
    uVar12 = func_0x00e8f1d0(0x622);
    *(undefined4 *)PTR_DAT_0127d4dc = uVar12;
    cRam0141ca14 = '\x01';
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    iVar13 = Timer::Ready(*(int *)(param_1 + 0xd0),0);
    if (iVar13 != 1) {
      return;
    }
    iVar13 = AudioManager::GetInstance(0,0);
    if (((*(int *)(param_1 + 0x40) != 0) &&
        (iVar14 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar14 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_24,iVar14,0), iVar13 != 0)) {
      AudioManager::PlaySoundAt(iVar13,*(undefined4 *)PTR_DAT_0127d4dc,uStack_24,uStack_20);
      if (*(int *)(param_1 + 0xd0) != 0) {
        Timer::Do(*(int *)(param_1 + 0xd0),0);
        return;
      }
    }
  }
  iVar13 = func_0x00e899f0();
  if (cRam0141ca18 == '\0') {
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    cRam0141ca18 = '\x01';
  }
  uStack_58 = 0;
  uStack_64 = 0;
  uStack_50 = 0;
  uStack_5c = 0;
  Weapon::CreateTrajectory(iVar13,0);
  if ((*(int *)(iVar13 + 0x40) != 0) &&
     (iVar14 = Player::GetTransform(*(int *)(iVar13 + 0x40),0), iVar14 != 0)) {
    UnityEngine.Transform::get_forward(&uStack_70,iVar14,0);
    uStack_50 = uStack_68;
    uStack_58 = uStack_70;
    UnityEngine.Vector3::get_normalized(auStack_7c,&uStack_58,0);
    if (*(int *)(iVar13 + 0x24) != 0) {
      iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
      if (((*(int *)(iVar13 + 0x40) != 0) &&
          (iVar15 = Player::GetTransform(*(int *)(iVar13 + 0x40),0), iVar15 != 0)) &&
         (UnityEngine.Transform::get_rotation(&uStack_8c,iVar15,0), iVar14 != 0)) {
        UnityEngine.Transform::set_rotation(iVar14,uStack_8c,uStack_88,uStack_84);
        if (*(int *)(iVar13 + 0x24) != 0) {
          iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
          if (*(int *)(iVar13 + 0x40) != 0) {
            uVar12 = Player::get_AngleV(*(int *)(iVar13 + 0x40),0);
            if ((*(int *)(iVar13 + 0x24) != 0) &&
               (iVar15 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
               iVar15 != 0)) {
              UnityEngine.Transform::get_right(&uStack_98,iVar15,0);
              UnityEngine.Vector3::op_UnaryNegation(auStack_a4,0,uStack_98,uStack_94);
              UnityEngine.Quaternion::AngleAxis(&uStack_b4,0,uVar12,auStack_a4[0]);
              if ((*(int *)(iVar13 + 0x24) != 0) &&
                 (iVar15 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                 iVar15 != 0)) {
                UnityEngine.Transform::get_rotation(auStack_c4,iVar15,0);
                UnityEngine.Quaternion::op_Multiply(&uStack_d4,0,uStack_b4,uStack_b0);
                if (iVar14 != 0) {
                  UnityEngine.Transform::set_rotation(iVar14,uStack_d4,uStack_d0,uStack_cc);
                  if ((*(int *)(iVar13 + 0x24) != 0) &&
                     (iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                     iVar14 != 0)) {
                    UnityEngine.Transform::get_forward(&uStack_e0,iVar14,0);
                    uStack_5c = uStack_d8;
                    uStack_64 = uStack_e0;
                    UnityEngine.Vector3::get_normalized(&uStack_ec,&uStack_64,0);
                    if (*(int *)(iVar13 + 0x24) != 0) {
                      iVar15 = *(int *)(iVar13 + 0x104);
                      iVar14 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                      if (iVar14 != 0) {
                        UnityEngine.Transform::get_position(&uStack_f8,iVar14,0);
                        UnityEngine.Vector3::op_Multiply(auStack_104,0,uStack_ec,uStack_e8);
                        UnityEngine.Vector3::op_Addition(&uStack_110,0,uStack_f8,uStack_f4);
                        UnityEngine.Quaternion::get_identity(auStack_120,0,0);
                        if (((iVar15 != 0) &&
                            (iVar14 = ObjectPool::CreateObject
                                                (iVar15,uStack_110,uStack_10c,uStack_108),
                            iVar14 != 0)) &&
                           (iVar15 = UnityEngine.GameObject::get_transform(iVar14,0), iVar15 != 0))
                        {
                          UnityEngine.Transform::Rotate(iVar15,0x43340000,0,0);
                          iVar15 = UnityEngine.Object::op_Equality(0,iVar14,0,0);
                          if (iVar15 == 0) {
                            iVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (iVar14,*(undefined4 *)PTR_DAT_0127d24c);
                            if ((iVar14 != 0) &&
                               (iVar15 = UnityEngine.Component::get_transform(iVar14,0), iVar15 != 0
                               )) {
                              UnityEngine.Transform::Rotate(iVar15,0x42b40000,0,0);
                              if (*(int *)(iVar13 + 0x24) != 0) {
                                UnityEngine.Transform::get_position
                                          (&uStack_12c,*(int *)(iVar13 + 0x24),0);
                                *(undefined4 *)(iVar14 + 0x18) = uStack_124;
                                *(undefined8 *)(iVar14 + 0x10) = uStack_12c;
                                if (*(int *)(iVar13 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_138,*(int *)(iVar13 + 0x24),0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_144,0,uStack_ec,uStack_e8);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_150,0,uStack_138,uStack_134);
                                  *(undefined4 *)(iVar14 + 0x24) = uStack_148;
                                  *(undefined8 *)(iVar14 + 0x1c) = uStack_150;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                          else {
LAB_000be256:
                            if ((*(int *)(iVar13 + 0x2c) != 0) &&
                               (iVar13 = UnityEngine.GameObject::get_renderer
                                                   (*(int *)(iVar13 + 0x2c),0), iVar13 != 0)) {
                              UnityEngine.Renderer::set_enabled(iVar13,1,0);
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
  iVar13 = func_0x00e899f0();
  if (cRam0141ca1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
    uVar12 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141ca1c = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_1ec = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1e8 = CONCAT44(uStack_200,uStack_204);
  uStack_1fc = (ulonglong)uStack_1ec << 0x20;
  uStack_1e0 = 0;
  uStack_1cc = 0;
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_224 = 0;
  uStack_230 = 0;
  uStack_1d0 = 0;
  uStack_20c = (ulonglong)uStack_1ec << 0x20;
  uStack_210 = 0;
  uStack_21c = 0;
  uStack_228 = 0;
  uStack_1f4 = uStack_204;
  uStack_1f0 = uStack_200;
  uStack_1dc = uStack_1ec;
  uStack_1d8 = uStack_204;
  uStack_1d4 = uStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((iVar14 != 0) && (iVar14 = GameApp::GetUserState(iVar14,0), iVar14 != 0)) {
    UserState::UseEnegy(iVar14,*(undefined4 *)(iVar13 + 0xa4),0);
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar13 + 0x24),0,0);
    if (iVar14 == 1) {
      if ((*(int *)(iVar13 + 0x2c) == 0) ||
         (iVar14 = UnityEngine.GameObject::get_renderer(*(int *)(iVar13 + 0x2c),0), iVar14 == 0))
      goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(iVar14,1,0);
    }
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
              (iVar14,*(undefined4 *)PTR_DAT_0127d274);
    iVar15 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar15 != 0) {
      iVar16 = UnityEngine.Component::get_transform(iVar15,0);
      iVar17 = UnityEngine.Camera::get_mainCamera(0,0);
      if (iVar17 != 0) {
        iVar17 = UnityEngine.Component::GetComponent<GUILayer>
                           (iVar17,*(undefined4 *)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1e0 = 0;
        }
        else {
          _memset(&uStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (iVar17 != 0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_238,iVar17,0);
          uVar12 = UnityEngine.Screen::get_height(0,0);
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_240,iVar17,0);
          uVar27 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
          uStack_248 = 0;
          uStack_24c = 0;
          uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1,uStack_23c),2,0x20);
          uStack_244 = 0;
          UnityEngine.Vector3::_ctor(&uStack_24c,auStack_238[0],(int)uVar27,0x42480000,0);
          UnityEngine.Camera::ScreenToWorldPoint
                    (&uStack_258,iVar15,uStack_24c,uStack_248,uStack_244,0);
          if (iVar16 != 0) {
            UnityEngine.Transform::get_position(&uStack_264,iVar16,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_270,0,uStack_258,uStack_254,uStack_250,uStack_264,uStack_260,
                       uStack_25c,0);
            uStack_210 = uStack_268;
            uStack_218 = uStack_270;
            uStack_214 = uStack_26c;
            UnityEngine.Vector3::get_normalized(&uStack_27c,&uStack_218,0);
            UnityEngine.Transform::get_position(&uStack_288,iVar16,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_294,0,uStack_27c,uStack_278,uStack_274,0x3fe66666,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_2a0,0,uStack_288,uStack_284,uStack_280,uStack_294,uStack_290,
                       uStack_28c,0);
            UnityEngine.Ray::_ctor
                      (&uStack_1e0,uStack_2a0,uStack_29c,uStack_298,uStack_27c,uStack_278,uStack_274
                       ,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_20c = uStack_20c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position(&uStack_2ac,iVar16,0);
            UnityEngine.Transform::get_position(&uStack_2b8,iVar16,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_2c4,0,uStack_258,uStack_254,uStack_250,uStack_2b8,uStack_2b4,
                       uStack_2b0,0);
            uStack_21c = uStack_2bc;
            uStack_224 = uStack_2c4;
            uStack_220 = uStack_2c0;
            UnityEngine.Vector3::get_normalized(&uStack_2d0,&uStack_224,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_2dc,0,uStack_2d0,uStack_2cc,uStack_2c8,0x42a00000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_2e8,0,uStack_2ac,uStack_2a8,uStack_2a4,uStack_2dc,uStack_2d8,
                       uStack_2d4,0);
            UnityEngine.RaycastHit::set_point(&uStack_20c,uStack_2e8,uStack_2e4,uStack_2e0,0);
            uVar10 = uStack_1cc;
            uVar9 = uStack_1d0;
            uVar26 = uStack_1d4;
            uVar24 = uStack_1d8;
            uVar25 = uStack_1dc;
            uVar12 = uStack_1e0;
            puVar4 = PTR_DAT_0127cc1c;
            iVar15 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c(iVar15,0,uStack_1dc);
              iVar15 = *(int *)puVar4;
            }
            iVar15 = *(int *)(iVar15 + 0x50);
            iVar15 = UnityEngine.Physics::RaycastAll
                               (0,uVar12,uVar25,uVar24,uVar26,uVar9,uVar10,0x447a0000,
                                1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0x40) & 0x1f),0);
            if (iVar15 != 0) {
              if (*(int *)(iVar15 + 0xc) < 1) {
                UnityEngine.RaycastHit::get_point(&uStack_300,&uStack_20c,0);
                *(undefined4 *)(iVar13 + 0x4c) = uStack_2f8;
                *(undefined4 *)(iVar13 + 0x44) = uStack_300;
                *(undefined4 *)(iVar13 + 0x48) = uStack_2fc;
              }
              else {
                UnityEngine.RaycastHit::get_point
                          (&uStack_2f4,*(int *)(iVar15 + 0xc) * 0x2c + iVar15 + 0x10 + -0x2c,0);
                *(undefined4 *)(iVar13 + 0x4c) = uStack_2ec;
                *(undefined8 *)(iVar13 + 0x44) = uStack_2f4;
                iVar16 = *(int *)(iVar15 + 0xc);
                if (iVar16 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar16 = *(int *)(iVar15 + 0xc);
                }
                iVar16 = iVar16 * 0x2c + iVar15 + 0x10;
                uStack_20c = *(ulonglong *)(iVar16 + -0x2c);
                uStack_204 = *(undefined4 *)(iVar16 + -0x24);
                uStack_200 = *(undefined4 *)(iVar16 + -0x20);
                uStack_1e8 = *(undefined8 *)(iVar16 + -8);
                uStack_1fc = *(ulonglong *)(iVar16 + -0x1c);
                uStack_1ec = (uint)((ulonglong)*(undefined8 *)(iVar16 + -0x10) >> 0x20);
                uStack_1f4 = (undefined4)*(undefined8 *)(iVar16 + -0x14);
                uStack_1f0 = (undefined4)((ulonglong)*(undefined8 *)(iVar16 + -0x14) >> 0x20);
              }
              if (*(int *)(iVar13 + 0x24) != 0) {
                uVar26 = *(undefined4 *)(iVar13 + 0x44);
                uVar24 = *(undefined4 *)(iVar13 + 0x48);
                uVar12 = *(undefined4 *)(iVar13 + 0x4c);
                UnityEngine.Transform::get_position(&uStack_30c,*(int *)(iVar13 + 0x24),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_318,0,uVar26,uVar24,uVar12,uStack_30c,uStack_308,uStack_304,0);
                uStack_228 = uStack_310;
                uStack_230 = uStack_318;
                UnityEngine.Vector3::get_normalized(&uStack_324,&uStack_230,0);
                if (*(int *)(iVar13 + 0x24) != 0) {
                  UnityEngine.Transform::InverseTransformPoint
                            (auStack_330,*(int *)(iVar13 + 0x24),*(undefined4 *)(iVar13 + 0x44),
                             *(undefined4 *)(iVar13 + 0x48),*(undefined4 *)(iVar13 + 0x4c),0);
                  if (*(int *)(iVar13 + 0x24) != 0) {
                    iVar17 = *(int *)(iVar13 + 0x104);
                    iVar16 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                    if (iVar16 != 0) {
                      UnityEngine.Transform::get_position(&uStack_33c,iVar16,0);
                      UnityEngine.Vector3::op_Multiply
                                (&uStack_348,0,uStack_324,uStack_320,uStack_31c,0x40000000,0);
                      UnityEngine.Vector3::op_Addition
                                (&uStack_354,0,uStack_33c,uStack_338,uStack_334,uStack_348,
                                 uStack_344,uStack_340,0);
                      UnityEngine.Quaternion::get_identity(&uStack_364,0,0);
                      if (((iVar17 != 0) &&
                          (iVar16 = ObjectPool::CreateObject
                                              (iVar17,uStack_354,uStack_350,uStack_34c,uStack_324,
                                               uStack_320,uStack_31c,uStack_364,uStack_360,
                                               uStack_35c,uStack_358,0), iVar16 != 0)) &&
                         (iVar17 = UnityEngine.GameObject::get_transform(iVar16,0), iVar17 != 0)) {
                        UnityEngine.Transform::Rotate(iVar17,0x43340000,0,0,0);
                        iVar17 = UnityEngine.Object::op_Equality(0,iVar16,0,0);
                        if (iVar17 != 0) {
LAB_000be9f0:
                          puVar18 = (ulonglong *)(iVar15 + 0x10);
                          uVar25 = 0;
                          puVar22 = puVar18;
                          fVar21 = _UNK_000bed78;
                          while( true ) {
                            puVar8 = PTR_DAT_0127d374;
                            puVar7 = PTR_DAT_0127d268;
                            puVar6 = PTR_DAT_0127cf98;
                            puVar5 = PTR_DAT_0127cc34;
                            puVar2 = PTR_DAT_0127cac4;
                            puVar1 = PTR_DAT_0127ca9c;
                            uVar19 = *(uint *)(iVar15 + 0xc);
                            if ((int)uVar19 <= (int)uVar25) break;
                            if (uVar19 <= uVar25) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar16 = UnityEngine.RaycastHit::get_collider(puVar22,0);
                            if ((iVar16 == 0) ||
                               (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                               iVar16 == 0)) goto LAB_000bf24c;
                            iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                            iVar17 = *(int *)puVar4;
                            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar17 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar17 = *(int *)puVar4;
                            }
                            if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar22,0);
                              if (fVar20 < fVar21) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                fVar21 = (float)UnityEngine.RaycastHit::get_distance(puVar22,0);
                              }
                            }
                            else {
                              if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar16 = UnityEngine.RaycastHit::get_collider(puVar22,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                 iVar16 == 0)) goto LAB_000bf24c;
                              iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                              iVar17 = *(int *)puVar4;
                              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar17 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar17 = *(int *)puVar4;
                              }
                              if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar22 = (ulonglong *)((int)puVar22 + 0x2c);
                            uVar25 = uVar25 + 1;
                          }
                          uVar25 = 0;
                          do {
                            if ((int)uVar19 <= (int)uVar25) {
                              *(undefined1 *)(iVar13 + 8) = 0;
                              uVar12 = UnityEngine.Time::get_time(0,0);
                              *(undefined4 *)(iVar13 + 0xc) = uVar12;
                              Weapon::SetLastAttackTimeShared(iVar13,0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_388,0,0);
                            if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar18,0);
                            if (fVar20 <= fVar21) {
                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar16 = GameApp::GetInstance(0,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                              goto LAB_000bf24c;
                              iVar16 = GameMode::IsVSMode(iVar16,0);
                              if (iVar16 == 1) {
                                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar16 = GameApp::GetInstance(0,0);
                                if ((iVar16 == 0) ||
                                   (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                                goto LAB_000bf24c;
                                iVar16 = GameMode::IsTeamMode(iVar16,0);
                                if (iVar16 == 1) {
                                  if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                  if ((iVar16 == 0) ||
                                     (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                     iVar16 == 0)) goto LAB_000bf24c;
                                  iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                                  iVar17 = *(int *)puVar4;
                                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar17 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar17 = *(int *)puVar4;
                                  }
                                  if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
                                    if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                    if ((iVar16 == 0) ||
                                       (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                       iVar16 == 0)) goto LAB_000bf24c;
                                    uVar12 = UnityEngine.Object::get_name(iVar16,0);
                                    uVar12 = System.Int32::Parse(0,uVar12,0);
                                    if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_000bf24c;
                                    iVar16 = GameWorld::GetRemotePlayerByUserID
                                                       (*(int *)(iVar13 + 0x3c),uVar12,0);
                                    if ((iVar16 == 0) ||
                                       (iVar16 = Player::IsSameTeam(iVar16,*(undefined4 *)
                                                                            (iVar13 + 0x40),0),
                                       iVar16 != 0)) goto LAB_000beb4c;
                                  }
                                }
                              }
                              if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                 iVar16 == 0)) goto LAB_000bf24c;
                              iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                              iVar17 = *(int *)puVar4;
                              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar17 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar17 = *(int *)puVar4;
                              }
                              if (*(int *)(iVar13 + 0x24) == 0) goto LAB_000bf24c;
                              iVar23 = *(int *)(*(int *)(iVar17 + 0x50) + 0xc);
                              iVar17 = UnityEngine.Component::get_transform
                                                 (*(int *)(iVar13 + 0x24),0);
                              if (iVar16 == iVar23) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                if (((iVar16 == 0) ||
                                    (iVar16 = UnityEngine.Component::get_transform(iVar16,0),
                                    iVar16 == 0)) ||
                                   (UnityEngine.Transform::get_position(&uStack_394,iVar16,0),
                                   iVar17 == 0)) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_3a0,iVar17,uStack_394,uStack_390,uStack_38c,0);
                                fVar20 = afStack_3a0[0];
                              }
                              else {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                UnityEngine.RaycastHit::get_point(&uStack_3ac,puVar18,0);
                                if (iVar17 == 0) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_3b8,iVar17,uStack_3ac,uStack_3a8,uStack_3a4,0);
                                fVar20 = afStack_3b8[0];
                              }
                              if (fVar20 < 0.0) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_20c = *puVar18;
                                uStack_204 = (undefined4)puVar18[1];
                                uStack_200 = *(undefined4 *)((int)puVar18 + 0xc);
                                uStack_1fc = puVar18[2];
                                uStack_1e8 = *(undefined8 *)((int)puVar18 + 0x24);
                                uStack_1ec = (uint)((ulonglong)*(undefined8 *)((int)puVar18 + 0x1c)
                                                   >> 0x20);
                                uStack_1f4 = (undefined4)puVar18[3];
                                uStack_1f0 = (undefined4)(puVar18[3] >> 0x20);
                                uVar12 = UnityEngine.RaycastHit::get_collider(&uStack_20c,0);
                                iVar16 = UnityEngine.Object::op_Inequality(0,uVar12,0,0);
                                if (iVar16 == 1) {
                                  iVar16 = *(int *)(iVar13 + 0x108);
                                  UnityEngine.RaycastHit::get_point(&uStack_3c4,&uStack_20c,0);
                                  UnityEngine.Vector3::get_one(&uStack_3d0,0,0);
                                  UnityEngine.Quaternion::get_identity(&uStack_3e0,0,0);
                                  if (iVar16 == 0) goto LAB_000bf24c;
                                  ObjectPool::CreateObject
                                            (iVar16,uStack_3c4,uStack_3c0,uStack_3bc,uStack_3d0,
                                             uStack_3cc,uStack_3c8,uStack_3e0,uStack_3dc,uStack_3d8,
                                             uStack_3d4,0);
                                  uVar12 = UnityEngine.RaycastHit::get_collider(&uStack_20c,0);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar16 = Enemy::GetEnemyByCollider(0,uVar12,0);
                                  if ((iVar16 == 0) ||
                                     (iVar17 = UnityEngine.Object::get_name(iVar16,0), iVar17 == 0))
                                  goto LAB_000bf24c;
                                  iVar17 = System.String::StartsWith(iVar17,*(undefined4 *)puVar6,0)
                                  ;
                                  if (iVar17 == 1) {
                                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar17 = GameApp::GetInstance(0,0);
                                    if (iVar17 == 0) goto LAB_000bf24c;
                                    iVar17 = GameApp::GetGameWorld(iVar17,0);
                                    uVar12 = UnityEngine.Object::get_name(iVar16,0);
                                    if ((iVar17 == 0) ||
                                       (iVar16 = GameWorld::GetEnemyByID(iVar17,uVar12,0),
                                       iVar16 == 0)) goto LAB_000bf24c;
                                    iVar17 = Enemy::GetState(iVar16,0);
                                    iVar23 = *(int *)puVar2;
                                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar23 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar23 = *(int *)puVar2;
                                    }
                                    if (iVar17 != *(int *)(*(int *)(iVar23 + 0x50) + 0x14)) {
                                      if (iVar14 == 0) goto LAB_000bf24c;
                                      func_0x00e97d5c(&uStack_1c8,8);
                                      iVar17 = (*(code *)*puStack_1c4)(uStack_1c8,iVar16);
                                      if (iVar17 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (iVar14,iVar16,*(undefined4 *)puVar7);
                                        iVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
                                        DamageProperty::_ctor(iVar17,0);
                                        UnityEngine.Ray::get_direction(&uStack_3ec,&uStack_1e0,0);
                                        UnityEngine.Vector3::op_Multiply
                                                  (&uStack_3f8,0,uStack_3ec,uStack_3e8,uStack_3e4,
                                                   0x40000000,0);
                                        if (iVar17 == 0) goto LAB_000bf24c;
                                        *(undefined4 *)(iVar17 + 0x10) = uStack_3f0;
                                        *(undefined8 *)(iVar17 + 8) = uStack_3f8;
                                        uVar27 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                    *(undefined4 *)(iVar13 + 0x80)),
                                                           0,0,3,0x20);
                                        *(int *)(iVar17 + 0x14) = (int)uVar27;
                                        iVar23 = UnityEngine.Random::Range((int)uVar27,0,0,100,0);
                                        *(bool *)(iVar17 + 0x28) = iVar23 < 0x28;
                                        UnityEngine.RaycastHit::get_point(&uStack_404,&uStack_20c,0)
                                        ;
                                        *(undefined4 *)(iVar17 + 0x24) = uStack_3fc;
                                        *(undefined8 *)(iVar17 + 0x1c) = uStack_404;
                                        *(undefined1 *)(iVar17 + 0x29) = 1;
                                        *(undefined4 *)(iVar17 + 0x18) = 5;
                                        Enemy::HitEnemy(iVar16,iVar17,0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar17 = UnityEngine.GameObject::get_layer(iVar16,0);
                                    iVar23 = *(int *)puVar4;
                                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar23 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar23 = *(int *)puVar4;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar17 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar17 = GameApp::GetInstance(0,0);
                                      if ((iVar17 == 0) ||
                                         (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                      goto LAB_000bf24c;
                                      iVar17 = GameMode::IsVSMode(iVar17,0);
                                      if (iVar17 == 1) {
                                        uVar26 = *(undefined4 *)(iVar13 + 0x80);
                                        uVar24 = UnityEngine.Object::get_name(iVar16,0);
                                        uVar24 = System.Int32::Parse(0,uVar24,0);
                                        func_0x00e97d5c(&uStack_1c8,6,iVar13);
                                        uVar11 = (*(code *)*puStack_1c4)(uStack_1c8);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,uVar26),0,0,3,0x20);
                                        uVar12 = func_0x00e919f4(*(undefined4 *)puVar5);
                                        PlayerHitPlayerRequest::_ctor
                                                  (uVar12,(int)unaff_d10,uVar24,0,uVar11,0);
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar16 = GameApp::GetInstance(0,0);
                                        if (iVar16 == 0) goto LAB_000bf24c;
                                        iVar16 = GameApp::GetNetworkManager(iVar16,0);
                                        if (iVar16 == 0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(iVar16,uVar12,0);
                                      }
                                    }
                                    else {
                                      iVar17 = UnityEngine.GameObject::get_layer(iVar16,0);
                                      iVar23 = *(int *)puVar4;
                                      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar23 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar23 = *(int *)puVar4;
                                      }
                                      if (iVar17 == *(int *)(*(int *)(iVar23 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar17 = GameApp::GetInstance(0,0);
                                        if ((iVar17 == 0) ||
                                           (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                        goto LAB_000bf24c;
                                        iVar17 = GameMode::get_ModePlay(iVar17,0);
                                        if (iVar17 == 9) {
                                          uVar24 = UnityEngine.Object::get_name(iVar16,0);
                                          uVar24 = CMIGift::GetIdByName(0,uVar24,0);
                                          uVar26 = *(undefined4 *)(iVar13 + 0x80);
                                          func_0x00e97d5c(&uStack_1c8,6);
                                          uVar11 = (*(code *)*puStack_1c4)(uStack_1c8);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,uVar26),0,0,3,0x20);
                                          uVar12 = func_0x00e919f4(*(undefined4 *)puVar8);
                                          PlayerHitItemRequest::_ctor
                                                    (uVar12,(int)unaff_d10,uVar24,0,uVar11,0);
                                          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar16 = GameApp::GetInstance(0,0);
                                          if ((iVar16 != 0) &&
                                             (iVar16 = GameApp::GetNetworkManager(iVar16,0),
                                             iVar16 != 0)) goto LAB_000bf20e;
                                          goto LAB_000bf24c;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar19 = *(uint *)(iVar15 + 0xc);
                            puVar18 = (ulonglong *)((int)puVar18 + 0x2c);
                            uVar25 = uVar25 + 1;
                          } while( true );
                        }
                        iVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (iVar16,*(undefined4 *)PTR_DAT_0127d24c);
                        if ((iVar16 != 0) &&
                           (iVar17 = UnityEngine.Component::get_transform(iVar16,0), iVar17 != 0)) {
                          UnityEngine.Transform::Rotate(iVar17,0x42b40000,0,0,0);
                          if (*(int *)(iVar13 + 0x24) != 0) {
                            UnityEngine.Transform::get_position
                                      (&uStack_370,*(int *)(iVar13 + 0x24),0);
                            *(undefined4 *)(iVar16 + 0x18) = uStack_368;
                            *(undefined8 *)(iVar16 + 0x10) = uStack_370;
                            UnityEngine.RaycastHit::get_point(&uStack_37c,&uStack_20c,0);
                            *(undefined4 *)(iVar16 + 0x24) = uStack_374;
                            *(undefined8 *)(iVar16 + 0x1c) = uStack_37c;
                            goto LAB_000be9f0;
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
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar13 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar13 + 0x24) = 1;
  *(undefined4 *)(iVar13 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar13 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar13 + 0x74) = 0x42480000;
  uVar12 = func_0x00e919f4(uVar12);
  Timer::_ctor(uVar12,0);
  *(undefined4 *)(iVar13 + 0x78) = uVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar13);
  return;
}



// void LaserRifle__CreateTrajectory (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9ee8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LaserRifle::CreateTrajectory(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong *puVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  ulonglong *puVar22;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d10;
  undefined8 uVar27;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  undefined8 uStack_3c8;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  float afStack_388 [3];
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  float afStack_370 [3];
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined1 auStack_358 [12];
  undefined8 uStack_34c;
  undefined4 uStack_344;
  undefined8 uStack_340;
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
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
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
  undefined4 uStack_294;
  undefined4 uStack_290;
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
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [4];
  undefined4 uStack_20c;
  undefined4 auStack_208 [2];
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  ulonglong uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  ulonglong uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined1 auStack_118 [12];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [16];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [12];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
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
  
  if (cRam0141ca18 == '\0') {
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    cRam0141ca18 = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  Weapon::CreateTrajectory(param_1,0);
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar13 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar13 != 0)) {
    UnityEngine.Transform::get_forward(&uStack_44,iVar13,0);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(auStack_50,&uStack_2c,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar13 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (((*(int *)(param_1 + 0x40) != 0) &&
          (iVar14 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar14 != 0)) &&
         (UnityEngine.Transform::get_rotation(&uStack_60,iVar14,0), iVar13 != 0)) {
        UnityEngine.Transform::set_rotation(iVar13,uStack_60,uStack_5c,uStack_58);
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar13 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
          if (*(int *)(param_1 + 0x40) != 0) {
            uVar12 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
            if ((*(int *)(param_1 + 0x24) != 0) &&
               (iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
               iVar14 != 0)) {
              UnityEngine.Transform::get_right(&uStack_6c,iVar14,0);
              UnityEngine.Vector3::op_UnaryNegation(auStack_78,0,uStack_6c,uStack_68);
              UnityEngine.Quaternion::AngleAxis(&uStack_88,0,uVar12,auStack_78[0]);
              if ((*(int *)(param_1 + 0x24) != 0) &&
                 (iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                 iVar14 != 0)) {
                UnityEngine.Transform::get_rotation(auStack_98,iVar14,0);
                UnityEngine.Quaternion::op_Multiply(&uStack_a8,0,uStack_88,uStack_84);
                if (iVar13 != 0) {
                  UnityEngine.Transform::set_rotation(iVar13,uStack_a8,uStack_a4,uStack_a0);
                  if ((*(int *)(param_1 + 0x24) != 0) &&
                     (iVar13 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                     iVar13 != 0)) {
                    UnityEngine.Transform::get_forward(&uStack_b4,iVar13,0);
                    uStack_30 = uStack_ac;
                    uStack_38 = uStack_b4;
                    UnityEngine.Vector3::get_normalized(&uStack_c0,&uStack_38,0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      iVar14 = *(int *)(param_1 + 0x104);
                      iVar13 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                      if (iVar13 != 0) {
                        UnityEngine.Transform::get_position(&uStack_cc,iVar13,0);
                        UnityEngine.Vector3::op_Multiply(auStack_d8,0,uStack_c0,uStack_bc);
                        UnityEngine.Vector3::op_Addition(&uStack_e4,0,uStack_cc,uStack_c8);
                        UnityEngine.Quaternion::get_identity(auStack_f4,0,0);
                        if (((iVar14 != 0) &&
                            (iVar13 = ObjectPool::CreateObject(iVar14,uStack_e4,uStack_e0,uStack_dc)
                            , iVar13 != 0)) &&
                           (iVar14 = UnityEngine.GameObject::get_transform(iVar13,0), iVar14 != 0))
                        {
                          UnityEngine.Transform::Rotate(iVar14,0x43340000,0,0);
                          iVar14 = UnityEngine.Object::op_Equality(0,iVar13,0,0);
                          if (iVar14 == 0) {
                            iVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (iVar13,*(undefined4 *)PTR_DAT_0127d24c);
                            if ((iVar13 != 0) &&
                               (iVar14 = UnityEngine.Component::get_transform(iVar13,0), iVar14 != 0
                               )) {
                              UnityEngine.Transform::Rotate(iVar14,0x42b40000,0,0);
                              if (*(int *)(param_1 + 0x24) != 0) {
                                UnityEngine.Transform::get_position
                                          (&uStack_100,*(int *)(param_1 + 0x24),0);
                                *(undefined4 *)(iVar13 + 0x18) = uStack_f8;
                                *(undefined8 *)(iVar13 + 0x10) = uStack_100;
                                if (*(int *)(param_1 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_10c,*(int *)(param_1 + 0x24),0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_118,0,uStack_c0,uStack_bc);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_124,0,uStack_10c,uStack_108);
                                  *(undefined4 *)(iVar13 + 0x24) = uStack_11c;
                                  *(undefined8 *)(iVar13 + 0x1c) = uStack_124;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                          else {
LAB_000be256:
                            if ((*(int *)(param_1 + 0x2c) != 0) &&
                               (iVar13 = UnityEngine.GameObject::get_renderer
                                                   (*(int *)(param_1 + 0x2c),0), iVar13 != 0)) {
                              UnityEngine.Renderer::set_enabled(iVar13,1,0);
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
  iVar13 = func_0x00e899f0();
  if (cRam0141ca1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
    uVar12 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141ca1c = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_1bc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = CONCAT44(uStack_1d0,uStack_1d4);
  uStack_1cc = (ulonglong)uStack_1bc << 0x20;
  uStack_1b0 = 0;
  uStack_19c = 0;
  uStack_1e4 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_200 = 0;
  uStack_1a0 = 0;
  uStack_1dc = (ulonglong)uStack_1bc << 0x20;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  uStack_1f8 = 0;
  uStack_1c4 = uStack_1d4;
  uStack_1c0 = uStack_1d0;
  uStack_1ac = uStack_1bc;
  uStack_1a8 = uStack_1d4;
  uStack_1a4 = uStack_1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((iVar14 != 0) && (iVar14 = GameApp::GetUserState(iVar14,0), iVar14 != 0)) {
    UserState::UseEnegy(iVar14,*(undefined4 *)(iVar13 + 0xa4),0);
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar13 + 0x24),0,0);
    if (iVar14 == 1) {
      if ((*(int *)(iVar13 + 0x2c) == 0) ||
         (iVar14 = UnityEngine.GameObject::get_renderer(*(int *)(iVar13 + 0x2c),0), iVar14 == 0))
      goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(iVar14,1,0);
    }
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
              (iVar14,*(undefined4 *)PTR_DAT_0127d274);
    iVar15 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar15 != 0) {
      iVar16 = UnityEngine.Component::get_transform(iVar15,0);
      iVar17 = UnityEngine.Camera::get_mainCamera(0,0);
      if (iVar17 != 0) {
        iVar17 = UnityEngine.Component::GetComponent<GUILayer>
                           (iVar17,*(undefined4 *)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1b0 = 0;
        }
        else {
          _memset(&uStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (iVar17 != 0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_208,iVar17,0);
          uVar12 = UnityEngine.Screen::get_height(0,0);
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_210,iVar17,0);
          uVar27 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
          uStack_218 = 0;
          uStack_21c = 0;
          uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1,uStack_20c),2,0x20);
          uStack_214 = 0;
          UnityEngine.Vector3::_ctor(&uStack_21c,auStack_208[0],(int)uVar27,0x42480000,0);
          UnityEngine.Camera::ScreenToWorldPoint
                    (&uStack_228,iVar15,uStack_21c,uStack_218,uStack_214,0);
          if (iVar16 != 0) {
            UnityEngine.Transform::get_position(&uStack_234,iVar16,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_240,0,uStack_228,uStack_224,uStack_220,uStack_234,uStack_230,
                       uStack_22c,0);
            uStack_1e0 = uStack_238;
            uStack_1e8 = uStack_240;
            uStack_1e4 = uStack_23c;
            UnityEngine.Vector3::get_normalized(&uStack_24c,&uStack_1e8,0);
            UnityEngine.Transform::get_position(&uStack_258,iVar16,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_264,0,uStack_24c,uStack_248,uStack_244,0x3fe66666,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_270,0,uStack_258,uStack_254,uStack_250,uStack_264,uStack_260,
                       uStack_25c,0);
            UnityEngine.Ray::_ctor
                      (&uStack_1b0,uStack_270,uStack_26c,uStack_268,uStack_24c,uStack_248,uStack_244
                       ,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_1dc = uStack_1dc & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_1dc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position(&uStack_27c,iVar16,0);
            UnityEngine.Transform::get_position(&uStack_288,iVar16,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_294,0,uStack_228,uStack_224,uStack_220,uStack_288,uStack_284,
                       uStack_280,0);
            uStack_1ec = uStack_28c;
            uStack_1f4 = uStack_294;
            uStack_1f0 = uStack_290;
            UnityEngine.Vector3::get_normalized(&uStack_2a0,&uStack_1f4,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_2ac,0,uStack_2a0,uStack_29c,uStack_298,0x42a00000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_2b8,0,uStack_27c,uStack_278,uStack_274,uStack_2ac,uStack_2a8,
                       uStack_2a4,0);
            UnityEngine.RaycastHit::set_point(&uStack_1dc,uStack_2b8,uStack_2b4,uStack_2b0,0);
            uVar10 = uStack_19c;
            uVar9 = uStack_1a0;
            uVar26 = uStack_1a4;
            uVar24 = uStack_1a8;
            uVar25 = uStack_1ac;
            uVar12 = uStack_1b0;
            puVar4 = PTR_DAT_0127cc1c;
            iVar15 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c(iVar15,0,uStack_1ac);
              iVar15 = *(int *)puVar4;
            }
            iVar15 = *(int *)(iVar15 + 0x50);
            iVar15 = UnityEngine.Physics::RaycastAll
                               (0,uVar12,uVar25,uVar24,uVar26,uVar9,uVar10,0x447a0000,
                                1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar15 + 0x40) & 0x1f),0);
            if (iVar15 != 0) {
              if (*(int *)(iVar15 + 0xc) < 1) {
                UnityEngine.RaycastHit::get_point(&uStack_2d0,&uStack_1dc,0);
                *(undefined4 *)(iVar13 + 0x4c) = uStack_2c8;
                *(undefined4 *)(iVar13 + 0x44) = uStack_2d0;
                *(undefined4 *)(iVar13 + 0x48) = uStack_2cc;
              }
              else {
                UnityEngine.RaycastHit::get_point
                          (&uStack_2c4,*(int *)(iVar15 + 0xc) * 0x2c + iVar15 + 0x10 + -0x2c,0);
                *(undefined4 *)(iVar13 + 0x4c) = uStack_2bc;
                *(undefined8 *)(iVar13 + 0x44) = uStack_2c4;
                iVar16 = *(int *)(iVar15 + 0xc);
                if (iVar16 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar16 = *(int *)(iVar15 + 0xc);
                }
                iVar16 = iVar16 * 0x2c + iVar15 + 0x10;
                uStack_1dc = *(ulonglong *)(iVar16 + -0x2c);
                uStack_1d4 = *(undefined4 *)(iVar16 + -0x24);
                uStack_1d0 = *(undefined4 *)(iVar16 + -0x20);
                uStack_1b8 = *(undefined8 *)(iVar16 + -8);
                uStack_1cc = *(ulonglong *)(iVar16 + -0x1c);
                uStack_1bc = (uint)((ulonglong)*(undefined8 *)(iVar16 + -0x10) >> 0x20);
                uStack_1c4 = (undefined4)*(undefined8 *)(iVar16 + -0x14);
                uStack_1c0 = (undefined4)((ulonglong)*(undefined8 *)(iVar16 + -0x14) >> 0x20);
              }
              if (*(int *)(iVar13 + 0x24) != 0) {
                uVar26 = *(undefined4 *)(iVar13 + 0x44);
                uVar24 = *(undefined4 *)(iVar13 + 0x48);
                uVar12 = *(undefined4 *)(iVar13 + 0x4c);
                UnityEngine.Transform::get_position(&uStack_2dc,*(int *)(iVar13 + 0x24),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_2e8,0,uVar26,uVar24,uVar12,uStack_2dc,uStack_2d8,uStack_2d4,0);
                uStack_1f8 = uStack_2e0;
                uStack_200 = uStack_2e8;
                UnityEngine.Vector3::get_normalized(&uStack_2f4,&uStack_200,0);
                if (*(int *)(iVar13 + 0x24) != 0) {
                  UnityEngine.Transform::InverseTransformPoint
                            (auStack_300,*(int *)(iVar13 + 0x24),*(undefined4 *)(iVar13 + 0x44),
                             *(undefined4 *)(iVar13 + 0x48),*(undefined4 *)(iVar13 + 0x4c),0);
                  if (*(int *)(iVar13 + 0x24) != 0) {
                    iVar17 = *(int *)(iVar13 + 0x104);
                    iVar16 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                    if (iVar16 != 0) {
                      UnityEngine.Transform::get_position(&uStack_30c,iVar16,0);
                      UnityEngine.Vector3::op_Multiply
                                (&uStack_318,0,uStack_2f4,uStack_2f0,uStack_2ec,0x40000000,0);
                      UnityEngine.Vector3::op_Addition
                                (&uStack_324,0,uStack_30c,uStack_308,uStack_304,uStack_318,
                                 uStack_314,uStack_310,0);
                      UnityEngine.Quaternion::get_identity(&uStack_334,0,0);
                      if (((iVar17 != 0) &&
                          (iVar16 = ObjectPool::CreateObject
                                              (iVar17,uStack_324,uStack_320,uStack_31c,uStack_2f4,
                                               uStack_2f0,uStack_2ec,uStack_334,uStack_330,
                                               uStack_32c,uStack_328,0), iVar16 != 0)) &&
                         (iVar17 = UnityEngine.GameObject::get_transform(iVar16,0), iVar17 != 0)) {
                        UnityEngine.Transform::Rotate(iVar17,0x43340000,0,0,0);
                        iVar17 = UnityEngine.Object::op_Equality(0,iVar16,0,0);
                        if (iVar17 != 0) {
LAB_000be9f0:
                          puVar18 = (ulonglong *)(iVar15 + 0x10);
                          uVar25 = 0;
                          puVar22 = puVar18;
                          fVar21 = _UNK_000bed78;
                          while( true ) {
                            puVar8 = PTR_DAT_0127d374;
                            puVar7 = PTR_DAT_0127d268;
                            puVar6 = PTR_DAT_0127cf98;
                            puVar5 = PTR_DAT_0127cc34;
                            puVar2 = PTR_DAT_0127cac4;
                            puVar1 = PTR_DAT_0127ca9c;
                            uVar19 = *(uint *)(iVar15 + 0xc);
                            if ((int)uVar19 <= (int)uVar25) break;
                            if (uVar19 <= uVar25) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar16 = UnityEngine.RaycastHit::get_collider(puVar22,0);
                            if ((iVar16 == 0) ||
                               (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                               iVar16 == 0)) goto LAB_000bf24c;
                            iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                            iVar17 = *(int *)puVar4;
                            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar17 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar17 = *(int *)puVar4;
                            }
                            if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar22,0);
                              if (fVar20 < fVar21) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                fVar21 = (float)UnityEngine.RaycastHit::get_distance(puVar22,0);
                              }
                            }
                            else {
                              if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar16 = UnityEngine.RaycastHit::get_collider(puVar22,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                 iVar16 == 0)) goto LAB_000bf24c;
                              iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                              iVar17 = *(int *)puVar4;
                              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar17 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar17 = *(int *)puVar4;
                              }
                              if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar22 = (ulonglong *)((int)puVar22 + 0x2c);
                            uVar25 = uVar25 + 1;
                          }
                          uVar25 = 0;
                          do {
                            if ((int)uVar19 <= (int)uVar25) {
                              *(undefined1 *)(iVar13 + 8) = 0;
                              uVar12 = UnityEngine.Time::get_time(0,0);
                              *(undefined4 *)(iVar13 + 0xc) = uVar12;
                              Weapon::SetLastAttackTimeShared(iVar13,0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_358,0,0);
                            if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar18,0);
                            if (fVar20 <= fVar21) {
                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar16 = GameApp::GetInstance(0,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                              goto LAB_000bf24c;
                              iVar16 = GameMode::IsVSMode(iVar16,0);
                              if (iVar16 == 1) {
                                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar16 = GameApp::GetInstance(0,0);
                                if ((iVar16 == 0) ||
                                   (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                                goto LAB_000bf24c;
                                iVar16 = GameMode::IsTeamMode(iVar16,0);
                                if (iVar16 == 1) {
                                  if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                  if ((iVar16 == 0) ||
                                     (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                     iVar16 == 0)) goto LAB_000bf24c;
                                  iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                                  iVar17 = *(int *)puVar4;
                                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar17 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar17 = *(int *)puVar4;
                                  }
                                  if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
                                    if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                    if ((iVar16 == 0) ||
                                       (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                       iVar16 == 0)) goto LAB_000bf24c;
                                    uVar12 = UnityEngine.Object::get_name(iVar16,0);
                                    uVar12 = System.Int32::Parse(0,uVar12,0);
                                    if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_000bf24c;
                                    iVar16 = GameWorld::GetRemotePlayerByUserID
                                                       (*(int *)(iVar13 + 0x3c),uVar12,0);
                                    if ((iVar16 == 0) ||
                                       (iVar16 = Player::IsSameTeam(iVar16,*(undefined4 *)
                                                                            (iVar13 + 0x40),0),
                                       iVar16 != 0)) goto LAB_000beb4c;
                                  }
                                }
                              }
                              if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                              if ((iVar16 == 0) ||
                                 (iVar16 = UnityEngine.Component::get_gameObject(iVar16,0),
                                 iVar16 == 0)) goto LAB_000bf24c;
                              iVar16 = UnityEngine.GameObject::get_layer(iVar16,0);
                              iVar17 = *(int *)puVar4;
                              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar17 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar17 = *(int *)puVar4;
                              }
                              if (*(int *)(iVar13 + 0x24) == 0) goto LAB_000bf24c;
                              iVar23 = *(int *)(*(int *)(iVar17 + 0x50) + 0xc);
                              iVar17 = UnityEngine.Component::get_transform
                                                 (*(int *)(iVar13 + 0x24),0);
                              if (iVar16 == iVar23) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar16 = UnityEngine.RaycastHit::get_collider(puVar18,0);
                                if (((iVar16 == 0) ||
                                    (iVar16 = UnityEngine.Component::get_transform(iVar16,0),
                                    iVar16 == 0)) ||
                                   (UnityEngine.Transform::get_position(&uStack_364,iVar16,0),
                                   iVar17 == 0)) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_370,iVar17,uStack_364,uStack_360,uStack_35c,0);
                                fVar20 = afStack_370[0];
                              }
                              else {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                UnityEngine.RaycastHit::get_point(&uStack_37c,puVar18,0);
                                if (iVar17 == 0) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_388,iVar17,uStack_37c,uStack_378,uStack_374,0);
                                fVar20 = afStack_388[0];
                              }
                              if (fVar20 < 0.0) {
                                if (*(uint *)(iVar15 + 0xc) <= uVar25) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_1dc = *puVar18;
                                uStack_1d4 = (undefined4)puVar18[1];
                                uStack_1d0 = *(undefined4 *)((int)puVar18 + 0xc);
                                uStack_1cc = puVar18[2];
                                uStack_1b8 = *(undefined8 *)((int)puVar18 + 0x24);
                                uStack_1bc = (uint)((ulonglong)*(undefined8 *)((int)puVar18 + 0x1c)
                                                   >> 0x20);
                                uStack_1c4 = (undefined4)puVar18[3];
                                uStack_1c0 = (undefined4)(puVar18[3] >> 0x20);
                                uVar12 = UnityEngine.RaycastHit::get_collider(&uStack_1dc,0);
                                iVar16 = UnityEngine.Object::op_Inequality(0,uVar12,0,0);
                                if (iVar16 == 1) {
                                  iVar16 = *(int *)(iVar13 + 0x108);
                                  UnityEngine.RaycastHit::get_point(&uStack_394,&uStack_1dc,0);
                                  UnityEngine.Vector3::get_one(&uStack_3a0,0,0);
                                  UnityEngine.Quaternion::get_identity(&uStack_3b0,0,0);
                                  if (iVar16 == 0) goto LAB_000bf24c;
                                  ObjectPool::CreateObject
                                            (iVar16,uStack_394,uStack_390,uStack_38c,uStack_3a0,
                                             uStack_39c,uStack_398,uStack_3b0,uStack_3ac,uStack_3a8,
                                             uStack_3a4,0);
                                  uVar12 = UnityEngine.RaycastHit::get_collider(&uStack_1dc,0);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar16 = Enemy::GetEnemyByCollider(0,uVar12,0);
                                  if ((iVar16 == 0) ||
                                     (iVar17 = UnityEngine.Object::get_name(iVar16,0), iVar17 == 0))
                                  goto LAB_000bf24c;
                                  iVar17 = System.String::StartsWith(iVar17,*(undefined4 *)puVar6,0)
                                  ;
                                  if (iVar17 == 1) {
                                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar17 = GameApp::GetInstance(0,0);
                                    if (iVar17 == 0) goto LAB_000bf24c;
                                    iVar17 = GameApp::GetGameWorld(iVar17,0);
                                    uVar12 = UnityEngine.Object::get_name(iVar16,0);
                                    if ((iVar17 == 0) ||
                                       (iVar16 = GameWorld::GetEnemyByID(iVar17,uVar12,0),
                                       iVar16 == 0)) goto LAB_000bf24c;
                                    iVar17 = Enemy::GetState(iVar16,0);
                                    iVar23 = *(int *)puVar2;
                                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar23 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar23 = *(int *)puVar2;
                                    }
                                    if (iVar17 != *(int *)(*(int *)(iVar23 + 0x50) + 0x14)) {
                                      if (iVar14 == 0) goto LAB_000bf24c;
                                      func_0x00e97d5c(&uStack_198,8);
                                      iVar17 = (*(code *)*puStack_194)(uStack_198,iVar16);
                                      if (iVar17 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (iVar14,iVar16,*(undefined4 *)puVar7);
                                        iVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
                                        DamageProperty::_ctor(iVar17,0);
                                        UnityEngine.Ray::get_direction(&uStack_3bc,&uStack_1b0,0);
                                        UnityEngine.Vector3::op_Multiply
                                                  (&uStack_3c8,0,uStack_3bc,uStack_3b8,uStack_3b4,
                                                   0x40000000,0);
                                        if (iVar17 == 0) goto LAB_000bf24c;
                                        *(undefined4 *)(iVar17 + 0x10) = uStack_3c0;
                                        *(undefined8 *)(iVar17 + 8) = uStack_3c8;
                                        uVar27 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                    *(undefined4 *)(iVar13 + 0x80)),
                                                           0,0,3,0x20);
                                        *(int *)(iVar17 + 0x14) = (int)uVar27;
                                        iVar23 = UnityEngine.Random::Range((int)uVar27,0,0,100,0);
                                        *(bool *)(iVar17 + 0x28) = iVar23 < 0x28;
                                        UnityEngine.RaycastHit::get_point(&uStack_3d4,&uStack_1dc,0)
                                        ;
                                        *(undefined4 *)(iVar17 + 0x24) = uStack_3cc;
                                        *(undefined8 *)(iVar17 + 0x1c) = uStack_3d4;
                                        *(undefined1 *)(iVar17 + 0x29) = 1;
                                        *(undefined4 *)(iVar17 + 0x18) = 5;
                                        Enemy::HitEnemy(iVar16,iVar17,0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar17 = UnityEngine.GameObject::get_layer(iVar16,0);
                                    iVar23 = *(int *)puVar4;
                                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar23 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar23 = *(int *)puVar4;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar17 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar17 = GameApp::GetInstance(0,0);
                                      if ((iVar17 == 0) ||
                                         (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                      goto LAB_000bf24c;
                                      iVar17 = GameMode::IsVSMode(iVar17,0);
                                      if (iVar17 == 1) {
                                        uVar26 = *(undefined4 *)(iVar13 + 0x80);
                                        uVar24 = UnityEngine.Object::get_name(iVar16,0);
                                        uVar24 = System.Int32::Parse(0,uVar24,0);
                                        func_0x00e97d5c(&uStack_198,6,iVar13);
                                        uVar11 = (*(code *)*puStack_194)(uStack_198);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,uVar26),0,0,3,0x20);
                                        uVar12 = func_0x00e919f4(*(undefined4 *)puVar5);
                                        PlayerHitPlayerRequest::_ctor
                                                  (uVar12,(int)unaff_d10,uVar24,0,uVar11,0);
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar16 = GameApp::GetInstance(0,0);
                                        if (iVar16 == 0) goto LAB_000bf24c;
                                        iVar16 = GameApp::GetNetworkManager(iVar16,0);
                                        if (iVar16 == 0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(iVar16,uVar12,0);
                                      }
                                    }
                                    else {
                                      iVar17 = UnityEngine.GameObject::get_layer(iVar16,0);
                                      iVar23 = *(int *)puVar4;
                                      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar23 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar23 = *(int *)puVar4;
                                      }
                                      if (iVar17 == *(int *)(*(int *)(iVar23 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar17 = GameApp::GetInstance(0,0);
                                        if ((iVar17 == 0) ||
                                           (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                        goto LAB_000bf24c;
                                        iVar17 = GameMode::get_ModePlay(iVar17,0);
                                        if (iVar17 == 9) {
                                          uVar24 = UnityEngine.Object::get_name(iVar16,0);
                                          uVar24 = CMIGift::GetIdByName(0,uVar24,0);
                                          uVar26 = *(undefined4 *)(iVar13 + 0x80);
                                          func_0x00e97d5c(&uStack_198,6);
                                          uVar11 = (*(code *)*puStack_194)(uStack_198);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,uVar26),0,0,3,0x20);
                                          uVar12 = func_0x00e919f4(*(undefined4 *)puVar8);
                                          PlayerHitItemRequest::_ctor
                                                    (uVar12,(int)unaff_d10,uVar24,0,uVar11,0);
                                          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar16 = GameApp::GetInstance(0,0);
                                          if ((iVar16 != 0) &&
                                             (iVar16 = GameApp::GetNetworkManager(iVar16,0),
                                             iVar16 != 0)) goto LAB_000bf20e;
                                          goto LAB_000bf24c;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar19 = *(uint *)(iVar15 + 0xc);
                            puVar18 = (ulonglong *)((int)puVar18 + 0x2c);
                            uVar25 = uVar25 + 1;
                          } while( true );
                        }
                        iVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (iVar16,*(undefined4 *)PTR_DAT_0127d24c);
                        if ((iVar16 != 0) &&
                           (iVar17 = UnityEngine.Component::get_transform(iVar16,0), iVar17 != 0)) {
                          UnityEngine.Transform::Rotate(iVar17,0x42b40000,0,0,0);
                          if (*(int *)(iVar13 + 0x24) != 0) {
                            UnityEngine.Transform::get_position
                                      (&uStack_340,*(int *)(iVar13 + 0x24),0);
                            *(undefined4 *)(iVar16 + 0x18) = uStack_338;
                            *(undefined8 *)(iVar16 + 0x10) = uStack_340;
                            UnityEngine.RaycastHit::get_point(&uStack_34c,&uStack_1dc,0);
                            *(undefined4 *)(iVar16 + 0x24) = uStack_344;
                            *(undefined8 *)(iVar16 + 0x1c) = uStack_34c;
                            goto LAB_000be9f0;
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
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar13 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar13 + 0x24) = 1;
  *(undefined4 *)(iVar13 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar13 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar13 + 0x74) = 0x42480000;
  uVar12 = func_0x00e919f4(uVar12);
  Timer::_ctor(uVar12,0);
  *(undefined4 *)(iVar13 + 0x78) = uVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar13);
  return;
}



// void LaserRifle__Attack (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xba278

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LaserRifle::Attack(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong *puVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  ulonglong *puVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d10;
  undefined8 uVar26;
  undefined8 uStack_284;
  undefined4 uStack_27c;
  undefined8 uStack_278;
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
  float afStack_238 [3];
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  float afStack_220 [3];
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [12];
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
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
  undefined1 auStack_1b0 [12];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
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
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 auStack_b8 [2];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  ulonglong uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  ulonglong uStack_7c;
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
  
  if (cRam0141ca1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
    uVar12 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141ca1c = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_6c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = CONCAT44(uStack_80,uStack_84);
  uStack_7c = (ulonglong)uStack_6c << 0x20;
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_50 = 0;
  uStack_8c = (ulonglong)uStack_6c << 0x20;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  uStack_74 = uStack_84;
  uStack_70 = uStack_80;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_84;
  uStack_54 = uStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if ((iVar13 != 0) && (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 != 0)) {
    UserState::UseEnegy(iVar13,*(undefined4 *)(param_1 + 0xa4),0);
    iVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar13 == 1) {
      if ((*(int *)(param_1 + 0x2c) == 0) ||
         (iVar13 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar13 == 0))
      goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(iVar13,1,0);
    }
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
              (iVar13,*(undefined4 *)PTR_DAT_0127d274);
    iVar14 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar14 != 0) {
      iVar15 = UnityEngine.Component::get_transform(iVar14,0);
      iVar16 = UnityEngine.Camera::get_mainCamera(0,0);
      if (iVar16 != 0) {
        iVar16 = UnityEngine.Component::GetComponent<GUILayer>
                           (iVar16,*(undefined4 *)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_60 = 0;
        }
        else {
          _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (iVar16 != 0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_b8,iVar16,0);
          uVar12 = UnityEngine.Screen::get_height(0,0);
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c0,iVar16,0);
          uVar26 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
          uStack_c8 = 0;
          uStack_cc = 0;
          uVar26 = FloatVectorSub(uVar26,CONCAT44(extraout_s1,uStack_bc),2,0x20);
          uStack_c4 = 0;
          UnityEngine.Vector3::_ctor(&uStack_cc,auStack_b8[0],(int)uVar26,0x42480000,0);
          UnityEngine.Camera::ScreenToWorldPoint(&uStack_d8,iVar14,uStack_cc,uStack_c8,uStack_c4,0);
          if (iVar15 != 0) {
            UnityEngine.Transform::get_position(&uStack_e4,iVar15,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_f0,0,uStack_d8,uStack_d4,uStack_d0,uStack_e4,uStack_e0,uStack_dc,0);
            uStack_90 = uStack_e8;
            uStack_98 = uStack_f0;
            uStack_94 = uStack_ec;
            UnityEngine.Vector3::get_normalized(&uStack_fc,&uStack_98,0);
            UnityEngine.Transform::get_position(&uStack_108,iVar15,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_114,0,uStack_fc,uStack_f8,uStack_f4,0x3fe66666,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_120,0,uStack_108,uStack_104,uStack_100,uStack_114,uStack_110,
                       uStack_10c,0);
            UnityEngine.Ray::_ctor
                      (&uStack_60,uStack_120,uStack_11c,uStack_118,uStack_fc,uStack_f8,uStack_f4,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_8c = uStack_8c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position(&uStack_12c,iVar15,0);
            UnityEngine.Transform::get_position(&uStack_138,iVar15,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_144,0,uStack_d8,uStack_d4,uStack_d0,uStack_138,uStack_134,uStack_130,
                       0);
            uStack_9c = uStack_13c;
            uStack_a4 = uStack_144;
            uStack_a0 = uStack_140;
            UnityEngine.Vector3::get_normalized(&uStack_150,&uStack_a4,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_15c,0,uStack_150,uStack_14c,uStack_148,0x42a00000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_168,0,uStack_12c,uStack_128,uStack_124,uStack_15c,uStack_158,
                       uStack_154,0);
            UnityEngine.RaycastHit::set_point(&uStack_8c,uStack_168,uStack_164,uStack_160,0);
            uVar10 = uStack_4c;
            uVar9 = uStack_50;
            uVar25 = uStack_54;
            uVar23 = uStack_58;
            uVar24 = uStack_5c;
            uVar12 = uStack_60;
            puVar4 = PTR_DAT_0127cc1c;
            iVar14 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c(iVar14,0,uStack_5c);
              iVar14 = *(int *)puVar4;
            }
            iVar14 = *(int *)(iVar14 + 0x50);
            iVar14 = UnityEngine.Physics::RaycastAll
                               (0,uVar12,uVar24,uVar23,uVar25,uVar9,uVar10,0x447a0000,
                                1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar14 + 0x40) & 0x1f),0);
            if (iVar14 != 0) {
              if (*(int *)(iVar14 + 0xc) < 1) {
                UnityEngine.RaycastHit::get_point(&uStack_180,&uStack_8c,0);
                *(undefined4 *)(param_1 + 0x4c) = uStack_178;
                *(undefined4 *)(param_1 + 0x44) = uStack_180;
                *(undefined4 *)(param_1 + 0x48) = uStack_17c;
              }
              else {
                UnityEngine.RaycastHit::get_point
                          (&uStack_174,*(int *)(iVar14 + 0xc) * 0x2c + iVar14 + 0x10 + -0x2c,0);
                *(undefined4 *)(param_1 + 0x4c) = uStack_16c;
                *(undefined8 *)(param_1 + 0x44) = uStack_174;
                iVar15 = *(int *)(iVar14 + 0xc);
                if (iVar15 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar15 = *(int *)(iVar14 + 0xc);
                }
                iVar15 = iVar15 * 0x2c + iVar14 + 0x10;
                uStack_8c = *(ulonglong *)(iVar15 + -0x2c);
                uStack_84 = *(undefined4 *)(iVar15 + -0x24);
                uStack_80 = *(undefined4 *)(iVar15 + -0x20);
                uStack_68 = *(undefined8 *)(iVar15 + -8);
                uStack_7c = *(ulonglong *)(iVar15 + -0x1c);
                uStack_6c = (uint)((ulonglong)*(undefined8 *)(iVar15 + -0x10) >> 0x20);
                uStack_74 = (undefined4)*(undefined8 *)(iVar15 + -0x14);
                uStack_70 = (undefined4)((ulonglong)*(undefined8 *)(iVar15 + -0x14) >> 0x20);
              }
              if (*(int *)(param_1 + 0x24) != 0) {
                uVar25 = *(undefined4 *)(param_1 + 0x44);
                uVar23 = *(undefined4 *)(param_1 + 0x48);
                uVar12 = *(undefined4 *)(param_1 + 0x4c);
                UnityEngine.Transform::get_position(&uStack_18c,*(int *)(param_1 + 0x24),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_198,0,uVar25,uVar23,uVar12,uStack_18c,uStack_188,uStack_184,0);
                uStack_a8 = uStack_190;
                uStack_b0 = uStack_198;
                UnityEngine.Vector3::get_normalized(&uStack_1a4,&uStack_b0,0);
                if (*(int *)(param_1 + 0x24) != 0) {
                  UnityEngine.Transform::InverseTransformPoint
                            (auStack_1b0,*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x44),
                             *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),0);
                  if (*(int *)(param_1 + 0x24) != 0) {
                    iVar16 = *(int *)(param_1 + 0x104);
                    iVar15 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                    if (iVar15 != 0) {
                      UnityEngine.Transform::get_position(&uStack_1bc,iVar15,0);
                      UnityEngine.Vector3::op_Multiply
                                (&uStack_1c8,0,uStack_1a4,uStack_1a0,uStack_19c,0x40000000,0);
                      UnityEngine.Vector3::op_Addition
                                (&uStack_1d4,0,uStack_1bc,uStack_1b8,uStack_1b4,uStack_1c8,
                                 uStack_1c4,uStack_1c0,0);
                      UnityEngine.Quaternion::get_identity(&uStack_1e4,0,0);
                      if (((iVar16 != 0) &&
                          (iVar15 = ObjectPool::CreateObject
                                              (iVar16,uStack_1d4,uStack_1d0,uStack_1cc,uStack_1a4,
                                               uStack_1a0,uStack_19c,uStack_1e4,uStack_1e0,
                                               uStack_1dc,uStack_1d8,0), iVar15 != 0)) &&
                         (iVar16 = UnityEngine.GameObject::get_transform(iVar15,0), iVar16 != 0)) {
                        UnityEngine.Transform::Rotate(iVar16,0x43340000,0,0,0);
                        iVar16 = UnityEngine.Object::op_Equality(0,iVar15,0,0);
                        if (iVar16 != 0) {
LAB_000be9f0:
                          puVar17 = (ulonglong *)(iVar14 + 0x10);
                          uVar24 = 0;
                          puVar21 = puVar17;
                          fVar20 = _UNK_000bed78;
                          while( true ) {
                            puVar8 = PTR_DAT_0127d374;
                            puVar7 = PTR_DAT_0127d268;
                            puVar6 = PTR_DAT_0127cf98;
                            puVar5 = PTR_DAT_0127cc34;
                            puVar2 = PTR_DAT_0127cac4;
                            puVar1 = PTR_DAT_0127ca9c;
                            uVar18 = *(uint *)(iVar14 + 0xc);
                            if ((int)uVar18 <= (int)uVar24) break;
                            if (uVar18 <= uVar24) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar15 = UnityEngine.RaycastHit::get_collider(puVar21,0);
                            if ((iVar15 == 0) ||
                               (iVar15 = UnityEngine.Component::get_gameObject(iVar15,0),
                               iVar15 == 0)) goto LAB_000bf24c;
                            iVar15 = UnityEngine.GameObject::get_layer(iVar15,0);
                            iVar16 = *(int *)puVar4;
                            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar16 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar16 = *(int *)puVar4;
                            }
                            if (iVar15 == *(int *)(*(int *)(iVar16 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              fVar19 = (float)UnityEngine.RaycastHit::get_distance(puVar21,0);
                              if (fVar19 < fVar20) {
                                if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar21,0);
                              }
                            }
                            else {
                              if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar15 = UnityEngine.RaycastHit::get_collider(puVar21,0);
                              if ((iVar15 == 0) ||
                                 (iVar15 = UnityEngine.Component::get_gameObject(iVar15,0),
                                 iVar15 == 0)) goto LAB_000bf24c;
                              iVar15 = UnityEngine.GameObject::get_layer(iVar15,0);
                              iVar16 = *(int *)puVar4;
                              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar16 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar16 = *(int *)puVar4;
                              }
                              if (iVar15 == *(int *)(*(int *)(iVar16 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar21 = (ulonglong *)((int)puVar21 + 0x2c);
                            uVar24 = uVar24 + 1;
                          }
                          uVar24 = 0;
                          do {
                            if ((int)uVar18 <= (int)uVar24) {
                              *(undefined1 *)(param_1 + 8) = 0;
                              uVar12 = UnityEngine.Time::get_time(0,0);
                              *(undefined4 *)(param_1 + 0xc) = uVar12;
                              Weapon::SetLastAttackTimeShared(param_1,0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_208,0,0);
                            if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            fVar19 = (float)UnityEngine.RaycastHit::get_distance(puVar17,0);
                            if (fVar19 <= fVar20) {
                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar15 = GameApp::GetInstance(0,0);
                              if ((iVar15 == 0) ||
                                 (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0))
                              goto LAB_000bf24c;
                              iVar15 = GameMode::IsVSMode(iVar15,0);
                              if (iVar15 == 1) {
                                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar15 = GameApp::GetInstance(0,0);
                                if ((iVar15 == 0) ||
                                   (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0))
                                goto LAB_000bf24c;
                                iVar15 = GameMode::IsTeamMode(iVar15,0);
                                if (iVar15 == 1) {
                                  if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar15 = UnityEngine.RaycastHit::get_collider(puVar17,0);
                                  if ((iVar15 == 0) ||
                                     (iVar15 = UnityEngine.Component::get_gameObject(iVar15,0),
                                     iVar15 == 0)) goto LAB_000bf24c;
                                  iVar15 = UnityEngine.GameObject::get_layer(iVar15,0);
                                  iVar16 = *(int *)puVar4;
                                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar16 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar16 = *(int *)puVar4;
                                  }
                                  if (iVar15 == *(int *)(*(int *)(iVar16 + 0x50) + 0x24)) {
                                    if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar15 = UnityEngine.RaycastHit::get_collider(puVar17,0);
                                    if ((iVar15 == 0) ||
                                       (iVar15 = UnityEngine.Component::get_gameObject(iVar15,0),
                                       iVar15 == 0)) goto LAB_000bf24c;
                                    uVar12 = UnityEngine.Object::get_name(iVar15,0);
                                    uVar12 = System.Int32::Parse(0,uVar12,0);
                                    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000bf24c;
                                    iVar15 = GameWorld::GetRemotePlayerByUserID
                                                       (*(int *)(param_1 + 0x3c),uVar12,0);
                                    if ((iVar15 == 0) ||
                                       (iVar15 = Player::IsSameTeam(iVar15,*(undefined4 *)
                                                                            (param_1 + 0x40),0),
                                       iVar15 != 0)) goto LAB_000beb4c;
                                  }
                                }
                              }
                              if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar15 = UnityEngine.RaycastHit::get_collider(puVar17,0);
                              if ((iVar15 == 0) ||
                                 (iVar15 = UnityEngine.Component::get_gameObject(iVar15,0),
                                 iVar15 == 0)) goto LAB_000bf24c;
                              iVar15 = UnityEngine.GameObject::get_layer(iVar15,0);
                              iVar16 = *(int *)puVar4;
                              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar16 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar16 = *(int *)puVar4;
                              }
                              if (*(int *)(param_1 + 0x24) == 0) goto LAB_000bf24c;
                              iVar22 = *(int *)(*(int *)(iVar16 + 0x50) + 0xc);
                              iVar16 = UnityEngine.Component::get_transform
                                                 (*(int *)(param_1 + 0x24),0);
                              if (iVar15 == iVar22) {
                                if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar15 = UnityEngine.RaycastHit::get_collider(puVar17,0);
                                if (((iVar15 == 0) ||
                                    (iVar15 = UnityEngine.Component::get_transform(iVar15,0),
                                    iVar15 == 0)) ||
                                   (UnityEngine.Transform::get_position(&uStack_214,iVar15,0),
                                   iVar16 == 0)) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_220,iVar16,uStack_214,uStack_210,uStack_20c,0);
                                fVar19 = afStack_220[0];
                              }
                              else {
                                if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                UnityEngine.RaycastHit::get_point(&uStack_22c,puVar17,0);
                                if (iVar16 == 0) goto LAB_000bf24c;
                                UnityEngine.Transform::InverseTransformPoint
                                          (afStack_238,iVar16,uStack_22c,uStack_228,uStack_224,0);
                                fVar19 = afStack_238[0];
                              }
                              if (fVar19 < 0.0) {
                                if (*(uint *)(iVar14 + 0xc) <= uVar24) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_8c = *puVar17;
                                uStack_84 = (undefined4)puVar17[1];
                                uStack_80 = *(undefined4 *)((int)puVar17 + 0xc);
                                uStack_7c = puVar17[2];
                                uStack_68 = *(undefined8 *)((int)puVar17 + 0x24);
                                uStack_6c = (uint)((ulonglong)*(undefined8 *)((int)puVar17 + 0x1c)
                                                  >> 0x20);
                                uStack_74 = (undefined4)puVar17[3];
                                uStack_70 = (undefined4)(puVar17[3] >> 0x20);
                                uVar12 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
                                iVar15 = UnityEngine.Object::op_Inequality(0,uVar12,0,0);
                                if (iVar15 == 1) {
                                  iVar15 = *(int *)(param_1 + 0x108);
                                  UnityEngine.RaycastHit::get_point(&uStack_244,&uStack_8c,0);
                                  UnityEngine.Vector3::get_one(&uStack_250,0,0);
                                  UnityEngine.Quaternion::get_identity(&uStack_260,0,0);
                                  if (iVar15 == 0) goto LAB_000bf24c;
                                  ObjectPool::CreateObject
                                            (iVar15,uStack_244,uStack_240,uStack_23c,uStack_250,
                                             uStack_24c,uStack_248,uStack_260,uStack_25c,uStack_258,
                                             uStack_254,0);
                                  uVar12 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar15 = Enemy::GetEnemyByCollider(0,uVar12,0);
                                  if ((iVar15 == 0) ||
                                     (iVar16 = UnityEngine.Object::get_name(iVar15,0), iVar16 == 0))
                                  goto LAB_000bf24c;
                                  iVar16 = System.String::StartsWith(iVar16,*(undefined4 *)puVar6,0)
                                  ;
                                  if (iVar16 == 1) {
                                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar16 = GameApp::GetInstance(0,0);
                                    if (iVar16 == 0) goto LAB_000bf24c;
                                    iVar16 = GameApp::GetGameWorld(iVar16,0);
                                    uVar12 = UnityEngine.Object::get_name(iVar15,0);
                                    if ((iVar16 == 0) ||
                                       (iVar15 = GameWorld::GetEnemyByID(iVar16,uVar12,0),
                                       iVar15 == 0)) goto LAB_000bf24c;
                                    iVar16 = Enemy::GetState(iVar15,0);
                                    iVar22 = *(int *)puVar2;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar2;
                                    }
                                    if (iVar16 != *(int *)(*(int *)(iVar22 + 0x50) + 0x14)) {
                                      if (iVar13 == 0) goto LAB_000bf24c;
                                      func_0x00e97d5c(&uStack_48,8);
                                      iVar16 = (*(code *)*puStack_44)(uStack_48,iVar15);
                                      if (iVar16 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (iVar13,iVar15,*(undefined4 *)puVar7);
                                        iVar16 = func_0x00e919f4(*(undefined4 *)puVar1);
                                        DamageProperty::_ctor(iVar16,0);
                                        UnityEngine.Ray::get_direction(&uStack_26c,&uStack_60,0);
                                        UnityEngine.Vector3::op_Multiply
                                                  (&uStack_278,0,uStack_26c,uStack_268,uStack_264,
                                                   0x40000000,0);
                                        if (iVar16 == 0) goto LAB_000bf24c;
                                        *(undefined4 *)(iVar16 + 0x10) = uStack_270;
                                        *(undefined8 *)(iVar16 + 8) = uStack_278;
                                        uVar26 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                    *(undefined4 *)(param_1 + 0x80))
                                                           ,0,0,3,0x20);
                                        *(int *)(iVar16 + 0x14) = (int)uVar26;
                                        iVar22 = UnityEngine.Random::Range((int)uVar26,0,0,100,0);
                                        *(bool *)(iVar16 + 0x28) = iVar22 < 0x28;
                                        UnityEngine.RaycastHit::get_point(&uStack_284,&uStack_8c,0);
                                        *(undefined4 *)(iVar16 + 0x24) = uStack_27c;
                                        *(undefined8 *)(iVar16 + 0x1c) = uStack_284;
                                        *(undefined1 *)(iVar16 + 0x29) = 1;
                                        *(undefined4 *)(iVar16 + 0x18) = 5;
                                        Enemy::HitEnemy(iVar15,iVar16,0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar16 = UnityEngine.GameObject::get_layer(iVar15,0);
                                    iVar22 = *(int *)puVar4;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar4;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar16 == *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar16 = GameApp::GetInstance(0,0);
                                      if ((iVar16 == 0) ||
                                         (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                                      goto LAB_000bf24c;
                                      iVar16 = GameMode::IsVSMode(iVar16,0);
                                      if (iVar16 == 1) {
                                        uVar25 = *(undefined4 *)(param_1 + 0x80);
                                        uVar23 = UnityEngine.Object::get_name(iVar15,0);
                                        uVar23 = System.Int32::Parse(0,uVar23,0);
                                        func_0x00e97d5c(&uStack_48,6,param_1);
                                        uVar11 = (*(code *)*puStack_44)(uStack_48);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,uVar25),0,0,3,0x20);
                                        uVar12 = func_0x00e919f4(*(undefined4 *)puVar5);
                                        PlayerHitPlayerRequest::_ctor
                                                  (uVar12,(int)unaff_d10,uVar23,0,uVar11,0);
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar15 = GameApp::GetInstance(0,0);
                                        if (iVar15 == 0) goto LAB_000bf24c;
                                        iVar15 = GameApp::GetNetworkManager(iVar15,0);
                                        if (iVar15 == 0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(iVar15,uVar12,0);
                                      }
                                    }
                                    else {
                                      iVar16 = UnityEngine.GameObject::get_layer(iVar15,0);
                                      iVar22 = *(int *)puVar4;
                                      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar22 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar22 = *(int *)puVar4;
                                      }
                                      if (iVar16 == *(int *)(*(int *)(iVar22 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar16 = GameApp::GetInstance(0,0);
                                        if ((iVar16 == 0) ||
                                           (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                                        goto LAB_000bf24c;
                                        iVar16 = GameMode::get_ModePlay(iVar16,0);
                                        if (iVar16 == 9) {
                                          uVar23 = UnityEngine.Object::get_name(iVar15,0);
                                          uVar23 = CMIGift::GetIdByName(0,uVar23,0);
                                          uVar25 = *(undefined4 *)(param_1 + 0x80);
                                          func_0x00e97d5c(&uStack_48,6);
                                          uVar11 = (*(code *)*puStack_44)(uStack_48);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,uVar25),0,0,3,0x20);
                                          uVar12 = func_0x00e919f4(*(undefined4 *)puVar8);
                                          PlayerHitItemRequest::_ctor
                                                    (uVar12,(int)unaff_d10,uVar23,0,uVar11,0);
                                          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar15 = GameApp::GetInstance(0,0);
                                          if ((iVar15 != 0) &&
                                             (iVar15 = GameApp::GetNetworkManager(iVar15,0),
                                             iVar15 != 0)) goto LAB_000bf20e;
                                          goto LAB_000bf24c;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar18 = *(uint *)(iVar14 + 0xc);
                            puVar17 = (ulonglong *)((int)puVar17 + 0x2c);
                            uVar24 = uVar24 + 1;
                          } while( true );
                        }
                        iVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (iVar15,*(undefined4 *)PTR_DAT_0127d24c);
                        if ((iVar15 != 0) &&
                           (iVar16 = UnityEngine.Component::get_transform(iVar15,0), iVar16 != 0)) {
                          UnityEngine.Transform::Rotate(iVar16,0x42b40000,0,0,0);
                          if (*(int *)(param_1 + 0x24) != 0) {
                            UnityEngine.Transform::get_position
                                      (&uStack_1f0,*(int *)(param_1 + 0x24),0);
                            *(undefined4 *)(iVar15 + 0x18) = uStack_1e8;
                            *(undefined8 *)(iVar15 + 0x10) = uStack_1f0;
                            UnityEngine.RaycastHit::get_point(&uStack_1fc,&uStack_8c,0);
                            *(undefined4 *)(iVar15 + 0x24) = uStack_1f4;
                            *(undefined8 *)(iVar15 + 0x1c) = uStack_1fc;
                            goto LAB_000be9f0;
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
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar13 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar13 + 0x24) = 1;
  *(undefined4 *)(iVar13 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar13 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar13 + 0x74) = 0x42480000;
  uVar12 = func_0x00e919f4(uVar12);
  Timer::_ctor(uVar12,0);
  *(undefined4 *)(iVar13 + 0x78) = uVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar13);
  return;
}



