// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MachineGun___ctor (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde7c

int MachineGun::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x114) = 1;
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



// int32_t MachineGun__GetWeaponType (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde88

undefined4 MachineGun::GetWeaponType(void)

{
  return 0xb;
}



// System_String_o* MachineGun__GetAnimationSuffix (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde8c

undefined4 MachineGun::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca68 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d074;
  }
  uVar1 = func_0x00e8f1d0(0x16d);
  *(undefined4 *)PTR_DAT_0127d074 = uVar1;
  cRam0141ca68 = 1;
  return uVar1;
}



// System_String_o* MachineGun__GetAnimationSuffixAlter (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbdecc

undefined4 MachineGun::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca6c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d074;
  }
  uVar1 = func_0x00e8f1d0(0x16d);
  *(undefined4 *)PTR_DAT_0127d074 = uVar1;
  cRam0141ca6c = 1;
  return uVar1;
}



// void MachineGun__Init (MachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbdf0c

undefined4 MachineGun::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ca70 == '\0') {
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5fc);
    *(undefined4 *)PTR_DAT_0127d444 = uVar2;
    cRam0141ca70 = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  puVar1 = PTR_DAT_0127d364;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d428,0);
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
      uVar2 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d444,0);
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
            *(undefined1 *)(param_1 + 0xd4) = 0;
            func_0x00e97d5c(&uStack_28,5,param_1);
            uVar2 = (*(code *)*puStack_24)(uStack_28);
            return uVar2;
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
      uVar6 = PlayerSkill::GetSkill(iVar5,0x14,0);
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
  uVar6 = PlayerSkill::GetSkill(iVar4,0x14,0);
  uVar8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
  uVar8 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar8,2,0x20);
  return (int)uVar8;
}



// void MachineGun__DamageBoothByArmor (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe15c

undefined4 MachineGun::DamageBoothByArmor(int param_1)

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
      uVar2 = PlayerSkill::GetSkill(iVar1,0x14,0);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(unaff_d8,uVar4,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar4;
      return uVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor
                    ((int)uVar4,iVar1,0,extraout_r3,unaff_d8,param_1,auStackY_a8 + 0xa0,0xc21a7);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar3 = PlayerSkill::GetSkill(iVar1,0x14,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
  return (int)uVar4;
}



// float MachineGun__GetDamageAfterBoothByArmor (MachineGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbe1a8

undefined4 MachineGun::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0x14,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void MachineGun__Loop (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbe1e8

void MachineGun::Loop(void)

{
  return;
}



// void MachineGun__AutoDestructEffect (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe1ec

void MachineGun::AutoDestructEffect(int param_1)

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



// void MachineGun__StopFire (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe214

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MachineGun::StopFire(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  
  if (cRam0141ca74 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar3;
    uVar3 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar3;
    uVar3 = func_0x00e8f1d0(0x601);
    cRam0141ca74 = '\x01';
    *(undefined4 *)PTR_DAT_0127d458 = uVar3;
  }
  uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if ((int)uVar8 == 1) {
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000c247e;
    uVar8 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0);
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) goto LAB_000c247e;
    UnityEngine.Renderer::set_enabled((int)uVar8,0,0);
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x104),0);
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x108),0);
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  iVar4 = AudioManager::GetInstance(0,0);
  uVar3 = Weapon::get_Name(param_1,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127d44c,0);
  uVar6 = uVar3;
  if (iVar4 != 0) {
    AudioManager::StopSound(iVar4,uVar3,0);
    iVar4 = AudioManager::GetInstance(0,0);
    uVar3 = Weapon::get_Name(param_1,0);
    puVar2 = PTR_DAT_0127d450;
    uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127d450,0);
    uVar6 = uVar3;
    if (iVar4 != 0) {
      AudioManager::StopSound(iVar4,uVar3,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uVar3 = Weapon::get_Name(param_1,0);
      uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)puVar2,0);
      uVar6 = uVar3;
      if (iVar4 != 0) {
        uVar5 = AudioManager::IsPlaying(iVar4,uVar3,0);
        bVar7 = uVar5 == 1;
        if (bVar7) {
          uVar5 = (uint)*(byte *)(param_1 + 0x114);
        }
        if (bVar7 && uVar5 == 0) {
          iVar4 = AudioManager::GetInstance(0,0);
          uVar3 = Weapon::get_Name(param_1,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat
                            (0,*(undefined4 *)PTR_DAT_0127d454,uVar3,*(undefined4 *)PTR_DAT_0127d458
                            );
          uVar6 = uVar3;
          if (iVar4 == 0) goto LAB_000c247e;
          AudioManager::PlaySoundSingle(iVar4,uVar3,0);
          uVar3 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0x110) = uVar3;
          *(undefined1 *)(param_1 + 0x114) = 1;
        }
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar8 = FloatVectorSub(CONCAT44((int)uVar8,(int)uVar8),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x110)),2,0x20);
        if ((float)uVar8 <= 1.0) {
          return;
        }
        uVar3 = 0;
        if (*(int *)(param_1 + 0x28) != 0) {
          uVar8 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0);
          uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar3 = 0;
          if ((int)uVar8 != 0) {
            if (pcRam01423de0 == (code *)0x0) {
              pcRam01423de0 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423de0)((int)uVar8);
            return;
          }
        }
      }
    }
  }
LAB_000c247e:
  func_0x00e899f0(uVar3,uVar6);
  return;
}



// void MachineGun__GunOn (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe48c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MachineGun::GunOn(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  byte *pbVar14;
  int iVar15;
  undefined4 unaff_r6;
  int **ppiVar16;
  undefined4 unaff_r8;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 auStack_7f0 [4];
  int iStack_7ec;
  undefined1 auStack_7e8 [4];
  undefined1 auStack_7e4 [4];
  undefined4 uStack_7e0;
  undefined *puStack_7cc;
  int iStack_7c8;
  int ***pppiStack_7c4;
  int iStack_7c0;
  undefined1 *puStack_7bc;
  int **ppiStack_758;
  undefined4 uStack_754;
  undefined1 auStack_750 [4];
  int iStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined4 *puStack_740;
  undefined4 uStack_73c;
  undefined4 *puStack_738;
  undefined4 uStack_734;
  undefined4 *puStack_730;
  undefined4 uStack_72c;
  undefined4 *puStack_728;
  undefined4 uStack_724;
  undefined4 *puStack_720;
  int iStack_71c;
  int iStack_718;
  undefined1 auStack_714 [4];
  uint uStack_710;
  undefined *puStack_6fc;
  int iStack_6f8;
  int **ppiStack_6f4;
  int iStack_6f0;
  undefined1 *puStack_6ec;
  int *piStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  int iStack_674;
  char *pcStack_670;
  int iStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  int iStack_660;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  int iStack_64c;
  undefined4 uStack_638;
  int iStack_634;
  undefined4 *puStack_630;
  int *piStack_62c;
  int iStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  int iStack_5fc;
  int iStack_5f8;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  int iStack_5d8;
  int **ppiStack_5d4;
  int iStack_5d0;
  undefined1 *puStack_5cc;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  char *pcStack_540;
  int iStack_53c;
  undefined4 uStack_534;
  int iStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined4 auStack_520 [3];
  undefined4 uStack_514;
  int iStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  int iStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  int *piStack_4d0;
  undefined *puStack_4bc;
  int iStack_4b8;
  int *piStack_4b4;
  int iStack_4b0;
  undefined1 *puStack_4ac;
  int iStack_4a0;
  int iStack_49c;
  undefined4 uStack_498;
  int iStack_494;
  int aiStack_438 [4];
  int iStack_428;
  undefined4 *puStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int **ppiStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  int iStack_340;
  int iStack_33c;
  int aiStack_338 [2];
  undefined1 auStack_330 [12];
  undefined4 uStack_324;
  int iStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
  int iStack_314;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  int iStack_2e0;
  undefined *puStack_2cc;
  int iStack_2c8;
  int **ppiStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  int aiStack_228 [4];
  undefined4 uStack_218;
  int iStack_214;
  undefined4 *puStack_210;
  int *piStack_20c;
  int iStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  int iStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int **ppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 uStack_154;
  byte *pbStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [4];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined8 in_stack_ffffff70;
  undefined4 in_stack_ffffff78;
  undefined1 auStack_76 [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOn(param_1,0);
  iVar15 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&iStack_18,8,param_1);
  uVar11 = (*(code *)*puStack_14)(iStack_18);
  if (iVar15 != 0) {
    piVar12 = (int *)Player::SetLowerBodyAnimation(iVar15,uVar11,0,0);
    return piVar12;
  }
  iVar13 = func_0x00e899f0(uVar11,uVar11);
  uStack_1c = 0xc24c5;
  iStack_28 = iVar15;
  iStack_24 = param_1;
  piStack_20 = (int *)(auStack_76 + 0x6e);
  Weapon::GunOff(iVar13,0);
  iVar15 = *(int *)(iVar13 + 0x40);
  func_0x00e97d5c(&uStack_30,8,iVar13);
  uVar11 = (*(code *)*puStack_2c)(uStack_30);
  if (iVar15 != 0) {
    piVar12 = (int *)Player::SetLowerBodyAnimation(iVar15,uVar11,0xffffffff,0);
    return piVar12;
  }
  iVar15 = func_0x00e899f0(uVar11,uVar11);
  uStack_34 = 0xc24ff;
  ppiStack_38 = &piStack_20;
  if (cRam0141ca78 == '\0') {
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar11;
    uVar11 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar11;
    uVar11 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar11;
  }
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_54 = 0;
  Weapon::CreateTrajectory(iVar15,0);
  if (((*(int *)(iVar15 + 0x28) == 0) ||
      (iVar13 = UnityEngine.GameObject::get_animation(*(int *)(iVar15 + 0x28),0),
      puVar2 = PTR_DAT_0127d040, iVar13 == 0)) ||
     (iVar13 = UnityEngine.Animation::get_Item(iVar13,*(undefined4 *)PTR_DAT_0127d040,0),
     iVar13 == 0)) {
LAB_000c268a:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000c268e:
                          } while ((*(int *)(iVar15 + 0x40) == 0) ||
                                  (iVar13 = Player::GetTransform(*(int *)(iVar15 + 0x40),0),
                                  iVar13 == 0));
                          UnityEngine.Transform::get_forward(&uStack_74,iVar13,0);
                          uStack_54 = uStack_6c;
                          uStack_5c = uStack_74;
                          uStack_58 = uStack_70;
                          UnityEngine.Vector3::get_normalized(auStack_76 + -10,&uStack_5c,0);
                        } while (*(int *)(iVar15 + 0x24) == 0);
                        iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar15 + 0x24),0);
                      } while (((*(int *)(iVar15 + 0x40) == 0) ||
                               (iVar7 = Player::GetTransform(*(int *)(iVar15 + 0x40),0), iVar7 == 0)
                               ) || (UnityEngine.Transform::get_rotation(auStack_94 + 4,iVar7,0),
                                    iVar13 == 0));
                      UnityEngine.Transform::set_rotation
                                (iVar13,(int)in_stack_ffffff70,
                                 (int)((ulonglong)in_stack_ffffff70 >> 0x20),in_stack_ffffff78);
                    } while (*(int *)(iVar15 + 0x24) == 0);
                    iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar15 + 0x24),0);
                  } while (*(int *)(iVar15 + 0x40) == 0);
                  uVar11 = Player::get_AngleV(*(int *)(iVar15 + 0x40),0);
                } while ((*(int *)(iVar15 + 0x24) == 0) ||
                        (iVar7 = UnityEngine.Component::get_transform(*(int *)(iVar15 + 0x24),0),
                        iVar7 == 0));
                UnityEngine.Transform::get_right(&puStack_9c,iVar7,0);
                UnityEngine.Vector3::op_UnaryNegation(&iStack_a8,0,puStack_9c,uStack_98);
                UnityEngine.Quaternion::AngleAxis(&uStack_b8,0,uVar11,iStack_a8);
              } while ((*(int *)(iVar15 + 0x24) == 0) ||
                      (iVar7 = UnityEngine.Component::get_transform(*(int *)(iVar15 + 0x24),0),
                      iVar7 == 0));
              UnityEngine.Transform::get_rotation(&iStack_c8,iVar7,0);
              UnityEngine.Quaternion::op_Multiply(&uStack_d8,0,uStack_b8,uStack_b4);
            } while (iVar13 == 0);
            UnityEngine.Transform::set_rotation(iVar13,uStack_d8,puStack_d4,iStack_d0);
          } while ((*(int *)(iVar15 + 0x24) == 0) ||
                  (iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar15 + 0x24),0),
                  iVar13 == 0));
          UnityEngine.Transform::get_forward(&puStack_e4,iVar13,0);
          UnityEngine.Vector3::get_normalized(&puStack_f0,auStack_76 + 0xe,0);
          puVar4 = puStack_ec;
          puVar17 = puStack_f0;
        } while (*(int *)(iVar15 + 0x24) == 0);
        iVar7 = *(int *)(iVar15 + 0x104);
        iVar13 = UnityEngine.Component::get_transform(*(int *)(iVar15 + 0x24),0);
      } while (iVar13 == 0);
      UnityEngine.Transform::get_position(&puStack_fc,iVar13,0);
      UnityEngine.Vector3::op_Multiply(auStack_108,0,puVar17,puVar4);
      UnityEngine.Vector3::op_Addition(&uStack_114,0,puStack_fc,piStack_f8);
      UnityEngine.Quaternion::get_identity(&uStack_124,0,0);
    } while (((iVar7 == 0) ||
             (iVar13 = ObjectPool::CreateObject(iVar7,uStack_114,uStack_110,uStack_10c), iVar13 == 0
             )) || (iVar7 = UnityEngine.GameObject::get_transform(iVar13,0), iVar7 == 0));
    UnityEngine.Transform::Rotate(iVar7,0x43340000,0,0);
    iVar7 = UnityEngine.Object::op_Equality(0,iVar13,0,0);
    if (iVar7 == 0) {
      iVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar13,*(undefined4 *)PTR_DAT_0127d24c);
      if ((iVar13 == 0) || (iVar7 = UnityEngine.Component::get_transform(iVar13,0), iVar7 == 0))
      goto LAB_000c268a;
      UnityEngine.Transform::Rotate(iVar7,0x42b40000,0,0);
      if (*(int *)(iVar15 + 0x24) == 0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&uStack_130,*(int *)(iVar15 + 0x24),0);
      *(undefined4 *)(iVar13 + 0x18) = uStack_128;
      *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_12c,uStack_130);
      if (*(int *)(iVar15 + 0x24) == 0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&uStack_13c,*(int *)(iVar15 + 0x24),0);
      UnityEngine.Vector3::op_Multiply(&iStack_148,0,puVar17,puVar4);
      UnityEngine.Vector3::op_Addition(&uStack_154,0,uStack_13c,uStack_138);
      *(undefined4 *)(iVar13 + 0x24) = uStack_14c;
      *(ulonglong *)(iVar13 + 0x1c) = CONCAT44(pbStack_150,uStack_154);
    }
    if ((*(int *)(iVar15 + 0x2c) != 0) &&
       (iVar13 = UnityEngine.GameObject::get_renderer(*(int *)(iVar15 + 0x2c),0), iVar13 != 0)) {
      piVar12 = (int *)UnityEngine.Renderer::set_enabled(iVar13,1,0);
      return piVar12;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(iVar13,2,0);
  if ((*(int *)(iVar15 + 0x28) == 0) ||
     (iVar13 = UnityEngine.GameObject::get_animation(*(int *)(iVar15 + 0x28),0), iVar13 == 0))
  goto LAB_000c268a;
  UnityEngine.Animation::Play(iVar13,*(undefined4 *)puVar2,0);
  uVar11 = UnityEngine.Time::get_time(0,0);
  uVar18 = FloatVectorSub(CONCAT44(uVar11,uVar11),
                          CONCAT44(extraout_s1,*(undefined4 *)(iVar15 + 0x10c)),2,0x20);
  if (1.0 <= (float)uVar18) goto LAB_000c268e;
  iVar13 = AudioManager::GetInstance(0,0);
  uVar11 = Weapon::get_Name(iVar15,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_cc = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127d454,uVar11,*(undefined4 *)PTR_DAT_0127d44c);
  cVar3 = cRam0141c408;
  if (iVar13 == 0) goto LAB_000c268a;
  pppiStack_a4 = &ppiStack_38;
  uStack_74 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_70 = (undefined4)unaff_d12;
  uStack_6c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  puStack_9c = (undefined1 *)&uStack_110;
  iStack_a8 = iRam000640f8 + 0x63e36;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam000640fc | 1) + 0x63e48;
  iStack_d0 = iVar13;
  uVar11 = func_0x00e0bfbc(auStack_c4);
  if (cVar3 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_c0 = 0xffffffff;
  iVar15 = AudioManager::LoadMusic(uVar11,uStack_cc);
  uStack_c0 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform(iStack_d0,0);
  if (iVar13 != 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      uStack_c0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_f4 = iVar15;
    }
    do {
      uStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_c8);
      uStack_c0 = 0xe;
      iVar15 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar15 == 0) {
        iVar15 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar11 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_f0);
      if (iVar15 == 0) {
        uStack_c0 = 4;
        iVar15 = func_0x00e899f0();
      }
      uStack_c0 = 5;
      iStack_100 = UnityEngine.Object::get_name(iVar15,0);
      iVar15 = iStack_f4;
      if (iStack_f4 == 0) {
        uStack_c0 = 6;
        iVar15 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar15,0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        uStack_c0 = 8;
        uStack_104 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_104;
      }
      uStack_c0 = 9;
      uVar11 = System.String::Concat(0,*puStack_fc,uVar11,0);
      iVar15 = iStack_100;
      if (iStack_100 == 0) {
        uStack_c0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1;
        iVar15 = extraout_r2;
      }
      uStack_c0 = 0xb;
      iVar15 = System.String::Equals(iVar15,uVar11,0);
      uVar18 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = 0xd;
    } while (iVar15 == 0);
    iVar15 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar2);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    if ((iVar15 == 0x6c) || (iVar15 != 0x73)) {
      uStack_c0 = 0xffffffff;
      AudioManager::PlaySound(iStack_d0,uStack_cc);
    }
    piVar12 = (int *)func_0x00e0bfa4(auStack_c4);
    return piVar12;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uVar18 = func_0x00047c54(unaff_r8);
  uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar13 = (int)uVar18;
  iStack_120 = iVar15 + -0x96;
  iStack_118 = extraout_r3 << 4;
  iVar15 = extraout_r3 << 7;
  uStack_114 = 0x640f7;
  uStack_124 = 0xffffffff;
  pbVar14 = &bRam0141c428;
  uVar5 = (uint)bRam0141c428;
  iStack_11c = iVar15;
  if (uVar5 == 0) {
    uVar6 = func_0x00e8e844(0x77);
    iVar15 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar7 = AudioManager::LoadSound(uVar5,uVar11);
  if (iVar7 != 0) {
    uVar6 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pbVar14 = (byte *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar6,0);
    iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar15,pbVar14,0);
    if (iVar15 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar15,0);
      uVar6 = UnityEngine.Component::get_transform(iVar13,0);
      pbVar14 = (byte *)0x0;
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar6,0);
        pbVar14 = (byte *)UnityEngine.GameObject::get_transform(iVar15,0);
        iVar8 = UnityEngine.Component::get_transform(iVar13,0);
        if (iVar8 != 0) {
          uVar11 = 0;
          UnityEngine.Transform::get_position(&uStack_138,iVar8,0);
          if (pbVar14 != (byte *)0x0) {
            uStack_13c = 0;
            UnityEngine.Transform::set_position(pbVar14,uStack_138,uStack_134,uStack_130);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            pbVar14 = (byte *)UnityEngine.GameObject::AddComponent(iVar15,uVar6,0);
            if (((pbVar14 != (byte *)0x0) && (*(int *)pbVar14 == *(int *)PTR_DAT_0127c9a8)) &&
               (pbVar14 != (byte *)0x0)) {
              UnityEngine.AudioSource::set_clip(pbVar14,iVar7,0);
              UnityEngine.AudioSource::set_volume(pbVar14,*(undefined4 *)(iVar13 + 0x14),0);
              UnityEngine.AudioSource::Play(pbVar14,0);
              UnityEngine.AudioSource::set_playOnAwake(pbVar14,0,0);
              UnityEngine.AudioSource::set_mute(pbVar14,*(undefined1 *)(iVar13 + 0x10),0);
              uVar11 = UnityEngine.AudioClip::get_length(iVar7,0);
              piVar12 = (int *)UnityEngine.Object::Destroy(0,iVar15,uVar11,0);
              return piVar12;
            }
          }
        }
      }
    }
  }
  uStack_1e4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_140 = 0x64315;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_228 + 2);
  iVar8 = iRam00064618 + 0x6434e;
  iStack_1b0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  uStack_1dc = extraout_r2_00;
  iStack_1b8 = iVar8;
  pbStack_150 = pbVar14;
  uStack_14c = uVar11;
  iStack_148 = iVar15;
  piStack_144 = &iStack_118;
  uVar11 = func_0x00e0bfbc(auStack_1d4);
  uVar18 = uStack_1e4;
  if (cVar3 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar18 = uStack_1e4;
  }
  uStack_1e4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_1d0 = 0xffffffff;
  iVar15 = AudioManager::LoadMusic(uVar11,uStack_1e4._4_4_);
  uStack_1e4 = uVar18;
  iStack_1d0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_1e4,0);
  if (iVar9 != 0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1ec,4);
    iStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e8)(uStack_1ec);
    if (iStack_1d8 == 0) {
      iStack_1d0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_1f4);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_20c = (int *)PTR_DAT_0127c380;
      puStack_210 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_208 = iVar15;
    }
    do {
      iStack_1d0 = iVar8;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_1d8);
      iStack_1d0 = 0xe;
      iVar15 = (*(code *)*puStack_1f0)(uStack_1f4);
      if (iVar15 == 0) {
        iVar15 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      iStack_1d0 = 2;
      uVar11 = (*(code *)*puStack_1f8)(uStack_1fc);
      iStack_1d0 = 3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_204);
      if (iVar15 == 0) {
        iStack_1d0 = 4;
        iVar15 = func_0x00e899f0();
      }
      iStack_1d0 = 5;
      iStack_214 = UnityEngine.Object::get_name(iVar15,0);
      iVar15 = iStack_208;
      if (iStack_208 == 0) {
        iStack_1d0 = 6;
        iVar15 = func_0x00e899f0();
      }
      iStack_1d0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar15,0);
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        iStack_1d0 = 8;
        uStack_218 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_218;
      }
      iStack_1d0 = 9;
      aiStack_228[2] = 0;
      uVar11 = System.String::Concat(0,*puStack_210,uVar11,uStack_1dc);
      iVar15 = iStack_214;
      if (iStack_214 == 0) {
        iStack_1d0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_00;
        iVar15 = extraout_r2_01;
      }
      iStack_1d0 = 0xb;
      iVar15 = System.String::Equals(iVar15,uVar11,0);
      uVar18 = CONCAT44(puStack_200,&uStack_1f4);
      iVar8 = 0xd;
    } while (iVar15 == 0);
    iVar15 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1d0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_1e4;
    if (iVar13 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)puVar2);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      uVar18 = uStack_1e4;
    }
    uStack_1e4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_1e4._0_4_ = (undefined4)uVar18;
    if ((iVar15 == 0x6d) || (iVar15 != 0x75)) {
      iStack_1d0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1e4,uStack_1e4._4_4_,uStack_1dc);
      uStack_1e4 = uVar18;
      uVar18 = uStack_1e4;
    }
    uStack_1e4 = uVar18;
    piVar12 = (int *)func_0x00e0bfa4(auStack_1d4);
    return piVar12;
  }
  iStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1d0 = 0xffffffff;
  func_0x00047c54(iVar13);
  aiStack_228[0] = extraout_r3_00 << 4;
  iVar9 = iVar15 * 0x80;
  aiStack_228[1] = 0x64617;
  uStack_234 = 0xffffffff;
  uVar5 = (uint)bRam0141c42c;
  iStack_240 = iVar13;
  iStack_23c = iVar7;
  iStack_230 = iVar15;
  iStack_22c = iVar8;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar15 = AudioManager::LoadSound(uVar5,extraout_r1_01);
  if (iVar15 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar15,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_250 = 0;
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,extraout_r2_02);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar11,0);
    if (iVar8 != 0) {
      iVar13 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar11 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar13 != 0) {
        UnityEngine.Transform::set_parent(iVar13,uVar11,0);
        iVar13 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar7 = UnityEngine.Component::get_transform(iVar9,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_24c,iVar7,0);
          if (iVar13 != 0) {
            uStack_250 = 0;
            UnityEngine.Transform::set_position(iVar13,uStack_24c,uStack_248,uStack_244);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar11,0);
            if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar12 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar12,iVar15,0);
              UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iVar9 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar12,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
              UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar9 + 0x10),0);
              uVar11 = UnityEngine.AudioClip::get_length(iVar15,0);
              piVar12 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar11,0);
              return piVar12;
            }
          }
        }
      }
    }
  }
  uStack_2f0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_254 = 0x64841;
  ppiStack_2c4 = &piStack_258;
  puStack_2bc = auStack_330;
  iStack_2c8 = iRam00064b3c + 0x6487a;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_258 = aiStack_228;
  uVar11 = func_0x00e0bfbc(auStack_2e4);
  uVar18 = uStack_2f0;
  if (cVar3 == '\0') {
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar18 = uStack_2f0;
  }
  uStack_2f0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_2e0 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar11,uStack_2f0._4_4_);
  uStack_2f0 = uVar18;
  iStack_2e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_2f0,0);
  if (iVar7 != 0) {
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f8,4);
    iStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iStack_2e8 == 0) {
      iStack_2e0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_300);
      puStack_30c = (undefined4 *)PTR_DAT_0127c754;
      puStack_310 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_318 = (int *)PTR_DAT_0127c380;
      puStack_31c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_314 = iVar13;
    }
    do {
      iStack_2e0 = iVar8;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_2e8);
      iStack_2e0 = 0xe;
      iVar15 = (*(code *)*puStack_2fc)(uStack_300);
      if (iVar15 == 0) {
        iVar15 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2e0 = 1;
      func_0x00e97d9c(&uStack_308,0,*puStack_30c,iStack_2e8);
      iStack_2e0 = 2;
      uVar11 = (*(code *)*puStack_304)(uStack_308);
      iStack_2e0 = 3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_310);
      if (iVar15 == 0) {
        iStack_2e0 = 4;
        iVar15 = func_0x00e899f0();
      }
      iStack_2e0 = 5;
      iStack_320 = UnityEngine.Object::get_name(iVar15,0);
      iVar15 = iStack_314;
      if (iStack_314 == 0) {
        iStack_2e0 = 6;
        iVar15 = func_0x00e899f0();
      }
      iStack_2e0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar15,0);
      if (((*(byte *)(*piStack_318 + 0xad) & 1) != 0) && (*(int *)(*piStack_318 + 0x60) == 0)) {
        iStack_2e0 = 8;
        uStack_324 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_324;
      }
      iStack_2e0 = 9;
      uVar11 = System.String::Concat(0,*puStack_31c,uVar11,0);
      iVar15 = iStack_320;
      if (iStack_320 == 0) {
        iStack_2e0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_02;
        iVar15 = extraout_r2_03;
      }
      iStack_2e0 = 0xb;
      iVar15 = System.String::Equals(iVar15,uVar11,0);
      uVar18 = CONCAT44(puStack_30c,&uStack_300);
      iVar8 = 0xd;
    } while (iVar15 == 0);
    iVar15 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2e0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_2f0;
    if (iVar13 != 0) {
      iStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)puVar2);
      iStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2f4)(uStack_2f8);
      uVar18 = uStack_2f0;
    }
    uStack_2f0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_2f0._0_4_ = (undefined4)uVar18;
    if ((iVar15 == 0x6c) || (iVar15 != 0x73)) {
      iStack_2e0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2f0,uStack_2f0._4_4_);
      uStack_2f0 = uVar18;
      uVar18 = uStack_2f0;
    }
    uStack_2f0 = uVar18;
    piVar12 = (int *)func_0x00e0bfa4(auStack_2e4);
    return piVar12;
  }
  iStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2e0 = 0xffffffff;
  uVar18 = func_0x00047c54(iVar9);
  iVar7 = (int)uVar18;
  aiStack_338[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_33c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_338[1] = 0x64b3b;
  uStack_344 = 0xffffffff;
  uVar5 = (uint)bRam0141c430;
  iStack_34c = iVar9;
  iStack_348 = iVar15;
  iStack_340 = iVar13;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar15 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar15 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar15,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,0);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar11,0);
    if (iVar13 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar11 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar11,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar13,0);
        iVar9 = UnityEngine.Component::get_transform(iVar7,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_358,iVar9,0);
          if (iVar8 != 0) {
            uStack_35c = 0;
            UnityEngine.Transform::set_position(iVar8,uStack_358,uStack_354,uStack_350);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar11,0);
            if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar12 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar12,iVar15,0);
              UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iVar7 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar12,1,0);
              UnityEngine.AudioSource::Play(piVar12,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
              UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar7 + 0x10),0);
              uVar11 = UnityEngine.AudioClip::get_length(iVar15,0);
              piVar12 = (int *)UnityEngine.Object::Destroy(0,iVar13,uVar11,0);
              return piVar12;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uStack_418 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_360 = 0x64d65;
  ppiStack_3d4 = &piStack_364;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  iStack_3d8 = iRam0006503c + 0x64d9e;
  uVar5 = (uint)bRam0141c414;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d0 = (uRam00065040 | 1) + 0x64db6;
  piStack_364 = aiStack_338;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_3f0 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform((int)uVar18,0);
  if (iVar13 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_400,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_3fc)(uStack_400);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 10;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xb;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_408);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_41c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_420 = (int *)PTR_DAT_0127c380;
      puStack_424 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3f0 = uVar5;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xc;
      iVar15 = (*(code *)*puStack_404)(uStack_408);
      if (iVar15 == 0) {
        iVar15 = 0x61;
        piVar12 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3f8);
      uStack_3f0 = 2;
      uVar11 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3f0 = 3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_41c);
      if (iVar15 == 0) {
        uStack_3f0 = 4;
        iVar15 = func_0x00e899f0();
      }
      uStack_3f0 = 5;
      iStack_428 = UnityEngine.Object::get_name(iVar15,0);
      if (((*(byte *)(*piStack_420 + 0xad) & 1) != 0) && (*(int *)(*piStack_420 + 0x60) == 0)) {
        uStack_3f0 = 6;
        func_0x00e97f1c();
      }
      uStack_3f0 = 7;
      uVar11 = System.String::Concat(0,*puStack_424,uStack_418,0);
      iVar15 = iStack_428;
      if (iStack_428 == 0) {
        uStack_3f0 = 8;
        func_0x00e899f0(8,uVar11);
        uVar11 = extraout_r1_03;
        iVar15 = extraout_r2_04;
      }
      uStack_3f0 = 9;
      iVar15 = System.String::Equals(iVar15,uVar11,0);
      uVar18 = CONCAT44(puStack_414,&uStack_408);
      uVar5 = 0xb;
    } while (iVar15 == 0);
    piVar12 = (int *)0x1;
    iVar15 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3f0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_400,0,*(undefined4 *)puVar2);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_3fc)(uStack_400);
    }
    if ((iVar15 == 0x61) || (iVar15 != 99)) {
      piVar12 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3f4);
    return piVar12;
  }
  uStack_3f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3f0 = 0xffffffff;
  uStack_4e0 = func_0x00047c54(iVar7);
  cVar3 = cRam0141c418;
  aiStack_438[0] = extraout_r3_02 << 4;
  iStack_4a0 = uVar5 << 6;
  aiStack_438[1] = 0x6503b;
  piStack_4b4 = aiStack_438;
  puStack_4ac = (undefined1 *)auStack_520;
  iStack_4b8 = iRam00065398 + 0x6508a;
  iStack_494 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar12 = &iStack_4a0;
  uStack_498 = aiStack_438[2];
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  iStack_4b0 = (uRam0006539c | 1) + 0x650b2;
  iStack_49c = extraout_r3_02;
  uVar11 = func_0x00e0bfbc(auStack_4d4);
  uVar18 = uStack_4e0;
  if (cVar3 == '\0') {
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar18 = uStack_4e0;
  }
  uStack_4e0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  piStack_4d0 = (int *)0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar11,uStack_4e0._4_4_);
  uStack_4e0 = uVar18;
  piStack_4d0 = (int *)0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_4e0,0);
  if (iVar7 != 0) {
    piStack_4d0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    piStack_4d0 = (int *)0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      piStack_4d0 = (int *)0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      piVar12 = (int *)0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_4fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_500 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_508 = (int *)PTR_DAT_0127c380;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_504 = iVar13;
    }
    do {
      piStack_4d0 = piVar12;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_4d8);
      piStack_4d0 = (int *)0xe;
      iVar15 = (*(code *)*puStack_4ec)(uStack_4f0);
      if (iVar15 == 0) goto LAB_0006535a;
      piStack_4d0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4f8,0,*puStack_4fc,iStack_4d8);
      piStack_4d0 = (int *)0x2;
      uVar11 = (*(code *)*puStack_4f4)(uStack_4f8);
      piStack_4d0 = (int *)0x3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_500);
      if (iVar15 == 0) {
        piStack_4d0 = (int *)0x4;
        iVar15 = func_0x00e899f0();
      }
      piStack_4d0 = (int *)0x5;
      iStack_510 = UnityEngine.Object::get_name(iVar15,0);
      iVar15 = iStack_504;
      if (iStack_504 == 0) {
        piStack_4d0 = (int *)0x6;
        iVar15 = func_0x00e899f0();
      }
      piStack_4d0 = (int *)0x7;
      uVar11 = UnityEngine.Object::get_name(iVar15,0);
      if (((*(byte *)(*piStack_508 + 0xad) & 1) != 0) && (*(int *)(*piStack_508 + 0x60) == 0)) {
        piStack_4d0 = (int *)0x8;
        uStack_514 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_514;
      }
      piStack_4d0 = (int *)0x9;
      uVar11 = System.String::Concat(0,*puStack_50c,uVar11,0);
      iVar15 = iStack_510;
      if (iStack_510 == 0) {
        piStack_4d0 = (int *)0xa;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_04;
        iVar15 = extraout_r2_05;
      }
      piStack_4d0 = (int *)0xb;
      iVar15 = System.String::Equals(iVar15,uVar11,0);
      uVar18 = CONCAT44(puStack_4fc,&uStack_4f0);
      piVar12 = (int *)0xd;
    } while (iVar15 == 0);
    iVar15 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4d0 = (int *)0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_4e0;
      if (iVar13 != 0) {
        piStack_4d0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar2);
        piStack_4d0 = (int *)0xffffffff;
        (*(code *)*puStack_4e4)(uStack_4e8);
        uVar18 = uStack_4e0;
      }
      uStack_4e0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_4e0._0_4_ = (undefined4)uVar18;
      if ((iVar15 == 0x6c) || (iVar15 != 0x74)) {
        piStack_4d0 = (int *)0xffffffff;
        auStack_520[0] = uStack_498;
        AudioManager::PlaySoundAt((undefined4)uStack_4e0,uStack_4e0._4_4_,iStack_4a0,iStack_49c);
        uStack_4e0 = uVar18;
        uVar18 = uStack_4e0;
      }
      uStack_4e0 = uVar18;
      func_0x00e0bfa4(auStack_4d4);
      if (iVar7 == iStack_494) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar15 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4d0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4d0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4d0 = (int *)0xffffffff;
  uVar18 = func_0x00047c54(&cRam0141c418);
  iStack_544 = (int)uVar18;
  iStack_528 = extraout_r3_03 << 4;
  iStack_52c = extraout_r3_03 << 7;
  uStack_524 = 0x65399;
  uStack_534 = 0xffffffff;
  pcStack_540 = &cRam0141c418;
  uVar5 = (uint)bRam0141c420;
  iStack_53c = iVar15;
  iStack_530 = iVar13;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    iVar15 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar13 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar13 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar11,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar11 = UnityEngine.Component::get_transform(iStack_544,0);
      iVar15 = extraout_r3_03;
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar11,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar8 != 0) {
          uStack_548 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_06,extraout_r3_03,auStack_520[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar11,0);
          if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar12 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar12,iVar13,0);
            iVar15 = iStack_544;
            UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iStack_544 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar12,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar12,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
            UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar15 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar12,0x42c80000,0);
            uVar10 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar17 = auStack_520;
            uVar11 = uStack_534;
            iVar15 = iStack_530;
            iVar13 = iStack_52c;
            iVar8 = iStack_528;
            uVar6 = uStack_524;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_604 = func_0x00e899f0();
  uVar11 = uStack_548;
  cVar3 = cRam0141c41c;
  uStack_54c = 0x655c9;
  ppiStack_5d4 = &piStack_550;
  puStack_5cc = (undefined1 *)&uStack_650;
  iStack_5b4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5d8 = iRam0006592c + 0x65616;
  uStack_5b8 = uStack_548;
  iStack_5fc = iStack_544;
  iStack_5d0 = (uRam00065930 | 1) + 0x65630;
  puStack_5dc = PTR____gxx_personality_sj0_0127c070;
  uStack_5c0 = extraout_r2_07;
  uStack_5bc = extraout_r3_04;
  piStack_550 = &iStack_528;
  uVar6 = func_0x00e0bfbc(auStack_5f4);
  uVar18 = uStack_604;
  if (cVar3 == '\0') {
    uStack_5f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_5f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_5f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_5f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_5f0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
    uVar18 = uStack_604;
  }
  uStack_604._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_5f0 = 0xffffffff;
  iVar7 = AudioManager::LoadMusic(uVar6,uStack_604._4_4_);
  uStack_604 = uVar18;
  uStack_5f0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_604,0);
  if (iVar8 != 0) {
    uStack_5f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_60c,4);
    uStack_5f0 = 0xffffffff;
    iStack_5f8 = (*(code *)*puStack_608)(uStack_60c);
    if (iStack_5f8 == 0) {
      uStack_5f0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_614);
      puStack_620 = (undefined4 *)PTR_DAT_0127c754;
      puStack_624 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_62c = (int *)PTR_DAT_0127c380;
      puStack_630 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_628 = iVar7;
    }
    do {
      uStack_5f0 = uVar11;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_5f8);
      uStack_5f0 = 0xe;
      iVar15 = (*(code *)*puStack_610)(uStack_614);
      if (iVar15 == 0) goto LAB_000658ee;
      uStack_5f0 = 1;
      func_0x00e97d9c(&uStack_61c,0,*puStack_620,iStack_5f8);
      uStack_5f0 = 2;
      uVar11 = (*(code *)*puStack_618)(uStack_61c);
      uStack_5f0 = 3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_624);
      if (iVar15 == 0) {
        uStack_5f0 = 4;
        iVar15 = func_0x00e899f0();
      }
      uStack_5f0 = 5;
      iStack_634 = UnityEngine.Object::get_name(iVar15,0);
      iVar15 = iStack_628;
      if (iStack_628 == 0) {
        uStack_5f0 = 6;
        iVar15 = func_0x00e899f0();
      }
      uStack_5f0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar15,0);
      if (((*(byte *)(*piStack_62c + 0xad) & 1) != 0) && (*(int *)(*piStack_62c + 0x60) == 0)) {
        uStack_5f0 = 8;
        uStack_638 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_638;
      }
      uStack_5f0 = 9;
      uStack_650 = 0;
      uVar11 = System.String::Concat(0,*puStack_630,uVar11,iStack_5fc);
      iVar15 = iStack_634;
      if (iStack_634 == 0) {
        uStack_5f0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_05;
        iVar15 = extraout_r2_08;
      }
      uStack_5f0 = 0xb;
      iVar15 = System.String::Equals(iVar15,uVar11,0);
      uVar18 = CONCAT44(puStack_620,&uStack_614);
      uVar11 = 0xd;
    } while (iVar15 == 0);
    iVar15 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5f0 = 0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_5f8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_604;
      if (iVar13 != 0) {
        uStack_5f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_60c,0,*(undefined4 *)puVar2);
        uStack_5f0 = 0xffffffff;
        (*(code *)*puStack_608)(uStack_60c);
        uVar18 = uStack_604;
      }
      uStack_604._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_604._0_4_ = (undefined4)uVar18;
      if ((iVar15 == 0x6d) || (iVar15 != 0x76)) {
        uStack_5f0 = 0xffffffff;
        uStack_650 = uStack_5b8;
        iStack_64c = iStack_5fc;
        AudioManager::PlaySoundAt((undefined4)uStack_604,uStack_604._4_4_,uStack_5c0,uStack_5bc);
        uStack_604 = uVar18;
        uVar18 = uStack_604;
      }
      uStack_604 = uVar18;
      func_0x00e0bfa4(auStack_5f4);
      if (iVar7 == iStack_5b4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar15 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5f0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_658 = extraout_r3_05 << 4;
  uStack_654 = 0x6592d;
  iStack_65c = 0x7a;
  uStack_664 = 0xffffffff;
  pcStack_670 = &cRam0141c41c;
  iStack_674 = 0x3d00;
  uVar5 = (uint)bRam0141c424;
  iStack_66c = iVar15;
  iStack_668 = iVar13;
  iStack_660 = iVar7;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar13 = AudioManager::LoadSound(uVar5,extraout_r1_06);
  iVar15 = extraout_r3_05;
  if (iVar13 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_678 = 0;
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,iStack_64c);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar11,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar11 = UnityEngine.Component::get_transform(iStack_674,0);
      if (iVar8 != 0) {
        iVar15 = 0;
        UnityEngine.Transform::set_parent(iVar8,uVar11,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar8 != 0) {
          uStack_678 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_09,extraout_r3_05,uStack_650);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar11,0);
          if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar12 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar12,iVar13,0);
            iVar15 = iStack_674;
            UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iStack_674 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar12,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar12,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
            UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar15 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar12,0x42c80000,0);
            uVar10 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar17 = &uStack_650;
            uVar11 = uStack_664;
            iVar15 = iStack_660;
            iVar13 = iStack_65c;
            iVar8 = iStack_658;
            uVar6 = uStack_654;
code_r0x0051c0d4:
            puVar17[-1] = uVar6;
            puVar17[-2] = iVar8;
            puVar17[-3] = iVar13;
            puVar17[-4] = iVar15;
            puVar17[-5] = uVar11;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar7,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar12 = (int *)(*pcRam01424a64)(iVar7,uVar10);
            return piVar12;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uStack_67c = 0x65b5b;
  ppiVar16 = &piStack_680;
  puStack_6ec = auStack_750;
  iStack_6f8 = iRam00065ed0 + 0x65b94;
  uVar5 = (uint)bRam0141c434;
  puStack_6fc = PTR____gxx_personality_sj0_0127c070;
  iStack_6f0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6f4 = ppiVar16;
  piStack_680 = &iStack_658;
  func_0x00e0bfbc(auStack_714);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_710 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_710 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_710 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_710 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_710 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_710 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStack_710 = 0xffffffff;
  iStack_71c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_710 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_71c,0);
  uStack_710 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform(uVar11,0);
  if (iVar13 == 0) {
    uStack_710 = 0xffffffff;
    func_0x00e899f0();
    uStack_710 = 0xffffffff;
    func_0x00047c54(iVar15);
LAB_00065eba:
    uStack_710 = 0xffffffff;
    func_0x00e899f0();
    uStack_710 = 0xffffffff;
    uVar11 = 0x65ecf;
    piVar12 = (int *)func_0x00e0bfa0();
    iVar15 = 0x24;
    ppiVar16 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_710 = 0xffffffff;
    func_0x00e97d5c(&uStack_724,4);
    uStack_710 = 0xffffffff;
    iStack_718 = (*(code *)*puStack_720)(uStack_724);
    if (iStack_718 == 0) {
      uStack_710 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_72c);
      puStack_740 = (undefined4 *)PTR_DAT_0127c754;
      puStack_744 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_748 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_710 = uVar5;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_718);
      uStack_710 = 0xe;
      iVar15 = (*(code *)*puStack_728)(uStack_72c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStack_710 = 1;
      func_0x00e97d9c(&uStack_73c,0,*puStack_740,iStack_718);
      uStack_710 = 2;
      uVar11 = (*(code *)*puStack_738)(uStack_73c);
      uStack_710 = 3;
      iVar15 = func_0x00055ca4(uVar11,*puStack_744);
      if (iVar15 == 0) {
        uStack_710 = 4;
        func_0x00e899f0();
        iVar15 = extraout_r1_07;
      }
      uStack_710 = 5;
      iStack_74c = iVar15;
      iVar15 = UnityEngine.Object::get_name(iVar15,0);
      if (iVar15 == 0) {
        uStack_710 = 6;
        iVar15 = func_0x00e899f0();
      }
      uStack_710 = 7;
      iVar15 = System.String::StartsWith(iVar15,*puStack_748,0);
      uVar18 = CONCAT44(puStack_740,&uStack_72c);
      uVar5 = 0xd;
      if (iVar15 != 0) {
        uStack_710 = 8;
        iStack_74c = UnityEngine.Component::get_gameObject(iStack_74c,0);
        if (iStack_71c == 0) {
          uStack_710 = 9;
          func_0x00e899f0();
        }
        uStack_710 = 10;
        func_0x00e97d5c(&uStack_734,0x1e,iStack_71c);
        uStack_710 = 0xb;
        (*(code *)*puStack_730)(uStack_734,iStack_74c);
        uVar5 = 0xd;
        uVar18 = CONCAT44(puStack_740,&uStack_72c);
      }
    }
    uStack_710 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_718,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_710 = 0xffffffff;
      func_0x00e97d9c(&uStack_724,0,*(undefined4 *)puVar2);
      uStack_710 = 0xffffffff;
      (*(code *)*puStack_720)(uStack_724);
    }
    if (iStack_71c == 0) goto LAB_00065eba;
    uStack_710 = 0xffffffff;
    func_0x00e97d5c(&uStack_724,0x17,iStack_71c);
    uStack_710 = 0xffffffff;
    iVar15 = (*(code *)*puStack_720)(uStack_724);
    puVar2 = PTR_DAT_0127c750;
    if (iVar15 < 1) {
      piVar12 = (int *)func_0x00e0bfa4(auStack_714);
      return piVar12;
    }
    uStack_710 = 0xffffffff;
    func_0x00e97d5c(&uStack_724,0x15,iStack_71c);
    uStack_710 = 0xffffffff;
    piVar12 = (int *)(*(code *)*puStack_720)(uStack_724,0);
    iVar15 = *(int *)puVar2;
    uStack_710 = 0xffffffff;
    uVar11 = 0x65e73;
  }
  pppiStack_7c4 = &ppiStack_758;
  puStack_7bc = auStack_7f0;
  iStack_7c8 = _DAT_00066000 + 0x65f0a;
  puStack_7cc = PTR____gxx_personality_sj0_0127c070;
  iStack_7c0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_758 = ppiVar16;
  uStack_754 = uVar11;
  func_0x00e0bfbc(auStack_7e4);
  if (piVar12 != (int *)0x0) {
    if (*piVar12 == iVar15) goto LAB_00065f66;
    uStack_7e0 = 0xffffffff;
    func_0x00e89e94(&iStack_7ec,*(undefined4 *)(*piVar12 + 0x18),iVar15);
    uStack_7e0 = 1;
    func_0x00e89b0c(iStack_7ec);
    uStack_7e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar12 = (int *)(iStack_7ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar15 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 < 1) {
        func_0x00e0c148((undefined *)(iStack_7ec + -0xc),auStack_7e8);
      }
    }
  }
  piVar12 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7e4);
  return piVar12;
}



// void MachineGun__GunOff (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe4c4

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MachineGun::GunOff(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int iVar13;
  undefined4 unaff_r6;
  int **ppiVar14;
  undefined4 unaff_r8;
  undefined4 *puVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined1 auStack_7e0 [4];
  int iStack_7dc;
  undefined1 auStack_7d8 [4];
  undefined1 auStack_7d4 [4];
  undefined4 uStack_7d0;
  undefined *puStack_7bc;
  int iStack_7b8;
  int ***pppiStack_7b4;
  int iStack_7b0;
  undefined1 *puStack_7ac;
  int **ppiStack_748;
  undefined4 uStack_744;
  undefined1 auStack_740 [4];
  int iStack_73c;
  undefined4 *puStack_738;
  undefined4 *puStack_734;
  undefined4 *puStack_730;
  undefined4 uStack_72c;
  undefined4 *puStack_728;
  undefined4 uStack_724;
  undefined4 *puStack_720;
  undefined4 uStack_71c;
  undefined4 *puStack_718;
  undefined4 uStack_714;
  undefined4 *puStack_710;
  int iStack_70c;
  int iStack_708;
  undefined1 auStack_704 [4];
  uint uStack_700;
  undefined *puStack_6ec;
  int iStack_6e8;
  int **ppiStack_6e4;
  int iStack_6e0;
  undefined1 *puStack_6dc;
  int *piStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  int iStack_664;
  char *pcStack_660;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  int iStack_650;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  int iStack_63c;
  undefined4 uStack_628;
  int iStack_624;
  undefined4 *puStack_620;
  int *piStack_61c;
  int iStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  int iStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  int iStack_5c8;
  int **ppiStack_5c4;
  int iStack_5c0;
  undefined1 *puStack_5bc;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  char *pcStack_530;
  int iStack_52c;
  undefined4 uStack_524;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  undefined4 uStack_504;
  int iStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  int iStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  int *piStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int iStack_490;
  int iStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  int iStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int **ppiStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  int iStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  undefined4 uStack_314;
  int iStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  int iStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  int iStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int **ppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  undefined4 uStack_224;
  int iStack_220;
  int iStack_21c;
  int aiStack_218 [4];
  undefined4 uStack_208;
  int iStack_204;
  undefined4 *puStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  int iStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int **ppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  undefined4 uStack_13c;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int aiStack_108 [2];
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 auStack_b0 [4];
  undefined4 uStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_84;
  undefined4 in_stack_ffffff80;
  undefined8 in_stack_ffffff88;
  undefined4 in_stack_ffffff90;
  undefined1 auStack_5e [2];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOff(param_1,0);
  iVar13 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&iStack_18,8,param_1);
  uVar10 = (*(code *)*puStack_14)(iStack_18);
  if (iVar13 != 0) {
    piVar11 = (int *)Player::SetLowerBodyAnimation(iVar13,uVar10,0xffffffff,0);
    return piVar11;
  }
  iVar13 = func_0x00e899f0(uVar10,uVar10);
  uStack_1c = 0xc24ff;
  piStack_20 = (int *)(auStack_5e + 0x56);
  if (cRam0141ca78 == '\0') {
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar10;
    uVar10 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar10;
    uVar10 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar10;
    uVar10 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar10;
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  Weapon::CreateTrajectory(iVar13,0);
  if (((*(int *)(iVar13 + 0x28) == 0) ||
      (iVar12 = UnityEngine.GameObject::get_animation(*(int *)(iVar13 + 0x28),0),
      puVar2 = PTR_DAT_0127d040, iVar12 == 0)) ||
     (iVar12 = UnityEngine.Animation::get_Item(iVar12,*(undefined4 *)PTR_DAT_0127d040,0),
     iVar12 == 0)) {
LAB_000c268a:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000c268e:
                          } while ((*(int *)(iVar13 + 0x40) == 0) ||
                                  (iVar12 = Player::GetTransform(*(int *)(iVar13 + 0x40),0),
                                  iVar12 == 0));
                          UnityEngine.Transform::get_forward(&uStack_5c,iVar12,0);
                          uStack_3c = uStack_54;
                          uStack_44 = uStack_5c;
                          uStack_40 = uStack_58;
                          UnityEngine.Vector3::get_normalized(auStack_5e + -10,&uStack_44,0);
                        } while (*(int *)(iVar13 + 0x24) == 0);
                        iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                      } while (((*(int *)(iVar13 + 0x40) == 0) ||
                               (iVar6 = Player::GetTransform(*(int *)(iVar13 + 0x40),0), iVar6 == 0)
                               ) || (UnityEngine.Transform::get_rotation(auStack_5e + -0x1a,iVar6,0)
                                    , iVar12 == 0));
                      UnityEngine.Transform::set_rotation
                                (iVar12,(int)in_stack_ffffff88,
                                 (int)((ulonglong)in_stack_ffffff88 >> 0x20),in_stack_ffffff90);
                    } while (*(int *)(iVar13 + 0x24) == 0);
                    iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                  } while (*(int *)(iVar13 + 0x40) == 0);
                  uVar10 = Player::get_AngleV(*(int *)(iVar13 + 0x40),0);
                } while ((*(int *)(iVar13 + 0x24) == 0) ||
                        (iVar6 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                        iVar6 == 0));
                UnityEngine.Transform::get_right(&uStack_84,iVar6,0);
                UnityEngine.Vector3::op_UnaryNegation(&iStack_90,0,uStack_84,in_stack_ffffff80);
                UnityEngine.Quaternion::AngleAxis(&uStack_a0,0,uVar10,iStack_90);
              } while ((*(int *)(iVar13 + 0x24) == 0) ||
                      (iVar6 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                      iVar6 == 0));
              UnityEngine.Transform::get_rotation(auStack_b0,iVar6,0);
              UnityEngine.Quaternion::op_Multiply(&iStack_c0,0,uStack_a0,puStack_9c);
            } while (iVar12 == 0);
            UnityEngine.Transform::set_rotation(iVar12,iStack_c0,uStack_bc,iStack_b8);
          } while ((*(int *)(iVar13 + 0x24) == 0) ||
                  (iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                  iVar12 == 0));
          UnityEngine.Transform::get_forward(&puStack_cc,iVar12,0);
          UnityEngine.Vector3::get_normalized(&uStack_d8,auStack_5e + 0xe,0);
          puVar15 = puStack_d4;
          uVar10 = uStack_d8;
        } while (*(int *)(iVar13 + 0x24) == 0);
        iVar6 = *(int *)(iVar13 + 0x104);
        iVar12 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
      } while (iVar12 == 0);
      UnityEngine.Transform::get_position(&iStack_e4,iVar12,0);
      UnityEngine.Vector3::op_Multiply(&iStack_f0,0,uVar10,puVar15);
      UnityEngine.Vector3::op_Addition(&uStack_fc,0,iStack_e4,puStack_e0);
      UnityEngine.Quaternion::get_identity(&iStack_10c,0,0);
    } while (((iVar6 == 0) ||
             (iVar12 = ObjectPool::CreateObject(iVar6,uStack_fc,uStack_f8,uStack_f4), iVar12 == 0))
            || (iVar6 = UnityEngine.GameObject::get_transform(iVar12,0), iVar6 == 0));
    UnityEngine.Transform::Rotate(iVar6,0x43340000,0,0);
    iVar6 = UnityEngine.Object::op_Equality(0,iVar12,0,0);
    if (iVar6 == 0) {
      iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar12,*(undefined4 *)PTR_DAT_0127d24c);
      if ((iVar12 == 0) || (iVar6 = UnityEngine.Component::get_transform(iVar12,0), iVar6 == 0))
      goto LAB_000c268a;
      UnityEngine.Transform::Rotate(iVar6,0x42b40000,0,0);
      if (*(int *)(iVar13 + 0x24) == 0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&uStack_118,*(int *)(iVar13 + 0x24),0);
      *(int *)(iVar12 + 0x18) = iStack_110;
      *(ulonglong *)(iVar12 + 0x10) = CONCAT44(uStack_114,uStack_118);
      if (*(int *)(iVar13 + 0x24) == 0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&uStack_124,*(int *)(iVar13 + 0x24),0);
      UnityEngine.Vector3::op_Multiply(&uStack_130,0,uVar10,puVar15);
      UnityEngine.Vector3::op_Addition(&uStack_13c,0,uStack_124,uStack_120);
      *(int **)(iVar12 + 0x24) = piStack_134;
      *(ulonglong *)(iVar12 + 0x1c) = CONCAT44(iStack_138,uStack_13c);
    }
    if ((*(int *)(iVar13 + 0x2c) != 0) &&
       (iVar12 = UnityEngine.GameObject::get_renderer(*(int *)(iVar13 + 0x2c),0), iVar12 != 0)) {
      piVar11 = (int *)UnityEngine.Renderer::set_enabled(iVar12,1,0);
      return piVar11;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(iVar12,2,0);
  if ((*(int *)(iVar13 + 0x28) == 0) ||
     (iVar12 = UnityEngine.GameObject::get_animation(*(int *)(iVar13 + 0x28),0), iVar12 == 0))
  goto LAB_000c268a;
  UnityEngine.Animation::Play(iVar12,*(undefined4 *)puVar2,0);
  uVar10 = UnityEngine.Time::get_time(0,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar10,uVar10),
                          CONCAT44(extraout_s1,*(undefined4 *)(iVar13 + 0x10c)),2,0x20);
  if (1.0 <= (float)uVar16) goto LAB_000c268e;
  iVar12 = AudioManager::GetInstance(0,0);
  uVar10 = Weapon::get_Name(iVar13,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar10 = System.String::Concat
                     (0,*(undefined4 *)PTR_DAT_0127d454,uVar10,*(undefined4 *)PTR_DAT_0127d44c);
  cVar3 = cRam0141c408;
  if (iVar12 == 0) goto LAB_000c268a;
  ppiStack_94 = &piStack_20;
  uStack_5c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  uStack_58 = (undefined4)unaff_d13;
  uStack_54 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  puStack_8c = auStack_100;
  iStack_98 = iRam000640f8 + 0x63e36;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam000640fc | 1) + 0x63e48;
  iStack_c0 = iVar12;
  uStack_bc = uVar10;
  uVar10 = func_0x00e0bfbc(auStack_b4);
  if (cVar3 == '\0') {
    auStack_b0[0] = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    auStack_b0[0] = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    auStack_b0[0] = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    auStack_b0[0] = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    auStack_b0[0] = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  auStack_b0[0] = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar10,uStack_bc);
  auStack_b0[0] = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iStack_c0,0);
  if (iVar12 != 0) {
    auStack_b0[0] = 0xffffffff;
    func_0x00e97d5c(&uStack_c8,4);
    auStack_b0[0] = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_c4)(uStack_c8);
    if (iStack_b8 == 0) {
      auStack_b0[0] = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_e4 = iVar13;
    }
    do {
      auStack_b0[0] = unaff_r6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_b8);
      auStack_b0[0] = 0xe;
      iVar13 = (*(code *)*puStack_cc)(uStack_d0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_0006405e;
      }
      auStack_b0[0] = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      auStack_b0[0] = 2;
      uVar10 = (*(code *)*puStack_d4)(uStack_d8);
      auStack_b0[0] = 3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_e0);
      if (iVar13 == 0) {
        auStack_b0[0] = 4;
        iVar13 = func_0x00e899f0();
      }
      auStack_b0[0] = 5;
      iStack_f0 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_e4;
      if (iStack_e4 == 0) {
        auStack_b0[0] = 6;
        iVar13 = func_0x00e899f0();
      }
      auStack_b0[0] = 7;
      uVar10 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        auStack_b0[0] = 8;
        uStack_f4 = uVar10;
        func_0x00e97f1c();
        uVar10 = uStack_f4;
      }
      auStack_b0[0] = 9;
      uVar10 = System.String::Concat(0,*puStack_ec,uVar10,0);
      iVar13 = iStack_f0;
      if (iStack_f0 == 0) {
        auStack_b0[0] = 10;
        func_0x00e899f0(10,uVar10);
        uVar10 = extraout_r1;
        iVar13 = extraout_r2;
      }
      auStack_b0[0] = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar10,0);
      uVar16 = CONCAT44(puStack_dc,&uStack_d0);
      unaff_r6 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    auStack_b0[0] = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      auStack_b0[0] = 0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)puVar2);
      auStack_b0[0] = 0xffffffff;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      auStack_b0[0] = 0xffffffff;
      AudioManager::PlaySound(iStack_c0,uStack_bc);
    }
    piVar11 = (int *)func_0x00e0bfa4(auStack_b4);
    return piVar11;
  }
  auStack_b0[0] = 0xffffffff;
  func_0x00e899f0();
  auStack_b0[0] = 0xffffffff;
  func_0x00e0bfa0();
  auStack_b0[0] = 0xffffffff;
  uVar16 = func_0x00047c54(unaff_r8);
  uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar12 = (int)uVar16;
  iStack_110 = iVar13 + -0x96;
  aiStack_108[0] = extraout_r3 << 4;
  iVar13 = extraout_r3 << 7;
  aiStack_108[1] = 0x640f7;
  uStack_114 = 0xffffffff;
  uVar4 = (uint)bRam0141c428;
  iStack_10c = iVar13;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = AudioManager::LoadSound(uVar4,uVar10);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar5,0);
    if (iVar13 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar5 = UnityEngine.Component::get_transform(iVar12,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar5,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar13,0);
        iVar8 = UnityEngine.Component::get_transform(iVar12,0);
        if (iVar8 != 0) {
          uVar10 = 0;
          UnityEngine.Transform::get_position(&uStack_128,iVar8,0);
          if (iVar7 != 0) {
            uStack_12c = 0;
            UnityEngine.Transform::set_position(iVar7,uStack_128,uStack_124,uStack_120);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar5,0);
            if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar11 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar11,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iVar12 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar11,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
              UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar12 + 0x10),0);
              uVar10 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar11 = (int *)UnityEngine.Object::Destroy(0,iVar13,uVar10,0);
              return piVar11;
            }
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_130 = 0x64315;
  ppiStack_1a4 = &piStack_134;
  puStack_19c = (undefined1 *)(aiStack_218 + 2);
  iVar7 = iRam00064618 + 0x6434e;
  iStack_1a0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  uStack_1cc = extraout_r2_00;
  iStack_1a8 = iVar7;
  uStack_13c = uVar10;
  iStack_138 = iVar13;
  piStack_134 = aiStack_108;
  uVar10 = func_0x00e0bfbc(auStack_1c4);
  uVar16 = uStack_1d4;
  if (cVar3 == '\0') {
    iStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    iStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    iStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    iStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    iStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    uVar16 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1c0 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar10,uStack_1d4._4_4_);
  uStack_1d4 = uVar16;
  iStack_1c0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_1d4,0);
  if (iVar8 != 0) {
    iStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    iStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      iStack_1c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1f8 = iVar13;
    }
    do {
      iStack_1c0 = iVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1c8);
      iStack_1c0 = 0xe;
      iVar13 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar13 == 0) {
        iVar13 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      iStack_1c0 = 2;
      uVar10 = (*(code *)*puStack_1e8)(uStack_1ec);
      iStack_1c0 = 3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_1f4);
      if (iVar13 == 0) {
        iStack_1c0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_1c0 = 5;
      iStack_204 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_1f8;
      if (iStack_1f8 == 0) {
        iStack_1c0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_1c0 = 7;
      uVar10 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        iStack_1c0 = 8;
        uStack_208 = uVar10;
        func_0x00e97f1c();
        uVar10 = uStack_208;
      }
      iStack_1c0 = 9;
      aiStack_218[2] = 0;
      uVar10 = System.String::Concat(0,*puStack_200,uVar10,uStack_1cc);
      iVar13 = iStack_204;
      if (iStack_204 == 0) {
        iStack_1c0 = 10;
        func_0x00e899f0(10,uVar10);
        uVar10 = extraout_r1_00;
        iVar13 = extraout_r2_01;
      }
      iStack_1c0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar10,0);
      uVar16 = CONCAT44(puStack_1f0,&uStack_1e4);
      iVar7 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1c0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1d4;
    if (iVar12 != 0) {
      iStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar2);
      iStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d8)(uStack_1dc);
      uVar16 = uStack_1d4;
    }
    uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1d4._0_4_ = (undefined4)uVar16;
    if ((iVar13 == 0x6d) || (iVar13 != 0x75)) {
      iStack_1c0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1d4,uStack_1d4._4_4_,uStack_1cc);
      uStack_1d4 = uVar16;
      uVar16 = uStack_1d4;
    }
    uStack_1d4 = uVar16;
    piVar11 = (int *)func_0x00e0bfa4(auStack_1c4);
    return piVar11;
  }
  iStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1c0 = 0xffffffff;
  func_0x00047c54(iVar12);
  aiStack_218[0] = extraout_r3_00 << 4;
  iVar8 = iVar13 * 0x80;
  aiStack_218[1] = 0x64617;
  uStack_224 = 0xffffffff;
  uVar4 = (uint)bRam0141c42c;
  iStack_230 = iVar12;
  iStack_22c = iVar6;
  iStack_220 = iVar13;
  iStack_21c = iVar7;
  if (uVar4 == 0) {
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar13 = AudioManager::LoadSound(uVar4,extraout_r1_01);
  if (iVar13 != 0) {
    uVar10 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_240 = 0;
    uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar10,extraout_r2_02);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar10,0);
    if (iVar7 != 0) {
      iVar12 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar10 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar12 != 0) {
        UnityEngine.Transform::set_parent(iVar12,uVar10,0);
        iVar12 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar6 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_23c,iVar6,0);
          if (iVar12 != 0) {
            uStack_240 = 0;
            UnityEngine.Transform::set_position(iVar12,uStack_23c,uStack_238,uStack_234);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar10,0);
            if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar11 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar11,iVar13,0);
              UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar11,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
              UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar8 + 0x10),0);
              uVar10 = UnityEngine.AudioClip::get_length(iVar13,0);
              piVar11 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar10,0);
              return piVar11;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  iStack_2b8 = iRam00064b3c + 0x6487a;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_248 = aiStack_218;
  uVar10 = func_0x00e0bfbc(auStack_2d4);
  uVar16 = uStack_2e0;
  if (cVar3 == '\0') {
    iStack_2d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    iStack_2d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    iStack_2d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    iStack_2d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    iStack_2d0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    uVar16 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_2d0 = 0xffffffff;
  iVar12 = AudioManager::LoadMusic(uVar10,uStack_2e0._4_4_);
  uStack_2e0 = uVar16;
  iStack_2d0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_2e0,0);
  if (iVar6 != 0) {
    iStack_2d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    iStack_2d0 = 0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      iStack_2d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_304 = iVar12;
    }
    do {
      iStack_2d0 = iVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2d8);
      iStack_2d0 = 0xe;
      iVar13 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2d0 = 1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      iStack_2d0 = 2;
      uVar10 = (*(code *)*puStack_2f4)(uStack_2f8);
      iStack_2d0 = 3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_300);
      if (iVar13 == 0) {
        iStack_2d0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_2d0 = 5;
      iStack_310 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_304;
      if (iStack_304 == 0) {
        iStack_2d0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_2d0 = 7;
      uVar10 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        iStack_2d0 = 8;
        uStack_314 = uVar10;
        func_0x00e97f1c();
        uVar10 = uStack_314;
      }
      iStack_2d0 = 9;
      uVar10 = System.String::Concat(0,*puStack_30c,uVar10,0);
      iVar13 = iStack_310;
      if (iStack_310 == 0) {
        iStack_2d0 = 10;
        func_0x00e899f0(10,uVar10);
        uVar10 = extraout_r1_02;
        iVar13 = extraout_r2_03;
      }
      iStack_2d0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar10,0);
      uVar16 = CONCAT44(puStack_2fc,&uStack_2f0);
      iVar7 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2d0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_2e0;
    if (iVar12 != 0) {
      iStack_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar2);
      iStack_2d0 = 0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar16 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_2e0._0_4_ = (undefined4)uVar16;
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      iStack_2d0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2e0,uStack_2e0._4_4_);
      uStack_2e0 = uVar16;
      uVar16 = uStack_2e0;
    }
    uStack_2e0 = uVar16;
    piVar11 = (int *)func_0x00e0bfa4(auStack_2d4);
    return piVar11;
  }
  iStack_2d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2d0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar8);
  iVar6 = (int)uVar16;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  uVar4 = (uint)bRam0141c430;
  iStack_33c = iVar8;
  iStack_338 = iVar13;
  iStack_330 = iVar12;
  if (uVar4 == 0) {
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar13 = AudioManager::LoadSound(uVar4,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar13 != 0) {
    uVar10 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar10,0);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar10,0);
    if (iVar12 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar10 = UnityEngine.Component::get_transform(iVar6,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar10,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar12,0);
        iVar8 = UnityEngine.Component::get_transform(iVar6,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_position(&uStack_348,iVar8,0);
          if (iVar7 != 0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(iVar7,uStack_348,uStack_344,uStack_340);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar10,0);
            if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar11 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar11,iVar13,0);
              UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iVar6 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar11,1,0);
              UnityEngine.AudioSource::Play(piVar11,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
              UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar6 + 0x10),0);
              uVar10 = UnityEngine.AudioClip::get_length(iVar13,0);
              piVar11 = (int *)UnityEngine.Object::Destroy(0,iVar12,uVar10,0);
              return piVar11;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_408 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  iStack_3c8 = iRam0006503c + 0x64d9e;
  uVar4 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c0 = (uRam00065040 | 1) + 0x64db6;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_3e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_3e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_3e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_3e0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uStack_3e0 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar12 != 0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar13 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar13 == 0) {
        iVar13 = 0x61;
        piVar11 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar10 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_40c);
      if (iVar13 == 0) {
        uStack_3e0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_3e0 = 5;
      iStack_418 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      uVar10 = System.String::Concat(0,*puStack_414,uStack_408,0);
      iVar13 = iStack_418;
      if (iStack_418 == 0) {
        uStack_3e0 = 8;
        func_0x00e899f0(8,uVar10);
        uVar10 = extraout_r1_03;
        iVar13 = extraout_r2_04;
      }
      uStack_3e0 = 9;
      iVar13 = System.String::Equals(iVar13,uVar10,0);
      uVar16 = CONCAT44(puStack_404,&uStack_3f8);
      uVar4 = 0xb;
    } while (iVar13 == 0);
    piVar11 = (int *)0x1;
    iVar13 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar2);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    if ((iVar13 == 0x61) || (iVar13 != 99)) {
      piVar11 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3e4);
    return piVar11;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(iVar6);
  cVar3 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  iStack_490 = uVar4 << 6;
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_4a8 = iRam00065398 + 0x6508a;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar11 = &iStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a0 = (uRam0006539c | 1) + 0x650b2;
  iStack_48c = extraout_r3_02;
  uVar10 = func_0x00e0bfbc(auStack_4c4);
  uVar16 = uStack_4d0;
  if (cVar3 == '\0') {
    piStack_4c0 = (int *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    piStack_4c0 = (int *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    piStack_4c0 = (int *)0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    piStack_4c0 = (int *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    piStack_4c0 = (int *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    uVar16 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_4c0 = (int *)0xffffffff;
  iVar12 = AudioManager::LoadMusic(uVar10,uStack_4d0._4_4_);
  uStack_4d0 = uVar16;
  piStack_4c0 = (int *)0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_4d0,0);
  if (iVar6 != 0) {
    piStack_4c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    piStack_4c0 = (int *)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      piStack_4c0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar11 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4f4 = iVar12;
    }
    do {
      piStack_4c0 = piVar11;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4c8);
      piStack_4c0 = (int *)0xe;
      iVar13 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar13 == 0) goto LAB_0006535a;
      piStack_4c0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      piStack_4c0 = (int *)0x2;
      uVar10 = (*(code *)*puStack_4e4)(uStack_4e8);
      piStack_4c0 = (int *)0x3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_4f0);
      if (iVar13 == 0) {
        piStack_4c0 = (int *)0x4;
        iVar13 = func_0x00e899f0();
      }
      piStack_4c0 = (int *)0x5;
      iStack_500 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_4f4;
      if (iStack_4f4 == 0) {
        piStack_4c0 = (int *)0x6;
        iVar13 = func_0x00e899f0();
      }
      piStack_4c0 = (int *)0x7;
      uVar10 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        piStack_4c0 = (int *)0x8;
        uStack_504 = uVar10;
        func_0x00e97f1c();
        uVar10 = uStack_504;
      }
      piStack_4c0 = (int *)0x9;
      uVar10 = System.String::Concat(0,*puStack_4fc,uVar10,0);
      iVar13 = iStack_500;
      if (iStack_500 == 0) {
        piStack_4c0 = (int *)0xa;
        func_0x00e899f0(10,uVar10);
        uVar10 = extraout_r1_04;
        iVar13 = extraout_r2_05;
      }
      piStack_4c0 = (int *)0xb;
      iVar13 = System.String::Equals(iVar13,uVar10,0);
      uVar16 = CONCAT44(puStack_4ec,&uStack_4e0);
      piVar11 = (int *)0xd;
    } while (iVar13 == 0);
    iVar13 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4c0 = (int *)0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4d0;
      if (iVar12 != 0) {
        piStack_4c0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar2);
        piStack_4c0 = (int *)0xffffffff;
        (*(code *)*puStack_4d4)(uStack_4d8);
        uVar16 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4d0._0_4_ = (undefined4)uVar16;
      if ((iVar13 == 0x6c) || (iVar13 != 0x74)) {
        piStack_4c0 = (int *)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt((undefined4)uStack_4d0,uStack_4d0._4_4_,iStack_490,iStack_48c);
        uStack_4d0 = uVar16;
        uVar16 = uStack_4d0;
      }
      uStack_4d0 = uVar16;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar6 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar13 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4c0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4c0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4c0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(&cRam0141c418);
  iStack_534 = (int)uVar16;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  pcStack_530 = &cRam0141c418;
  uVar4 = (uint)bRam0141c420;
  iStack_52c = iVar13;
  iStack_520 = iVar12;
  if (uVar4 == 0) {
    uVar10 = func_0x00e8e844(0x77);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar12 = AudioManager::LoadSound(uVar4,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar12 != 0) {
    uVar10 = UnityEngine.Object::get_name(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar10,0);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar10,0);
    if (iVar6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar10 = UnityEngine.Component::get_transform(iStack_534,0);
      iVar13 = extraout_r3_03;
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar10,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
        if (iVar7 != 0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(iVar7,extraout_r2_06,extraout_r3_03,auStack_510[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar10,0);
          if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar11 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar11,iVar12,0);
            iVar13 = iStack_534;
            UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iStack_534 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar11,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar11,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
            UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar11,0x42c80000,0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar12,0);
            puVar15 = auStack_510;
            uVar10 = uStack_524;
            iVar13 = iStack_520;
            iVar12 = iStack_51c;
            iVar7 = iStack_518;
            uVar5 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar10 = uStack_538;
  cVar3 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = (undefined1 *)&uStack_640;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5c8 = iRam0006592c + 0x65616;
  uStack_5a8 = uStack_538;
  iStack_5ec = iStack_534;
  iStack_5c0 = (uRam00065930 | 1) + 0x65630;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  uStack_5b0 = extraout_r2_07;
  uStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  uVar5 = func_0x00e0bfbc(auStack_5e4);
  uVar16 = uStack_5f4;
  if (cVar3 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_5e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_5e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_5e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_5e0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar16 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_5e0 = 0xffffffff;
  iVar6 = AudioManager::LoadMusic(uVar5,uStack_5f4._4_4_);
  uStack_5f4 = uVar16;
  uStack_5e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_5f4,0);
  if (iVar7 != 0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar10 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_618 = iVar6;
    }
    do {
      uStack_5e0 = uVar10;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar13 = (*(code *)*puStack_600)(uStack_604);
      if (iVar13 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar10 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_614);
      if (iVar13 == 0) {
        uStack_5e0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_5e0 = 5;
      iStack_624 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_618;
      if (iStack_618 == 0) {
        uStack_5e0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_5e0 = 7;
      uVar10 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        uStack_628 = uVar10;
        func_0x00e97f1c();
        uVar10 = uStack_628;
      }
      uStack_5e0 = 9;
      uStack_640 = 0;
      uVar10 = System.String::Concat(0,*puStack_620,uVar10,iStack_5ec);
      iVar13 = iStack_624;
      if (iStack_624 == 0) {
        uStack_5e0 = 10;
        func_0x00e899f0(10,uVar10);
        uVar10 = extraout_r1_05;
        iVar13 = extraout_r2_08;
      }
      uStack_5e0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar10,0);
      uVar16 = CONCAT44(puStack_610,&uStack_604);
      uVar10 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_5f4;
      if (iVar12 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar2);
        uStack_5e0 = 0xffffffff;
        (*(code *)*puStack_5f8)(uStack_5fc);
        uVar16 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_5f4._0_4_ = (undefined4)uVar16;
      if ((iVar13 == 0x6d) || (iVar13 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        uStack_640 = uStack_5a8;
        iStack_63c = iStack_5ec;
        AudioManager::PlaySoundAt((undefined4)uStack_5f4,uStack_5f4._4_4_,uStack_5b0,uStack_5ac);
        uStack_5f4 = uVar16;
        uVar16 = uStack_5f4;
      }
      uStack_5f4 = uVar16;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar6 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar13 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  pcStack_660 = &cRam0141c41c;
  iStack_664 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  iStack_65c = iVar13;
  iStack_658 = iVar12;
  iStack_650 = iVar6;
  if (uVar4 == 0) {
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar12 = AudioManager::LoadSound(uVar4,extraout_r1_06);
  iVar13 = extraout_r3_05;
  if (iVar12 != 0) {
    uVar10 = UnityEngine.Object::get_name(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_668 = 0;
    uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar10,iStack_63c);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar10,0);
    if (iVar6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar10 = UnityEngine.Component::get_transform(iStack_664,0);
      if (iVar7 != 0) {
        iVar13 = 0;
        UnityEngine.Transform::set_parent(iVar7,uVar10,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
        if (iVar7 != 0) {
          uStack_668 = 0;
          UnityEngine.Transform::set_position(iVar7,extraout_r2_09,extraout_r3_05,uStack_640);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar10,0);
          if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar11 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar11,iVar12,0);
            iVar13 = iStack_664;
            UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iStack_664 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar11,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar11,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
            UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar11,0x42c80000,0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar12,0);
            puVar15 = &uStack_640;
            uVar10 = uStack_654;
            iVar13 = iStack_650;
            iVar12 = iStack_64c;
            iVar7 = iStack_648;
            uVar5 = uStack_644;
code_r0x0051c0d4:
            puVar15[-1] = uVar5;
            puVar15[-2] = iVar7;
            puVar15[-3] = iVar12;
            puVar15[-4] = iVar13;
            puVar15[-5] = uVar10;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar6,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar11 = (int *)(*pcRam01424a64)(iVar6,uVar9);
            return piVar11;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_66c = 0x65b5b;
  ppiVar14 = &piStack_670;
  puStack_6dc = auStack_740;
  iStack_6e8 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_6ec = PTR____gxx_personality_sj0_0127c070;
  iStack_6e0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6e4 = ppiVar14;
  piStack_670 = &iStack_648;
  func_0x00e0bfbc(auStack_704);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_700 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_700 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_700 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_700 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_700 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_700 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStack_700 = 0xffffffff;
  iStack_70c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_70c,0);
  uStack_700 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(uVar10,0);
  if (iVar12 == 0) {
    uStack_700 = 0xffffffff;
    func_0x00e899f0();
    uStack_700 = 0xffffffff;
    func_0x00047c54(iVar13);
LAB_00065eba:
    uStack_700 = 0xffffffff;
    func_0x00e899f0();
    uStack_700 = 0xffffffff;
    uVar10 = 0x65ecf;
    piVar11 = (int *)func_0x00e0bfa0();
    iVar13 = 0x24;
    ppiVar14 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,4);
    uStack_700 = 0xffffffff;
    iStack_708 = (*(code *)*puStack_710)(uStack_714);
    if (iStack_708 == 0) {
      uStack_700 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_71c);
      puStack_730 = (undefined4 *)PTR_DAT_0127c754;
      puStack_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_700 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_708);
      uStack_700 = 0xe;
      iVar13 = (*(code *)*puStack_718)(uStack_71c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStack_700 = 1;
      func_0x00e97d9c(&uStack_72c,0,*puStack_730,iStack_708);
      uStack_700 = 2;
      uVar10 = (*(code *)*puStack_728)(uStack_72c);
      uStack_700 = 3;
      iVar13 = func_0x00055ca4(uVar10,*puStack_734);
      if (iVar13 == 0) {
        uStack_700 = 4;
        func_0x00e899f0();
        iVar13 = extraout_r1_07;
      }
      uStack_700 = 5;
      iStack_73c = iVar13;
      iVar13 = UnityEngine.Object::get_name(iVar13,0);
      if (iVar13 == 0) {
        uStack_700 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_700 = 7;
      iVar13 = System.String::StartsWith(iVar13,*puStack_738,0);
      uVar16 = CONCAT44(puStack_730,&uStack_71c);
      uVar4 = 0xd;
      if (iVar13 != 0) {
        uStack_700 = 8;
        iStack_73c = UnityEngine.Component::get_gameObject(iStack_73c,0);
        if (iStack_70c == 0) {
          uStack_700 = 9;
          func_0x00e899f0();
        }
        uStack_700 = 10;
        func_0x00e97d5c(&uStack_724,0x1e,iStack_70c);
        uStack_700 = 0xb;
        (*(code *)*puStack_720)(uStack_724,iStack_73c);
        uVar4 = 0xd;
        uVar16 = CONCAT44(puStack_730,&uStack_71c);
      }
    }
    uStack_700 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_700 = 0xffffffff;
      func_0x00e97d9c(&uStack_714,0,*(undefined4 *)puVar2);
      uStack_700 = 0xffffffff;
      (*(code *)*puStack_710)(uStack_714);
    }
    if (iStack_70c == 0) goto LAB_00065eba;
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,0x17,iStack_70c);
    uStack_700 = 0xffffffff;
    iVar13 = (*(code *)*puStack_710)(uStack_714);
    puVar2 = PTR_DAT_0127c750;
    if (iVar13 < 1) {
      piVar11 = (int *)func_0x00e0bfa4(auStack_704);
      return piVar11;
    }
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,0x15,iStack_70c);
    uStack_700 = 0xffffffff;
    piVar11 = (int *)(*(code *)*puStack_710)(uStack_714,0);
    iVar13 = *(int *)puVar2;
    uStack_700 = 0xffffffff;
    uVar10 = 0x65e73;
  }
  pppiStack_7b4 = &ppiStack_748;
  puStack_7ac = auStack_7e0;
  iStack_7b8 = _DAT_00066000 + 0x65f0a;
  puStack_7bc = PTR____gxx_personality_sj0_0127c070;
  iStack_7b0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_748 = ppiVar14;
  uStack_744 = uVar10;
  func_0x00e0bfbc(auStack_7d4);
  if (piVar11 != (int *)0x0) {
    if (*piVar11 == iVar13) goto LAB_00065f66;
    uStack_7d0 = 0xffffffff;
    func_0x00e89e94(&iStack_7dc,*(undefined4 *)(*piVar11 + 0x18),iVar13);
    uStack_7d0 = 1;
    func_0x00e89b0c(iStack_7dc);
    uStack_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(iStack_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar13 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 < 1) {
        func_0x00e0c148((undefined *)(iStack_7dc + -0xc),auStack_7d8);
      }
    }
  }
  piVar11 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7d4);
  return piVar11;
}



// void MachineGun__CreateTrajectory (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe500

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MachineGun::CreateTrajectory(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  byte *pbVar15;
  undefined4 unaff_r6;
  int **ppiVar16;
  undefined4 unaff_r8;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 auStack_7c0 [4];
  int iStack_7bc;
  undefined1 auStack_7b8 [4];
  undefined1 auStack_7b4 [4];
  undefined4 uStack_7b0;
  undefined *puStack_79c;
  int iStack_798;
  int ***pppiStack_794;
  int iStack_790;
  undefined1 *puStack_78c;
  int **ppiStack_728;
  undefined4 uStack_724;
  undefined1 auStack_720 [4];
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined4 *puStack_710;
  undefined4 uStack_70c;
  undefined4 *puStack_708;
  undefined4 uStack_704;
  undefined4 *puStack_700;
  undefined4 uStack_6fc;
  undefined4 *puStack_6f8;
  undefined4 uStack_6f4;
  undefined4 *puStack_6f0;
  int iStack_6ec;
  int iStack_6e8;
  undefined1 auStack_6e4 [4];
  uint uStack_6e0;
  undefined *puStack_6cc;
  int iStack_6c8;
  int **ppiStack_6c4;
  int iStack_6c0;
  undefined1 *puStack_6bc;
  int *piStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  int iStack_644;
  char *pcStack_640;
  int iStack_63c;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  int iStack_61c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int *piStack_5fc;
  int iStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  int iStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  int iStack_5a8;
  int **ppiStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  char *pcStack_510;
  int iStack_50c;
  undefined4 uStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  undefined4 uStack_4e4;
  int iStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  int iStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  int *piStack_4a0;
  undefined *puStack_48c;
  int iStack_488;
  int *piStack_484;
  int iStack_480;
  undefined1 *puStack_47c;
  int iStack_470;
  int iStack_46c;
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  int iStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  int iStack_3a8;
  int **ppiStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  int iStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  int iStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int **ppiStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int iStack_20c;
  undefined4 uStack_204;
  int iStack_200;
  int iStack_1fc;
  int aiStack_1f8 [4];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  undefined4 uStack_124;
  byte *pbStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined8 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa8;
  undefined1 auStack_46 [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ca78 == '\0') {
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar13;
    uVar13 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar13;
    uVar13 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar13;
    uVar13 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar13;
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  Weapon::CreateTrajectory(param_1,0);
  if (((*(int *)(param_1 + 0x28) == 0) ||
      (iVar14 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0),
      puVar2 = PTR_DAT_0127d040, iVar14 == 0)) ||
     (iVar14 = UnityEngine.Animation::get_Item(iVar14,*(undefined4 *)PTR_DAT_0127d040,0),
     iVar14 == 0)) {
LAB_000c268a:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000c268e:
                          } while ((*(int *)(param_1 + 0x40) == 0) ||
                                  (iVar14 = Player::GetTransform(*(int *)(param_1 + 0x40),0),
                                  iVar14 == 0));
                          UnityEngine.Transform::get_forward(&uStack_44,iVar14,0);
                          uStack_24 = uStack_3c;
                          uStack_2c = uStack_44;
                          uStack_28 = uStack_40;
                          UnityEngine.Vector3::get_normalized(auStack_46 + -10,&uStack_2c,0);
                        } while (*(int *)(param_1 + 0x24) == 0);
                        iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                      } while (((*(int *)(param_1 + 0x40) == 0) ||
                               (iVar5 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar5 == 0
                               )) || (UnityEngine.Transform::get_rotation(auStack_64 + 4,iVar5,0),
                                     iVar14 == 0));
                      UnityEngine.Transform::set_rotation
                                (iVar14,(int)in_stack_ffffffa0,
                                 (int)((ulonglong)in_stack_ffffffa0 >> 0x20),in_stack_ffffffa8);
                    } while (*(int *)(param_1 + 0x24) == 0);
                    iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                  } while (*(int *)(param_1 + 0x40) == 0);
                  uVar13 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
                } while ((*(int *)(param_1 + 0x24) == 0) ||
                        (iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                        iVar5 == 0));
                UnityEngine.Transform::get_right(&puStack_6c,iVar5,0);
                UnityEngine.Vector3::op_UnaryNegation(&iStack_78,0,puStack_6c,uStack_68);
                UnityEngine.Quaternion::AngleAxis(&uStack_88,0,uVar13,iStack_78);
              } while ((*(int *)(param_1 + 0x24) == 0) ||
                      (iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                      iVar5 == 0));
              UnityEngine.Transform::get_rotation(&iStack_98,iVar5,0);
              UnityEngine.Quaternion::op_Multiply(&uStack_a8,0,uStack_88,uStack_84);
            } while (iVar14 == 0);
            UnityEngine.Transform::set_rotation(iVar14,uStack_a8,puStack_a4,iStack_a0);
          } while ((*(int *)(param_1 + 0x24) == 0) ||
                  (iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                  iVar14 == 0));
          UnityEngine.Transform::get_forward(&puStack_b4,iVar14,0);
          UnityEngine.Vector3::get_normalized(&puStack_c0,auStack_46 + 0xe,0);
          puVar4 = puStack_bc;
          puVar17 = puStack_c0;
        } while (*(int *)(param_1 + 0x24) == 0);
        iVar5 = *(int *)(param_1 + 0x104);
        iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      } while (iVar14 == 0);
      UnityEngine.Transform::get_position(&puStack_cc,iVar14,0);
      UnityEngine.Vector3::op_Multiply(auStack_d8,0,puVar17,puVar4);
      UnityEngine.Vector3::op_Addition(&uStack_e4,0,puStack_cc,piStack_c8);
      UnityEngine.Quaternion::get_identity(&uStack_f4,0,0);
    } while (((iVar5 == 0) ||
             (iVar14 = ObjectPool::CreateObject(iVar5,uStack_e4,uStack_e0,uStack_dc), iVar14 == 0))
            || (iVar5 = UnityEngine.GameObject::get_transform(iVar14,0), iVar5 == 0));
    UnityEngine.Transform::Rotate(iVar5,0x43340000,0,0);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar14,0,0);
    if (iVar5 == 0) {
      iVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar14,*(undefined4 *)PTR_DAT_0127d24c);
      if ((iVar14 == 0) || (iVar5 = UnityEngine.Component::get_transform(iVar14,0), iVar5 == 0))
      goto LAB_000c268a;
      UnityEngine.Transform::Rotate(iVar5,0x42b40000,0,0);
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&uStack_100,*(int *)(param_1 + 0x24),0);
      *(undefined4 *)(iVar14 + 0x18) = uStack_f8;
      *(ulonglong *)(iVar14 + 0x10) = CONCAT44(uStack_fc,uStack_100);
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&uStack_10c,*(int *)(param_1 + 0x24),0);
      UnityEngine.Vector3::op_Multiply(&iStack_118,0,puVar17,puVar4);
      UnityEngine.Vector3::op_Addition(&uStack_124,0,uStack_10c,uStack_108);
      *(undefined4 *)(iVar14 + 0x24) = uStack_11c;
      *(ulonglong *)(iVar14 + 0x1c) = CONCAT44(pbStack_120,uStack_124);
    }
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (iVar14 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar14 != 0)) {
      piVar6 = (int *)UnityEngine.Renderer::set_enabled(iVar14,1,0);
      return piVar6;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(iVar14,2,0);
  if ((*(int *)(param_1 + 0x28) == 0) ||
     (iVar14 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar14 == 0))
  goto LAB_000c268a;
  UnityEngine.Animation::Play(iVar14,*(undefined4 *)puVar2,0);
  uVar13 = UnityEngine.Time::get_time(0,0);
  uVar18 = FloatVectorSub(CONCAT44(uVar13,uVar13),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10c)),2,0x20);
  if (1.0 <= (float)uVar18) goto LAB_000c268e;
  iVar14 = AudioManager::GetInstance(0,0);
  uVar13 = Weapon::get_Name(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_9c = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127d454,uVar13,*(undefined4 *)PTR_DAT_0127d44c);
  cVar3 = cRam0141c408;
  if (iVar14 == 0) goto LAB_000c268a;
  puStack_74 = auStack_46 + 0x3e;
  uStack_44 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_40 = (undefined4)unaff_d12;
  uStack_3c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  puStack_6c = (undefined1 *)&uStack_e0;
  iStack_78 = iRam000640f8 + 0x63e36;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000640fc | 1) + 0x63e48;
  iStack_a0 = iVar14;
  uVar13 = func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
  }
  uStack_90 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar13,uStack_9c);
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iStack_a0,0);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_c4 = iVar14;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar14 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar14 == 0) {
        iVar14 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar13 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_c0);
      if (iVar14 == 0) {
        uStack_90 = 4;
        iVar14 = func_0x00e899f0();
      }
      uStack_90 = 5;
      iStack_d0 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_c4;
      if (iStack_c4 == 0) {
        uStack_90 = 6;
        iVar14 = func_0x00e899f0();
      }
      uStack_90 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        uStack_d4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_d4;
      }
      uStack_90 = 9;
      uVar13 = System.String::Concat(0,*puStack_cc,uVar13,0);
      iVar14 = iStack_d0;
      if (iStack_d0 == 0) {
        uStack_90 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1;
        iVar14 = extraout_r2;
      }
      uStack_90 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar14 == 0x6c) || (iVar14 != 0x73)) {
      uStack_90 = 0xffffffff;
      AudioManager::PlaySound(iStack_a0,uStack_9c);
    }
    piVar6 = (int *)func_0x00e0bfa4(auStack_94);
    return piVar6;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar18 = func_0x00047c54(unaff_r8);
  uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar5 = (int)uVar18;
  iStack_f0 = iVar14 + -0x96;
  iStack_e8 = extraout_r3 << 4;
  iVar14 = extraout_r3 << 7;
  uStack_e4 = 0x640f7;
  uStack_f4 = 0xffffffff;
  pbVar15 = &bRam0141c428;
  uVar7 = (uint)bRam0141c428;
  iStack_ec = iVar14;
  if (uVar7 == 0) {
    uVar8 = func_0x00e8e844(0x77);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar9 = AudioManager::LoadSound(uVar7,uVar13);
  if (iVar9 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pbVar15 = (byte *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,pbVar15,0);
    if (iVar14 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar8 = UnityEngine.Component::get_transform(iVar5,0);
      pbVar15 = (byte *)0x0;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar8,0);
        pbVar15 = (byte *)UnityEngine.GameObject::get_transform(iVar14,0);
        iVar10 = UnityEngine.Component::get_transform(iVar5,0);
        if (iVar10 != 0) {
          uVar13 = 0;
          UnityEngine.Transform::get_position(&uStack_108,iVar10,0);
          if (pbVar15 != (byte *)0x0) {
            uStack_10c = 0;
            UnityEngine.Transform::set_position(pbVar15,uStack_108,uStack_104,uStack_100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            pbVar15 = (byte *)UnityEngine.GameObject::AddComponent(iVar14,uVar8,0);
            if (((pbVar15 != (byte *)0x0) && (*(int *)pbVar15 == *(int *)PTR_DAT_0127c9a8)) &&
               (pbVar15 != (byte *)0x0)) {
              UnityEngine.AudioSource::set_clip(pbVar15,iVar9,0);
              UnityEngine.AudioSource::set_volume(pbVar15,*(undefined4 *)(iVar5 + 0x14),0);
              UnityEngine.AudioSource::Play(pbVar15,0);
              UnityEngine.AudioSource::set_playOnAwake(pbVar15,0,0);
              UnityEngine.AudioSource::set_mute(pbVar15,*(undefined1 *)(iVar5 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar9,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uStack_1b4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_110 = 0x64315;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  iVar10 = iRam00064618 + 0x6434e;
  iStack_180 = (uRam0006461c | 1) + 0x6435c;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  uStack_1ac = extraout_r2_00;
  iStack_188 = iVar10;
  pbStack_120 = pbVar15;
  uStack_11c = uVar13;
  iStack_118 = iVar14;
  piStack_114 = &iStack_e8;
  uVar13 = func_0x00e0bfbc(auStack_1a4);
  uVar18 = uStack_1b4;
  if (cVar3 == '\0') {
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar10 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar18 = uStack_1b4;
  }
  uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_1a0 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar13,uStack_1b4._4_4_);
  uStack_1b4 = uVar18;
  iStack_1a0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((undefined4)uStack_1b4,0);
  if (iVar11 != 0) {
    iStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1bc,4);
    iStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iStack_1a8 == 0) {
      iStack_1a0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar10 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1d8 = iVar14;
    }
    do {
      iStack_1a0 = iVar10;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_1a8);
      iStack_1a0 = 0xe;
      iVar14 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar14 == 0) {
        iVar14 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      iStack_1a0 = 2;
      uVar13 = (*(code *)*puStack_1c8)(uStack_1cc);
      iStack_1a0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_1d4);
      if (iVar14 == 0) {
        iStack_1a0 = 4;
        iVar14 = func_0x00e899f0();
      }
      iStack_1a0 = 5;
      iStack_1e4 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_1d8;
      if (iStack_1d8 == 0) {
        iStack_1a0 = 6;
        iVar14 = func_0x00e899f0();
      }
      iStack_1a0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        iStack_1a0 = 8;
        uStack_1e8 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_1e8;
      }
      iStack_1a0 = 9;
      aiStack_1f8[2] = 0;
      uVar13 = System.String::Concat(0,*puStack_1e0,uVar13,uStack_1ac);
      iVar14 = iStack_1e4;
      if (iStack_1e4 == 0) {
        iStack_1a0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_00;
        iVar14 = extraout_r2_01;
      }
      iStack_1a0 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_1d0,&uStack_1c4);
      iVar10 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_1b4;
    if (iVar5 != 0) {
      iStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar2);
      iStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      uVar18 = uStack_1b4;
    }
    uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_1b4._0_4_ = (undefined4)uVar18;
    if ((iVar14 == 0x6d) || (iVar14 != 0x75)) {
      iStack_1a0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1b4,uStack_1b4._4_4_,uStack_1ac);
      uStack_1b4 = uVar18;
      uVar18 = uStack_1b4;
    }
    uStack_1b4 = uVar18;
    piVar6 = (int *)func_0x00e0bfa4(auStack_1a4);
    return piVar6;
  }
  iStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1a0 = 0xffffffff;
  func_0x00047c54(iVar5);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  iVar11 = iVar14 * 0x80;
  aiStack_1f8[1] = 0x64617;
  uStack_204 = 0xffffffff;
  uVar7 = (uint)bRam0141c42c;
  iStack_210 = iVar5;
  iStack_20c = iVar9;
  iStack_200 = iVar14;
  iStack_1fc = iVar10;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar14 = AudioManager::LoadSound(uVar7,extraout_r1_01);
  if (iVar14 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_220 = 0;
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,extraout_r2_02);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar10,uVar13,0);
    if (iVar10 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar10,0);
      uVar13 = UnityEngine.Component::get_transform(iVar11,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar13,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar10,0);
        iVar9 = UnityEngine.Component::get_transform(iVar11,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_21c,iVar9,0);
          if (iVar5 != 0) {
            uStack_220 = 0;
            UnityEngine.Transform::set_position(iVar5,uStack_21c,uStack_218,uStack_214);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar10,uVar13,0);
            if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar6 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar6,iVar14,0);
              UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar11 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar6,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
              UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar11 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar14,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar10,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  iStack_298 = iRam00064b3c + 0x6487a;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam00064b40 | 1) + 0x6488c;
  piStack_228 = aiStack_1f8;
  uVar13 = func_0x00e0bfbc(auStack_2b4);
  uVar18 = uStack_2c0;
  if (cVar3 == '\0') {
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar10 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar18 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_2b0 = 0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar13,uStack_2c0._4_4_);
  uStack_2c0 = uVar18;
  iStack_2b0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_2c0,0);
  if (iVar9 != 0) {
    iStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    iStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      iStack_2b0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar10 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2e4 = iVar5;
    }
    do {
      iStack_2b0 = iVar10;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_2b8);
      iStack_2b0 = 0xe;
      iVar14 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar14 == 0) {
        iVar14 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      iStack_2b0 = 2;
      uVar13 = (*(code *)*puStack_2d4)(uStack_2d8);
      iStack_2b0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_2e0);
      if (iVar14 == 0) {
        iStack_2b0 = 4;
        iVar14 = func_0x00e899f0();
      }
      iStack_2b0 = 5;
      iStack_2f0 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_2e4;
      if (iStack_2e4 == 0) {
        iStack_2b0 = 6;
        iVar14 = func_0x00e899f0();
      }
      iStack_2b0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        iStack_2b0 = 8;
        uStack_2f4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_2f4;
      }
      iStack_2b0 = 9;
      uVar13 = System.String::Concat(0,*puStack_2ec,uVar13,0);
      iVar14 = iStack_2f0;
      if (iStack_2f0 == 0) {
        iStack_2b0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_02;
        iVar14 = extraout_r2_03;
      }
      iStack_2b0 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_2dc,&uStack_2d0);
      iVar10 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_2c0;
    if (iVar5 != 0) {
      iStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar2);
      iStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar18 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_2c0._0_4_ = (undefined4)uVar18;
    if ((iVar14 == 0x6c) || (iVar14 != 0x73)) {
      iStack_2b0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2c0,uStack_2c0._4_4_);
      uStack_2c0 = uVar18;
      uVar18 = uStack_2c0;
    }
    uStack_2c0 = uVar18;
    piVar6 = (int *)func_0x00e0bfa4(auStack_2b4);
    return piVar6;
  }
  iStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2b0 = 0xffffffff;
  uVar18 = func_0x00047c54(iVar11);
  iVar9 = (int)uVar18;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  uVar7 = (uint)bRam0141c430;
  iStack_31c = iVar11;
  iStack_318 = iVar14;
  iStack_310 = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar14 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar14 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar13,0);
    if (iVar5 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar13 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar13,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar5,0);
        iVar11 = UnityEngine.Component::get_transform(iVar9,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_328,iVar11,0);
          if (iVar10 != 0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(iVar10,uStack_328,uStack_324,uStack_320);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar13,0);
            if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar6 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar6,iVar14,0);
              UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar9 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar6,1,0);
              UnityEngine.AudioSource::Play(piVar6,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
              UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar9 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar14,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar5,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uStack_3e8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  iStack_3a8 = iRam0006503c + 0x64d9e;
  uVar7 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam00065040 | 1) + 0x64db6;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
  }
  uStack_3c0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar18,0);
  if (iVar5 != 0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xb;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar7;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar14 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar14 == 0) {
        iVar14 = 0x61;
        piVar6 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar13 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_3ec);
      if (iVar14 == 0) {
        uStack_3c0 = 4;
        iVar14 = func_0x00e899f0();
      }
      uStack_3c0 = 5;
      iStack_3f8 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      uVar13 = System.String::Concat(0,*puStack_3f4,uStack_3e8,0);
      iVar14 = iStack_3f8;
      if (iStack_3f8 == 0) {
        uStack_3c0 = 8;
        func_0x00e899f0(8,uVar13);
        uVar13 = extraout_r1_03;
        iVar14 = extraout_r2_04;
      }
      uStack_3c0 = 9;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar7 = 0xb;
    } while (iVar14 == 0);
    piVar6 = (int *)0x1;
    iVar14 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar2);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    if ((iVar14 == 0x61) || (iVar14 != 99)) {
      piVar6 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3c4);
    return piVar6;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(iVar9);
  cVar3 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  iStack_470 = uVar7 << 6;
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_488 = iRam00065398 + 0x6508a;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar6 = &iStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  iStack_480 = (uRam0006539c | 1) + 0x650b2;
  iStack_46c = extraout_r3_02;
  uVar13 = func_0x00e0bfbc(auStack_4a4);
  uVar18 = uStack_4b0;
  if (cVar3 == '\0') {
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar18 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  piStack_4a0 = (int *)0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar13,uStack_4b0._4_4_);
  uStack_4b0 = uVar18;
  piStack_4a0 = (int *)0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_4b0,0);
  if (iVar9 != 0) {
    piStack_4a0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    piStack_4a0 = (int *)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      piStack_4a0 = (int *)0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      piVar6 = (int *)0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4d4 = iVar5;
    }
    do {
      piStack_4a0 = piVar6;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_4a8);
      piStack_4a0 = (int *)0xe;
      iVar14 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar14 == 0) goto LAB_0006535a;
      piStack_4a0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      piStack_4a0 = (int *)0x2;
      uVar13 = (*(code *)*puStack_4c4)(uStack_4c8);
      piStack_4a0 = (int *)0x3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_4d0);
      if (iVar14 == 0) {
        piStack_4a0 = (int *)0x4;
        iVar14 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x5;
      iStack_4e0 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_4d4;
      if (iStack_4d4 == 0) {
        piStack_4a0 = (int *)0x6;
        iVar14 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        piStack_4a0 = (int *)0x8;
        uStack_4e4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_4e4;
      }
      piStack_4a0 = (int *)0x9;
      uVar13 = System.String::Concat(0,*puStack_4dc,uVar13,0);
      iVar14 = iStack_4e0;
      if (iStack_4e0 == 0) {
        piStack_4a0 = (int *)0xa;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_04;
        iVar14 = extraout_r2_05;
      }
      piStack_4a0 = (int *)0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_4cc,&uStack_4c0);
      piVar6 = (int *)0xd;
    } while (iVar14 == 0);
    iVar14 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4a0 = (int *)0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_4b0;
      if (iVar5 != 0) {
        piStack_4a0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar2);
        piStack_4a0 = (int *)0xffffffff;
        (*(code *)*puStack_4b4)(uStack_4b8);
        uVar18 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_4b0._0_4_ = (undefined4)uVar18;
      if ((iVar14 == 0x6c) || (iVar14 != 0x74)) {
        piStack_4a0 = (int *)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt((undefined4)uStack_4b0,uStack_4b0._4_4_,iStack_470,iStack_46c);
        uStack_4b0 = uVar18;
        uVar18 = uStack_4b0;
      }
      uStack_4b0 = uVar18;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar9 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar14 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4a0 = (int *)0xffffffff;
  uVar18 = func_0x00047c54(&cRam0141c418);
  iStack_514 = (int)uVar18;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  pcStack_510 = &cRam0141c418;
  uVar7 = (uint)bRam0141c420;
  iStack_50c = iVar14;
  iStack_500 = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar13,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar13 = UnityEngine.Component::get_transform(iStack_514,0);
      iVar14 = extraout_r3_03;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar13,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar10 != 0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_06,extraout_r3_03,auStack_4f0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            iVar14 = iStack_514;
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iStack_514 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar6,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar14 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar6,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar5,0);
            puVar17 = auStack_4f0;
            uVar13 = uStack_504;
            iVar14 = iStack_500;
            iVar5 = iStack_4fc;
            iVar10 = iStack_4f8;
            uVar8 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar13 = uStack_518;
  cVar3 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = (undefined1 *)&uStack_620;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5a8 = iRam0006592c + 0x65616;
  uStack_588 = uStack_518;
  iStack_5cc = iStack_514;
  iStack_5a0 = (uRam00065930 | 1) + 0x65630;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  uStack_590 = extraout_r2_07;
  uStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  uVar8 = func_0x00e0bfbc(auStack_5c4);
  uVar18 = uStack_5d4;
  if (cVar3 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar18 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_5c0 = 0xffffffff;
  iVar9 = AudioManager::LoadMusic(uVar8,uStack_5d4._4_4_);
  uStack_5d4 = uVar18;
  uStack_5c0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_5d4,0);
  if (iVar10 != 0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_5f8 = iVar9;
    }
    do {
      uStack_5c0 = uVar13;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar14 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar13 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_5f4);
      if (iVar14 == 0) {
        uStack_5c0 = 4;
        iVar14 = func_0x00e899f0();
      }
      uStack_5c0 = 5;
      iStack_604 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_5f8;
      if (iStack_5f8 == 0) {
        uStack_5c0 = 6;
        iVar14 = func_0x00e899f0();
      }
      uStack_5c0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        uStack_608 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_608;
      }
      uStack_5c0 = 9;
      uStack_620 = 0;
      uVar13 = System.String::Concat(0,*puStack_600,uVar13,iStack_5cc);
      iVar14 = iStack_604;
      if (iStack_604 == 0) {
        uStack_5c0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_05;
        iVar14 = extraout_r2_08;
      }
      uStack_5c0 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar13 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_5d4;
      if (iVar5 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar2);
        uStack_5c0 = 0xffffffff;
        (*(code *)*puStack_5d8)(uStack_5dc);
        uVar18 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_5d4._0_4_ = (undefined4)uVar18;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        uStack_620 = uStack_588;
        iStack_61c = iStack_5cc;
        AudioManager::PlaySoundAt((undefined4)uStack_5d4,uStack_5d4._4_4_,uStack_590,uStack_58c);
        uStack_5d4 = uVar18;
        uVar18 = uStack_5d4;
      }
      uStack_5d4 = uVar18;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar9 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  pcStack_640 = &cRam0141c41c;
  iStack_644 = 0x3d00;
  uVar7 = (uint)bRam0141c424;
  iStack_63c = iVar14;
  iStack_638 = iVar5;
  iStack_630 = iVar9;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,extraout_r1_06);
  iVar14 = extraout_r3_05;
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_648 = 0;
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,iStack_61c);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar13,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar13 = UnityEngine.Component::get_transform(iStack_644,0);
      if (iVar10 != 0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(iVar10,uVar13,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar10 != 0) {
          uStack_648 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_09,extraout_r3_05,uStack_620);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            iVar14 = iStack_644;
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iStack_644 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar6,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar14 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar6,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar5,0);
            puVar17 = &uStack_620;
            uVar13 = uStack_634;
            iVar14 = iStack_630;
            iVar5 = iStack_62c;
            iVar10 = iStack_628;
            uVar8 = uStack_624;
code_r0x0051c0d4:
            puVar17[-1] = uVar8;
            puVar17[-2] = iVar10;
            puVar17[-3] = iVar5;
            puVar17[-4] = iVar14;
            puVar17[-5] = uVar13;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar6 = (int *)(*pcRam01424a64)(iVar9,uVar12);
            return piVar6;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uStack_64c = 0x65b5b;
  ppiVar16 = &piStack_650;
  puStack_6bc = auStack_720;
  iStack_6c8 = iRam00065ed0 + 0x65b94;
  uVar7 = (uint)bRam0141c434;
  puStack_6cc = PTR____gxx_personality_sj0_0127c070;
  iStack_6c0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6c4 = ppiVar16;
  piStack_650 = &iStack_628;
  func_0x00e0bfbc(auStack_6e4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar8;
    bRam0141c434 = 1;
  }
  uStack_6e0 = 0xffffffff;
  iStack_6ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_6ec,0);
  uStack_6e0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(uVar13,0);
  if (iVar5 == 0) {
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    func_0x00047c54(iVar14);
LAB_00065eba:
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    uVar13 = 0x65ecf;
    piVar6 = (int *)func_0x00e0bfa0();
    iVar14 = 0x24;
    ppiVar16 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,4);
    uStack_6e0 = 0xffffffff;
    iStack_6e8 = (*(code *)*puStack_6f0)(uStack_6f4);
    if (iStack_6e8 == 0) {
      uStack_6e0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_6fc);
      puStack_710 = (undefined4 *)PTR_DAT_0127c754;
      puStack_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_6e0 = uVar7;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_6e8);
      uStack_6e0 = 0xe;
      iVar14 = (*(code *)*puStack_6f8)(uStack_6fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStack_6e0 = 1;
      func_0x00e97d9c(&uStack_70c,0,*puStack_710,iStack_6e8);
      uStack_6e0 = 2;
      uVar13 = (*(code *)*puStack_708)(uStack_70c);
      uStack_6e0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_714);
      if (iVar14 == 0) {
        uStack_6e0 = 4;
        func_0x00e899f0();
        iVar14 = extraout_r1_07;
      }
      uStack_6e0 = 5;
      iStack_71c = iVar14;
      iVar14 = UnityEngine.Object::get_name(iVar14,0);
      if (iVar14 == 0) {
        uStack_6e0 = 6;
        iVar14 = func_0x00e899f0();
      }
      uStack_6e0 = 7;
      iVar14 = System.String::StartsWith(iVar14,*puStack_718,0);
      uVar18 = CONCAT44(puStack_710,&uStack_6fc);
      uVar7 = 0xd;
      if (iVar14 != 0) {
        uStack_6e0 = 8;
        iStack_71c = UnityEngine.Component::get_gameObject(iStack_71c,0);
        if (iStack_6ec == 0) {
          uStack_6e0 = 9;
          func_0x00e899f0();
        }
        uStack_6e0 = 10;
        func_0x00e97d5c(&uStack_704,0x1e,iStack_6ec);
        uStack_6e0 = 0xb;
        (*(code *)*puStack_700)(uStack_704,iStack_71c);
        uVar7 = 0xd;
        uVar18 = CONCAT44(puStack_710,&uStack_6fc);
      }
    }
    uStack_6e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_6f4,0,*(undefined4 *)puVar2);
      uStack_6e0 = 0xffffffff;
      (*(code *)*puStack_6f0)(uStack_6f4);
    }
    if (iStack_6ec == 0) goto LAB_00065eba;
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x17,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    iVar14 = (*(code *)*puStack_6f0)(uStack_6f4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar14 < 1) {
      piVar6 = (int *)func_0x00e0bfa4(auStack_6e4);
      return piVar6;
    }
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x15,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_6f0)(uStack_6f4,0);
    iVar14 = *(int *)puVar2;
    uStack_6e0 = 0xffffffff;
    uVar13 = 0x65e73;
  }
  pppiStack_794 = &ppiStack_728;
  puStack_78c = auStack_7c0;
  iStack_798 = _DAT_00066000 + 0x65f0a;
  puStack_79c = PTR____gxx_personality_sj0_0127c070;
  iStack_790 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_728 = ppiVar16;
  uStack_724 = uVar13;
  func_0x00e0bfbc(auStack_7b4);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == iVar14) goto LAB_00065f66;
    uStack_7b0 = 0xffffffff;
    func_0x00e89e94(&iStack_7bc,*(undefined4 *)(*piVar6 + 0x18),iVar14);
    uStack_7b0 = 1;
    func_0x00e89b0c(iStack_7bc);
    uStack_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar14 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStack_7bc + -0xc),auStack_7b8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7b4);
  return piVar6;
}



// void MachineGun__Attack (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbe9c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MachineGun::Attack(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined4 extraout_s1_00;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d8;
  float fVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined1 auStack_314 [16];
  undefined4 auStack_304 [3];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined1 auStack_2ec [12];
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined8 uStack_2d4;
  undefined4 uStack_2cc;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2ac [12];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined1 auStack_288 [12];
  undefined4 auStack_27c [3];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 auStack_24c [3];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [12];
  undefined8 uStack_1ec;
  uint uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined1 auStack_1d4 [12];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [4];
  float fStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  float fStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [12];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [12];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [12];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  ulonglong uStack_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ca7c == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    uVar6 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar6;
    uVar6 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar6;
    uVar6 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar6;
    uVar6 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar6;
    uVar6 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    cRam0141ca7c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
  }
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_4c = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_c8 = 0;
  uStack_50 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  uVar25 = ZEXT48(&uStack_8c) << 0x20;
  if (*(int *)(param_1 + 0x28) == 0) goto LAB_000c3b22;
  uVar24 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0);
  puVar3 = PTR_DAT_0127d040;
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  uVar24 = UnityEngine.Animation::get_Item((int)uVar24,*(undefined4 *)PTR_DAT_0127d040,0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  UnityEngine.AnimationState::set_wrapMode((int)uVar24,2,0);
  uVar25 = (ulonglong)extraout_r1 << 0x20;
  if (*(int *)(param_1 + 0x28) == 0) goto LAB_000c3b22;
  uVar24 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  UnityEngine.Animation::Play((int)uVar24,*(undefined4 *)puVar3,0);
  *(undefined1 *)(param_1 + 0x114) = 0;
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar22 = *(undefined4 *)(param_1 + 0x10c);
  iVar7 = AudioManager::GetInstance(0,0);
  uVar8 = Weapon::get_Name(param_1,0);
  uVar21 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar22),
                          2,0x20);
  iVar9 = *(int *)PTR_DAT_0127c380;
  if ((float)uVar21 < 1.0) {
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = System.String::Concat
                      (0,*(undefined4 *)PTR_DAT_0127d454,uVar8,*(undefined4 *)PTR_DAT_0127d44c,0);
    uVar25 = CONCAT44(uVar6,uVar6);
    if (iVar7 != 0) {
      iVar7 = AudioManager::PlaySoundSingle(iVar7,uVar6,0);
      return iVar7;
    }
    goto LAB_000c3b22;
  }
  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = System.String::Concat(0,uVar8,*(undefined4 *)PTR_DAT_0127d44c,0);
  uVar25 = CONCAT44(uVar6,uVar6);
  if (iVar7 == 0) goto LAB_000c3b22;
  AudioManager::StopSound(iVar7,uVar6,0);
  iVar7 = AudioManager::GetInstance(0,0);
  uVar6 = Weapon::get_Name(param_1,0);
  uVar6 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127d454,uVar6,*(undefined4 *)PTR_DAT_0127d450,0);
  uVar25 = CONCAT44(uVar6,uVar6);
  if (iVar7 == 0) goto LAB_000c3b22;
  AudioManager::PlaySoundSingleLoop(iVar7,uVar6,0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar24 = GameApp::GetInstance(0,0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  uVar24 = GameApp::GetUserState((int)uVar24,0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  UserState::UseEnegy((int)uVar24,*(undefined4 *)(param_1 + 0xa4),0);
  uVar25 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if ((int)uVar25 == 1) {
    uVar25 = uVar25 & 0xffffffff00000000;
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000c3b22;
    uVar24 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    UnityEngine.Renderer::set_enabled((int)uVar24,1,0);
  }
  uVar25 = UnityEngine.Camera::get_mainCamera(0,0);
  iVar7 = (int)uVar25;
  uVar25 = uVar25 & 0xffffffff00000000;
  if (iVar7 == 0) goto LAB_000c3b22;
  iVar9 = UnityEngine.Component::get_transform(iVar7,0);
  uVar24 = UnityEngine.Camera::get_mainCamera(0,0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  iVar10 = UnityEngine.Component::GetComponent<GUILayer>
                     ((int)uVar24,*(undefined4 *)PTR_DAT_0127ca88);
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac);
  if ((bVar1 & 1) == 0) {
    uVar25 = (ulonglong)bVar1 << 0x20;
    uStack_60 = uStack_60 & 0xffffffff00000000;
  }
  else {
    uVar25 = _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (iVar10 == 0) goto LAB_000c3b22;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d0,iVar10,0);
  uVar6 = UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d8,iVar10,0);
  uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uStack_e0 = 0;
  uStack_e4 = 0;
  uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_s1,uStack_d4),2,0x20);
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(&uStack_e4,auStack_d0[0],(int)uVar21,0x3dcccccd,0);
  uVar25 = UnityEngine.Camera::ScreenToWorldPoint(&uStack_f0,iVar7,uStack_e4,uStack_e0,uStack_dc);
  if (iVar9 == 0) goto LAB_000c3b22;
  UnityEngine.Transform::get_position(auStack_fc,iVar9,0);
  UnityEngine.Vector3::op_Subtraction(&uStack_108,0,uStack_f0,uStack_ec,uStack_e8);
  uStack_90 = uStack_100;
  uStack_98 = uStack_108;
  UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_98,0);
  UnityEngine.Transform::get_position(&uStack_120,iVar9,0);
  UnityEngine.Vector3::op_Multiply(auStack_12c,0,uStack_114,uStack_110,uStack_10c);
  UnityEngine.Vector3::op_Addition(&uStack_138,0,uStack_120,uStack_11c,uStack_118);
  UnityEngine.Ray::_ctor(&uStack_60,uStack_138,uStack_134,uStack_130,uStack_114);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_8c = uStack_8c & 0xffffffff00000000;
  }
  else {
    _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position(&uStack_144,iVar9,0);
  UnityEngine.Transform::get_position(auStack_150,iVar9,0);
  UnityEngine.Vector3::op_Subtraction(&uStack_15c,0,uStack_f0,uStack_ec,uStack_e8);
  uStack_9c = uStack_154;
  uStack_a4 = uStack_15c;
  UnityEngine.Vector3::get_normalized(&uStack_168,&uStack_a4,0);
  UnityEngine.Vector3::op_Multiply(auStack_174,0,uStack_168,uStack_164,uStack_160);
  UnityEngine.Vector3::op_Addition(&uStack_180,0,uStack_144,uStack_140,uStack_13c);
  UnityEngine.RaycastHit::set_point(&uStack_8c,uStack_180,uStack_17c,uStack_178,0);
  puVar4 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  uVar6 = (undefined4)uStack_60;
  uVar8 = uStack_60._4_4_;
  uVar22 = (undefined4)uStack_58;
  uVar14 = uStack_58._4_4_;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c(iVar7,0,uStack_60._4_4_);
  }
  uVar25 = UnityEngine.Physics::RaycastAll(0,uVar6,uVar8,uVar22,uVar14);
  iVar7 = (int)uVar25;
  uVar25 = uVar25 & 0xffffffff00000000;
  if (iVar7 == 0) goto LAB_000c3b22;
  pauVar13 = (undefined1 (*) [16])(iVar7 + 0x10);
  uVar21 = 0x4040000040400000;
  fVar23 = _UNK_000c33bc;
  for (uVar16 = 0; (int)uVar16 < *(int *)(iVar7 + 0xc); uVar16 = uVar16 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = GameApp::GetInstance(0,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    uVar24 = GameApp::GetGameMode((int)uVar24,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    iVar9 = GameMode::IsVSMode((int)uVar24,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar24 = GameApp::GetInstance(0,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      uVar24 = GameApp::GetGameMode((int)uVar24,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      iVar9 = GameMode::IsTeamMode((int)uVar24,0);
      if (iVar9 != 1) goto LAB_000c31e6;
      if (*(uint *)(iVar7 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar24 = UnityEngine.RaycastHit::get_collider(pauVar13,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      uVar24 = UnityEngine.Component::get_gameObject((int)uVar24,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      iVar9 = UnityEngine.GameObject::get_layer((int)uVar24,0);
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_000c31e6;
      if (*(uint *)(iVar7 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar24 = UnityEngine.RaycastHit::get_collider(pauVar13,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      uVar24 = UnityEngine.Component::get_gameObject((int)uVar24,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      uVar6 = UnityEngine.Object::get_name((int)uVar24,0);
      uVar11 = System.Int32::Parse(0,uVar6,0);
      uVar25 = (ulonglong)uVar11 << 0x20;
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000c3b22;
      iVar9 = GameWorld::GetRemotePlayerByUserID(*(int *)(param_1 + 0x3c),uVar11,0);
      if ((iVar9 != 0) &&
         (iVar9 = Player::IsSameTeam(iVar9,*(undefined4 *)(param_1 + 0x40),0), iVar9 == 0))
      goto LAB_000c31e6;
    }
    else {
LAB_000c31e6:
      UnityEngine.Vector3::get_zero(auStack_18c,0,0);
      if (*(uint *)(iVar7 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar24 = UnityEngine.RaycastHit::get_collider(pauVar13,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      uVar24 = UnityEngine.Component::get_gameObject((int)uVar24,0);
      uVar25 = uVar24 & 0xffffffff00000000;
      if ((int)uVar24 == 0) goto LAB_000c3b22;
      iVar9 = UnityEngine.GameObject::get_layer((int)uVar24,0);
      uVar11 = *(uint *)puVar4;
      if (((*(byte *)(uVar11 + 0xad) & 1) != 0) && (*(int *)(uVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar11 = *(uint *)puVar4;
      }
      uVar25 = (ulonglong)uVar11;
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
      iVar18 = *(int *)(*(int *)(uVar11 + 0x50) + 0xc);
      iVar10 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (iVar9 == iVar18) {
        if (*(uint *)(iVar7 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar24 = UnityEngine.RaycastHit::get_collider(pauVar13,0);
        uVar25 = uVar24 & 0xffffffff00000000;
        if ((int)uVar24 == 0) goto LAB_000c3b22;
        iVar9 = UnityEngine.Component::get_transform((int)uVar24,0);
        uVar25 = 0;
        if ((iVar9 == 0) ||
           (uVar25 = UnityEngine.Transform::get_position(&uStack_198,iVar9,0), iVar10 == 0))
        goto LAB_000c3b22;
        UnityEngine.Transform::InverseTransformPoint
                  (auStack_1a4,iVar10,uStack_198,uStack_194,uStack_190);
        fVar12 = fStack_1a0;
      }
      else {
        if (*(uint *)(iVar7 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar25 = UnityEngine.RaycastHit::get_point(&uStack_1b0,pauVar13,0);
        if (iVar10 == 0) goto LAB_000c3b22;
        UnityEngine.Transform::InverseTransformPoint
                  (auStack_1bc,iVar10,uStack_1b0,uStack_1ac,uStack_1a8);
        fVar12 = fStack_1b8;
      }
      if (fVar12 < 3.0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.RaycastHit::get_point(&uStack_1c8,pauVar13,0);
        uVar25 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
        iVar9 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
        uVar25 = 0;
        if (iVar9 == 0) goto LAB_000c3b22;
        UnityEngine.Transform::get_position(auStack_1d4,iVar9,0);
        UnityEngine.Vector3::op_Subtraction(&uStack_1e0,0,uStack_1c8,uStack_1c4,uStack_1c0);
        uStack_a8 = uStack_1d8;
        uStack_b0 = uStack_1e0;
        fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_b0,0);
        if (fVar12 < fVar23) {
          if (*(uint *)(iVar7 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_7c = *(undefined8 *)pauVar13[1];
          uStack_68 = *(undefined8 *)(pauVar13[2] + 4);
          uStack_8c = SUB168(*pauVar13,0);
          uStack_84 = SUB168(*pauVar13,8);
          uStack_6c = (undefined4)((ulonglong)*(undefined8 *)(pauVar13[1] + 0xc) >> 0x20);
          uStack_74 = (undefined4)*(undefined8 *)(pauVar13[1] + 8);
          uStack_70 = (undefined4)((ulonglong)*(undefined8 *)(pauVar13[1] + 8) >> 0x20);
          fVar23 = fVar12;
        }
      }
    }
    pauVar13 = (undefined1 (*) [16])(pauVar13[2] + 0xc);
  }
  UnityEngine.RaycastHit::get_point(&uStack_1ec,&uStack_8c,0);
  *(uint *)(param_1 + 0x4c) = uStack_1e4;
  *(undefined8 *)(param_1 + 0x44) = uStack_1ec;
  uVar25 = (ulonglong)uStack_1e4;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
  uVar22 = *(undefined4 *)(param_1 + 0x44);
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  uVar8 = *(undefined4 *)(param_1 + 0x4c);
  UnityEngine.Transform::get_position(auStack_1f8,*(int *)(param_1 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction(&uStack_204,0,uVar22,uVar6,uVar8);
  uStack_b4 = uStack_1fc;
  uStack_bc = uStack_204;
  UnityEngine.Vector3::get_normalized(auStack_210,&uStack_bc,0);
  uVar16 = UnityEngine.Random::Range(0,0xfffffffa,6,0);
  UnityEngine.Vector3::get_zero(auStack_21c,0,0);
  uVar25 = (ulonglong)extraout_r1_01 << 0x20;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
  iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
  if ((uVar16 & 1) == 0) {
    UnityEngine.Vector3::get_left(&uStack_228,0,0);
    uVar20 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    UnityEngine.Vector3::op_Multiply((int)uVar20,&uStack_234,0,uStack_228,uStack_224,uStack_220);
    uVar25 = UnityEngine.Vector3::op_Multiply(&uStack_240,0,uStack_234,uStack_230,uStack_22c);
    if (iVar7 == 0) goto LAB_000c3b22;
    puVar15 = auStack_24c;
    uStack_270 = uStack_240;
    uStack_26c = uStack_23c;
    uStack_268 = uStack_238;
  }
  else {
    UnityEngine.Vector3::get_up(&uStack_258,0,0);
    uVar20 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    UnityEngine.Vector3::op_Multiply((int)uVar20,&uStack_264,0,uStack_258,uStack_254,uStack_250);
    uVar25 = UnityEngine.Vector3::op_Multiply(&uStack_270,0,uStack_264,uStack_260,uStack_25c);
    if (iVar7 == 0) goto LAB_000c3b22;
    puVar15 = auStack_27c;
  }
  UnityEngine.Transform::TransformPoint(puVar15,iVar7,uStack_270,uStack_26c,uStack_268);
  uVar25 = ZEXT48(puVar15 + 2) << 0x20;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
  uVar6 = puVar15[2];
  uVar22 = *puVar15;
  uVar8 = puVar15[1];
  uVar19 = *(undefined4 *)(param_1 + 0x44);
  uVar17 = *(undefined4 *)(param_1 + 0x48);
  uVar14 = *(undefined4 *)(param_1 + 0x4c);
  iVar7 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
  uVar25 = 0;
  if (iVar7 == 0) goto LAB_000c3b22;
  UnityEngine.Transform::get_position(auStack_288,iVar7,0);
  UnityEngine.Vector3::op_Subtraction(&uStack_294,0,uVar19,uVar17,uVar14);
  uStack_c0 = uStack_28c;
  uStack_c8 = uStack_294;
  UnityEngine.Vector3::get_normalized(&uStack_2a0,&uStack_c8,0);
  iVar9 = *(int *)(param_1 + 0x104);
  iVar7 = UnityEngine.Mathf::Abs(0,uVar16,0);
  uVar20 = FixedToFP(CONCAT44(iVar7 + 2,iVar7 + 2),0,0,0,0x20);
  UnityEngine.Vector3::op_Multiply((int)uVar20,auStack_2ac,0,uStack_2a0,uStack_29c,uStack_298);
  UnityEngine.Vector3::op_Addition(&uStack_2b8,0,uVar22,uVar8,uVar6);
  UnityEngine.Quaternion::get_identity(auStack_2c8,0,0);
  uVar25 = (ulonglong)extraout_r1_02 << 0x20;
  if (iVar9 == 0) goto LAB_000c3b22;
  uVar25 = ObjectPool::CreateObject(iVar9,uStack_2b8,uStack_2b4,uStack_2b0,uStack_2a0);
  iVar7 = (int)uVar25;
  uVar25 = uVar25 & 0xffffffff00000000;
  if (iVar7 == 0) goto LAB_000c3b22;
  uVar24 = UnityEngine.GameObject::get_transform(iVar7,0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  UnityEngine.Transform::Rotate((int)uVar24,0x43340000,0,0,0);
  iVar9 = UnityEngine.Object::op_Equality(0,iVar7,0,0);
  if (iVar9 == 0) {
    uVar25 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (iVar7,*(undefined4 *)PTR_DAT_0127d24c);
    iVar7 = (int)uVar25;
    uVar25 = uVar25 & 0xffffffff00000000;
    if (iVar7 == 0) goto LAB_000c3b22;
    uVar24 = UnityEngine.Component::get_transform(iVar7,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    uVar16 = UnityEngine.Transform::Rotate((int)uVar24,0x42b40000,0,0,0);
    uVar25 = (ulonglong)uVar16;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
    UnityEngine.Transform::get_position(&uStack_2d4,*(int *)(param_1 + 0x24),0);
    *(undefined4 *)(iVar7 + 0x18) = uStack_2cc;
    *(undefined8 *)(iVar7 + 0x10) = uStack_2d4;
    UnityEngine.RaycastHit::get_point(&uStack_2e0,&uStack_8c,0);
    *(undefined4 *)(iVar7 + 0x24) = uStack_2d8;
    *(undefined8 *)(iVar7 + 0x1c) = uStack_2e0;
    *(undefined4 *)(iVar7 + 0x28) = 0x43160000;
  }
  uVar6 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
  iVar7 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
  if (iVar7 != 1) goto LAB_000c3af6;
  uVar25 = 1;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3b22;
  UnityEngine.Transform::InverseTransformPoint
            (auStack_2ec,*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x44),
             *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  iVar7 = *(int *)(param_1 + 0x108);
  UnityEngine.RaycastHit::get_point(&uStack_2f8,&uStack_8c,0);
  UnityEngine.Vector3::get_one(auStack_304,0,0);
  uVar25 = UnityEngine.Quaternion::get_identity(auStack_314,0,0);
  if (iVar7 == 0) goto LAB_000c3b22;
  ObjectPool::CreateObject(iVar7,uStack_2f8,uStack_2f4,uStack_2f0,auStack_304[0]);
  uVar6 = UnityEngine.RaycastHit::get_collider(&uStack_8c,0);
  puVar2 = PTR_DAT_0127cac4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar25 = Enemy::GetEnemyByCollider(0,uVar6,0);
  iVar7 = (int)uVar25;
  uVar25 = uVar25 & 0xffffffff00000000;
  if (iVar7 == 0) goto LAB_000c3b22;
  uVar24 = UnityEngine.Object::get_name(iVar7,0);
  uVar25 = uVar24 & 0xffffffff00000000;
  if ((int)uVar24 == 0) goto LAB_000c3b22;
  iVar9 = System.String::StartsWith((int)uVar24,*(undefined4 *)PTR_DAT_0127cf98,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = GameApp::GetInstance(0,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    iVar9 = GameApp::GetGameWorld((int)uVar24,0);
    uVar6 = UnityEngine.Object::get_name(iVar7,0);
    uVar25 = CONCAT44(uVar6,uVar6);
    if (iVar9 == 0) goto LAB_000c3b22;
    uVar25 = GameWorld::GetEnemyByID(iVar9,uVar6,0);
    iVar7 = (int)uVar25;
    uVar25 = uVar25 & 0xffffffff00000000;
    if (iVar7 == 0) goto LAB_000c3b22;
    iVar9 = Enemy::GetState(iVar7,0);
    iVar10 = *(int *)puVar2;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(iVar9,0);
      UnityEngine.Ray::get_direction(&uStack_320,&uStack_60,0);
      uVar25 = UnityEngine.Vector3::op_Multiply(&uStack_32c,0,uStack_320,uStack_31c,uStack_318);
      if (iVar9 == 0) goto LAB_000c3b22;
      *(undefined4 *)(iVar9 + 0x10) = uStack_324;
      *(undefined8 *)(iVar9 + 8) = uStack_32c;
      uVar21 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
      *(int *)(iVar9 + 0x14) = (int)uVar21;
      iVar10 = UnityEngine.Random::Range((int)uVar21,0,0,100,0);
      *(bool *)(iVar9 + 0x28) = iVar10 < 0x28;
      UnityEngine.RaycastHit::get_point(&uStack_338,&uStack_8c,0);
      *(undefined4 *)(iVar9 + 0x24) = uStack_330;
      *(undefined8 *)(iVar9 + 0x1c) = uStack_338;
      *(undefined1 *)(iVar9 + 0x29) = 1;
      *(undefined4 *)(iVar9 + 0x18) = 0xb;
      Enemy::HitEnemy(iVar7,iVar9,0);
    }
    goto LAB_000c3af6;
  }
  iVar9 = UnityEngine.GameObject::get_layer(iVar7,0);
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = GameApp::GetInstance(0,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    uVar24 = GameApp::GetGameMode((int)uVar24,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    iVar9 = GameMode::IsVSMode((int)uVar24,0);
    if (iVar9 != 1) goto LAB_000c3af6;
    uVar8 = *(undefined4 *)(param_1 + 0x80);
    uVar6 = UnityEngine.Object::get_name(iVar7,0);
    uVar6 = System.Int32::Parse(0,uVar6,0);
    func_0x00e97d5c(&uStack_48,6,param_1);
    uVar5 = (*(code *)*puStack_44)(uStack_48);
    uVar21 = FPToFixed(CONCAT44(0x40400000,uVar8),0,0,3,0x20);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    PlayerHitPlayerRequest::_ctor(iVar7,(int)uVar21,uVar6,0,uVar5);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = GameApp::GetInstance(0,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    iVar9 = GameApp::GetNetworkManager((int)uVar24,0);
    if (iVar9 == 0) {
      func_0x00e899f0();
      goto LAB_000c39fc;
    }
  }
  else {
LAB_000c39fc:
    iVar9 = UnityEngine.GameObject::get_layer(iVar7,0);
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x40)) goto LAB_000c3af6;
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = GameApp::GetInstance(0,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) {
LAB_000c3b22:
      iVar7 = func_0x00e899f0((int)uVar25,(int)(uVar25 >> 0x20));
      *(undefined4 *)(iVar7 + 0x104) = 0x41400000;
      if (cRam0141cc3c == '\x01') {
        uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar6 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar7 + 0x50) = 1;
      *(undefined4 *)(iVar7 + 0xa4) = 5;
      uVar6 = func_0x00e919f4(uVar6);
      Timer::_ctor(uVar6,0);
      *(undefined4 *)(iVar7 + 0xd0) = uVar6;
      *(undefined1 *)(iVar7 + 0xd4) = 1;
      return iVar7;
    }
    uVar24 = GameApp::GetGameMode((int)uVar24,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    iVar9 = GameMode::get_ModePlay((int)uVar24,0);
    if (iVar9 != 9) goto LAB_000c3af6;
    uVar6 = UnityEngine.Object::get_name(iVar7,0);
    uVar6 = CMIGift::GetIdByName(0,uVar6,0);
    uVar8 = *(undefined4 *)(param_1 + 0x80);
    func_0x00e97d5c(&uStack_48,6,param_1);
    uVar5 = (*(code *)*puStack_44)(uStack_48);
    uVar21 = FPToFixed(CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar8),0,0,3,0x20);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    PlayerHitItemRequest::_ctor(iVar7,(int)uVar21,uVar6,0,uVar5);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = GameApp::GetInstance(0,0);
    uVar25 = uVar24 & 0xffffffff00000000;
    if ((int)uVar24 == 0) goto LAB_000c3b22;
    uVar25 = GameApp::GetNetworkManager((int)uVar24,0);
    iVar9 = (int)uVar25;
    uVar25 = uVar25 & 0xffffffff00000000;
    if (iVar9 == 0) goto LAB_000c3b22;
  }
  NetworkManager::SendRequest(iVar9,iVar7,0);
LAB_000c3af6:
  *(undefined1 *)(param_1 + 8) = 0;
  uVar6 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  iVar7 = Weapon::SetLastAttackTimeShared(param_1,0);
  return iVar7;
}



