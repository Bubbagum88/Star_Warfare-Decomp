// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ReflectionSniper___ctor (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc926c

int ReflectionSniper::_ctor(int param_1)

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



// int32_t ReflectionSniper__GetWeaponType (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9274

undefined4 ReflectionSniper::GetWeaponType(void)

{
  return 0x29;
}



// System_String_o* ReflectionSniper__GetAnimationSuffix (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9278

undefined4 ReflectionSniper::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb00 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d070;
  }
  uVar1 = func_0x00e8f1d0(0x16c);
  *(undefined4 *)PTR_DAT_0127d070 = uVar1;
  cRam0141cb00 = 1;
  return uVar1;
}



// System_String_o* ReflectionSniper__GetAnimationSuffixAlter (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc92b8

undefined4 ReflectionSniper::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb04 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d070;
  }
  uVar1 = func_0x00e8f1d0(0x16c);
  *(undefined4 *)PTR_DAT_0127d070 = uVar1;
  cRam0141cb04 = 1;
  return uVar1;
}



// bool ReflectionSniper__IsTypeOfLoopShootingWeapon (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc92f8

undefined4 ReflectionSniper::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// void ReflectionSniper__Aim (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc92fc

uint ReflectionSniper::Aim(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cb08 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141cb08 = '\x01';
  }
  if (*(float *)(param_1 + 0x11c) == 0.0) {
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(float *)(param_1 + 0x11c)),2,
                         0x20);
  if ((fRam000cd3cc < (float)uVar4) && (*(float *)(param_1 + 0x11c) != 0.0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
       (iVar3 = GameWorld::GetCamera(iVar3,0), iVar3 == 0)) {
      func_0x00e899f0();
      return (uint)(*(float *)(*param_2 + 0x11c) != 0.0);
    }
    func_0x00e97d5c(&uStack_1c,9);
    uVar2 = (*(code *)*puStack_18)(uStack_1c,param_2);
  }
  return uVar2;
}



// bool ReflectionSniper__isAiming (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc93d0

bool ReflectionSniper::isAiming(int param_1)

{
  return *(float *)(param_1 + 0x11c) != 0.0;
}



// bool ReflectionSniper__AttackDoneReadyZoomOut (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc93e8

bool ReflectionSniper::AttackDoneReadyZoomOut(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xc)),
                         2,0x20);
  return 0.5 < (float)uVar2;
}



// void ReflectionSniper__Init (ReflectionSniper_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xc9418

undefined4 ReflectionSniper::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar8;
  undefined8 unaff_d8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cb0c == '\0') {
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
    cRam0141cb0c = '\x01';
  }
  Sniper::Init(param_1,param_2,0);
  puVar1 = PTR_DAT_0127d364;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4d4,0);
  piVar7 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar3;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    ObjectPool::Init(*(int *)(param_1 + 0x110),*(undefined4 *)PTR_DAT_0127d42c,piVar7,8);
    uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
    ObjectPool::_ctor(uVar2,0);
    *(undefined4 *)(param_1 + 0x114) = uVar2;
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d430,0);
    piVar7 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      piVar7 = piVar3;
    }
    if (*(int *)(param_1 + 0x114) != 0) {
      ObjectPool::Init(*(int *)(param_1 + 0x114),*(undefined4 *)PTR_DAT_0127d434,piVar7,3);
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
          goto LAB_000cd654;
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
LAB_000cd654:
  iVar4 = func_0x00e899f0();
  Sniper::DamageBoothByArmor(iVar4,0);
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
  uVar2 = Sniper::GetDamageAfterBoothByArmor((int)uVar8,iVar4,0);
  if (iVar4 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar6 = PlayerSkill::GetSkill(iVar4,0x11,0);
  uVar8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
  uVar8 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar8,2,0x20);
  return (int)uVar8;
}



// void ReflectionSniper__DamageBoothByArmor (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9658

undefined4 ReflectionSniper::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined1 auStackY_a8 [128];
  
  Sniper::DamageBoothByArmor(param_1,0);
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
  uVar2 = Sniper::GetDamageAfterBoothByArmor
                    ((int)uVar4,iVar1,0,extraout_r3,unaff_d8,param_1,auStackY_a8 + 0xa0,0xcd6a3);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar3 = PlayerSkill::GetSkill(iVar1,0x11,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
  return (int)uVar4;
}



// float ReflectionSniper__GetDamageAfterBoothByArmor (ReflectionSniper_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xc96a4

undefined4 ReflectionSniper::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Sniper::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0x11,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void ReflectionSniper__Loop (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc96e4

void ReflectionSniper::Loop(void)

{
  return;
}



// void ReflectionSniper__AutoDestructEffect (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc96e8

void ReflectionSniper::AutoDestructEffect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    ObjectPool::AutoDestruct(*(int *)(param_1 + 0x110),0);
  }
  iVar1 = *(int *)(param_1 + 0x114);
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



// void ReflectionSniper__GunOn (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9710

void ReflectionSniper::GunOn(int param_1)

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
  Sniper::GunOn(param_1,0);
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar1 != 1) {
    return;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) ||
     (iVar1 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar1 == 0)) {
    iVar1 = func_0x00e899f0();
    uStack_10 = 0xcd74d;
    Sniper::GunOff(iVar1,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x2c),0,0);
    if (iVar2 != 1) {
      return;
    }
    if ((*(int *)(iVar1 + 0x2c) == 0) ||
       (iVar1 = UnityEngine.GameObject::get_renderer(*(int *)(iVar1 + 0x2c),0), iVar1 == 0)) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 0x110) != 0) {
        ObjectPool::DestructAll(*(int *)(iVar5 + 0x110),0);
      }
      uVar3 = *(uint *)(iVar5 + 0x114);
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



// void ReflectionSniper__GunOff (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc974c

void ReflectionSniper::GunOff(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  
  Sniper::GunOff(param_1,0);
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
  if (*(int *)(iVar1 + 0x110) != 0) {
    ObjectPool::DestructAll(*(int *)(iVar1 + 0x110),0);
  }
  uVar2 = *(uint *)(iVar1 + 0x114);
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



// void ReflectionSniper__StopFire (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9788

void ReflectionSniper::StopFire(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x110),0);
  }
  uVar1 = *(uint *)(param_1 + 0x114);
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



// void ReflectionSniper__PlaySound (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc97b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionSniper::PlaySound(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar20;
  float extraout_r3;
  int extraout_r3_00;
  int iVar21;
  int *unaff_r5;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  int *unaff_r8;
  int *unaff_r11;
  float fVar25;
  undefined4 extraout_s0;
  undefined4 uVar26;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined1 in_q8 [16];
  undefined8 uVar27;
  float fStack_aa0;
  float fStack_a9c;
  float fStack_a98;
  float fStack_a94;
  uint uStack_a90;
  undefined4 uStack_a8c;
  undefined4 uStack_a88;
  undefined4 uStack_a84;
  float fStack_a80;
  float fStack_a7c;
  float fStack_a78;
  int iStack_a74;
  int *piStack_a70;
  int *piStack_a6c;
  int iStack_a68;
  int *piStack_a64;
  int *piStack_a60;
  float fStack_a5c;
  int iStack_a58;
  undefined4 *puStack_a54;
  undefined4 *puStack_a50;
  undefined4 uStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a40;
  undefined4 uStack_a3c;
  undefined4 uStack_a38;
  undefined4 uStack_a34;
  undefined4 uStack_a30;
  undefined4 uStack_a2c;
  undefined4 uStack_a28;
  float fStack_a24;
  float fStack_a20;
  undefined4 uStack_a1c;
  undefined4 uStack_a18;
  undefined4 uStack_a14;
  undefined4 uStack_a10;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  float fStack_a00;
  int iStack_9fc;
  float fStack_9f8;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  float fStack_9e0;
  undefined4 uStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
  float fStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  int iStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  undefined4 uStack_998;
  undefined4 *puStack_994;
  int *piStack_990;
  int *piStack_98c;
  int *piStack_988;
  undefined1 auStack_984 [4];
  uint uStack_980;
  undefined *puStack_96c;
  int iStack_968;
  int ******ppppppiStack_964;
  int iStack_960;
  undefined1 *puStack_95c;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  int ******ppppppiStack_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
  uint uStack_8e0;
  undefined4 uStack_8dc;
  int *piStack_8d0;
  int iStack_8cc;
  int *piStack_8c8;
  undefined4 uStack_8c4;
  int *piStack_8c0;
  int *piStack_8bc;
  int iStack_8b8;
  uint uStack_8b4;
  int *piStack_8b0;
  int *piStack_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 *puStack_7e4;
  undefined8 uStack_7e0;
  int *****pppppiStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  int iStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  int iStack_780;
  int iStack_77c;
  int iStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined8 uStack_75c;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  int iStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined8 uStack_71c;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined8 uStack_6ec;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  int iStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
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
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined8 uStack_628;
  undefined4 uStack_620;
  undefined8 uStack_61c;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined8 uStack_5f8;
  int *piStack_5f0;
  int *piStack_5ec;
  int *piStack_5e8;
  int *piStack_5e4;
  int iStack_5e0;
  int iStack_5dc;
  int ****ppppiStack_5d8;
  undefined4 uStack_5d4;
  int *piStack_5d0;
  undefined4 uStack_5cc;
  int *piStack_5c8;
  int iStack_5c4;
  int *piStack_5c0;
  undefined4 uStack_5bc;
  int iStack_5b8;
  int iStack_5b4;
  int *piStack_5b0;
  undefined8 uStack_5ac;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  int iStack_58c;
  int *piStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  int iStack_57c;
  undefined8 uStack_578;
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
  undefined8 uStack_548;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  int iStack_538;
  int iStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  int iStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  int iStack_510;
  int *piStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  int iStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined8 uStack_49c;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  int *piStack_478;
  int *piStack_474;
  int *piStack_470;
  int *piStack_46c;
  int *piStack_468;
  int *piStack_464;
  int ***pppiStack_460;
  undefined4 uStack_45c;
  int *piStack_458;
  int *piStack_454;
  int *piStack_450;
  int *piStack_44c;
  int *piStack_448;
  undefined4 uStack_444;
  int *piStack_43c;
  int *piStack_438;
  undefined4 *puStack_434;
  int *piStack_430;
  int *piStack_42c;
  undefined4 *puStack_428;
  int *piStack_424;
  int *piStack_420;
  int *piStack_41c;
  int *piStack_418;
  undefined8 uStack_414;
  undefined4 uStack_40c;
  undefined8 uStack_408;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  int *piStack_3f4;
  int *piStack_3f0;
  int *piStack_3ec;
  int *piStack_3e8;
  int *piStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  int *piStack_3d8;
  undefined1 auStack_3d4 [8];
  float fStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  int *piStack_3c0;
  undefined1 auStack_3bc [8];
  float fStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  int *piStack_3a8;
  undefined1 auStack_3a4 [12];
  int iStack_398;
  int iStack_394;
  int iStack_390;
  int *piStack_38c;
  int *piStack_388;
  int *piStack_384;
  int *piStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  int *piStack_35c;
  int *piStack_358;
  int *piStack_354;
  undefined4 *puStack_350;
  int *piStack_34c;
  int *piStack_348;
  undefined4 *puStack_344;
  undefined1 auStack_340 [12];
  undefined1 auStack_334 [12];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  int *piStack_318;
  int *piStack_314;
  int iStack_310;
  int iStack_30c;
  int iStack_308;
  undefined8 uStack_304;
  int iStack_2fc;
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
  int *piStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined1 auStack_250 [4];
  undefined4 uStack_24c;
  int *apiStack_248 [2];
  int *piStack_240;
  int *piStack_23c;
  int *piStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  longlong lStack_1e4;
  int *piStack_1dc;
  int *piStack_1d8;
  uint uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int **ppiStack_188;
  undefined4 uStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int iStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  int iStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  int *piStack_14;
  int iStack_10;
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    uVar27 = Timer::Ready(*(int *)(param_1 + 0xd0),0);
    param_2 = (undefined4)((ulonglong)uVar27 >> 0x20);
    if ((int *)uVar27 != (int *)0x1) {
      return (int *)uVar27;
    }
    if (*(int *)(param_1 + 0xd0) != 0) {
      iVar21 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
      piVar17 = (int *)UnityEngine.Time::get_time(0,0);
      if (iVar21 != 0) {
        *(int **)(iVar21 + 8) = piVar17;
        return piVar17;
      }
      iVar21 = func_0x00e899f0();
      iStack_10 = 0x19943d;
      if (*(char *)(iVar21 + 0xc) != '\0') {
        piStack_14 = (int *)(auStack_50 + 0x48);
        uVar18 = UnityEngine.Time::get_time(0,0);
        iVar21 = *(int *)(iVar21 + 8);
        if (iVar21 == 0) {
          iVar21 = func_0x00e899f0();
          if (*(int *)(iVar21 + 8) != 0) {
            return *(int **)(*(int *)(iVar21 + 8) + 0xc);
          }
          iVar21 = func_0x00e899f0(0);
          if (*(char *)(iVar21 + 0xc) == '\0') {
            return (int *)0x0;
          }
          uVar19 = UnityEngine.Time::get_time(0,0);
          uVar27 = in_q8._0_8_;
          iVar20 = *(int *)(iVar21 + 8);
          uVar18 = extraout_s0_00;
          if (iVar20 != 0) {
            uVar27 = CONCAT44(uVar19,uVar19);
            uVar18 = *(undefined4 *)(iVar20 + 8);
          }
          uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1_04,uVar18),2,0x20);
          if (iVar20 != 0) {
            piVar17 = *(int **)(iVar20 + 0xc);
            if ((float)(int *)uVar27 < (float)*(int **)(iVar20 + 0xc)) {
              piVar17 = (int *)uVar27;
            }
            return piVar17;
          }
          iVar20 = func_0x00e899f0(uVar19);
          uStack_3c = iVar21;
          if (cRam0141dc80 == '\0') {
            uVar18 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar18;
            uVar18 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar18;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar20 + 0x10) = 1;
          *(undefined1 *)(iVar20 + 0x11) = 1;
          *(undefined4 *)(iVar20 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar20 + 0x18) = 1;
          *(undefined1 *)(iVar20 + 0x19) = 1;
          *(undefined4 *)(iVar20 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar20 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar20 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar17 = (int *)(*pcRam014249f4)(iVar20);
          return piVar17;
        }
        uVar27 = FloatVectorSub(CONCAT44(uVar18,uVar18),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(iVar21 + 8)),2,0x20);
        if (*(float *)(iVar21 + 0xc) < (float)uVar27) {
          return (int *)0x1;
        }
      }
      return (int *)0x0;
    }
  }
  piVar17 = (int *)func_0x00e899f0(0,param_2);
  iStack_10 = 0xcd7df;
  piStack_14 = (int *)(auStack_50 + 0x48);
  if (cRam0141cb10 == '\0') {
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar18;
    uVar18 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar18;
    uVar18 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar18;
    uVar18 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar18;
    cRam0141cb10 = '\x01';
  }
  uStack_44 = 0;
  uStack_3c = 0;
  Sniper::CreateTrajectory(piVar17,0);
  if ((piVar17[0x10] != 0) && (iVar21 = Player::GetTransform(piVar17[0x10],0), iVar21 != 0)) {
    UnityEngine.Transform::get_forward(auStack_50,iVar21,0);
    UnityEngine.Vector3::get_normalized(auStack_5c,auStack_50 + 0x18,0);
    unaff_r5 = (int *)AudioManager::GetInstance(0,0);
    if ((piVar17[0x10] != 0) && (iVar21 = Player::GetTransform(piVar17[0x10],0), iVar21 != 0)) {
      unaff_r11 = (int *)0x0;
      UnityEngine.Transform::get_position(&uStack_68,iVar21,0);
      if (unaff_r5 != (int *)0x0) {
        piStack_180 = piStack_60;
        uStack_17c = 0;
        AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d518,uStack_68,uStack_64);
        if (piVar17[9] != 0) {
          unaff_r5 = (int *)UnityEngine.Component::get_transform(piVar17[9],0);
          if ((piVar17[0x10] != 0) && (iVar21 = Player::GetTransform(piVar17[0x10],0), iVar21 != 0))
          {
            unaff_r11 = (int *)0x0;
            UnityEngine.Transform::get_rotation(&uStack_78,iVar21,0);
            if (unaff_r5 != (int *)0x0) {
              piStack_180 = piStack_6c;
              uStack_17c = 0;
              UnityEngine.Transform::set_rotation(unaff_r5,uStack_78,uStack_74,uStack_70);
              if (piVar17[9] != 0) {
                unaff_r8 = (int *)UnityEngine.Component::get_transform(piVar17[9],0);
                if (piVar17[0x10] != 0) {
                  uVar18 = Player::get_AngleV(piVar17[0x10],0);
                  if (piVar17[9] != 0) {
                    iVar21 = UnityEngine.Component::get_transform(piVar17[9],0);
                    unaff_r11 = (int *)0x0;
                    if (iVar21 != 0) {
                      UnityEngine.Transform::get_right(&uStack_84,iVar21,0);
                      piStack_180 = (int *)uStack_7c;
                      uStack_17c = 0;
                      UnityEngine.Vector3::op_UnaryNegation(&uStack_90,0,uStack_84,uStack_80);
                      piStack_180 = piStack_8c;
                      uStack_17c = uStack_88;
                      uStack_178 = 0;
                      UnityEngine.Quaternion::AngleAxis(&uStack_a0,0,uVar18,uStack_90);
                      if (piVar17[9] != 0) {
                        unaff_r11 = (int *)0x0;
                        iVar21 = UnityEngine.Component::get_transform(piVar17[9],0);
                        if (iVar21 != 0) {
                          UnityEngine.Transform::get_rotation(&uStack_b0,iVar21,0);
                          piStack_180 = piStack_98;
                          uStack_17c = uStack_94;
                          uStack_178 = uStack_b0;
                          piStack_174 = piStack_ac;
                          piStack_170 = piStack_a8;
                          uStack_16c = uStack_a4;
                          uStack_168 = 0;
                          UnityEngine.Quaternion::op_Multiply(&uStack_c0,0,uStack_a0,uStack_9c);
                          unaff_r5 = piStack_a8;
                          if (unaff_r8 != (int *)0x0) {
                            piStack_180 = piStack_b4;
                            uStack_17c = 0;
                            UnityEngine.Transform::set_rotation
                                      (unaff_r8,uStack_c0,uStack_bc,uStack_b8);
                            if ((piVar17[9] != 0) &&
                               (iVar21 = UnityEngine.Component::get_transform(piVar17[9],0),
                               iVar21 != 0)) {
                              UnityEngine.Transform::get_forward(&uStack_cc,iVar21,0);
                              uStack_3c = uStack_c4;
                              uStack_44 = uStack_cc;
                              UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_44,0);
                              unaff_r11 = (int *)0x0;
                              if (piVar17[9] != 0) {
                                UnityEngine.Transform::get_position(&uStack_e4,piVar17[9],0);
                                piStack_180 = (int *)uStack_d0;
                                uStack_17c = 0x42a00000;
                                uStack_178 = 0;
                                UnityEngine.Vector3::op_Multiply(&uStack_f0,0,uStack_d8,uStack_d4);
                                piStack_180 = piStack_dc;
                                uStack_17c = uStack_f0;
                                uStack_178 = uStack_ec;
                                piStack_174 = piStack_e8;
                                piStack_170 = (int *)0x0;
                                UnityEngine.Vector3::op_Addition(&iStack_fc,0,uStack_e4,uStack_e0);
                                piVar7 = (int *)UnityEngine.Resources::Load
                                                          (0,*(undefined4 *)PTR_DAT_0127d400,0);
                                if (piVar7 != (int *)0x0) {
                                  if (*piVar7 != *(int *)PTR_DAT_0127c750) {
                                    piVar7 = (int *)0x0;
                                  }
                                  unaff_r11 = piVar7;
                                }
                                unaff_r5 = piStack_f4;
                                if (piVar17[9] != 0) {
                                  unaff_r8 = (int *)0x0;
                                  UnityEngine.Transform::get_position(&uStack_108,piVar17[9],0);
                                  if (piVar17[9] != 0) {
                                    UnityEngine.Transform::get_position(&uStack_114,piVar17[9],0);
                                    piStack_180 = piStack_f4;
                                    piStack_164 = piStack_f4;
                                    uStack_17c = uStack_114;
                                    uStack_178 = uStack_110;
                                    piStack_174 = (int *)uStack_10c;
                                    piStack_170 = (int *)0x0;
                                    iStack_15c = iStack_fc;
                                    iStack_160 = iStack_f8;
                                    UnityEngine.Vector3::op_Subtraction
                                              (&uStack_120,0,iStack_fc,iStack_f8);
                                    piStack_180 = (int *)uStack_118;
                                    uStack_17c = 0;
                                    UnityEngine.Quaternion::LookRotation
                                              (&uStack_130,0,uStack_120,uStack_11c);
                                    piStack_180 = piStack_100;
                                    uStack_17c = uStack_130;
                                    uStack_178 = uStack_12c;
                                    piStack_174 = piStack_128;
                                    piStack_170 = piStack_124;
                                    uStack_16c = 0;
                                    piVar7 = (int *)UnityEngine.Object::Instantiate
                                                              (0,unaff_r11,uStack_108,uStack_104);
                                    puVar1 = PTR_DAT_0127c750;
                                    unaff_r5 = piStack_128;
                                    if (((piVar7 != (int *)0x0) &&
                                        (unaff_r11 = (int *)puVar1,
                                        *piVar7 == *(int *)PTR_DAT_0127c750)) &&
                                       (piVar7 != (int *)0x0)) {
                                      unaff_r5 = (int *)UnityEngine.GameObject::
                                                        GetComponent<SpriteRenderer>
                                                                  (piVar7,*(undefined4 *)
                                                                           PTR_DAT_0127d260);
                                      if ((piVar17[9] != 0) &&
                                         (UnityEngine.Transform::get_position
                                                    (&uStack_13c,piVar17[9],0),
                                         unaff_r5 != (int *)0x0)) {
                                        unaff_r5[6] = iStack_134;
                                        puVar2 = PTR_DAT_0127d51c;
                                        *(undefined8 *)(unaff_r5 + 4) = uStack_13c;
                                        unaff_r5[7] = iStack_15c;
                                        unaff_r5[8] = iStack_160;
                                        unaff_r5[9] = (int)piStack_164;
                                        unaff_r8 = (int *)UnityEngine.Resources::Load
                                                                    (0,*(undefined4 *)puVar2,0);
                                        if (piVar17[9] != 0) {
                                          UnityEngine.Transform::get_position
                                                    (&uStack_148,piVar17[9],0);
                                          UnityEngine.Quaternion::get_identity(&uStack_158,0,0);
                                          piStack_180 = piStack_140;
                                          uStack_17c = uStack_158;
                                          uStack_178 = uStack_154;
                                          piStack_174 = piStack_150;
                                          piStack_170 = piStack_14c;
                                          uStack_16c = 0;
                                          uVar18 = UnityEngine.Object::Instantiate
                                                             (0,unaff_r8,uStack_148,uStack_144);
                                          iVar21 = func_0x000a3bfc(uVar18,*(undefined4 *)puVar1);
                                          unaff_r5 = piStack_140;
                                          if ((iVar21 != 0) &&
                                             (iVar21 = UnityEngine.GameObject::get_transform
                                                                 (iVar21,0), iVar21 != 0)) {
                                            piVar17 = (int *)UnityEngine.Transform::set_parent
                                                                       (iVar21,piVar17[9],0);
                                            return piVar17;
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
  piVar8 = (int *)func_0x00e899f0();
  uStack_184 = 0xcdc37;
  piVar7 = (int *)0x141cb14;
  ppiStack_188 = &piStack_14;
  if (cRam0141cb14 == '\0') {
    uVar18 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar18;
    uVar18 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    uVar18 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar18;
    uVar18 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar18;
    uVar18 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar18;
    uVar18 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar18;
    uVar18 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar18;
    uVar18 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar18;
    uVar18 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar18;
    uVar18 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar18;
    uVar18 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar18;
    uVar18 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar18;
    uVar18 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar18;
    uVar18 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar18;
    uVar18 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar18;
    cRam0141cb14 = '\x01';
  }
  uStack_1f0 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_1ec = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_1e8 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d0 = CONCAT44(piStack_1e8,piStack_1ec);
  uStack_1c8 = 0;
  piStack_1b4 = (int *)0x0;
  lStack_1e4 = (ulonglong)uStack_1f0 << 0x20;
  uStack_1fc = 0;
  uStack_200 = 0;
  uStack_208 = 0;
  uStack_20c = 0;
  uStack_214 = 0;
  uStack_218 = 0;
  piStack_1b8 = (int *)0x0;
  iStack_1f4 = 0;
  uStack_1f8 = 0;
  uStack_204 = 0;
  uStack_210 = 0;
  piVar9 = piVar8;
  piStack_1dc = piStack_1ec;
  piStack_1d8 = piStack_1e8;
  uStack_1d4 = uStack_1f0;
  uStack_1c4 = uStack_1f0;
  piStack_1c0 = piStack_1ec;
  piStack_1bc = piStack_1e8;
  if ((piVar8[10] != 0) &&
     (iVar21 = UnityEngine.GameObject::get_animation(piVar8[10],0), iVar21 != 0)) {
    UnityEngine.Animation::Stop(iVar21,*(undefined4 *)PTR_DAT_0127d538,0);
    if (piVar8[10] != 0) {
      piVar7 = (int *)0x0;
      iVar21 = UnityEngine.GameObject::get_animation(piVar8[10],0);
      if (iVar21 != 0) {
        UnityEngine.Animation::Play(iVar21,*(undefined4 *)PTR_DAT_0127cdb0,0);
        unaff_r5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
        System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                  (unaff_r5,*(undefined4 *)PTR_DAT_0127d274);
        piVar8[0x47] = 0;
        piStack_41c = (int *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar21 = GameApp::GetInstance(0,0);
        if ((iVar21 != 0) && (iVar21 = GameApp::GetUserState(iVar21,0), iVar21 != 0)) {
          UserState::UseEnegy(iVar21,piVar8[0x29],0);
          piVar7 = (int *)AudioManager::GetInstance(0,0);
          if ((piVar8[0x10] != 0) && (iVar21 = Player::GetTransform(piVar8[0x10],0), iVar21 != 0)) {
            piStack_438 = unaff_r5;
            UnityEngine.Transform::get_position(&uStack_224,iVar21,0);
            unaff_r5 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              piStack_458 = piStack_21c;
              piStack_454 = (int *)0x0;
              AudioManager::PlaySoundAt
                        (piVar7,*(undefined4 *)PTR_DAT_0127d518,uStack_224,uStack_220);
              piVar17 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d51c,0);
              unaff_r8 = piStack_21c;
              unaff_r11 = piVar8;
              if (piVar8[9] != 0) {
                UnityEngine.Transform::get_position(&uStack_230,piVar8[9],0);
                UnityEngine.Quaternion::get_identity(&piStack_240,0,0);
                piStack_458 = piStack_228;
                piStack_454 = piStack_240;
                piStack_450 = piStack_23c;
                piStack_44c = piStack_238;
                piStack_448 = piStack_234;
                uStack_444 = 0;
                uVar18 = UnityEngine.Object::Instantiate(0,piVar17,uStack_230,uStack_22c);
                piStack_430 = (int *)PTR_DAT_0127c750;
                iVar21 = func_0x000a3bfc(uVar18,*(undefined4 *)PTR_DAT_0127c750);
                piVar7 = piStack_228;
                unaff_r5 = piStack_234;
                piVar9 = piStack_238;
                unaff_r8 = (int *)0x0;
                if ((iVar21 != 0) &&
                   (iVar21 = UnityEngine.GameObject::get_transform(iVar21,0), iVar21 != 0)) {
                  UnityEngine.Transform::set_parent(iVar21,piVar8[9],0);
                  unaff_r8 = (int *)UnityEngine.Camera::get_mainCamera(0,0);
                  if (unaff_r8 != (int *)0x0) {
                    piStack_42c = piVar8;
                    piVar17 = (int *)UnityEngine.Component::get_transform(unaff_r8,0);
                    iVar21 = UnityEngine.Camera::get_mainCamera(0,0);
                    if (iVar21 != 0) {
                      piVar9 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                (iVar21,*(undefined4 *)PTR_DAT_0127ca88);
                      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                        uStack_1c8 = 0;
                      }
                      else {
                        _memset(&uStack_1c8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                      }
                      if (piVar9 != (int *)0x0) {
                        ThirdPersonStandardCameraScript::get_ReticlePosition(apiStack_248,piVar9,0);
                        unaff_r5 = (int *)UnityEngine.Screen::get_height(0,0);
                        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_250,piVar9,0);
                        uVar27 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                        uStack_258 = 0;
                        uStack_25c = 0;
                        uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1,uStack_24c),2,0x20);
                        piStack_254 = (int *)0x0;
                        piStack_458 = (int *)0x0;
                        UnityEngine.Vector3::_ctor
                                  (&uStack_25c,apiStack_248[0],(int)uVar27,0x42480000);
                        piStack_458 = piStack_254;
                        piStack_454 = (int *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  (&uStack_268,unaff_r8,uStack_25c,uStack_258);
                        piVar7 = apiStack_248[0];
                        unaff_r11 = (int *)0x0;
                        if (piVar17 != (int *)0x0) {
                          piStack_420 = (int *)uStack_268;
                          piStack_424 = piStack_264;
                          puStack_428 = puStack_260;
                          UnityEngine.Transform::get_position(&uStack_274,piVar17,0);
                          piStack_458 = puStack_260;
                          piStack_454 = (int *)uStack_274;
                          piStack_450 = (int *)uStack_270;
                          piStack_44c = (int *)uStack_26c;
                          piStack_448 = (int *)0x0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_280,0,uStack_268,piStack_264);
                          uStack_1f8 = uStack_278;
                          uStack_200 = uStack_280;
                          uStack_1fc = uStack_27c;
                          UnityEngine.Vector3::get_normalized(&uStack_28c,&uStack_200,0);
                          piStack_418 = piVar17;
                          UnityEngine.Transform::get_position(&uStack_298,piVar17,0);
                          piStack_458 = (int *)uStack_284;
                          piStack_454 = (int *)0x3fe66666;
                          piStack_450 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_2a4,0,uStack_28c,uStack_288);
                          piStack_458 = (int *)uStack_290;
                          piStack_454 = (int *)uStack_2a4;
                          piStack_450 = (int *)uStack_2a0;
                          piStack_44c = (int *)uStack_29c;
                          piStack_448 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_2b0,0,uStack_298,uStack_294);
                          piStack_458 = (int *)uStack_28c;
                          piStack_454 = (int *)uStack_288;
                          piStack_450 = (int *)uStack_284;
                          piStack_44c = (int *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_1c8,uStack_2b0,uStack_2ac,uStack_2a8);
                          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                            iStack_1f4 = 0;
                          }
                          else {
                            _memset(&iStack_1f4,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                          }
                          piVar17 = piStack_418;
                          UnityEngine.Transform::get_position(&uStack_2bc,piStack_418,0);
                          UnityEngine.Transform::get_position(&uStack_2c8,piVar17,0);
                          piStack_458 = puStack_428;
                          piStack_454 = (int *)uStack_2c8;
                          piStack_450 = (int *)uStack_2c4;
                          piStack_44c = (int *)uStack_2c0;
                          piStack_448 = (int *)0x0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_2d4,0,piStack_420,piStack_424)
                          ;
                          uStack_204 = uStack_2cc;
                          uStack_20c = uStack_2d4;
                          uStack_208 = uStack_2d0;
                          UnityEngine.Vector3::get_normalized(&uStack_2e0,&uStack_20c,0);
                          piStack_458 = (int *)uStack_2d8;
                          piStack_454 = (int *)0x42a00000;
                          piStack_450 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_2ec,0,uStack_2e0,uStack_2dc);
                          piStack_458 = (int *)uStack_2b4;
                          piStack_454 = (int *)uStack_2ec;
                          piStack_450 = (int *)uStack_2e8;
                          piStack_44c = (int *)uStack_2e4;
                          piStack_448 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_2f8,0,uStack_2bc,uStack_2b8);
                          piStack_458 = (int *)0x0;
                          UnityEngine.RaycastHit::set_point
                                    (&iStack_1f4,uStack_2f8,uStack_2f4,uStack_2f0);
                          unaff_r11 = piStack_1b4;
                          unaff_r8 = piStack_1b8;
                          piVar17 = piStack_1bc;
                          uVar23 = uStack_1c4;
                          uVar18 = uStack_1c8;
                          puVar1 = PTR_DAT_0127cc1c;
                          iVar21 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar21 + 0xad) & 1) == 0) {
                            piStack_418 = piStack_1c0;
                          }
                          else {
                            piStack_418 = piStack_1c0;
                            if (*(int *)(iVar21 + 0x60) == 0) {
                              func_0x00e97f1c(iVar21,0,uStack_1c4);
                              iVar21 = *(int *)puVar1;
                            }
                          }
                          piStack_420 = (int *)puVar1;
                          iVar21 = *(int *)(iVar21 + 0x50);
                          piStack_44c = (int *)0x447a0000;
                          piVar7 = (int *)0x1;
                          unaff_r5 = (int *)(1 << (*(uint *)(iVar21 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar21 + 0xc) & 0x1f));
                          piVar9 = (int *)((uint)unaff_r5 | 1 << (*(uint *)(iVar21 + 0x10) & 0x1f));
                          piStack_450 = unaff_r11;
                          piStack_454 = unaff_r8;
                          piStack_458 = piVar17;
                          piStack_448 = (int *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                                                1 << (*(uint *)(iVar21 + 8) & 0x1f) | (uint)piVar9 |
                                               1 << (*(uint *)(iVar21 + 0x40) & 0x1f));
                          uStack_444 = 0;
                          piVar17 = (int *)UnityEngine.Physics::RaycastAll
                                                     (0,uVar18,uVar23,piStack_418);
                          piVar8 = piStack_42c;
                          if (piVar17 != (int *)0x0) {
                            if (piVar17[3] < 1) {
                              UnityEngine.RaycastHit::get_point(&iStack_310,&iStack_1f4,0);
                              piVar8[0x13] = iStack_308;
                              piVar8[0x11] = iStack_310;
                              piVar8[0x12] = iStack_30c;
                            }
                            else {
                              piVar7 = piVar17 + 4;
                              unaff_r5 = (int *)0x2c;
                              UnityEngine.RaycastHit::get_point
                                        (&uStack_304,piVar7 + piVar17[3] * 0xb + -0xb,0);
                              piVar8[0x13] = iStack_2fc;
                              *(undefined8 *)(piVar8 + 0x11) = uStack_304;
                              iVar21 = piVar17[3];
                              if (iVar21 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                iVar21 = piVar17[3];
                              }
                              iStack_1f4 = piVar7[iVar21 * 0xb + -0xb];
                              uStack_1f0 = piVar7[iVar21 * 0xb + -10];
                              piStack_1ec = (int *)piVar7[iVar21 * 0xb + -9];
                              piStack_1e8 = (int *)piVar7[iVar21 * 0xb + -8];
                              uStack_1d0 = *(undefined8 *)(piVar7 + iVar21 * 0xb + -2);
                              lStack_1e4 = *(longlong *)(piVar7 + iVar21 * 0xb + -7);
                              uStack_1d4 = (uint)((ulonglong)
                                                  *(undefined8 *)(piVar7 + iVar21 * 0xb + -4) >>
                                                 0x20);
                              piStack_1dc = (int *)*(undefined8 *)(piVar7 + iVar21 * 0xb + -5);
                              piStack_1d8 = (int *)((ulonglong)
                                                    *(undefined8 *)(piVar7 + iVar21 * 0xb + -5) >>
                                                   0x20);
                            }
                            piVar9 = piVar8;
                            if (piVar8[9] != 0) {
                              unaff_r11 = (int *)piVar8[0x11];
                              unaff_r8 = (int *)0x0;
                              unaff_r5 = (int *)piVar8[0x12];
                              piVar7 = (int *)piVar8[0x13];
                              UnityEngine.Transform::get_position(&piStack_31c,piVar8[9],0);
                              piStack_454 = piStack_31c;
                              piStack_450 = piStack_318;
                              piStack_44c = piStack_314;
                              piStack_448 = (int *)0x0;
                              piStack_458 = piVar7;
                              UnityEngine.Vector3::op_Subtraction(&uStack_328,0,unaff_r11,unaff_r5);
                              uStack_210 = uStack_320;
                              uStack_218 = uStack_328;
                              uStack_214 = uStack_324;
                              UnityEngine.Vector3::get_normalized(auStack_334,&uStack_218,0);
                              if (piVar8[9] != 0) {
                                piStack_458 = (int *)piVar8[0x13];
                                piStack_454 = (int *)0x0;
                                UnityEngine.Transform::InverseTransformPoint
                                          (auStack_340,piVar8[9],piVar8[0x11],piVar8[0x12]);
                                UnityEngine.RaycastHit::get_point(&piStack_34c,&iStack_1f4,0);
                                piVar7 = piStack_420;
                                piVar9 = piVar17 + 4;
                                piStack_418 = piStack_34c;
                                piStack_424 = piStack_348;
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000ce668
                                                   );
                                puStack_428 = puStack_344;
                                unaff_r11 = piVar9;
                                while( true ) {
                                  if (piVar17[3] <= (int)unaff_r8) break;
                                  if ((int *)piVar17[3] <= unaff_r8) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar21 = UnityEngine.RaycastHit::get_collider(unaff_r11,0);
                                  if ((iVar21 == 0) ||
                                     (iVar21 = UnityEngine.Component::get_gameObject(iVar21,0),
                                     iVar21 == 0)) goto LAB_000cedd6;
                                  unaff_r5 = (int *)UnityEngine.GameObject::get_layer(iVar21,0);
                                  iVar21 = *piVar7;
                                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar21 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar21 = *piVar7;
                                  }
                                  if (unaff_r5 == *(int **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000ce4ca:
                                    if ((int *)piVar17[3] <= unaff_r8) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    fVar10 = (float)UnityEngine.RaycastHit::get_distance
                                                              (unaff_r11,0);
                                    if (fVar10 < (float)unaff_d8) {
                                      if ((int *)piVar17[3] <= unaff_r8) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar18 = UnityEngine.RaycastHit::get_distance(unaff_r11,0);
                                      unaff_d8 = CONCAT44(uVar18,uVar18);
                                      if ((int *)piVar17[3] <= unaff_r8) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      UnityEngine.RaycastHit::get_point(&piStack_358,unaff_r11,0);
                                      piStack_418 = piStack_358;
                                      piStack_424 = piStack_354;
                                      puStack_428 = puStack_350;
                                    }
                                  }
                                  else {
                                    if ((int *)piVar17[3] <= unaff_r8) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar21 = UnityEngine.RaycastHit::get_collider(unaff_r11,0);
                                    if ((iVar21 == 0) ||
                                       (iVar21 = UnityEngine.Component::get_gameObject(iVar21,0),
                                       iVar21 == 0)) goto LAB_000cedd6;
                                    unaff_r5 = (int *)UnityEngine.GameObject::get_layer(iVar21,0);
                                    iVar21 = *piVar7;
                                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar21 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar21 = *piVar7;
                                    }
                                    if (unaff_r5 == *(int **)(*(int *)(iVar21 + 0x50) + 0x10))
                                    goto LAB_000ce4ca;
                                  }
                                  unaff_r11 = unaff_r11 + 0xb;
                                  unaff_r8 = (int *)((int)unaff_r8 + 1);
                                }
                                piVar7 = (int *)UnityEngine.Resources::Load
                                                          (0,*(undefined4 *)PTR_DAT_0127d400,0);
                                piVar8 = piStack_42c;
                                unaff_r8 = (int *)0x0;
                                if ((piVar7 != (int *)0x0) && (*piVar7 == *piStack_430)) {
                                  unaff_r8 = piVar7;
                                }
                                piVar7 = piVar8;
                                if (piStack_42c[9] != 0) {
                                  unaff_r11 = (int *)0x0;
                                  piStack_43c = piVar9;
                                  UnityEngine.Transform::get_position(&uStack_364,piStack_42c[9],0);
                                  piVar9 = piVar8;
                                  if (piVar8[9] != 0) {
                                    UnityEngine.Transform::get_position(&uStack_370,piVar8[9],0);
                                    piStack_458 = puStack_428;
                                    piStack_454 = (int *)uStack_370;
                                    piStack_450 = (int *)uStack_36c;
                                    piStack_44c = (int *)uStack_368;
                                    piStack_448 = (int *)0x0;
                                    UnityEngine.Vector3::op_Subtraction
                                              (&uStack_37c,0,piStack_418,piStack_424);
                                    piStack_458 = (int *)uStack_374;
                                    piStack_454 = (int *)0x0;
                                    UnityEngine.Quaternion::LookRotation
                                              (&piStack_38c,0,uStack_37c,uStack_378);
                                    piStack_458 = piStack_35c;
                                    piStack_454 = piStack_38c;
                                    piStack_450 = piStack_388;
                                    piStack_44c = piStack_384;
                                    piStack_448 = piStack_380;
                                    uStack_444 = 0;
                                    piVar11 = (int *)UnityEngine.Object::Instantiate
                                                               (0,unaff_r8,uStack_364,uStack_360);
                                    piVar7 = piStack_380;
                                    unaff_r5 = piStack_384;
                                    if (((piVar11 != (int *)0x0) && (*piVar11 == *piStack_430)) &&
                                       (piVar11 != (int *)0x0)) {
                                      unaff_r5 = (int *)UnityEngine.GameObject::
                                                        GetComponent<SpriteRenderer>
                                                                  (piVar11,*(undefined4 *)
                                                                            PTR_DAT_0127d260);
                                      unaff_r11 = piVar8;
                                      if ((piVar8[9] != 0) &&
                                         (UnityEngine.Transform::get_position
                                                    (&iStack_398,piVar8[9],0),
                                         unaff_r5 != (int *)0x0)) {
                                        unaff_r8 = (int *)0x0;
                                        unaff_r5[6] = iStack_390;
                                        unaff_r5[4] = iStack_398;
                                        unaff_r5[5] = iStack_394;
                                        unaff_r5[7] = (int)piStack_418;
                                        unaff_r5[8] = (int)piStack_424;
                                        unaff_r5[9] = (int)puStack_428;
                                        puStack_428 = (undefined4 *)PTR_DAT_0127d530;
                                        piStack_424 = (int *)PTR_DAT_0127cac4;
                                        puStack_434 = (undefined4 *)PTR_DAT_0127cf98;
                                        unaff_r5 = piStack_43c;
                                        do {
                                          if (piVar17[3] <= (int)unaff_r8) {
LAB_000cedae:
                                            *(undefined1 *)(piVar8 + 2) = 0;
                                            iVar21 = UnityEngine.Time::get_time(0,0);
                                            piVar8[3] = iVar21;
                                            piVar17 = (int *)Weapon::SetLastAttackTimeShared
                                                                       (piVar8,0);
                                            return piVar17;
                                          }
                                          UnityEngine.Vector3::get_zero(auStack_3a4,0,0);
                                          if ((int *)piVar17[3] <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          fVar10 = (float)UnityEngine.RaycastHit::get_distance
                                                                    (unaff_r5,0);
                                          if (fVar10 <= (float)unaff_d8) {
                                            if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_41c + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar21 = GameApp::GetInstance(0,0);
                                            unaff_r11 = piVar8;
                                            if ((iVar21 == 0) ||
                                               (iVar21 = GameApp::GetGameMode(iVar21,0), iVar21 == 0
                                               )) break;
                                            iVar21 = GameMode::IsVSMode(iVar21,0);
                                            if (iVar21 == 1) {
                                              if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_41c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar21 = GameApp::GetInstance(0,0);
                                              if ((iVar21 == 0) ||
                                                 (iVar21 = GameApp::GetGameMode(iVar21,0),
                                                 iVar21 == 0)) break;
                                              iVar21 = GameMode::IsTeamMode(iVar21,0);
                                              if (iVar21 == 1) {
                                                if ((int *)piVar17[3] <= unaff_r8) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                iVar21 = UnityEngine.RaycastHit::get_collider
                                                                   (unaff_r5,0);
                                                if ((iVar21 == 0) ||
                                                   (iVar21 = UnityEngine.Component::get_gameObject
                                                                       (iVar21,0), iVar21 == 0))
                                                break;
                                                piVar7 = (int *)UnityEngine.GameObject::get_layer
                                                                          (iVar21,0);
                                                iVar21 = *piStack_420;
                                                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar21 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar21 = *piStack_420;
                                                }
                                                if (piVar7 == *(int **)(*(int *)(iVar21 + 0x50) +
                                                                       0x24)) {
                                                  if ((int *)piVar17[3] <= unaff_r8) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  iVar21 = UnityEngine.RaycastHit::get_collider
                                                                     (unaff_r5,0);
                                                  if ((iVar21 == 0) ||
                                                     (iVar21 = UnityEngine.Component::get_gameObject
                                                                         (iVar21,0), iVar21 == 0))
                                                  break;
                                                  uVar18 = UnityEngine.Object::get_name(iVar21,0);
                                                  uVar18 = System.Int32::Parse(0,uVar18,0);
                                                  if (piVar8[0xf] == 0) break;
                                                  iVar21 = GameWorld::GetRemotePlayerByUserID
                                                                     (piVar8[0xf],uVar18,0);
                                                  if ((iVar21 == 0) ||
                                                     (iVar21 = Player::IsSameTeam(iVar21,piVar8[0x10
                                                  ],0), iVar21 != 0)) goto LAB_000ce66c;
                                                }
                                              }
                                            }
                                            if ((int *)piVar17[3] <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar21 = UnityEngine.RaycastHit::get_collider
                                                               (unaff_r5,0);
                                            piVar7 = piStack_420;
                                            if ((iVar21 == 0) ||
                                               (iVar21 = UnityEngine.Component::get_gameObject
                                                                   (iVar21,0), piVar9 = piVar8,
                                               iVar21 == 0)) break;
                                            unaff_r11 = (int *)UnityEngine.GameObject::get_layer
                                                                         (iVar21,0);
                                            iVar21 = *piVar7;
                                            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar21 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar21 = *piVar7;
                                            }
                                            if (piVar8[9] == 0) break;
                                            piVar7 = *(int **)(*(int *)(iVar21 + 0x50) + 0xc);
                                            piStack_418 = (int *)UnityEngine.Component::
                                                                 get_transform(piVar8[9],0);
                                            if (unaff_r11 == piVar7) {
                                              if ((int *)piVar17[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iVar21 = UnityEngine.RaycastHit::get_collider
                                                                 (unaff_r5,0);
                                              unaff_r11 = piVar8;
                                              if (((iVar21 == 0) ||
                                                  (iVar21 = UnityEngine.Component::get_transform
                                                                      (iVar21,0), iVar21 == 0)) ||
                                                 (UnityEngine.Transform::get_position
                                                            (&uStack_3b0,iVar21,0),
                                                 piVar9 = piStack_418, piStack_418 == (int *)0x0))
                                              break;
                                              piStack_458 = piStack_3a8;
                                              piStack_454 = (int *)0x0;
                                              UnityEngine.Transform::InverseTransformPoint
                                                        (auStack_3bc,piStack_418,uStack_3b0,
                                                         uStack_3ac);
                                              fVar10 = fStack_3b4;
                                            }
                                            else {
                                              if ((int *)piVar17[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              UnityEngine.RaycastHit::get_point
                                                        (&uStack_3c8,unaff_r5,0);
                                              piVar9 = piStack_418;
                                              unaff_r11 = piVar8;
                                              if (piStack_418 == (int *)0x0) break;
                                              piStack_458 = piStack_3c0;
                                              piStack_454 = (int *)0x0;
                                              UnityEngine.Transform::InverseTransformPoint
                                                        (auStack_3d4,piStack_418,uStack_3c8,
                                                         uStack_3c4);
                                              fVar10 = fStack_3cc;
                                            }
                                            if (0.0 < fVar10) {
                                              if ((int *)piVar17[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iStack_1f4 = *unaff_r5;
                                              uStack_1f0 = unaff_r5[1];
                                              piStack_1ec = (int *)unaff_r5[2];
                                              piStack_1e8 = (int *)unaff_r5[3];
                                              lStack_1e4 = *(longlong *)(unaff_r5 + 4);
                                              uStack_1d0 = *(undefined8 *)(unaff_r5 + 9);
                                              uStack_1d4 = (uint)((ulonglong)
                                                                  *(undefined8 *)(unaff_r5 + 7) >>
                                                                 0x20);
                                              piStack_1dc = (int *)*(undefined8 *)(unaff_r5 + 6);
                                              piStack_1d8 = (int *)((ulonglong)
                                                                    *(undefined8 *)(unaff_r5 + 6) >>
                                                                   0x20);
                                              uVar18 = UnityEngine.RaycastHit::get_collider
                                                                 (&iStack_1f4,0);
                                              iVar21 = UnityEngine.Object::op_Inequality
                                                                 (0,uVar18,0,0);
                                              if (iVar21 == 1) {
                                                piStack_418 = unaff_r8;
                                                piVar8 = (int *)UnityEngine.Resources::Load
                                                                          (0,*puStack_428,0);
                                                piVar7 = (int *)0x0;
                                                if (piVar8 != (int *)0x0) {
                                                  if (*piVar8 != *piStack_430) {
                                                    piVar8 = (int *)0x0;
                                                  }
                                                  piVar7 = piVar8;
                                                }
                                                UnityEngine.RaycastHit::get_point
                                                          (&uStack_3e0,&iStack_1f4,0);
                                                UnityEngine.Quaternion::get_identity
                                                          (&piStack_3f0,0,0);
                                                piStack_458 = piStack_3d8;
                                                piStack_454 = piStack_3f0;
                                                piStack_450 = piStack_3ec;
                                                piStack_44c = piStack_3e8;
                                                piStack_448 = piStack_3e4;
                                                uStack_444 = 0;
                                                UnityEngine.Object::Instantiate
                                                          (0,piVar7,uStack_3e0,uStack_3dc);
                                                piVar7 = (int *)UnityEngine.RaycastHit::get_collider
                                                                          (&iStack_1f4,0);
                                                if (((*(byte *)(*piStack_424 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*piStack_424 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                piVar9 = (int *)Enemy::GetEnemyByCollider
                                                                          (0,piVar7,0);
                                                piVar8 = piStack_42c;
                                                unaff_r8 = unaff_r5;
                                                unaff_r11 = piVar8;
                                                if ((piVar9 == (int *)0x0) ||
                                                   (iVar21 = UnityEngine.Object::get_name(piVar9,0),
                                                   unaff_r8 = piStack_418, iVar21 == 0)) break;
                                                iVar21 = System.String::StartsWith
                                                                   (iVar21,*puStack_434,0);
                                                if (iVar21 == 1) {
                                                  if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_41c + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar21 = GameApp::GetInstance(0,0);
                                                  if (iVar21 == 0) break;
                                                  iVar21 = GameApp::GetGameWorld(iVar21,0);
                                                  uVar18 = UnityEngine.Object::get_name(piVar9,0);
                                                  piVar7 = (int *)0x0;
                                                  if ((iVar21 == 0) ||
                                                     (piVar7 = (int *)GameWorld::GetEnemyByID
                                                                                (iVar21,uVar18,0),
                                                     piVar9 = unaff_r5, piVar7 == (int *)0x0))
                                                  break;
                                                  iVar21 = Enemy::GetState(piVar7,0);
                                                  iVar20 = *piStack_424;
                                                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar20 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar20 = *piStack_424;
                                                  }
                                                  if (iVar21 != *(int *)(*(int *)(iVar20 + 0x50) +
                                                                        0x14)) {
                                                    if (piStack_438 == (int *)0x0) break;
                                                    func_0x00e97d5c(&uStack_1b0,8);
                                                    iVar21 = (*(code *)*puStack_1ac)
                                                                       (uStack_1b0,piVar7);
                                                    if (iVar21 == 0) {
                                                                                                            
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(piStack_438,piVar7,
                                                        *(undefined4 *)PTR_DAT_0127d268);
                                                  iVar21 = func_0x00e919f4(*(undefined4 *)
                                                                            PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(iVar21,0);
                                                  UnityEngine.Ray::get_direction
                                                            (&uStack_3fc,&uStack_1c8,0);
                                                  piStack_458 = piStack_3f4;
                                                  piStack_454 = (int *)0x40000000;
                                                  piStack_450 = (int *)0x0;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&uStack_408,0,uStack_3fc,uStack_3f8);
                                                  unaff_r5 = (int *)0x0;
                                                  piVar9 = piVar8;
                                                  unaff_r8 = (int *)0x0;
                                                  if (iVar21 == 0) break;
                                                  *(undefined4 *)(iVar21 + 0x10) = uStack_400;
                                                  *(undefined8 *)(iVar21 + 8) = uStack_408;
                                                  uVar27 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                              piVar8[0x20]),0,0,3,
                                                                     0x20);
                                                  *(int *)(iVar21 + 0x14) = (int)uVar27;
                                                  iVar20 = UnityEngine.Random::Range
                                                                     ((int)uVar27,0,0,100,0);
                                                  func_0x00e97d5c(&uStack_1b0,6,piVar8);
                                                  uVar18 = (*(code *)*puStack_1ac)(uStack_1b0);
                                                  *(undefined4 *)(iVar21 + 0x18) = uVar18;
                                                  UnityEngine.RaycastHit::get_point
                                                            (&uStack_414,&iStack_1f4,0);
                                                  *(undefined4 *)(iVar21 + 0x24) = uStack_40c;
                                                  *(undefined8 *)(iVar21 + 0x1c) = uStack_414;
                                                  *(bool *)(iVar21 + 0x28) = iVar20 < 0x28;
                                                  *(undefined1 *)(iVar21 + 0x29) = 1;
                                                  Enemy::HitEnemy(piVar7,iVar21,0);
                                                  ReflectionAttackEnemy(piVar8,piVar7);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                }
                                                else {
                                                  piVar7 = (int *)UnityEngine.GameObject::get_layer
                                                                            (piVar9,0);
                                                  iVar21 = *piStack_420;
                                                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar21 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar21 = *piStack_420;
                                                  }
                                                  uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20)
                                                  ;
                                                  if (piVar7 == *(int **)(*(int *)(iVar21 + 0x50) +
                                                                         0x24)) {
                                                    if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_41c + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar21 = GameApp::GetInstance(0,0);
                                                    if ((iVar21 == 0) ||
                                                       (iVar21 = GameApp::GetGameMode(iVar21,0),
                                                       iVar21 == 0)) break;
                                                    iVar21 = GameMode::IsVSMode(iVar21,0);
                                                    if (iVar21 == 1) {
                                                      iVar21 = piVar8[0x20];
                                                      uVar19 = UnityEngine.Object::get_name
                                                                         (piVar9,0);
                                                      unaff_r8 = (int *)System.Int32::Parse(0,uVar19
                                                  ,0);
                                                  func_0x00e97d5c(&uStack_1b0,6,piVar8);
                                                  unaff_r5 = (int *)(*(code *)*puStack_1ac)
                                                                              (uStack_1b0);
                                                  unaff_d8 = FPToFixed(CONCAT44(uVar18,iVar21),0,0,3
                                                                       ,0x20);
                                                  piVar7 = (int *)func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127cc34)
                                                  ;
                                                  piVar17 = (int *)((uint)unaff_r5 & 0xff);
                                                  piStack_454 = (int *)0x0;
                                                  piStack_458 = piVar17;
                                                  PlayerHitPlayerRequest::_ctor
                                                            (piVar7,(int)unaff_d8,unaff_r8,1);
                                                  if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_41c + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar21 = GameApp::GetInstance(0,0);
                                                  if ((iVar21 == 0) ||
                                                     (iVar21 = GameApp::GetNetworkManager(iVar21,0),
                                                     iVar21 == 0)) break;
                                                  NetworkManager::SendRequest(iVar21,piVar7,0);
                                                  iVar21 = GameApp::GetInstance(0,0);
                                                  if (iVar21 == 0) break;
                                                  iVar21 = GameApp::GetGameWorld(iVar21,0);
                                                  uVar18 = UnityEngine.Object::get_name(piVar9,0);
                                                  uVar18 = System.Int32::Parse(0,uVar18,0);
                                                  piVar7 = (int *)0x0;
                                                  if (iVar21 == 0) break;
                                                  uVar18 = GameWorld::GetPlayerByUserID
                                                                     (iVar21,uVar18,0);
                                                  ReflectionAttack(piVar8,uVar18);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    piVar7 = (int *)UnityEngine.GameObject::
                                                                    get_layer(piVar9,0);
                                                    iVar21 = *piStack_420;
                                                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar21 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar21 = *piStack_420;
                                                    }
                                                    if (piVar7 == *(int **)(*(int *)(iVar21 + 0x50)
                                                                           + 0x40)) {
                                                      if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0
                                                          ) && (*(int *)(*piStack_41c + 0x60) == 0))
                                                      {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar21 = GameApp::GetInstance(0,0);
                                                      if ((iVar21 == 0) ||
                                                         (iVar21 = GameApp::GetGameMode(iVar21,0),
                                                         iVar21 == 0)) break;
                                                      iVar21 = GameMode::get_ModePlay(iVar21,0);
                                                      if (iVar21 == 9) {
                                                        uVar19 = UnityEngine.Object::get_name
                                                                           (piVar9,0);
                                                        unaff_r5 = (int *)CMIGift::GetIdByName
                                                                                    (0,uVar19,0);
                                                        iVar21 = piVar8[0x20];
                                                        func_0x00e97d5c(&uStack_1b0,6,piVar8);
                                                        piVar9 = (int *)(*(code *)*puStack_1ac)
                                                                                  (uStack_1b0);
                                                        unaff_d8 = FPToFixed(CONCAT44(uVar18,iVar21)
                                                                             ,0,0,3,0x20);
                                                        piVar7 = (int *)func_0x00e919f4(*(undefined4
                                                                                          *)
                                                  PTR_DAT_0127d374);
                                                  piVar17 = (int *)((uint)piVar9 & 0xff);
                                                  piStack_454 = (int *)0x0;
                                                  piStack_458 = piVar17;
                                                  PlayerHitItemRequest::_ctor
                                                            (piVar7,(int)unaff_d8,unaff_r5,0);
                                                  if (((*(byte *)(*piStack_41c + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_41c + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar21 = GameApp::GetInstance(0,0);
                                                  unaff_r8 = piVar8;
                                                  unaff_r11 = (int *)0x0;
                                                  if ((iVar21 == 0) ||
                                                     (iVar21 = GameApp::GetNetworkManager(iVar21,0),
                                                     unaff_r11 = piVar8, iVar21 == 0)) break;
                                                  NetworkManager::SendRequest(iVar21,piVar7,0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
LAB_000ce66c:
                                          unaff_r5 = unaff_r5 + 0xb;
                                          unaff_r8 = (int *)((int)unaff_r8 + 1);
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
        }
      }
    }
  }
LAB_000cedd6:
  uVar27 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar27 >> 0x20);
  uStack_45c = 0xceddb;
  piStack_478 = unaff_r8;
  piStack_474 = piVar17;
  piStack_470 = unaff_r11;
  piStack_46c = piVar7;
  piStack_468 = unaff_r5;
  piStack_464 = piVar9;
  pppiStack_460 = &ppiStack_188;
  if (cRam0141cb18 == '\0') {
    uVar18 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar18;
    uVar18 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar18;
    uVar18 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar18;
    uVar18 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar18;
    cRam0141cb18 = '\x01';
  }
  uStack_48c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_490 = 0;
  uStack_47c = 0;
  uStack_49c = 0;
  uStack_480 = 0;
  uStack_494 = 0;
  piVar7 = (int *)GetNearestAimEnemy(0,iVar21);
  if (piVar7 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_490 = 0;
  }
  else {
    _memset(&uStack_490,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  piVar8 = (int *)0x0;
  iStack_5b8 = (int)uVar27;
  piStack_5b0 = piVar7;
  Enemy::GetPosition(&uStack_4a8,piVar7,0);
  iVar20 = 0;
  iVar12 = (int)uVar27;
  if (iVar21 != 0) {
    Enemy::GetPosition(&uStack_4b4,iVar21,0);
    piStack_5d0 = (int *)uStack_4a0;
    uStack_5cc = uStack_4b4;
    piStack_5c8 = (int *)uStack_4b0;
    iStack_5c4 = uStack_4ac;
    piStack_5c0 = (int *)0x0;
    iStack_5b4 = iVar21;
    UnityEngine.Vector3::op_Subtraction(&uStack_4c0,0,uStack_4a8,uStack_4a4);
    uStack_494 = uStack_4b8;
    uStack_49c = uStack_4c0;
    UnityEngine.Vector3::get_normalized(&uStack_4cc,&uStack_49c,0);
    Enemy::GetPosition(&uStack_4d8,iVar21,0);
    piStack_5d0 = piStack_4c4;
    uStack_5cc = 0x3fe66666;
    piStack_5c8 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_4e4,0,uStack_4cc,uStack_4c8);
    piStack_5d0 = (int *)uStack_4d0;
    uStack_5cc = uStack_4e4;
    piStack_5c8 = (int *)uStack_4e0;
    iStack_5c4 = uStack_4dc;
    piStack_5c0 = (int *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_4f0,0,uStack_4d8,uStack_4d4);
    piStack_5d0 = (int *)uStack_4cc;
    uStack_5cc = uStack_4c8;
    piStack_5c8 = piStack_4c4;
    iStack_5c4 = 0;
    UnityEngine.Ray::_ctor(&uStack_490,uStack_4f0,uStack_4ec,uStack_4e8);
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    piVar17 = piStack_5b0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != *(int *)PTR_DAT_0127c750) {
        piVar7 = (int *)0x0;
      }
      piVar8 = piVar7;
    }
    unaff_r11 = (int *)0x0;
    Enemy::GetPosition(&uStack_4fc,piStack_5b0,0);
    Enemy::GetPosition(&uStack_508,piVar17,0);
    piStack_5d0 = (int *)uStack_500;
    uStack_5cc = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_518,0,uStack_508,uStack_504);
    piStack_5d0 = (int *)iStack_4f4;
    uStack_5cc = uStack_518;
    piStack_5c8 = (int *)iStack_514;
    iStack_5c4 = iStack_510;
    piStack_5c0 = piStack_50c;
    uStack_5bc = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_4fc,uStack_4f8);
    puVar1 = PTR_DAT_0127c750;
    piVar7 = piStack_50c;
    iVar20 = iStack_4f4;
    iVar12 = iStack_510;
    piVar17 = piStack_4c4;
    if (((piVar9 != (int *)0x0) && (piVar17 = (int *)puVar1, *piVar9 == *(int *)PTR_DAT_0127c750))
       && (piVar9 != (int *)0x0)) {
      iVar21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar9,*(undefined4 *)PTR_DAT_0127d260);
      unaff_r11 = (int *)0x0;
      Enemy::GetPosition(&uStack_524,iStack_5b4,0);
      UnityEngine.Vector3::get_up(&uStack_530,0,0);
      piVar8 = (int *)0x3f800000;
      piStack_5d0 = (int *)uStack_528;
      uStack_5cc = 0x3f800000;
      piStack_5c8 = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_53c,0,uStack_530,uStack_52c);
      piStack_5d0 = (int *)iStack_51c;
      uStack_5cc = uStack_53c;
      piStack_5c8 = (int *)iStack_538;
      iStack_5c4 = iStack_534;
      piStack_5c0 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_548,0,uStack_524,uStack_520);
      piVar7 = (int *)0x0;
      iVar20 = iStack_534;
      iVar12 = iStack_538;
      if (iVar21 != 0) {
        *(undefined4 *)(iVar21 + 0x18) = uStack_540;
        *(undefined8 *)(iVar21 + 0x10) = uStack_548;
        Enemy::GetPosition(&uStack_554,piStack_5b0,0);
        UnityEngine.Vector3::get_up(&uStack_560,0,0);
        piStack_5d0 = (int *)uStack_558;
        uStack_5cc = 0x3f800000;
        piStack_5c8 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_56c,0,uStack_560,uStack_55c);
        piStack_5d0 = (int *)uStack_54c;
        uStack_5cc = uStack_56c;
        piStack_5c8 = (int *)uStack_568;
        iStack_5c4 = uStack_564;
        piStack_5c0 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_578,0,uStack_554,uStack_550);
        *(undefined4 *)(iVar21 + 0x24) = uStack_570;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)(iVar21 + 0x1c) = uStack_578;
        piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
        piVar17 = piStack_5b0;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != *(int *)puVar1) {
            piVar7 = (int *)0x0;
          }
          unaff_r11 = piVar7;
        }
        piVar8 = (int *)0x0;
        Enemy::GetPosition(&uStack_584,piStack_5b0,0);
        UnityEngine.Quaternion::get_identity(&uStack_594,0,0);
        piStack_5d0 = (int *)iStack_57c;
        uStack_5cc = uStack_594;
        piStack_5c8 = (int *)uStack_590;
        iStack_5c4 = iStack_58c;
        piStack_5c0 = piStack_588;
        uStack_5bc = 0;
        UnityEngine.Object::Instantiate(0,unaff_r11,uStack_584,uStack_580);
        iVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar21,0);
        UnityEngine.Ray::get_direction(&uStack_5a0,&uStack_490,0);
        piStack_5d0 = (int *)iStack_598;
        uStack_5cc = 0x40000000;
        piStack_5c8 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_5ac,0,uStack_5a0,uStack_59c);
        piVar7 = (int *)0x0;
        iVar20 = iStack_58c;
        iVar12 = iStack_57c;
        if (iVar21 != 0) {
          *(undefined4 *)(iVar21 + 0x10) = uStack_5a4;
          *(undefined8 *)(iVar21 + 8) = uStack_5ac;
          uVar27 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iStack_5b8 + 0x80)),0,0,3,0x20)
          ;
          *(int *)(iVar21 + 0x14) = (int)uVar27 / 2;
          iVar20 = UnityEngine.Random::Range(0,0,100,0);
          *(undefined4 *)(iVar21 + 0x18) = 0x29;
          *(undefined1 *)(iVar21 + 0x29) = 1;
          *(bool *)(iVar21 + 0x28) = iVar20 < 0x28;
          Enemy::HitEnemy(piVar17,iVar21,0);
          iVar20 = iStack_5b4;
          piVar7 = (int *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar21 = GameApp::GetInstance(0,0);
          if ((iVar21 != 0) && (iVar21 = GameApp::GetGameMode(iVar21,0), iVar21 != 0)) {
            piVar8 = (int *)GameMode::IsMultiPlayer(iVar21,0);
            if (piVar8 != (int *)0x1) {
              return piVar8;
            }
            iVar20 = Enemy::get_EnemyID(iVar20,0);
            iVar12 = Enemy::get_EnemyID(piVar17,0);
            piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(piVar8,iVar20,iVar12,0);
            if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar21 = GameApp::GetInstance(0,0);
            if ((iVar21 != 0) && (iVar21 = GameApp::GetNetworkManager(iVar21,0), iVar21 != 0)) {
              piVar17 = (int *)NetworkManager::SendRequest(iVar21,piVar8,0);
              return piVar17;
            }
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar27 >> 0x20);
  uStack_5d4 = 0xcf2c9;
  uStack_5f8 = unaff_d8;
  piStack_5f0 = piVar8;
  piStack_5ec = piVar17;
  piStack_5e8 = unaff_r11;
  piStack_5e4 = piVar7;
  iStack_5e0 = iVar20;
  iStack_5dc = iVar12;
  ppppiStack_5d8 = &pppiStack_460;
  if (cRam0141cb20 == '\0') {
    uVar18 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar18;
    uVar18 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar18;
    uVar18 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar18;
    uVar18 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar18;
    cRam0141cb20 = '\x01';
  }
  uStack_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_610 = 0;
  uStack_5fc = 0;
  uStack_61c = 0;
  uStack_628 = 0;
  uStack_600 = 0;
  uStack_614 = 0;
  uStack_620 = 0;
  iVar20 = GetNearestAimPlayer((int)uVar27,iVar21);
  if (iVar20 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_610 = 0;
  }
  else {
    _memset(&uStack_610,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar12 = Player::GetTransform(iVar20,0);
  if ((iVar12 != 0) && (UnityEngine.Transform::get_position(&uStack_634,iVar12,0), iVar21 != 0)) {
    iStack_780 = (int)uVar27;
    iStack_77c = iVar20;
    iVar20 = Player::GetTransform(iVar21,0);
    piVar8 = (int *)0x0;
    if (iVar20 != 0) {
      UnityEngine.Transform::get_position(&uStack_640,iVar20,0);
      uStack_7a4 = uStack_62c;
      uStack_7a0 = uStack_640;
      uStack_79c = uStack_63c;
      uStack_798 = uStack_638;
      iStack_794 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_64c,0,uStack_634,uStack_630);
      uStack_614 = uStack_644;
      uStack_61c = uStack_64c;
      UnityEngine.Vector3::get_normalized(&uStack_658,&uStack_61c,0);
      iStack_778 = iVar21;
      iVar21 = Player::GetTransform(iVar21,0);
      if (iVar21 != 0) {
        UnityEngine.Transform::get_position(&uStack_664,iVar21,0);
        uStack_7a4 = uStack_650;
        uStack_7a0 = 0x3fe66666;
        uStack_79c = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_670,0,uStack_658,uStack_654);
        uStack_7a4 = uStack_65c;
        uStack_7a0 = uStack_670;
        uStack_79c = uStack_66c;
        uStack_798 = uStack_668;
        iStack_794 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_67c,0,uStack_664,uStack_660);
        uStack_7a4 = uStack_658;
        uStack_7a0 = uStack_654;
        uStack_79c = uStack_650;
        uStack_798 = 0;
        UnityEngine.Ray::_ctor(&uStack_610,uStack_67c,uStack_678,uStack_674);
        piVar17 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar21 = iStack_77c;
        piVar8 = (int *)0x0;
        if ((piVar17 != (int *)0x0) && (*piVar17 == *(int *)PTR_DAT_0127c750)) {
          piVar8 = piVar17;
        }
        iVar20 = Player::GetTransform(iStack_77c,0);
        if (iVar20 != 0) {
          UnityEngine.Transform::get_position(&uStack_688,iVar20,0);
          iVar20 = Player::GetTransform(iStack_778,0);
          if (iVar20 != 0) {
            UnityEngine.Transform::get_position(&uStack_694,iVar20,0);
            iVar21 = Player::GetTransform(iVar21,0);
            if (iVar21 != 0) {
              UnityEngine.Transform::get_position(&uStack_6a0,iVar21,0);
              uStack_7a4 = uStack_68c;
              uStack_7a0 = uStack_6a0;
              uStack_79c = uStack_69c;
              uStack_798 = uStack_698;
              iStack_794 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_6ac,0,uStack_694,uStack_690);
              uStack_7a4 = uStack_6a4;
              uStack_7a0 = 0;
              UnityEngine.Quaternion::LookRotation(&uStack_6bc,0,uStack_6ac,uStack_6a8);
              uStack_7a4 = uStack_680;
              uStack_7a0 = uStack_6bc;
              uStack_79c = uStack_6b8;
              uStack_798 = uStack_6b4;
              iStack_794 = iStack_6b0;
              uStack_790 = 0;
              piVar17 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_688,uStack_684);
              puVar1 = PTR_DAT_0127c750;
              if (((piVar17 != (int *)0x0) &&
                  (piVar8 = (int *)puVar1, *piVar17 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar17 != (int *)0x0)) {
                iVar21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (piVar17,*(undefined4 *)PTR_DAT_0127d260);
                iVar20 = Player::GetTransform(iStack_778,0);
                if (iVar20 != 0) {
                  UnityEngine.Transform::get_position(&uStack_6c8,iVar20,0);
                  UnityEngine.Vector3::get_up(&uStack_6d4,0,0);
                  uStack_7a4 = uStack_6cc;
                  uStack_7a0 = 0x3f800000;
                  uStack_79c = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_6e0,0,uStack_6d4,uStack_6d0);
                  uStack_7a4 = uStack_6c0;
                  uStack_7a0 = uStack_6e0;
                  uStack_79c = uStack_6dc;
                  uStack_798 = uStack_6d8;
                  iStack_794 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_6ec,0,uStack_6c8,uStack_6c4);
                  if (iVar21 != 0) {
                    *(undefined4 *)(iVar21 + 0x18) = uStack_6e4;
                    *(undefined8 *)(iVar21 + 0x10) = uStack_6ec;
                    iVar20 = Player::GetTransform(iStack_77c,0);
                    if (iVar20 != 0) {
                      UnityEngine.Transform::get_position(&uStack_6f8,iVar20,0);
                      UnityEngine.Vector3::get_up(&uStack_704,0,0);
                      uStack_7a4 = uStack_6fc;
                      uStack_7a0 = 0x3f800000;
                      uStack_79c = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_710,0,uStack_704,uStack_700);
                      uStack_7a4 = uStack_6f0;
                      uStack_7a0 = uStack_710;
                      uStack_79c = uStack_70c;
                      uStack_798 = uStack_708;
                      iStack_794 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_71c,0,uStack_6f8,uStack_6f4);
                      *(undefined4 *)(iVar21 + 0x24) = uStack_714;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)(iVar21 + 0x1c) = uStack_71c;
                      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
                      iVar21 = iStack_77c;
                      piVar17 = (int *)0x0;
                      if (piVar7 != (int *)0x0) {
                        if (*piVar7 != *(int *)puVar1) {
                          piVar7 = (int *)0x0;
                        }
                        piVar17 = piVar7;
                      }
                      piVar8 = (int *)0x0;
                      iVar20 = Player::GetTransform(iStack_77c,0);
                      if (iVar20 != 0) {
                        UnityEngine.Transform::get_position(&uStack_728,iVar20,0);
                        UnityEngine.Quaternion::get_identity(&uStack_738,0,0);
                        uStack_7a4 = uStack_720;
                        uStack_7a0 = uStack_738;
                        uStack_79c = uStack_734;
                        uStack_798 = uStack_730;
                        iStack_794 = iStack_72c;
                        uStack_790 = 0;
                        UnityEngine.Object::Instantiate(0,piVar17,uStack_728,uStack_724);
                        iVar20 = Player::GetTransform(iVar21,0);
                        if (iVar20 != 0) {
                          piVar8 = (int *)0x0;
                          UnityEngine.Transform::get_position(&uStack_744,iVar20,0);
                          iVar20 = Player::GetTransform(iStack_778,0);
                          if (iVar20 != 0) {
                            UnityEngine.Transform::get_position(&uStack_750,iVar20,0);
                            uStack_7a4 = uStack_73c;
                            uStack_7a0 = uStack_750;
                            uStack_79c = uStack_74c;
                            uStack_798 = uStack_748;
                            iStack_794 = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_75c,0,uStack_744,uStack_740)
                            ;
                            uStack_620 = uStack_754;
                            uStack_628 = uStack_75c;
                            UnityEngine.Vector3::get_normalized(&uStack_768,&uStack_628,0);
                            uStack_784 = uStack_768;
                            uStack_788 = uStack_760;
                            uVar27 = FloatVectorMult(CONCAT44(extraout_s1_02,
                                                              *(undefined4 *)(iStack_780 + 0x80)),
                                                     0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar27,0,0,3,0x20);
                            uVar18 = Player::GetUserID(iVar21,0);
                            uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            uStack_7a4 = 0;
                            PlayerHitPlayerRequest::_ctor(uVar19,(int)unaff_d8,uVar18,0x11);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar20 = GameApp::GetInstance(0,0);
                            if ((iVar20 != 0) &&
                               (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                              piVar8 = (int *)0x0;
                              NetworkManager::SendRequest(iVar20,uVar19,0);
                              iVar20 = Player::GetTransform(iStack_778,0);
                              if (iVar20 != 0) {
                                UnityEngine.Transform::get_position(&uStack_774,iVar20,0);
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                    *(undefined4 *)(iStack_780 + 0x80));
                                uVar18 = Player::GetUserID(iVar21,0);
                                uVar27 = FPToFixed(unaff_d8,0,0,3,0x20);
                                uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                uStack_7a4 = uStack_76c;
                                uStack_7a0 = uStack_784;
                                iStack_794 = (int)uVar27 / 2;
                                uStack_79c = uStack_764;
                                uStack_798 = uStack_788;
                                uStack_78c = 0;
                                uStack_790 = uVar18;
                                PlayerFireRocketRequest::_ctor(uVar19,0x29,uStack_774,uStack_770);
                                iVar21 = GameApp::GetInstance(0,0);
                                if ((iVar21 != 0) &&
                                   (iVar21 = GameApp::GetNetworkManager(iVar21,0), iVar21 != 0)) {
                                  piVar17 = (int *)NetworkManager::SendRequest(iVar21,uVar19,0);
                                  return piVar17;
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
  func_0x00e899f0();
  uStack_7a8 = 0xcf8af;
  iStack_8b8 = extraout_r1;
  uStack_7e0 = unaff_d8;
  pppppiStack_7ac = &ppppiStack_5d8;
  if (cRam0141cb1c == '\0') {
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar18;
    uVar18 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar18;
    uVar18 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_7fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_7f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_800 = 0;
  uStack_7ec = 0;
  uStack_808 = 0;
  uStack_80c = 0;
  uStack_7f0 = 0;
  uStack_804 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar21 = GameApp::GetInstance(0,0);
  if ((iVar21 != 0) && (iVar21 = GameApp::GetGameMode(iVar21,0), iVar21 != 0)) {
    iVar21 = GameMode::IsSingle(iVar21,0);
    if (iVar21 == 0) {
      iVar21 = *(int *)puVar1;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar21 = GameApp::GetInstance(0,0);
      if ((iVar21 == 0) || (iVar21 = GameApp::GetGameMode(iVar21,0), iVar21 == 0))
      goto LAB_000cfe8a;
      iVar21 = GameMode::IsCoopMode(iVar21,0);
      if (iVar21 != 1) {
        return (int *)0x0;
      }
    }
    iVar21 = *(int *)puVar1;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = GameApp::GetInstance(0,0);
    if (((iVar21 != 0) &&
        (iStack_8b8 = extraout_r1, iVar21 = GameApp::GetGameWorld(iVar21,0), iVar21 != 0)) &&
       (iVar21 = GameWorld::GetEnemies(iVar21,0), iVar21 != 0)) {
      func_0x00e97d5c(&uStack_7e8,0x17,iVar21);
      uVar18 = (*(code *)*puStack_7e4)(uStack_7e8);
      uVar19 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar19);
      piVar17 = (int *)func_0x00e860a0(uVar19,uVar18);
      func_0x00e97d5c(&uStack_7e8,0x1c,iVar21);
      iVar20 = (*(code *)*puStack_7e4)(uStack_7e8);
      if (iVar20 != 0) {
        func_0x00e97d9c(&uStack_7e8,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_7e4)(uStack_7e8,piVar17,0);
        piVar8 = piVar17;
        piStack_8d0 = piVar17;
        if (piVar17 != (int *)0x0) {
          piStack_8bc = piVar17 + 4;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cfe6c);
          uVar23 = 0;
          piStack_8b0 = (int *)PTR_DAT_0127cac4;
          piStack_8c8 = (int *)PTR_DAT_0127cc70;
          piStack_8c0 = (int *)PTR_DAT_0127cc1c;
          piStack_8ac = (int *)0x0;
          piVar17 = (int *)PTR_DAT_0127cc1c;
          iStack_8cc = iVar21;
          do {
            if (piVar8[3] <= (int)uVar23) {
              return piStack_8ac;
            }
            if ((uint)piVar8[3] <= uVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar20 = piStack_8bc[uVar23];
            uStack_8b4 = uVar23;
            func_0x00e97d5c(&uStack_7e8,0x1e,iVar21);
            piVar7 = (int *)(*(code *)*puStack_7e4)(uStack_7e8,iVar20);
            if (piVar7 == (int *)0x0) break;
            uVar23 = (uint)*(byte *)(*piStack_8b0 + 0xa8);
            if (((*(byte *)(*piVar7 + 0xa8) < uVar23) ||
                (*(int *)(*(int *)(*piVar7 + 0x58) + uVar23 * 4 + -4) != *piStack_8b0)) ||
               (piVar7 == (int *)0x0)) break;
            iVar12 = Enemy::GetState(piVar7,0);
            iVar20 = iStack_8b8;
            iVar13 = *piStack_8b0;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *piStack_8b0;
            }
            if (iVar12 != *(int *)(*(int *)(iVar13 + 0x50) + 0x14)) {
              if (iVar20 == 0) break;
              sVar5 = Enemy::get_EnemyID(iVar20,0);
              sVar6 = Enemy::get_EnemyID(piVar7,0);
              if (sVar5 != sVar6) {
                iVar21 = Enemy::GetTransform(iVar20,0);
                if (iVar21 == 0) break;
                UnityEngine.Transform::get_position(&uStack_818,iVar21,0);
                iVar21 = Enemy::GetTransform(piVar7,0);
                if (iVar21 == 0) break;
                UnityEngine.Transform::get_position(&uStack_824,iVar21,0);
                uStack_8f0 = uStack_824;
                uStack_8ec = uStack_820;
                uStack_8e8 = uStack_81c;
                uStack_8e4 = 0;
                fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_818,uStack_814,uStack_810);
                unaff_d9 = CONCAT44(fVar10,fVar10);
                if ((*(byte *)(*piStack_8c8 + 0xac) & 1) == 0) {
                  uStack_800 = 0;
                }
                else {
                  _memset(&uStack_800,0,*(int *)(*piStack_8c8 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_830,piVar7,0);
                UnityEngine.Vector3::get_up(&uStack_83c,0,0);
                uStack_8f0 = uStack_834;
                uStack_8ec = 0x3f800000;
                uStack_8e8 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_848,0,uStack_83c,uStack_838);
                uStack_8f0 = uStack_828;
                uStack_8ec = uStack_848;
                uStack_8e8 = uStack_844;
                uStack_8e4 = uStack_840;
                uStack_8e0 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_854,0,uStack_830,uStack_82c);
                Enemy::GetPosition(&uStack_860,iVar20,0);
                uStack_8f0 = uStack_84c;
                uStack_8ec = uStack_860;
                uStack_8e8 = uStack_85c;
                uStack_8e4 = uStack_858;
                uStack_8e0 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_86c,0,uStack_854,uStack_850);
                UnityEngine.Vector3::get_up(&uStack_878,0,0);
                uStack_8f0 = uStack_870;
                uStack_8ec = 0x3f800000;
                uStack_8e8 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_884,0,uStack_878,uStack_874);
                uStack_8f0 = uStack_864;
                uStack_8ec = uStack_884;
                uStack_8e8 = uStack_880;
                uStack_8e4 = uStack_87c;
                uStack_8e0 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_890,0,uStack_86c,uStack_868);
                uStack_804 = uStack_888;
                uStack_80c = uStack_890;
                uStack_808 = uStack_88c;
                UnityEngine.Vector3::get_normalized(&uStack_89c,&uStack_80c,0);
                uVar26 = uStack_894;
                uVar19 = uStack_898;
                uVar18 = uStack_89c;
                Enemy::GetPosition(&uStack_8a8,iVar20,0);
                uStack_8f0 = uVar18;
                uStack_8ec = uVar19;
                uStack_8e8 = uVar26;
                uStack_8e4 = 0;
                UnityEngine.Ray::_ctor(&uStack_800,uStack_8a8,uStack_8a4,uStack_8a0);
                uVar4 = uStack_7ec;
                uVar3 = uStack_7f0;
                uVar26 = uStack_7f8;
                uVar19 = uStack_7fc;
                uVar18 = uStack_800;
                iVar21 = *piVar17;
                uVar22 = uStack_7f4;
                if ((*(byte *)(iVar21 + 0xad) & 1) != 0) {
                  uStack_8c4 = uStack_7f4;
                  if (*(int *)(iVar21 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar21 = *piStack_8c0;
                  }
                  uVar22 = uStack_8c4;
                }
                iVar21 = *(int *)(iVar21 + 0x50);
                uVar27 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_8dc = 0;
                uStack_8e4 = (undefined4)uVar27;
                uStack_8e8 = uVar4;
                uStack_8ec = uVar3;
                uStack_8e0 = 1 << (*(uint *)(iVar21 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar21 + 4) & 0x1f);
                uStack_8f0 = uVar22;
                piVar8 = (int *)UnityEngine.Physics::RaycastAll(uStack_8e4,0,uVar18,uVar19,uVar26);
                piVar17 = piStack_8c0;
                if (piVar8 == (int *)0x0) break;
                uVar23 = piVar8[3];
                if (0 < (int)uVar23) {
                  piVar9 = piVar8 + 4;
                  uVar24 = 0;
                  while ((int)uVar24 < (int)uVar23) {
                    if (uVar23 <= uVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar21 = UnityEngine.RaycastHit::get_collider(piVar9,0);
                    if ((iVar21 == 0) ||
                       (iVar21 = UnityEngine.Component::get_gameObject(iVar21,0), iVar21 == 0))
                    goto LAB_000cfe8a;
                    iVar21 = UnityEngine.GameObject::get_layer(iVar21,0);
                    iVar20 = *piVar17;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *piVar17;
                    }
                    if (iVar21 == *(int *)(*(int *)(iVar20 + 0x50) + 4)) break;
                    if ((uint)piVar8[3] <= uVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar21 = UnityEngine.RaycastHit::get_collider(piVar9,0);
                    if ((iVar21 == 0) ||
                       (iVar21 = UnityEngine.Component::get_gameObject(iVar21,0), iVar21 == 0))
                    goto LAB_000cfe8a;
                    iVar21 = UnityEngine.GameObject::get_layer(iVar21,0);
                    iVar20 = *piVar17;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *piVar17;
                    }
                    if (iVar21 == *(int *)(*(int *)(iVar20 + 0x50) + 0x10)) break;
                    piVar9 = piVar9 + 0xb;
                    uVar24 = uVar24 + 1;
                    if (fVar10 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10);
                      piStack_8ac = piVar7;
                    }
                    uVar23 = piVar8[3];
                  }
                }
                iVar21 = iStack_8cc;
                piVar8 = piStack_8d0;
              }
            }
            uVar23 = uStack_8b4 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar27 = func_0x00e899f0();
  iStack_a68 = (int)uVar27;
  uStack_8f4 = 0xcfe8f;
  ppppppiStack_964 = (int ******)&ppppppiStack_8f8;
  puStack_95c = (undefined1 *)&fStack_aa0;
  iStack_968 = iRam000d066c + 0xcfecc;
  uVar23 = (uint)bRam0141cb24;
  puStack_96c = PTR____gxx_personality_sj0_0127c070;
  iStack_960 = (uRam000d0670 | 1) + 0xcfee6;
  uStack_950 = unaff_d8;
  uStack_948 = unaff_d9;
  uStack_940 = unaff_d10;
  ppppppiStack_8f8 = &pppppiStack_7ac;
  __Unwind_SjLj_Register(auStack_984);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar18;
    uStack_980 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar18;
    bRam0141cb24 = 1;
  }
  fStack_9bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_9b4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9a8 = 0;
  piStack_a60 = (int *)PTR_DAT_0127cb14;
  iStack_9c0 = 0;
  uStack_9ac = 0;
  uStack_9c8 = 0;
  uStack_9cc = 0;
  uStack_9b0 = 0;
  uStack_9c4 = 0;
  fStack_9a4 = fStack_9bc;
  fStack_9a0 = fStack_9b8;
  fStack_99c = fStack_9b4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_980 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_980 = 0xffffffff;
  iVar21 = GameApp::GetInstance(0,0);
  if (iVar21 != 0) {
    uStack_980 = 0xffffffff;
    iVar21 = GameApp::GetGameWorld(iVar21,0);
    if (iVar21 == 0) goto LAB_000d0646;
    uStack_980 = 0xffffffff;
    iVar21 = GameWorld::GetRemotePlayers(iVar21,0);
    if (iVar21 != 0) {
      uStack_980 = 0xffffffff;
      iStack_a58 = (int)((ulonglong)uVar27 >> 0x20);
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_9dc,iVar21,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_9a8 = uStack_9dc;
      fStack_9a4 = fStack_9d8;
      fStack_9a0 = fStack_9d4;
      fStack_99c = fStack_9d0;
      puStack_a50 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_a54 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_a6c = (int *)PTR_DAT_0127cc70;
      piStack_a70 = (int *)PTR_DAT_0127cc1c;
      piVar17 = (int *)0x0;
      fVar10 = _UNK_000d03fc;
      do {
        piStack_98c = piVar17;
LAB_000d0096:
        do {
          do {
            do {
              uStack_980 = 0x30;
              iVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&uStack_9a8,*puStack_a50);
              piVar17 = piStack_98c;
              if (iVar21 != 1) {
                piVar8 = (int *)0x0;
                uVar23 = 0xffffffff;
                uStack_a4c = uStack_9a8;
                fStack_a48 = fStack_9a4;
                fStack_a44 = fStack_9a0;
                fStack_a40 = fStack_99c;
                uStack_980 = 0xffffffff;
                iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar21 != 0) {
                  uStack_980 = 0xffffffff;
                  func_0x00e97d9c(&uStack_998,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_980 = 0xffffffff;
                  (*(code *)*puStack_994)(uStack_998);
                  __Unwind_SjLj_Unregister(auStack_984);
                  return piVar17;
                }
                goto LAB_000d0650;
              }
              uStack_980 = 0x31;
              piVar17 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_9a8,*puStack_a54);
            } while (piVar17 == (int *)0x0);
            uStack_980 = 1;
            piStack_a64 = piVar17;
            fStack_a5c = (float)Player::GetUserID(piVar17,0);
            iVar21 = iStack_a58;
            if (iStack_a58 == 0) {
              piStack_988 = piStack_98c;
              uStack_980 = 2;
              iVar21 = func_0x00e899f0();
            }
            uStack_980 = 3;
            fVar14 = (float)Player::GetUserID(iVar21,0);
          } while (fStack_a5c == fVar14);
          if (((*(byte *)(*piStack_a60 + 0xad) & 1) != 0) && (*(int *)(*piStack_a60 + 0x60) == 0)) {
            uStack_980 = 4;
            func_0x00e97f1c();
          }
          uStack_980 = 5;
          iVar21 = GameApp::GetInstance(0,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_98c;
            uStack_980 = 6;
            iVar21 = func_0x00e899f0();
          }
          uStack_980 = 7;
          iVar21 = GameApp::GetGameMode(iVar21,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_98c;
            uStack_980 = 8;
            iVar21 = func_0x00e899f0();
          }
          uStack_980 = 9;
          iVar21 = GameMode::IsTeamMode(iVar21,0);
          if (iVar21 == 1) {
            uStack_980 = 10;
            iVar21 = Player::IsSameTeam(piStack_a64,*(undefined4 *)(iStack_a68 + 0x40),0);
            if (iVar21 != 0) goto LAB_000d0096;
          }
          uStack_980 = 0xb;
          iVar21 = Player::GetTransform(piStack_a64,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_98c;
            uStack_980 = 0xc;
            func_0x00e899f0();
            iVar21 = extraout_r1_00;
          }
          uStack_980 = 0xd;
          UnityEngine.Transform::get_position(&uStack_9e8,iVar21,0);
          uStack_9f0 = 0;
          uStack_9f4 = 0;
          uStack_9ec = 0;
          uStack_980 = 0xe;
          fStack_aa0 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_9f4,0,0x3f800000,0);
          uStack_980 = 0xf;
          fStack_aa0 = fStack_9e0;
          fStack_a9c = (float)uStack_9f4;
          fStack_a98 = (float)uStack_9f0;
          fStack_a94 = (float)uStack_9ec;
          uStack_a90 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_a00,0,uStack_9e8,uStack_9e4);
          fStack_a5c = fStack_a00;
          iStack_a74 = iStack_9fc;
          fStack_a78 = fStack_9f8;
          if ((*(byte *)(*piStack_a6c + 0xac) & 1) == 0) {
            iStack_9c0 = 0;
          }
          else {
            _memset(&iStack_9c0,0,*(int *)(*piStack_a6c + 0x78) + -8);
          }
          uStack_980 = 0x10;
          iVar21 = Player::GetTransform(iStack_a58,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_98c;
            uStack_980 = 0x11;
            func_0x00e899f0();
            iVar21 = extraout_r1_01;
          }
          uStack_980 = 0x12;
          UnityEngine.Transform::get_position(&uStack_a0c,iVar21,0);
          uStack_980 = 0x13;
          fStack_aa0 = fStack_a78;
          fStack_a9c = (float)uStack_a0c;
          fStack_a98 = (float)uStack_a08;
          fStack_a94 = (float)uStack_a04;
          uStack_a90 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_a18,0,fStack_a5c,iStack_a74);
          uStack_9c4 = uStack_a10;
          uStack_9cc = uStack_a18;
          uStack_9c8 = uStack_a14;
          uStack_980 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_a24,&uStack_9cc,0);
          fStack_a7c = fStack_a24;
          fStack_a80 = fStack_a20;
          uStack_a84 = uStack_a1c;
          uStack_980 = 0x15;
          iVar21 = Player::GetTransform(iStack_a58,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_98c;
            uStack_980 = 0x16;
            func_0x00e899f0();
            iVar21 = extraout_r1_02;
          }
          uStack_980 = 0x17;
          UnityEngine.Transform::get_position(&uStack_a30,iVar21,0);
          uStack_980 = 0x18;
          fStack_aa0 = fStack_a7c;
          fStack_a9c = fStack_a80;
          fStack_a98 = (float)uStack_a84;
          fStack_a94 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_9c0,uStack_a30,uStack_a2c,uStack_a28);
          uStack_980 = 0x19;
          iVar21 = Player::GetTransform(iStack_a58,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_98c;
            uStack_980 = 0x1a;
            func_0x00e899f0();
            iVar21 = extraout_r1_03;
          }
          uStack_980 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_a3c,iVar21,0);
          uStack_980 = 0x1c;
          fStack_aa0 = fStack_a5c;
          fStack_a9c = (float)iStack_a74;
          fStack_a98 = fStack_a78;
          fStack_a94 = 0.0;
          fVar15 = (float)UnityEngine.Vector3::Distance(0,uStack_a3c,uStack_a38,uStack_a34);
          iVar20 = *piStack_a70;
          iVar21 = iStack_9c0;
          fVar14 = fStack_9bc;
          fVar16 = fStack_9b8;
          uVar18 = uStack_9ac;
          fVar25 = fStack_9b4;
          uVar19 = uStack_9b0;
          uVar26 = extraout_s0;
          if ((*(byte *)(iVar20 + 0xad) & 1) != 0) {
            fStack_a5c = fVar15;
            if (*(int *)(iVar20 + 0x60) == 0) {
              iStack_a74 = iStack_9c0;
              uStack_a88 = uStack_9ac;
              uStack_a84 = uStack_9b0;
              fStack_a80 = fStack_9b4;
              fStack_a7c = fStack_9b8;
              fStack_a78 = fStack_9bc;
              uStack_980 = 0x1d;
              uVar26 = func_0x00e97f1c();
              iVar20 = *piStack_a70;
              iVar21 = iStack_a74;
              fVar14 = fStack_a78;
              fVar16 = fStack_a7c;
              fVar15 = fStack_a5c;
              uVar18 = uStack_a88;
              fVar25 = fStack_a80;
              uVar19 = uStack_a84;
            }
            else {
            }
          }
          iVar20 = *(int *)(iVar20 + 0x50);
          uStack_980 = 0x1e;
          uStack_a8c = 0;
          uStack_a90 = 1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                       | 1 << (*(uint *)(iVar20 + 8) & 0x1f);
          fStack_aa0 = fVar25;
          fStack_a9c = (float)uVar19;
          fStack_a98 = (float)uVar18;
          fStack_a94 = fVar15;
          fVar14 = (float)UnityEngine.Physics::RaycastAll(uVar26,0,iVar21,fVar14,fVar16);
          if (fVar14 == 0.0) {
            piStack_988 = piStack_98c;
            uStack_980 = 0x1f;
            func_0x00e899f0();
            fVar14 = extraout_r3;
          }
          fVar16 = *(float *)((int)fVar14 + 0xc);
        } while ((int)fVar16 < 1);
        iStack_a74 = (int)fVar14 + 0x10;
        piStack_990 = piStack_98c;
        for (fStack_a78 = 0.0; piVar17 = piStack_990, (int)fStack_a78 < (int)fVar16;
            fStack_a78 = (float)((int)fStack_a78 + 1)) {
          fStack_a5c = fVar14;
          if ((uint)fVar16 <= (uint)fStack_a78) {
            uStack_980 = 0x20;
            func_0x00e89b48();
            uStack_980 = 0x21;
            func_0x00e89944();
          }
          uStack_980 = 0x22;
          iVar21 = UnityEngine.RaycastHit::get_collider(iStack_a74,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_990;
            uStack_980 = 0x23;
            iVar21 = func_0x00e899f0();
          }
          uStack_980 = 0x24;
          iVar21 = UnityEngine.Component::get_gameObject(iVar21,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_990;
            uStack_980 = 0x25;
            iVar21 = func_0x00e899f0();
          }
          uStack_980 = 0x26;
          fVar14 = (float)UnityEngine.GameObject::get_layer(iVar21,0);
          iVar21 = *piStack_a70;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            uStack_980 = 0x27;
            fStack_a7c = fVar14;
            func_0x00e97f1c();
            iVar21 = *piStack_a70;
            fVar14 = fStack_a7c;
          }
          piVar17 = piStack_990;
          if (fVar14 == *(float *)(*(int *)(iVar21 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_a5c + 0xc) <= (uint)fStack_a78) {
            uStack_980 = 0x28;
            func_0x00e89b48();
            uStack_980 = 0x29;
            func_0x00e89944();
          }
          uStack_980 = 0x2a;
          iVar21 = UnityEngine.RaycastHit::get_collider(iStack_a74,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_990;
            uStack_980 = 0x2b;
            iVar21 = func_0x00e899f0();
          }
          uStack_980 = 0x2c;
          iVar21 = UnityEngine.Component::get_gameObject(iVar21,0);
          if (iVar21 == 0) {
            piStack_988 = piStack_990;
            uStack_980 = 0x2d;
            iVar21 = func_0x00e899f0();
          }
          uStack_980 = 0x2e;
          fVar14 = (float)UnityEngine.GameObject::get_layer(iVar21,0);
          iVar21 = *piStack_a70;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            uStack_980 = 0x2f;
            fStack_a7c = fVar14;
            func_0x00e97f1c();
            iVar21 = *piStack_a70;
            fVar14 = fStack_a7c;
          }
          piVar17 = piStack_990;
          if (fVar14 == *(float *)(*(int *)(iVar21 + 0x50) + 0x10)) break;
          fVar25 = fVar10;
          if (fVar15 < fVar10) {
            fVar25 = fVar15;
          }
          fVar16 = *(float *)((int)fStack_a5c + 0xc);
          if (fVar15 < fVar10) {
            piStack_990 = piStack_a64;
          }
          iStack_a74 = iStack_a74 + 0x2c;
          fVar14 = fStack_a5c;
          fVar10 = fVar25;
        }
      } while( true );
    }
  }
  uStack_980 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_980 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_980 = uVar23;
  func_0x00e899f0();
  uStack_980 = 0xffffffff;
  func_0x00085808(piVar8);
  uStack_980 = 0xffffffff;
  __Unwind_SjLj_Resume();
  piVar17 = (int *)(extraout_r3_00 * 0x10);
  piVar17[0x41] = 0x41800000;
  Weapon::_ctor(piVar17,0,uVar23 << 0x19);
  piVar17[0x19] = 9999;
  *(undefined1 *)(piVar17 + 0x3b) = 0;
  return piVar17;
}



// void ReflectionSniper__CreateTrajectory (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc97e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionSniper::CreateTrajectory(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  float extraout_r3;
  int extraout_r3_00;
  int *unaff_r5;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  int *unaff_r8;
  int *unaff_r11;
  float fVar24;
  undefined4 extraout_s0;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar26;
  undefined8 uVar27;
  float fStack_a90;
  float fStack_a8c;
  float fStack_a88;
  float fStack_a84;
  uint uStack_a80;
  undefined4 uStack_a7c;
  undefined4 uStack_a78;
  undefined4 uStack_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  int iStack_a64;
  int *piStack_a60;
  int *piStack_a5c;
  int iStack_a58;
  int *piStack_a54;
  int *piStack_a50;
  float fStack_a4c;
  int iStack_a48;
  undefined4 *puStack_a44;
  undefined4 *puStack_a40;
  undefined4 uStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a30;
  undefined4 uStack_a2c;
  undefined4 uStack_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined4 uStack_a18;
  float fStack_a14;
  float fStack_a10;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  float fStack_9f0;
  int iStack_9ec;
  float fStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  float fStack_9d0;
  undefined4 uStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  int iStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  undefined4 uStack_9a0;
  undefined4 uStack_99c;
  undefined4 uStack_998;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  undefined4 uStack_988;
  undefined4 *puStack_984;
  int *piStack_980;
  int *piStack_97c;
  int *piStack_978;
  undefined1 auStack_974 [4];
  uint uStack_970;
  undefined *puStack_95c;
  int iStack_958;
  undefined1 ******ppppppuStack_954;
  int iStack_950;
  undefined1 *puStack_94c;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined1 *****pppppuStack_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  uint uStack_8d0;
  undefined4 uStack_8cc;
  int *piStack_8c0;
  int iStack_8bc;
  int *piStack_8b8;
  undefined4 uStack_8b4;
  int *piStack_8b0;
  int *piStack_8ac;
  int iStack_8a8;
  uint uStack_8a4;
  int *piStack_8a0;
  int *piStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  undefined4 uStack_7d8;
  undefined4 *puStack_7d4;
  undefined8 uStack_7d0;
  undefined1 ****ppppuStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  int iStack_788;
  undefined4 uStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  int iStack_774;
  int iStack_770;
  int iStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined8 uStack_750;
  undefined4 uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  int iStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined8 uStack_710;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined8 uStack_6e0;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  int iStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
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
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined8 uStack_640;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined8 uStack_61c;
  undefined4 uStack_614;
  undefined8 uStack_610;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined8 uStack_5ec;
  int *piStack_5e4;
  int *piStack_5e0;
  int *piStack_5dc;
  int *piStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined1 ***pppuStack_5cc;
  undefined4 uStack_5c8;
  int *piStack_5c4;
  undefined4 uStack_5c0;
  int *piStack_5bc;
  undefined4 uStack_5b8;
  int *piStack_5b4;
  undefined4 uStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  int *piStack_5a4;
  undefined8 uStack_5a0;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  int *piStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined8 uStack_56c;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined8 uStack_53c;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  int *piStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  int *piStack_4b8;
  undefined8 uStack_4b4;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined8 uStack_490;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  int *piStack_46c;
  int *piStack_468;
  int *piStack_464;
  int *piStack_460;
  int *piStack_45c;
  int *piStack_458;
  undefined1 **ppuStack_454;
  undefined4 uStack_450;
  int *piStack_44c;
  int *piStack_448;
  int *piStack_444;
  int *piStack_440;
  int *piStack_43c;
  undefined4 uStack_438;
  int *piStack_430;
  int *piStack_42c;
  undefined4 *puStack_428;
  int *piStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  int *piStack_418;
  int *piStack_414;
  int *piStack_410;
  int *piStack_40c;
  undefined8 uStack_408;
  undefined4 uStack_400;
  undefined8 uStack_3fc;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  int *piStack_3e8;
  int *piStack_3e4;
  int *piStack_3e0;
  int *piStack_3dc;
  int *piStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  int *piStack_3cc;
  undefined1 auStack_3c8 [8];
  float fStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  int *piStack_3b4;
  undefined1 auStack_3b0 [8];
  float fStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  int *piStack_39c;
  undefined1 auStack_398 [12];
  int iStack_38c;
  int iStack_388;
  int iStack_384;
  int *piStack_380;
  int *piStack_37c;
  int *piStack_378;
  int *piStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  int *piStack_350;
  int *piStack_34c;
  int *piStack_348;
  undefined4 *puStack_344;
  int *piStack_340;
  int *piStack_33c;
  undefined4 *puStack_338;
  undefined1 auStack_334 [12];
  undefined1 auStack_328 [12];
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  int *piStack_310;
  int *piStack_30c;
  int *piStack_308;
  int iStack_304;
  int iStack_300;
  int iStack_2fc;
  undefined8 uStack_2f8;
  int iStack_2f0;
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
  int *piStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int *piStack_248;
  undefined1 auStack_244 [4];
  undefined4 uStack_240;
  int *apiStack_23c [2];
  int *piStack_234;
  int *piStack_230;
  int *piStack_22c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  int iStack_1e8;
  uint uStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  longlong lStack_1d8;
  int *piStack_1d0;
  int *piStack_1cc;
  uint uStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 *puStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined8 uStack_130;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  int iStack_f0;
  int iStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141cb10 == '\0') {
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
    cRam0141cb10 = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  Sniper::CreateTrajectory(param_1,0);
  if ((param_1[0x10] != 0) && (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) {
    UnityEngine.Transform::get_forward(&uStack_44,iVar8,0);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(auStack_50,&uStack_2c,0);
    unaff_r5 = (int *)AudioManager::GetInstance(0,0);
    if ((param_1[0x10] != 0) && (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) {
      unaff_r11 = (int *)0x0;
      UnityEngine.Transform::get_position(&uStack_5c,iVar8,0);
      if (unaff_r5 != (int *)0x0) {
        piStack_174 = piStack_54;
        uStack_170 = 0;
        AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d518,uStack_5c,uStack_58);
        if (param_1[9] != 0) {
          unaff_r5 = (int *)UnityEngine.Component::get_transform(param_1[9],0);
          if ((param_1[0x10] != 0) && (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) {
            unaff_r11 = (int *)0x0;
            UnityEngine.Transform::get_rotation(&uStack_6c,iVar8,0);
            if (unaff_r5 != (int *)0x0) {
              piStack_174 = piStack_60;
              uStack_170 = 0;
              UnityEngine.Transform::set_rotation(unaff_r5,uStack_6c,uStack_68,uStack_64);
              if (param_1[9] != 0) {
                unaff_r8 = (int *)UnityEngine.Component::get_transform(param_1[9],0);
                if (param_1[0x10] != 0) {
                  uVar7 = Player::get_AngleV(param_1[0x10],0);
                  if (param_1[9] != 0) {
                    iVar8 = UnityEngine.Component::get_transform(param_1[9],0);
                    unaff_r11 = (int *)0x0;
                    if (iVar8 != 0) {
                      UnityEngine.Transform::get_right(&uStack_78,iVar8,0);
                      piStack_174 = (int *)uStack_70;
                      uStack_170 = 0;
                      UnityEngine.Vector3::op_UnaryNegation(&uStack_84,0,uStack_78,uStack_74);
                      piStack_174 = piStack_80;
                      uStack_170 = uStack_7c;
                      uStack_16c = 0;
                      UnityEngine.Quaternion::AngleAxis(&uStack_94,0,uVar7,uStack_84);
                      if (param_1[9] != 0) {
                        unaff_r11 = (int *)0x0;
                        iVar8 = UnityEngine.Component::get_transform(param_1[9],0);
                        if (iVar8 != 0) {
                          UnityEngine.Transform::get_rotation(&uStack_a4,iVar8,0);
                          piStack_174 = piStack_8c;
                          uStack_170 = uStack_88;
                          uStack_16c = uStack_a4;
                          piStack_168 = piStack_a0;
                          piStack_164 = piStack_9c;
                          uStack_160 = uStack_98;
                          uStack_15c = 0;
                          UnityEngine.Quaternion::op_Multiply(&uStack_b4,0,uStack_94,uStack_90);
                          unaff_r5 = piStack_9c;
                          if (unaff_r8 != (int *)0x0) {
                            piStack_174 = piStack_a8;
                            uStack_170 = 0;
                            UnityEngine.Transform::set_rotation
                                      (unaff_r8,uStack_b4,uStack_b0,uStack_ac);
                            if ((param_1[9] != 0) &&
                               (iVar8 = UnityEngine.Component::get_transform(param_1[9],0),
                               iVar8 != 0)) {
                              UnityEngine.Transform::get_forward(&uStack_c0,iVar8,0);
                              uStack_30 = uStack_b8;
                              uStack_38 = uStack_c0;
                              UnityEngine.Vector3::get_normalized(&uStack_cc,&uStack_38,0);
                              unaff_r11 = (int *)0x0;
                              if (param_1[9] != 0) {
                                UnityEngine.Transform::get_position(&uStack_d8,param_1[9],0);
                                piStack_174 = (int *)uStack_c4;
                                uStack_170 = 0x42a00000;
                                uStack_16c = 0;
                                UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_cc,uStack_c8);
                                piStack_174 = piStack_d0;
                                uStack_170 = uStack_e4;
                                uStack_16c = uStack_e0;
                                piStack_168 = piStack_dc;
                                piStack_164 = (int *)0x0;
                                UnityEngine.Vector3::op_Addition(&iStack_f0,0,uStack_d8,uStack_d4);
                                piVar9 = (int *)UnityEngine.Resources::Load
                                                          (0,*(undefined4 *)PTR_DAT_0127d400,0);
                                if (piVar9 != (int *)0x0) {
                                  if (*piVar9 != *(int *)PTR_DAT_0127c750) {
                                    piVar9 = (int *)0x0;
                                  }
                                  unaff_r11 = piVar9;
                                }
                                unaff_r5 = piStack_e8;
                                if (param_1[9] != 0) {
                                  unaff_r8 = (int *)0x0;
                                  UnityEngine.Transform::get_position(&uStack_fc,param_1[9],0);
                                  if (param_1[9] != 0) {
                                    UnityEngine.Transform::get_position(&uStack_108,param_1[9],0);
                                    piStack_174 = piStack_e8;
                                    piStack_158 = piStack_e8;
                                    uStack_170 = uStack_108;
                                    uStack_16c = uStack_104;
                                    piStack_168 = (int *)uStack_100;
                                    piStack_164 = (int *)0x0;
                                    iStack_150 = iStack_f0;
                                    iStack_154 = iStack_ec;
                                    UnityEngine.Vector3::op_Subtraction
                                              (&uStack_114,0,iStack_f0,iStack_ec);
                                    piStack_174 = (int *)uStack_10c;
                                    uStack_170 = 0;
                                    UnityEngine.Quaternion::LookRotation
                                              (&uStack_124,0,uStack_114,uStack_110);
                                    piStack_174 = piStack_f4;
                                    uStack_170 = uStack_124;
                                    uStack_16c = uStack_120;
                                    piStack_168 = piStack_11c;
                                    piStack_164 = piStack_118;
                                    uStack_160 = 0;
                                    piVar9 = (int *)UnityEngine.Object::Instantiate
                                                              (0,unaff_r11,uStack_fc,uStack_f8);
                                    puVar1 = PTR_DAT_0127c750;
                                    unaff_r5 = piStack_11c;
                                    if (((piVar9 != (int *)0x0) &&
                                        (unaff_r11 = (int *)puVar1,
                                        *piVar9 == *(int *)PTR_DAT_0127c750)) &&
                                       (piVar9 != (int *)0x0)) {
                                      unaff_r5 = (int *)UnityEngine.GameObject::
                                                        GetComponent<SpriteRenderer>
                                                                  (piVar9,*(undefined4 *)
                                                                           PTR_DAT_0127d260);
                                      if ((param_1[9] != 0) &&
                                         (UnityEngine.Transform::get_position
                                                    (&uStack_130,param_1[9],0),
                                         unaff_r5 != (int *)0x0)) {
                                        unaff_r5[6] = iStack_128;
                                        puVar2 = PTR_DAT_0127d51c;
                                        *(undefined8 *)(unaff_r5 + 4) = uStack_130;
                                        unaff_r5[7] = iStack_150;
                                        unaff_r5[8] = iStack_154;
                                        unaff_r5[9] = (int)piStack_158;
                                        unaff_r8 = (int *)UnityEngine.Resources::Load
                                                                    (0,*(undefined4 *)puVar2,0);
                                        if (param_1[9] != 0) {
                                          UnityEngine.Transform::get_position
                                                    (&uStack_13c,param_1[9],0);
                                          UnityEngine.Quaternion::get_identity(&uStack_14c,0,0);
                                          piStack_174 = piStack_134;
                                          uStack_170 = uStack_14c;
                                          uStack_16c = uStack_148;
                                          piStack_168 = piStack_144;
                                          piStack_164 = piStack_140;
                                          uStack_160 = 0;
                                          uVar7 = UnityEngine.Object::Instantiate
                                                            (0,unaff_r8,uStack_13c,uStack_138);
                                          iVar8 = func_0x000a3bfc(uVar7,*(undefined4 *)puVar1);
                                          unaff_r5 = piStack_134;
                                          if ((iVar8 != 0) &&
                                             (iVar8 = UnityEngine.GameObject::get_transform(iVar8,0)
                                             , iVar8 != 0)) {
                                            piVar9 = (int *)UnityEngine.Transform::set_parent
                                                                      (iVar8,param_1[9],0);
                                            return piVar9;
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
  piVar10 = (int *)func_0x00e899f0();
  uStack_178 = 0xcdc37;
  piVar9 = (int *)0x141cb14;
  puStack_17c = auStack_50 + 0x48;
  if (cRam0141cb14 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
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
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar7;
    uVar7 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar7;
    uVar7 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cb14 = '\x01';
  }
  uStack_1e4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_1e0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_1dc = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c4 = CONCAT44(piStack_1dc,piStack_1e0);
  uStack_1bc = 0;
  piStack_1a8 = (int *)0x0;
  lStack_1d8 = (ulonglong)uStack_1e4 << 0x20;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_1fc = 0;
  uStack_200 = 0;
  uStack_208 = 0;
  uStack_20c = 0;
  piStack_1ac = (int *)0x0;
  iStack_1e8 = 0;
  uStack_1ec = 0;
  uStack_1f8 = 0;
  uStack_204 = 0;
  piVar11 = piVar10;
  piStack_1d0 = piStack_1e0;
  piStack_1cc = piStack_1dc;
  uStack_1c8 = uStack_1e4;
  uStack_1b8 = uStack_1e4;
  piStack_1b4 = piStack_1e0;
  piStack_1b0 = piStack_1dc;
  if ((piVar10[10] != 0) &&
     (iVar8 = UnityEngine.GameObject::get_animation(piVar10[10],0), iVar8 != 0)) {
    UnityEngine.Animation::Stop(iVar8,*(undefined4 *)PTR_DAT_0127d538,0);
    if (piVar10[10] != 0) {
      piVar9 = (int *)0x0;
      iVar8 = UnityEngine.GameObject::get_animation(piVar10[10],0);
      if (iVar8 != 0) {
        UnityEngine.Animation::Play(iVar8,*(undefined4 *)PTR_DAT_0127cdb0,0);
        unaff_r5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
        System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                  (unaff_r5,*(undefined4 *)PTR_DAT_0127d274);
        piVar10[0x47] = 0;
        piStack_410 = (int *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
          UserState::UseEnegy(iVar8,piVar10[0x29],0);
          piVar9 = (int *)AudioManager::GetInstance(0,0);
          if ((piVar10[0x10] != 0) && (iVar8 = Player::GetTransform(piVar10[0x10],0), iVar8 != 0)) {
            piStack_42c = unaff_r5;
            UnityEngine.Transform::get_position(&uStack_218,iVar8,0);
            unaff_r5 = (int *)0x0;
            if (piVar9 != (int *)0x0) {
              piStack_44c = piStack_210;
              piStack_448 = (int *)0x0;
              AudioManager::PlaySoundAt
                        (piVar9,*(undefined4 *)PTR_DAT_0127d518,uStack_218,uStack_214);
              param_1 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d51c,0);
              unaff_r8 = piStack_210;
              unaff_r11 = piVar10;
              if (piVar10[9] != 0) {
                UnityEngine.Transform::get_position(&uStack_224,piVar10[9],0);
                UnityEngine.Quaternion::get_identity(&piStack_234,0,0);
                piStack_44c = piStack_21c;
                piStack_448 = piStack_234;
                piStack_444 = piStack_230;
                piStack_440 = piStack_22c;
                piStack_43c = piStack_228;
                uStack_438 = 0;
                uVar7 = UnityEngine.Object::Instantiate(0,param_1,uStack_224,uStack_220);
                piStack_424 = (int *)PTR_DAT_0127c750;
                iVar8 = func_0x000a3bfc(uVar7,*(undefined4 *)PTR_DAT_0127c750);
                piVar9 = piStack_21c;
                unaff_r5 = piStack_228;
                piVar11 = piStack_22c;
                unaff_r8 = (int *)0x0;
                if ((iVar8 != 0) &&
                   (iVar8 = UnityEngine.GameObject::get_transform(iVar8,0), iVar8 != 0)) {
                  UnityEngine.Transform::set_parent(iVar8,piVar10[9],0);
                  unaff_r8 = (int *)UnityEngine.Camera::get_mainCamera(0,0);
                  if (unaff_r8 != (int *)0x0) {
                    piStack_420 = piVar10;
                    param_1 = (int *)UnityEngine.Component::get_transform(unaff_r8,0);
                    iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                    if (iVar8 != 0) {
                      piVar11 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                 (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
                      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                        uStack_1bc = 0;
                      }
                      else {
                        _memset(&uStack_1bc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                      }
                      if (piVar11 != (int *)0x0) {
                        ThirdPersonStandardCameraScript::get_ReticlePosition(apiStack_23c,piVar11,0)
                        ;
                        unaff_r5 = (int *)UnityEngine.Screen::get_height(0,0);
                        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_244,piVar11,0);
                        uVar26 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                        uStack_24c = 0;
                        uStack_250 = 0;
                        uVar26 = FloatVectorSub(uVar26,CONCAT44(extraout_s1,uStack_240),2,0x20);
                        piStack_248 = (int *)0x0;
                        piStack_44c = (int *)0x0;
                        UnityEngine.Vector3::_ctor
                                  (&uStack_250,apiStack_23c[0],(int)uVar26,0x42480000);
                        piStack_44c = piStack_248;
                        piStack_448 = (int *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  (&uStack_25c,unaff_r8,uStack_250,uStack_24c);
                        piVar9 = apiStack_23c[0];
                        unaff_r11 = (int *)0x0;
                        if (param_1 != (int *)0x0) {
                          piStack_414 = (int *)uStack_25c;
                          piStack_418 = piStack_258;
                          puStack_41c = puStack_254;
                          UnityEngine.Transform::get_position(&uStack_268,param_1,0);
                          piStack_44c = puStack_254;
                          piStack_448 = (int *)uStack_268;
                          piStack_444 = (int *)uStack_264;
                          piStack_440 = (int *)uStack_260;
                          piStack_43c = (int *)0x0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_274,0,uStack_25c,piStack_258);
                          uStack_1ec = uStack_26c;
                          uStack_1f4 = uStack_274;
                          uStack_1f0 = uStack_270;
                          UnityEngine.Vector3::get_normalized(&uStack_280,&uStack_1f4,0);
                          piStack_40c = param_1;
                          UnityEngine.Transform::get_position(&uStack_28c,param_1,0);
                          piStack_44c = (int *)uStack_278;
                          piStack_448 = (int *)0x3fe66666;
                          piStack_444 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_298,0,uStack_280,uStack_27c);
                          piStack_44c = (int *)uStack_284;
                          piStack_448 = (int *)uStack_298;
                          piStack_444 = (int *)uStack_294;
                          piStack_440 = (int *)uStack_290;
                          piStack_43c = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_2a4,0,uStack_28c,uStack_288);
                          piStack_44c = (int *)uStack_280;
                          piStack_448 = (int *)uStack_27c;
                          piStack_444 = (int *)uStack_278;
                          piStack_440 = (int *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_1bc,uStack_2a4,uStack_2a0,uStack_29c);
                          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                            iStack_1e8 = 0;
                          }
                          else {
                            _memset(&iStack_1e8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                          }
                          piVar9 = piStack_40c;
                          UnityEngine.Transform::get_position(&uStack_2b0,piStack_40c,0);
                          UnityEngine.Transform::get_position(&uStack_2bc,piVar9,0);
                          piStack_44c = puStack_41c;
                          piStack_448 = (int *)uStack_2bc;
                          piStack_444 = (int *)uStack_2b8;
                          piStack_440 = (int *)uStack_2b4;
                          piStack_43c = (int *)0x0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_2c8,0,piStack_414,piStack_418)
                          ;
                          uStack_1f8 = uStack_2c0;
                          uStack_200 = uStack_2c8;
                          uStack_1fc = uStack_2c4;
                          UnityEngine.Vector3::get_normalized(&uStack_2d4,&uStack_200,0);
                          piStack_44c = (int *)uStack_2cc;
                          piStack_448 = (int *)0x42a00000;
                          piStack_444 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_2e0,0,uStack_2d4,uStack_2d0);
                          piStack_44c = (int *)uStack_2a8;
                          piStack_448 = (int *)uStack_2e0;
                          piStack_444 = (int *)uStack_2dc;
                          piStack_440 = (int *)uStack_2d8;
                          piStack_43c = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_2ec,0,uStack_2b0,uStack_2ac);
                          piStack_44c = (int *)0x0;
                          UnityEngine.RaycastHit::set_point
                                    (&iStack_1e8,uStack_2ec,uStack_2e8,uStack_2e4);
                          unaff_r11 = piStack_1a8;
                          unaff_r8 = piStack_1ac;
                          piVar10 = piStack_1b0;
                          uVar22 = uStack_1b8;
                          uVar7 = uStack_1bc;
                          puVar1 = PTR_DAT_0127cc1c;
                          iVar8 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar8 + 0xad) & 1) == 0) {
                            piStack_40c = piStack_1b4;
                          }
                          else {
                            piStack_40c = piStack_1b4;
                            if (*(int *)(iVar8 + 0x60) == 0) {
                              func_0x00e97f1c(iVar8,0,uStack_1b8);
                              iVar8 = *(int *)puVar1;
                            }
                          }
                          piStack_414 = (int *)puVar1;
                          iVar8 = *(int *)(iVar8 + 0x50);
                          piStack_440 = (int *)0x447a0000;
                          piVar9 = (int *)0x1;
                          unaff_r5 = (int *)(1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar8 + 0xc) & 0x1f));
                          piVar11 = (int *)((uint)unaff_r5 | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f));
                          piStack_444 = unaff_r11;
                          piStack_448 = unaff_r8;
                          piStack_44c = piVar10;
                          piStack_43c = (int *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                                1 << (*(uint *)(iVar8 + 8) & 0x1f) | (uint)piVar11 |
                                               1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                          uStack_438 = 0;
                          param_1 = (int *)UnityEngine.Physics::RaycastAll
                                                     (0,uVar7,uVar22,piStack_40c);
                          piVar10 = piStack_420;
                          if (param_1 != (int *)0x0) {
                            if (param_1[3] < 1) {
                              UnityEngine.RaycastHit::get_point(&iStack_304,&iStack_1e8,0);
                              piVar10[0x13] = iStack_2fc;
                              piVar10[0x11] = iStack_304;
                              piVar10[0x12] = iStack_300;
                            }
                            else {
                              piVar9 = param_1 + 4;
                              unaff_r5 = (int *)0x2c;
                              UnityEngine.RaycastHit::get_point
                                        (&uStack_2f8,piVar9 + param_1[3] * 0xb + -0xb,0);
                              piVar10[0x13] = iStack_2f0;
                              *(undefined8 *)(piVar10 + 0x11) = uStack_2f8;
                              iVar8 = param_1[3];
                              if (iVar8 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                iVar8 = param_1[3];
                              }
                              iStack_1e8 = piVar9[iVar8 * 0xb + -0xb];
                              uStack_1e4 = piVar9[iVar8 * 0xb + -10];
                              piStack_1e0 = (int *)piVar9[iVar8 * 0xb + -9];
                              piStack_1dc = (int *)piVar9[iVar8 * 0xb + -8];
                              uStack_1c4 = *(undefined8 *)(piVar9 + iVar8 * 0xb + -2);
                              lStack_1d8 = *(longlong *)(piVar9 + iVar8 * 0xb + -7);
                              uStack_1c8 = (uint)((ulonglong)
                                                  *(undefined8 *)(piVar9 + iVar8 * 0xb + -4) >> 0x20
                                                 );
                              piStack_1d0 = (int *)*(undefined8 *)(piVar9 + iVar8 * 0xb + -5);
                              piStack_1cc = (int *)((ulonglong)
                                                    *(undefined8 *)(piVar9 + iVar8 * 0xb + -5) >>
                                                   0x20);
                            }
                            piVar11 = piVar10;
                            if (piVar10[9] != 0) {
                              unaff_r11 = (int *)piVar10[0x11];
                              unaff_r8 = (int *)0x0;
                              unaff_r5 = (int *)piVar10[0x12];
                              piVar9 = (int *)piVar10[0x13];
                              UnityEngine.Transform::get_position(&piStack_310,piVar10[9],0);
                              piStack_448 = piStack_310;
                              piStack_444 = piStack_30c;
                              piStack_440 = piStack_308;
                              piStack_43c = (int *)0x0;
                              piStack_44c = piVar9;
                              UnityEngine.Vector3::op_Subtraction(&uStack_31c,0,unaff_r11,unaff_r5);
                              uStack_204 = uStack_314;
                              uStack_20c = uStack_31c;
                              uStack_208 = uStack_318;
                              UnityEngine.Vector3::get_normalized(auStack_328,&uStack_20c,0);
                              if (piVar10[9] != 0) {
                                piStack_44c = (int *)piVar10[0x13];
                                piStack_448 = (int *)0x0;
                                UnityEngine.Transform::InverseTransformPoint
                                          (auStack_334,piVar10[9],piVar10[0x11],piVar10[0x12]);
                                UnityEngine.RaycastHit::get_point(&piStack_340,&iStack_1e8,0);
                                piVar9 = piStack_414;
                                piVar11 = param_1 + 4;
                                piStack_40c = piStack_340;
                                piStack_418 = piStack_33c;
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000ce668
                                                   );
                                puStack_41c = puStack_338;
                                unaff_r11 = piVar11;
                                while( true ) {
                                  if (param_1[3] <= (int)unaff_r8) break;
                                  if ((int *)param_1[3] <= unaff_r8) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar8 = UnityEngine.RaycastHit::get_collider(unaff_r11,0);
                                  if ((iVar8 == 0) ||
                                     (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0),
                                     iVar8 == 0)) goto LAB_000cedd6;
                                  unaff_r5 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
                                  iVar8 = *piVar9;
                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar8 = *piVar9;
                                  }
                                  if (unaff_r5 == *(int **)(*(int *)(iVar8 + 0x50) + 4)) {
LAB_000ce4ca:
                                    if ((int *)param_1[3] <= unaff_r8) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    fVar12 = (float)UnityEngine.RaycastHit::get_distance
                                                              (unaff_r11,0);
                                    if (fVar12 < (float)unaff_d8) {
                                      if ((int *)param_1[3] <= unaff_r8) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar7 = UnityEngine.RaycastHit::get_distance(unaff_r11,0);
                                      unaff_d8 = CONCAT44(uVar7,uVar7);
                                      if ((int *)param_1[3] <= unaff_r8) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      UnityEngine.RaycastHit::get_point(&piStack_34c,unaff_r11,0);
                                      piStack_40c = piStack_34c;
                                      piStack_418 = piStack_348;
                                      puStack_41c = puStack_344;
                                    }
                                  }
                                  else {
                                    if ((int *)param_1[3] <= unaff_r8) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar8 = UnityEngine.RaycastHit::get_collider(unaff_r11,0);
                                    if ((iVar8 == 0) ||
                                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0),
                                       iVar8 == 0)) goto LAB_000cedd6;
                                    unaff_r5 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
                                    iVar8 = *piVar9;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar8 = *piVar9;
                                    }
                                    if (unaff_r5 == *(int **)(*(int *)(iVar8 + 0x50) + 0x10))
                                    goto LAB_000ce4ca;
                                  }
                                  unaff_r11 = unaff_r11 + 0xb;
                                  unaff_r8 = (int *)((int)unaff_r8 + 1);
                                }
                                piVar9 = (int *)UnityEngine.Resources::Load
                                                          (0,*(undefined4 *)PTR_DAT_0127d400,0);
                                piVar10 = piStack_420;
                                unaff_r8 = (int *)0x0;
                                if ((piVar9 != (int *)0x0) && (*piVar9 == *piStack_424)) {
                                  unaff_r8 = piVar9;
                                }
                                piVar9 = piVar10;
                                if (piStack_420[9] != 0) {
                                  unaff_r11 = (int *)0x0;
                                  piStack_430 = piVar11;
                                  UnityEngine.Transform::get_position(&uStack_358,piStack_420[9],0);
                                  piVar11 = piVar10;
                                  if (piVar10[9] != 0) {
                                    UnityEngine.Transform::get_position(&uStack_364,piVar10[9],0);
                                    piStack_44c = puStack_41c;
                                    piStack_448 = (int *)uStack_364;
                                    piStack_444 = (int *)uStack_360;
                                    piStack_440 = (int *)uStack_35c;
                                    piStack_43c = (int *)0x0;
                                    UnityEngine.Vector3::op_Subtraction
                                              (&uStack_370,0,piStack_40c,piStack_418);
                                    piStack_44c = (int *)uStack_368;
                                    piStack_448 = (int *)0x0;
                                    UnityEngine.Quaternion::LookRotation
                                              (&piStack_380,0,uStack_370,uStack_36c);
                                    piStack_44c = piStack_350;
                                    piStack_448 = piStack_380;
                                    piStack_444 = piStack_37c;
                                    piStack_440 = piStack_378;
                                    piStack_43c = piStack_374;
                                    uStack_438 = 0;
                                    piVar13 = (int *)UnityEngine.Object::Instantiate
                                                               (0,unaff_r8,uStack_358,uStack_354);
                                    piVar9 = piStack_374;
                                    unaff_r5 = piStack_378;
                                    if (((piVar13 != (int *)0x0) && (*piVar13 == *piStack_424)) &&
                                       (piVar13 != (int *)0x0)) {
                                      unaff_r5 = (int *)UnityEngine.GameObject::
                                                        GetComponent<SpriteRenderer>
                                                                  (piVar13,*(undefined4 *)
                                                                            PTR_DAT_0127d260);
                                      unaff_r11 = piVar10;
                                      if ((piVar10[9] != 0) &&
                                         (UnityEngine.Transform::get_position
                                                    (&iStack_38c,piVar10[9],0),
                                         unaff_r5 != (int *)0x0)) {
                                        unaff_r8 = (int *)0x0;
                                        unaff_r5[6] = iStack_384;
                                        unaff_r5[4] = iStack_38c;
                                        unaff_r5[5] = iStack_388;
                                        unaff_r5[7] = (int)piStack_40c;
                                        unaff_r5[8] = (int)piStack_418;
                                        unaff_r5[9] = (int)puStack_41c;
                                        puStack_41c = (undefined4 *)PTR_DAT_0127d530;
                                        piStack_418 = (int *)PTR_DAT_0127cac4;
                                        puStack_428 = (undefined4 *)PTR_DAT_0127cf98;
                                        unaff_r5 = piStack_430;
                                        do {
                                          if (param_1[3] <= (int)unaff_r8) {
LAB_000cedae:
                                            *(undefined1 *)(piVar10 + 2) = 0;
                                            iVar8 = UnityEngine.Time::get_time(0,0);
                                            piVar10[3] = iVar8;
                                            piVar9 = (int *)Weapon::SetLastAttackTimeShared
                                                                      (piVar10,0);
                                            return piVar9;
                                          }
                                          UnityEngine.Vector3::get_zero(auStack_398,0,0);
                                          if ((int *)param_1[3] <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          fVar12 = (float)UnityEngine.RaycastHit::get_distance
                                                                    (unaff_r5,0);
                                          if (fVar12 <= (float)unaff_d8) {
                                            if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_410 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar8 = GameApp::GetInstance(0,0);
                                            unaff_r11 = piVar10;
                                            if ((iVar8 == 0) ||
                                               (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0))
                                            break;
                                            iVar8 = GameMode::IsVSMode(iVar8,0);
                                            if (iVar8 == 1) {
                                              if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_410 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar8 = GameApp::GetInstance(0,0);
                                              if ((iVar8 == 0) ||
                                                 (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)
                                                 ) break;
                                              iVar8 = GameMode::IsTeamMode(iVar8,0);
                                              if (iVar8 == 1) {
                                                if ((int *)param_1[3] <= unaff_r8) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                iVar8 = UnityEngine.RaycastHit::get_collider
                                                                  (unaff_r5,0);
                                                if ((iVar8 == 0) ||
                                                   (iVar8 = UnityEngine.Component::get_gameObject
                                                                      (iVar8,0), iVar8 == 0)) break;
                                                piVar9 = (int *)UnityEngine.GameObject::get_layer
                                                                          (iVar8,0);
                                                iVar8 = *piStack_414;
                                                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar8 = *piStack_414;
                                                }
                                                if (piVar9 == *(int **)(*(int *)(iVar8 + 0x50) +
                                                                       0x24)) {
                                                  if ((int *)param_1[3] <= unaff_r8) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  iVar8 = UnityEngine.RaycastHit::get_collider
                                                                    (unaff_r5,0);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = UnityEngine.Component::get_gameObject
                                                                        (iVar8,0), iVar8 == 0))
                                                  break;
                                                  uVar7 = UnityEngine.Object::get_name(iVar8,0);
                                                  uVar7 = System.Int32::Parse(0,uVar7,0);
                                                  if (piVar10[0xf] == 0) break;
                                                  iVar8 = GameWorld::GetRemotePlayerByUserID
                                                                    (piVar10[0xf],uVar7,0);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = Player::IsSameTeam(iVar8,piVar10[0x10]
                                                                                 ,0), iVar8 != 0))
                                                  goto LAB_000ce66c;
                                                }
                                              }
                                            }
                                            if ((int *)param_1[3] <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar8 = UnityEngine.RaycastHit::get_collider(unaff_r5,0)
                                            ;
                                            piVar9 = piStack_414;
                                            if ((iVar8 == 0) ||
                                               (iVar8 = UnityEngine.Component::get_gameObject
                                                                  (iVar8,0), piVar11 = piVar10,
                                               iVar8 == 0)) break;
                                            unaff_r11 = (int *)UnityEngine.GameObject::get_layer
                                                                         (iVar8,0);
                                            iVar8 = *piVar9;
                                            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar8 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar8 = *piVar9;
                                            }
                                            if (piVar10[9] == 0) break;
                                            piVar9 = *(int **)(*(int *)(iVar8 + 0x50) + 0xc);
                                            piStack_40c = (int *)UnityEngine.Component::
                                                                 get_transform(piVar10[9],0);
                                            if (unaff_r11 == piVar9) {
                                              if ((int *)param_1[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iVar8 = UnityEngine.RaycastHit::get_collider
                                                                (unaff_r5,0);
                                              unaff_r11 = piVar10;
                                              if (((iVar8 == 0) ||
                                                  (iVar8 = UnityEngine.Component::get_transform
                                                                     (iVar8,0), iVar8 == 0)) ||
                                                 (UnityEngine.Transform::get_position
                                                            (&uStack_3a4,iVar8,0),
                                                 piVar11 = piStack_40c, piStack_40c == (int *)0x0))
                                              break;
                                              piStack_44c = piStack_39c;
                                              piStack_448 = (int *)0x0;
                                              UnityEngine.Transform::InverseTransformPoint
                                                        (auStack_3b0,piStack_40c,uStack_3a4,
                                                         uStack_3a0);
                                              fVar12 = fStack_3a8;
                                            }
                                            else {
                                              if ((int *)param_1[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              UnityEngine.RaycastHit::get_point
                                                        (&uStack_3bc,unaff_r5,0);
                                              piVar11 = piStack_40c;
                                              unaff_r11 = piVar10;
                                              if (piStack_40c == (int *)0x0) break;
                                              piStack_44c = piStack_3b4;
                                              piStack_448 = (int *)0x0;
                                              UnityEngine.Transform::InverseTransformPoint
                                                        (auStack_3c8,piStack_40c,uStack_3bc,
                                                         uStack_3b8);
                                              fVar12 = fStack_3c0;
                                            }
                                            if (0.0 < fVar12) {
                                              if ((int *)param_1[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iStack_1e8 = *unaff_r5;
                                              uStack_1e4 = unaff_r5[1];
                                              piStack_1e0 = (int *)unaff_r5[2];
                                              piStack_1dc = (int *)unaff_r5[3];
                                              lStack_1d8 = *(longlong *)(unaff_r5 + 4);
                                              uStack_1c4 = *(undefined8 *)(unaff_r5 + 9);
                                              uStack_1c8 = (uint)((ulonglong)
                                                                  *(undefined8 *)(unaff_r5 + 7) >>
                                                                 0x20);
                                              piStack_1d0 = (int *)*(undefined8 *)(unaff_r5 + 6);
                                              piStack_1cc = (int *)((ulonglong)
                                                                    *(undefined8 *)(unaff_r5 + 6) >>
                                                                   0x20);
                                              uVar7 = UnityEngine.RaycastHit::get_collider
                                                                (&iStack_1e8,0);
                                              iVar8 = UnityEngine.Object::op_Inequality(0,uVar7,0,0)
                                              ;
                                              if (iVar8 == 1) {
                                                piStack_40c = unaff_r8;
                                                piVar10 = (int *)UnityEngine.Resources::Load
                                                                           (0,*puStack_41c,0);
                                                piVar9 = (int *)0x0;
                                                if (piVar10 != (int *)0x0) {
                                                  if (*piVar10 != *piStack_424) {
                                                    piVar10 = (int *)0x0;
                                                  }
                                                  piVar9 = piVar10;
                                                }
                                                UnityEngine.RaycastHit::get_point
                                                          (&uStack_3d4,&iStack_1e8,0);
                                                UnityEngine.Quaternion::get_identity
                                                          (&piStack_3e4,0,0);
                                                piStack_44c = piStack_3cc;
                                                piStack_448 = piStack_3e4;
                                                piStack_444 = piStack_3e0;
                                                piStack_440 = piStack_3dc;
                                                piStack_43c = piStack_3d8;
                                                uStack_438 = 0;
                                                UnityEngine.Object::Instantiate
                                                          (0,piVar9,uStack_3d4,uStack_3d0);
                                                piVar9 = (int *)UnityEngine.RaycastHit::get_collider
                                                                          (&iStack_1e8,0);
                                                if (((*(byte *)(*piStack_418 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*piStack_418 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                piVar11 = (int *)Enemy::GetEnemyByCollider
                                                                           (0,piVar9,0);
                                                piVar10 = piStack_420;
                                                unaff_r8 = unaff_r5;
                                                unaff_r11 = piVar10;
                                                if ((piVar11 == (int *)0x0) ||
                                                   (iVar8 = UnityEngine.Object::get_name(piVar11,0),
                                                   unaff_r8 = piStack_40c, iVar8 == 0)) break;
                                                iVar8 = System.String::StartsWith
                                                                  (iVar8,*puStack_428,0);
                                                if (iVar8 == 1) {
                                                  if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_410 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  if (iVar8 == 0) break;
                                                  iVar8 = GameApp::GetGameWorld(iVar8,0);
                                                  uVar7 = UnityEngine.Object::get_name(piVar11,0);
                                                  piVar9 = (int *)0x0;
                                                  if ((iVar8 == 0) ||
                                                     (piVar9 = (int *)GameWorld::GetEnemyByID
                                                                                (iVar8,uVar7,0),
                                                     piVar11 = unaff_r5, piVar9 == (int *)0x0))
                                                  break;
                                                  iVar8 = Enemy::GetState(piVar9,0);
                                                  iVar14 = *piStack_418;
                                                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar14 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar14 = *piStack_418;
                                                  }
                                                  if (iVar8 != *(int *)(*(int *)(iVar14 + 0x50) +
                                                                       0x14)) {
                                                    if (piStack_42c == (int *)0x0) break;
                                                    func_0x00e97d5c(&uStack_1a4,8);
                                                    iVar8 = (*(code *)*puStack_1a0)
                                                                      (uStack_1a4,piVar9);
                                                    if (iVar8 == 0) {
                                                                                                            
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(piStack_42c,piVar9,
                                                        *(undefined4 *)PTR_DAT_0127d268);
                                                  iVar8 = func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(iVar8,0);
                                                  UnityEngine.Ray::get_direction
                                                            (&uStack_3f0,&uStack_1bc,0);
                                                  piStack_44c = piStack_3e8;
                                                  piStack_448 = (int *)0x40000000;
                                                  piStack_444 = (int *)0x0;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&uStack_3fc,0,uStack_3f0,uStack_3ec);
                                                  unaff_r5 = (int *)0x0;
                                                  piVar11 = piVar10;
                                                  unaff_r8 = (int *)0x0;
                                                  if (iVar8 == 0) break;
                                                  *(undefined4 *)(iVar8 + 0x10) = uStack_3f4;
                                                  *(undefined8 *)(iVar8 + 8) = uStack_3fc;
                                                  uVar26 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                              piVar10[0x20]),0,0,3,
                                                                     0x20);
                                                  *(int *)(iVar8 + 0x14) = (int)uVar26;
                                                  iVar14 = UnityEngine.Random::Range
                                                                     ((int)uVar26,0,0,100,0);
                                                  func_0x00e97d5c(&uStack_1a4,6,piVar10);
                                                  uVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
                                                  *(undefined4 *)(iVar8 + 0x18) = uVar7;
                                                  UnityEngine.RaycastHit::get_point
                                                            (&uStack_408,&iStack_1e8,0);
                                                  *(undefined4 *)(iVar8 + 0x24) = uStack_400;
                                                  *(undefined8 *)(iVar8 + 0x1c) = uStack_408;
                                                  *(bool *)(iVar8 + 0x28) = iVar14 < 0x28;
                                                  *(undefined1 *)(iVar8 + 0x29) = 1;
                                                  Enemy::HitEnemy(piVar9,iVar8,0);
                                                  ReflectionAttackEnemy(piVar10,piVar9);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                }
                                                else {
                                                  piVar9 = (int *)UnityEngine.GameObject::get_layer
                                                                            (piVar11,0);
                                                  iVar8 = *piStack_414;
                                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar8 = *piStack_414;
                                                  }
                                                  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                                                  if (piVar9 == *(int **)(*(int *)(iVar8 + 0x50) +
                                                                         0x24)) {
                                                    if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_410 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar8 = GameApp::GetInstance(0,0);
                                                    if ((iVar8 == 0) ||
                                                       (iVar8 = GameApp::GetGameMode(iVar8,0),
                                                       iVar8 == 0)) break;
                                                    iVar8 = GameMode::IsVSMode(iVar8,0);
                                                    if (iVar8 == 1) {
                                                      iVar8 = piVar10[0x20];
                                                      uVar15 = UnityEngine.Object::get_name
                                                                         (piVar11,0);
                                                      unaff_r8 = (int *)System.Int32::Parse(0,uVar15
                                                  ,0);
                                                  func_0x00e97d5c(&uStack_1a4,6,piVar10);
                                                  unaff_r5 = (int *)(*(code *)*puStack_1a0)
                                                                              (uStack_1a4);
                                                  unaff_d8 = FPToFixed(CONCAT44(uVar7,iVar8),0,0,3,
                                                                       0x20);
                                                  piVar9 = (int *)func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127cc34)
                                                  ;
                                                  param_1 = (int *)((uint)unaff_r5 & 0xff);
                                                  piStack_448 = (int *)0x0;
                                                  piStack_44c = param_1;
                                                  PlayerHitPlayerRequest::_ctor
                                                            (piVar9,(int)unaff_d8,unaff_r8,1);
                                                  if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_410 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = GameApp::GetNetworkManager(iVar8,0),
                                                     iVar8 == 0)) break;
                                                  NetworkManager::SendRequest(iVar8,piVar9,0);
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  if (iVar8 == 0) break;
                                                  iVar8 = GameApp::GetGameWorld(iVar8,0);
                                                  uVar7 = UnityEngine.Object::get_name(piVar11,0);
                                                  uVar7 = System.Int32::Parse(0,uVar7,0);
                                                  piVar9 = (int *)0x0;
                                                  if (iVar8 == 0) break;
                                                  uVar7 = GameWorld::GetPlayerByUserID
                                                                    (iVar8,uVar7,0);
                                                  ReflectionAttack(piVar10,uVar7);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    piVar9 = (int *)UnityEngine.GameObject::
                                                                    get_layer(piVar11,0);
                                                    iVar8 = *piStack_414;
                                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar8 = *piStack_414;
                                                    }
                                                    if (piVar9 == *(int **)(*(int *)(iVar8 + 0x50) +
                                                                           0x40)) {
                                                      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0
                                                          ) && (*(int *)(*piStack_410 + 0x60) == 0))
                                                      {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar8 = GameApp::GetInstance(0,0);
                                                      if ((iVar8 == 0) ||
                                                         (iVar8 = GameApp::GetGameMode(iVar8,0),
                                                         iVar8 == 0)) break;
                                                      iVar8 = GameMode::get_ModePlay(iVar8,0);
                                                      if (iVar8 == 9) {
                                                        uVar15 = UnityEngine.Object::get_name
                                                                           (piVar11,0);
                                                        unaff_r5 = (int *)CMIGift::GetIdByName
                                                                                    (0,uVar15,0);
                                                        iVar8 = piVar10[0x20];
                                                        func_0x00e97d5c(&uStack_1a4,6,piVar10);
                                                        piVar11 = (int *)(*(code *)*puStack_1a0)
                                                                                   (uStack_1a4);
                                                        unaff_d8 = FPToFixed(CONCAT44(uVar7,iVar8),0
                                                                             ,0,3,0x20);
                                                        piVar9 = (int *)func_0x00e919f4(*(undefined4
                                                                                          *)
                                                  PTR_DAT_0127d374);
                                                  param_1 = (int *)((uint)piVar11 & 0xff);
                                                  piStack_448 = (int *)0x0;
                                                  piStack_44c = param_1;
                                                  PlayerHitItemRequest::_ctor
                                                            (piVar9,(int)unaff_d8,unaff_r5,0);
                                                  if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_410 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  unaff_r8 = piVar10;
                                                  unaff_r11 = (int *)0x0;
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = GameApp::GetNetworkManager(iVar8,0),
                                                     unaff_r11 = piVar10, iVar8 == 0)) break;
                                                  NetworkManager::SendRequest(iVar8,piVar9,0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
LAB_000ce66c:
                                          unaff_r5 = unaff_r5 + 0xb;
                                          unaff_r8 = (int *)((int)unaff_r8 + 1);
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
        }
      }
    }
  }
LAB_000cedd6:
  uVar26 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar26 >> 0x20);
  uStack_450 = 0xceddb;
  piStack_46c = unaff_r8;
  piStack_468 = param_1;
  piStack_464 = unaff_r11;
  piStack_460 = piVar9;
  piStack_45c = unaff_r5;
  piStack_458 = piVar11;
  ppuStack_454 = &puStack_17c;
  if (cRam0141cb18 == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb18 = '\x01';
  }
  uStack_480 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_47c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_478 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_484 = 0;
  uStack_470 = 0;
  uStack_490 = 0;
  uStack_474 = 0;
  uStack_488 = 0;
  piVar9 = (int *)GetNearestAimEnemy(0,iVar8);
  if (piVar9 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_484 = 0;
  }
  else {
    _memset(&uStack_484,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  piVar10 = (int *)0x0;
  iStack_5ac = (int)uVar26;
  piStack_5a4 = piVar9;
  Enemy::GetPosition(&uStack_49c,piVar9,0);
  if (iVar8 != 0) {
    Enemy::GetPosition(&uStack_4a8,iVar8,0);
    piStack_5c4 = (int *)uStack_494;
    uStack_5c0 = uStack_4a8;
    piStack_5bc = (int *)uStack_4a4;
    uStack_5b8 = uStack_4a0;
    piStack_5b4 = (int *)0x0;
    iStack_5a8 = iVar8;
    UnityEngine.Vector3::op_Subtraction(&uStack_4b4,0,uStack_49c,uStack_498);
    uStack_488 = uStack_4ac;
    uStack_490 = uStack_4b4;
    UnityEngine.Vector3::get_normalized(&uStack_4c0,&uStack_490,0);
    Enemy::GetPosition(&uStack_4cc,iVar8,0);
    piStack_5c4 = piStack_4b8;
    uStack_5c0 = 0x3fe66666;
    piStack_5bc = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_4d8,0,uStack_4c0,uStack_4bc);
    piStack_5c4 = (int *)uStack_4c4;
    uStack_5c0 = uStack_4d8;
    piStack_5bc = (int *)uStack_4d4;
    uStack_5b8 = uStack_4d0;
    piStack_5b4 = (int *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_4e4,0,uStack_4cc,uStack_4c8);
    piStack_5c4 = (int *)uStack_4c0;
    uStack_5c0 = uStack_4bc;
    piStack_5bc = piStack_4b8;
    uStack_5b8 = 0;
    UnityEngine.Ray::_ctor(&uStack_484,uStack_4e4,uStack_4e0,uStack_4dc);
    piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    piVar9 = piStack_5a4;
    if (piVar11 != (int *)0x0) {
      if (*piVar11 != *(int *)PTR_DAT_0127c750) {
        piVar11 = (int *)0x0;
      }
      piVar10 = piVar11;
    }
    unaff_r11 = (int *)0x0;
    Enemy::GetPosition(&uStack_4f0,piStack_5a4,0);
    Enemy::GetPosition(&uStack_4fc,piVar9,0);
    piStack_5c4 = (int *)uStack_4f4;
    uStack_5c0 = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_50c,0,uStack_4fc,uStack_4f8);
    piStack_5c4 = (int *)uStack_4e8;
    uStack_5c0 = uStack_50c;
    piStack_5bc = (int *)uStack_508;
    uStack_5b8 = uStack_504;
    piStack_5b4 = piStack_500;
    uStack_5b0 = 0;
    piVar11 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_4f0,uStack_4ec);
    puVar1 = PTR_DAT_0127c750;
    piVar9 = piStack_500;
    param_1 = piStack_4b8;
    uVar26 = CONCAT44(uStack_4e8,uStack_504);
    if (((piVar11 != (int *)0x0) &&
        (param_1 = (int *)puVar1, uVar26 = CONCAT44(uStack_4e8,uStack_504),
        *piVar11 == *(int *)PTR_DAT_0127c750)) &&
       (uVar26 = CONCAT44(uStack_4e8,uStack_504), piVar11 != (int *)0x0)) {
      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar11,*(undefined4 *)PTR_DAT_0127d260);
      unaff_r11 = (int *)0x0;
      Enemy::GetPosition(&uStack_518,iStack_5a8,0);
      UnityEngine.Vector3::get_up(&uStack_524,0,0);
      piVar10 = (int *)0x3f800000;
      piStack_5c4 = (int *)uStack_51c;
      uStack_5c0 = 0x3f800000;
      piStack_5bc = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_530,0,uStack_524,uStack_520);
      piStack_5c4 = (int *)uStack_510;
      uStack_5c0 = uStack_530;
      piStack_5bc = (int *)uStack_52c;
      uStack_5b8 = uStack_528;
      piStack_5b4 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_53c,0,uStack_518,uStack_514);
      piVar9 = (int *)0x0;
      uVar26 = CONCAT44(uStack_528,uStack_52c);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x18) = uStack_534;
        *(undefined8 *)(iVar8 + 0x10) = uStack_53c;
        Enemy::GetPosition(&uStack_548,piStack_5a4,0);
        UnityEngine.Vector3::get_up(&uStack_554,0,0);
        piStack_5c4 = (int *)uStack_54c;
        uStack_5c0 = 0x3f800000;
        piStack_5bc = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_560,0,uStack_554,uStack_550);
        piStack_5c4 = (int *)uStack_540;
        uStack_5c0 = uStack_560;
        piStack_5bc = (int *)uStack_55c;
        uStack_5b8 = uStack_558;
        piStack_5b4 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_56c,0,uStack_548,uStack_544);
        *(undefined4 *)(iVar8 + 0x24) = uStack_564;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)(iVar8 + 0x1c) = uStack_56c;
        piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
        param_1 = piStack_5a4;
        if (piVar9 != (int *)0x0) {
          if (*piVar9 != *(int *)puVar1) {
            piVar9 = (int *)0x0;
          }
          unaff_r11 = piVar9;
        }
        piVar10 = (int *)0x0;
        Enemy::GetPosition(&uStack_578,piStack_5a4,0);
        UnityEngine.Quaternion::get_identity(&uStack_588,0,0);
        piStack_5c4 = (int *)uStack_570;
        uStack_5c0 = uStack_588;
        piStack_5bc = (int *)uStack_584;
        uStack_5b8 = uStack_580;
        piStack_5b4 = piStack_57c;
        uStack_5b0 = 0;
        UnityEngine.Object::Instantiate(0,unaff_r11,uStack_578,uStack_574);
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar8,0);
        UnityEngine.Ray::get_direction(&uStack_594,&uStack_484,0);
        piStack_5c4 = (int *)uStack_58c;
        uStack_5c0 = 0x40000000;
        piStack_5bc = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_5a0,0,uStack_594,uStack_590);
        piVar9 = (int *)0x0;
        uVar26 = CONCAT44(uStack_580,uStack_570);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x10) = uStack_598;
          *(undefined8 *)(iVar8 + 8) = uStack_5a0;
          uVar26 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iStack_5ac + 0x80)),0,0,3,0x20)
          ;
          *(int *)(iVar8 + 0x14) = (int)uVar26 / 2;
          iVar14 = UnityEngine.Random::Range(0,0,100,0);
          *(undefined4 *)(iVar8 + 0x18) = 0x29;
          *(undefined1 *)(iVar8 + 0x29) = 1;
          *(bool *)(iVar8 + 0x28) = iVar14 < 0x28;
          Enemy::HitEnemy(param_1,iVar8,0);
          iVar8 = iStack_5a8;
          piVar9 = (int *)PTR_DAT_0127cb14;
          uVar27 = CONCAT44(iStack_5a8,uStack_570);
          uVar26 = CONCAT44(iStack_5a8,uStack_570);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar14 = GameApp::GetInstance(0,0);
          if ((iVar14 != 0) &&
             (iVar14 = GameApp::GetGameMode(iVar14,0), uVar26 = uVar27, iVar14 != 0)) {
            piVar10 = (int *)GameMode::IsMultiPlayer(iVar14,0);
            if (piVar10 != (int *)0x1) {
              return piVar10;
            }
            uVar7 = Enemy::get_EnemyID(iVar8,0);
            uVar15 = Enemy::get_EnemyID(param_1,0);
            piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(piVar10,uVar7,uVar15,0);
            if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            uVar26 = CONCAT44(uVar7,uVar15);
            if ((iVar8 != 0) &&
               (iVar8 = GameApp::GetNetworkManager(iVar8,0), uVar26 = CONCAT44(uVar7,uVar15),
               iVar8 != 0)) {
              piVar9 = (int *)NetworkManager::SendRequest(iVar8,piVar10,0);
              return piVar9;
            }
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar27 >> 0x20);
  uStack_5c8 = 0xcf2c9;
  uStack_5ec = unaff_d8;
  piStack_5e4 = piVar10;
  piStack_5e0 = param_1;
  piStack_5dc = unaff_r11;
  piStack_5d8 = piVar9;
  pppuStack_5cc = &ppuStack_454;
  if (cRam0141cb20 == '\0') {
    uStack_5d4 = (int)((ulonglong)uVar26 >> 0x20);
    uStack_5d0 = (int)uVar26;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    uVar26 = CONCAT44(uStack_5d4,uStack_5d0);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb20 = '\x01';
  }
  uStack_5d4 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_5d0 = (undefined4)uVar26;
  uStack_600 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_604 = 0;
  uStack_5f0 = 0;
  uStack_610 = 0;
  uStack_61c = 0;
  uStack_5f4 = 0;
  uStack_608 = 0;
  uStack_614 = 0;
  iVar14 = GetNearestAimPlayer((int)uVar27,iVar8);
  if (iVar14 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_604 = 0;
  }
  else {
    _memset(&uStack_604,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar16 = Player::GetTransform(iVar14,0);
  if ((iVar16 != 0) && (UnityEngine.Transform::get_position(&uStack_628,iVar16,0), iVar8 != 0)) {
    iStack_774 = (int)uVar27;
    iStack_770 = iVar14;
    iVar14 = Player::GetTransform(iVar8,0);
    piVar10 = (int *)0x0;
    if (iVar14 != 0) {
      UnityEngine.Transform::get_position(&uStack_634,iVar14,0);
      uStack_798 = uStack_620;
      uStack_794 = uStack_634;
      uStack_790 = uStack_630;
      uStack_78c = uStack_62c;
      iStack_788 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_640,0,uStack_628,uStack_624);
      uStack_608 = uStack_638;
      uStack_610 = uStack_640;
      UnityEngine.Vector3::get_normalized(&uStack_64c,&uStack_610,0);
      iStack_76c = iVar8;
      iVar8 = Player::GetTransform(iVar8,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_position(&uStack_658,iVar8,0);
        uStack_798 = uStack_644;
        uStack_794 = 0x3fe66666;
        uStack_790 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_664,0,uStack_64c,uStack_648);
        uStack_798 = uStack_650;
        uStack_794 = uStack_664;
        uStack_790 = uStack_660;
        uStack_78c = uStack_65c;
        iStack_788 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_670,0,uStack_658,uStack_654);
        uStack_798 = uStack_64c;
        uStack_794 = uStack_648;
        uStack_790 = uStack_644;
        uStack_78c = 0;
        UnityEngine.Ray::_ctor(&uStack_604,uStack_670,uStack_66c,uStack_668);
        piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar8 = iStack_770;
        piVar10 = (int *)0x0;
        if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
          piVar10 = piVar9;
        }
        iVar14 = Player::GetTransform(iStack_770,0);
        if (iVar14 != 0) {
          UnityEngine.Transform::get_position(&uStack_67c,iVar14,0);
          iVar14 = Player::GetTransform(iStack_76c,0);
          if (iVar14 != 0) {
            UnityEngine.Transform::get_position(&uStack_688,iVar14,0);
            iVar8 = Player::GetTransform(iVar8,0);
            if (iVar8 != 0) {
              UnityEngine.Transform::get_position(&uStack_694,iVar8,0);
              uStack_798 = uStack_680;
              uStack_794 = uStack_694;
              uStack_790 = uStack_690;
              uStack_78c = uStack_68c;
              iStack_788 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_6a0,0,uStack_688,uStack_684);
              uStack_798 = uStack_698;
              uStack_794 = 0;
              UnityEngine.Quaternion::LookRotation(&uStack_6b0,0,uStack_6a0,uStack_69c);
              uStack_798 = uStack_674;
              uStack_794 = uStack_6b0;
              uStack_790 = uStack_6ac;
              uStack_78c = uStack_6a8;
              iStack_788 = iStack_6a4;
              uStack_784 = 0;
              piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_67c,uStack_678);
              puVar1 = PTR_DAT_0127c750;
              if (((piVar9 != (int *)0x0) &&
                  (piVar10 = (int *)puVar1, *piVar9 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar9 != (int *)0x0)) {
                iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar9,*(undefined4 *)PTR_DAT_0127d260);
                iVar14 = Player::GetTransform(iStack_76c,0);
                if (iVar14 != 0) {
                  UnityEngine.Transform::get_position(&uStack_6bc,iVar14,0);
                  UnityEngine.Vector3::get_up(&uStack_6c8,0,0);
                  uStack_798 = uStack_6c0;
                  uStack_794 = 0x3f800000;
                  uStack_790 = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_6d4,0,uStack_6c8,uStack_6c4);
                  uStack_798 = uStack_6b4;
                  uStack_794 = uStack_6d4;
                  uStack_790 = uStack_6d0;
                  uStack_78c = uStack_6cc;
                  iStack_788 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_6e0,0,uStack_6bc,uStack_6b8);
                  if (iVar8 != 0) {
                    *(undefined4 *)(iVar8 + 0x18) = uStack_6d8;
                    *(undefined8 *)(iVar8 + 0x10) = uStack_6e0;
                    iVar14 = Player::GetTransform(iStack_770,0);
                    if (iVar14 != 0) {
                      UnityEngine.Transform::get_position(&uStack_6ec,iVar14,0);
                      UnityEngine.Vector3::get_up(&uStack_6f8,0,0);
                      uStack_798 = uStack_6f0;
                      uStack_794 = 0x3f800000;
                      uStack_790 = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_704,0,uStack_6f8,uStack_6f4);
                      uStack_798 = uStack_6e4;
                      uStack_794 = uStack_704;
                      uStack_790 = uStack_700;
                      uStack_78c = uStack_6fc;
                      iStack_788 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_710,0,uStack_6ec,uStack_6e8);
                      *(undefined4 *)(iVar8 + 0x24) = uStack_708;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)(iVar8 + 0x1c) = uStack_710;
                      piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
                      iVar8 = iStack_770;
                      piVar9 = (int *)0x0;
                      if (piVar10 != (int *)0x0) {
                        if (*piVar10 != *(int *)puVar1) {
                          piVar10 = (int *)0x0;
                        }
                        piVar9 = piVar10;
                      }
                      piVar10 = (int *)0x0;
                      iVar14 = Player::GetTransform(iStack_770,0);
                      if (iVar14 != 0) {
                        UnityEngine.Transform::get_position(&uStack_71c,iVar14,0);
                        UnityEngine.Quaternion::get_identity(&uStack_72c,0,0);
                        uStack_798 = uStack_714;
                        uStack_794 = uStack_72c;
                        uStack_790 = uStack_728;
                        uStack_78c = uStack_724;
                        iStack_788 = iStack_720;
                        uStack_784 = 0;
                        UnityEngine.Object::Instantiate(0,piVar9,uStack_71c,uStack_718);
                        iVar14 = Player::GetTransform(iVar8,0);
                        if (iVar14 != 0) {
                          piVar10 = (int *)0x0;
                          UnityEngine.Transform::get_position(&uStack_738,iVar14,0);
                          iVar14 = Player::GetTransform(iStack_76c,0);
                          if (iVar14 != 0) {
                            UnityEngine.Transform::get_position(&uStack_744,iVar14,0);
                            uStack_798 = uStack_730;
                            uStack_794 = uStack_744;
                            uStack_790 = uStack_740;
                            uStack_78c = uStack_73c;
                            iStack_788 = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_750,0,uStack_738,uStack_734)
                            ;
                            uStack_614 = uStack_748;
                            uStack_61c = uStack_750;
                            UnityEngine.Vector3::get_normalized(&uStack_75c,&uStack_61c,0);
                            uStack_778 = uStack_75c;
                            uStack_77c = uStack_754;
                            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_02,
                                                              *(undefined4 *)(iStack_774 + 0x80)),
                                                     0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar26,0,0,3,0x20);
                            uVar7 = Player::GetUserID(iVar8,0);
                            uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            uStack_798 = 0;
                            PlayerHitPlayerRequest::_ctor(uVar15,(int)unaff_d8,uVar7,0x11);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar14 = GameApp::GetInstance(0,0);
                            if ((iVar14 != 0) &&
                               (iVar14 = GameApp::GetNetworkManager(iVar14,0), iVar14 != 0)) {
                              piVar10 = (int *)0x0;
                              NetworkManager::SendRequest(iVar14,uVar15,0);
                              iVar14 = Player::GetTransform(iStack_76c,0);
                              if (iVar14 != 0) {
                                UnityEngine.Transform::get_position(&uStack_768,iVar14,0);
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                    *(undefined4 *)(iStack_774 + 0x80));
                                uVar7 = Player::GetUserID(iVar8,0);
                                uVar26 = FPToFixed(unaff_d8,0,0,3,0x20);
                                uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                uStack_798 = uStack_760;
                                uStack_794 = uStack_778;
                                iStack_788 = (int)uVar26 / 2;
                                uStack_790 = uStack_758;
                                uStack_78c = uStack_77c;
                                uStack_780 = 0;
                                uStack_784 = uVar7;
                                PlayerFireRocketRequest::_ctor(uVar15,0x29,uStack_768,uStack_764);
                                iVar8 = GameApp::GetInstance(0,0);
                                if ((iVar8 != 0) &&
                                   (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                                  piVar9 = (int *)NetworkManager::SendRequest(iVar8,uVar15,0);
                                  return piVar9;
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
  func_0x00e899f0();
  uStack_79c = 0xcf8af;
  iStack_8a8 = extraout_r1;
  uStack_7d0 = unaff_d8;
  ppppuStack_7a0 = &pppuStack_5cc;
  if (cRam0141cb1c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_7ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_7e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7f0 = 0;
  uStack_7dc = 0;
  uStack_7f8 = 0;
  uStack_7fc = 0;
  uStack_7e0 = 0;
  uStack_7f4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsSingle(iVar8,0);
    if (iVar8 == 0) {
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000cfe8a;
      iVar8 = GameMode::IsCoopMode(iVar8,0);
      if (iVar8 != 1) {
        return (int *)0x0;
      }
    }
    iVar8 = *(int *)puVar1;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) &&
        (iStack_8a8 = extraout_r1, iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
       (iVar8 = GameWorld::GetEnemies(iVar8,0), iVar8 != 0)) {
      func_0x00e97d5c(&uStack_7d8,0x17,iVar8);
      uVar7 = (*(code *)*puStack_7d4)(uStack_7d8);
      uVar15 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar15);
      piVar9 = (int *)func_0x00e860a0(uVar15,uVar7);
      func_0x00e97d5c(&uStack_7d8,0x1c,iVar8);
      iVar14 = (*(code *)*puStack_7d4)(uStack_7d8);
      if (iVar14 != 0) {
        func_0x00e97d9c(&uStack_7d8,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_7d4)(uStack_7d8,piVar9,0);
        piVar10 = piVar9;
        piStack_8c0 = piVar9;
        if (piVar9 != (int *)0x0) {
          piStack_8ac = piVar9 + 4;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cfe6c);
          uVar22 = 0;
          piStack_8a0 = (int *)PTR_DAT_0127cac4;
          piStack_8b8 = (int *)PTR_DAT_0127cc70;
          piStack_8b0 = (int *)PTR_DAT_0127cc1c;
          piStack_89c = (int *)0x0;
          piVar9 = (int *)PTR_DAT_0127cc1c;
          iStack_8bc = iVar8;
          do {
            if (piVar10[3] <= (int)uVar22) {
              return piStack_89c;
            }
            if ((uint)piVar10[3] <= uVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar14 = piStack_8ac[uVar22];
            uStack_8a4 = uVar22;
            func_0x00e97d5c(&uStack_7d8,0x1e,iVar8);
            piVar11 = (int *)(*(code *)*puStack_7d4)(uStack_7d8,iVar14);
            if (piVar11 == (int *)0x0) break;
            uVar22 = (uint)*(byte *)(*piStack_8a0 + 0xa8);
            if (((*(byte *)(*piVar11 + 0xa8) < uVar22) ||
                (*(int *)(*(int *)(*piVar11 + 0x58) + uVar22 * 4 + -4) != *piStack_8a0)) ||
               (piVar11 == (int *)0x0)) break;
            iVar16 = Enemy::GetState(piVar11,0);
            iVar14 = iStack_8a8;
            iVar17 = *piStack_8a0;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *piStack_8a0;
            }
            if (iVar16 != *(int *)(*(int *)(iVar17 + 0x50) + 0x14)) {
              if (iVar14 == 0) break;
              sVar5 = Enemy::get_EnemyID(iVar14,0);
              sVar6 = Enemy::get_EnemyID(piVar11,0);
              if (sVar5 != sVar6) {
                iVar8 = Enemy::GetTransform(iVar14,0);
                if (iVar8 == 0) break;
                UnityEngine.Transform::get_position(&uStack_808,iVar8,0);
                iVar8 = Enemy::GetTransform(piVar11,0);
                if (iVar8 == 0) break;
                UnityEngine.Transform::get_position(&uStack_814,iVar8,0);
                uStack_8e0 = uStack_814;
                uStack_8dc = uStack_810;
                uStack_8d8 = uStack_80c;
                uStack_8d4 = 0;
                fVar12 = (float)UnityEngine.Vector3::Distance(0,uStack_808,uStack_804,uStack_800);
                unaff_d9 = CONCAT44(fVar12,fVar12);
                if ((*(byte *)(*piStack_8b8 + 0xac) & 1) == 0) {
                  uStack_7f0 = 0;
                }
                else {
                  _memset(&uStack_7f0,0,*(int *)(*piStack_8b8 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_820,piVar11,0);
                UnityEngine.Vector3::get_up(&uStack_82c,0,0);
                uStack_8e0 = uStack_824;
                uStack_8dc = 0x3f800000;
                uStack_8d8 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_838,0,uStack_82c,uStack_828);
                uStack_8e0 = uStack_818;
                uStack_8dc = uStack_838;
                uStack_8d8 = uStack_834;
                uStack_8d4 = uStack_830;
                uStack_8d0 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_844,0,uStack_820,uStack_81c);
                Enemy::GetPosition(&uStack_850,iVar14,0);
                uStack_8e0 = uStack_83c;
                uStack_8dc = uStack_850;
                uStack_8d8 = uStack_84c;
                uStack_8d4 = uStack_848;
                uStack_8d0 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_85c,0,uStack_844,uStack_840);
                UnityEngine.Vector3::get_up(&uStack_868,0,0);
                uStack_8e0 = uStack_860;
                uStack_8dc = 0x3f800000;
                uStack_8d8 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_874,0,uStack_868,uStack_864);
                uStack_8e0 = uStack_854;
                uStack_8dc = uStack_874;
                uStack_8d8 = uStack_870;
                uStack_8d4 = uStack_86c;
                uStack_8d0 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_880,0,uStack_85c,uStack_858);
                uStack_7f4 = uStack_878;
                uStack_7fc = uStack_880;
                uStack_7f8 = uStack_87c;
                UnityEngine.Vector3::get_normalized(&uStack_88c,&uStack_7fc,0);
                uVar25 = uStack_884;
                uVar15 = uStack_888;
                uVar7 = uStack_88c;
                Enemy::GetPosition(&uStack_898,iVar14,0);
                uStack_8e0 = uVar7;
                uStack_8dc = uVar15;
                uStack_8d8 = uVar25;
                uStack_8d4 = 0;
                UnityEngine.Ray::_ctor(&uStack_7f0,uStack_898,uStack_894,uStack_890);
                uVar4 = uStack_7dc;
                uVar3 = uStack_7e0;
                uVar25 = uStack_7e8;
                uVar15 = uStack_7ec;
                uVar7 = uStack_7f0;
                iVar8 = *piVar9;
                uVar21 = uStack_7e4;
                if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                  uStack_8b4 = uStack_7e4;
                  if (*(int *)(iVar8 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar8 = *piStack_8b0;
                  }
                  uVar21 = uStack_8b4;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                uVar26 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_8cc = 0;
                uStack_8d4 = (undefined4)uVar26;
                uStack_8d8 = uVar4;
                uStack_8dc = uVar3;
                uStack_8d0 = 1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f);
                uStack_8e0 = uVar21;
                piVar10 = (int *)UnityEngine.Physics::RaycastAll(uStack_8d4,0,uVar7,uVar15,uVar25);
                piVar9 = piStack_8b0;
                if (piVar10 == (int *)0x0) break;
                uVar22 = piVar10[3];
                if (0 < (int)uVar22) {
                  piVar13 = piVar10 + 4;
                  uVar23 = 0;
                  while ((int)uVar23 < (int)uVar22) {
                    if (uVar22 <= uVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(piVar13,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar14 = *piVar9;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar14 = *piVar9;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar14 + 0x50) + 4)) break;
                    if ((uint)piVar10[3] <= uVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(piVar13,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar14 = *piVar9;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar14 = *piVar9;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar14 + 0x50) + 0x10)) break;
                    piVar13 = piVar13 + 0xb;
                    uVar23 = uVar23 + 1;
                    if (fVar12 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
                      piStack_89c = piVar11;
                    }
                    uVar22 = piVar10[3];
                  }
                }
                iVar8 = iStack_8bc;
                piVar10 = piStack_8c0;
              }
            }
            uVar22 = uStack_8a4 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar26 = func_0x00e899f0();
  iStack_a58 = (int)uVar26;
  uStack_8e4 = 0xcfe8f;
  ppppppuStack_954 = &pppppuStack_8e8;
  puStack_94c = (undefined1 *)&fStack_a90;
  iStack_958 = iRam000d066c + 0xcfecc;
  uVar22 = (uint)bRam0141cb24;
  puStack_95c = PTR____gxx_personality_sj0_0127c070;
  iStack_950 = (uRam000d0670 | 1) + 0xcfee6;
  uStack_940 = unaff_d8;
  uStack_938 = unaff_d9;
  uStack_930 = unaff_d10;
  pppppuStack_8e8 = &ppppuStack_7a0;
  __Unwind_SjLj_Register(auStack_974);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStack_970 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb24 = 1;
  }
  fStack_9ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_9a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_998 = 0;
  piStack_a50 = (int *)PTR_DAT_0127cb14;
  iStack_9b0 = 0;
  uStack_99c = 0;
  uStack_9b8 = 0;
  uStack_9bc = 0;
  uStack_9a0 = 0;
  uStack_9b4 = 0;
  fStack_994 = fStack_9ac;
  fStack_990 = fStack_9a8;
  fStack_98c = fStack_9a4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_970 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_970 = 0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    uStack_970 = 0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000d0646;
    uStack_970 = 0xffffffff;
    iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
    if (iVar8 != 0) {
      uStack_970 = 0xffffffff;
      iStack_a48 = (int)((ulonglong)uVar26 >> 0x20);
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_9cc,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_998 = uStack_9cc;
      fStack_994 = fStack_9c8;
      fStack_990 = fStack_9c4;
      fStack_98c = fStack_9c0;
      puStack_a40 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_a44 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_a5c = (int *)PTR_DAT_0127cc70;
      piStack_a60 = (int *)PTR_DAT_0127cc1c;
      piVar9 = (int *)0x0;
      fVar12 = _UNK_000d03fc;
      do {
        piStack_97c = piVar9;
LAB_000d0096:
        do {
          do {
            do {
              uStack_970 = 0x30;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_998,*puStack_a40);
              piVar9 = piStack_97c;
              if (iVar8 != 1) {
                piVar10 = (int *)0x0;
                uVar22 = 0xffffffff;
                uStack_a3c = uStack_998;
                fStack_a38 = fStack_994;
                fStack_a34 = fStack_990;
                fStack_a30 = fStack_98c;
                uStack_970 = 0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar8 != 0) {
                  uStack_970 = 0xffffffff;
                  func_0x00e97d9c(&uStack_988,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_970 = 0xffffffff;
                  (*(code *)*puStack_984)(uStack_988);
                  __Unwind_SjLj_Unregister(auStack_974);
                  return piVar9;
                }
                goto LAB_000d0650;
              }
              uStack_970 = 0x31;
              piVar9 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&uStack_998,*puStack_a44);
            } while (piVar9 == (int *)0x0);
            uStack_970 = 1;
            piStack_a54 = piVar9;
            fStack_a4c = (float)Player::GetUserID(piVar9,0);
            iVar8 = iStack_a48;
            if (iStack_a48 == 0) {
              piStack_978 = piStack_97c;
              uStack_970 = 2;
              iVar8 = func_0x00e899f0();
            }
            uStack_970 = 3;
            fVar18 = (float)Player::GetUserID(iVar8,0);
          } while (fStack_a4c == fVar18);
          if (((*(byte *)(*piStack_a50 + 0xad) & 1) != 0) && (*(int *)(*piStack_a50 + 0x60) == 0)) {
            uStack_970 = 4;
            func_0x00e97f1c();
          }
          uStack_970 = 5;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_97c;
            uStack_970 = 6;
            iVar8 = func_0x00e899f0();
          }
          uStack_970 = 7;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_97c;
            uStack_970 = 8;
            iVar8 = func_0x00e899f0();
          }
          uStack_970 = 9;
          iVar8 = GameMode::IsTeamMode(iVar8,0);
          if (iVar8 == 1) {
            uStack_970 = 10;
            iVar8 = Player::IsSameTeam(piStack_a54,*(undefined4 *)(iStack_a58 + 0x40),0);
            if (iVar8 != 0) goto LAB_000d0096;
          }
          uStack_970 = 0xb;
          iVar8 = Player::GetTransform(piStack_a54,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_97c;
            uStack_970 = 0xc;
            func_0x00e899f0();
            iVar8 = extraout_r1_00;
          }
          uStack_970 = 0xd;
          UnityEngine.Transform::get_position(&uStack_9d8,iVar8,0);
          uStack_9e0 = 0;
          uStack_9e4 = 0;
          uStack_9dc = 0;
          uStack_970 = 0xe;
          fStack_a90 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_9e4,0,0x3f800000,0);
          uStack_970 = 0xf;
          fStack_a90 = fStack_9d0;
          fStack_a8c = (float)uStack_9e4;
          fStack_a88 = (float)uStack_9e0;
          fStack_a84 = (float)uStack_9dc;
          uStack_a80 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_9f0,0,uStack_9d8,uStack_9d4);
          fStack_a4c = fStack_9f0;
          iStack_a64 = iStack_9ec;
          fStack_a68 = fStack_9e8;
          if ((*(byte *)(*piStack_a5c + 0xac) & 1) == 0) {
            iStack_9b0 = 0;
          }
          else {
            _memset(&iStack_9b0,0,*(int *)(*piStack_a5c + 0x78) + -8);
          }
          uStack_970 = 0x10;
          iVar8 = Player::GetTransform(iStack_a48,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_97c;
            uStack_970 = 0x11;
            func_0x00e899f0();
            iVar8 = extraout_r1_01;
          }
          uStack_970 = 0x12;
          UnityEngine.Transform::get_position(&uStack_9fc,iVar8,0);
          uStack_970 = 0x13;
          fStack_a90 = fStack_a68;
          fStack_a8c = (float)uStack_9fc;
          fStack_a88 = (float)uStack_9f8;
          fStack_a84 = (float)uStack_9f4;
          uStack_a80 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_a08,0,fStack_a4c,iStack_a64);
          uStack_9b4 = uStack_a00;
          uStack_9bc = uStack_a08;
          uStack_9b8 = uStack_a04;
          uStack_970 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_a14,&uStack_9bc,0);
          fStack_a6c = fStack_a14;
          fStack_a70 = fStack_a10;
          uStack_a74 = uStack_a0c;
          uStack_970 = 0x15;
          iVar8 = Player::GetTransform(iStack_a48,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_97c;
            uStack_970 = 0x16;
            func_0x00e899f0();
            iVar8 = extraout_r1_02;
          }
          uStack_970 = 0x17;
          UnityEngine.Transform::get_position(&uStack_a20,iVar8,0);
          uStack_970 = 0x18;
          fStack_a90 = fStack_a6c;
          fStack_a8c = fStack_a70;
          fStack_a88 = (float)uStack_a74;
          fStack_a84 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_9b0,uStack_a20,uStack_a1c,uStack_a18);
          uStack_970 = 0x19;
          iVar8 = Player::GetTransform(iStack_a48,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_97c;
            uStack_970 = 0x1a;
            func_0x00e899f0();
            iVar8 = extraout_r1_03;
          }
          uStack_970 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_a2c,iVar8,0);
          uStack_970 = 0x1c;
          fStack_a90 = fStack_a4c;
          fStack_a8c = (float)iStack_a64;
          fStack_a88 = fStack_a68;
          fStack_a84 = 0.0;
          fVar19 = (float)UnityEngine.Vector3::Distance(0,uStack_a2c,uStack_a28,uStack_a24);
          iVar14 = *piStack_a60;
          iVar8 = iStack_9b0;
          fVar18 = fStack_9ac;
          fVar20 = fStack_9a8;
          uVar7 = uStack_99c;
          fVar24 = fStack_9a4;
          uVar15 = uStack_9a0;
          uVar25 = extraout_s0;
          if ((*(byte *)(iVar14 + 0xad) & 1) != 0) {
            fStack_a4c = fVar19;
            if (*(int *)(iVar14 + 0x60) == 0) {
              iStack_a64 = iStack_9b0;
              uStack_a78 = uStack_99c;
              uStack_a74 = uStack_9a0;
              fStack_a70 = fStack_9a4;
              fStack_a6c = fStack_9a8;
              fStack_a68 = fStack_9ac;
              uStack_970 = 0x1d;
              uVar25 = func_0x00e97f1c();
              iVar14 = *piStack_a60;
              iVar8 = iStack_a64;
              fVar18 = fStack_a68;
              fVar20 = fStack_a6c;
              fVar19 = fStack_a4c;
              uVar7 = uStack_a78;
              fVar24 = fStack_a70;
              uVar15 = uStack_a74;
            }
            else {
            }
          }
          iVar14 = *(int *)(iVar14 + 0x50);
          uStack_970 = 0x1e;
          uStack_a7c = 0;
          uStack_a80 = 1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar14 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar14 + 4) & 0x1f)
                       | 1 << (*(uint *)(iVar14 + 8) & 0x1f);
          fStack_a90 = fVar24;
          fStack_a8c = (float)uVar15;
          fStack_a88 = (float)uVar7;
          fStack_a84 = fVar19;
          fVar18 = (float)UnityEngine.Physics::RaycastAll(uVar25,0,iVar8,fVar18,fVar20);
          if (fVar18 == 0.0) {
            piStack_978 = piStack_97c;
            uStack_970 = 0x1f;
            func_0x00e899f0();
            fVar18 = extraout_r3;
          }
          fVar20 = *(float *)((int)fVar18 + 0xc);
        } while ((int)fVar20 < 1);
        iStack_a64 = (int)fVar18 + 0x10;
        piStack_980 = piStack_97c;
        for (fStack_a68 = 0.0; piVar9 = piStack_980, (int)fStack_a68 < (int)fVar20;
            fStack_a68 = (float)((int)fStack_a68 + 1)) {
          fStack_a4c = fVar18;
          if ((uint)fVar20 <= (uint)fStack_a68) {
            uStack_970 = 0x20;
            func_0x00e89b48();
            uStack_970 = 0x21;
            func_0x00e89944();
          }
          uStack_970 = 0x22;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_a64,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_980;
            uStack_970 = 0x23;
            iVar8 = func_0x00e899f0();
          }
          uStack_970 = 0x24;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_980;
            uStack_970 = 0x25;
            iVar8 = func_0x00e899f0();
          }
          uStack_970 = 0x26;
          fVar18 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_a60;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_970 = 0x27;
            fStack_a6c = fVar18;
            func_0x00e97f1c();
            iVar8 = *piStack_a60;
            fVar18 = fStack_a6c;
          }
          piVar9 = piStack_980;
          if (fVar18 == *(float *)(*(int *)(iVar8 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_a4c + 0xc) <= (uint)fStack_a68) {
            uStack_970 = 0x28;
            func_0x00e89b48();
            uStack_970 = 0x29;
            func_0x00e89944();
          }
          uStack_970 = 0x2a;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_a64,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_980;
            uStack_970 = 0x2b;
            iVar8 = func_0x00e899f0();
          }
          uStack_970 = 0x2c;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_978 = piStack_980;
            uStack_970 = 0x2d;
            iVar8 = func_0x00e899f0();
          }
          uStack_970 = 0x2e;
          fVar18 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_a60;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_970 = 0x2f;
            fStack_a6c = fVar18;
            func_0x00e97f1c();
            iVar8 = *piStack_a60;
            fVar18 = fStack_a6c;
          }
          piVar9 = piStack_980;
          if (fVar18 == *(float *)(*(int *)(iVar8 + 0x50) + 0x10)) break;
          fVar24 = fVar12;
          if (fVar19 < fVar12) {
            fVar24 = fVar19;
          }
          fVar20 = *(float *)((int)fStack_a4c + 0xc);
          if (fVar19 < fVar12) {
            piStack_980 = piStack_a54;
          }
          iStack_a64 = iStack_a64 + 0x2c;
          fVar18 = fStack_a4c;
          fVar12 = fVar24;
        }
      } while( true );
    }
  }
  uStack_970 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_970 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_970 = uVar22;
  func_0x00e899f0();
  uStack_970 = 0xffffffff;
  func_0x00085808(piVar10);
  uStack_970 = 0xffffffff;
  __Unwind_SjLj_Resume();
  piVar9 = (int *)(extraout_r3_00 * 0x10);
  piVar9[0x41] = 0x41800000;
  Weapon::_ctor(piVar9,0,uVar22 << 0x19);
  piVar9[0x19] = 9999;
  *(undefined1 *)(piVar9 + 0x3b) = 0;
  return piVar9;
}



// void ReflectionSniper__Attack (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc9c38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionSniper::Attack(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  float fVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  float extraout_r3;
  int extraout_r3_00;
  int *piVar20;
  int *unaff_r5;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  float fVar24;
  undefined4 extraout_s0;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar26;
  undefined8 uVar27;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float fStack_914;
  uint uStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  int iStack_8f4;
  int *piStack_8f0;
  int *piStack_8ec;
  int iStack_8e8;
  int *piStack_8e4;
  int *piStack_8e0;
  float fStack_8dc;
  int iStack_8d8;
  undefined4 *puStack_8d4;
  undefined4 *puStack_8d0;
  undefined4 uStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  float fStack_880;
  int iStack_87c;
  float fStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  float fStack_860;
  undefined4 uStack_85c;
  float fStack_858;
  float fStack_854;
  float fStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  int iStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  float fStack_824;
  float fStack_820;
  float fStack_81c;
  undefined4 uStack_818;
  undefined4 *puStack_814;
  int *piStack_810;
  int *piStack_80c;
  int *piStack_808;
  undefined1 auStack_804 [4];
  uint uStack_800;
  undefined *puStack_7ec;
  int iStack_7e8;
  int ****ppppiStack_7e4;
  int iStack_7e0;
  undefined1 *puStack_7dc;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  int ***pppiStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  uint uStack_760;
  undefined4 uStack_75c;
  int *piStack_750;
  int iStack_74c;
  int *piStack_748;
  undefined4 uStack_744;
  int *piStack_740;
  int *piStack_73c;
  int iStack_738;
  uint uStack_734;
  int *piStack_730;
  int *piStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 *puStack_664;
  undefined8 uStack_660;
  int **ppiStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  int iStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  int iStack_600;
  int iStack_5fc;
  int iStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined8 uStack_5dc;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  int iStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined8 uStack_59c;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined8 uStack_56c;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  int iStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined8 uStack_4cc;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  undefined8 uStack_49c;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined8 uStack_478;
  int *piStack_470;
  int *piStack_46c;
  int *piStack_468;
  int *piStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  int *piStack_458;
  undefined4 uStack_454;
  int *piStack_450;
  undefined4 uStack_44c;
  int *piStack_448;
  undefined4 uStack_444;
  int *piStack_440;
  undefined4 uStack_43c;
  int iStack_438;
  int iStack_434;
  int *piStack_430;
  undefined8 uStack_42c;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  int *piStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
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
  int *piStack_38c;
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
  int *piStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined8 uStack_31c;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int *piStack_2f8;
  int *piStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  int *piStack_2e8;
  int *piStack_2e4;
  int aiStack_2e0 [2];
  int *piStack_2d8;
  int *piStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  int *piStack_2c8;
  undefined4 uStack_2c4;
  int *piStack_2bc;
  int *piStack_2b8;
  undefined4 *puStack_2b4;
  int *piStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  int *piStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  int *piStack_274;
  int *piStack_270;
  int *piStack_26c;
  int *piStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int *piStack_258;
  undefined1 auStack_254 [8];
  float fStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  undefined1 auStack_23c [8];
  float fStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int *piStack_228;
  undefined1 auStack_224 [12];
  int iStack_218;
  int iStack_214;
  int iStack_210;
  int *piStack_20c;
  int *piStack_208;
  int *piStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  int *piStack_1c8;
  undefined4 *puStack_1c4;
  undefined1 auStack_1c0 [12];
  undefined1 auStack_1b4 [12];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  undefined8 uStack_184;
  int iStack_17c;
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
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  int *apiStack_c8 [2];
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  int *piStack_6c;
  int *piStack_68;
  longlong lStack_64;
  int *piStack_5c;
  int *piStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar20 = (int *)0x141cb14;
  if (cRam0141cb14 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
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
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar7;
    uVar7 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar7;
    uVar7 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cb14 = '\x01';
  }
  uStack_70 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_6c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_68 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = CONCAT44(piStack_68,piStack_6c);
  uStack_48 = 0;
  piStack_34 = (int *)0x0;
  lStack_64 = (ulonglong)uStack_70 << 0x20;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  piStack_38 = (int *)0x0;
  iStack_74 = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  piVar10 = param_1;
  piStack_5c = piStack_6c;
  piStack_58 = piStack_68;
  uStack_54 = uStack_70;
  uStack_44 = uStack_70;
  piStack_40 = piStack_6c;
  piStack_3c = piStack_68;
  if ((param_1[10] != 0) &&
     (iVar8 = UnityEngine.GameObject::get_animation(param_1[10],0), iVar8 != 0)) {
    UnityEngine.Animation::Stop(iVar8,*(undefined4 *)PTR_DAT_0127d538,0);
    if (param_1[10] != 0) {
      piVar20 = (int *)0x0;
      iVar8 = UnityEngine.GameObject::get_animation(param_1[10],0);
      if (iVar8 != 0) {
        UnityEngine.Animation::Play(iVar8,*(undefined4 *)PTR_DAT_0127cdb0,0);
        piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
        System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                  (piVar9,*(undefined4 *)PTR_DAT_0127d274);
        param_1[0x47] = 0;
        piStack_29c = (int *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        unaff_r5 = piVar9;
        if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
          UserState::UseEnegy(iVar8,param_1[0x29],0);
          piVar20 = (int *)AudioManager::GetInstance(0,0);
          if ((param_1[0x10] != 0) && (iVar8 = Player::GetTransform(param_1[0x10],0), iVar8 != 0)) {
            unaff_r5 = (int *)0x0;
            piStack_2b8 = piVar9;
            UnityEngine.Transform::get_position(&uStack_a4,iVar8,0);
            if (piVar20 != (int *)0x0) {
              piStack_2d8 = piStack_9c;
              piStack_2d4 = (int *)0x0;
              AudioManager::PlaySoundAt(piVar20,*(undefined4 *)PTR_DAT_0127d518,uStack_a4,uStack_a0)
              ;
              unaff_r10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d51c,0);
              unaff_r8 = piStack_9c;
              unaff_r11 = param_1;
              if (param_1[9] != 0) {
                UnityEngine.Transform::get_position(&uStack_b0,param_1[9],0);
                UnityEngine.Quaternion::get_identity(&piStack_c0,0,0);
                piStack_2d8 = piStack_a8;
                piStack_2d4 = piStack_c0;
                piStack_2d0 = piStack_bc;
                piStack_2cc = piStack_b8;
                piStack_2c8 = piStack_b4;
                uStack_2c4 = 0;
                uVar7 = UnityEngine.Object::Instantiate(0,unaff_r10,uStack_b0,uStack_ac);
                piStack_2b0 = (int *)PTR_DAT_0127c750;
                iVar8 = func_0x000a3bfc(uVar7,*(undefined4 *)PTR_DAT_0127c750);
                piVar20 = piStack_a8;
                unaff_r5 = piStack_b4;
                piVar10 = piStack_b8;
                unaff_r8 = (int *)0x0;
                if ((iVar8 != 0) &&
                   (iVar8 = UnityEngine.GameObject::get_transform(iVar8,0), piVar10 = piStack_b8,
                   iVar8 != 0)) {
                  UnityEngine.Transform::set_parent(iVar8,param_1[9],0);
                  unaff_r8 = (int *)UnityEngine.Camera::get_mainCamera(0,0);
                  piVar10 = piStack_b8;
                  if (unaff_r8 != (int *)0x0) {
                    piStack_2ac = param_1;
                    unaff_r10 = (int *)UnityEngine.Component::get_transform(unaff_r8,0);
                    iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                    piVar10 = piStack_b8;
                    if (iVar8 != 0) {
                      piVar10 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                 (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
                      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                        uStack_48 = 0;
                      }
                      else {
                        _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                      }
                      if (piVar10 != (int *)0x0) {
                        ThirdPersonStandardCameraScript::get_ReticlePosition(apiStack_c8,piVar10,0);
                        unaff_r5 = (int *)UnityEngine.Screen::get_height(0,0);
                        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d0,piVar10,0);
                        uVar26 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                        uStack_d8 = 0;
                        uStack_dc = 0;
                        uVar26 = FloatVectorSub(uVar26,CONCAT44(extraout_s1,uStack_cc),2,0x20);
                        piStack_d4 = (int *)0x0;
                        piStack_2d8 = (int *)0x0;
                        UnityEngine.Vector3::_ctor(&uStack_dc,apiStack_c8[0],(int)uVar26,0x42480000)
                        ;
                        piStack_2d8 = piStack_d4;
                        piStack_2d4 = (int *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  (&uStack_e8,unaff_r8,uStack_dc,uStack_d8);
                        piVar20 = apiStack_c8[0];
                        unaff_r11 = (int *)0x0;
                        if (unaff_r10 != (int *)0x0) {
                          piStack_2a0 = (int *)uStack_e8;
                          piStack_2a4 = piStack_e4;
                          puStack_2a8 = puStack_e0;
                          UnityEngine.Transform::get_position(&uStack_f4,unaff_r10,0);
                          piStack_2d8 = puStack_e0;
                          piStack_2d4 = (int *)uStack_f4;
                          piStack_2d0 = (int *)uStack_f0;
                          piStack_2cc = (int *)uStack_ec;
                          piStack_2c8 = (int *)0x0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_100,0,uStack_e8,piStack_e4);
                          uStack_78 = uStack_f8;
                          uStack_80 = uStack_100;
                          uStack_7c = uStack_fc;
                          UnityEngine.Vector3::get_normalized(&uStack_10c,&uStack_80,0);
                          piStack_298 = unaff_r10;
                          UnityEngine.Transform::get_position(&uStack_118,unaff_r10,0);
                          piStack_2d8 = (int *)uStack_104;
                          piStack_2d4 = (int *)0x3fe66666;
                          piStack_2d0 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_124,0,uStack_10c,uStack_108);
                          piStack_2d8 = (int *)uStack_110;
                          piStack_2d4 = (int *)uStack_124;
                          piStack_2d0 = (int *)uStack_120;
                          piStack_2cc = (int *)uStack_11c;
                          piStack_2c8 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_130,0,uStack_118,uStack_114);
                          piStack_2d8 = (int *)uStack_10c;
                          piStack_2d4 = (int *)uStack_108;
                          piStack_2d0 = (int *)uStack_104;
                          piStack_2cc = (int *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_48,uStack_130,uStack_12c,uStack_128);
                          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                            iStack_74 = 0;
                          }
                          else {
                            _memset(&iStack_74,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                          }
                          piVar20 = piStack_298;
                          UnityEngine.Transform::get_position(&uStack_13c,piStack_298,0);
                          UnityEngine.Transform::get_position(&uStack_148,piVar20,0);
                          piStack_2d8 = puStack_2a8;
                          piStack_2d4 = (int *)uStack_148;
                          piStack_2d0 = (int *)uStack_144;
                          piStack_2cc = (int *)uStack_140;
                          piStack_2c8 = (int *)0x0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_154,0,piStack_2a0,piStack_2a4)
                          ;
                          uStack_84 = uStack_14c;
                          uStack_8c = uStack_154;
                          uStack_88 = uStack_150;
                          UnityEngine.Vector3::get_normalized(&uStack_160,&uStack_8c,0);
                          piStack_2d8 = (int *)uStack_158;
                          piStack_2d4 = (int *)0x42a00000;
                          piStack_2d0 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_16c,0,uStack_160,uStack_15c);
                          piStack_2d8 = (int *)uStack_134;
                          piStack_2d4 = (int *)uStack_16c;
                          piStack_2d0 = (int *)uStack_168;
                          piStack_2cc = (int *)uStack_164;
                          piStack_2c8 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_178,0,uStack_13c,uStack_138);
                          piStack_2d8 = (int *)0x0;
                          UnityEngine.RaycastHit::set_point
                                    (&iStack_74,uStack_178,uStack_174,uStack_170);
                          unaff_r11 = piStack_34;
                          unaff_r8 = piStack_38;
                          piVar9 = piStack_3c;
                          uVar22 = uStack_44;
                          uVar7 = uStack_48;
                          puVar1 = PTR_DAT_0127cc1c;
                          iVar8 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar8 + 0xad) & 1) == 0) {
                            piStack_298 = piStack_40;
                          }
                          else {
                            piStack_298 = piStack_40;
                            if (*(int *)(iVar8 + 0x60) == 0) {
                              func_0x00e97f1c(iVar8,0,uStack_44);
                              iVar8 = *(int *)puVar1;
                            }
                          }
                          piStack_2a0 = (int *)puVar1;
                          iVar8 = *(int *)(iVar8 + 0x50);
                          piStack_2cc = (int *)0x447a0000;
                          piVar20 = (int *)0x1;
                          unaff_r5 = (int *)(1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar8 + 0xc) & 0x1f));
                          piVar10 = (int *)((uint)unaff_r5 | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f));
                          piStack_2d0 = unaff_r11;
                          piStack_2d4 = unaff_r8;
                          piStack_2d8 = piVar9;
                          piStack_2c8 = (int *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                                1 << (*(uint *)(iVar8 + 8) & 0x1f) | (uint)piVar10 |
                                               1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                          uStack_2c4 = 0;
                          unaff_r10 = (int *)UnityEngine.Physics::RaycastAll
                                                       (0,uVar7,uVar22,piStack_298);
                          piVar9 = piStack_2ac;
                          if (unaff_r10 != (int *)0x0) {
                            if (unaff_r10[3] < 1) {
                              UnityEngine.RaycastHit::get_point(&iStack_190,&iStack_74,0);
                              piVar9[0x13] = iStack_188;
                              piVar9[0x11] = iStack_190;
                              piVar9[0x12] = iStack_18c;
                            }
                            else {
                              piVar20 = unaff_r10 + 4;
                              unaff_r5 = (int *)0x2c;
                              UnityEngine.RaycastHit::get_point
                                        (&uStack_184,piVar20 + unaff_r10[3] * 0xb + -0xb,0);
                              piVar9[0x13] = iStack_17c;
                              *(undefined8 *)(piVar9 + 0x11) = uStack_184;
                              iVar8 = unaff_r10[3];
                              if (iVar8 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                iVar8 = unaff_r10[3];
                              }
                              iStack_74 = piVar20[iVar8 * 0xb + -0xb];
                              uStack_70 = piVar20[iVar8 * 0xb + -10];
                              piStack_6c = (int *)piVar20[iVar8 * 0xb + -9];
                              piStack_68 = (int *)piVar20[iVar8 * 0xb + -8];
                              uStack_50 = *(undefined8 *)(piVar20 + iVar8 * 0xb + -2);
                              lStack_64 = *(longlong *)(piVar20 + iVar8 * 0xb + -7);
                              uStack_54 = (uint)((ulonglong)
                                                 *(undefined8 *)(piVar20 + iVar8 * 0xb + -4) >> 0x20
                                                );
                              piStack_5c = (int *)*(undefined8 *)(piVar20 + iVar8 * 0xb + -5);
                              piStack_58 = (int *)((ulonglong)
                                                   *(undefined8 *)(piVar20 + iVar8 * 0xb + -5) >>
                                                  0x20);
                            }
                            piVar10 = piVar9;
                            if (piVar9[9] != 0) {
                              unaff_r11 = (int *)piVar9[0x11];
                              unaff_r8 = (int *)0x0;
                              unaff_r5 = (int *)piVar9[0x12];
                              piVar20 = (int *)piVar9[0x13];
                              UnityEngine.Transform::get_position(&piStack_19c,piVar9[9],0);
                              piStack_2d4 = piStack_19c;
                              piStack_2d0 = piStack_198;
                              piStack_2cc = piStack_194;
                              piStack_2c8 = (int *)0x0;
                              piStack_2d8 = piVar20;
                              UnityEngine.Vector3::op_Subtraction(&uStack_1a8,0,unaff_r11,unaff_r5);
                              uStack_90 = uStack_1a0;
                              uStack_98 = uStack_1a8;
                              uStack_94 = uStack_1a4;
                              UnityEngine.Vector3::get_normalized(auStack_1b4,&uStack_98,0);
                              if (piVar9[9] != 0) {
                                piStack_2d8 = (int *)piVar9[0x13];
                                piStack_2d4 = (int *)0x0;
                                UnityEngine.Transform::InverseTransformPoint
                                          (auStack_1c0,piVar9[9],piVar9[0x11],piVar9[0x12]);
                                UnityEngine.RaycastHit::get_point(&piStack_1cc,&iStack_74,0);
                                piVar20 = piStack_2a0;
                                piVar10 = unaff_r10 + 4;
                                piStack_298 = piStack_1cc;
                                piStack_2a4 = piStack_1c8;
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000ce668
                                                   );
                                puStack_2a8 = puStack_1c4;
                                unaff_r11 = piVar10;
                                while( true ) {
                                  if (unaff_r10[3] <= (int)unaff_r8) break;
                                  if ((int *)unaff_r10[3] <= unaff_r8) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar8 = UnityEngine.RaycastHit::get_collider(unaff_r11,0);
                                  if ((iVar8 == 0) ||
                                     (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0),
                                     iVar8 == 0)) goto LAB_000cedd6;
                                  unaff_r5 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
                                  iVar8 = *piVar20;
                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar8 = *piVar20;
                                  }
                                  if (unaff_r5 == *(int **)(*(int *)(iVar8 + 0x50) + 4)) {
LAB_000ce4ca:
                                    if ((int *)unaff_r10[3] <= unaff_r8) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    fVar11 = (float)UnityEngine.RaycastHit::get_distance
                                                              (unaff_r11,0);
                                    if (fVar11 < (float)unaff_d8) {
                                      if ((int *)unaff_r10[3] <= unaff_r8) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar7 = UnityEngine.RaycastHit::get_distance(unaff_r11,0);
                                      unaff_d8 = CONCAT44(uVar7,uVar7);
                                      if ((int *)unaff_r10[3] <= unaff_r8) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      UnityEngine.RaycastHit::get_point(&piStack_1d8,unaff_r11,0);
                                      piStack_298 = piStack_1d8;
                                      piStack_2a4 = piStack_1d4;
                                      puStack_2a8 = puStack_1d0;
                                    }
                                  }
                                  else {
                                    if ((int *)unaff_r10[3] <= unaff_r8) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar8 = UnityEngine.RaycastHit::get_collider(unaff_r11,0);
                                    if ((iVar8 == 0) ||
                                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0),
                                       iVar8 == 0)) goto LAB_000cedd6;
                                    unaff_r5 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
                                    iVar8 = *piVar20;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar8 = *piVar20;
                                    }
                                    if (unaff_r5 == *(int **)(*(int *)(iVar8 + 0x50) + 0x10))
                                    goto LAB_000ce4ca;
                                  }
                                  unaff_r11 = unaff_r11 + 0xb;
                                  unaff_r8 = (int *)((int)unaff_r8 + 1);
                                }
                                piVar20 = (int *)UnityEngine.Resources::Load
                                                           (0,*(undefined4 *)PTR_DAT_0127d400,0);
                                piVar9 = piStack_2ac;
                                unaff_r8 = (int *)0x0;
                                if ((piVar20 != (int *)0x0) && (*piVar20 == *piStack_2b0)) {
                                  unaff_r8 = piVar20;
                                }
                                piVar20 = piVar9;
                                if (piStack_2ac[9] != 0) {
                                  unaff_r11 = (int *)0x0;
                                  piStack_2bc = piVar10;
                                  UnityEngine.Transform::get_position(&uStack_1e4,piStack_2ac[9],0);
                                  piVar10 = piVar9;
                                  if (piVar9[9] != 0) {
                                    UnityEngine.Transform::get_position(&uStack_1f0,piVar9[9],0);
                                    piStack_2d8 = puStack_2a8;
                                    piStack_2d4 = (int *)uStack_1f0;
                                    piStack_2d0 = (int *)uStack_1ec;
                                    piStack_2cc = (int *)uStack_1e8;
                                    piStack_2c8 = (int *)0x0;
                                    UnityEngine.Vector3::op_Subtraction
                                              (&uStack_1fc,0,piStack_298,piStack_2a4);
                                    piStack_2d8 = (int *)uStack_1f4;
                                    piStack_2d4 = (int *)0x0;
                                    UnityEngine.Quaternion::LookRotation
                                              (&piStack_20c,0,uStack_1fc,uStack_1f8);
                                    piStack_2d8 = piStack_1dc;
                                    piStack_2d4 = piStack_20c;
                                    piStack_2d0 = piStack_208;
                                    piStack_2cc = piStack_204;
                                    piStack_2c8 = piStack_200;
                                    uStack_2c4 = 0;
                                    piVar12 = (int *)UnityEngine.Object::Instantiate
                                                               (0,unaff_r8,uStack_1e4,uStack_1e0);
                                    piVar20 = piStack_200;
                                    unaff_r5 = piStack_204;
                                    if (((piVar12 != (int *)0x0) && (*piVar12 == *piStack_2b0)) &&
                                       (piVar12 != (int *)0x0)) {
                                      unaff_r5 = (int *)UnityEngine.GameObject::
                                                        GetComponent<SpriteRenderer>
                                                                  (piVar12,*(undefined4 *)
                                                                            PTR_DAT_0127d260);
                                      unaff_r11 = piVar9;
                                      if ((piVar9[9] != 0) &&
                                         (UnityEngine.Transform::get_position
                                                    (&iStack_218,piVar9[9],0),
                                         unaff_r5 != (int *)0x0)) {
                                        unaff_r8 = (int *)0x0;
                                        unaff_r5[6] = iStack_210;
                                        unaff_r5[4] = iStack_218;
                                        unaff_r5[5] = iStack_214;
                                        unaff_r5[7] = (int)piStack_298;
                                        unaff_r5[8] = (int)piStack_2a4;
                                        unaff_r5[9] = (int)puStack_2a8;
                                        puStack_2a8 = (undefined4 *)PTR_DAT_0127d530;
                                        piStack_2a4 = (int *)PTR_DAT_0127cac4;
                                        puStack_2b4 = (undefined4 *)PTR_DAT_0127cf98;
                                        unaff_r5 = piStack_2bc;
                                        do {
                                          if (unaff_r10[3] <= (int)unaff_r8) {
LAB_000cedae:
                                            *(undefined1 *)(piVar9 + 2) = 0;
                                            iVar8 = UnityEngine.Time::get_time(0,0);
                                            piVar9[3] = iVar8;
                                            piVar20 = (int *)Weapon::SetLastAttackTimeShared
                                                                       (piVar9,0);
                                            return piVar20;
                                          }
                                          UnityEngine.Vector3::get_zero(auStack_224,0,0);
                                          if ((int *)unaff_r10[3] <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          fVar11 = (float)UnityEngine.RaycastHit::get_distance
                                                                    (unaff_r5,0);
                                          if (fVar11 <= (float)unaff_d8) {
                                            if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_29c + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar8 = GameApp::GetInstance(0,0);
                                            unaff_r11 = piVar9;
                                            if ((iVar8 == 0) ||
                                               (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0))
                                            break;
                                            iVar8 = GameMode::IsVSMode(iVar8,0);
                                            if (iVar8 == 1) {
                                              if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_29c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar8 = GameApp::GetInstance(0,0);
                                              if ((iVar8 == 0) ||
                                                 (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)
                                                 ) break;
                                              iVar8 = GameMode::IsTeamMode(iVar8,0);
                                              if (iVar8 == 1) {
                                                if ((int *)unaff_r10[3] <= unaff_r8) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                iVar8 = UnityEngine.RaycastHit::get_collider
                                                                  (unaff_r5,0);
                                                if ((iVar8 == 0) ||
                                                   (iVar8 = UnityEngine.Component::get_gameObject
                                                                      (iVar8,0), iVar8 == 0)) break;
                                                piVar20 = (int *)UnityEngine.GameObject::get_layer
                                                                           (iVar8,0);
                                                iVar8 = *piStack_2a0;
                                                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar8 = *piStack_2a0;
                                                }
                                                if (piVar20 ==
                                                    *(int **)(*(int *)(iVar8 + 0x50) + 0x24)) {
                                                  if ((int *)unaff_r10[3] <= unaff_r8) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  iVar8 = UnityEngine.RaycastHit::get_collider
                                                                    (unaff_r5,0);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = UnityEngine.Component::get_gameObject
                                                                        (iVar8,0), iVar8 == 0))
                                                  break;
                                                  uVar7 = UnityEngine.Object::get_name(iVar8,0);
                                                  uVar7 = System.Int32::Parse(0,uVar7,0);
                                                  if (piVar9[0xf] == 0) break;
                                                  iVar8 = GameWorld::GetRemotePlayerByUserID
                                                                    (piVar9[0xf],uVar7,0);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = Player::IsSameTeam(iVar8,piVar9[0x10],
                                                                                 0), iVar8 != 0))
                                                  goto LAB_000ce66c;
                                                }
                                              }
                                            }
                                            if ((int *)unaff_r10[3] <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar8 = UnityEngine.RaycastHit::get_collider(unaff_r5,0)
                                            ;
                                            piVar20 = piStack_2a0;
                                            if ((iVar8 == 0) ||
                                               (iVar8 = UnityEngine.Component::get_gameObject
                                                                  (iVar8,0), piVar10 = piVar9,
                                               iVar8 == 0)) break;
                                            unaff_r11 = (int *)UnityEngine.GameObject::get_layer
                                                                         (iVar8,0);
                                            iVar8 = *piVar20;
                                            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar8 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar8 = *piVar20;
                                            }
                                            if (piVar9[9] == 0) break;
                                            piVar20 = *(int **)(*(int *)(iVar8 + 0x50) + 0xc);
                                            piStack_298 = (int *)UnityEngine.Component::
                                                                 get_transform(piVar9[9],0);
                                            if (unaff_r11 == piVar20) {
                                              if ((int *)unaff_r10[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iVar8 = UnityEngine.RaycastHit::get_collider
                                                                (unaff_r5,0);
                                              unaff_r11 = piVar9;
                                              if (((iVar8 == 0) ||
                                                  (iVar8 = UnityEngine.Component::get_transform
                                                                     (iVar8,0), iVar8 == 0)) ||
                                                 (UnityEngine.Transform::get_position
                                                            (&uStack_230,iVar8,0),
                                                 piVar10 = piStack_298, piStack_298 == (int *)0x0))
                                              break;
                                              piStack_2d8 = piStack_228;
                                              piStack_2d4 = (int *)0x0;
                                              UnityEngine.Transform::InverseTransformPoint
                                                        (auStack_23c,piStack_298,uStack_230,
                                                         uStack_22c);
                                              fVar11 = fStack_234;
                                            }
                                            else {
                                              if ((int *)unaff_r10[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              UnityEngine.RaycastHit::get_point
                                                        (&uStack_248,unaff_r5,0);
                                              piVar10 = piStack_298;
                                              unaff_r11 = piVar9;
                                              if (piStack_298 == (int *)0x0) break;
                                              piStack_2d8 = piStack_240;
                                              piStack_2d4 = (int *)0x0;
                                              UnityEngine.Transform::InverseTransformPoint
                                                        (auStack_254,piStack_298,uStack_248,
                                                         uStack_244);
                                              fVar11 = fStack_24c;
                                            }
                                            if (0.0 < fVar11) {
                                              if ((int *)unaff_r10[3] <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iStack_74 = *unaff_r5;
                                              uStack_70 = unaff_r5[1];
                                              piStack_6c = (int *)unaff_r5[2];
                                              piStack_68 = (int *)unaff_r5[3];
                                              lStack_64 = *(longlong *)(unaff_r5 + 4);
                                              uStack_50 = *(undefined8 *)(unaff_r5 + 9);
                                              uStack_54 = (uint)((ulonglong)
                                                                 *(undefined8 *)(unaff_r5 + 7) >>
                                                                0x20);
                                              piStack_5c = (int *)*(undefined8 *)(unaff_r5 + 6);
                                              piStack_58 = (int *)((ulonglong)
                                                                   *(undefined8 *)(unaff_r5 + 6) >>
                                                                  0x20);
                                              uVar7 = UnityEngine.RaycastHit::get_collider
                                                                (&iStack_74,0);
                                              iVar8 = UnityEngine.Object::op_Inequality(0,uVar7,0,0)
                                              ;
                                              if (iVar8 == 1) {
                                                piStack_298 = unaff_r8;
                                                piVar10 = (int *)UnityEngine.Resources::Load
                                                                           (0,*puStack_2a8,0);
                                                piVar20 = (int *)0x0;
                                                if (piVar10 != (int *)0x0) {
                                                  if (*piVar10 != *piStack_2b0) {
                                                    piVar10 = (int *)0x0;
                                                  }
                                                  piVar20 = piVar10;
                                                }
                                                UnityEngine.RaycastHit::get_point
                                                          (&uStack_260,&iStack_74,0);
                                                UnityEngine.Quaternion::get_identity
                                                          (&piStack_270,0,0);
                                                piStack_2d8 = piStack_258;
                                                piStack_2d4 = piStack_270;
                                                piStack_2d0 = piStack_26c;
                                                piStack_2cc = piStack_268;
                                                piStack_2c8 = piStack_264;
                                                uStack_2c4 = 0;
                                                UnityEngine.Object::Instantiate
                                                          (0,piVar20,uStack_260,uStack_25c);
                                                piVar20 = (int *)UnityEngine.RaycastHit::
                                                                 get_collider(&iStack_74,0);
                                                if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*piStack_2a4 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                piVar10 = (int *)Enemy::GetEnemyByCollider
                                                                           (0,piVar20,0);
                                                piVar9 = piStack_2ac;
                                                unaff_r8 = unaff_r5;
                                                unaff_r11 = piVar9;
                                                if ((piVar10 == (int *)0x0) ||
                                                   (iVar8 = UnityEngine.Object::get_name(piVar10,0),
                                                   unaff_r8 = piStack_298, iVar8 == 0)) break;
                                                iVar8 = System.String::StartsWith
                                                                  (iVar8,*puStack_2b4,0);
                                                if (iVar8 == 1) {
                                                  if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_29c + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  if (iVar8 == 0) break;
                                                  iVar8 = GameApp::GetGameWorld(iVar8,0);
                                                  uVar7 = UnityEngine.Object::get_name(piVar10,0);
                                                  piVar20 = (int *)0x0;
                                                  if ((iVar8 == 0) ||
                                                     (piVar20 = (int *)GameWorld::GetEnemyByID
                                                                                 (iVar8,uVar7,0),
                                                     piVar10 = unaff_r5, piVar20 == (int *)0x0))
                                                  break;
                                                  iVar8 = Enemy::GetState(piVar20,0);
                                                  iVar13 = *piStack_2a4;
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar13 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *piStack_2a4;
                                                  }
                                                  if (iVar8 != *(int *)(*(int *)(iVar13 + 0x50) +
                                                                       0x14)) {
                                                    if (piStack_2b8 == (int *)0x0) break;
                                                    func_0x00e97d5c(&uStack_30,8);
                                                    iVar8 = (*(code *)*uStack_2c)(uStack_30,piVar20)
                                                    ;
                                                    if (iVar8 == 0) {
                                                                                                            
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(piStack_2b8,piVar20,
                                                        *(undefined4 *)PTR_DAT_0127d268);
                                                  iVar8 = func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(iVar8,0);
                                                  UnityEngine.Ray::get_direction
                                                            (&uStack_27c,&uStack_48,0);
                                                  piStack_2d8 = piStack_274;
                                                  piStack_2d4 = (int *)0x40000000;
                                                  piStack_2d0 = (int *)0x0;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&uStack_288,0,uStack_27c,uStack_278);
                                                  unaff_r5 = (int *)0x0;
                                                  piVar10 = piVar9;
                                                  unaff_r8 = (int *)0x0;
                                                  if (iVar8 == 0) break;
                                                  *(undefined4 *)(iVar8 + 0x10) = uStack_280;
                                                  *(undefined8 *)(iVar8 + 8) = uStack_288;
                                                  uVar26 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                              piVar9[0x20]),0,0,3,
                                                                     0x20);
                                                  *(int *)(iVar8 + 0x14) = (int)uVar26;
                                                  iVar13 = UnityEngine.Random::Range
                                                                     ((int)uVar26,0,0,100,0);
                                                  func_0x00e97d5c(&uStack_30,6,piVar9);
                                                  uVar7 = (*(code *)*uStack_2c)(uStack_30);
                                                  *(undefined4 *)(iVar8 + 0x18) = uVar7;
                                                  UnityEngine.RaycastHit::get_point
                                                            (&uStack_294,&iStack_74,0);
                                                  *(undefined4 *)(iVar8 + 0x24) = uStack_28c;
                                                  *(undefined8 *)(iVar8 + 0x1c) = uStack_294;
                                                  *(bool *)(iVar8 + 0x28) = iVar13 < 0x28;
                                                  *(undefined1 *)(iVar8 + 0x29) = 1;
                                                  Enemy::HitEnemy(piVar20,iVar8,0);
                                                  ReflectionAttackEnemy(piVar9,piVar20);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                }
                                                else {
                                                  piVar20 = (int *)UnityEngine.GameObject::get_layer
                                                                             (piVar10,0);
                                                  iVar8 = *piStack_2a0;
                                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar8 = *piStack_2a0;
                                                  }
                                                  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                                                  if (piVar20 ==
                                                      *(int **)(*(int *)(iVar8 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_29c + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar8 = GameApp::GetInstance(0,0);
                                                    if ((iVar8 == 0) ||
                                                       (iVar8 = GameApp::GetGameMode(iVar8,0),
                                                       iVar8 == 0)) break;
                                                    iVar8 = GameMode::IsVSMode(iVar8,0);
                                                    if (iVar8 == 1) {
                                                      iVar8 = piVar9[0x20];
                                                      uVar14 = UnityEngine.Object::get_name
                                                                         (piVar10,0);
                                                      unaff_r8 = (int *)System.Int32::Parse(0,uVar14
                                                  ,0);
                                                  func_0x00e97d5c(&uStack_30,6,piVar9);
                                                  unaff_r5 = (int *)(*(code *)*uStack_2c)(uStack_30)
                                                  ;
                                                  unaff_d8 = FPToFixed(CONCAT44(uVar7,iVar8),0,0,3,
                                                                       0x20);
                                                  piVar20 = (int *)func_0x00e919f4(*(undefined4 *)
                                                                                    PTR_DAT_0127cc34
                                                                                  );
                                                  unaff_r10 = (int *)((uint)unaff_r5 & 0xff);
                                                  piStack_2d4 = (int *)0x0;
                                                  piStack_2d8 = unaff_r10;
                                                  PlayerHitPlayerRequest::_ctor
                                                            (piVar20,(int)unaff_d8,unaff_r8,1);
                                                  if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_29c + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = GameApp::GetNetworkManager(iVar8,0),
                                                     iVar8 == 0)) break;
                                                  NetworkManager::SendRequest(iVar8,piVar20,0);
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  if (iVar8 == 0) break;
                                                  iVar8 = GameApp::GetGameWorld(iVar8,0);
                                                  uVar7 = UnityEngine.Object::get_name(piVar10,0);
                                                  uVar7 = System.Int32::Parse(0,uVar7,0);
                                                  piVar20 = (int *)0x0;
                                                  if (iVar8 == 0) break;
                                                  uVar7 = GameWorld::GetPlayerByUserID
                                                                    (iVar8,uVar7,0);
                                                  ReflectionAttack(piVar9,uVar7);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    piVar20 = (int *)UnityEngine.GameObject::
                                                                     get_layer(piVar10,0);
                                                    iVar8 = *piStack_2a0;
                                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar8 = *piStack_2a0;
                                                    }
                                                    if (piVar20 ==
                                                        *(int **)(*(int *)(iVar8 + 0x50) + 0x40)) {
                                                      if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0
                                                          ) && (*(int *)(*piStack_29c + 0x60) == 0))
                                                      {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar8 = GameApp::GetInstance(0,0);
                                                      if ((iVar8 == 0) ||
                                                         (iVar8 = GameApp::GetGameMode(iVar8,0),
                                                         iVar8 == 0)) break;
                                                      iVar8 = GameMode::get_ModePlay(iVar8,0);
                                                      if (iVar8 == 9) {
                                                        uVar14 = UnityEngine.Object::get_name
                                                                           (piVar10,0);
                                                        unaff_r5 = (int *)CMIGift::GetIdByName
                                                                                    (0,uVar14,0);
                                                        iVar8 = piVar9[0x20];
                                                        func_0x00e97d5c(&uStack_30,6,piVar9);
                                                        piVar10 = (int *)(*(code *)*uStack_2c)
                                                                                   (uStack_30);
                                                        unaff_d8 = FPToFixed(CONCAT44(uVar7,iVar8),0
                                                                             ,0,3,0x20);
                                                        piVar20 = (int *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127d374);
                                                  unaff_r10 = (int *)((uint)piVar10 & 0xff);
                                                  piStack_2d4 = (int *)0x0;
                                                  piStack_2d8 = unaff_r10;
                                                  PlayerHitItemRequest::_ctor
                                                            (piVar20,(int)unaff_d8,unaff_r5,0);
                                                  if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_29c + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar8 = GameApp::GetInstance(0,0);
                                                  unaff_r8 = piVar9;
                                                  unaff_r11 = (int *)0x0;
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = GameApp::GetNetworkManager(iVar8,0),
                                                     unaff_r11 = piVar9, iVar8 == 0)) break;
                                                  NetworkManager::SendRequest(iVar8,piVar20,0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
LAB_000ce66c:
                                          unaff_r5 = unaff_r5 + 0xb;
                                          unaff_r8 = (int *)((int)unaff_r8 + 1);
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
        }
      }
    }
  }
LAB_000cedd6:
  uVar26 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar26 >> 0x20);
  aiStack_2e0[1] = 0xceddb;
  piStack_2f8 = unaff_r8;
  piStack_2f4 = unaff_r10;
  piStack_2f0 = unaff_r11;
  piStack_2ec = piVar20;
  piStack_2e8 = unaff_r5;
  piStack_2e4 = piVar10;
  aiStack_2e0[0] = (int)register0x00000054 + -8;
  if (cRam0141cb18 == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb18 = '\x01';
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_310 = 0;
  uStack_2fc = 0;
  uStack_31c = 0;
  uStack_300 = 0;
  uStack_314 = 0;
  piVar20 = (int *)GetNearestAimEnemy(0,iVar8);
  if (piVar20 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_310 = 0;
  }
  else {
    _memset(&uStack_310,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  piVar10 = (int *)0x0;
  iStack_438 = (int)uVar26;
  piStack_430 = piVar20;
  Enemy::GetPosition(&uStack_328,piVar20,0);
  if (iVar8 != 0) {
    Enemy::GetPosition(&uStack_334,iVar8,0);
    piStack_450 = (int *)uStack_320;
    uStack_44c = uStack_334;
    piStack_448 = (int *)uStack_330;
    uStack_444 = uStack_32c;
    piStack_440 = (int *)0x0;
    iStack_434 = iVar8;
    UnityEngine.Vector3::op_Subtraction(&uStack_340,0,uStack_328,uStack_324);
    uStack_314 = uStack_338;
    uStack_31c = uStack_340;
    UnityEngine.Vector3::get_normalized(&uStack_34c,&uStack_31c,0);
    Enemy::GetPosition(&uStack_358,iVar8,0);
    piStack_450 = piStack_344;
    uStack_44c = 0x3fe66666;
    piStack_448 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_364,0,uStack_34c,uStack_348);
    piStack_450 = (int *)uStack_350;
    uStack_44c = uStack_364;
    piStack_448 = (int *)uStack_360;
    uStack_444 = uStack_35c;
    piStack_440 = (int *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_370,0,uStack_358,uStack_354);
    piStack_450 = (int *)uStack_34c;
    uStack_44c = uStack_348;
    piStack_448 = piStack_344;
    uStack_444 = 0;
    UnityEngine.Ray::_ctor(&uStack_310,uStack_370,uStack_36c,uStack_368);
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    piVar20 = piStack_430;
    if (piVar9 != (int *)0x0) {
      if (*piVar9 != *(int *)PTR_DAT_0127c750) {
        piVar9 = (int *)0x0;
      }
      piVar10 = piVar9;
    }
    unaff_r11 = (int *)0x0;
    Enemy::GetPosition(&uStack_37c,piStack_430,0);
    Enemy::GetPosition(&uStack_388,piVar20,0);
    piStack_450 = (int *)uStack_380;
    uStack_44c = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_398,0,uStack_388,uStack_384);
    piStack_450 = (int *)uStack_374;
    uStack_44c = uStack_398;
    piStack_448 = (int *)uStack_394;
    uStack_444 = uStack_390;
    piStack_440 = piStack_38c;
    uStack_43c = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_37c,uStack_378);
    puVar1 = PTR_DAT_0127c750;
    piVar20 = piStack_38c;
    unaff_r10 = piStack_344;
    uVar26 = CONCAT44(uStack_374,uStack_390);
    if (((piVar9 != (int *)0x0) &&
        (unaff_r10 = (int *)puVar1, uVar26 = CONCAT44(uStack_374,uStack_390),
        *piVar9 == *(int *)PTR_DAT_0127c750)) &&
       (uVar26 = CONCAT44(uStack_374,uStack_390), piVar9 != (int *)0x0)) {
      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar9,*(undefined4 *)PTR_DAT_0127d260);
      unaff_r11 = (int *)0x0;
      Enemy::GetPosition(&uStack_3a4,iStack_434,0);
      UnityEngine.Vector3::get_up(&uStack_3b0,0,0);
      piVar10 = (int *)0x3f800000;
      piStack_450 = (int *)uStack_3a8;
      uStack_44c = 0x3f800000;
      piStack_448 = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_3bc,0,uStack_3b0,uStack_3ac);
      piStack_450 = (int *)uStack_39c;
      uStack_44c = uStack_3bc;
      piStack_448 = (int *)uStack_3b8;
      uStack_444 = uStack_3b4;
      piStack_440 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_3c8,0,uStack_3a4,uStack_3a0);
      piVar20 = (int *)0x0;
      uVar26 = CONCAT44(uStack_3b4,uStack_3b8);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x18) = uStack_3c0;
        *(undefined8 *)(iVar8 + 0x10) = uStack_3c8;
        Enemy::GetPosition(&uStack_3d4,piStack_430,0);
        UnityEngine.Vector3::get_up(&uStack_3e0,0,0);
        piStack_450 = (int *)uStack_3d8;
        uStack_44c = 0x3f800000;
        piStack_448 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_3ec,0,uStack_3e0,uStack_3dc);
        piStack_450 = (int *)uStack_3cc;
        uStack_44c = uStack_3ec;
        piStack_448 = (int *)uStack_3e8;
        uStack_444 = uStack_3e4;
        piStack_440 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_3f8,0,uStack_3d4,uStack_3d0);
        *(undefined4 *)(iVar8 + 0x24) = uStack_3f0;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)(iVar8 + 0x1c) = uStack_3f8;
        piVar20 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
        unaff_r10 = piStack_430;
        if (piVar20 != (int *)0x0) {
          if (*piVar20 != *(int *)puVar1) {
            piVar20 = (int *)0x0;
          }
          unaff_r11 = piVar20;
        }
        piVar10 = (int *)0x0;
        Enemy::GetPosition(&uStack_404,piStack_430,0);
        UnityEngine.Quaternion::get_identity(&uStack_414,0,0);
        piStack_450 = (int *)uStack_3fc;
        uStack_44c = uStack_414;
        piStack_448 = (int *)uStack_410;
        uStack_444 = uStack_40c;
        piStack_440 = piStack_408;
        uStack_43c = 0;
        UnityEngine.Object::Instantiate(0,unaff_r11,uStack_404,uStack_400);
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar8,0);
        UnityEngine.Ray::get_direction(&uStack_420,&uStack_310,0);
        piStack_450 = (int *)uStack_418;
        uStack_44c = 0x40000000;
        piStack_448 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_42c,0,uStack_420,uStack_41c);
        piVar20 = (int *)0x0;
        uVar26 = CONCAT44(uStack_40c,uStack_3fc);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x10) = uStack_424;
          *(undefined8 *)(iVar8 + 8) = uStack_42c;
          uVar26 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iStack_438 + 0x80)),0,0,3,0x20)
          ;
          *(int *)(iVar8 + 0x14) = (int)uVar26 / 2;
          iVar13 = UnityEngine.Random::Range(0,0,100,0);
          *(undefined4 *)(iVar8 + 0x18) = 0x29;
          *(undefined1 *)(iVar8 + 0x29) = 1;
          *(bool *)(iVar8 + 0x28) = iVar13 < 0x28;
          Enemy::HitEnemy(unaff_r10,iVar8,0);
          iVar8 = iStack_434;
          piVar20 = (int *)PTR_DAT_0127cb14;
          uVar27 = CONCAT44(iStack_434,uStack_3fc);
          uVar26 = CONCAT44(iStack_434,uStack_3fc);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar13 = GameApp::GetInstance(0,0);
          if ((iVar13 != 0) &&
             (iVar13 = GameApp::GetGameMode(iVar13,0), uVar26 = uVar27, iVar13 != 0)) {
            piVar10 = (int *)GameMode::IsMultiPlayer(iVar13,0);
            if (piVar10 != (int *)0x1) {
              return piVar10;
            }
            uVar7 = Enemy::get_EnemyID(iVar8,0);
            uVar14 = Enemy::get_EnemyID(unaff_r10,0);
            piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(piVar10,uVar7,uVar14,0);
            if (((*(byte *)(*piVar20 + 0xad) & 1) != 0) && (*(int *)(*piVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            uVar26 = CONCAT44(uVar7,uVar14);
            if ((iVar8 != 0) &&
               (iVar8 = GameApp::GetNetworkManager(iVar8,0), uVar26 = CONCAT44(uVar7,uVar14),
               iVar8 != 0)) {
              piVar20 = (int *)NetworkManager::SendRequest(iVar8,piVar10,0);
              return piVar20;
            }
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar27 >> 0x20);
  uStack_454 = 0xcf2c9;
  uStack_478 = unaff_d8;
  piStack_470 = piVar10;
  piStack_46c = unaff_r10;
  piStack_468 = unaff_r11;
  piStack_464 = piVar20;
  piStack_458 = aiStack_2e0;
  if (cRam0141cb20 == '\0') {
    uStack_460 = (int)((ulonglong)uVar26 >> 0x20);
    uStack_45c = (int)uVar26;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    uVar26 = CONCAT44(uStack_460,uStack_45c);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb20 = '\x01';
  }
  uStack_460 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_45c = (undefined4)uVar26;
  uStack_48c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_490 = 0;
  uStack_47c = 0;
  uStack_49c = 0;
  uStack_4a8 = 0;
  uStack_480 = 0;
  uStack_494 = 0;
  uStack_4a0 = 0;
  iVar13 = GetNearestAimPlayer((int)uVar27,iVar8);
  if (iVar13 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_490 = 0;
  }
  else {
    _memset(&uStack_490,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar15 = Player::GetTransform(iVar13,0);
  if ((iVar15 != 0) && (UnityEngine.Transform::get_position(&uStack_4b4,iVar15,0), iVar8 != 0)) {
    iStack_600 = (int)uVar27;
    iStack_5fc = iVar13;
    iVar13 = Player::GetTransform(iVar8,0);
    piVar10 = (int *)0x0;
    if (iVar13 != 0) {
      UnityEngine.Transform::get_position(&uStack_4c0,iVar13,0);
      uStack_624 = uStack_4ac;
      uStack_620 = uStack_4c0;
      uStack_61c = uStack_4bc;
      uStack_618 = uStack_4b8;
      iStack_614 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_4cc,0,uStack_4b4,uStack_4b0);
      uStack_494 = uStack_4c4;
      uStack_49c = uStack_4cc;
      UnityEngine.Vector3::get_normalized(&uStack_4d8,&uStack_49c,0);
      iStack_5f8 = iVar8;
      iVar8 = Player::GetTransform(iVar8,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_position(&uStack_4e4,iVar8,0);
        uStack_624 = uStack_4d0;
        uStack_620 = 0x3fe66666;
        uStack_61c = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_4f0,0,uStack_4d8,uStack_4d4);
        uStack_624 = uStack_4dc;
        uStack_620 = uStack_4f0;
        uStack_61c = uStack_4ec;
        uStack_618 = uStack_4e8;
        iStack_614 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_4fc,0,uStack_4e4,uStack_4e0);
        uStack_624 = uStack_4d8;
        uStack_620 = uStack_4d4;
        uStack_61c = uStack_4d0;
        uStack_618 = 0;
        UnityEngine.Ray::_ctor(&uStack_490,uStack_4fc,uStack_4f8,uStack_4f4);
        piVar20 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar8 = iStack_5fc;
        piVar10 = (int *)0x0;
        if ((piVar20 != (int *)0x0) && (*piVar20 == *(int *)PTR_DAT_0127c750)) {
          piVar10 = piVar20;
        }
        iVar13 = Player::GetTransform(iStack_5fc,0);
        if (iVar13 != 0) {
          UnityEngine.Transform::get_position(&uStack_508,iVar13,0);
          iVar13 = Player::GetTransform(iStack_5f8,0);
          if (iVar13 != 0) {
            UnityEngine.Transform::get_position(&uStack_514,iVar13,0);
            iVar8 = Player::GetTransform(iVar8,0);
            if (iVar8 != 0) {
              UnityEngine.Transform::get_position(&uStack_520,iVar8,0);
              uStack_624 = uStack_50c;
              uStack_620 = uStack_520;
              uStack_61c = uStack_51c;
              uStack_618 = uStack_518;
              iStack_614 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_52c,0,uStack_514,uStack_510);
              uStack_624 = uStack_524;
              uStack_620 = 0;
              UnityEngine.Quaternion::LookRotation(&uStack_53c,0,uStack_52c,uStack_528);
              uStack_624 = uStack_500;
              uStack_620 = uStack_53c;
              uStack_61c = uStack_538;
              uStack_618 = uStack_534;
              iStack_614 = iStack_530;
              uStack_610 = 0;
              piVar20 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_508,uStack_504);
              puVar1 = PTR_DAT_0127c750;
              if (((piVar20 != (int *)0x0) &&
                  (piVar10 = (int *)puVar1, *piVar20 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar20 != (int *)0x0)) {
                iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar20,*(undefined4 *)PTR_DAT_0127d260);
                iVar13 = Player::GetTransform(iStack_5f8,0);
                if (iVar13 != 0) {
                  UnityEngine.Transform::get_position(&uStack_548,iVar13,0);
                  UnityEngine.Vector3::get_up(&uStack_554,0,0);
                  uStack_624 = uStack_54c;
                  uStack_620 = 0x3f800000;
                  uStack_61c = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_560,0,uStack_554,uStack_550);
                  uStack_624 = uStack_540;
                  uStack_620 = uStack_560;
                  uStack_61c = uStack_55c;
                  uStack_618 = uStack_558;
                  iStack_614 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_56c,0,uStack_548,uStack_544);
                  if (iVar8 != 0) {
                    *(undefined4 *)(iVar8 + 0x18) = uStack_564;
                    *(undefined8 *)(iVar8 + 0x10) = uStack_56c;
                    iVar13 = Player::GetTransform(iStack_5fc,0);
                    if (iVar13 != 0) {
                      UnityEngine.Transform::get_position(&uStack_578,iVar13,0);
                      UnityEngine.Vector3::get_up(&uStack_584,0,0);
                      uStack_624 = uStack_57c;
                      uStack_620 = 0x3f800000;
                      uStack_61c = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_590,0,uStack_584,uStack_580);
                      uStack_624 = uStack_570;
                      uStack_620 = uStack_590;
                      uStack_61c = uStack_58c;
                      uStack_618 = uStack_588;
                      iStack_614 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_59c,0,uStack_578,uStack_574);
                      *(undefined4 *)(iVar8 + 0x24) = uStack_594;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)(iVar8 + 0x1c) = uStack_59c;
                      piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
                      iVar8 = iStack_5fc;
                      piVar20 = (int *)0x0;
                      if (piVar10 != (int *)0x0) {
                        if (*piVar10 != *(int *)puVar1) {
                          piVar10 = (int *)0x0;
                        }
                        piVar20 = piVar10;
                      }
                      piVar10 = (int *)0x0;
                      iVar13 = Player::GetTransform(iStack_5fc,0);
                      if (iVar13 != 0) {
                        UnityEngine.Transform::get_position(&uStack_5a8,iVar13,0);
                        UnityEngine.Quaternion::get_identity(&uStack_5b8,0,0);
                        uStack_624 = uStack_5a0;
                        uStack_620 = uStack_5b8;
                        uStack_61c = uStack_5b4;
                        uStack_618 = uStack_5b0;
                        iStack_614 = iStack_5ac;
                        uStack_610 = 0;
                        UnityEngine.Object::Instantiate(0,piVar20,uStack_5a8,uStack_5a4);
                        iVar13 = Player::GetTransform(iVar8,0);
                        if (iVar13 != 0) {
                          piVar10 = (int *)0x0;
                          UnityEngine.Transform::get_position(&uStack_5c4,iVar13,0);
                          iVar13 = Player::GetTransform(iStack_5f8,0);
                          if (iVar13 != 0) {
                            UnityEngine.Transform::get_position(&uStack_5d0,iVar13,0);
                            uStack_624 = uStack_5bc;
                            uStack_620 = uStack_5d0;
                            uStack_61c = uStack_5cc;
                            uStack_618 = uStack_5c8;
                            iStack_614 = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_5dc,0,uStack_5c4,uStack_5c0)
                            ;
                            uStack_4a0 = uStack_5d4;
                            uStack_4a8 = uStack_5dc;
                            UnityEngine.Vector3::get_normalized(&uStack_5e8,&uStack_4a8,0);
                            uStack_604 = uStack_5e8;
                            uStack_608 = uStack_5e0;
                            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_02,
                                                              *(undefined4 *)(iStack_600 + 0x80)),
                                                     0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar26,0,0,3,0x20);
                            uVar7 = Player::GetUserID(iVar8,0);
                            uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            uStack_624 = 0;
                            PlayerHitPlayerRequest::_ctor(uVar14,(int)unaff_d8,uVar7,0x11);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar13 = GameApp::GetInstance(0,0);
                            if ((iVar13 != 0) &&
                               (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 != 0)) {
                              piVar10 = (int *)0x0;
                              NetworkManager::SendRequest(iVar13,uVar14,0);
                              iVar13 = Player::GetTransform(iStack_5f8,0);
                              if (iVar13 != 0) {
                                UnityEngine.Transform::get_position(&uStack_5f4,iVar13,0);
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                    *(undefined4 *)(iStack_600 + 0x80));
                                uVar7 = Player::GetUserID(iVar8,0);
                                uVar26 = FPToFixed(unaff_d8,0,0,3,0x20);
                                uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                uStack_624 = uStack_5ec;
                                uStack_620 = uStack_604;
                                iStack_614 = (int)uVar26 / 2;
                                uStack_61c = uStack_5e4;
                                uStack_618 = uStack_608;
                                uStack_60c = 0;
                                uStack_610 = uVar7;
                                PlayerFireRocketRequest::_ctor(uVar14,0x29,uStack_5f4,uStack_5f0);
                                iVar8 = GameApp::GetInstance(0,0);
                                if ((iVar8 != 0) &&
                                   (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                                  piVar20 = (int *)NetworkManager::SendRequest(iVar8,uVar14,0);
                                  return piVar20;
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
  func_0x00e899f0();
  uStack_628 = 0xcf8af;
  iStack_738 = extraout_r1;
  uStack_660 = unaff_d8;
  ppiStack_62c = &piStack_458;
  if (cRam0141cb1c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_67c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_678 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_674 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_680 = 0;
  uStack_66c = 0;
  uStack_688 = 0;
  uStack_68c = 0;
  uStack_670 = 0;
  uStack_684 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsSingle(iVar8,0);
    if (iVar8 == 0) {
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000cfe8a;
      iVar8 = GameMode::IsCoopMode(iVar8,0);
      if (iVar8 != 1) {
        return (int *)0x0;
      }
    }
    iVar8 = *(int *)puVar1;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) &&
        (iStack_738 = extraout_r1, iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
       (iVar8 = GameWorld::GetEnemies(iVar8,0), iVar8 != 0)) {
      func_0x00e97d5c(&uStack_668,0x17,iVar8);
      uVar7 = (*(code *)*puStack_664)(uStack_668);
      uVar14 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar14);
      piVar20 = (int *)func_0x00e860a0(uVar14,uVar7);
      func_0x00e97d5c(&uStack_668,0x1c,iVar8);
      iVar13 = (*(code *)*puStack_664)(uStack_668);
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStack_668,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_664)(uStack_668,piVar20,0);
        piVar10 = piVar20;
        piStack_750 = piVar20;
        if (piVar20 != (int *)0x0) {
          piStack_73c = piVar20 + 4;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cfe6c);
          uVar22 = 0;
          piStack_730 = (int *)PTR_DAT_0127cac4;
          piStack_748 = (int *)PTR_DAT_0127cc70;
          piStack_740 = (int *)PTR_DAT_0127cc1c;
          piStack_72c = (int *)0x0;
          piVar20 = (int *)PTR_DAT_0127cc1c;
          iStack_74c = iVar8;
          do {
            if (piVar10[3] <= (int)uVar22) {
              return piStack_72c;
            }
            if ((uint)piVar10[3] <= uVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = piStack_73c[uVar22];
            uStack_734 = uVar22;
            func_0x00e97d5c(&uStack_668,0x1e,iVar8);
            piVar9 = (int *)(*(code *)*puStack_664)(uStack_668,iVar13);
            if (piVar9 == (int *)0x0) break;
            uVar22 = (uint)*(byte *)(*piStack_730 + 0xa8);
            if (((*(byte *)(*piVar9 + 0xa8) < uVar22) ||
                (*(int *)(*(int *)(*piVar9 + 0x58) + uVar22 * 4 + -4) != *piStack_730)) ||
               (piVar9 == (int *)0x0)) break;
            iVar15 = Enemy::GetState(piVar9,0);
            iVar13 = iStack_738;
            iVar16 = *piStack_730;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *piStack_730;
            }
            if (iVar15 != *(int *)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (iVar13 == 0) break;
              sVar5 = Enemy::get_EnemyID(iVar13,0);
              sVar6 = Enemy::get_EnemyID(piVar9,0);
              if (sVar5 != sVar6) {
                iVar8 = Enemy::GetTransform(iVar13,0);
                if (iVar8 == 0) break;
                UnityEngine.Transform::get_position(&uStack_698,iVar8,0);
                iVar8 = Enemy::GetTransform(piVar9,0);
                if (iVar8 == 0) break;
                UnityEngine.Transform::get_position(&uStack_6a4,iVar8,0);
                uStack_770 = uStack_6a4;
                uStack_76c = uStack_6a0;
                uStack_768 = uStack_69c;
                uStack_764 = 0;
                fVar11 = (float)UnityEngine.Vector3::Distance(0,uStack_698,uStack_694,uStack_690);
                unaff_d9 = CONCAT44(fVar11,fVar11);
                if ((*(byte *)(*piStack_748 + 0xac) & 1) == 0) {
                  uStack_680 = 0;
                }
                else {
                  _memset(&uStack_680,0,*(int *)(*piStack_748 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_6b0,piVar9,0);
                UnityEngine.Vector3::get_up(&uStack_6bc,0,0);
                uStack_770 = uStack_6b4;
                uStack_76c = 0x3f800000;
                uStack_768 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_6c8,0,uStack_6bc,uStack_6b8);
                uStack_770 = uStack_6a8;
                uStack_76c = uStack_6c8;
                uStack_768 = uStack_6c4;
                uStack_764 = uStack_6c0;
                uStack_760 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_6d4,0,uStack_6b0,uStack_6ac);
                Enemy::GetPosition(&uStack_6e0,iVar13,0);
                uStack_770 = uStack_6cc;
                uStack_76c = uStack_6e0;
                uStack_768 = uStack_6dc;
                uStack_764 = uStack_6d8;
                uStack_760 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_6ec,0,uStack_6d4,uStack_6d0);
                UnityEngine.Vector3::get_up(&uStack_6f8,0,0);
                uStack_770 = uStack_6f0;
                uStack_76c = 0x3f800000;
                uStack_768 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_704,0,uStack_6f8,uStack_6f4);
                uStack_770 = uStack_6e4;
                uStack_76c = uStack_704;
                uStack_768 = uStack_700;
                uStack_764 = uStack_6fc;
                uStack_760 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_710,0,uStack_6ec,uStack_6e8);
                uStack_684 = uStack_708;
                uStack_68c = uStack_710;
                uStack_688 = uStack_70c;
                UnityEngine.Vector3::get_normalized(&uStack_71c,&uStack_68c,0);
                uVar25 = uStack_714;
                uVar14 = uStack_718;
                uVar7 = uStack_71c;
                Enemy::GetPosition(&uStack_728,iVar13,0);
                uStack_770 = uVar7;
                uStack_76c = uVar14;
                uStack_768 = uVar25;
                uStack_764 = 0;
                UnityEngine.Ray::_ctor(&uStack_680,uStack_728,uStack_724,uStack_720);
                uVar4 = uStack_66c;
                uVar3 = uStack_670;
                uVar25 = uStack_678;
                uVar14 = uStack_67c;
                uVar7 = uStack_680;
                iVar8 = *piVar20;
                uVar21 = uStack_674;
                if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                  uStack_744 = uStack_674;
                  if (*(int *)(iVar8 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar8 = *piStack_740;
                  }
                  uVar21 = uStack_744;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                uVar26 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_75c = 0;
                uStack_764 = (undefined4)uVar26;
                uStack_768 = uVar4;
                uStack_76c = uVar3;
                uStack_760 = 1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f);
                uStack_770 = uVar21;
                piVar10 = (int *)UnityEngine.Physics::RaycastAll(uStack_764,0,uVar7,uVar14,uVar25);
                piVar20 = piStack_740;
                if (piVar10 == (int *)0x0) break;
                uVar22 = piVar10[3];
                if (0 < (int)uVar22) {
                  piVar12 = piVar10 + 4;
                  uVar23 = 0;
                  while ((int)uVar23 < (int)uVar22) {
                    if (uVar22 <= uVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(piVar12,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar13 = *piVar20;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *piVar20;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar13 + 0x50) + 4)) break;
                    if ((uint)piVar10[3] <= uVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(piVar12,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar13 = *piVar20;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *piVar20;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar13 + 0x50) + 0x10)) break;
                    piVar12 = piVar12 + 0xb;
                    uVar23 = uVar23 + 1;
                    if (fVar11 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
                      piStack_72c = piVar9;
                    }
                    uVar22 = piVar10[3];
                  }
                }
                iVar8 = iStack_74c;
                piVar10 = piStack_750;
              }
            }
            uVar22 = uStack_734 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar26 = func_0x00e899f0();
  iStack_8e8 = (int)uVar26;
  uStack_774 = 0xcfe8f;
  ppppiStack_7e4 = &pppiStack_778;
  puStack_7dc = (undefined1 *)&fStack_920;
  iStack_7e8 = iRam000d066c + 0xcfecc;
  uVar22 = (uint)bRam0141cb24;
  puStack_7ec = PTR____gxx_personality_sj0_0127c070;
  iStack_7e0 = (uRam000d0670 | 1) + 0xcfee6;
  uStack_7d0 = unaff_d8;
  uStack_7c8 = unaff_d9;
  uStack_7c0 = unaff_d10;
  pppiStack_778 = &ppiStack_62c;
  __Unwind_SjLj_Register(auStack_804);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStack_800 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb24 = 1;
  }
  fStack_83c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_838 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_834 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_828 = 0;
  piStack_8e0 = (int *)PTR_DAT_0127cb14;
  iStack_840 = 0;
  uStack_82c = 0;
  uStack_848 = 0;
  uStack_84c = 0;
  uStack_830 = 0;
  uStack_844 = 0;
  fStack_824 = fStack_83c;
  fStack_820 = fStack_838;
  fStack_81c = fStack_834;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_800 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_800 = 0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    uStack_800 = 0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000d0646;
    uStack_800 = 0xffffffff;
    iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
    if (iVar8 != 0) {
      uStack_800 = 0xffffffff;
      iStack_8d8 = (int)((ulonglong)uVar26 >> 0x20);
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_85c,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_828 = uStack_85c;
      fStack_824 = fStack_858;
      fStack_820 = fStack_854;
      fStack_81c = fStack_850;
      puStack_8d0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_8d4 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_8ec = (int *)PTR_DAT_0127cc70;
      piStack_8f0 = (int *)PTR_DAT_0127cc1c;
      piVar20 = (int *)0x0;
      fVar11 = _UNK_000d03fc;
      do {
        piStack_80c = piVar20;
LAB_000d0096:
        do {
          do {
            do {
              uStack_800 = 0x30;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_828,*puStack_8d0);
              piVar20 = piStack_80c;
              if (iVar8 != 1) {
                piVar10 = (int *)0x0;
                uVar22 = 0xffffffff;
                uStack_8cc = uStack_828;
                fStack_8c8 = fStack_824;
                fStack_8c4 = fStack_820;
                fStack_8c0 = fStack_81c;
                uStack_800 = 0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar8 != 0) {
                  uStack_800 = 0xffffffff;
                  func_0x00e97d9c(&uStack_818,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_800 = 0xffffffff;
                  (*(code *)*puStack_814)(uStack_818);
                  __Unwind_SjLj_Unregister(auStack_804);
                  return piVar20;
                }
                goto LAB_000d0650;
              }
              uStack_800 = 0x31;
              piVar20 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_828,*puStack_8d4);
            } while (piVar20 == (int *)0x0);
            uStack_800 = 1;
            piStack_8e4 = piVar20;
            fStack_8dc = (float)Player::GetUserID(piVar20,0);
            iVar8 = iStack_8d8;
            if (iStack_8d8 == 0) {
              piStack_808 = piStack_80c;
              uStack_800 = 2;
              iVar8 = func_0x00e899f0();
            }
            uStack_800 = 3;
            fVar17 = (float)Player::GetUserID(iVar8,0);
          } while (fStack_8dc == fVar17);
          if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_8e0 + 0x60) == 0)) {
            uStack_800 = 4;
            func_0x00e97f1c();
          }
          uStack_800 = 5;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_80c;
            uStack_800 = 6;
            iVar8 = func_0x00e899f0();
          }
          uStack_800 = 7;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_80c;
            uStack_800 = 8;
            iVar8 = func_0x00e899f0();
          }
          uStack_800 = 9;
          iVar8 = GameMode::IsTeamMode(iVar8,0);
          if (iVar8 == 1) {
            uStack_800 = 10;
            iVar8 = Player::IsSameTeam(piStack_8e4,*(undefined4 *)(iStack_8e8 + 0x40),0);
            if (iVar8 != 0) goto LAB_000d0096;
          }
          uStack_800 = 0xb;
          iVar8 = Player::GetTransform(piStack_8e4,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_80c;
            uStack_800 = 0xc;
            func_0x00e899f0();
            iVar8 = extraout_r1_00;
          }
          uStack_800 = 0xd;
          UnityEngine.Transform::get_position(&uStack_868,iVar8,0);
          uStack_870 = 0;
          uStack_874 = 0;
          uStack_86c = 0;
          uStack_800 = 0xe;
          fStack_920 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_874,0,0x3f800000,0);
          uStack_800 = 0xf;
          fStack_920 = fStack_860;
          fStack_91c = (float)uStack_874;
          fStack_918 = (float)uStack_870;
          fStack_914 = (float)uStack_86c;
          uStack_910 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_880,0,uStack_868,uStack_864);
          fStack_8dc = fStack_880;
          iStack_8f4 = iStack_87c;
          fStack_8f8 = fStack_878;
          if ((*(byte *)(*piStack_8ec + 0xac) & 1) == 0) {
            iStack_840 = 0;
          }
          else {
            _memset(&iStack_840,0,*(int *)(*piStack_8ec + 0x78) + -8);
          }
          uStack_800 = 0x10;
          iVar8 = Player::GetTransform(iStack_8d8,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_80c;
            uStack_800 = 0x11;
            func_0x00e899f0();
            iVar8 = extraout_r1_01;
          }
          uStack_800 = 0x12;
          UnityEngine.Transform::get_position(&uStack_88c,iVar8,0);
          uStack_800 = 0x13;
          fStack_920 = fStack_8f8;
          fStack_91c = (float)uStack_88c;
          fStack_918 = (float)uStack_888;
          fStack_914 = (float)uStack_884;
          uStack_910 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_898,0,fStack_8dc,iStack_8f4);
          uStack_844 = uStack_890;
          uStack_84c = uStack_898;
          uStack_848 = uStack_894;
          uStack_800 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_8a4,&uStack_84c,0);
          fStack_8fc = fStack_8a4;
          fStack_900 = fStack_8a0;
          uStack_904 = uStack_89c;
          uStack_800 = 0x15;
          iVar8 = Player::GetTransform(iStack_8d8,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_80c;
            uStack_800 = 0x16;
            func_0x00e899f0();
            iVar8 = extraout_r1_02;
          }
          uStack_800 = 0x17;
          UnityEngine.Transform::get_position(&uStack_8b0,iVar8,0);
          uStack_800 = 0x18;
          fStack_920 = fStack_8fc;
          fStack_91c = fStack_900;
          fStack_918 = (float)uStack_904;
          fStack_914 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_840,uStack_8b0,uStack_8ac,uStack_8a8);
          uStack_800 = 0x19;
          iVar8 = Player::GetTransform(iStack_8d8,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_80c;
            uStack_800 = 0x1a;
            func_0x00e899f0();
            iVar8 = extraout_r1_03;
          }
          uStack_800 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_8bc,iVar8,0);
          uStack_800 = 0x1c;
          fStack_920 = fStack_8dc;
          fStack_91c = (float)iStack_8f4;
          fStack_918 = fStack_8f8;
          fStack_914 = 0.0;
          fVar18 = (float)UnityEngine.Vector3::Distance(0,uStack_8bc,uStack_8b8,uStack_8b4);
          iVar13 = *piStack_8f0;
          iVar8 = iStack_840;
          fVar17 = fStack_83c;
          fVar19 = fStack_838;
          uVar7 = uStack_82c;
          fVar24 = fStack_834;
          uVar14 = uStack_830;
          uVar25 = extraout_s0;
          if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
            fStack_8dc = fVar18;
            if (*(int *)(iVar13 + 0x60) == 0) {
              iStack_8f4 = iStack_840;
              uStack_908 = uStack_82c;
              uStack_904 = uStack_830;
              fStack_900 = fStack_834;
              fStack_8fc = fStack_838;
              fStack_8f8 = fStack_83c;
              uStack_800 = 0x1d;
              uVar25 = func_0x00e97f1c();
              iVar13 = *piStack_8f0;
              iVar8 = iStack_8f4;
              fVar17 = fStack_8f8;
              fVar19 = fStack_8fc;
              fVar18 = fStack_8dc;
              uVar7 = uStack_908;
              fVar24 = fStack_900;
              uVar14 = uStack_904;
            }
            else {
            }
          }
          iVar13 = *(int *)(iVar13 + 0x50);
          uStack_800 = 0x1e;
          uStack_90c = 0;
          uStack_910 = 1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar13 + 4) & 0x1f)
                       | 1 << (*(uint *)(iVar13 + 8) & 0x1f);
          fStack_920 = fVar24;
          fStack_91c = (float)uVar14;
          fStack_918 = (float)uVar7;
          fStack_914 = fVar18;
          fVar17 = (float)UnityEngine.Physics::RaycastAll(uVar25,0,iVar8,fVar17,fVar19);
          if (fVar17 == 0.0) {
            piStack_808 = piStack_80c;
            uStack_800 = 0x1f;
            func_0x00e899f0();
            fVar17 = extraout_r3;
          }
          fVar19 = *(float *)((int)fVar17 + 0xc);
        } while ((int)fVar19 < 1);
        iStack_8f4 = (int)fVar17 + 0x10;
        piStack_810 = piStack_80c;
        for (fStack_8f8 = 0.0; piVar20 = piStack_810, (int)fStack_8f8 < (int)fVar19;
            fStack_8f8 = (float)((int)fStack_8f8 + 1)) {
          fStack_8dc = fVar17;
          if ((uint)fVar19 <= (uint)fStack_8f8) {
            uStack_800 = 0x20;
            func_0x00e89b48();
            uStack_800 = 0x21;
            func_0x00e89944();
          }
          uStack_800 = 0x22;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_8f4,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_810;
            uStack_800 = 0x23;
            iVar8 = func_0x00e899f0();
          }
          uStack_800 = 0x24;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_810;
            uStack_800 = 0x25;
            iVar8 = func_0x00e899f0();
          }
          uStack_800 = 0x26;
          fVar17 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_8f0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_800 = 0x27;
            fStack_8fc = fVar17;
            func_0x00e97f1c();
            iVar8 = *piStack_8f0;
            fVar17 = fStack_8fc;
          }
          piVar20 = piStack_810;
          if (fVar17 == *(float *)(*(int *)(iVar8 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_8dc + 0xc) <= (uint)fStack_8f8) {
            uStack_800 = 0x28;
            func_0x00e89b48();
            uStack_800 = 0x29;
            func_0x00e89944();
          }
          uStack_800 = 0x2a;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_8f4,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_810;
            uStack_800 = 0x2b;
            iVar8 = func_0x00e899f0();
          }
          uStack_800 = 0x2c;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_808 = piStack_810;
            uStack_800 = 0x2d;
            iVar8 = func_0x00e899f0();
          }
          uStack_800 = 0x2e;
          fVar17 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_8f0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_800 = 0x2f;
            fStack_8fc = fVar17;
            func_0x00e97f1c();
            iVar8 = *piStack_8f0;
            fVar17 = fStack_8fc;
          }
          piVar20 = piStack_810;
          if (fVar17 == *(float *)(*(int *)(iVar8 + 0x50) + 0x10)) break;
          fVar24 = fVar11;
          if (fVar18 < fVar11) {
            fVar24 = fVar18;
          }
          fVar19 = *(float *)((int)fStack_8dc + 0xc);
          if (fVar18 < fVar11) {
            piStack_810 = piStack_8e4;
          }
          iStack_8f4 = iStack_8f4 + 0x2c;
          fVar17 = fStack_8dc;
          fVar11 = fVar24;
        }
      } while( true );
    }
  }
  uStack_800 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_800 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_800 = uVar22;
  func_0x00e899f0();
  uStack_800 = 0xffffffff;
  func_0x00085808(piVar10);
  uStack_800 = 0xffffffff;
  __Unwind_SjLj_Resume();
  piVar20 = (int *)(extraout_r3_00 * 0x10);
  piVar20[0x41] = 0x41800000;
  Weapon::_ctor(piVar20,0,uVar22 << 0x19);
  piVar20[0x19] = 9999;
  *(undefined1 *)(piVar20 + 0x3b) = 0;
  return piVar20;
}



// void ReflectionSniper__ReflectionAttackEnemy (ReflectionSniper_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xcaddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionSniper::ReflectionAttackEnemy(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  float extraout_r3;
  int extraout_r3_00;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  float fVar24;
  undefined4 extraout_s0;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  float fStack_644;
  uint uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  float fStack_630;
  float fStack_62c;
  float fStack_628;
  int iStack_624;
  int *piStack_620;
  int *piStack_61c;
  int iStack_618;
  int *piStack_614;
  int *piStack_610;
  float fStack_60c;
  int iStack_608;
  undefined4 *puStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  float fStack_5f8;
  float fStack_5f4;
  float fStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  float fStack_5d4;
  float fStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  float fStack_5b0;
  int iStack_5ac;
  float fStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  float fStack_590;
  undefined4 uStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  int iStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  int *piStack_540;
  int *piStack_53c;
  int *piStack_538;
  undefined1 auStack_534 [4];
  uint uStack_530;
  undefined *puStack_51c;
  int iStack_518;
  int ***pppiStack_514;
  int iStack_510;
  undefined1 *puStack_50c;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  int **ppiStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  uint uStack_490;
  undefined4 uStack_48c;
  int *piStack_480;
  int iStack_47c;
  int *piStack_478;
  undefined4 uStack_474;
  int *piStack_470;
  int *piStack_46c;
  int iStack_468;
  uint uStack_464;
  int *piStack_460;
  int *piStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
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
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined8 uStack_390;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  int iStack_324;
  int iStack_320;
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
  int iStack_2d4;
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
  int iStack_258;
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
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int aiStack_180 [3];
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined8 uStack_154;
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
  undefined8 uStack_f0;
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
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cb18 == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb18 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_44 = 0;
  uStack_28 = 0;
  uStack_3c = 0;
  iStack_158 = GetNearestAimEnemy(0,param_2);
  if (iStack_158 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_38 = 0;
  }
  else {
    _memset(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  piVar23 = (int *)0x0;
  iStack_160 = param_1;
  Enemy::GetPosition(&uStack_50,iStack_158,0);
  if (param_2 != 0) {
    Enemy::GetPosition(&uStack_5c,param_2,0);
    aiStack_180[2] = uStack_48;
    uStack_174 = uStack_5c;
    uStack_170 = uStack_58;
    uStack_16c = uStack_54;
    uStack_168 = 0;
    iStack_15c = param_2;
    UnityEngine.Vector3::op_Subtraction(&uStack_68,0,uStack_50,uStack_4c);
    uStack_3c = uStack_60;
    uStack_44 = uStack_68;
    UnityEngine.Vector3::get_normalized(&uStack_74,&uStack_44,0);
    Enemy::GetPosition(&uStack_80,param_2,0);
    aiStack_180[2] = uStack_6c;
    uStack_174 = 0x3fe66666;
    uStack_170 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_8c,0,uStack_74,uStack_70);
    aiStack_180[2] = uStack_78;
    uStack_174 = uStack_8c;
    uStack_170 = uStack_88;
    uStack_16c = uStack_84;
    uStack_168 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_98,0,uStack_80,uStack_7c);
    aiStack_180[2] = uStack_74;
    uStack_174 = uStack_70;
    uStack_170 = uStack_6c;
    uStack_16c = 0;
    UnityEngine.Ray::_ctor(&uStack_38,uStack_98,uStack_94,uStack_90);
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    iVar9 = iStack_158;
    if (piVar8 != (int *)0x0) {
      if (*piVar8 != *(int *)PTR_DAT_0127c750) {
        piVar8 = (int *)0x0;
      }
      piVar23 = piVar8;
    }
    Enemy::GetPosition(&uStack_a4,iStack_158,0);
    Enemy::GetPosition(&uStack_b0,iVar9,0);
    aiStack_180[2] = uStack_a8;
    uStack_174 = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_c0,0,uStack_b0,uStack_ac);
    aiStack_180[2] = uStack_9c;
    uStack_174 = uStack_c0;
    uStack_170 = uStack_bc;
    uStack_16c = uStack_b8;
    uStack_168 = uStack_b4;
    uStack_164 = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar23,uStack_a4,uStack_a0);
    puVar1 = PTR_DAT_0127c750;
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar8,*(undefined4 *)PTR_DAT_0127d260);
      Enemy::GetPosition(&uStack_cc,iStack_15c,0);
      UnityEngine.Vector3::get_up(&uStack_d8,0,0);
      piVar23 = (int *)0x3f800000;
      aiStack_180[2] = uStack_d0;
      uStack_174 = 0x3f800000;
      uStack_170 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_d8,uStack_d4);
      aiStack_180[2] = uStack_c4;
      uStack_174 = uStack_e4;
      uStack_170 = uStack_e0;
      uStack_16c = uStack_dc;
      uStack_168 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_f0,0,uStack_cc,uStack_c8);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x18) = uStack_e8;
        *(undefined8 *)(iVar9 + 0x10) = uStack_f0;
        Enemy::GetPosition(&uStack_fc,iStack_158,0);
        UnityEngine.Vector3::get_up(&uStack_108,0,0);
        aiStack_180[2] = uStack_100;
        uStack_174 = 0x3f800000;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_114,0,uStack_108,uStack_104);
        aiStack_180[2] = uStack_f4;
        uStack_174 = uStack_114;
        uStack_170 = uStack_110;
        uStack_16c = uStack_10c;
        uStack_168 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_120,0,uStack_fc,uStack_f8);
        *(undefined4 *)(iVar9 + 0x24) = uStack_118;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)(iVar9 + 0x1c) = uStack_120;
        piVar23 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
        iVar9 = iStack_158;
        piVar8 = (int *)0x0;
        if (piVar23 != (int *)0x0) {
          if (*piVar23 != *(int *)puVar1) {
            piVar23 = (int *)0x0;
          }
          piVar8 = piVar23;
        }
        piVar23 = (int *)0x0;
        Enemy::GetPosition(&uStack_12c,iStack_158,0);
        UnityEngine.Quaternion::get_identity(&uStack_13c,0,0);
        aiStack_180[2] = uStack_124;
        uStack_174 = uStack_13c;
        uStack_170 = uStack_138;
        uStack_16c = uStack_134;
        uStack_168 = uStack_130;
        uStack_164 = 0;
        UnityEngine.Object::Instantiate(0,piVar8,uStack_12c,uStack_128);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar10,0);
        UnityEngine.Ray::get_direction(&uStack_148,&uStack_38,0);
        aiStack_180[2] = uStack_140;
        uStack_174 = 0x40000000;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_154,0,uStack_148,uStack_144);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0x10) = uStack_14c;
          *(undefined8 *)(iVar10 + 8) = uStack_154;
          uVar26 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(iStack_160 + 0x80)),0,0,3,0x20);
          *(int *)(iVar10 + 0x14) = (int)uVar26 / 2;
          iVar11 = UnityEngine.Random::Range(0,0,100,0);
          *(undefined4 *)(iVar10 + 0x18) = 0x29;
          *(undefined1 *)(iVar10 + 0x29) = 1;
          *(bool *)(iVar10 + 0x28) = iVar11 < 0x28;
          Enemy::HitEnemy(iVar9,iVar10,0);
          iVar10 = iStack_15c;
          puVar1 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
            piVar23 = (int *)GameMode::IsMultiPlayer(iVar11,0);
            if (piVar23 != (int *)0x1) {
              return piVar23;
            }
            uVar7 = Enemy::get_EnemyID(iVar10,0);
            uVar12 = Enemy::get_EnemyID(iVar9,0);
            piVar23 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(piVar23,uVar7,uVar12,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
              piVar23 = (int *)NetworkManager::SendRequest(iVar9,piVar23,0);
              return piVar23;
            }
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar26 >> 0x20);
  aiStack_180[1] = 0xcf2c9;
  aiStack_180[0] = (int)register0x00000054 + -8;
  if (cRam0141cb20 == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb20 = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1c4 = 0;
  uStack_1d0 = 0;
  uStack_1a8 = 0;
  uStack_1bc = 0;
  uStack_1c8 = 0;
  iVar10 = GetNearestAimPlayer((int)uVar26,iVar9);
  if (iVar10 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1b8 = 0;
  }
  else {
    _memset(&uStack_1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar11 = Player::GetTransform(iVar10,0);
  if ((iVar11 != 0) && (UnityEngine.Transform::get_position(&uStack_1dc,iVar11,0), iVar9 != 0)) {
    iStack_328 = (int)uVar26;
    iStack_324 = iVar10;
    iVar10 = Player::GetTransform(iVar9,0);
    piVar23 = (int *)0x0;
    if (iVar10 != 0) {
      UnityEngine.Transform::get_position(&uStack_1e8,iVar10,0);
      uStack_34c = uStack_1d4;
      uStack_348 = uStack_1e8;
      uStack_344 = uStack_1e4;
      uStack_340 = uStack_1e0;
      iStack_33c = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_1f4,0,uStack_1dc,uStack_1d8);
      uStack_1bc = uStack_1ec;
      uStack_1c4 = uStack_1f4;
      UnityEngine.Vector3::get_normalized(&uStack_200,&uStack_1c4,0);
      iStack_320 = iVar9;
      iVar9 = Player::GetTransform(iVar9,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::get_position(&uStack_20c,iVar9,0);
        uStack_34c = uStack_1f8;
        uStack_348 = 0x3fe66666;
        uStack_344 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_218,0,uStack_200,uStack_1fc);
        uStack_34c = uStack_204;
        uStack_348 = uStack_218;
        uStack_344 = uStack_214;
        uStack_340 = uStack_210;
        iStack_33c = 0;
        UnityEngine.Vector3::op_Addition(&uStack_224,0,uStack_20c,uStack_208);
        uStack_34c = uStack_200;
        uStack_348 = uStack_1fc;
        uStack_344 = uStack_1f8;
        uStack_340 = 0;
        UnityEngine.Ray::_ctor(&uStack_1b8,uStack_224,uStack_220,uStack_21c);
        piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar9 = iStack_324;
        piVar23 = (int *)0x0;
        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
          piVar23 = piVar8;
        }
        iVar10 = Player::GetTransform(iStack_324,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_230,iVar10,0);
          iVar10 = Player::GetTransform(iStack_320,0);
          if (iVar10 != 0) {
            UnityEngine.Transform::get_position(&uStack_23c,iVar10,0);
            iVar9 = Player::GetTransform(iVar9,0);
            if (iVar9 != 0) {
              UnityEngine.Transform::get_position(&uStack_248,iVar9,0);
              uStack_34c = uStack_234;
              uStack_348 = uStack_248;
              uStack_344 = uStack_244;
              uStack_340 = uStack_240;
              iStack_33c = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_254,0,uStack_23c,uStack_238);
              uStack_34c = uStack_24c;
              uStack_348 = 0;
              UnityEngine.Quaternion::LookRotation(&uStack_264,0,uStack_254,uStack_250);
              uStack_34c = uStack_228;
              uStack_348 = uStack_264;
              uStack_344 = uStack_260;
              uStack_340 = uStack_25c;
              iStack_33c = iStack_258;
              uStack_338 = 0;
              piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar23,uStack_230,uStack_22c);
              puVar1 = PTR_DAT_0127c750;
              if (((piVar8 != (int *)0x0) &&
                  (piVar23 = (int *)puVar1, *piVar8 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar8 != (int *)0x0)) {
                iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar8,*(undefined4 *)PTR_DAT_0127d260);
                iVar10 = Player::GetTransform(iStack_320,0);
                if (iVar10 != 0) {
                  UnityEngine.Transform::get_position(&uStack_270,iVar10,0);
                  UnityEngine.Vector3::get_up(&uStack_27c,0,0);
                  uStack_34c = uStack_274;
                  uStack_348 = 0x3f800000;
                  uStack_344 = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_288,0,uStack_27c,uStack_278);
                  uStack_34c = uStack_268;
                  uStack_348 = uStack_288;
                  uStack_344 = uStack_284;
                  uStack_340 = uStack_280;
                  iStack_33c = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_294,0,uStack_270,uStack_26c);
                  if (iVar9 != 0) {
                    *(undefined4 *)(iVar9 + 0x18) = uStack_28c;
                    *(undefined8 *)(iVar9 + 0x10) = uStack_294;
                    iVar10 = Player::GetTransform(iStack_324,0);
                    if (iVar10 != 0) {
                      UnityEngine.Transform::get_position(&uStack_2a0,iVar10,0);
                      UnityEngine.Vector3::get_up(&uStack_2ac,0,0);
                      uStack_34c = uStack_2a4;
                      uStack_348 = 0x3f800000;
                      uStack_344 = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_2b8,0,uStack_2ac,uStack_2a8);
                      uStack_34c = uStack_298;
                      uStack_348 = uStack_2b8;
                      uStack_344 = uStack_2b4;
                      uStack_340 = uStack_2b0;
                      iStack_33c = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_2c4,0,uStack_2a0,uStack_29c);
                      *(undefined4 *)(iVar9 + 0x24) = uStack_2bc;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)(iVar9 + 0x1c) = uStack_2c4;
                      piVar23 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
                      iVar9 = iStack_324;
                      piVar8 = (int *)0x0;
                      if (piVar23 != (int *)0x0) {
                        if (*piVar23 != *(int *)puVar1) {
                          piVar23 = (int *)0x0;
                        }
                        piVar8 = piVar23;
                      }
                      piVar23 = (int *)0x0;
                      iVar10 = Player::GetTransform(iStack_324,0);
                      if (iVar10 != 0) {
                        UnityEngine.Transform::get_position(&uStack_2d0,iVar10,0);
                        UnityEngine.Quaternion::get_identity(&uStack_2e0,0,0);
                        uStack_34c = uStack_2c8;
                        uStack_348 = uStack_2e0;
                        uStack_344 = uStack_2dc;
                        uStack_340 = uStack_2d8;
                        iStack_33c = iStack_2d4;
                        uStack_338 = 0;
                        UnityEngine.Object::Instantiate(0,piVar8,uStack_2d0,uStack_2cc);
                        iVar10 = Player::GetTransform(iVar9,0);
                        if (iVar10 != 0) {
                          piVar23 = (int *)0x0;
                          UnityEngine.Transform::get_position(&uStack_2ec,iVar10,0);
                          iVar10 = Player::GetTransform(iStack_320,0);
                          if (iVar10 != 0) {
                            UnityEngine.Transform::get_position(&uStack_2f8,iVar10,0);
                            uStack_34c = uStack_2e4;
                            uStack_348 = uStack_2f8;
                            uStack_344 = uStack_2f4;
                            uStack_340 = uStack_2f0;
                            iStack_33c = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_304,0,uStack_2ec,uStack_2e8)
                            ;
                            uStack_1c8 = uStack_2fc;
                            uStack_1d0 = uStack_304;
                            UnityEngine.Vector3::get_normalized(&uStack_310,&uStack_1d0,0);
                            uStack_32c = uStack_310;
                            uStack_330 = uStack_308;
                            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                                              *(undefined4 *)(iStack_328 + 0x80)),
                                                     0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar26,0,0,3,0x20);
                            uVar7 = Player::GetUserID(iVar9,0);
                            uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            uStack_34c = 0;
                            PlayerHitPlayerRequest::_ctor(uVar12,(int)unaff_d8,uVar7,0x11);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar10 = GameApp::GetInstance(0,0);
                            if ((iVar10 != 0) &&
                               (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                              piVar23 = (int *)0x0;
                              NetworkManager::SendRequest(iVar10,uVar12,0);
                              iVar10 = Player::GetTransform(iStack_320,0);
                              if (iVar10 != 0) {
                                UnityEngine.Transform::get_position(&uStack_31c,iVar10,0);
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                    *(undefined4 *)(iStack_328 + 0x80));
                                uVar7 = Player::GetUserID(iVar9,0);
                                uVar26 = FPToFixed(unaff_d8,0,0,3,0x20);
                                uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                uStack_34c = uStack_314;
                                uStack_348 = uStack_32c;
                                iStack_33c = (int)uVar26 / 2;
                                uStack_344 = uStack_30c;
                                uStack_340 = uStack_330;
                                uStack_334 = 0;
                                uStack_338 = uVar7;
                                PlayerFireRocketRequest::_ctor(uVar12,0x29,uStack_31c,uStack_318);
                                iVar9 = GameApp::GetInstance(0,0);
                                if ((iVar9 != 0) &&
                                   (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                                  piVar23 = (int *)NetworkManager::SendRequest(iVar9,uVar12,0);
                                  return piVar23;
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
  func_0x00e899f0();
  uStack_350 = 0xcf8af;
  iStack_468 = extraout_r1;
  uStack_390 = unaff_d8;
  piStack_354 = aiStack_180;
  if (cRam0141cb1c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_3ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3b0 = 0;
  uStack_39c = 0;
  uStack_3b8 = 0;
  uStack_3bc = 0;
  uStack_3a0 = 0;
  uStack_3b4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsSingle(iVar9,0);
    if (iVar9 == 0) {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000cfe8a;
      iVar9 = GameMode::IsCoopMode(iVar9,0);
      if (iVar9 != 1) {
        return (int *)0x0;
      }
    }
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (((iVar9 != 0) &&
        (iStack_468 = extraout_r1, iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) &&
       (iVar9 = GameWorld::GetEnemies(iVar9,0), iVar9 != 0)) {
      func_0x00e97d5c(&uStack_398,0x17,iVar9);
      uVar7 = (*(code *)*puStack_394)(uStack_398);
      uVar12 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar12);
      piVar8 = (int *)func_0x00e860a0(uVar12,uVar7);
      func_0x00e97d5c(&uStack_398,0x1c,iVar9);
      iVar10 = (*(code *)*puStack_394)(uStack_398);
      if (iVar10 != 0) {
        func_0x00e97d9c(&uStack_398,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_394)(uStack_398,piVar8,0);
        piVar23 = piVar8;
        piStack_480 = piVar8;
        if (piVar8 != (int *)0x0) {
          piStack_46c = piVar8 + 4;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cfe6c);
          uVar21 = 0;
          piStack_460 = (int *)PTR_DAT_0127cac4;
          piStack_478 = (int *)PTR_DAT_0127cc70;
          piStack_470 = (int *)PTR_DAT_0127cc1c;
          piStack_45c = (int *)0x0;
          piVar8 = (int *)PTR_DAT_0127cc1c;
          iStack_47c = iVar9;
          do {
            if (piVar23[3] <= (int)uVar21) {
              return piStack_45c;
            }
            if ((uint)piVar23[3] <= uVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = piStack_46c[uVar21];
            uStack_464 = uVar21;
            func_0x00e97d5c(&uStack_398,0x1e,iVar9);
            piVar13 = (int *)(*(code *)*puStack_394)(uStack_398,iVar10);
            if (piVar13 == (int *)0x0) break;
            uVar21 = (uint)*(byte *)(*piStack_460 + 0xa8);
            if (((*(byte *)(*piVar13 + 0xa8) < uVar21) ||
                (*(int *)(*(int *)(*piVar13 + 0x58) + uVar21 * 4 + -4) != *piStack_460)) ||
               (piVar13 == (int *)0x0)) break;
            iVar11 = Enemy::GetState(piVar13,0);
            iVar10 = iStack_468;
            iVar14 = *piStack_460;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *piStack_460;
            }
            if (iVar11 != *(int *)(*(int *)(iVar14 + 0x50) + 0x14)) {
              if (iVar10 == 0) break;
              sVar5 = Enemy::get_EnemyID(iVar10,0);
              sVar6 = Enemy::get_EnemyID(piVar13,0);
              if (sVar5 != sVar6) {
                iVar9 = Enemy::GetTransform(iVar10,0);
                if (iVar9 == 0) break;
                UnityEngine.Transform::get_position(&uStack_3c8,iVar9,0);
                iVar9 = Enemy::GetTransform(piVar13,0);
                if (iVar9 == 0) break;
                UnityEngine.Transform::get_position(&uStack_3d4,iVar9,0);
                uStack_4a0 = uStack_3d4;
                uStack_49c = uStack_3d0;
                uStack_498 = uStack_3cc;
                uStack_494 = 0;
                fVar15 = (float)UnityEngine.Vector3::Distance(0,uStack_3c8,uStack_3c4,uStack_3c0);
                unaff_d9 = CONCAT44(fVar15,fVar15);
                if ((*(byte *)(*piStack_478 + 0xac) & 1) == 0) {
                  uStack_3b0 = 0;
                }
                else {
                  _memset(&uStack_3b0,0,*(int *)(*piStack_478 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_3e0,piVar13,0);
                UnityEngine.Vector3::get_up(&uStack_3ec,0,0);
                uStack_4a0 = uStack_3e4;
                uStack_49c = 0x3f800000;
                uStack_498 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_3f8,0,uStack_3ec,uStack_3e8);
                uStack_4a0 = uStack_3d8;
                uStack_49c = uStack_3f8;
                uStack_498 = uStack_3f4;
                uStack_494 = uStack_3f0;
                uStack_490 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_404,0,uStack_3e0,uStack_3dc);
                Enemy::GetPosition(&uStack_410,iVar10,0);
                uStack_4a0 = uStack_3fc;
                uStack_49c = uStack_410;
                uStack_498 = uStack_40c;
                uStack_494 = uStack_408;
                uStack_490 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_41c,0,uStack_404,uStack_400);
                UnityEngine.Vector3::get_up(&uStack_428,0,0);
                uStack_4a0 = uStack_420;
                uStack_49c = 0x3f800000;
                uStack_498 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_434,0,uStack_428,uStack_424);
                uStack_4a0 = uStack_414;
                uStack_49c = uStack_434;
                uStack_498 = uStack_430;
                uStack_494 = uStack_42c;
                uStack_490 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_440,0,uStack_41c,uStack_418);
                uStack_3b4 = uStack_438;
                uStack_3bc = uStack_440;
                uStack_3b8 = uStack_43c;
                UnityEngine.Vector3::get_normalized(&uStack_44c,&uStack_3bc,0);
                uVar25 = uStack_444;
                uVar12 = uStack_448;
                uVar7 = uStack_44c;
                Enemy::GetPosition(&uStack_458,iVar10,0);
                uStack_4a0 = uVar7;
                uStack_49c = uVar12;
                uStack_498 = uVar25;
                uStack_494 = 0;
                UnityEngine.Ray::_ctor(&uStack_3b0,uStack_458,uStack_454,uStack_450);
                uVar4 = uStack_39c;
                uVar3 = uStack_3a0;
                uVar25 = uStack_3a8;
                uVar12 = uStack_3ac;
                uVar7 = uStack_3b0;
                iVar9 = *piVar8;
                uVar19 = uStack_3a4;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  uStack_474 = uStack_3a4;
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_470;
                  }
                  uVar19 = uStack_474;
                }
                iVar9 = *(int *)(iVar9 + 0x50);
                uVar26 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_48c = 0;
                uStack_494 = (undefined4)uVar26;
                uStack_498 = uVar4;
                uStack_49c = uVar3;
                uStack_490 = 1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 4) & 0x1f);
                uStack_4a0 = uVar19;
                piVar23 = (int *)UnityEngine.Physics::RaycastAll(uStack_494,0,uVar7,uVar12,uVar25);
                piVar8 = piStack_470;
                if (piVar23 == (int *)0x0) break;
                uVar21 = piVar23[3];
                if (0 < (int)uVar21) {
                  piVar20 = piVar23 + 4;
                  uVar22 = 0;
                  while ((int)uVar22 < (int)uVar21) {
                    if (uVar21 <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar9 = UnityEngine.RaycastHit::get_collider(piVar20,0);
                    if ((iVar9 == 0) ||
                       (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                    goto LAB_000cfe8a;
                    iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
                    iVar10 = *piVar8;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *piVar8;
                    }
                    if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 4)) break;
                    if ((uint)piVar23[3] <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar9 = UnityEngine.RaycastHit::get_collider(piVar20,0);
                    if ((iVar9 == 0) ||
                       (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                    goto LAB_000cfe8a;
                    iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
                    iVar10 = *piVar8;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *piVar8;
                    }
                    if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x10)) break;
                    piVar20 = piVar20 + 0xb;
                    uVar22 = uVar22 + 1;
                    if (fVar15 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar15);
                      piStack_45c = piVar13;
                    }
                    uVar21 = piVar23[3];
                  }
                }
                iVar9 = iStack_47c;
                piVar23 = piStack_480;
              }
            }
            uVar21 = uStack_464 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar26 = func_0x00e899f0();
  iStack_618 = (int)uVar26;
  uStack_4a4 = 0xcfe8f;
  pppiStack_514 = &ppiStack_4a8;
  puStack_50c = (undefined1 *)&fStack_650;
  iStack_518 = iRam000d066c + 0xcfecc;
  uVar21 = (uint)bRam0141cb24;
  puStack_51c = PTR____gxx_personality_sj0_0127c070;
  iStack_510 = (uRam000d0670 | 1) + 0xcfee6;
  uStack_500 = unaff_d8;
  uStack_4f8 = unaff_d9;
  uStack_4f0 = unaff_d10;
  ppiStack_4a8 = &piStack_354;
  __Unwind_SjLj_Register(auStack_534);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStack_530 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb24 = 1;
  }
  fStack_56c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_568 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_564 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_558 = 0;
  piStack_610 = (int *)PTR_DAT_0127cb14;
  iStack_570 = 0;
  uStack_55c = 0;
  uStack_578 = 0;
  uStack_57c = 0;
  uStack_560 = 0;
  uStack_574 = 0;
  fStack_554 = fStack_56c;
  fStack_550 = fStack_568;
  fStack_54c = fStack_564;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_530 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_530 = 0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 != 0) {
    uStack_530 = 0xffffffff;
    iVar9 = GameApp::GetGameWorld(iVar9,0);
    if (iVar9 == 0) goto LAB_000d0646;
    uStack_530 = 0xffffffff;
    iVar9 = GameWorld::GetRemotePlayers(iVar9,0);
    if (iVar9 != 0) {
      uStack_530 = 0xffffffff;
      iStack_608 = (int)((ulonglong)uVar26 >> 0x20);
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_58c,iVar9,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_558 = uStack_58c;
      fStack_554 = fStack_588;
      fStack_550 = fStack_584;
      fStack_54c = fStack_580;
      puStack_600 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_604 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_61c = (int *)PTR_DAT_0127cc70;
      piStack_620 = (int *)PTR_DAT_0127cc1c;
      piVar23 = (int *)0x0;
      fVar15 = _UNK_000d03fc;
      do {
        piStack_53c = piVar23;
LAB_000d0096:
        do {
          do {
            do {
              uStack_530 = 0x30;
              iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_558,*puStack_600);
              piVar8 = piStack_53c;
              if (iVar9 != 1) {
                piVar23 = (int *)0x0;
                uVar21 = 0xffffffff;
                uStack_5fc = uStack_558;
                fStack_5f8 = fStack_554;
                fStack_5f4 = fStack_550;
                fStack_5f0 = fStack_54c;
                uStack_530 = 0xffffffff;
                iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar9 != 0) {
                  uStack_530 = 0xffffffff;
                  func_0x00e97d9c(&uStack_548,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_530 = 0xffffffff;
                  (*(code *)*puStack_544)(uStack_548);
                  __Unwind_SjLj_Unregister(auStack_534);
                  return piVar8;
                }
                goto LAB_000d0650;
              }
              uStack_530 = 0x31;
              piVar23 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_558,*puStack_604);
            } while (piVar23 == (int *)0x0);
            uStack_530 = 1;
            piStack_614 = piVar23;
            fStack_60c = (float)Player::GetUserID(piVar23,0);
            iVar9 = iStack_608;
            if (iStack_608 == 0) {
              piStack_538 = piStack_53c;
              uStack_530 = 2;
              iVar9 = func_0x00e899f0();
            }
            uStack_530 = 3;
            fVar16 = (float)Player::GetUserID(iVar9,0);
          } while (fStack_60c == fVar16);
          if (((*(byte *)(*piStack_610 + 0xad) & 1) != 0) && (*(int *)(*piStack_610 + 0x60) == 0)) {
            uStack_530 = 4;
            func_0x00e97f1c();
          }
          uStack_530 = 5;
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_53c;
            uStack_530 = 6;
            iVar9 = func_0x00e899f0();
          }
          uStack_530 = 7;
          iVar9 = GameApp::GetGameMode(iVar9,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_53c;
            uStack_530 = 8;
            iVar9 = func_0x00e899f0();
          }
          uStack_530 = 9;
          iVar9 = GameMode::IsTeamMode(iVar9,0);
          if (iVar9 == 1) {
            uStack_530 = 10;
            iVar9 = Player::IsSameTeam(piStack_614,*(undefined4 *)(iStack_618 + 0x40),0);
            if (iVar9 != 0) goto LAB_000d0096;
          }
          uStack_530 = 0xb;
          iVar9 = Player::GetTransform(piStack_614,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_53c;
            uStack_530 = 0xc;
            func_0x00e899f0();
            iVar9 = extraout_r1_00;
          }
          uStack_530 = 0xd;
          UnityEngine.Transform::get_position(&uStack_598,iVar9,0);
          uStack_5a0 = 0;
          uStack_5a4 = 0;
          uStack_59c = 0;
          uStack_530 = 0xe;
          fStack_650 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_5a4,0,0x3f800000,0);
          uStack_530 = 0xf;
          fStack_650 = fStack_590;
          fStack_64c = (float)uStack_5a4;
          fStack_648 = (float)uStack_5a0;
          fStack_644 = (float)uStack_59c;
          uStack_640 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_5b0,0,uStack_598,uStack_594);
          fStack_60c = fStack_5b0;
          iStack_624 = iStack_5ac;
          fStack_628 = fStack_5a8;
          if ((*(byte *)(*piStack_61c + 0xac) & 1) == 0) {
            iStack_570 = 0;
          }
          else {
            _memset(&iStack_570,0,*(int *)(*piStack_61c + 0x78) + -8);
          }
          uStack_530 = 0x10;
          iVar9 = Player::GetTransform(iStack_608,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_53c;
            uStack_530 = 0x11;
            func_0x00e899f0();
            iVar9 = extraout_r1_01;
          }
          uStack_530 = 0x12;
          UnityEngine.Transform::get_position(&uStack_5bc,iVar9,0);
          uStack_530 = 0x13;
          fStack_650 = fStack_628;
          fStack_64c = (float)uStack_5bc;
          fStack_648 = (float)uStack_5b8;
          fStack_644 = (float)uStack_5b4;
          uStack_640 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_5c8,0,fStack_60c,iStack_624);
          uStack_574 = uStack_5c0;
          uStack_57c = uStack_5c8;
          uStack_578 = uStack_5c4;
          uStack_530 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_5d4,&uStack_57c,0);
          fStack_62c = fStack_5d4;
          fStack_630 = fStack_5d0;
          uStack_634 = uStack_5cc;
          uStack_530 = 0x15;
          iVar9 = Player::GetTransform(iStack_608,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_53c;
            uStack_530 = 0x16;
            func_0x00e899f0();
            iVar9 = extraout_r1_02;
          }
          uStack_530 = 0x17;
          UnityEngine.Transform::get_position(&uStack_5e0,iVar9,0);
          uStack_530 = 0x18;
          fStack_650 = fStack_62c;
          fStack_64c = fStack_630;
          fStack_648 = (float)uStack_634;
          fStack_644 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_570,uStack_5e0,uStack_5dc,uStack_5d8);
          uStack_530 = 0x19;
          iVar9 = Player::GetTransform(iStack_608,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_53c;
            uStack_530 = 0x1a;
            func_0x00e899f0();
            iVar9 = extraout_r1_03;
          }
          uStack_530 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_5ec,iVar9,0);
          uStack_530 = 0x1c;
          fStack_650 = fStack_60c;
          fStack_64c = (float)iStack_624;
          fStack_648 = fStack_628;
          fStack_644 = 0.0;
          fVar17 = (float)UnityEngine.Vector3::Distance(0,uStack_5ec,uStack_5e8,uStack_5e4);
          iVar10 = *piStack_620;
          iVar9 = iStack_570;
          fVar16 = fStack_56c;
          fVar18 = fStack_568;
          uVar7 = uStack_55c;
          fVar24 = fStack_564;
          uVar12 = uStack_560;
          uVar25 = extraout_s0;
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            fStack_60c = fVar17;
            if (*(int *)(iVar10 + 0x60) == 0) {
              iStack_624 = iStack_570;
              uStack_638 = uStack_55c;
              uStack_634 = uStack_560;
              fStack_630 = fStack_564;
              fStack_62c = fStack_568;
              fStack_628 = fStack_56c;
              uStack_530 = 0x1d;
              uVar25 = func_0x00e97f1c();
              iVar10 = *piStack_620;
              iVar9 = iStack_624;
              fVar16 = fStack_628;
              fVar18 = fStack_62c;
              fVar17 = fStack_60c;
              uVar7 = uStack_638;
              fVar24 = fStack_630;
              uVar12 = uStack_634;
            }
            else {
            }
          }
          iVar10 = *(int *)(iVar10 + 0x50);
          uStack_530 = 0x1e;
          uStack_63c = 0;
          uStack_640 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f)
                       | 1 << (*(uint *)(iVar10 + 8) & 0x1f);
          fStack_650 = fVar24;
          fStack_64c = (float)uVar12;
          fStack_648 = (float)uVar7;
          fStack_644 = fVar17;
          fVar16 = (float)UnityEngine.Physics::RaycastAll(uVar25,0,iVar9,fVar16,fVar18);
          if (fVar16 == 0.0) {
            piStack_538 = piStack_53c;
            uStack_530 = 0x1f;
            func_0x00e899f0();
            fVar16 = extraout_r3;
          }
          fVar18 = *(float *)((int)fVar16 + 0xc);
        } while ((int)fVar18 < 1);
        iStack_624 = (int)fVar16 + 0x10;
        piStack_540 = piStack_53c;
        for (fStack_628 = 0.0; piVar23 = piStack_540, (int)fStack_628 < (int)fVar18;
            fStack_628 = (float)((int)fStack_628 + 1)) {
          fStack_60c = fVar16;
          if ((uint)fVar18 <= (uint)fStack_628) {
            uStack_530 = 0x20;
            func_0x00e89b48();
            uStack_530 = 0x21;
            func_0x00e89944();
          }
          uStack_530 = 0x22;
          iVar9 = UnityEngine.RaycastHit::get_collider(iStack_624,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_540;
            uStack_530 = 0x23;
            iVar9 = func_0x00e899f0();
          }
          uStack_530 = 0x24;
          iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_540;
            uStack_530 = 0x25;
            iVar9 = func_0x00e899f0();
          }
          uStack_530 = 0x26;
          fVar16 = (float)UnityEngine.GameObject::get_layer(iVar9,0);
          iVar9 = *piStack_620;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            uStack_530 = 0x27;
            fStack_62c = fVar16;
            func_0x00e97f1c();
            iVar9 = *piStack_620;
            fVar16 = fStack_62c;
          }
          piVar23 = piStack_540;
          if (fVar16 == *(float *)(*(int *)(iVar9 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_60c + 0xc) <= (uint)fStack_628) {
            uStack_530 = 0x28;
            func_0x00e89b48();
            uStack_530 = 0x29;
            func_0x00e89944();
          }
          uStack_530 = 0x2a;
          iVar9 = UnityEngine.RaycastHit::get_collider(iStack_624,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_540;
            uStack_530 = 0x2b;
            iVar9 = func_0x00e899f0();
          }
          uStack_530 = 0x2c;
          iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
          if (iVar9 == 0) {
            piStack_538 = piStack_540;
            uStack_530 = 0x2d;
            iVar9 = func_0x00e899f0();
          }
          uStack_530 = 0x2e;
          fVar16 = (float)UnityEngine.GameObject::get_layer(iVar9,0);
          iVar9 = *piStack_620;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            uStack_530 = 0x2f;
            fStack_62c = fVar16;
            func_0x00e97f1c();
            iVar9 = *piStack_620;
            fVar16 = fStack_62c;
          }
          piVar23 = piStack_540;
          if (fVar16 == *(float *)(*(int *)(iVar9 + 0x50) + 0x10)) break;
          fVar24 = fVar15;
          if (fVar17 < fVar15) {
            fVar24 = fVar17;
          }
          fVar18 = *(float *)((int)fStack_60c + 0xc);
          if (fVar17 < fVar15) {
            piStack_540 = piStack_614;
          }
          iStack_624 = iStack_624 + 0x2c;
          fVar16 = fStack_60c;
          fVar15 = fVar24;
        }
      } while( true );
    }
  }
  uStack_530 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_530 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_530 = uVar21;
  func_0x00e899f0();
  uStack_530 = 0xffffffff;
  func_0x00085808(piVar23);
  uStack_530 = 0xffffffff;
  __Unwind_SjLj_Resume();
  piVar23 = (int *)(extraout_r3_00 * 0x10);
  piVar23[0x41] = 0x41800000;
  Weapon::_ctor(piVar23,0,uVar21 << 0x19);
  piVar23[0x19] = 9999;
  *(undefined1 *)(piVar23 + 0x3b) = 0;
  return piVar23;
}



// void ReflectionSniper__ReflectionAttack (ReflectionSniper_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xcb2c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionSniper::ReflectionAttack(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  float extraout_r3;
  int extraout_r3_00;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int *unaff_r8;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 uVar24;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar25;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  uint uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  int iStack_4a4;
  int *piStack_4a0;
  int *piStack_49c;
  int iStack_498;
  int *piStack_494;
  int *piStack_490;
  float fStack_48c;
  int iStack_488;
  undefined4 *puStack_484;
  undefined4 *puStack_480;
  undefined4 uStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  float fStack_454;
  float fStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  float fStack_430;
  int iStack_42c;
  float fStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  float fStack_410;
  undefined4 uStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  int *piStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  int **ppiStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  int *piStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  uint uStack_310;
  undefined4 uStack_30c;
  int *piStack_300;
  int iStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  int iStack_2e8;
  uint uStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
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
  undefined4 *puStack_214;
  undefined8 uStack_210;
  int aiStack_1dc [10];
  undefined4 uStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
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
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 uStack_14c;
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
  undefined8 uStack_11c;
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
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cb20 == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cb20 = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_30 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  iVar8 = GetNearestAimPlayer(param_1,param_2);
  if (iVar8 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_40 = 0;
  }
  else {
    _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar9 = Player::GetTransform(iVar8,0);
  if ((iVar9 != 0) && (UnityEngine.Transform::get_position(&uStack_64,iVar9,0), param_2 != 0)) {
    iStack_1b0 = param_1;
    iStack_1ac = iVar8;
    iVar8 = Player::GetTransform(param_2,0);
    unaff_r8 = (int *)0x0;
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(&uStack_70,iVar8,0);
      aiStack_1dc[2] = uStack_5c;
      aiStack_1dc[3] = uStack_70;
      aiStack_1dc[4] = uStack_6c;
      aiStack_1dc[5] = uStack_68;
      aiStack_1dc[6] = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_7c,0,uStack_64,uStack_60);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c;
      UnityEngine.Vector3::get_normalized(&uStack_88,&uStack_4c,0);
      iStack_1a8 = param_2;
      iVar8 = Player::GetTransform(param_2,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_position(&uStack_94,iVar8,0);
        aiStack_1dc[2] = uStack_80;
        aiStack_1dc[3] = 0x3fe66666;
        aiStack_1dc[4] = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_a0,0,uStack_88,uStack_84);
        aiStack_1dc[2] = uStack_8c;
        aiStack_1dc[3] = uStack_a0;
        aiStack_1dc[4] = uStack_9c;
        aiStack_1dc[5] = uStack_98;
        aiStack_1dc[6] = 0;
        UnityEngine.Vector3::op_Addition(&uStack_ac,0,uStack_94,uStack_90);
        aiStack_1dc[2] = uStack_88;
        aiStack_1dc[3] = uStack_84;
        aiStack_1dc[4] = uStack_80;
        aiStack_1dc[5] = 0;
        UnityEngine.Ray::_ctor(&uStack_40,uStack_ac,uStack_a8,uStack_a4);
        piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar8 = iStack_1ac;
        unaff_r8 = (int *)0x0;
        if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
          unaff_r8 = piVar10;
        }
        iVar9 = Player::GetTransform(iStack_1ac,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_b8,iVar9,0);
          iVar9 = Player::GetTransform(iStack_1a8,0);
          if (iVar9 != 0) {
            UnityEngine.Transform::get_position(&uStack_c4,iVar9,0);
            iVar8 = Player::GetTransform(iVar8,0);
            if (iVar8 != 0) {
              UnityEngine.Transform::get_position(&uStack_d0,iVar8,0);
              aiStack_1dc[2] = uStack_bc;
              aiStack_1dc[3] = uStack_d0;
              aiStack_1dc[4] = uStack_cc;
              aiStack_1dc[5] = uStack_c8;
              aiStack_1dc[6] = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_dc,0,uStack_c4,uStack_c0);
              aiStack_1dc[2] = uStack_d4;
              aiStack_1dc[3] = 0;
              UnityEngine.Quaternion::LookRotation(&uStack_ec,0,uStack_dc,uStack_d8);
              aiStack_1dc[2] = uStack_b0;
              aiStack_1dc[3] = uStack_ec;
              aiStack_1dc[4] = uStack_e8;
              aiStack_1dc[5] = uStack_e4;
              aiStack_1dc[6] = iStack_e0;
              aiStack_1dc[7] = 0;
              piVar10 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_b8,uStack_b4);
              puVar1 = PTR_DAT_0127c750;
              if (((piVar10 != (int *)0x0) &&
                  (unaff_r8 = (int *)puVar1, *piVar10 == *(int *)PTR_DAT_0127c750)) &&
                 (piVar10 != (int *)0x0)) {
                iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar10,*(undefined4 *)PTR_DAT_0127d260);
                iVar9 = Player::GetTransform(iStack_1a8,0);
                if (iVar9 != 0) {
                  UnityEngine.Transform::get_position(&uStack_f8,iVar9,0);
                  UnityEngine.Vector3::get_up(&uStack_104,0,0);
                  aiStack_1dc[2] = uStack_fc;
                  aiStack_1dc[3] = 0x3f800000;
                  aiStack_1dc[4] = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_110,0,uStack_104,uStack_100);
                  aiStack_1dc[2] = uStack_f0;
                  aiStack_1dc[3] = uStack_110;
                  aiStack_1dc[4] = uStack_10c;
                  aiStack_1dc[5] = uStack_108;
                  aiStack_1dc[6] = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_11c,0,uStack_f8,uStack_f4);
                  if (iVar8 != 0) {
                    *(undefined4 *)(iVar8 + 0x18) = uStack_114;
                    *(undefined8 *)(iVar8 + 0x10) = uStack_11c;
                    iVar9 = Player::GetTransform(iStack_1ac,0);
                    if (iVar9 != 0) {
                      UnityEngine.Transform::get_position(&uStack_128,iVar9,0);
                      UnityEngine.Vector3::get_up(&uStack_134,0,0);
                      aiStack_1dc[2] = uStack_12c;
                      aiStack_1dc[3] = 0x3f800000;
                      aiStack_1dc[4] = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_140,0,uStack_134,uStack_130);
                      aiStack_1dc[2] = uStack_120;
                      aiStack_1dc[3] = uStack_140;
                      aiStack_1dc[4] = uStack_13c;
                      aiStack_1dc[5] = uStack_138;
                      aiStack_1dc[6] = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_14c,0,uStack_128,uStack_124);
                      *(undefined4 *)(iVar8 + 0x24) = uStack_144;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)(iVar8 + 0x1c) = uStack_14c;
                      piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
                      iVar8 = iStack_1ac;
                      piVar10 = (int *)0x0;
                      if (piVar11 != (int *)0x0) {
                        if (*piVar11 != *(int *)puVar1) {
                          piVar11 = (int *)0x0;
                        }
                        piVar10 = piVar11;
                      }
                      unaff_r8 = (int *)0x0;
                      iVar9 = Player::GetTransform(iStack_1ac,0);
                      if (iVar9 != 0) {
                        UnityEngine.Transform::get_position(&uStack_158,iVar9,0);
                        UnityEngine.Quaternion::get_identity(&uStack_168,0,0);
                        aiStack_1dc[2] = uStack_150;
                        aiStack_1dc[3] = uStack_168;
                        aiStack_1dc[4] = uStack_164;
                        aiStack_1dc[5] = uStack_160;
                        aiStack_1dc[6] = iStack_15c;
                        aiStack_1dc[7] = 0;
                        UnityEngine.Object::Instantiate(0,piVar10,uStack_158,uStack_154);
                        iVar9 = Player::GetTransform(iVar8,0);
                        if (iVar9 != 0) {
                          unaff_r8 = (int *)0x0;
                          UnityEngine.Transform::get_position(&uStack_174,iVar9,0);
                          iVar9 = Player::GetTransform(iStack_1a8,0);
                          if (iVar9 != 0) {
                            UnityEngine.Transform::get_position(&uStack_180,iVar9,0);
                            aiStack_1dc[2] = uStack_16c;
                            aiStack_1dc[3] = uStack_180;
                            aiStack_1dc[4] = uStack_17c;
                            aiStack_1dc[5] = uStack_178;
                            aiStack_1dc[6] = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_18c,0,uStack_174,uStack_170)
                            ;
                            uStack_50 = uStack_184;
                            uStack_58 = uStack_18c;
                            UnityEngine.Vector3::get_normalized(&uStack_198,&uStack_58,0);
                            uStack_1b4 = uStack_198;
                            aiStack_1dc[9] = uStack_190;
                            uVar25 = FloatVectorMult(CONCAT44(extraout_s1,
                                                              *(undefined4 *)(iStack_1b0 + 0x80)),
                                                     0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar25,0,0,3,0x20);
                            uVar7 = Player::GetUserID(iVar8,0);
                            uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            aiStack_1dc[2] = 0;
                            PlayerHitPlayerRequest::_ctor(uVar12,(int)unaff_d8,uVar7,0x11);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar9 = GameApp::GetInstance(0,0);
                            if ((iVar9 != 0) &&
                               (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                              unaff_r8 = (int *)0x0;
                              NetworkManager::SendRequest(iVar9,uVar12,0);
                              iVar9 = Player::GetTransform(iStack_1a8,0);
                              if (iVar9 != 0) {
                                UnityEngine.Transform::get_position(&uStack_1a4,iVar9,0);
                                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                    *(undefined4 *)(iStack_1b0 + 0x80));
                                uVar7 = Player::GetUserID(iVar8,0);
                                uVar25 = FPToFixed(unaff_d8,0,0,3,0x20);
                                uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                aiStack_1dc[2] = uStack_19c;
                                aiStack_1dc[3] = uStack_1b4;
                                aiStack_1dc[6] = (int)uVar25 / 2;
                                aiStack_1dc[4] = uStack_194;
                                aiStack_1dc[5] = aiStack_1dc[9];
                                aiStack_1dc[8] = 0;
                                aiStack_1dc[7] = uVar7;
                                PlayerFireRocketRequest::_ctor(uVar12,0x29,uStack_1a4,uStack_1a0);
                                iVar8 = GameApp::GetInstance(0,0);
                                if ((iVar8 != 0) &&
                                   (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                                  piVar10 = (int *)NetworkManager::SendRequest(iVar8,uVar12,0);
                                  return piVar10;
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
  func_0x00e899f0();
  aiStack_1dc[1] = 0xcf8af;
  iStack_2e8 = extraout_r1;
  uStack_210 = unaff_d8;
  aiStack_1dc[0] = (int)register0x00000054 + -8;
  if (cRam0141cb1c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_230 = 0;
  uStack_21c = 0;
  uStack_238 = 0;
  uStack_23c = 0;
  uStack_220 = 0;
  uStack_234 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsSingle(iVar8,0);
    if (iVar8 == 0) {
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000cfe8a;
      iVar8 = GameMode::IsCoopMode(iVar8,0);
      if (iVar8 != 1) {
        return (int *)0x0;
      }
    }
    iVar8 = *(int *)puVar1;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) &&
        (iStack_2e8 = extraout_r1, iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
       (iVar8 = GameWorld::GetEnemies(iVar8,0), iVar8 != 0)) {
      func_0x00e97d5c(&uStack_218,0x17,iVar8);
      uVar7 = (*(code *)*puStack_214)(uStack_218);
      uVar12 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar12);
      piVar10 = (int *)func_0x00e860a0(uVar12,uVar7);
      func_0x00e97d5c(&uStack_218,0x1c,iVar8);
      iVar9 = (*(code *)*puStack_214)(uStack_218);
      if (iVar9 != 0) {
        func_0x00e97d9c(&uStack_218,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_214)(uStack_218,piVar10,0);
        unaff_r8 = piVar10;
        piStack_300 = piVar10;
        if (piVar10 != (int *)0x0) {
          piStack_2ec = piVar10 + 4;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cfe6c);
          uVar21 = 0;
          piStack_2e0 = (int *)PTR_DAT_0127cac4;
          piStack_2f8 = (int *)PTR_DAT_0127cc70;
          piStack_2f0 = (int *)PTR_DAT_0127cc1c;
          piStack_2dc = (int *)0x0;
          piVar10 = (int *)PTR_DAT_0127cc1c;
          iStack_2fc = iVar8;
          do {
            if (unaff_r8[3] <= (int)uVar21) {
              return piStack_2dc;
            }
            if ((uint)unaff_r8[3] <= uVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = piStack_2ec[uVar21];
            uStack_2e4 = uVar21;
            func_0x00e97d5c(&uStack_218,0x1e,iVar8);
            piVar11 = (int *)(*(code *)*puStack_214)(uStack_218,iVar9);
            if (piVar11 == (int *)0x0) break;
            uVar21 = (uint)*(byte *)(*piStack_2e0 + 0xa8);
            if (((*(byte *)(*piVar11 + 0xa8) < uVar21) ||
                (*(int *)(*(int *)(*piVar11 + 0x58) + uVar21 * 4 + -4) != *piStack_2e0)) ||
               (piVar11 == (int *)0x0)) break;
            iVar13 = Enemy::GetState(piVar11,0);
            iVar9 = iStack_2e8;
            iVar14 = *piStack_2e0;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *piStack_2e0;
            }
            if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x14)) {
              if (iVar9 == 0) break;
              sVar5 = Enemy::get_EnemyID(iVar9,0);
              sVar6 = Enemy::get_EnemyID(piVar11,0);
              if (sVar5 != sVar6) {
                iVar8 = Enemy::GetTransform(iVar9,0);
                if (iVar8 == 0) break;
                UnityEngine.Transform::get_position(&uStack_248,iVar8,0);
                iVar8 = Enemy::GetTransform(piVar11,0);
                if (iVar8 == 0) break;
                UnityEngine.Transform::get_position(&uStack_254,iVar8,0);
                uStack_320 = uStack_254;
                uStack_31c = uStack_250;
                uStack_318 = uStack_24c;
                uStack_314 = 0;
                fVar15 = (float)UnityEngine.Vector3::Distance(0,uStack_248,uStack_244,uStack_240);
                unaff_d9 = CONCAT44(fVar15,fVar15);
                if ((*(byte *)(*piStack_2f8 + 0xac) & 1) == 0) {
                  uStack_230 = 0;
                }
                else {
                  _memset(&uStack_230,0,*(int *)(*piStack_2f8 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_260,piVar11,0);
                UnityEngine.Vector3::get_up(&uStack_26c,0,0);
                uStack_320 = uStack_264;
                uStack_31c = 0x3f800000;
                uStack_318 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_278,0,uStack_26c,uStack_268);
                uStack_320 = uStack_258;
                uStack_31c = uStack_278;
                uStack_318 = uStack_274;
                uStack_314 = uStack_270;
                uStack_310 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_284,0,uStack_260,uStack_25c);
                Enemy::GetPosition(&uStack_290,iVar9,0);
                uStack_320 = uStack_27c;
                uStack_31c = uStack_290;
                uStack_318 = uStack_28c;
                uStack_314 = uStack_288;
                uStack_310 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_29c,0,uStack_284,uStack_280);
                UnityEngine.Vector3::get_up(&uStack_2a8,0,0);
                uStack_320 = uStack_2a0;
                uStack_31c = 0x3f800000;
                uStack_318 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_2b4,0,uStack_2a8,uStack_2a4);
                uStack_320 = uStack_294;
                uStack_31c = uStack_2b4;
                uStack_318 = uStack_2b0;
                uStack_314 = uStack_2ac;
                uStack_310 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_2c0,0,uStack_29c,uStack_298);
                uStack_234 = uStack_2b8;
                uStack_23c = uStack_2c0;
                uStack_238 = uStack_2bc;
                UnityEngine.Vector3::get_normalized(&uStack_2cc,&uStack_23c,0);
                uVar24 = uStack_2c4;
                uVar12 = uStack_2c8;
                uVar7 = uStack_2cc;
                Enemy::GetPosition(&uStack_2d8,iVar9,0);
                uStack_320 = uVar7;
                uStack_31c = uVar12;
                uStack_318 = uVar24;
                uStack_314 = 0;
                UnityEngine.Ray::_ctor(&uStack_230,uStack_2d8,uStack_2d4,uStack_2d0);
                uVar4 = uStack_21c;
                uVar3 = uStack_220;
                uVar24 = uStack_228;
                uVar12 = uStack_22c;
                uVar7 = uStack_230;
                iVar8 = *piVar10;
                uVar19 = uStack_224;
                if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                  uStack_2f4 = uStack_224;
                  if (*(int *)(iVar8 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar8 = *piStack_2f0;
                  }
                  uVar19 = uStack_2f4;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                uVar25 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_30c = 0;
                uStack_314 = (undefined4)uVar25;
                uStack_318 = uVar4;
                uStack_31c = uVar3;
                uStack_310 = 1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f);
                uStack_320 = uVar19;
                unaff_r8 = (int *)UnityEngine.Physics::RaycastAll(uStack_314,0,uVar7,uVar12,uVar24);
                piVar10 = piStack_2f0;
                if (unaff_r8 == (int *)0x0) break;
                uVar21 = unaff_r8[3];
                if (0 < (int)uVar21) {
                  piVar20 = unaff_r8 + 4;
                  uVar22 = 0;
                  while ((int)uVar22 < (int)uVar21) {
                    if (uVar21 <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(piVar20,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar9 = *piVar10;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *piVar10;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 4)) break;
                    if ((uint)unaff_r8[3] <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(piVar20,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar9 = *piVar10;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *piVar10;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x10)) break;
                    piVar20 = piVar20 + 0xb;
                    uVar22 = uVar22 + 1;
                    if (fVar15 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar15);
                      piStack_2dc = piVar11;
                    }
                    uVar21 = unaff_r8[3];
                  }
                }
                iVar8 = iStack_2fc;
                unaff_r8 = piStack_300;
              }
            }
            uVar21 = uStack_2e4 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar25 = func_0x00e899f0();
  iStack_498 = (int)uVar25;
  uStack_324 = 0xcfe8f;
  ppiStack_394 = &piStack_328;
  puStack_38c = (undefined1 *)&fStack_4d0;
  iStack_398 = iRam000d066c + 0xcfecc;
  uVar21 = (uint)bRam0141cb24;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (uRam000d0670 | 1) + 0xcfee6;
  uStack_380 = unaff_d8;
  uStack_378 = unaff_d9;
  uStack_370 = unaff_d10;
  piStack_328 = aiStack_1dc;
  __Unwind_SjLj_Register(auStack_3b4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb24 = 1;
  }
  fStack_3ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_3e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3d8 = 0;
  piStack_490 = (int *)PTR_DAT_0127cb14;
  iStack_3f0 = 0;
  uStack_3dc = 0;
  uStack_3f8 = 0;
  uStack_3fc = 0;
  uStack_3e0 = 0;
  uStack_3f4 = 0;
  fStack_3d4 = fStack_3ec;
  fStack_3d0 = fStack_3e8;
  fStack_3cc = fStack_3e4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_3b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_3b0 = 0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    uStack_3b0 = 0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000d0646;
    uStack_3b0 = 0xffffffff;
    iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
    if (iVar8 != 0) {
      uStack_3b0 = 0xffffffff;
      iStack_488 = (int)((ulonglong)uVar25 >> 0x20);
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_40c,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_3d8 = uStack_40c;
      fStack_3d4 = fStack_408;
      fStack_3d0 = fStack_404;
      fStack_3cc = fStack_400;
      puStack_480 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_484 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_49c = (int *)PTR_DAT_0127cc70;
      piStack_4a0 = (int *)PTR_DAT_0127cc1c;
      piVar10 = (int *)0x0;
      fVar15 = _UNK_000d03fc;
      do {
        piStack_3bc = piVar10;
LAB_000d0096:
        do {
          do {
            do {
              uStack_3b0 = 0x30;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_3d8,*puStack_480);
              piVar10 = piStack_3bc;
              if (iVar8 != 1) {
                unaff_r8 = (int *)0x0;
                uVar21 = 0xffffffff;
                uStack_47c = uStack_3d8;
                fStack_478 = fStack_3d4;
                fStack_474 = fStack_3d0;
                fStack_470 = fStack_3cc;
                uStack_3b0 = 0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar8 != 0) {
                  uStack_3b0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_3c8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_3b0 = 0xffffffff;
                  (*(code *)*puStack_3c4)(uStack_3c8);
                  __Unwind_SjLj_Unregister(auStack_3b4);
                  return piVar10;
                }
                goto LAB_000d0650;
              }
              uStack_3b0 = 0x31;
              piVar10 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_3d8,*puStack_484);
            } while (piVar10 == (int *)0x0);
            uStack_3b0 = 1;
            piStack_494 = piVar10;
            fStack_48c = (float)Player::GetUserID(piVar10,0);
            iVar8 = iStack_488;
            if (iStack_488 == 0) {
              piStack_3b8 = piStack_3bc;
              uStack_3b0 = 2;
              iVar8 = func_0x00e899f0();
            }
            uStack_3b0 = 3;
            fVar16 = (float)Player::GetUserID(iVar8,0);
          } while (fStack_48c == fVar16);
          if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) && (*(int *)(*piStack_490 + 0x60) == 0)) {
            uStack_3b0 = 4;
            func_0x00e97f1c();
          }
          uStack_3b0 = 5;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 6;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 7;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 8;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 9;
          iVar8 = GameMode::IsTeamMode(iVar8,0);
          if (iVar8 == 1) {
            uStack_3b0 = 10;
            iVar8 = Player::IsSameTeam(piStack_494,*(undefined4 *)(iStack_498 + 0x40),0);
            if (iVar8 != 0) goto LAB_000d0096;
          }
          uStack_3b0 = 0xb;
          iVar8 = Player::GetTransform(piStack_494,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0xc;
            func_0x00e899f0();
            iVar8 = extraout_r1_00;
          }
          uStack_3b0 = 0xd;
          UnityEngine.Transform::get_position(&uStack_418,iVar8,0);
          uStack_420 = 0;
          uStack_424 = 0;
          uStack_41c = 0;
          uStack_3b0 = 0xe;
          fStack_4d0 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_424,0,0x3f800000,0);
          uStack_3b0 = 0xf;
          fStack_4d0 = fStack_410;
          fStack_4cc = (float)uStack_424;
          fStack_4c8 = (float)uStack_420;
          fStack_4c4 = (float)uStack_41c;
          uStack_4c0 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_430,0,uStack_418,uStack_414);
          fStack_48c = fStack_430;
          iStack_4a4 = iStack_42c;
          fStack_4a8 = fStack_428;
          if ((*(byte *)(*piStack_49c + 0xac) & 1) == 0) {
            iStack_3f0 = 0;
          }
          else {
            _memset(&iStack_3f0,0,*(int *)(*piStack_49c + 0x78) + -8);
          }
          uStack_3b0 = 0x10;
          iVar8 = Player::GetTransform(iStack_488,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x11;
            func_0x00e899f0();
            iVar8 = extraout_r1_01;
          }
          uStack_3b0 = 0x12;
          UnityEngine.Transform::get_position(&uStack_43c,iVar8,0);
          uStack_3b0 = 0x13;
          fStack_4d0 = fStack_4a8;
          fStack_4cc = (float)uStack_43c;
          fStack_4c8 = (float)uStack_438;
          fStack_4c4 = (float)uStack_434;
          uStack_4c0 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_448,0,fStack_48c,iStack_4a4);
          uStack_3f4 = uStack_440;
          uStack_3fc = uStack_448;
          uStack_3f8 = uStack_444;
          uStack_3b0 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_454,&uStack_3fc,0);
          fStack_4ac = fStack_454;
          fStack_4b0 = fStack_450;
          uStack_4b4 = uStack_44c;
          uStack_3b0 = 0x15;
          iVar8 = Player::GetTransform(iStack_488,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x16;
            func_0x00e899f0();
            iVar8 = extraout_r1_02;
          }
          uStack_3b0 = 0x17;
          UnityEngine.Transform::get_position(&uStack_460,iVar8,0);
          uStack_3b0 = 0x18;
          fStack_4d0 = fStack_4ac;
          fStack_4cc = fStack_4b0;
          fStack_4c8 = (float)uStack_4b4;
          fStack_4c4 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_3f0,uStack_460,uStack_45c,uStack_458);
          uStack_3b0 = 0x19;
          iVar8 = Player::GetTransform(iStack_488,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x1a;
            func_0x00e899f0();
            iVar8 = extraout_r1_03;
          }
          uStack_3b0 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_46c,iVar8,0);
          uStack_3b0 = 0x1c;
          fStack_4d0 = fStack_48c;
          fStack_4cc = (float)iStack_4a4;
          fStack_4c8 = fStack_4a8;
          fStack_4c4 = 0.0;
          fVar17 = (float)UnityEngine.Vector3::Distance(0,uStack_46c,uStack_468,uStack_464);
          iVar9 = *piStack_4a0;
          iVar8 = iStack_3f0;
          fVar16 = fStack_3ec;
          fVar18 = fStack_3e8;
          uVar7 = uStack_3dc;
          fVar23 = fStack_3e4;
          uVar12 = uStack_3e0;
          uVar24 = extraout_s0;
          if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
            fStack_48c = fVar17;
            if (*(int *)(iVar9 + 0x60) == 0) {
              iStack_4a4 = iStack_3f0;
              uStack_4b8 = uStack_3dc;
              uStack_4b4 = uStack_3e0;
              fStack_4b0 = fStack_3e4;
              fStack_4ac = fStack_3e8;
              fStack_4a8 = fStack_3ec;
              uStack_3b0 = 0x1d;
              uVar24 = func_0x00e97f1c();
              iVar9 = *piStack_4a0;
              iVar8 = iStack_4a4;
              fVar16 = fStack_4a8;
              fVar18 = fStack_4ac;
              fVar17 = fStack_48c;
              uVar7 = uStack_4b8;
              fVar23 = fStack_4b0;
              uVar12 = uStack_4b4;
            }
            else {
            }
          }
          iVar9 = *(int *)(iVar9 + 0x50);
          uStack_3b0 = 0x1e;
          uStack_4bc = 0;
          uStack_4c0 = 1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 8) & 0x1f);
          fStack_4d0 = fVar23;
          fStack_4cc = (float)uVar12;
          fStack_4c8 = (float)uVar7;
          fStack_4c4 = fVar17;
          fVar16 = (float)UnityEngine.Physics::RaycastAll(uVar24,0,iVar8,fVar16,fVar18);
          if (fVar16 == 0.0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x1f;
            func_0x00e899f0();
            fVar16 = extraout_r3;
          }
          fVar18 = *(float *)((int)fVar16 + 0xc);
        } while ((int)fVar18 < 1);
        iStack_4a4 = (int)fVar16 + 0x10;
        piStack_3c0 = piStack_3bc;
        for (fStack_4a8 = 0.0; piVar10 = piStack_3c0, (int)fStack_4a8 < (int)fVar18;
            fStack_4a8 = (float)((int)fStack_4a8 + 1)) {
          fStack_48c = fVar16;
          if ((uint)fVar18 <= (uint)fStack_4a8) {
            uStack_3b0 = 0x20;
            func_0x00e89b48();
            uStack_3b0 = 0x21;
            func_0x00e89944();
          }
          uStack_3b0 = 0x22;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_4a4,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x23;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x24;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x25;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x26;
          fVar16 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_4a0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_3b0 = 0x27;
            fStack_4ac = fVar16;
            func_0x00e97f1c();
            iVar8 = *piStack_4a0;
            fVar16 = fStack_4ac;
          }
          piVar10 = piStack_3c0;
          if (fVar16 == *(float *)(*(int *)(iVar8 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_48c + 0xc) <= (uint)fStack_4a8) {
            uStack_3b0 = 0x28;
            func_0x00e89b48();
            uStack_3b0 = 0x29;
            func_0x00e89944();
          }
          uStack_3b0 = 0x2a;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_4a4,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x2b;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x2c;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x2d;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x2e;
          fVar16 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_4a0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_3b0 = 0x2f;
            fStack_4ac = fVar16;
            func_0x00e97f1c();
            iVar8 = *piStack_4a0;
            fVar16 = fStack_4ac;
          }
          piVar10 = piStack_3c0;
          if (fVar16 == *(float *)(*(int *)(iVar8 + 0x50) + 0x10)) break;
          fVar23 = fVar15;
          if (fVar17 < fVar15) {
            fVar23 = fVar17;
          }
          fVar18 = *(float *)((int)fStack_48c + 0xc);
          if (fVar17 < fVar15) {
            piStack_3c0 = piStack_494;
          }
          iStack_4a4 = iStack_4a4 + 0x2c;
          fVar16 = fStack_48c;
          fVar15 = fVar23;
        }
      } while( true );
    }
  }
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_3b0 = uVar21;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_3b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  piVar10 = (int *)(extraout_r3_00 * 0x10);
  piVar10[0x41] = 0x41800000;
  Weapon::_ctor(piVar10,0,uVar21 << 0x19);
  piVar10[0x19] = 9999;
  *(undefined1 *)(piVar10 + 0x3b) = 0;
  return piVar10;
}



// Enemy_o* ReflectionSniper__GetNearestAimEnemy (ReflectionSniper_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xcb8b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionSniper::GetNearestAimEnemy(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  float extraout_r3;
  int extraout_r3_00;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  int unaff_r8;
  float fVar21;
  undefined4 extraout_s0;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  int iStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  float fStack_2bc;
  int iStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  float fStack_260;
  int iStack_25c;
  float fStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int aiStack_158 [3];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  int iStack_130;
  int iStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  int iStack_11c;
  int iStack_118;
  uint uStack_114;
  int *piStack_110;
  int *piStack_10c;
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
  
  iStack_118 = param_2;
  if (cRam0141cb1c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsSingle(iVar7,0);
    if (iVar7 == 0) {
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_000cfe8a;
      iVar7 = GameMode::IsCoopMode(iVar7,0);
      if (iVar7 != 1) {
        return (int *)0x0;
      }
    }
    iVar7 = *(int *)puVar1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (((iVar7 != 0) && (iStack_118 = param_2, iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0))
       && (iVar7 = GameWorld::GetEnemies(iVar7,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_48,0x17,iVar7);
      uVar6 = (*(code *)*puStack_44)(uStack_48);
      uVar17 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar17);
      iVar8 = func_0x00e860a0(uVar17,uVar6);
      func_0x00e97d5c(&uStack_48,0x1c,iVar7);
      iVar9 = (*(code *)*puStack_44)(uStack_48);
      if (iVar9 != 0) {
        func_0x00e97d9c(&uStack_48,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_44)(uStack_48,iVar8,0);
        unaff_r8 = iVar8;
        iStack_130 = iVar8;
        if (iVar8 != 0) {
          iStack_11c = iVar8 + 0x10;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cfe6c);
          uVar19 = 0;
          piStack_110 = (int *)PTR_DAT_0127cac4;
          piStack_128 = (int *)PTR_DAT_0127cc70;
          piStack_120 = (int *)PTR_DAT_0127cc1c;
          piStack_10c = (int *)0x0;
          piVar13 = (int *)PTR_DAT_0127cc1c;
          iStack_12c = iVar7;
          do {
            if ((int)*(uint *)(unaff_r8 + 0xc) <= (int)uVar19) {
              return piStack_10c;
            }
            if (*(uint *)(unaff_r8 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)(iStack_11c + uVar19 * 4);
            uStack_114 = uVar19;
            func_0x00e97d5c(&uStack_48,0x1e,iVar7);
            piVar10 = (int *)(*(code *)*puStack_44)(uStack_48,uVar6);
            if (piVar10 == (int *)0x0) break;
            uVar19 = (uint)*(byte *)(*piStack_110 + 0xa8);
            if (((*(byte *)(*piVar10 + 0xa8) < uVar19) ||
                (*(int *)(*(int *)(*piVar10 + 0x58) + uVar19 * 4 + -4) != *piStack_110)) ||
               (piVar10 == (int *)0x0)) break;
            iVar9 = Enemy::GetState(piVar10,0);
            iVar8 = iStack_118;
            iVar11 = *piStack_110;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *piStack_110;
            }
            if (iVar9 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
              if (iVar8 == 0) break;
              sVar4 = Enemy::get_EnemyID(iVar8,0);
              sVar5 = Enemy::get_EnemyID(piVar10,0);
              if (sVar4 != sVar5) {
                iVar7 = Enemy::GetTransform(iVar8,0);
                if (iVar7 == 0) break;
                UnityEngine.Transform::get_position(&uStack_78,iVar7,0);
                iVar7 = Enemy::GetTransform(piVar10,0);
                if (iVar7 == 0) break;
                UnityEngine.Transform::get_position(&uStack_84,iVar7,0);
                aiStack_158[2] = uStack_84;
                uStack_14c = uStack_80;
                uStack_148 = uStack_7c;
                uStack_144 = 0;
                fVar12 = (float)UnityEngine.Vector3::Distance(0,uStack_78,uStack_74,uStack_70);
                unaff_d9 = CONCAT44(fVar12,fVar12);
                if ((*(byte *)(*piStack_128 + 0xac) & 1) == 0) {
                  uStack_60 = 0;
                }
                else {
                  _memset(&uStack_60,0,*(int *)(*piStack_128 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_90,piVar10,0);
                UnityEngine.Vector3::get_up(&uStack_9c,0,0);
                aiStack_158[2] = uStack_94;
                uStack_14c = 0x3f800000;
                uStack_148 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_a8,0,uStack_9c,uStack_98);
                aiStack_158[2] = uStack_88;
                uStack_14c = uStack_a8;
                uStack_148 = uStack_a4;
                uStack_144 = uStack_a0;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_b4,0,uStack_90,uStack_8c);
                Enemy::GetPosition(&uStack_c0,iVar8,0);
                aiStack_158[2] = uStack_ac;
                uStack_14c = uStack_c0;
                uStack_148 = uStack_bc;
                uStack_144 = uStack_b8;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_cc,0,uStack_b4,uStack_b0);
                UnityEngine.Vector3::get_up(&uStack_d8,0,0);
                aiStack_158[2] = uStack_d0;
                uStack_14c = 0x3f800000;
                uStack_148 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_d8,uStack_d4);
                aiStack_158[2] = uStack_c4;
                uStack_14c = uStack_e4;
                uStack_148 = uStack_e0;
                uStack_144 = uStack_dc;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_f0,0,uStack_cc,uStack_c8);
                uStack_64 = uStack_e8;
                uStack_6c = uStack_f0;
                uStack_68 = uStack_ec;
                UnityEngine.Vector3::get_normalized(&uStack_fc,&uStack_6c,0);
                uVar22 = uStack_f4;
                uVar17 = uStack_f8;
                uVar6 = uStack_fc;
                Enemy::GetPosition(&uStack_108,iVar8,0);
                aiStack_158[2] = uVar6;
                uStack_14c = uVar17;
                uStack_148 = uVar22;
                uStack_144 = 0;
                UnityEngine.Ray::_ctor(&uStack_60,uStack_108,uStack_104,uStack_100);
                uVar3 = uStack_4c;
                uVar2 = uStack_50;
                uVar22 = uStack_58;
                uVar17 = uStack_5c;
                uVar6 = uStack_60;
                iVar7 = *piVar13;
                uVar18 = uStack_54;
                if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
                  uStack_124 = uStack_54;
                  if (*(int *)(iVar7 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar7 = *piStack_120;
                  }
                  uVar18 = uStack_124;
                }
                iVar7 = *(int *)(iVar7 + 0x50);
                uVar23 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_13c = 0;
                uStack_144 = (undefined4)uVar23;
                uStack_148 = uVar3;
                uStack_14c = uVar2;
                uStack_140 = 1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 4) & 0x1f);
                aiStack_158[2] = uVar18;
                unaff_r8 = UnityEngine.Physics::RaycastAll(uStack_144,0,uVar6,uVar17,uVar22);
                piVar13 = piStack_120;
                if (unaff_r8 == 0) break;
                uVar19 = *(uint *)(unaff_r8 + 0xc);
                if (0 < (int)uVar19) {
                  iVar7 = unaff_r8 + 0x10;
                  uVar20 = 0;
                  while ((int)uVar20 < (int)uVar19) {
                    if (uVar19 <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(iVar7,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar9 = *piVar13;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *piVar13;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 4)) break;
                    if (*(uint *)(unaff_r8 + 0xc) <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(iVar7,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cfe8a;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar9 = *piVar13;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *piVar13;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x10)) break;
                    iVar7 = iVar7 + 0x2c;
                    uVar20 = uVar20 + 1;
                    if (fVar12 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
                      piStack_10c = piVar10;
                    }
                    uVar19 = *(uint *)(unaff_r8 + 0xc);
                  }
                }
                iVar7 = iStack_12c;
                unaff_r8 = iStack_130;
              }
            }
            uVar19 = uStack_114 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar23 = func_0x00e899f0();
  iStack_2c8 = (int)uVar23;
  aiStack_158[1] = 0xcfe8f;
  piStack_1c4 = aiStack_158;
  puStack_1bc = (undefined1 *)&fStack_300;
  iStack_1c8 = iRam000d066c + 0xcfecc;
  uVar19 = (uint)bRam0141cb24;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam000d0670 | 1) + 0xcfee6;
  uStack_1b0 = unaff_d8;
  uStack_1a8 = unaff_d9;
  uStack_1a0 = unaff_d10;
  aiStack_158[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_1e4);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141cb24 = 1;
  }
  fStack_21c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_214 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  piStack_2c0 = (int *)PTR_DAT_0127cb14;
  iStack_220 = 0;
  uStack_20c = 0;
  uStack_228 = 0;
  uStack_22c = 0;
  uStack_210 = 0;
  uStack_224 = 0;
  fStack_204 = fStack_21c;
  fStack_200 = fStack_218;
  fStack_1fc = fStack_214;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_1e0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_1e0 = 0xffffffff;
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    uStack_1e0 = 0xffffffff;
    iVar7 = GameApp::GetGameWorld(iVar7,0);
    if (iVar7 == 0) goto LAB_000d0646;
    uStack_1e0 = 0xffffffff;
    iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
    if (iVar7 != 0) {
      uStack_1e0 = 0xffffffff;
      iStack_2b8 = (int)((ulonglong)uVar23 >> 0x20);
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_23c,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_208 = uStack_23c;
      fStack_204 = fStack_238;
      fStack_200 = fStack_234;
      fStack_1fc = fStack_230;
      puStack_2b0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2cc = (int *)PTR_DAT_0127cc70;
      piStack_2d0 = (int *)PTR_DAT_0127cc1c;
      piVar13 = (int *)0x0;
      fVar12 = _UNK_000d03fc;
      do {
        piStack_1ec = piVar13;
LAB_000d0096:
        do {
          do {
            do {
              uStack_1e0 = 0x30;
              iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_208,*puStack_2b0);
              piVar13 = piStack_1ec;
              if (iVar7 != 1) {
                unaff_r8 = 0;
                uVar19 = 0xffffffff;
                uStack_2ac = uStack_208;
                fStack_2a8 = fStack_204;
                fStack_2a4 = fStack_200;
                fStack_2a0 = fStack_1fc;
                uStack_1e0 = 0xffffffff;
                iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar7 != 0) {
                  uStack_1e0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1f8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1e0 = 0xffffffff;
                  (*(code *)*puStack_1f4)(uStack_1f8);
                  __Unwind_SjLj_Unregister(auStack_1e4);
                  return piVar13;
                }
                goto LAB_000d0650;
              }
              uStack_1e0 = 0x31;
              piVar13 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_208,*puStack_2b4);
            } while (piVar13 == (int *)0x0);
            uStack_1e0 = 1;
            piStack_2c4 = piVar13;
            fStack_2bc = (float)Player::GetUserID(piVar13,0);
            iVar7 = iStack_2b8;
            if (iStack_2b8 == 0) {
              piStack_1e8 = piStack_1ec;
              uStack_1e0 = 2;
              iVar7 = func_0x00e899f0();
            }
            uStack_1e0 = 3;
            fVar14 = (float)Player::GetUserID(iVar7,0);
          } while (fStack_2bc == fVar14);
          if (((*(byte *)(*piStack_2c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2c0 + 0x60) == 0)) {
            uStack_1e0 = 4;
            func_0x00e97f1c();
          }
          uStack_1e0 = 5;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 6;
            iVar7 = func_0x00e899f0();
          }
          uStack_1e0 = 7;
          iVar7 = GameApp::GetGameMode(iVar7,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 8;
            iVar7 = func_0x00e899f0();
          }
          uStack_1e0 = 9;
          iVar7 = GameMode::IsTeamMode(iVar7,0);
          if (iVar7 == 1) {
            uStack_1e0 = 10;
            iVar7 = Player::IsSameTeam(piStack_2c4,*(undefined4 *)(iStack_2c8 + 0x40),0);
            if (iVar7 != 0) goto LAB_000d0096;
          }
          uStack_1e0 = 0xb;
          iVar7 = Player::GetTransform(piStack_2c4,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0xc;
            func_0x00e899f0();
            iVar7 = extraout_r1;
          }
          uStack_1e0 = 0xd;
          UnityEngine.Transform::get_position(&uStack_248,iVar7,0);
          uStack_250 = 0;
          uStack_254 = 0;
          uStack_24c = 0;
          uStack_1e0 = 0xe;
          fStack_300 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_254,0,0x3f800000,0);
          uStack_1e0 = 0xf;
          fStack_300 = fStack_240;
          fStack_2fc = (float)uStack_254;
          fStack_2f8 = (float)uStack_250;
          fStack_2f4 = (float)uStack_24c;
          uStack_2f0 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_260,0,uStack_248,uStack_244);
          fStack_2bc = fStack_260;
          iStack_2d4 = iStack_25c;
          fStack_2d8 = fStack_258;
          if ((*(byte *)(*piStack_2cc + 0xac) & 1) == 0) {
            iStack_220 = 0;
          }
          else {
            _memset(&iStack_220,0,*(int *)(*piStack_2cc + 0x78) + -8);
          }
          uStack_1e0 = 0x10;
          iVar7 = Player::GetTransform(iStack_2b8,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x11;
            func_0x00e899f0();
            iVar7 = extraout_r1_00;
          }
          uStack_1e0 = 0x12;
          UnityEngine.Transform::get_position(&uStack_26c,iVar7,0);
          uStack_1e0 = 0x13;
          fStack_300 = fStack_2d8;
          fStack_2fc = (float)uStack_26c;
          fStack_2f8 = (float)uStack_268;
          fStack_2f4 = (float)uStack_264;
          uStack_2f0 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_278,0,fStack_2bc,iStack_2d4);
          uStack_224 = uStack_270;
          uStack_22c = uStack_278;
          uStack_228 = uStack_274;
          uStack_1e0 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_284,&uStack_22c,0);
          fStack_2dc = fStack_284;
          fStack_2e0 = fStack_280;
          uStack_2e4 = uStack_27c;
          uStack_1e0 = 0x15;
          iVar7 = Player::GetTransform(iStack_2b8,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x16;
            func_0x00e899f0();
            iVar7 = extraout_r1_01;
          }
          uStack_1e0 = 0x17;
          UnityEngine.Transform::get_position(&uStack_290,iVar7,0);
          uStack_1e0 = 0x18;
          fStack_300 = fStack_2dc;
          fStack_2fc = fStack_2e0;
          fStack_2f8 = (float)uStack_2e4;
          fStack_2f4 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_220,uStack_290,uStack_28c,uStack_288);
          uStack_1e0 = 0x19;
          iVar7 = Player::GetTransform(iStack_2b8,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x1a;
            func_0x00e899f0();
            iVar7 = extraout_r1_02;
          }
          uStack_1e0 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_29c,iVar7,0);
          uStack_1e0 = 0x1c;
          fStack_300 = fStack_2bc;
          fStack_2fc = (float)iStack_2d4;
          fStack_2f8 = fStack_2d8;
          fStack_2f4 = 0.0;
          fVar15 = (float)UnityEngine.Vector3::Distance(0,uStack_29c,uStack_298,uStack_294);
          iVar8 = *piStack_2d0;
          iVar7 = iStack_220;
          fVar14 = fStack_21c;
          fVar16 = fStack_218;
          uVar6 = uStack_20c;
          fVar21 = fStack_214;
          uVar17 = uStack_210;
          uVar22 = extraout_s0;
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
            fStack_2bc = fVar15;
            if (*(int *)(iVar8 + 0x60) == 0) {
              iStack_2d4 = iStack_220;
              uStack_2e8 = uStack_20c;
              uStack_2e4 = uStack_210;
              fStack_2e0 = fStack_214;
              fStack_2dc = fStack_218;
              fStack_2d8 = fStack_21c;
              uStack_1e0 = 0x1d;
              uVar22 = func_0x00e97f1c();
              iVar8 = *piStack_2d0;
              iVar7 = iStack_2d4;
              fVar14 = fStack_2d8;
              fVar16 = fStack_2dc;
              fVar15 = fStack_2bc;
              uVar6 = uStack_2e8;
              fVar21 = fStack_2e0;
              uVar17 = uStack_2e4;
            }
            else {
            }
          }
          iVar8 = *(int *)(iVar8 + 0x50);
          uStack_1e0 = 0x1e;
          uStack_2ec = 0;
          uStack_2f0 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar8 + 8) & 0x1f);
          fStack_300 = fVar21;
          fStack_2fc = (float)uVar17;
          fStack_2f8 = (float)uVar6;
          fStack_2f4 = fVar15;
          fVar14 = (float)UnityEngine.Physics::RaycastAll(uVar22,0,iVar7,fVar14,fVar16);
          if (fVar14 == 0.0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x1f;
            func_0x00e899f0();
            fVar14 = extraout_r3;
          }
          fVar16 = *(float *)((int)fVar14 + 0xc);
        } while ((int)fVar16 < 1);
        iStack_2d4 = (int)fVar14 + 0x10;
        piStack_1f0 = piStack_1ec;
        for (fStack_2d8 = 0.0; piVar13 = piStack_1f0, (int)fStack_2d8 < (int)fVar16;
            fStack_2d8 = (float)((int)fStack_2d8 + 1)) {
          fStack_2bc = fVar14;
          if ((uint)fVar16 <= (uint)fStack_2d8) {
            uStack_1e0 = 0x20;
            func_0x00e89b48();
            uStack_1e0 = 0x21;
            func_0x00e89944();
          }
          uStack_1e0 = 0x22;
          iVar7 = UnityEngine.RaycastHit::get_collider(iStack_2d4,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x23;
            iVar7 = func_0x00e899f0();
          }
          uStack_1e0 = 0x24;
          iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x25;
            iVar7 = func_0x00e899f0();
          }
          uStack_1e0 = 0x26;
          fVar14 = (float)UnityEngine.GameObject::get_layer(iVar7,0);
          iVar7 = *piStack_2d0;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            uStack_1e0 = 0x27;
            fStack_2dc = fVar14;
            func_0x00e97f1c();
            iVar7 = *piStack_2d0;
            fVar14 = fStack_2dc;
          }
          piVar13 = piStack_1f0;
          if (fVar14 == *(float *)(*(int *)(iVar7 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_2bc + 0xc) <= (uint)fStack_2d8) {
            uStack_1e0 = 0x28;
            func_0x00e89b48();
            uStack_1e0 = 0x29;
            func_0x00e89944();
          }
          uStack_1e0 = 0x2a;
          iVar7 = UnityEngine.RaycastHit::get_collider(iStack_2d4,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x2b;
            iVar7 = func_0x00e899f0();
          }
          uStack_1e0 = 0x2c;
          iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x2d;
            iVar7 = func_0x00e899f0();
          }
          uStack_1e0 = 0x2e;
          fVar14 = (float)UnityEngine.GameObject::get_layer(iVar7,0);
          iVar7 = *piStack_2d0;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            uStack_1e0 = 0x2f;
            fStack_2dc = fVar14;
            func_0x00e97f1c();
            iVar7 = *piStack_2d0;
            fVar14 = fStack_2dc;
          }
          piVar13 = piStack_1f0;
          if (fVar14 == *(float *)(*(int *)(iVar7 + 0x50) + 0x10)) break;
          fVar21 = fVar12;
          if (fVar15 < fVar12) {
            fVar21 = fVar15;
          }
          fVar16 = *(float *)((int)fStack_2bc + 0xc);
          if (fVar15 < fVar12) {
            piStack_1f0 = piStack_2c4;
          }
          iStack_2d4 = iStack_2d4 + 0x2c;
          fVar14 = fStack_2bc;
          fVar12 = fVar21;
        }
      } while( true );
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_1e0 = uVar19;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_1e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  piVar13 = (int *)(extraout_r3_00 * 0x10);
  piVar13[0x41] = 0x41800000;
  Weapon::_ctor(piVar13,0,uVar19 << 0x19);
  piVar13[0x19] = 9999;
  *(undefined1 *)(piVar13 + 0x3b) = 0;
  return piVar13;
}



// Player_o* ReflectionSniper__GetNearestAimPlayer (ReflectionSniper_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xcbe90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ReflectionSniper::GetNearestAimPlayer(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  float extraout_r3;
  int extraout_r3_00;
  uint uVar7;
  undefined4 unaff_r8;
  float fVar8;
  undefined4 uVar9;
  undefined4 extraout_s0;
  undefined4 uVar10;
  float fVar11;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  int iStack_184;
  int *piStack_180;
  int *piStack_17c;
  int iStack_178;
  int iStack_174;
  int *piStack_170;
  float fStack_16c;
  int iStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  float fStack_110;
  int iStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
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
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&fStack_1b0;
  iStack_78 = iRam000d066c + 0xcfecc;
  uVar7 = (uint)bRam0141cb24;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000d0670 | 1) + 0xcfee6;
  iStack_178 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141cb24 = 1;
  }
  fStack_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  piStack_170 = (int *)PTR_DAT_0127cb14;
  iStack_d0 = 0;
  uStack_bc = 0;
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_c0 = 0;
  uStack_d4 = 0;
  fStack_b4 = fStack_cc;
  fStack_b0 = fStack_c8;
  fStack_ac = fStack_c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uStack_90 = 0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) goto LAB_000d0646;
    uStack_90 = 0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      iStack_168 = param_2;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_ec,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_b8 = uStack_ec;
      fStack_b4 = fStack_e8;
      fStack_b0 = fStack_e4;
      fStack_ac = fStack_e0;
      puStack_160 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_164 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_17c = (int *)PTR_DAT_0127cc70;
      piStack_180 = (int *)PTR_DAT_0127cc1c;
      iVar2 = 0;
      fVar11 = _UNK_000d03fc;
      do {
        iStack_9c = iVar2;
LAB_000d0096:
        do {
          do {
            do {
              uStack_90 = 0x30;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b8,*puStack_160);
              iVar2 = iStack_9c;
              if (iVar3 != 1) {
                unaff_r8 = 0;
                uVar7 = 0xffffffff;
                uStack_15c = uStack_b8;
                fStack_158 = fStack_b4;
                fStack_154 = fStack_b0;
                fStack_150 = fStack_ac;
                uStack_90 = 0xffffffff;
                iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar3 != 0) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_a4)(uStack_a8);
                  __Unwind_SjLj_Unregister(auStack_94);
                  return iVar2;
                }
                goto LAB_000d0650;
              }
              uStack_90 = 0x31;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b8,*puStack_164);
            } while (iVar2 == 0);
            uStack_90 = 1;
            iStack_174 = iVar2;
            fStack_16c = (float)Player::GetUserID(iVar2,0);
            iVar2 = iStack_168;
            if (iStack_168 == 0) {
              iStack_98 = iStack_9c;
              uStack_90 = 2;
              iVar2 = func_0x00e899f0();
            }
            uStack_90 = 3;
            fVar4 = (float)Player::GetUserID(iVar2,0);
          } while (fStack_16c == fVar4);
          if (((*(byte *)(*piStack_170 + 0xad) & 1) != 0) && (*(int *)(*piStack_170 + 0x60) == 0)) {
            uStack_90 = 4;
            func_0x00e97f1c();
          }
          uStack_90 = 5;
          iVar2 = GameApp::GetInstance(0,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 6;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 7;
          iVar2 = GameApp::GetGameMode(iVar2,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 8;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 9;
          iVar2 = GameMode::IsTeamMode(iVar2,0);
          if (iVar2 == 1) {
            uStack_90 = 10;
            iVar2 = Player::IsSameTeam(iStack_174,*(undefined4 *)(iStack_178 + 0x40),0);
            if (iVar2 != 0) goto LAB_000d0096;
          }
          uStack_90 = 0xb;
          iVar2 = Player::GetTransform(iStack_174,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0xc;
            func_0x00e899f0();
            iVar2 = extraout_r1;
          }
          uStack_90 = 0xd;
          UnityEngine.Transform::get_position(&uStack_f8,iVar2,0);
          uStack_100 = 0;
          uStack_104 = 0;
          uStack_fc = 0;
          uStack_90 = 0xe;
          fStack_1b0 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_104,0,0x3f800000,0);
          uStack_90 = 0xf;
          fStack_1b0 = fStack_f0;
          fStack_1ac = (float)uStack_104;
          fStack_1a8 = (float)uStack_100;
          fStack_1a4 = (float)uStack_fc;
          uStack_1a0 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_110,0,uStack_f8,uStack_f4);
          fStack_16c = fStack_110;
          iStack_184 = iStack_10c;
          fStack_188 = fStack_108;
          if ((*(byte *)(*piStack_17c + 0xac) & 1) == 0) {
            iStack_d0 = 0;
          }
          else {
            _memset(&iStack_d0,0,*(int *)(*piStack_17c + 0x78) + -8);
          }
          uStack_90 = 0x10;
          iVar2 = Player::GetTransform(iStack_168,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x11;
            func_0x00e899f0();
            iVar2 = extraout_r1_00;
          }
          uStack_90 = 0x12;
          UnityEngine.Transform::get_position(&uStack_11c,iVar2,0);
          uStack_90 = 0x13;
          fStack_1b0 = fStack_188;
          fStack_1ac = (float)uStack_11c;
          fStack_1a8 = (float)uStack_118;
          fStack_1a4 = (float)uStack_114;
          uStack_1a0 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_128,0,fStack_16c,iStack_184);
          uStack_d4 = uStack_120;
          uStack_dc = uStack_128;
          uStack_d8 = uStack_124;
          uStack_90 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_134,&uStack_dc,0);
          fStack_18c = fStack_134;
          fStack_190 = fStack_130;
          uStack_194 = uStack_12c;
          uStack_90 = 0x15;
          iVar2 = Player::GetTransform(iStack_168,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x16;
            func_0x00e899f0();
            iVar2 = extraout_r1_01;
          }
          uStack_90 = 0x17;
          UnityEngine.Transform::get_position(&uStack_140,iVar2,0);
          uStack_90 = 0x18;
          fStack_1b0 = fStack_18c;
          fStack_1ac = fStack_190;
          fStack_1a8 = (float)uStack_194;
          fStack_1a4 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_d0,uStack_140,uStack_13c,uStack_138);
          uStack_90 = 0x19;
          iVar2 = Player::GetTransform(iStack_168,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x1a;
            func_0x00e899f0();
            iVar2 = extraout_r1_02;
          }
          uStack_90 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_14c,iVar2,0);
          uStack_90 = 0x1c;
          fStack_1b0 = fStack_16c;
          fStack_1ac = (float)iStack_184;
          fStack_1a8 = fStack_188;
          fStack_1a4 = 0.0;
          fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_14c,uStack_148,uStack_144);
          iVar3 = *piStack_180;
          iVar2 = iStack_d0;
          fVar4 = fStack_cc;
          fVar6 = fStack_c8;
          uVar1 = uStack_bc;
          fVar8 = fStack_c4;
          uVar9 = uStack_c0;
          uVar10 = extraout_s0;
          if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
            fStack_16c = fVar5;
            if (*(int *)(iVar3 + 0x60) == 0) {
              iStack_184 = iStack_d0;
              uStack_198 = uStack_bc;
              uStack_194 = uStack_c0;
              fStack_190 = fStack_c4;
              fStack_18c = fStack_c8;
              fStack_188 = fStack_cc;
              uStack_90 = 0x1d;
              uVar10 = func_0x00e97f1c();
              iVar3 = *piStack_180;
              iVar2 = iStack_184;
              fVar4 = fStack_188;
              fVar6 = fStack_18c;
              fVar5 = fStack_16c;
              uVar1 = uStack_198;
              fVar8 = fStack_190;
              uVar9 = uStack_194;
            }
            else {
            }
          }
          iVar3 = *(int *)(iVar3 + 0x50);
          uStack_90 = 0x1e;
          uStack_19c = 0;
          uStack_1a0 = 1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar3 + 8) & 0x1f);
          fStack_1b0 = fVar8;
          fStack_1ac = (float)uVar9;
          fStack_1a8 = (float)uVar1;
          fStack_1a4 = fVar5;
          fVar4 = (float)UnityEngine.Physics::RaycastAll(uVar10,0,iVar2,fVar4,fVar6);
          if (fVar4 == 0.0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x1f;
            func_0x00e899f0();
            fVar4 = extraout_r3;
          }
          fVar6 = *(float *)((int)fVar4 + 0xc);
        } while ((int)fVar6 < 1);
        iStack_184 = (int)fVar4 + 0x10;
        iStack_a0 = iStack_9c;
        for (fStack_188 = 0.0; iVar2 = iStack_a0, (int)fStack_188 < (int)fVar6;
            fStack_188 = (float)((int)fStack_188 + 1)) {
          fStack_16c = fVar4;
          if ((uint)fVar6 <= (uint)fStack_188) {
            uStack_90 = 0x20;
            func_0x00e89b48();
            uStack_90 = 0x21;
            func_0x00e89944();
          }
          uStack_90 = 0x22;
          iVar2 = UnityEngine.RaycastHit::get_collider(iStack_184,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x23;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x24;
          iVar2 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x25;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x26;
          fVar4 = (float)UnityEngine.GameObject::get_layer(iVar2,0);
          iVar3 = *piStack_180;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            uStack_90 = 0x27;
            fStack_18c = fVar4;
            func_0x00e97f1c();
            iVar3 = *piStack_180;
            fVar4 = fStack_18c;
          }
          iVar2 = iStack_a0;
          if (fVar4 == *(float *)(*(int *)(iVar3 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_16c + 0xc) <= (uint)fStack_188) {
            uStack_90 = 0x28;
            func_0x00e89b48();
            uStack_90 = 0x29;
            func_0x00e89944();
          }
          uStack_90 = 0x2a;
          iVar2 = UnityEngine.RaycastHit::get_collider(iStack_184,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x2b;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x2c;
          iVar2 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x2d;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x2e;
          fVar4 = (float)UnityEngine.GameObject::get_layer(iVar2,0);
          iVar3 = *piStack_180;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            uStack_90 = 0x2f;
            fStack_18c = fVar4;
            func_0x00e97f1c();
            iVar3 = *piStack_180;
            fVar4 = fStack_18c;
          }
          iVar2 = iStack_a0;
          if (fVar4 == *(float *)(*(int *)(iVar3 + 0x50) + 0x10)) break;
          fVar8 = fVar11;
          if (fVar5 < fVar11) {
            fVar8 = fVar5;
          }
          fVar6 = *(float *)((int)fStack_16c + 0xc);
          if (fVar5 < fVar11) {
            iStack_a0 = iStack_174;
          }
          iStack_184 = iStack_184 + 0x2c;
          fVar4 = fStack_16c;
          fVar11 = fVar8;
        }
      } while( true );
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iVar2 = extraout_r3_00 * 0x10;
  *(undefined4 *)(iVar2 + 0x104) = 0x41800000;
  Weapon::_ctor(iVar2,0,uVar7 << 0x19);
  *(undefined4 *)(iVar2 + 100) = 9999;
  *(undefined1 *)(iVar2 + 0xec) = 0;
  return iVar2;
}



