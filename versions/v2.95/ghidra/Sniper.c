// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sniper___ctor (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd03bc

int Sniper::_ctor(int param_1)

{
  undefined4 uVar1;
  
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



// int32_t Sniper__GetWeaponType (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd03c0

undefined4 Sniper::GetWeaponType(void)

{
  return 0x11;
}



// System_String_o* Sniper__GetAnimationSuffix (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd03c4

undefined4 Sniper::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb6c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d070;
  }
  uVar1 = func_0x00e8f1d0(0x16c);
  *(undefined4 *)PTR_DAT_0127d070 = uVar1;
  cRam0141cb6c = 1;
  return uVar1;
}



// System_String_o* Sniper__GetAnimationSuffixAlter (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0404

undefined4 Sniper::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb70 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d070;
  }
  uVar1 = func_0x00e8f1d0(0x16c);
  *(undefined4 *)PTR_DAT_0127d070 = uVar1;
  cRam0141cb70 = 1;
  return uVar1;
}



// bool Sniper__IsTypeOfLoopShootingWeapon (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0444

undefined4 Sniper::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// void Sniper__Aim (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0448

uint Sniper::Aim(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cb74 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141cb74 = '\x01';
  }
  if (*(float *)(param_1 + 0x10c) == 0.0) {
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x10c) = uVar1;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(float *)(param_1 + 0x10c)),2,
                         0x20);
  if ((fRam000d4518 < (float)uVar4) && (*(float *)(param_1 + 0x10c) != 0.0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
       (iVar3 = GameWorld::GetCamera(iVar3,0), iVar3 == 0)) {
      func_0x00e899f0();
      return (uint)(*(float *)(*param_2 + 0x10c) != 0.0);
    }
    func_0x00e97d5c(&uStack_1c,9);
    uVar2 = (*(code *)*puStack_18)(uStack_1c,param_2);
  }
  return uVar2;
}



// bool Sniper__isAiming (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd051c

bool Sniper::isAiming(int param_1)

{
  return *(float *)(param_1 + 0x10c) != 0.0;
}



// bool Sniper__AttackDoneReadyZoomOut (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0534

bool Sniper::AttackDoneReadyZoomOut(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xc)),
                         2,0x20);
  return 0.5 < (float)uVar2;
}



// void Sniper__Init (Sniper_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd0564

undefined4 Sniper::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int *piVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar8;
  undefined8 unaff_d8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cb78 == '\0') {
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
    uVar2 = func_0x00e8f1d0(0x630);
    *(undefined4 *)PTR_DAT_0127d514 = uVar2;
    cRam0141cb78 = '\x01';
  }
  Weapon::Init(param_1,param_2);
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
      if (((*(int *)(param_1 + 0x28) != 0) &&
          (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar4 != 0))
         && (iVar4 = UnityEngine.Transform::FindChild(iVar4,*(undefined4 *)PTR_DAT_0127d514,0),
            iVar4 != 0)) {
        uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
        *(undefined4 *)(param_1 + 0x2c) = uVar2;
        iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
        uVar2 = extraout_s1;
        if (iVar4 == 1) {
          if ((*(int *)(param_1 + 0x2c) == 0) ||
             (iVar4 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar4 == 0))
          goto LAB_000d479e;
          UnityEngine.Renderer::set_enabled(iVar4,0,0);
          uVar2 = extraout_s1_00;
        }
        if (*(int *)(param_1 + 0xd0) != 0) {
          uVar8 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x98)),0x3f0000003f000000
                                  ,2,0x20);
          Timer::SetTimer(*(int *)(param_1 + 0xd0),(int)uVar8,1,0);
          func_0x00e97d5c(&uStack_20,5,param_1);
          uVar2 = (*(code *)*puStack_1c)(uStack_20);
          return uVar2;
        }
      }
    }
  }
LAB_000d479e:
  iVar4 = func_0x00e899f0();
  Weapon::DamageBoothByArmor();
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
  func_0x00e899f0();
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar6 = PlayerSkill::GetSkill(extraout_r1,0x11,0);
  uVar8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
  uVar8 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar8,2,0x20);
  return (int)uVar8;
}



// void Sniper__DamageBoothByArmor (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd07a4

undefined4 Sniper::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 extraout_r3;
  undefined8 unaff_d8;
  undefined8 uVar3;
  undefined1 auStackY_a8 [128];
  undefined1 *puVar4;
  undefined4 uVar5;
  
  puVar4 = auStackY_a8 + 0xa0;
  Weapon::DamageBoothByArmor();
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar1 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar1 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar1,0x11,0);
      uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar3 = FloatVectorMult(unaff_d8,uVar3,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar3;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uVar5 = 0xd47ed;
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar5 = PlayerSkill::GetSkill(extraout_r1,0x11,0,extraout_r3,unaff_d8,param_1,puVar4,uVar5);
  uVar3 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar3,2,0x20);
  return (int)uVar3;
}



// float Sniper__GetDamageAfterBoothByArmor (Sniper_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd07ec

undefined4 Sniper::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor();
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0x11,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void Sniper__Loop (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0828

void Sniper::Loop(void)

{
  return;
}



// void Sniper__AutoDestructEffect (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd082c

void Sniper::AutoDestructEffect(int param_1)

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



// void Sniper__GunOn (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0854

void Sniper::GunOn(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar6;
  int iVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  
  iVar5 = (int)register0x00000054 + -8;
  puVar6 = (undefined1 *)((int)register0x00000054 + -0xc);
  Weapon::GunOn();
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar1 != 1) {
    return;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) ||
     (iVar1 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar1 == 0)) {
    iVar1 = func_0x00e899f0();
    uStack_10 = 0xd488f;
    Weapon::GunOff();
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x2c),0,0);
    if (iVar2 != 1) {
      return;
    }
    if ((*(int *)(iVar1 + 0x2c) == 0) ||
       (iVar1 = UnityEngine.GameObject::get_renderer(*(int *)(iVar1 + 0x2c),0), iVar1 == 0)) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 0x104) != 0) {
        ObjectPool::DestructAll(*(int *)(iVar5 + 0x104),0);
      }
      uVar3 = *(uint *)(iVar5 + 0x108);
      if (uVar3 == 0) {
        return;
      }
      uVar7 = (ulonglong)uVar3;
      if (*(int *)(uVar3 + 8) != 0) {
        iVar5 = 0;
        do {
          func_0x00e97d5c(&uStack_34,0x14);
          uVar7 = (*(code *)*puStack_30)(uStack_34);
          if ((int)uVar7 <= iVar5) {
            return;
          }
          if (*(int *)(uVar3 + 8) == 0) break;
          func_0x00e97d5c(&uStack_34,0x1f);
          uVar4 = (*(code *)*puStack_30)(uStack_34,iVar5);
          uVar7 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
          if ((int)uVar7 != 0) {
            if (*(int *)(uVar3 + 8) == 0) break;
            func_0x00e97d5c(&uStack_34,0x1f);
            uVar8 = (*(code *)*puStack_30)(uStack_34,iVar5);
            uVar7 = uVar8 & 0xffffffff00000000;
            if ((int)uVar8 == 0) break;
            uVar7 = UnityEngine.GameObject::get_active((int)uVar8,0);
            if ((int)uVar7 == 1) {
              if (*(int *)(uVar3 + 8) == 0) break;
              func_0x00e97d5c(&uStack_34,0x1f);
              uVar8 = (*(code *)*puStack_30)(uStack_34,iVar5);
              uVar7 = uVar8 & 0xffffffff00000000;
              if ((int)uVar8 == 0) break;
              uVar7 = UnityEngine.GameObject::SetActiveRecursively((int)uVar8,0,0);
            }
          }
          iVar5 = iVar5 + 1;
        } while (*(int *)(uVar3 + 8) != 0);
      }
      func_0x00e899f0((int)uVar7,(int)(uVar7 >> 0x20));
      return;
    }
    uVar4 = 0;
    unaff_lr = uStack_10;
  }
  else {
    uVar4 = 1;
    param_1 = unaff_r4;
    iVar5 = unaff_r7;
    puVar6 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar6 + -4) = unaff_lr;
  *(int *)(puVar6 + -8) = iVar5;
  *(undefined4 *)(puVar6 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar6 + -0x10) = unaff_r5;
  *(int *)(puVar6 + -0x14) = param_1;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(iVar1,uVar4);
  return;
}



// void Sniper__GunOff (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0890

void Sniper::GunOff(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  
  Weapon::GunOff();
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar1 != 1) {
    return;
  }
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     (iVar1 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar1 != 0)) {
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(iVar1,0);
    return;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x104) != 0) {
    ObjectPool::DestructAll(*(int *)(iVar1 + 0x104),0);
  }
  uVar2 = *(uint *)(iVar1 + 0x108);
  if (uVar2 == 0) {
    return;
  }
  uVar4 = (ulonglong)uVar2;
  iStack_20 = param_1;
  if (*(int *)(uVar2 + 8) != 0) {
    iVar1 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      uVar4 = (*(code *)*puStack_24)(uStack_28);
      if ((int)uVar4 <= iVar1) {
        return;
      }
      if (*(int *)(uVar2 + 8) == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar1);
      uVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if ((int)uVar4 != 0) {
        if (*(int *)(uVar2 + 8) == 0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        uVar5 = (*(code *)*puStack_24)(uStack_28,iVar1);
        uVar4 = uVar5 & 0xffffffff00000000;
        if ((int)uVar5 == 0) break;
        uVar4 = UnityEngine.GameObject::get_active((int)uVar5,0);
        if ((int)uVar4 == 1) {
          if (*(int *)(uVar2 + 8) == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          uVar5 = (*(code *)*puStack_24)(uStack_28,iVar1);
          uVar4 = uVar5 & 0xffffffff00000000;
          if ((int)uVar5 == 0) break;
          uVar4 = UnityEngine.GameObject::SetActiveRecursively((int)uVar5,0,0);
        }
      }
      iVar1 = iVar1 + 1;
    } while (*(int *)(uVar2 + 8) != 0);
  }
  func_0x00e899f0((int)uVar4,(int)(uVar4 >> 0x20));
  return;
}



// void Sniper__StopFire (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd08cc

void Sniper::StopFire(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x104),0);
  }
  uVar1 = *(uint *)(param_1 + 0x108);
  if (uVar1 == 0) {
    return;
  }
  uVar4 = (ulonglong)uVar1;
  if (*(int *)(uVar1 + 8) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      uVar4 = (*(code *)*puStack_18)(uStack_1c);
      if ((int)uVar4 <= iVar3) {
        return;
      }
      if (*(int *)(uVar1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_1c,0x1f);
      uVar2 = (*(code *)*puStack_18)(uStack_1c,iVar3);
      uVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if ((int)uVar4 != 0) {
        if (*(int *)(uVar1 + 8) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        uVar5 = (*(code *)*puStack_18)(uStack_1c,iVar3);
        uVar4 = uVar5 & 0xffffffff00000000;
        if ((int)uVar5 == 0) break;
        uVar4 = UnityEngine.GameObject::get_active((int)uVar5,0);
        if ((int)uVar4 == 1) {
          if (*(int *)(uVar1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_1c,0x1f);
          uVar5 = (*(code *)*puStack_18)(uStack_1c,iVar3);
          uVar4 = uVar5 & 0xffffffff00000000;
          if ((int)uVar5 == 0) break;
          uVar4 = UnityEngine.GameObject::SetActiveRecursively((int)uVar5,0,0);
        }
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(uVar1 + 8) != 0);
  }
  func_0x00e899f0((int)uVar4,(int)(uVar4 >> 0x20));
  return;
}



// void Sniper__PlaySound (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd08f4

/* WARNING: Possible PIC construction at 0x000d4d6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000d4d70) */
/* WARNING: Removing unreachable block (ram,0x000d4d72) */
/* WARNING: Removing unreachable block (ram,0x000d4d7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Sniper::PlaySound(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar11;
  undefined1 auStack_220 [4];
  int iStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined *puStack_1fc;
  int iStack_1f8;
  int ***pppiStack_1f4;
  int iStack_1f0;
  undefined1 *puStack_1ec;
  int **ppiStack_188;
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
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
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
  int iStack_fc;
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
  undefined8 uStack_cc;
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
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  int *piStack_14;
  int iStack_10;
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    uVar11 = Timer::Ready(*(int *)(param_1 + 0xd0),0);
    param_2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int *)uVar11 != (int *)0x1) {
      return (int *)uVar11;
    }
    if (*(int *)(param_1 + 0xd0) != 0) {
      iVar10 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
      piVar6 = (int *)UnityEngine.Time::get_time(0,0);
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar6;
        return piVar6;
      }
      iVar10 = func_0x00e899f0();
      iStack_10 = 0x19943d;
      if (*(char *)(iVar10 + 0xc) != '\0') {
        piStack_14 = (int *)(auStack_50 + 0x48);
        uVar7 = UnityEngine.Time::get_time(0,0);
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar10 == 0) {
          iVar10 = func_0x00e899f0();
          if (*(int *)(iVar10 + 8) != 0) {
            return *(int **)(*(int *)(iVar10 + 8) + 0xc);
          }
          iVar10 = func_0x00e899f0(0);
          if (*(char *)(iVar10 + 0xc) == '\0') {
            return (int *)0x0;
          }
          uVar8 = UnityEngine.Time::get_time(0,0);
          iVar9 = *(int *)(iVar10 + 8);
          uVar7 = extraout_s0;
          if (iVar9 != 0) {
            in_d16 = CONCAT44(uVar8,uVar8);
            uVar7 = *(undefined4 *)(iVar9 + 8);
          }
          uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar7),2,0x20);
          if (iVar9 != 0) {
            piVar6 = *(int **)(iVar9 + 0xc);
            if ((float)(int *)uVar11 < (float)*(int **)(iVar9 + 0xc)) {
              piVar6 = (int *)uVar11;
            }
            return piVar6;
          }
          iVar9 = func_0x00e899f0(uVar8);
          uStack_3c = iVar10;
          if (cRam0141dc80 == '\0') {
            uVar7 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar7;
            uVar7 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar7;
            cRam0141dc80 = '\x01';
          }
          puVar3 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar9 + 0x10) = 1;
          *(undefined1 *)(iVar9 + 0x11) = 1;
          *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar9 + 0x18) = 1;
          *(undefined1 *)(iVar9 + 0x19) = 1;
          *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
          puVar2 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar3;
          *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar2;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar6 = (int *)(*pcRam014249f4)(iVar9);
          return piVar6;
        }
        uVar11 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar10 + 8)),2,0x20);
        if (*(float *)(iVar10 + 0xc) < (float)uVar11) {
          return (int *)0x1;
        }
      }
      return (int *)0x0;
    }
  }
  iVar10 = func_0x00e899f0(0,param_2);
  iStack_10 = 0xd4923;
  piStack_14 = (int *)(auStack_50 + 0x48);
  if (cRam0141cb7c == '\0') {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar7;
    cRam0141cb7c = '\x01';
  }
  uStack_44 = 0;
  uStack_3c = 0;
  Weapon::SetLastAttackTimeShared(iVar10);
  uVar7 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar10 + 0xc) = uVar7;
  if ((*(int *)(iVar10 + 0x40) == 0) ||
     (iVar9 = Player::GetTransform(*(int *)(iVar10 + 0x40),0), iVar9 == 0)) {
LAB_000d4d8c:
    uVar7 = 0xd4d91;
    uVar11 = func_0x00e899f0();
  }
  else {
    UnityEngine.Transform::get_forward(auStack_50,iVar9,0);
    UnityEngine.Vector3::get_normalized(auStack_5c,auStack_50 + 0x18,0);
    iVar9 = AudioManager::GetInstance(0,0);
    if ((*(int *)(iVar10 + 0x40) == 0) ||
       (iVar4 = Player::GetTransform(*(int *)(iVar10 + 0x40),0), iVar4 == 0)) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_68,iVar4,0);
    if (iVar9 == 0) goto LAB_000d4d8c;
    uStack_180 = uStack_60;
    uStack_17c = 0;
    AudioManager::PlaySoundAt(iVar9,*(undefined4 *)PTR_DAT_0127d518,uStack_68,uStack_64);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0);
    if ((*(int *)(iVar10 + 0x40) == 0) ||
       (iVar4 = Player::GetTransform(*(int *)(iVar10 + 0x40),0), iVar4 == 0)) goto LAB_000d4d8c;
    UnityEngine.Transform::get_rotation(&uStack_78,iVar4,0);
    if (iVar9 == 0) goto LAB_000d4d8c;
    uStack_180 = uStack_6c;
    uStack_17c = 0;
    UnityEngine.Transform::set_rotation(iVar9,uStack_78,uStack_74,uStack_70);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0);
    if (*(int *)(iVar10 + 0x40) == 0) goto LAB_000d4d8c;
    uVar7 = Player::get_AngleV(*(int *)(iVar10 + 0x40),0);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0);
    if (iVar4 == 0) goto LAB_000d4d8c;
    iStack_15c = iVar9;
    UnityEngine.Transform::get_right(&uStack_84,iVar4,0);
    uStack_180 = uStack_7c;
    uStack_17c = 0;
    UnityEngine.Vector3::op_UnaryNegation(&uStack_90,0,uStack_84,uStack_80);
    uStack_180 = uStack_8c;
    uStack_17c = uStack_88;
    uStack_178 = 0;
    UnityEngine.Quaternion::AngleAxis(&uStack_a0,0,uVar7,uStack_90);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0);
    if (iVar9 == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_rotation(&uStack_b0,iVar9,0);
    uStack_180 = uStack_98;
    uStack_17c = uStack_94;
    uStack_178 = uStack_b0;
    uStack_174 = uStack_ac;
    uStack_170 = uStack_a8;
    uStack_16c = uStack_a4;
    uStack_168 = 0;
    UnityEngine.Quaternion::op_Multiply(&uStack_c0,0,uStack_a0,uStack_9c);
    if (iStack_15c == 0) goto LAB_000d4d8c;
    uStack_180 = uStack_b4;
    uStack_17c = 0;
    UnityEngine.Transform::set_rotation(iStack_15c,uStack_c0,uStack_bc,uStack_b8);
    if ((*(int *)(iVar10 + 0x24) == 0) ||
       (iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0), iVar9 == 0))
    goto LAB_000d4d8c;
    UnityEngine.Transform::get_forward(&uStack_cc,iVar9,0);
    uStack_3c = uStack_c4;
    uStack_44 = uStack_cc;
    UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_44,0);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_e4,*(int *)(iVar10 + 0x24),0);
    uStack_180 = uStack_d0;
    uStack_17c = 0x42a00000;
    uStack_178 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_f0,0,uStack_d8,uStack_d4);
    uStack_180 = uStack_dc;
    uStack_17c = uStack_f0;
    uStack_178 = uStack_ec;
    uStack_174 = uStack_e8;
    uStack_170 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_fc,0,uStack_e4,uStack_e0);
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    piVar6 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *(int *)PTR_DAT_0127c750) {
        piVar5 = (int *)0x0;
      }
      piVar6 = piVar5;
    }
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_108,*(int *)(iVar10 + 0x24),0);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_114,*(int *)(iVar10 + 0x24),0);
    uStack_180 = uStack_f4;
    uStack_164 = uStack_f4;
    uStack_17c = uStack_114;
    uStack_178 = uStack_110;
    uStack_174 = uStack_10c;
    uStack_170 = 0;
    iStack_15c = iStack_fc;
    uStack_160 = uStack_f8;
    UnityEngine.Vector3::op_Subtraction(&uStack_120,0,iStack_fc,uStack_f8);
    uStack_180 = uStack_118;
    uStack_17c = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_130,0,uStack_120,uStack_11c);
    uStack_180 = uStack_100;
    uStack_17c = uStack_130;
    uStack_178 = uStack_12c;
    uStack_174 = uStack_128;
    uStack_170 = uStack_124;
    uStack_16c = 0;
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_108,uStack_104);
    puVar2 = PTR_DAT_0127c750;
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_000d4d8c;
    iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar6,*(undefined4 *)PTR_DAT_0127d260);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_13c,*(int *)(iVar10 + 0x24),0);
    if (iVar9 == 0) goto LAB_000d4d8c;
    *(undefined4 *)(iVar9 + 0x18) = uStack_134;
    puVar3 = PTR_DAT_0127d51c;
    *(undefined8 *)(iVar9 + 0x10) = uStack_13c;
    *(int *)(iVar9 + 0x1c) = iStack_15c;
    *(undefined4 *)(iVar9 + 0x20) = uStack_160;
    *(undefined4 *)(iVar9 + 0x24) = uStack_164;
    uVar7 = UnityEngine.Resources::Load(0,*(undefined4 *)puVar3,0);
    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_148,*(int *)(iVar10 + 0x24),0);
    UnityEngine.Quaternion::get_identity(&uStack_158,0,0);
    uStack_180 = uStack_140;
    uStack_17c = uStack_158;
    uStack_178 = uStack_154;
    uStack_174 = uStack_150;
    uStack_170 = uStack_14c;
    uStack_16c = 0;
    uVar7 = UnityEngine.Object::Instantiate(0,uVar7,uStack_148,uStack_144);
    uVar11 = CONCAT44(*(undefined4 *)puVar2,uVar7);
    uVar7 = 0xd4d71;
  }
  iVar10 = (int)((ulonglong)uVar11 >> 0x20);
  piVar6 = (int *)uVar11;
  pppiStack_1f4 = &ppiStack_188;
  puStack_1ec = auStack_220;
  iStack_1f8 = _DAT_000d4eb8 + 0xd4dc2;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  iStack_1f0 = (_DAT_000d4ebc | 1) + 0xd4dd6;
  ppiStack_188 = &piStack_14;
  uStack_184 = uVar7;
  __Unwind_SjLj_Register(auStack_214);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == iVar10) goto LAB_000d4e1e;
    uStack_210 = 0xffffffff;
    func_0x00e89e94(&iStack_21c,*(undefined4 *)(*piVar6 + 0x18),iVar10);
    uStack_210 = 1;
    func_0x00e89b0c(iStack_21c);
    uStack_210 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_21c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_21c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar10 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_21c + -0xc),auStack_218);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_000d4e1e:
  __Unwind_SjLj_Unregister(auStack_214);
  return piVar6;
}



// void Sniper__CreateTrajectory (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0924

/* WARNING: Possible PIC construction at 0x000d4d6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000d4d70) */
/* WARNING: Removing unreachable block (ram,0x000d4d72) */
/* WARNING: Removing unreachable block (ram,0x000d4d7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Sniper::CreateTrajectory(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auStack_220 [4];
  int iStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined *puStack_1fc;
  int iStack_1f8;
  undefined1 **ppuStack_1f4;
  int iStack_1f0;
  undefined1 *puStack_1ec;
  undefined1 *puStack_17c;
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
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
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
  int iStack_f0;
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
  undefined8 uStack_c0;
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
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141cb7c == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar4;
    uVar4 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar4;
    uVar4 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar4;
    cRam0141cb7c = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  Weapon::SetLastAttackTimeShared(param_1);
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar5 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar5 == 0)) {
LAB_000d4d8c:
    uVar4 = 0xd4d91;
    uVar9 = func_0x00e899f0();
  }
  else {
    UnityEngine.Transform::get_forward(&uStack_44,iVar5,0);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(auStack_50,&uStack_2c,0);
    iVar5 = AudioManager::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x40) == 0) ||
       ((iVar6 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar6 == 0 ||
        (UnityEngine.Transform::get_position(&uStack_5c,iVar6,0), iVar5 == 0)))) goto LAB_000d4d8c;
    uStack_174 = uStack_54;
    uStack_170 = 0;
    AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d518,uStack_5c,uStack_58);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d4d8c;
    iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (((*(int *)(param_1 + 0x40) == 0) ||
        (iVar6 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar6 == 0)) ||
       (UnityEngine.Transform::get_rotation(&uStack_6c,iVar6,0), iVar5 == 0)) goto LAB_000d4d8c;
    uStack_174 = uStack_60;
    uStack_170 = 0;
    UnityEngine.Transform::set_rotation(iVar5,uStack_6c,uStack_68,uStack_64);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d4d8c;
    iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_000d4d8c;
    uVar4 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar6 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar6 == 0))
    goto LAB_000d4d8c;
    iStack_150 = iVar5;
    UnityEngine.Transform::get_right(&uStack_78,iVar6,0);
    uStack_174 = uStack_70;
    uStack_170 = 0;
    UnityEngine.Vector3::op_UnaryNegation(&uStack_84,0,uStack_78,uStack_74);
    uStack_174 = uStack_80;
    uStack_170 = uStack_7c;
    uStack_16c = 0;
    UnityEngine.Quaternion::AngleAxis(&uStack_94,0,uVar4,uStack_84);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar5 == 0))
    goto LAB_000d4d8c;
    UnityEngine.Transform::get_rotation(&uStack_a4,iVar5,0);
    uStack_174 = uStack_8c;
    uStack_170 = uStack_88;
    uStack_16c = uStack_a4;
    uStack_168 = uStack_a0;
    uStack_164 = uStack_9c;
    uStack_160 = uStack_98;
    uStack_15c = 0;
    UnityEngine.Quaternion::op_Multiply(&uStack_b4,0,uStack_94,uStack_90);
    if (iStack_150 == 0) goto LAB_000d4d8c;
    uStack_174 = uStack_a8;
    uStack_170 = 0;
    UnityEngine.Transform::set_rotation(iStack_150,uStack_b4,uStack_b0,uStack_ac);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0), iVar5 == 0))
    goto LAB_000d4d8c;
    UnityEngine.Transform::get_forward(&uStack_c0,iVar5,0);
    uStack_30 = uStack_b8;
    uStack_38 = uStack_c0;
    UnityEngine.Vector3::get_normalized(&uStack_cc,&uStack_38,0);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_d8,*(int *)(param_1 + 0x24),0);
    uStack_174 = uStack_c4;
    uStack_170 = 0x42a00000;
    uStack_16c = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_cc,uStack_c8);
    uStack_174 = uStack_d0;
    uStack_170 = uStack_e4;
    uStack_16c = uStack_e0;
    uStack_168 = uStack_dc;
    uStack_164 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_f0,0,uStack_d8,uStack_d4);
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != *(int *)PTR_DAT_0127c750) {
        piVar7 = (int *)0x0;
      }
      piVar8 = piVar7;
    }
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_fc,*(int *)(param_1 + 0x24),0);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_108,*(int *)(param_1 + 0x24),0);
    uStack_174 = uStack_e8;
    uStack_158 = uStack_e8;
    uStack_170 = uStack_108;
    uStack_16c = uStack_104;
    uStack_168 = uStack_100;
    uStack_164 = 0;
    iStack_150 = iStack_f0;
    uStack_154 = uStack_ec;
    UnityEngine.Vector3::op_Subtraction(&uStack_114,0,iStack_f0,uStack_ec);
    uStack_174 = uStack_10c;
    uStack_170 = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_124,0,uStack_114,uStack_110);
    uStack_174 = uStack_f4;
    uStack_170 = uStack_124;
    uStack_16c = uStack_120;
    uStack_168 = uStack_11c;
    uStack_164 = uStack_118;
    uStack_160 = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_fc,uStack_f8);
    puVar2 = PTR_DAT_0127c750;
    if (((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) || (piVar8 == (int *)0x0))
    goto LAB_000d4d8c;
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar8,*(undefined4 *)PTR_DAT_0127d260);
    if ((*(int *)(param_1 + 0x24) == 0) ||
       (UnityEngine.Transform::get_position(&uStack_130,*(int *)(param_1 + 0x24),0), iVar5 == 0))
    goto LAB_000d4d8c;
    *(undefined4 *)(iVar5 + 0x18) = uStack_128;
    puVar3 = PTR_DAT_0127d51c;
    *(undefined8 *)(iVar5 + 0x10) = uStack_130;
    *(int *)(iVar5 + 0x1c) = iStack_150;
    *(undefined4 *)(iVar5 + 0x20) = uStack_154;
    *(undefined4 *)(iVar5 + 0x24) = uStack_158;
    uVar4 = UnityEngine.Resources::Load(0,*(undefined4 *)puVar3,0);
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d4d8c;
    UnityEngine.Transform::get_position(&uStack_13c,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(&uStack_14c,0,0);
    uStack_174 = uStack_134;
    uStack_170 = uStack_14c;
    uStack_16c = uStack_148;
    uStack_168 = uStack_144;
    uStack_164 = uStack_140;
    uStack_160 = 0;
    uVar4 = UnityEngine.Object::Instantiate(0,uVar4,uStack_13c,uStack_138);
    uVar9 = CONCAT44(*(undefined4 *)puVar2,uVar4);
    uVar4 = 0xd4d71;
  }
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  piVar8 = (int *)uVar9;
  ppuStack_1f4 = &puStack_17c;
  puStack_1ec = auStack_220;
  iStack_1f8 = _DAT_000d4eb8 + 0xd4dc2;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  iStack_1f0 = (_DAT_000d4ebc | 1) + 0xd4dd6;
  puStack_17c = auStack_50 + 0x48;
  uStack_178 = uVar4;
  __Unwind_SjLj_Register(auStack_214);
  if (piVar8 != (int *)0x0) {
    if (*piVar8 == iVar5) goto LAB_000d4e1e;
    uStack_210 = 0xffffffff;
    func_0x00e89e94(&iStack_21c,*(undefined4 *)(*piVar8 + 0x18),iVar5);
    uStack_210 = 1;
    func_0x00e89b0c(iStack_21c);
    uStack_210 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_21c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(iStack_21c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar5 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_21c + -0xc),auStack_218);
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_000d4e1e:
  __Unwind_SjLj_Unregister(auStack_214);
  return piVar8;
}



// void Sniper__Attack (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sniper::Attack(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  uint uVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d9;
  undefined8 uVar29;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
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
  undefined1 auStack_25c [8];
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined1 auStack_244 [8];
  float fStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_22c [12];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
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
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [12];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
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
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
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
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  longlong lStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141cb80 == '\0') {
    uVar14 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar14;
    uVar14 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar14;
    uVar14 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar14;
    uVar14 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar14;
    uVar14 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    uVar14 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
    cRam0141cb80 = '\x01';
  }
  uStack_78 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  uStack_58 = CONCAT44(uStack_70,uStack_74);
  uStack_3c = 0;
  lStack_6c = (ulonglong)uStack_78 << 0x20;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_40 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_64 = uStack_74;
  uStack_60 = uStack_70;
  uStack_5c = uStack_78;
  uStack_4c = uStack_78;
  uStack_48 = uStack_74;
  uStack_44 = uStack_70;
  iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iVar15,*(undefined4 *)PTR_DAT_0127d274)
  ;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar16 = GameApp::GetInstance(0,0);
  if ((iVar16 != 0) && (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0)) {
    UserState::UseEnegy(iVar16,*(undefined4 *)(param_1 + 0xa4),0);
    iVar16 = AudioManager::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       ((iVar17 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar17 != 0 &&
        (UnityEngine.Transform::get_position(&uStack_ac,iVar17,0), iVar16 != 0)))) {
      AudioManager::PlaySoundAt
                (iVar16,*(undefined4 *)PTR_DAT_0127d518,uStack_ac,uStack_a8,uStack_a4,0);
      uVar14 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d51c,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStack_b8,*(int *)(param_1 + 0x24),0);
        UnityEngine.Quaternion::get_identity(&uStack_c8,0,0);
        uVar14 = UnityEngine.Object::Instantiate
                           (0,uVar14,uStack_b8,uStack_b4,uStack_b0,uStack_c8,uStack_c4,uStack_c0,
                            uStack_bc,0);
        puVar1 = PTR_DAT_0127c750;
        iVar16 = func_0x000d4d90(uVar14,*(undefined4 *)PTR_DAT_0127c750);
        if ((iVar16 != 0) && (iVar16 = UnityEngine.GameObject::get_transform(iVar16,0), iVar16 != 0)
           ) {
          UnityEngine.Transform::set_parent(iVar16,*(undefined4 *)(param_1 + 0x24),0);
          iVar16 = UnityEngine.Camera::get_mainCamera(0,0);
          if (iVar16 != 0) {
            iVar17 = UnityEngine.Component::get_transform(iVar16,0);
            iVar18 = UnityEngine.Camera::get_mainCamera(0,0);
            if (iVar18 != 0) {
              iVar18 = UnityEngine.Component::GetComponent<GUILayer>
                                 (iVar18,*(undefined4 *)PTR_DAT_0127ca88);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_50 = 0;
              }
              else {
                _memset(&uStack_50,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (iVar18 != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d0,iVar18,0);
                uVar14 = UnityEngine.Screen::get_height(0,0);
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d8,iVar18,0);
                uVar29 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                uStack_e0 = 0;
                uStack_e4 = 0;
                uVar29 = FloatVectorSub(uVar29,CONCAT44(extraout_s1,uStack_d4),2,0x20);
                uStack_dc = 0;
                UnityEngine.Vector3::_ctor(&uStack_e4,auStack_d0[0],(int)uVar29,0x42480000,0);
                UnityEngine.Camera::ScreenToWorldPoint
                          (&uStack_f0,iVar16,uStack_e4,uStack_e0,uStack_dc,0);
                if (iVar17 != 0) {
                  UnityEngine.Transform::get_position(&uStack_fc,iVar17,0);
                  UnityEngine.Vector3::op_Subtraction
                            (&uStack_108,0,uStack_f0,uStack_ec,uStack_e8,uStack_fc,uStack_f8,
                             uStack_f4,0);
                  uStack_80 = uStack_100;
                  uStack_88 = uStack_108;
                  uStack_84 = uStack_104;
                  UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_88,0);
                  UnityEngine.Transform::get_position(&uStack_120,iVar17,0);
                  UnityEngine.Vector3::op_Multiply
                            (&uStack_12c,0,uStack_114,uStack_110,uStack_10c,0x3fe66666,0);
                  UnityEngine.Vector3::op_Addition
                            (&uStack_138,0,uStack_120,uStack_11c,uStack_118,uStack_12c,uStack_128,
                             uStack_124,0);
                  UnityEngine.Ray::_ctor
                            (&uStack_50,uStack_138,uStack_134,uStack_130,uStack_114,uStack_110,
                             uStack_10c,0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                    uStack_7c = 0;
                  }
                  else {
                    _memset(&uStack_7c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                  }
                  UnityEngine.Transform::get_position(&uStack_144,iVar17,0);
                  UnityEngine.Transform::get_position(&uStack_150,iVar17,0);
                  UnityEngine.Vector3::op_Subtraction
                            (&uStack_15c,0,uStack_f0,uStack_ec,uStack_e8,uStack_150,uStack_14c,
                             uStack_148,0);
                  uStack_8c = uStack_154;
                  uStack_94 = uStack_15c;
                  uStack_90 = uStack_158;
                  UnityEngine.Vector3::get_normalized(&uStack_168,&uStack_94,0);
                  UnityEngine.Vector3::op_Multiply
                            (&uStack_174,0,uStack_168,uStack_164,uStack_160,0x42a00000,0);
                  UnityEngine.Vector3::op_Addition
                            (&uStack_180,0,uStack_144,uStack_140,uStack_13c,uStack_174,uStack_170,
                             uStack_16c,0);
                  UnityEngine.RaycastHit::set_point(&uStack_7c,uStack_180,uStack_17c,uStack_178,0);
                  uVar12 = uStack_3c;
                  uVar11 = uStack_40;
                  uVar27 = uStack_44;
                  uVar25 = uStack_48;
                  uVar28 = uStack_4c;
                  uVar14 = uStack_50;
                  puVar5 = PTR_DAT_0127cc1c;
                  iVar16 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar16,0,uStack_4c);
                    iVar16 = *(int *)puVar5;
                  }
                  iVar16 = *(int *)(iVar16 + 0x50);
                  iVar16 = UnityEngine.Physics::RaycastAll
                                     (0,uVar14,uVar28,uVar25,uVar27,uVar11,uVar12,0x447a0000,
                                      1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                                      1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                                      1 << (*(uint *)(iVar16 + 0xc) & 0x1f) |
                                      1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar16 + 0x40) & 0x1f),0);
                  if (iVar16 != 0) {
                    if (*(int *)(iVar16 + 0xc) < 1) {
                      UnityEngine.RaycastHit::get_point(&uStack_198,&uStack_7c,0);
                      *(undefined4 *)(param_1 + 0x4c) = uStack_190;
                      *(undefined4 *)(param_1 + 0x44) = uStack_198;
                      *(undefined4 *)(param_1 + 0x48) = uStack_194;
                    }
                    else {
                      UnityEngine.RaycastHit::get_point
                                (&uStack_18c,*(int *)(iVar16 + 0xc) * 0x2c + iVar16 + 0x10 + -0x2c,0
                                );
                      *(undefined4 *)(param_1 + 0x4c) = uStack_184;
                      *(undefined8 *)(param_1 + 0x44) = uStack_18c;
                      iVar17 = *(int *)(iVar16 + 0xc);
                      if (iVar17 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar17 = *(int *)(iVar16 + 0xc);
                      }
                      iVar17 = iVar17 * 0x2c + iVar16 + 0x10;
                      uStack_7c = *(undefined4 *)(iVar17 + -0x2c);
                      uStack_78 = *(uint *)(iVar17 + -0x28);
                      uStack_74 = *(undefined4 *)(iVar17 + -0x24);
                      uStack_70 = *(undefined4 *)(iVar17 + -0x20);
                      uStack_58 = *(undefined8 *)(iVar17 + -8);
                      lStack_6c = *(longlong *)(iVar17 + -0x1c);
                      uStack_5c = (uint)((ulonglong)*(undefined8 *)(iVar17 + -0x10) >> 0x20);
                      uStack_64 = (undefined4)*(undefined8 *)(iVar17 + -0x14);
                      uStack_60 = (undefined4)((ulonglong)*(undefined8 *)(iVar17 + -0x14) >> 0x20);
                    }
                    if (*(int *)(param_1 + 0x24) != 0) {
                      uVar25 = *(undefined4 *)(param_1 + 0x44);
                      uVar28 = 0;
                      uVar27 = *(undefined4 *)(param_1 + 0x48);
                      uVar14 = *(undefined4 *)(param_1 + 0x4c);
                      UnityEngine.Transform::get_position(&uStack_1a4,*(int *)(param_1 + 0x24),0);
                      UnityEngine.Vector3::op_Subtraction
                                (&uStack_1b0,0,uVar25,uVar27,uVar14,uStack_1a4,uStack_1a0,uStack_19c
                                 ,0);
                      uStack_98 = uStack_1a8;
                      uStack_a0 = uStack_1b0;
                      uStack_9c = uStack_1ac;
                      UnityEngine.Vector3::get_normalized(auStack_1bc,&uStack_a0,0);
                      if (*(int *)(param_1 + 0x24) != 0) {
                        UnityEngine.Transform::InverseTransformPoint
                                  (auStack_1c8,*(int *)(param_1 + 0x24),
                                   *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                                   *(undefined4 *)(param_1 + 0x4c),0);
                        UnityEngine.RaycastHit::get_point(&uStack_1d4,&uStack_7c,0);
                        puVar24 = (undefined4 *)(iVar16 + 0x10);
                        uStack_2ac = uStack_1d4;
                        uStack_2b0 = uStack_1d0;
                        uStack_2b4 = uStack_1cc;
                        puVar26 = puVar24;
                        fVar20 = _UNK_000d58a8;
                        for (; (int)uVar28 < (int)*(uint *)(iVar16 + 0xc); uVar28 = uVar28 + 1) {
                          if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar17 = UnityEngine.RaycastHit::get_collider(puVar26,0);
                          if ((iVar17 == 0) ||
                             (iVar17 = UnityEngine.Component::get_gameObject(iVar17,0), iVar17 == 0)
                             ) goto LAB_000d5f94;
                          iVar17 = UnityEngine.GameObject::get_layer(iVar17,0);
                          iVar18 = *(int *)puVar5;
                          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar18 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar18 = *(int *)puVar5;
                          }
                          if (iVar17 == *(int *)(*(int *)(iVar18 + 0x50) + 4)) {
LAB_000d56e4:
                            if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            fVar19 = (float)UnityEngine.RaycastHit::get_distance(puVar26,0);
                            if (fVar19 < fVar20) {
                              if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              fVar20 = (float)UnityEngine.RaycastHit::get_distance(puVar26,0);
                              if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              UnityEngine.RaycastHit::get_point(&uStack_1e0,puVar26,0);
                              uStack_2ac = uStack_1e0;
                              uStack_2b0 = uStack_1dc;
                              uStack_2b4 = uStack_1d8;
                            }
                          }
                          else {
                            if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar17 = UnityEngine.RaycastHit::get_collider(puVar26,0);
                            if ((iVar17 == 0) ||
                               (iVar17 = UnityEngine.Component::get_gameObject(iVar17,0),
                               iVar17 == 0)) goto LAB_000d5f94;
                            iVar17 = UnityEngine.GameObject::get_layer(iVar17,0);
                            iVar18 = *(int *)puVar5;
                            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar18 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar18 = *(int *)puVar5;
                            }
                            if (iVar17 == *(int *)(*(int *)(iVar18 + 0x50) + 0x10))
                            goto LAB_000d56e4;
                          }
                          puVar26 = puVar26 + 0xb;
                        }
                        piVar21 = (int *)UnityEngine.Resources::Load
                                                   (0,*(undefined4 *)PTR_DAT_0127d400,0);
                        piVar22 = (int *)0x0;
                        if ((piVar21 != (int *)0x0) && (*piVar21 == *(int *)puVar1)) {
                          piVar22 = piVar21;
                        }
                        if (*(int *)(param_1 + 0x24) != 0) {
                          UnityEngine.Transform::get_position
                                    (&uStack_1ec,*(int *)(param_1 + 0x24),0);
                          if (*(int *)(param_1 + 0x24) != 0) {
                            UnityEngine.Transform::get_position
                                      (&uStack_1f8,*(int *)(param_1 + 0x24),0);
                            UnityEngine.Vector3::op_Subtraction
                                      (&uStack_204,0,uStack_2ac,uStack_2b0,uStack_2b4,uStack_1f8,
                                       uStack_1f4,uStack_1f0,0);
                            UnityEngine.Quaternion::LookRotation
                                      (&uStack_214,0,uStack_204,uStack_200,uStack_1fc,0);
                            piVar22 = (int *)UnityEngine.Object::Instantiate
                                                       (0,piVar22,uStack_1ec,uStack_1e8,uStack_1e4,
                                                        uStack_214,uStack_210,uStack_20c,uStack_208,
                                                        0);
                            if (((piVar22 != (int *)0x0) && (*piVar22 == *(int *)puVar1)) &&
                               (piVar22 != (int *)0x0)) {
                              iVar17 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 (piVar22,*(undefined4 *)PTR_DAT_0127d260);
                              if ((*(int *)(param_1 + 0x24) != 0) &&
                                 (UnityEngine.Transform::get_position
                                            (&uStack_220,*(int *)(param_1 + 0x24),0), iVar17 != 0))
                              {
                                uVar28 = 0;
                                *(undefined4 *)(iVar17 + 0x18) = uStack_218;
                                *(undefined4 *)(iVar17 + 0x10) = uStack_220;
                                *(undefined4 *)(iVar17 + 0x14) = uStack_21c;
                                *(undefined4 *)(iVar17 + 0x1c) = uStack_2ac;
                                *(undefined4 *)(iVar17 + 0x20) = uStack_2b0;
                                *(undefined4 *)(iVar17 + 0x24) = uStack_2b4;
                                puVar10 = PTR_DAT_0127d530;
                                puVar9 = PTR_DAT_0127d374;
                                puVar8 = PTR_DAT_0127d268;
                                puVar7 = PTR_DAT_0127cf98;
                                puVar6 = PTR_DAT_0127cc34;
                                puVar3 = PTR_DAT_0127cac4;
                                puVar2 = PTR_DAT_0127ca9c;
                                do {
                                  if (*(int *)(iVar16 + 0xc) <= (int)uVar28) {
                                    *(undefined1 *)(param_1 + 8) = 0;
                                    uVar14 = UnityEngine.Time::get_time(0,0);
                                    *(undefined4 *)(param_1 + 0xc) = uVar14;
                                    Weapon::SetLastAttackTimeShared(param_1);
                                    return;
                                  }
                                  UnityEngine.Vector3::get_zero(auStack_22c,0,0);
                                  if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  fVar19 = (float)UnityEngine.RaycastHit::get_distance(puVar24,0);
                                  if (fVar19 <= fVar20) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar17 = GameApp::GetInstance(0,0);
                                    if ((iVar17 == 0) ||
                                       (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                    break;
                                    iVar17 = GameMode::IsVSMode(iVar17,0);
                                    if (iVar17 == 1) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar17 = GameApp::GetInstance(0,0);
                                      if ((iVar17 == 0) ||
                                         (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 == 0))
                                      break;
                                      iVar17 = GameMode::IsTeamMode(iVar17,0);
                                      if (iVar17 == 1) {
                                        if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        iVar17 = UnityEngine.RaycastHit::get_collider(puVar24,0);
                                        if ((iVar17 == 0) ||
                                           (iVar17 = UnityEngine.Component::get_gameObject(iVar17,0)
                                           , iVar17 == 0)) break;
                                        iVar17 = UnityEngine.GameObject::get_layer(iVar17,0);
                                        iVar18 = *(int *)puVar5;
                                        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar18 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar18 = *(int *)puVar5;
                                        }
                                        if (iVar17 == *(int *)(*(int *)(iVar18 + 0x50) + 0x24)) {
                                          if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          iVar17 = UnityEngine.RaycastHit::get_collider(puVar24,0);
                                          if ((iVar17 == 0) ||
                                             (iVar17 = UnityEngine.Component::get_gameObject
                                                                 (iVar17,0), iVar17 == 0)) break;
                                          uVar14 = UnityEngine.Object::get_name(iVar17,0);
                                          uVar14 = System.Int32::Parse(0,uVar14,0);
                                          if (*(int *)(param_1 + 0x3c) == 0) break;
                                          iVar17 = GameWorld::GetRemotePlayerByUserID
                                                             (*(int *)(param_1 + 0x3c),uVar14,0);
                                          if ((iVar17 == 0) ||
                                             (iVar17 = Player::IsSameTeam(iVar17,*(undefined4 *)
                                                                                  (param_1 + 0x40),0
                                                                         ), iVar17 != 0))
                                          goto LAB_000d58ac;
                                        }
                                      }
                                    }
                                    if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar17 = UnityEngine.RaycastHit::get_collider(puVar24,0);
                                    if ((iVar17 == 0) ||
                                       (iVar17 = UnityEngine.Component::get_gameObject(iVar17,0),
                                       iVar17 == 0)) break;
                                    iVar17 = UnityEngine.GameObject::get_layer(iVar17,0);
                                    iVar18 = *(int *)puVar5;
                                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar18 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar18 = *(int *)puVar5;
                                    }
                                    if (*(int *)(param_1 + 0x24) == 0) break;
                                    iVar23 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
                                    iVar18 = UnityEngine.Component::get_transform
                                                       (*(int *)(param_1 + 0x24),0);
                                    if (iVar17 == iVar23) {
                                      if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      iVar17 = UnityEngine.RaycastHit::get_collider(puVar24,0);
                                      if (((iVar17 == 0) ||
                                          (iVar17 = UnityEngine.Component::get_transform(iVar17,0),
                                          iVar17 == 0)) ||
                                         (UnityEngine.Transform::get_position(&uStack_238,iVar17,0),
                                         iVar18 == 0)) break;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (auStack_244,iVar18,uStack_238,uStack_234,uStack_230
                                                 ,0);
                                      fVar19 = fStack_23c;
                                    }
                                    else {
                                      if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      UnityEngine.RaycastHit::get_point(&uStack_250,puVar24,0);
                                      if (iVar18 == 0) break;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (auStack_25c,iVar18,uStack_250,uStack_24c,uStack_248
                                                 ,0);
                                      fVar19 = fStack_254;
                                    }
                                    if (0.0 < fVar19) {
                                      if (*(uint *)(iVar16 + 0xc) <= uVar28) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uStack_7c = *puVar24;
                                      uStack_78 = puVar24[1];
                                      uStack_74 = puVar24[2];
                                      uStack_70 = puVar24[3];
                                      lStack_6c = *(longlong *)(puVar24 + 4);
                                      uStack_58 = *(undefined8 *)(puVar24 + 9);
                                      uStack_5c = (uint)((ulonglong)*(undefined8 *)(puVar24 + 7) >>
                                                        0x20);
                                      uStack_64 = (undefined4)*(undefined8 *)(puVar24 + 6);
                                      uStack_60 = (undefined4)
                                                  ((ulonglong)*(undefined8 *)(puVar24 + 6) >> 0x20);
                                      uVar14 = UnityEngine.RaycastHit::get_collider(&uStack_7c,0);
                                      iVar17 = UnityEngine.Object::op_Inequality(0,uVar14,0,0);
                                      if (iVar17 == 1) {
                                        piVar21 = (int *)UnityEngine.Resources::Load
                                                                   (0,*(undefined4 *)puVar10,0);
                                        piVar22 = (int *)0x0;
                                        if (piVar21 != (int *)0x0) {
                                          if (*piVar21 != *(int *)puVar1) {
                                            piVar21 = (int *)0x0;
                                          }
                                          piVar22 = piVar21;
                                        }
                                        UnityEngine.RaycastHit::get_point(&uStack_268,&uStack_7c,0);
                                        UnityEngine.Quaternion::get_identity(&uStack_278,0,0);
                                        UnityEngine.Object::Instantiate
                                                  (0,piVar22,uStack_268,uStack_264,uStack_260,
                                                   uStack_278,uStack_274,uStack_270,uStack_26c,0);
                                        uVar14 = UnityEngine.RaycastHit::get_collider(&uStack_7c,0);
                                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar17 = Enemy::GetEnemyByCollider(0,uVar14,0);
                                        if ((iVar17 == 0) ||
                                           (iVar18 = UnityEngine.Object::get_name(iVar17,0),
                                           iVar18 == 0)) break;
                                        iVar18 = System.String::StartsWith
                                                           (iVar18,*(undefined4 *)puVar7,0);
                                        if (iVar18 == 1) {
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar18 = GameApp::GetInstance(0,0);
                                          if (iVar18 == 0) break;
                                          iVar18 = GameApp::GetGameWorld(iVar18,0);
                                          uVar14 = UnityEngine.Object::get_name(iVar17,0);
                                          if ((iVar18 == 0) ||
                                             (iVar17 = GameWorld::GetEnemyByID(iVar18,uVar14,0),
                                             iVar17 == 0)) break;
                                          iVar18 = Enemy::GetState(iVar17,0);
                                          iVar23 = *(int *)puVar3;
                                          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar23 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar23 = *(int *)puVar3;
                                          }
                                          if (iVar18 != *(int *)(*(int *)(iVar23 + 0x50) + 0x14)) {
                                            if (iVar15 == 0) break;
                                            func_0x00e97d5c(&uStack_38,8);
                                            iVar18 = (*(code *)*puStack_34)(uStack_38,iVar17);
                                            if (iVar18 == 0) {
                                              System.Collections.Generic.HashSet<PenerateHitInfo>::
                                              Add(iVar15,iVar17,*(undefined4 *)puVar8);
                                              iVar18 = func_0x00e919f4(*(undefined4 *)puVar2);
                                              DamageProperty::_ctor(iVar18,0);
                                              UnityEngine.Ray::get_direction
                                                        (&uStack_284,&uStack_50,0);
                                              UnityEngine.Vector3::op_Multiply
                                                        (&uStack_290,0,uStack_284,uStack_280,
                                                         uStack_27c,0x40000000,0);
                                              if (iVar18 == 0) break;
                                              *(undefined4 *)(iVar18 + 0x10) = uStack_288;
                                              *(undefined8 *)(iVar18 + 8) = uStack_290;
                                              uVar29 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                          *(undefined4 *)
                                                                           (param_1 + 0x80)),0,0,3,
                                                                 0x20);
                                              *(int *)(iVar18 + 0x14) = (int)uVar29;
                                              iVar23 = UnityEngine.Random::Range
                                                                 ((int)uVar29,0,0,100,0);
                                              func_0x00e97d5c(&uStack_38,6,param_1);
                                              uVar14 = (*(code *)*puStack_34)(uStack_38);
                                              *(undefined4 *)(iVar18 + 0x18) = uVar14;
                                              UnityEngine.RaycastHit::get_point
                                                        (&uStack_29c,&uStack_7c,0);
                                              *(undefined4 *)(iVar18 + 0x24) = uStack_294;
                                              *(undefined4 *)(iVar18 + 0x1c) = uStack_29c;
                                              *(undefined4 *)(iVar18 + 0x20) = uStack_298;
                                              *(bool *)(iVar18 + 0x28) = iVar23 < 0x28;
                                              *(undefined1 *)(iVar18 + 0x29) = 1;
                                              Enemy::HitEnemy(iVar17,iVar18,0);
                                            }
                                          }
                                        }
                                        else {
                                          iVar18 = UnityEngine.GameObject::get_layer(iVar17,0);
                                          iVar23 = *(int *)puVar5;
                                          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar23 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar23 = *(int *)puVar5;
                                          }
                                          uVar14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                                          if (iVar18 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
                                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar18 = GameApp::GetInstance(0,0);
                                            if ((iVar18 == 0) ||
                                               (iVar18 = GameApp::GetGameMode(iVar18,0), iVar18 == 0
                                               )) break;
                                            iVar18 = GameMode::IsVSMode(iVar18,0);
                                            if (iVar18 == 1) {
                                              uVar27 = *(undefined4 *)(param_1 + 0x80);
                                              uVar25 = UnityEngine.Object::get_name(iVar17,0);
                                              uVar25 = System.Int32::Parse(0,uVar25,0);
                                              func_0x00e97d5c(&uStack_38,6,param_1);
                                              uVar13 = (*(code *)*puStack_34)(uStack_38);
                                              unaff_d9 = FPToFixed(CONCAT44(uVar14,uVar27),0,0,3,
                                                                   0x20);
                                              uVar14 = func_0x00e919f4(*(undefined4 *)puVar6);
                                              PlayerHitPlayerRequest::_ctor
                                                        (uVar14,(int)unaff_d9,uVar25,1,uVar13,0);
                                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar17 = GameApp::GetInstance(0,0);
                                              if (iVar17 == 0) break;
                                              iVar17 = GameApp::GetNetworkManager(iVar17,0);
                                              if (iVar17 == 0) goto LAB_000d5f98;
LAB_000d5f62:
                                              NetworkManager::SendRequest(iVar17,uVar14,0);
                                            }
                                          }
                                          else {
                                            iVar18 = UnityEngine.GameObject::get_layer(iVar17,0);
                                            iVar23 = *(int *)puVar5;
                                            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar23 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar23 = *(int *)puVar5;
                                            }
                                            if (iVar18 == *(int *)(*(int *)(iVar23 + 0x50) + 0x40))
                                            {
                                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar18 = GameApp::GetInstance(0,0);
                                              if ((iVar18 == 0) ||
                                                 (iVar18 = GameApp::GetGameMode(iVar18,0),
                                                 iVar18 == 0)) break;
                                              iVar18 = GameMode::get_ModePlay(iVar18,0);
                                              if (iVar18 == 9) {
                                                uVar25 = UnityEngine.Object::get_name(iVar17,0);
                                                uVar25 = CMIGift::GetIdByName(0,uVar25,0);
                                                uVar27 = *(undefined4 *)(param_1 + 0x80);
                                                func_0x00e97d5c(&uStack_38,6);
                                                uVar13 = (*(code *)*puStack_34)(uStack_38);
                                                unaff_d9 = FPToFixed(CONCAT44(uVar14,uVar27),0,0,3,
                                                                     0x20);
                                                uVar14 = func_0x00e919f4(*(undefined4 *)puVar9);
                                                PlayerHitItemRequest::_ctor
                                                          (uVar14,(int)unaff_d9,uVar25,0,uVar13,0);
                                                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                iVar17 = GameApp::GetInstance(0,0);
                                                if ((iVar17 != 0) &&
                                                   (iVar17 = GameApp::GetNetworkManager(iVar17,0),
                                                   iVar17 != 0)) goto LAB_000d5f62;
                                                break;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
LAB_000d58ac:
                                  puVar24 = puVar24 + 0xb;
                                  uVar28 = uVar28 + 1;
                                } while( true );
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
LAB_000d5f94:
  func_0x00e899f0();
LAB_000d5f98:
  iVar15 = func_0x00e899f0();
  *(undefined1 *)(iVar15 + 0x2c) = 1;
  *(undefined4 *)(iVar15 + 0x34) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar15);
  return;
}



