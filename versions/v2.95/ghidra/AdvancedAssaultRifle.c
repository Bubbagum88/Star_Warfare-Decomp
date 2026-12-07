// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedAssaultRifle___ctor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f908

int AdvancedAssaultRifle::_ctor(int param_1)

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



// int32_t AdvancedAssaultRifle__GetWeaponType (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f910

undefined4 AdvancedAssaultRifle::GetWeaponType(void)

{
  return 0x17;
}



// System_String_o* AdvancedAssaultRifle__GetAnimationSuffix (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f914

undefined4 AdvancedAssaultRifle::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c87c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141c87c = 1;
  return uVar1;
}



// System_String_o* AdvancedAssaultRifle__GetAnimationSuffixAlter (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f954

undefined4 AdvancedAssaultRifle::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c880 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127cdb8;
  }
  uVar1 = func_0x00e8f1d0(0xbe);
  *(undefined4 *)PTR_DAT_0127cdb8 = uVar1;
  cRam0141c880 = 1;
  return uVar1;
}



// void AdvancedAssaultRifle__Init (AdvancedAssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x9f994

/* WARNING: Possible PIC construction at 0x000a3bae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000a3bb2) */
/* WARNING: Removing unreachable block (ram,0x000a3bb8) */
/* WARNING: Removing unreachable block (ram,0x000a3bc0) */
/* WARNING: Removing unreachable block (ram,0x000a3bd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AdvancedAssaultRifle::Init(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_100 [4];
  int iStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  undefined1 **ppuStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_64;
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
  undefined1 auStack_28 [8];
  
  if (cRam0141c884 == '\0') {
    uVar3 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f9);
    *(undefined4 *)PTR_DAT_0127d438 = uVar3;
    cRam0141c884 = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  puVar2 = PTR_DAT_0127d364;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d428,0);
  piVar6 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar4;
  }
  if (*(int *)(param_1 + 0x104) == 0) {
LAB_000a3bf6:
    uVar3 = 0xa3bfb;
    uVar7 = func_0x00e899f0();
  }
  else {
    uStack_5c = 0x3f4ccccd;
    uStack_58 = 0;
    ObjectPool::Init(*(int *)(param_1 + 0x104),*(undefined4 *)PTR_DAT_0127d42c,piVar6,8);
    uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
    ObjectPool::_ctor(uVar3,0);
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d430,0);
    piVar6 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar4;
    }
    if (*(int *)(param_1 + 0x108) == 0) goto LAB_000a3bf6;
    uStack_5c = 0x3e6147ae;
    uStack_58 = 0;
    ObjectPool::Init(*(int *)(param_1 + 0x108),*(undefined4 *)PTR_DAT_0127d434,piVar6,3);
    uVar3 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d438,0);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000a3bf6;
    UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
    uStack_5c = uStack_2c;
    uStack_58 = uStack_44;
    uStack_54 = uStack_40;
    uStack_50 = uStack_3c;
    uStack_4c = uStack_38;
    uStack_48 = 0;
    uVar3 = UnityEngine.Object::Instantiate(0,uVar3,uStack_34,uStack_30);
    uVar7 = CONCAT44(*(undefined4 *)PTR_DAT_0127c750,uVar3);
    uVar3 = 0xa3bb3;
  }
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  ppuStack_d4 = &puStack_64;
  puStack_cc = auStack_100;
  iStack_d8 = _DAT_000a3d24 + 0xa3c2e;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (_DAT_000a3d28 | 1) + 0xa3c42;
  puStack_64 = auStack_28 + 0x20;
  uStack_60 = uVar3;
  func_0x00e0bfbc(auStack_f4);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == iVar5) goto LAB_000a3c8a;
    uStack_f0 = 0xffffffff;
    func_0x00e89e94(&iStack_fc,*(undefined4 *)(*piVar6 + 0x18),iVar5);
    uStack_f0 = 1;
    func_0x00e89b0c(iStack_fc);
    uStack_f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_fc + -0xc),auStack_f8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_000a3c8a:
  func_0x00e0bfa4(auStack_f4);
  return piVar6;
}



// void AdvancedAssaultRifle__DamageBoothByArmor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fd2c

undefined4 AdvancedAssaultRifle::DamageBoothByArmor(int param_1)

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
      uVar2 = PlayerSkill::GetSkill(iVar1,0xd,0);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(unaff_d8,uVar4,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar4;
      return uVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor
                    ((int)uVar4,iVar1,0,extraout_r3,unaff_d8,param_1,auStackY_a8 + 0xa0,0xa3d77);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar3 = PlayerSkill::GetSkill(iVar1,0xd,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
  return (int)uVar4;
}



// float AdvancedAssaultRifle__GetDamageAfterBoothByArmor (AdvancedAssaultRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x9fd78

undefined4 AdvancedAssaultRifle::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0xd,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void AdvancedAssaultRifle__Loop (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9fdb8

void AdvancedAssaultRifle::Loop(void)

{
  return;
}



// void AdvancedAssaultRifle__AutoDestructEffect (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fdbc

void AdvancedAssaultRifle::AutoDestructEffect(int param_1)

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



// void AdvancedAssaultRifle__StopFire (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fde4

void AdvancedAssaultRifle::StopFire(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar1 == 1) {
    if ((*(int *)(param_1 + 0x2c) == 0) ||
       (iVar1 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar1 == 0)) {
      iVar1 = func_0x00e899f0();
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x28),0,0);
      if (iVar3 == 1) {
        iVar3 = *(int *)(iVar1 + 0xd8);
        if (iVar3 == 0) {
LAB_000d439e:
          func_0x00e899f0();
        }
        else {
          for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
            if (*(uint *)(iVar3 + 0xc) <= uVar2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
            if (iVar4 == 0) goto LAB_000d439e;
            UnityEngine.Renderer::set_enabled(iVar4,0,0);
          }
        }
      }
      func_0x00e97d5c(&uStack_2c,5,iVar1);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
    UnityEngine.Renderer::set_enabled(iVar1,0,0);
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x104),0);
  }
  uVar2 = *(uint *)(param_1 + 0x108);
  if (uVar2 == 0) {
    return;
  }
  uVar6 = (ulonglong)uVar2;
  if (*(int *)(uVar2 + 8) != 0) {
    iVar1 = 0;
    do {
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x14);
      uVar6 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4);
      if ((int)uVar6 <= iVar1) {
        return;
      }
      if (*(int *)(uVar2 + 8) == 0) break;
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
      uVar5 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar1);
      uVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
      if ((int)uVar6 != 0) {
        if (*(int *)(uVar2 + 8) == 0) break;
        func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
        uVar7 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar1);
        uVar6 = uVar7 & 0xffffffff00000000;
        if ((int)uVar7 == 0) break;
        uVar6 = UnityEngine.GameObject::get_active((int)uVar7,0);
        if ((int)uVar6 == 1) {
          if (*(int *)(uVar2 + 8) == 0) break;
          func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
          uVar7 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar1);
          uVar6 = uVar7 & 0xffffffff00000000;
          if ((int)uVar7 == 0) break;
          uVar6 = UnityEngine.GameObject::SetActiveRecursively((int)uVar7,0,0);
        }
      }
      iVar1 = iVar1 + 1;
    } while (*(int *)(uVar2 + 8) != 0);
  }
  func_0x00e899f0((int)uVar6,(int)(uVar6 >> 0x20));
  return;
}



// void AdvancedAssaultRifle__GunOff (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fe34

void AdvancedAssaultRifle::GunOff(int param_1)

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



// void AdvancedAssaultRifle__PlaySound (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fe3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedAssaultRifle::PlaySound(int param_1)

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
  float fVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 unaff_r6;
  uint uVar14;
  undefined4 uVar15;
  undefined4 unaff_r8;
  undefined4 *puVar16;
  int iVar17;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar18;
  undefined8 uVar19;
  undefined8 uStack_428;
  undefined4 uStack_420;
  undefined8 uStack_41c;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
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
  undefined4 uStack_3e0;
  undefined8 uStack_3dc;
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
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined1 auStack_390 [12];
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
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
  float afStack_330 [3];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  float afStack_318 [3];
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [12];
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
  undefined1 auStack_24c [4];
  undefined4 uStack_248;
  undefined4 auStack_244 [2];
  undefined8 uStack_23c;
  undefined4 uStack_234;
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
  uint uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  longlong lStack_1fc;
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
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined1 auStack_14c [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_cc [16];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 auStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_84 [12];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar12 = 0x141c888;
  if (cRam0141c888 == '\0') {
    unaff_r6 = 1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fa);
    *(undefined4 *)PTR_DAT_0127d43c = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fb);
    cRam0141c888 = '\x01';
    *(undefined4 *)PTR_DAT_0127d440 = uVar7;
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    iVar12 = Timer::Ready(*(int *)(param_1 + 0xd0),0);
    if (iVar12 != 1) {
      return;
    }
    unaff_r8 = 0;
    iVar12 = AudioManager::GetInstance(0,0);
    uVar7 = Weapon::get_Name(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_34 = 0;
    unaff_r6 = System.String::Concat
                         (0,*(undefined4 *)PTR_DAT_0127d43c,uVar7,*(undefined4 *)PTR_DAT_0127d440);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
      unaff_r11 = 0;
      UnityEngine.Transform::get_position(&uStack_2c,iVar8,0);
      if (iVar12 != 0) {
        uStack_34 = uStack_24;
        uStack_30 = 0;
        AudioManager::PlaySoundAt(iVar12,unaff_r6,uStack_2c,uStack_28);
        if (*(int *)(param_1 + 0xd0) != 0) {
          Timer::Do(*(int *)(param_1 + 0xd0),0);
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_38 = 0xa3f59;
  uStack_54 = unaff_r8;
  uStack_4c = unaff_r11;
  iStack_48 = param_1;
  iStack_44 = iVar12;
  uStack_40 = unaff_r6;
  puStack_3c = auStack_84 + 0x7c;
  if (cRam0141c88c == '\0') {
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141c88c = '\x01';
  }
  uStack_60 = 0;
  uStack_6c = 0;
  uStack_58 = 0;
  uStack_64 = 0;
  Weapon::CreateTrajectory(iVar8,0);
  if ((*(int *)(iVar8 + 0x40) != 0) &&
     (iVar12 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar12 != 0)) {
    UnityEngine.Transform::get_forward(&uStack_78,iVar12,0);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    UnityEngine.Vector3::get_normalized(auStack_84,&uStack_60,0);
    if (*(int *)(iVar8 + 0x24) != 0) {
      iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
      if (((*(int *)(iVar8 + 0x40) != 0) &&
          (iVar9 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar9 != 0)) &&
         (UnityEngine.Transform::get_rotation(&uStack_94,iVar9,0), iVar12 != 0)) {
        UnityEngine.Transform::set_rotation(iVar12,uStack_94,uStack_90,uStack_8c);
        if (*(int *)(iVar8 + 0x24) != 0) {
          iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
          if (*(int *)(iVar8 + 0x40) != 0) {
            uVar7 = Player::get_AngleV(*(int *)(iVar8 + 0x40),0);
            if ((*(int *)(iVar8 + 0x24) != 0) &&
               (iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar9 != 0))
            {
              UnityEngine.Transform::get_right(&uStack_a0,iVar9,0);
              UnityEngine.Vector3::op_UnaryNegation(auStack_ac,0,uStack_a0,uStack_9c);
              UnityEngine.Quaternion::AngleAxis(&uStack_bc,0,uVar7,auStack_ac[0]);
              if ((*(int *)(iVar8 + 0x24) != 0) &&
                 (iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar9 != 0
                 )) {
                UnityEngine.Transform::get_rotation(auStack_cc,iVar9,0);
                UnityEngine.Quaternion::op_Multiply(&uStack_dc,0,uStack_bc,uStack_b8);
                if (iVar12 != 0) {
                  UnityEngine.Transform::set_rotation(iVar12,uStack_dc,uStack_d8,uStack_d4);
                  if ((*(int *)(iVar8 + 0x24) != 0) &&
                     (iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0),
                     iVar12 != 0)) {
                    UnityEngine.Transform::get_forward(&uStack_e8,iVar12,0);
                    uStack_64 = uStack_e0;
                    uStack_6c = uStack_e8;
                    UnityEngine.Vector3::get_normalized(&uStack_f4,&uStack_6c,0);
                    if (*(int *)(iVar8 + 0x24) != 0) {
                      iVar9 = *(int *)(iVar8 + 0x104);
                      iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
                      if (iVar12 != 0) {
                        UnityEngine.Transform::get_position(&uStack_100,iVar12,0);
                        UnityEngine.Vector3::op_Multiply(auStack_10c,0,uStack_f4,uStack_f0);
                        UnityEngine.Vector3::op_Addition(&uStack_118,0,uStack_100,uStack_fc);
                        UnityEngine.Quaternion::get_identity(auStack_128,0,0);
                        if (((iVar9 != 0) &&
                            (iVar12 = ObjectPool::CreateObject
                                                (iVar9,uStack_118,uStack_114,uStack_110),
                            iVar12 != 0)) &&
                           (iVar9 = UnityEngine.GameObject::get_transform(iVar12,0), iVar9 != 0)) {
                          UnityEngine.Transform::Rotate(iVar9,0x43340000,0,0);
                          iVar9 = UnityEngine.Object::op_Equality(0,iVar12,0,0);
                          if (iVar9 == 0) {
                            iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (iVar12,*(undefined4 *)PTR_DAT_0127d24c);
                            if ((iVar12 != 0) &&
                               (iVar9 = UnityEngine.Component::get_transform(iVar12,0), iVar9 != 0))
                            {
                              UnityEngine.Transform::Rotate(iVar9,0x42b40000,0,0);
                              if (*(int *)(iVar8 + 0x24) != 0) {
                                UnityEngine.Transform::get_position
                                          (&uStack_134,*(int *)(iVar8 + 0x24),0);
                                *(undefined4 *)(iVar12 + 0x18) = uStack_12c;
                                *(undefined8 *)(iVar12 + 0x10) = uStack_134;
                                if (*(int *)(iVar8 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_140,*(int *)(iVar8 + 0x24),0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_14c,0,uStack_f4,uStack_f0);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_158,0,uStack_140,uStack_13c);
                                  *(undefined4 *)(iVar12 + 0x24) = uStack_150;
                                  *(undefined8 *)(iVar12 + 0x1c) = uStack_158;
                                  goto LAB_000a42c6;
                                }
                              }
                            }
                          }
                          else {
LAB_000a42c6:
                            if ((*(int *)(iVar8 + 0x2c) != 0) &&
                               (iVar12 = UnityEngine.GameObject::get_renderer
                                                   (*(int *)(iVar8 + 0x2c),0), iVar12 != 0)) {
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
  if (cRam0141c890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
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
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c890 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_208 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1e8 = CONCAT44(uStack_200,uStack_204);
  lStack_1fc = (ulonglong)uStack_208 << 0x20;
  uStack_1e0 = 0;
  uStack_1cc = 0;
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_224 = 0;
  uStack_22c = 0;
  uStack_230 = 0;
  uStack_23c = 0;
  uStack_1d0 = 0;
  uStack_20c = 0;
  uStack_210 = 0;
  uStack_21c = 0;
  uStack_228 = 0;
  uStack_234 = 0;
  uStack_1f4 = uStack_204;
  uStack_1f0 = uStack_200;
  uStack_1ec = uStack_208;
  uStack_1dc = uStack_208;
  uStack_1d8 = uStack_204;
  uStack_1d4 = uStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000a512c;
  UserState::UseEnegy(iVar8,*(undefined4 *)(iVar12 + 0xa4),0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x24),0,0);
  if (iVar8 == 1) {
    if ((*(int *)(iVar12 + 0x2c) == 0) ||
       (iVar8 = UnityEngine.GameObject::get_renderer(*(int *)(iVar12 + 0x2c),0), iVar8 == 0))
    goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(iVar8,1,0);
  }
  iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar8 == 0) goto LAB_000a512c;
  iVar9 = UnityEngine.Component::get_transform(iVar8,0);
  iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar10 == 0) goto LAB_000a512c;
  iVar10 = UnityEngine.Component::GetComponent<GUILayer>(iVar10,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1e0 = 0;
  }
  else {
    func_0x00e0c254(&uStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar10 == 0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_244,iVar10,0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_24c,iVar10,0);
  uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_254 = 0;
  uStack_258 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,uStack_248),2,0x20);
  uStack_250 = 0;
  UnityEngine.Vector3::_ctor(&uStack_258,auStack_244[0],(int)uVar19,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_264,iVar8,uStack_258,uStack_254,uStack_250,0);
  if (iVar9 == 0) goto LAB_000a512c;
  UnityEngine.Transform::get_position(&uStack_270,iVar9,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_27c,0,uStack_264,uStack_260,uStack_25c,uStack_270,uStack_26c,uStack_268,0);
  uStack_210 = uStack_274;
  uStack_218 = uStack_27c;
  uStack_214 = uStack_278;
  UnityEngine.Vector3::get_normalized(&uStack_288,&uStack_218,0);
  UnityEngine.Transform::get_position(&uStack_294,iVar9,0);
  UnityEngine.Vector3::op_Multiply(&uStack_2a0,0,uStack_288,uStack_284,uStack_280,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_2ac,0,uStack_294,uStack_290,uStack_28c,uStack_2a0,uStack_29c,uStack_298,0);
  UnityEngine.Ray::_ctor
            (&uStack_1e0,uStack_2ac,uStack_2a8,uStack_2a4,uStack_288,uStack_284,uStack_280,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_20c = 0;
  }
  else {
    func_0x00e0c254(&uStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_2b8,iVar9,0);
  UnityEngine.Transform::get_position(&uStack_2c4,iVar9,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_2d0,0,uStack_264,uStack_260,uStack_25c,uStack_2c4,uStack_2c0,uStack_2bc,0);
  uStack_21c = uStack_2c8;
  uStack_224 = uStack_2d0;
  uStack_220 = uStack_2cc;
  UnityEngine.Vector3::get_normalized(&uStack_2dc,&uStack_224,0);
  UnityEngine.Vector3::op_Multiply(&uStack_2e8,0,uStack_2dc,uStack_2d8,uStack_2d4,0x42a00000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_2f4,0,uStack_2b8,uStack_2b4,uStack_2b0,uStack_2e8,uStack_2e4,uStack_2e0,0);
  UnityEngine.RaycastHit::set_point(&uStack_20c,uStack_2f4,uStack_2f0,uStack_2ec,0);
  uVar5 = uStack_1cc;
  uVar4 = uStack_1d0;
  uVar15 = uStack_1d4;
  uVar13 = uStack_1d8;
  uVar14 = uStack_1dc;
  uVar7 = uStack_1e0;
  puVar3 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c(iVar8,0,uStack_1dc);
    iVar8 = *(int *)puVar3;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  iVar8 = UnityEngine.Physics::RaycastAll
                    (0,uVar7,uVar14,uVar13,uVar15,uVar4,uVar5,0x447a0000,
                     1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f),0
                    );
  if (iVar8 == 0) goto LAB_000a512c;
  puVar16 = (undefined4 *)(iVar8 + 0x10);
  uVar19 = 0;
  fVar18 = _UNK_000a4af8;
  for (uVar14 = 0; (int)uVar14 < *(int *)(iVar8 + 0xc); uVar14 = uVar14 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
    iVar9 = GameMode::IsVSMode(iVar9,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
      iVar9 = GameMode::IsTeamMode(iVar9,0);
      if (iVar9 != 1) goto LAB_000a491a;
      if (*(uint *)(iVar8 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(puVar16,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_000a512c;
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)(iVar8 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(puVar16,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_000a512c;
      uVar7 = UnityEngine.Object::get_name(iVar9,0);
      uVar7 = System.Int32::Parse(0,uVar7,0);
      if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_000a512c;
      iVar9 = GameWorld::GetRemotePlayerByUserID(*(int *)(iVar12 + 0x3c),uVar7,0);
      if (iVar9 != 0) {
        iVar9 = Player::IsSameTeam(iVar9,*(undefined4 *)(iVar12 + 0x40),0);
        if (iVar9 == 0) goto LAB_000a491a;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_300,0,0);
      if (*(uint *)(iVar8 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(puVar16,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_000a512c;
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000a512c;
      iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0xc);
      iVar10 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
      if (iVar9 == iVar17) {
        if (*(uint *)(iVar8 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = UnityEngine.RaycastHit::get_collider(puVar16,0);
        if (((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_transform(iVar9,0), iVar9 == 0)) ||
           (UnityEngine.Transform::get_position(&uStack_30c,iVar9,0), iVar10 == 0))
        goto LAB_000a512c;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_318,iVar10,uStack_30c,uStack_308,uStack_304,0);
        fVar11 = afStack_318[0];
      }
      else {
        if (*(uint *)(iVar8 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_324,puVar16,0);
        if (iVar10 == 0) goto LAB_000a512c;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_330,iVar10,uStack_324,uStack_320,uStack_31c,0);
        fVar11 = afStack_330[0];
      }
      if (fVar11 < 0.0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_33c,puVar16,0);
        if ((*(int *)(iVar12 + 0x24) == 0) ||
           (iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0), iVar9 == 0))
        goto LAB_000a512c;
        UnityEngine.Transform::get_position(&uStack_348,iVar9,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_354,0,uStack_33c,uStack_338,uStack_334,uStack_348,uStack_344,uStack_340,0
                  );
        uStack_228 = uStack_34c;
        uStack_230 = uStack_354;
        uStack_22c = uStack_350;
        fVar11 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_230,0);
        if (fVar11 < fVar18) {
          if (*(uint *)(iVar8 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_1fc = *(longlong *)(puVar16 + 4);
          uStack_1e8 = *(undefined8 *)(puVar16 + 9);
          uStack_20c = *puVar16;
          uStack_208 = puVar16[1];
          uStack_204 = puVar16[2];
          uStack_200 = puVar16[3];
          uStack_1ec = (uint)((ulonglong)*(undefined8 *)(puVar16 + 7) >> 0x20);
          uStack_1f4 = (undefined4)*(undefined8 *)(puVar16 + 6);
          uStack_1f0 = (undefined4)((ulonglong)*(undefined8 *)(puVar16 + 6) >> 0x20);
          fVar18 = fVar11;
        }
      }
    }
    puVar16 = puVar16 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_360,&uStack_20c,0);
  *(undefined4 *)(iVar12 + 0x4c) = uStack_358;
  *(undefined8 *)(iVar12 + 0x44) = uStack_360;
  if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000a512c;
  uVar7 = *(undefined4 *)(iVar12 + 0x44);
  uVar13 = *(undefined4 *)(iVar12 + 0x48);
  uVar15 = *(undefined4 *)(iVar12 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_36c,*(int *)(iVar12 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_378,0,uVar7,uVar13,uVar15,uStack_36c,uStack_368,uStack_364,0);
  uStack_234 = uStack_370;
  uStack_23c = uStack_378;
  UnityEngine.Vector3::get_normalized(&uStack_384,&uStack_23c,0);
  uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_20c,0);
  iVar8 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000a512c;
    UnityEngine.Transform::InverseTransformPoint
              (auStack_390,*(int *)(iVar12 + 0x24),*(undefined4 *)(iVar12 + 0x44),
               *(undefined4 *)(iVar12 + 0x48),*(undefined4 *)(iVar12 + 0x4c),0);
    iVar8 = *(int *)(iVar12 + 0x108);
    UnityEngine.RaycastHit::get_point(&uStack_39c,&uStack_20c,0);
    UnityEngine.Vector3::get_one(&uStack_3a8,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_3b8,0,0);
    if (iVar8 == 0) goto LAB_000a512c;
    ObjectPool::CreateObject
              (iVar8,uStack_39c,uStack_398,uStack_394,uStack_3a8,uStack_3a4,uStack_3a0,uStack_3b8,
               uStack_3b4,uStack_3b0,uStack_3ac,0);
    uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_20c,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = Enemy::GetEnemyByCollider(0,uVar7,0);
    if ((iVar8 == 0) || (iVar9 = UnityEngine.Object::get_name(iVar8,0), iVar9 == 0))
    goto LAB_000a512c;
    iVar9 = System.String::StartsWith(iVar9,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_000a512c;
      iVar9 = GameApp::GetGameWorld(iVar9,0);
      uVar7 = UnityEngine.Object::get_name(iVar8,0);
      if ((iVar9 == 0) || (iVar8 = GameWorld::GetEnemyByID(iVar9,uVar7,0), iVar8 == 0))
      goto LAB_000a512c;
      iVar9 = Enemy::GetState(iVar8,0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar9 = UnityEngine.Random::Range(0,0,100,0);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar10,0);
        UnityEngine.Ray::get_direction(&uStack_3c4,&uStack_1e0,0);
        UnityEngine.Vector3::op_Multiply
                  (&uStack_3d0,0,uStack_3c4,uStack_3c0,uStack_3bc,0x40000000,0);
        if (iVar10 == 0) goto LAB_000a512c;
        *(undefined4 *)(iVar10 + 0x10) = uStack_3c8;
        *(undefined8 *)(iVar10 + 8) = uStack_3d0;
        uVar19 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar12 + 0x80)),0,0,3,0x20);
        *(int *)(iVar10 + 0x14) = (int)uVar19;
        *(bool *)(iVar10 + 0x28) = iVar9 < 0x28;
        UnityEngine.RaycastHit::get_point((int)uVar19,&uStack_3dc,&uStack_20c,0);
        *(undefined4 *)(iVar10 + 0x24) = uStack_3d4;
        *(undefined8 *)(iVar10 + 0x1c) = uStack_3dc;
        *(undefined1 *)(iVar10 + 0x29) = 1;
        *(undefined4 *)(iVar10 + 0x18) = 0x17;
        Enemy::HitEnemy(iVar8,iVar10,0);
      }
    }
    else {
      iVar9 = UnityEngine.GameObject::get_layer(iVar8,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
        iVar9 = GameMode::IsVSMode(iVar9,0);
        if (iVar9 == 1) {
          uVar14 = *(uint *)(iVar12 + 0x80);
          uVar7 = UnityEngine.Object::get_name(iVar8,0);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          func_0x00e97d5c(&uStack_1c8,6,iVar12);
          uVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
          uVar19 = FPToFixed((ulonglong)uVar14,0,0,3,0x20);
          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar8,(int)uVar19,uVar7,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) goto LAB_000a512c;
          iVar9 = GameApp::GetNetworkManager(iVar9,0);
          if (iVar9 == 0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(iVar9,iVar8,0);
        }
      }
      else {
LAB_000a4ebe:
        iVar9 = UnityEngine.GameObject::get_layer(iVar8,0);
        iVar10 = *(int *)puVar3;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0))
          goto LAB_000a512c;
          iVar9 = GameMode::get_ModePlay(iVar9,0);
          if (iVar9 == 9) {
            uVar7 = UnityEngine.Object::get_name(iVar8,0);
            uVar7 = CMIGift::GetIdByName(0,uVar7,0);
            uVar13 = *(undefined4 *)(iVar12 + 0x80);
            func_0x00e97d5c(&uStack_1c8,6,iVar12);
            uVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
            uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar13),0,0,3,0x20);
            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar8,(int)uVar19,uVar7,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 == 0) || (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 == 0))
            goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if (*(int *)(iVar12 + 0x24) != 0) {
    iVar9 = *(int *)(iVar12 + 0x104);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(&uStack_3e8,iVar8,0);
      UnityEngine.Vector3::op_Multiply(&uStack_3f4,0,uStack_384,uStack_380,uStack_37c,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_400,0,uStack_3e8,uStack_3e4,uStack_3e0,uStack_3f4,uStack_3f0,uStack_3ec,0);
      UnityEngine.Quaternion::get_identity(&uStack_410,0,0);
      if (((iVar9 != 0) &&
          (iVar8 = ObjectPool::CreateObject
                             (iVar9,uStack_400,uStack_3fc,uStack_3f8,uStack_384,uStack_380,
                              uStack_37c,uStack_410,uStack_40c,uStack_408,uStack_404,0), iVar8 != 0)
          ) && (iVar9 = UnityEngine.GameObject::get_transform(iVar8,0), iVar9 != 0)) {
        UnityEngine.Transform::Rotate(iVar9,0x43340000,0,0,0);
        iVar9 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
        if (iVar9 != 0) {
LAB_000a5100:
          *(undefined1 *)(iVar12 + 8) = 0;
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar12 + 0xc) = uVar7;
          Weapon::SetLastAttackTimeShared(iVar12,0);
          return;
        }
        iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar8,*(undefined4 *)PTR_DAT_0127d24c);
        if ((iVar8 != 0) && (iVar9 = UnityEngine.Component::get_transform(iVar8,0), iVar9 != 0)) {
          UnityEngine.Transform::Rotate(iVar9,0x42b40000,0,0,0);
          if (*(int *)(iVar12 + 0x24) != 0) {
            UnityEngine.Transform::get_position(&uStack_41c,*(int *)(iVar12 + 0x24),0);
            *(undefined4 *)(iVar8 + 0x18) = uStack_414;
            *(undefined8 *)(iVar8 + 0x10) = uStack_41c;
            UnityEngine.RaycastHit::get_point(&uStack_428,&uStack_20c,0);
            *(undefined4 *)(iVar8 + 0x24) = uStack_420;
            *(undefined8 *)(iVar8 + 0x1c) = uStack_428;
            goto LAB_000a5100;
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar12 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar12 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar12 + 100) = 1;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  *(undefined4 *)(iVar12 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar12 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar12 + 0x7c) = 0x41800000;
  puVar2 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar12 + 0x88) = 0x42480000;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar12 + 0x90) = uVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar12);
  return;
}



// void AdvancedAssaultRifle__CreateTrajectory (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9ff58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedAssaultRifle::CreateTrajectory(int param_1)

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
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar18;
  undefined8 uVar19;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined8 uStack_3ec;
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
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined8 uStack_3ac;
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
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
  undefined1 auStack_360 [12];
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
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
  float afStack_300 [3];
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  float afStack_2e8 [3];
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [12];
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
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined4 auStack_214 [2];
  undefined8 uStack_20c;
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
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  longlong lStack_1cc;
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
  
  if (cRam0141c88c == '\0') {
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141c88c = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  Weapon::CreateTrajectory(param_1,0);
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) {
    UnityEngine.Transform::get_forward(&uStack_44,iVar8,0);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(auStack_50,&uStack_2c,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (((*(int *)(param_1 + 0x40) != 0) &&
          (iVar9 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar9 != 0)) &&
         (UnityEngine.Transform::get_rotation(&uStack_60,iVar9,0), iVar8 != 0)) {
        UnityEngine.Transform::set_rotation(iVar8,uStack_60,uStack_5c,uStack_58);
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
          if (*(int *)(param_1 + 0x40) != 0) {
            uVar7 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
            if ((*(int *)(param_1 + 0x24) != 0) &&
               (iVar9 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar9 != 0
               )) {
              UnityEngine.Transform::get_right(&uStack_6c,iVar9,0);
              UnityEngine.Vector3::op_UnaryNegation(auStack_78,0,uStack_6c,uStack_68);
              UnityEngine.Quaternion::AngleAxis(&uStack_88,0,uVar7,auStack_78[0]);
              if ((*(int *)(param_1 + 0x24) != 0) &&
                 (iVar9 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                 iVar9 != 0)) {
                UnityEngine.Transform::get_rotation(auStack_98,iVar9,0);
                UnityEngine.Quaternion::op_Multiply(&uStack_a8,0,uStack_88,uStack_84);
                if (iVar8 != 0) {
                  UnityEngine.Transform::set_rotation(iVar8,uStack_a8,uStack_a4,uStack_a0);
                  if ((*(int *)(param_1 + 0x24) != 0) &&
                     (iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                     iVar8 != 0)) {
                    UnityEngine.Transform::get_forward(&uStack_b4,iVar8,0);
                    uStack_30 = uStack_ac;
                    uStack_38 = uStack_b4;
                    UnityEngine.Vector3::get_normalized(&uStack_c0,&uStack_38,0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      iVar9 = *(int *)(param_1 + 0x104);
                      iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                      if (iVar8 != 0) {
                        UnityEngine.Transform::get_position(&uStack_cc,iVar8,0);
                        UnityEngine.Vector3::op_Multiply(auStack_d8,0,uStack_c0,uStack_bc);
                        UnityEngine.Vector3::op_Addition(&uStack_e4,0,uStack_cc,uStack_c8);
                        UnityEngine.Quaternion::get_identity(auStack_f4,0,0);
                        if (((iVar9 != 0) &&
                            (iVar8 = ObjectPool::CreateObject(iVar9,uStack_e4,uStack_e0,uStack_dc),
                            iVar8 != 0)) &&
                           (iVar9 = UnityEngine.GameObject::get_transform(iVar8,0), iVar9 != 0)) {
                          UnityEngine.Transform::Rotate(iVar9,0x43340000,0,0);
                          iVar9 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
                          if (iVar9 == 0) {
                            iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (iVar8,*(undefined4 *)PTR_DAT_0127d24c);
                            if ((iVar8 != 0) &&
                               (iVar9 = UnityEngine.Component::get_transform(iVar8,0), iVar9 != 0))
                            {
                              UnityEngine.Transform::Rotate(iVar9,0x42b40000,0,0);
                              if (*(int *)(param_1 + 0x24) != 0) {
                                UnityEngine.Transform::get_position
                                          (&uStack_100,*(int *)(param_1 + 0x24),0);
                                *(undefined4 *)(iVar8 + 0x18) = uStack_f8;
                                *(undefined8 *)(iVar8 + 0x10) = uStack_100;
                                if (*(int *)(param_1 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_10c,*(int *)(param_1 + 0x24),0);
                                  UnityEngine.Vector3::op_Multiply
                                            (auStack_118,0,uStack_c0,uStack_bc);
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_124,0,uStack_10c,uStack_108);
                                  *(undefined4 *)(iVar8 + 0x24) = uStack_11c;
                                  *(undefined8 *)(iVar8 + 0x1c) = uStack_124;
                                  goto LAB_000a42c6;
                                }
                              }
                            }
                          }
                          else {
LAB_000a42c6:
                            if ((*(int *)(param_1 + 0x2c) != 0) &&
                               (iVar8 = UnityEngine.GameObject::get_renderer
                                                  (*(int *)(param_1 + 0x2c),0), iVar8 != 0)) {
                              UnityEngine.Renderer::set_enabled(iVar8,1,0);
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
  iVar8 = func_0x00e899f0();
  if (cRam0141c890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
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
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c890 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_1d8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = CONCAT44(uStack_1d0,uStack_1d4);
  lStack_1cc = (ulonglong)uStack_1d8 << 0x20;
  uStack_1b0 = 0;
  uStack_19c = 0;
  uStack_1e4 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_1fc = 0;
  uStack_200 = 0;
  uStack_20c = 0;
  uStack_1a0 = 0;
  uStack_1dc = 0;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  uStack_1f8 = 0;
  uStack_204 = 0;
  uStack_1c4 = uStack_1d4;
  uStack_1c0 = uStack_1d0;
  uStack_1bc = uStack_1d8;
  uStack_1ac = uStack_1d8;
  uStack_1a8 = uStack_1d4;
  uStack_1a4 = uStack_1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
  UserState::UseEnegy(iVar9,*(undefined4 *)(iVar8 + 0xa4),0);
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x24),0,0);
  if (iVar9 == 1) {
    if ((*(int *)(iVar8 + 0x2c) == 0) ||
       (iVar9 = UnityEngine.GameObject::get_renderer(*(int *)(iVar8 + 0x2c),0), iVar9 == 0))
    goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(iVar9,1,0);
  }
  iVar9 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar9 == 0) goto LAB_000a512c;
  iVar10 = UnityEngine.Component::get_transform(iVar9,0);
  iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar11 == 0) goto LAB_000a512c;
  iVar11 = UnityEngine.Component::GetComponent<GUILayer>(iVar11,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1b0 = 0;
  }
  else {
    func_0x00e0c254(&uStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar11 == 0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_214,iVar11,0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_21c,iVar11,0);
  uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_224 = 0;
  uStack_228 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,uStack_218),2,0x20);
  uStack_220 = 0;
  UnityEngine.Vector3::_ctor(&uStack_228,auStack_214[0],(int)uVar19,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_234,iVar9,uStack_228,uStack_224,uStack_220,0);
  if (iVar10 == 0) goto LAB_000a512c;
  UnityEngine.Transform::get_position(&uStack_240,iVar10,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_24c,0,uStack_234,uStack_230,uStack_22c,uStack_240,uStack_23c,uStack_238,0);
  uStack_1e0 = uStack_244;
  uStack_1e8 = uStack_24c;
  uStack_1e4 = uStack_248;
  UnityEngine.Vector3::get_normalized(&uStack_258,&uStack_1e8,0);
  UnityEngine.Transform::get_position(&uStack_264,iVar10,0);
  UnityEngine.Vector3::op_Multiply(&uStack_270,0,uStack_258,uStack_254,uStack_250,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_27c,0,uStack_264,uStack_260,uStack_25c,uStack_270,uStack_26c,uStack_268,0);
  UnityEngine.Ray::_ctor
            (&uStack_1b0,uStack_27c,uStack_278,uStack_274,uStack_258,uStack_254,uStack_250,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_1dc = 0;
  }
  else {
    func_0x00e0c254(&uStack_1dc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_288,iVar10,0);
  UnityEngine.Transform::get_position(&uStack_294,iVar10,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_2a0,0,uStack_234,uStack_230,uStack_22c,uStack_294,uStack_290,uStack_28c,0);
  uStack_1ec = uStack_298;
  uStack_1f4 = uStack_2a0;
  uStack_1f0 = uStack_29c;
  UnityEngine.Vector3::get_normalized(&uStack_2ac,&uStack_1f4,0);
  UnityEngine.Vector3::op_Multiply(&uStack_2b8,0,uStack_2ac,uStack_2a8,uStack_2a4,0x42a00000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_2c4,0,uStack_288,uStack_284,uStack_280,uStack_2b8,uStack_2b4,uStack_2b0,0);
  UnityEngine.RaycastHit::set_point(&uStack_1dc,uStack_2c4,uStack_2c0,uStack_2bc,0);
  uVar5 = uStack_19c;
  uVar4 = uStack_1a0;
  uVar15 = uStack_1a4;
  uVar13 = uStack_1a8;
  uVar14 = uStack_1ac;
  uVar7 = uStack_1b0;
  puVar3 = PTR_DAT_0127cc1c;
  iVar9 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c(iVar9,0,uStack_1ac);
    iVar9 = *(int *)puVar3;
  }
  iVar9 = *(int *)(iVar9 + 0x50);
  iVar9 = UnityEngine.Physics::RaycastAll
                    (0,uVar7,uVar14,uVar13,uVar15,uVar4,uVar5,0x447a0000,
                     1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar9 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 0x40) & 0x1f),0
                    );
  if (iVar9 == 0) goto LAB_000a512c;
  puVar16 = (undefined4 *)(iVar9 + 0x10);
  uVar19 = 0;
  fVar18 = _UNK_000a4af8;
  for (uVar14 = 0; (int)uVar14 < *(int *)(iVar9 + 0xc); uVar14 = uVar14 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) goto LAB_000a512c;
    iVar10 = GameMode::IsVSMode(iVar10,0);
    if (iVar10 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
      goto LAB_000a512c;
      iVar10 = GameMode::IsTeamMode(iVar10,0);
      if (iVar10 != 1) goto LAB_000a491a;
      if (*(uint *)(iVar9 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = UnityEngine.RaycastHit::get_collider(puVar16,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_000a512c;
      iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
      iVar11 = *(int *)puVar3;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)(iVar9 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = UnityEngine.RaycastHit::get_collider(puVar16,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_000a512c;
      uVar7 = UnityEngine.Object::get_name(iVar10,0);
      uVar7 = System.Int32::Parse(0,uVar7,0);
      if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000a512c;
      iVar10 = GameWorld::GetRemotePlayerByUserID(*(int *)(iVar8 + 0x3c),uVar7,0);
      if (iVar10 != 0) {
        iVar10 = Player::IsSameTeam(iVar10,*(undefined4 *)(iVar8 + 0x40),0);
        if (iVar10 == 0) goto LAB_000a491a;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_2d0,0,0);
      if (*(uint *)(iVar9 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = UnityEngine.RaycastHit::get_collider(puVar16,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_000a512c;
      iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
      iVar11 = *(int *)puVar3;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000a512c;
      iVar17 = *(int *)(*(int *)(iVar11 + 0x50) + 0xc);
      iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
      if (iVar10 == iVar17) {
        if (*(uint *)(iVar9 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = UnityEngine.RaycastHit::get_collider(puVar16,0);
        if (((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_transform(iVar10,0), iVar10 == 0)
            ) || (UnityEngine.Transform::get_position(&uStack_2dc,iVar10,0), iVar11 == 0))
        goto LAB_000a512c;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_2e8,iVar11,uStack_2dc,uStack_2d8,uStack_2d4,0);
        fVar12 = afStack_2e8[0];
      }
      else {
        if (*(uint *)(iVar9 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_2f4,puVar16,0);
        if (iVar11 == 0) goto LAB_000a512c;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_300,iVar11,uStack_2f4,uStack_2f0,uStack_2ec,0);
        fVar12 = afStack_300[0];
      }
      if (fVar12 < 0.0) {
        if (*(uint *)(iVar9 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_30c,puVar16,0);
        if ((*(int *)(iVar8 + 0x24) == 0) ||
           (iVar10 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0), iVar10 == 0))
        goto LAB_000a512c;
        UnityEngine.Transform::get_position(&uStack_318,iVar10,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_324,0,uStack_30c,uStack_308,uStack_304,uStack_318,uStack_314,uStack_310,0
                  );
        uStack_1f8 = uStack_31c;
        uStack_200 = uStack_324;
        uStack_1fc = uStack_320;
        fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_200,0);
        if (fVar12 < fVar18) {
          if (*(uint *)(iVar9 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_1cc = *(longlong *)(puVar16 + 4);
          uStack_1b8 = *(undefined8 *)(puVar16 + 9);
          uStack_1dc = *puVar16;
          uStack_1d8 = puVar16[1];
          uStack_1d4 = puVar16[2];
          uStack_1d0 = puVar16[3];
          uStack_1bc = (uint)((ulonglong)*(undefined8 *)(puVar16 + 7) >> 0x20);
          uStack_1c4 = (undefined4)*(undefined8 *)(puVar16 + 6);
          uStack_1c0 = (undefined4)((ulonglong)*(undefined8 *)(puVar16 + 6) >> 0x20);
          fVar18 = fVar12;
        }
      }
    }
    puVar16 = puVar16 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_330,&uStack_1dc,0);
  *(undefined4 *)(iVar8 + 0x4c) = uStack_328;
  *(undefined8 *)(iVar8 + 0x44) = uStack_330;
  if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000a512c;
  uVar7 = *(undefined4 *)(iVar8 + 0x44);
  uVar13 = *(undefined4 *)(iVar8 + 0x48);
  uVar15 = *(undefined4 *)(iVar8 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_33c,*(int *)(iVar8 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_348,0,uVar7,uVar13,uVar15,uStack_33c,uStack_338,uStack_334,0);
  uStack_204 = uStack_340;
  uStack_20c = uStack_348;
  UnityEngine.Vector3::get_normalized(&uStack_354,&uStack_20c,0);
  uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_1dc,0);
  iVar9 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar9 == 1) {
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000a512c;
    UnityEngine.Transform::InverseTransformPoint
              (auStack_360,*(int *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x44),
               *(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x4c),0);
    iVar9 = *(int *)(iVar8 + 0x108);
    UnityEngine.RaycastHit::get_point(&uStack_36c,&uStack_1dc,0);
    UnityEngine.Vector3::get_one(&uStack_378,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_388,0,0);
    if (iVar9 == 0) goto LAB_000a512c;
    ObjectPool::CreateObject
              (iVar9,uStack_36c,uStack_368,uStack_364,uStack_378,uStack_374,uStack_370,uStack_388,
               uStack_384,uStack_380,uStack_37c,0);
    uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_1dc,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Enemy::GetEnemyByCollider(0,uVar7,0);
    if ((iVar9 == 0) || (iVar10 = UnityEngine.Object::get_name(iVar9,0), iVar10 == 0))
    goto LAB_000a512c;
    iVar10 = System.String::StartsWith(iVar10,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar10 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 == 0) goto LAB_000a512c;
      iVar10 = GameApp::GetGameWorld(iVar10,0);
      uVar7 = UnityEngine.Object::get_name(iVar9,0);
      if ((iVar10 == 0) || (iVar9 = GameWorld::GetEnemyByID(iVar10,uVar7,0), iVar9 == 0))
      goto LAB_000a512c;
      iVar10 = Enemy::GetState(iVar9,0);
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
        iVar10 = UnityEngine.Random::Range(0,0,100,0);
        iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar11,0);
        UnityEngine.Ray::get_direction(&uStack_394,&uStack_1b0,0);
        UnityEngine.Vector3::op_Multiply
                  (&uStack_3a0,0,uStack_394,uStack_390,uStack_38c,0x40000000,0);
        if (iVar11 == 0) goto LAB_000a512c;
        *(undefined4 *)(iVar11 + 0x10) = uStack_398;
        *(undefined8 *)(iVar11 + 8) = uStack_3a0;
        uVar19 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x80)),0,0,3,0x20);
        *(int *)(iVar11 + 0x14) = (int)uVar19;
        *(bool *)(iVar11 + 0x28) = iVar10 < 0x28;
        UnityEngine.RaycastHit::get_point((int)uVar19,&uStack_3ac,&uStack_1dc,0);
        *(undefined4 *)(iVar11 + 0x24) = uStack_3a4;
        *(undefined8 *)(iVar11 + 0x1c) = uStack_3ac;
        *(undefined1 *)(iVar11 + 0x29) = 1;
        *(undefined4 *)(iVar11 + 0x18) = 0x17;
        Enemy::HitEnemy(iVar9,iVar11,0);
      }
    }
    else {
      iVar10 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar11 = *(int *)puVar3;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      if (iVar10 == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
        goto LAB_000a512c;
        iVar10 = GameMode::IsVSMode(iVar10,0);
        if (iVar10 == 1) {
          uVar14 = *(uint *)(iVar8 + 0x80);
          uVar7 = UnityEngine.Object::get_name(iVar9,0);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          func_0x00e97d5c(&uStack_198,6,iVar8);
          uVar6 = (*(code *)*puStack_194)(uStack_198);
          uVar19 = FPToFixed((ulonglong)uVar14,0,0,3,0x20);
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar9,(int)uVar19,uVar7,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 == 0) goto LAB_000a512c;
          iVar10 = GameApp::GetNetworkManager(iVar10,0);
          if (iVar10 == 0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(iVar10,iVar9,0);
        }
      }
      else {
LAB_000a4ebe:
        iVar10 = UnityEngine.GameObject::get_layer(iVar9,0);
        iVar11 = *(int *)puVar3;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar3;
        }
        if (iVar10 == *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
          goto LAB_000a512c;
          iVar10 = GameMode::get_ModePlay(iVar10,0);
          if (iVar10 == 9) {
            uVar7 = UnityEngine.Object::get_name(iVar9,0);
            uVar7 = CMIGift::GetIdByName(0,uVar7,0);
            uVar13 = *(undefined4 *)(iVar8 + 0x80);
            func_0x00e97d5c(&uStack_198,6,iVar8);
            uVar6 = (*(code *)*puStack_194)(uStack_198);
            uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar13),0,0,3,0x20);
            iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar9,(int)uVar19,uVar7,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if ((iVar10 == 0) || (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 == 0))
            goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if (*(int *)(iVar8 + 0x24) != 0) {
    iVar10 = *(int *)(iVar8 + 0x104);
    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar8 + 0x24),0);
    if (iVar9 != 0) {
      UnityEngine.Transform::get_position(&uStack_3b8,iVar9,0);
      UnityEngine.Vector3::op_Multiply(&uStack_3c4,0,uStack_354,uStack_350,uStack_34c,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_3d0,0,uStack_3b8,uStack_3b4,uStack_3b0,uStack_3c4,uStack_3c0,uStack_3bc,0);
      UnityEngine.Quaternion::get_identity(&uStack_3e0,0,0);
      if (((iVar10 != 0) &&
          (iVar9 = ObjectPool::CreateObject
                             (iVar10,uStack_3d0,uStack_3cc,uStack_3c8,uStack_354,uStack_350,
                              uStack_34c,uStack_3e0,uStack_3dc,uStack_3d8,uStack_3d4,0), iVar9 != 0)
          ) && (iVar10 = UnityEngine.GameObject::get_transform(iVar9,0), iVar10 != 0)) {
        UnityEngine.Transform::Rotate(iVar10,0x43340000,0,0,0);
        iVar10 = UnityEngine.Object::op_Equality(0,iVar9,0,0);
        if (iVar10 != 0) {
LAB_000a5100:
          *(undefined1 *)(iVar8 + 8) = 0;
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar8 + 0xc) = uVar7;
          Weapon::SetLastAttackTimeShared(iVar8,0);
          return;
        }
        iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar9,*(undefined4 *)PTR_DAT_0127d24c);
        if ((iVar9 != 0) && (iVar10 = UnityEngine.Component::get_transform(iVar9,0), iVar10 != 0)) {
          UnityEngine.Transform::Rotate(iVar10,0x42b40000,0,0,0);
          if (*(int *)(iVar8 + 0x24) != 0) {
            UnityEngine.Transform::get_position(&uStack_3ec,*(int *)(iVar8 + 0x24),0);
            *(undefined4 *)(iVar9 + 0x18) = uStack_3e4;
            *(undefined8 *)(iVar9 + 0x10) = uStack_3ec;
            UnityEngine.RaycastHit::get_point(&uStack_3f8,&uStack_1dc,0);
            *(undefined4 *)(iVar9 + 0x24) = uStack_3f0;
            *(undefined8 *)(iVar9 + 0x1c) = uStack_3f8;
            goto LAB_000a5100;
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar8 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar8 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar8 + 100) = 1;
  *(undefined4 *)(iVar8 + 0x68) = 100;
  *(undefined4 *)(iVar8 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar8 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar8 + 0x7c) = 0x41800000;
  puVar2 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar8 + 0x88) = 0x42480000;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar8 + 0x90) = uVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



// void AdvancedAssaultRifle__Attack (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa02e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedAssaultRifle::Attack(int param_1)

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
  float fVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar17;
  undefined8 uVar18;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined8 uStack_29c;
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
  undefined8 uStack_25c;
  undefined4 uStack_254;
  undefined8 uStack_250;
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
  undefined1 auStack_210 [12];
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
  
  if (cRam0141c890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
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
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c890 = '\x01';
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
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000a512c;
  UserState::UseEnegy(iVar8,*(undefined4 *)(param_1 + 0xa4),0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar8 == 1) {
    if ((*(int *)(param_1 + 0x2c) == 0) ||
       (iVar8 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar8 == 0))
    goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(iVar8,1,0);
  }
  iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar8 == 0) goto LAB_000a512c;
  iVar9 = UnityEngine.Component::get_transform(iVar8,0);
  iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar10 == 0) goto LAB_000a512c;
  iVar10 = UnityEngine.Component::GetComponent<GUILayer>(iVar10,*(undefined4 *)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_60 = 0;
  }
  else {
    func_0x00e0c254(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar10 == 0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c4,iVar10,0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_cc,iVar10,0);
  uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_d4 = 0;
  uStack_d8 = 0;
  uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,uStack_c8),2,0x20);
  uStack_d0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_d8,auStack_c4[0],(int)uVar18,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_e4,iVar8,uStack_d8,uStack_d4,uStack_d0,0);
  if (iVar9 == 0) goto LAB_000a512c;
  UnityEngine.Transform::get_position(&uStack_f0,iVar9,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_fc,0,uStack_e4,uStack_e0,uStack_dc,uStack_f0,uStack_ec,uStack_e8,0);
  uStack_90 = uStack_f4;
  uStack_98 = uStack_fc;
  uStack_94 = uStack_f8;
  UnityEngine.Vector3::get_normalized(&uStack_108,&uStack_98,0);
  UnityEngine.Transform::get_position(&uStack_114,iVar9,0);
  UnityEngine.Vector3::op_Multiply(&uStack_120,0,uStack_108,uStack_104,uStack_100,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_12c,0,uStack_114,uStack_110,uStack_10c,uStack_120,uStack_11c,uStack_118,0);
  UnityEngine.Ray::_ctor
            (&uStack_60,uStack_12c,uStack_128,uStack_124,uStack_108,uStack_104,uStack_100,0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_8c = 0;
  }
  else {
    func_0x00e0c254(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_138,iVar9,0);
  UnityEngine.Transform::get_position(&uStack_144,iVar9,0);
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
  uVar14 = uStack_54;
  uVar12 = uStack_58;
  uVar13 = uStack_5c;
  uVar7 = uStack_60;
  puVar3 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c(iVar8,0,uStack_5c);
    iVar8 = *(int *)puVar3;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  iVar8 = UnityEngine.Physics::RaycastAll
                    (0,uVar7,uVar13,uVar12,uVar14,uVar4,uVar5,0x447a0000,
                     1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f),0
                    );
  if (iVar8 == 0) goto LAB_000a512c;
  puVar15 = (undefined4 *)(iVar8 + 0x10);
  uVar18 = 0;
  fVar17 = _UNK_000a4af8;
  for (uVar13 = 0; (int)uVar13 < *(int *)(iVar8 + 0xc); uVar13 = uVar13 + 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
    iVar9 = GameMode::IsVSMode(iVar9,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
      iVar9 = GameMode::IsTeamMode(iVar9,0);
      if (iVar9 != 1) goto LAB_000a491a;
      if (*(uint *)(iVar8 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(puVar15,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_000a512c;
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)(iVar8 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(puVar15,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_000a512c;
      uVar7 = UnityEngine.Object::get_name(iVar9,0);
      uVar7 = System.Int32::Parse(0,uVar7,0);
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000a512c;
      iVar9 = GameWorld::GetRemotePlayerByUserID(*(int *)(param_1 + 0x3c),uVar7,0);
      if (iVar9 != 0) {
        iVar9 = Player::IsSameTeam(iVar9,*(undefined4 *)(param_1 + 0x40),0);
        if (iVar9 == 0) goto LAB_000a491a;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_180,0,0);
      if (*(uint *)(iVar8 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(puVar15,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_000a512c;
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000a512c;
      iVar16 = *(int *)(*(int *)(iVar10 + 0x50) + 0xc);
      iVar10 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (iVar9 == iVar16) {
        if (*(uint *)(iVar8 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = UnityEngine.RaycastHit::get_collider(puVar15,0);
        if (((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_transform(iVar9,0), iVar9 == 0)) ||
           (UnityEngine.Transform::get_position(&uStack_18c,iVar9,0), iVar10 == 0))
        goto LAB_000a512c;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_198,iVar10,uStack_18c,uStack_188,uStack_184,0);
        fVar11 = afStack_198[0];
      }
      else {
        if (*(uint *)(iVar8 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_1a4,puVar15,0);
        if (iVar10 == 0) goto LAB_000a512c;
        UnityEngine.Transform::InverseTransformPoint
                  (afStack_1b0,iVar10,uStack_1a4,uStack_1a0,uStack_19c,0);
        fVar11 = afStack_1b0[0];
      }
      if (fVar11 < 0.0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_1bc,puVar15,0);
        if ((*(int *)(param_1 + 0x24) == 0) ||
           (iVar9 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar9 == 0))
        goto LAB_000a512c;
        UnityEngine.Transform::get_position(&uStack_1c8,iVar9,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_1d4,0,uStack_1bc,uStack_1b8,uStack_1b4,uStack_1c8,uStack_1c4,uStack_1c0,0
                  );
        uStack_a8 = uStack_1cc;
        uStack_b0 = uStack_1d4;
        uStack_ac = uStack_1d0;
        fVar11 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_b0,0);
        if (fVar11 < fVar17) {
          if (*(uint *)(iVar8 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          lStack_7c = *(longlong *)(puVar15 + 4);
          uStack_68 = *(undefined8 *)(puVar15 + 9);
          uStack_8c = *puVar15;
          uStack_88 = puVar15[1];
          uStack_84 = puVar15[2];
          uStack_80 = puVar15[3];
          uStack_6c = (uint)((ulonglong)*(undefined8 *)(puVar15 + 7) >> 0x20);
          uStack_74 = (undefined4)*(undefined8 *)(puVar15 + 6);
          uStack_70 = (undefined4)((ulonglong)*(undefined8 *)(puVar15 + 6) >> 0x20);
          fVar17 = fVar11;
        }
      }
    }
    puVar15 = puVar15 + 0xb;
  }
  UnityEngine.RaycastHit::get_point(&uStack_1e0,&uStack_8c,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_1d8;
  *(undefined8 *)(param_1 + 0x44) = uStack_1e0;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000a512c;
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  uVar12 = *(undefined4 *)(param_1 + 0x48);
  uVar14 = *(undefined4 *)(param_1 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_1ec,*(int *)(param_1 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_1f8,0,uVar7,uVar12,uVar14,uStack_1ec,uStack_1e8,uStack_1e4,0);
  uStack_b4 = uStack_1f0;
  uStack_bc = uStack_1f8;
  UnityEngine.Vector3::get_normalized(&uStack_204,&uStack_bc,0);
  uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
  iVar8 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar8 == 1) {
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000a512c;
    UnityEngine.Transform::InverseTransformPoint
              (auStack_210,*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),0);
    iVar8 = *(int *)(param_1 + 0x108);
    UnityEngine.RaycastHit::get_point(&uStack_21c,&uStack_8c,0);
    UnityEngine.Vector3::get_one(&uStack_228,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_238,0,0);
    if (iVar8 == 0) goto LAB_000a512c;
    ObjectPool::CreateObject
              (iVar8,uStack_21c,uStack_218,uStack_214,uStack_228,uStack_224,uStack_220,uStack_238,
               uStack_234,uStack_230,uStack_22c,0);
    uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = Enemy::GetEnemyByCollider(0,uVar7,0);
    if ((iVar8 == 0) || (iVar9 = UnityEngine.Object::get_name(iVar8,0), iVar9 == 0))
    goto LAB_000a512c;
    iVar9 = System.String::StartsWith(iVar9,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_000a512c;
      iVar9 = GameApp::GetGameWorld(iVar9,0);
      uVar7 = UnityEngine.Object::get_name(iVar8,0);
      if ((iVar9 == 0) || (iVar8 = GameWorld::GetEnemyByID(iVar9,uVar7,0), iVar8 == 0))
      goto LAB_000a512c;
      iVar9 = Enemy::GetState(iVar8,0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar9 = UnityEngine.Random::Range(0,0,100,0);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar10,0);
        UnityEngine.Ray::get_direction(&uStack_244,&uStack_60,0);
        UnityEngine.Vector3::op_Multiply
                  (&uStack_250,0,uStack_244,uStack_240,uStack_23c,0x40000000,0);
        if (iVar10 == 0) goto LAB_000a512c;
        *(undefined4 *)(iVar10 + 0x10) = uStack_248;
        *(undefined8 *)(iVar10 + 8) = uStack_250;
        uVar18 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
        *(int *)(iVar10 + 0x14) = (int)uVar18;
        *(bool *)(iVar10 + 0x28) = iVar9 < 0x28;
        UnityEngine.RaycastHit::get_point((int)uVar18,&uStack_25c,&uStack_8c,0);
        *(undefined4 *)(iVar10 + 0x24) = uStack_254;
        *(undefined8 *)(iVar10 + 0x1c) = uStack_25c;
        *(undefined1 *)(iVar10 + 0x29) = 1;
        *(undefined4 *)(iVar10 + 0x18) = 0x17;
        Enemy::HitEnemy(iVar8,iVar10,0);
      }
    }
    else {
      iVar9 = UnityEngine.GameObject::get_layer(iVar8,0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000a512c;
        iVar9 = GameMode::IsVSMode(iVar9,0);
        if (iVar9 == 1) {
          uVar13 = *(uint *)(param_1 + 0x80);
          uVar7 = UnityEngine.Object::get_name(iVar8,0);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          func_0x00e97d5c(&uStack_48,6,param_1);
          uVar6 = (*(code *)*puStack_44)(uStack_48);
          uVar18 = FPToFixed((ulonglong)uVar13,0,0,3,0x20);
          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(iVar8,(int)uVar18,uVar7,0,uVar6,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) goto LAB_000a512c;
          iVar9 = GameApp::GetNetworkManager(iVar9,0);
          if (iVar9 == 0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(iVar9,iVar8,0);
        }
      }
      else {
LAB_000a4ebe:
        iVar9 = UnityEngine.GameObject::get_layer(iVar8,0);
        iVar10 = *(int *)puVar3;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0))
          goto LAB_000a512c;
          iVar9 = GameMode::get_ModePlay(iVar9,0);
          if (iVar9 == 9) {
            uVar7 = UnityEngine.Object::get_name(iVar8,0);
            uVar7 = CMIGift::GetIdByName(0,uVar7,0);
            uVar12 = *(undefined4 *)(param_1 + 0x80);
            func_0x00e97d5c(&uStack_48,6,param_1);
            uVar6 = (*(code *)*puStack_44)(uStack_48);
            uVar18 = FPToFixed(CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar12),0,0,3,0x20);
            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor(iVar8,(int)uVar18,uVar7,0,uVar6,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 == 0) || (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 == 0))
            goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar9 = *(int *)(param_1 + 0x104);
    iVar8 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(&uStack_268,iVar8,0);
      UnityEngine.Vector3::op_Multiply(&uStack_274,0,uStack_204,uStack_200,uStack_1fc,0x40000000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_280,0,uStack_268,uStack_264,uStack_260,uStack_274,uStack_270,uStack_26c,0);
      UnityEngine.Quaternion::get_identity(&uStack_290,0,0);
      if (((iVar9 != 0) &&
          (iVar8 = ObjectPool::CreateObject
                             (iVar9,uStack_280,uStack_27c,uStack_278,uStack_204,uStack_200,
                              uStack_1fc,uStack_290,uStack_28c,uStack_288,uStack_284,0), iVar8 != 0)
          ) && (iVar9 = UnityEngine.GameObject::get_transform(iVar8,0), iVar9 != 0)) {
        UnityEngine.Transform::Rotate(iVar9,0x43340000,0,0,0);
        iVar9 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
        if (iVar9 != 0) {
LAB_000a5100:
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
            UnityEngine.Transform::get_position(&uStack_29c,*(int *)(param_1 + 0x24),0);
            *(undefined4 *)(iVar8 + 0x18) = uStack_294;
            *(undefined8 *)(iVar8 + 0x10) = uStack_29c;
            UnityEngine.RaycastHit::get_point(&uStack_2a8,&uStack_8c,0);
            *(undefined4 *)(iVar8 + 0x24) = uStack_2a0;
            *(undefined8 *)(iVar8 + 0x1c) = uStack_2a8;
            goto LAB_000a5100;
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar8 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar8 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar8 + 100) = 1;
  *(undefined4 *)(iVar8 + 0x68) = 100;
  *(undefined4 *)(iVar8 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar8 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar8 + 0x7c) = 0x41800000;
  puVar2 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar8 + 0x88) = 0x42480000;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(iVar8 + 0x90) = uVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



