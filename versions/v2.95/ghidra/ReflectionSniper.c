// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ReflectionSniper___ctor (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc926c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::_ctor(ReflectionSniper *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t ReflectionSniper__GetWeaponType (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ReflectionSniper::GetWeaponType(ReflectionSniper *__this,void *method)

{
  return 0x29;
}



// System_String_o* ReflectionSniper__GetAnimationSuffix (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ReflectionSniper::GetAnimationSuffix(ReflectionSniper *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb00 == '\x01') {
    return *(System_String **)PTR_DAT_0127d070;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16c);
  *(System_String **)PTR_DAT_0127d070 = pSVar1;
  cRam0141cb00 = 1;
  return pSVar1;
}



// System_String_o* ReflectionSniper__GetAnimationSuffixAlter (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc92b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ReflectionSniper::GetAnimationSuffixAlter(ReflectionSniper *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb04 == '\x01') {
    return *(System_String **)PTR_DAT_0127d070;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16c);
  *(System_String **)PTR_DAT_0127d070 = pSVar1;
  cRam0141cb04 = 1;
  return pSVar1;
}



// bool ReflectionSniper__IsTypeOfLoopShootingWeapon (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc92f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReflectionSniper::IsTypeOfLoopShootingWeapon(ReflectionSniper *__this,void *method)

{
  return false;
}



// void ReflectionSniper__Aim (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc92fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Aim(ReflectionSniper *__this,float deltaTime,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *pTVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cb08 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141cb08 = '\x01';
  }
  if (__this->startAimTime == 0.0) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startAimTime = extraout_r0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this->startAimTime),2,0x20);
  if ((0.1 < (float)uVar3) && (__this->startAimTime != 0.0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 == (GameApp *)0x0) ||
        (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0))
       || (pTVar2 = GameWorld::GetCamera(__this_01,(void *)0x0),
          pTVar2 == (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_1c,9);
    (*(code *)*puStack_18)(uStack_1c,method);
  }
  return;
}



// bool ReflectionSniper__isAiming (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc93d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReflectionSniper::isAiming(ReflectionSniper *__this,void *method)

{
  return __this->startAimTime != 0.0;
}



// bool ReflectionSniper__AttackDoneReadyZoomOut (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc93e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReflectionSniper::AttackDoneReadyZoomOut(ReflectionSniper *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  return 0.5 < (float)uVar1;
}



// void ReflectionSniper__Init (ReflectionSniper_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xc9418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Init(ReflectionSniper *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ObjectPool *pOVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Renderer *__this_00;
  Sniper *__this_01;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float life;
  float life_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cb0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x620);
    *(undefined4 *)PTR_DAT_0127d4d4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar3;
    uVar3 = func_0x00e8f1d0(0x630);
    *(undefined4 *)PTR_DAT_0127d514 = uVar3;
    cRam0141cb0c = '\x01';
  }
  Sniper::Init((Sniper *)__this,player,(void *)0x0);
  puVar1 = PTR_DAT_0127d364;
  pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(pOVar4,(void *)0x0);
  __this->firelineObjectPool = pOVar4;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4d4,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar7,8,life,
                     (void *)0x3f4ccccd);
    pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar1);
    ObjectPool::_ctor(pOVar4,(void *)0x0);
    __this->sparksObjectPool = pOVar4;
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = (UnityEngine_GameObject *)pUVar5;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar7,3,life_00
                       ,(void *)0x3e6147ae);
      if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar6 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
          pUVar6 != (UnityEngine_Transform *)0x0)) &&
         (pUVar6 = UnityEngine.Transform::FindChild
                             (pUVar6,*(System_String **)PTR_DAT_0127d514,(void *)0x0),
         pUVar6 != (UnityEngine_Transform *)0x0)) {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        __this->gunfireObj = pUVar7;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        uVar3 = extraout_s1;
        if (bVar2) {
          if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
             (__this_00 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
             __this_00 == (UnityEngine_Renderer *)0x0)) goto LAB_000cd654;
          UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
          uVar3 = extraout_s1_00;
        }
        if (__this->playSoundTimer != (Timer *)0x0) {
          uVar9 = FloatVectorMult(CONCAT44(uVar3,__this->attackFrenquency),0x3f0000003f000000,2,0x20
                                 );
          Timer::SetTimer(__this->playSoundTimer,(float)uVar9,SUB81(uVar9,0),(void *)0x1);
          func_0x00e97d5c(&uStack_20,5,__this);
          (*(code *)*puStack_1c)(uStack_20);
          return;
        }
      }
    }
  }
LAB_000cd654:
  __this_01 = (Sniper *)func_0x00e899f0();
  Sniper::DamageBoothByArmor(__this_01,(void *)0x0);
  if (__this_01->player != (Player *)0x0) {
    fVar10 = __this_01->damage;
    pPVar8 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0x11,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10),uVar9,2,0x20);
      __this_01->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar8 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  Sniper::GetDamageAfterBoothByArmor((Sniper *)uVar9,pPVar8,(void *)0x0);
  if (pPVar8 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x11,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}



// void ReflectionSniper__DamageBoothByArmor (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::DamageBoothByArmor(ReflectionSniper *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  Sniper::DamageBoothByArmor((Sniper *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    fVar2 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x11,(void *)0x0);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),uVar3,2,0x20);
      __this->damage = (float)uVar3;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  Sniper::GetDamageAfterBoothByArmor((Sniper *)uVar3,pPVar1,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0x11,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}



// float ReflectionSniper__GetDamageAfterBoothByArmor (ReflectionSniper_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xc96a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ReflectionSniper::GetDamageAfterBoothByArmor
                (ReflectionSniper *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  
  Sniper::GetDamageAfterBoothByArmor((Sniper *)__this,skill,(void *)0x0);
  if (skill == (PlayerSkill *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0x11,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void ReflectionSniper__Loop (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc96e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Loop(ReflectionSniper *__this,float deltaTime,void *method)

{
  return;
}



// void ReflectionSniper__AutoDestructEffect (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc96e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::AutoDestructEffect(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 extraout_r0;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar2->objects != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar3 = (*(code *)*puStack_20)(uStack_24);
      if (iVar3 <= iVar6) {
        return;
      }
      if (pOVar2->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar6);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pOVar2->createdTime == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar5 = (*(code *)*puStack_20)(uStack_24,iVar6);
        uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar5,uVar5),2,0x20);
        if (pOVar2->life < (float)uVar7) {
          if (pOVar2->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar6);
          if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (pOVar2->objects != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void ReflectionSniper__GunOn (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::GunOn(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  Sniper *__this_00;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  undefined4 uVar5;
  ReflectionSniper *unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar8;
  int iVar7;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  
  iVar7 = (int)register0x00000054 + -8;
  puVar8 = (undefined1 *)((int)register0x00000054 + -0xc);
  Sniper::GunOn((Sniper *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar2 == (UnityEngine_Renderer *)0x0)) {
    __this_00 = (Sniper *)func_0x00e899f0();
    uStack_10 = 0xcd74d;
    Sniper::GunOff(__this_00,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((__this_00->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar2 = UnityEngine.GameObject::get_renderer(__this_00->gunfireObj,(void *)0x0),
       pUVar2 == (UnityEngine_Renderer *)0x0)) {
      iVar7 = func_0x00e899f0();
      if (*(ObjectPool **)(iVar7 + 0x110) != (ObjectPool *)0x0) {
        ObjectPool::DestructAll(*(ObjectPool **)(iVar7 + 0x110),(void *)0x0);
      }
      iVar7 = *(int *)(iVar7 + 0x114);
      if (iVar7 == 0) {
        return;
      }
      if (*(int *)(iVar7 + 8) != 0) {
        iVar6 = 0;
        do {
          func_0x00e97d5c(&uStack_34,0x14);
          iVar3 = (*(code *)*puStack_30)(uStack_34);
          if (iVar3 <= iVar6) {
            return;
          }
          if (*(int *)(iVar7 + 8) == 0) break;
          func_0x00e97d5c(&uStack_34,0x1f);
          x = (UnityEngine_Object *)(*(code *)*puStack_30)(uStack_34,iVar6);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (*(int *)(iVar7 + 8) == 0) break;
            func_0x00e97d5c(&uStack_34,0x1f);
            pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_30)(uStack_34,iVar6);
            if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
            bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
            if (bVar1) {
              if (*(int *)(iVar7 + 8) == 0) break;
              func_0x00e97d5c(&uStack_34,0x1f);
              pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_30)(uStack_34,iVar6);
              if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
              UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
            }
          }
          iVar6 = iVar6 + 1;
        } while (*(int *)(iVar7 + 8) != 0);
      }
      func_0x00e899f0();
      return;
    }
    uVar5 = 0;
    unaff_lr = uStack_10;
  }
  else {
    uVar5 = 1;
    __this = unaff_r4;
    iVar7 = unaff_r7;
    puVar8 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar8 + -4) = unaff_lr;
  *(int *)(puVar8 + -8) = iVar7;
  *(undefined4 *)(puVar8 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar8 + -0x10) = unaff_r5;
  *(ReflectionSniper **)(puVar8 + -0x14) = __this;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,uVar5);
  return;
}



// void ReflectionSniper__GunOff (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc974c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::GunOff(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  ReflectionSniper *pRStack_20;
  
  Sniper::GunOff((Sniper *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar2 != (UnityEngine_Renderer *)0x0)) {
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar2,0);
    return;
  }
  iVar3 = func_0x00e899f0();
  if (*(ObjectPool **)(iVar3 + 0x110) != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(*(ObjectPool **)(iVar3 + 0x110),(void *)0x0);
  }
  iVar3 = *(int *)(iVar3 + 0x114);
  if (iVar3 == 0) {
    return;
  }
  pRStack_20 = __this;
  if (*(int *)(iVar3 + 8) != 0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar6) {
        return;
      }
      if (*(int *)(iVar3 + 8) == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      x = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28,iVar6);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (*(int *)(iVar3 + 8) == 0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar6);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar5,(void *)0x0);
        if (bVar1) {
          if (*(int *)(iVar3 + 8) == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          pUVar5 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar6);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar5,false,(void *)0x0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (*(int *)(iVar3 + 8) != 0);
  }
  func_0x00e899f0();
  return;
}



// void ReflectionSniper__StopFire (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::StopFire(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar2->objects != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar3 <= iVar5) {
        return;
      }
      if (pOVar2->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_1c,0x1f);
      x = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c,iVar5);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (pOVar2->objects == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar5);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
        if (bVar1) {
          if (pOVar2->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_1c,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar5);
          if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (pOVar2->objects != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void ReflectionSniper__PlaySound (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc97b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::PlaySound(ReflectionSniper *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_Ray __this_18;
  UnityEngine_Ray __this_19;
  UnityEngine_Ray __this_20;
  UnityEngine_Ray __this_21;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_22;
  UnityEngine_RaycastHit __this_23;
  UnityEngine_Ray __this_24;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_25;
  UnityEngine_RaycastHit __this_26;
  UnityEngine_RaycastHit __this_27;
  UnityEngine_RaycastHit __this_28;
  UnityEngine_RaycastHit __this_29;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  UnityEngine_Rigidbody *method_00;
  bool bVar8;
  short sVar9;
  short sVar10;
  Enemy *pEVar11;
  Player *pPVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Component *pUVar14;
  Enemy *pEVar15;
  UnityEngine_Object *pUVar16;
  UnityEngine_GameObject *pUVar17;
  Enemy *pEVar18;
  UnityEngine_Animation *pUVar19;
  Enemy *pEVar20;
  GameApp *pGVar21;
  UserState *__this_30;
  UnityEngine_Camera *__this_31;
  Enemy *pEVar22;
  UnityEngine_Collider *pUVar23;
  float extraout_r0;
  Player *extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar24;
  RemotePlayer *__this_32;
  Enemy *method_01;
  UnityEngine_Transform *extraout_r0_02;
  ReflectionEnemyRequest *pRVar25;
  UnityEngine_SpriteRenderer *pUVar26;
  DamageProperty *pDVar27;
  GameMode *pGVar28;
  NetworkManager *pNVar29;
  ReflectionSniper *__this_33;
  UnityEngine_Object *pUVar30;
  PlayerHitPlayerRequest *__this_34;
  PlayerFireRocketRequest *__this_35;
  GameWorld *pGVar31;
  System_Collections_Hashtable *pSVar32;
  EnemyState *pEVar33;
  Player *extraout_r0_03;
  int iVar34;
  Player *__this_36;
  float layerMask;
  void *method_02;
  void *pvVar35;
  Weapon *__this_37;
  float extraout_r0_04;
  int iVar36;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 uVar37;
  Enemy *__this_38;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  void *method_03;
  void *method_04;
  void *extraout_r2_26;
  void *extraout_r2_27;
  void *extraout_r2_28;
  void *extraout_r2_29;
  uint uVar38;
  undefined4 extraout_r2_30;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  uint extraout_r2_37;
  void *extraout_r2_38;
  void *pvVar39;
  int iVar40;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  undefined4 extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  undefined4 extraout_r3_38;
  undefined4 extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  undefined4 uVar41;
  void *extraout_r3_42;
  int extraout_r3_43;
  int extraout_r3_44;
  void *pvVar42;
  TimerInfo *pTVar43;
  Enemy *unaff_r5;
  undefined4 uVar44;
  ReflectionEnemyRequest *pRVar45;
  uint uVar46;
  uint uVar47;
  Enemy *unaff_r8;
  Enemy *pEVar48;
  ReflectionEnemyRequest *__this_39;
  float fVar49;
  Enemy *unaff_r11;
  Timer *pTVar50;
  undefined4 extraout_s0;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  UnityEngine_Vector3 UVar54;
  UnityEngine_Quaternion UVar55;
  float extraout_s3;
  UnityEngine_Quaternion UVar56;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar60 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_02;
  undefined4 extraout_s3_10;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 extraout_s3_11;
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_04;
  undefined4 extraout_s3_14;
  float d_05;
  undefined4 extraout_s3_15;
  float d_06;
  undefined4 extraout_s3_16;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s3_17;
  float d_07;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float d_08;
  undefined4 extraout_s3_21;
  float d_09;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 extraout_var [12];
  undefined1 auVar67 [16];
  undefined4 extraout_s3_25;
  float d_10;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  float d_11;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  float x;
  undefined1 auVar68 [16];
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined1 extraout_var_00 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar70 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  undefined4 extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s4_32;
  float y_00;
  undefined4 extraout_s4_33;
  undefined4 extraout_s4_34;
  undefined4 extraout_s4_35;
  undefined4 extraout_s4_36;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  undefined4 extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s5_31;
  float extraout_s5_32;
  float z_00;
  float extraout_s5_33;
  float extraout_s5_34;
  float extraout_s5_35;
  float extraout_s5_36;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined1 in_q8 [16];
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_21;
  UnityEngine_Vector3 b_22;
  UnityEngine_Vector3 direction_03;
  UnityEngine_Vector3 b_23;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_b20 [128];
  float fVar71;
  undefined4 uVar72;
  float in_stack_fffff578;
  void *method_05;
  uint uStack_a74;
  undefined1 auStack_a3c [16];
  undefined8 uStack_a2c;
  void *pvStack_a24;
  undefined4 uStack_a20;
  void *pvStack_a1c;
  undefined4 uStack_a18;
  undefined4 uStack_a14;
  undefined4 uStack_a10;
  UnityEngine_Transform UStack_a0c;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  UnityEngine_Transform UStack_9e8;
  undefined4 uStack_9d8;
  float fStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  float fStack_9b8;
  undefined4 uStack_9b4;
  void *pvStack_9b0;
  float fStack_9ac;
  void *pvStack_9a8;
  undefined4 uStack_9a4;
  float fStack_9a0;
  undefined4 uStack_99c;
  undefined4 uStack_998;
  undefined4 *puStack_994;
  Player *pPStack_990;
  Player *pPStack_98c;
  Player *pPStack_988;
  undefined1 auStack_984 [4];
  uint uStack_980;
  undefined *puStack_96c;
  undefined *puStack_968;
  int ******ppppppiStack_964;
  undefined *puStack_960;
  undefined1 *puStack_95c;
  undefined8 uStack_950;
  undefined8 uStack_940;
  int ******ppppppiStack_8f8;
  undefined4 uStack_8f4;
  undefined4 in_stack_fffff728;
  void *in_stack_fffff72c;
  void *apvStack_8a8 [3];
  UnityEngine_Transform *pUStack_89c;
  UnityEngine_Animation *pUStack_898;
  UnityEngine_Rigidbody *pUStack_894;
  UnityEngine_Transform *pUStack_890;
  UnityEngine_Transform *pUStack_88c;
  float fStack_888;
  undefined1 auStack_884 [12];
  undefined1 auStack_878 [12];
  undefined1 auStack_86c [12];
  undefined1 auStack_860 [12];
  undefined1 auStack_854 [12];
  undefined1 auStack_848 [12];
  undefined1 auStack_83c [12];
  undefined1 auStack_830 [12];
  undefined1 auStack_824 [24];
  UnityEngine_Transform *pUStack_80c;
  UnityEngine_Transform *pUStack_808;
  float fStack_804;
  AStarPathFinding *pAStack_800;
  Timer *pTStack_7fc;
  Player *pPStack_7f8;
  int iStack_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  GameWorld *pGStack_7e4;
  undefined8 uStack_7e0;
  int *****pppppiStack_7ac;
  void *pvStack_7a8;
  UnityEngine_Transform UStack_774;
  UnityEngine_Vector2 UStack_75c;
  UnityEngine_Collider *pUStack_754;
  undefined1 auStack_750 [24];
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [20];
  void *pvStack_714;
  undefined1 auStack_710 [12];
  undefined1 auStack_704 [12];
  UnityEngine_Transform UStack_6f8;
  float fStack_6e8;
  Timer *pTStack_6e4;
  undefined1 auStack_6e0 [12];
  undefined1 auStack_6d4 [12];
  UnityEngine_Transform UStack_6c8;
  undefined1 auStack_6ac [12];
  undefined1 auStack_6a0 [24];
  UnityEngine_Transform UStack_688;
  undefined8 uStack_678;
  undefined1 auStack_670 [12];
  UnityEngine_Transform UStack_664;
  UnityEngine_GameObject *pUStack_654;
  UnityEngine_GameObject *pUStack_650;
  undefined8 uStack_64c;
  undefined4 uStack_644;
  undefined1 auStack_640 [24];
  UnityEngine_Vector2 UStack_628;
  UnityEngine_Collider *pUStack_620;
  undefined8 uStack_61c;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined8 uStack_5f8;
  ReflectionEnemyRequest *pRStack_5f0;
  Enemy *pEStack_5ec;
  Enemy *pEStack_5e8;
  Enemy *pEStack_5e4;
  Enemy *pEStack_5e0;
  GameWorld *pGStack_5dc;
  int ****ppppiStack_5d8;
  undefined4 uStack_5d4;
  undefined8 uStack_5ac;
  float fStack_5a4;
  undefined1 auStack_5a0 [12];
  undefined4 uStack_594;
  void *pvStack_590;
  Enemy *pEStack_58c;
  void *apvStack_584 [2];
  GameWorld *pGStack_57c;
  undefined8 uStack_578;
  UnityEngine_Rigidbody *pUStack_570;
  undefined1 auStack_56c [12];
  undefined1 auStack_560 [12];
  undefined1 auStack_554 [12];
  undefined8 uStack_548;
  UnityEngine_Rigidbody *pUStack_540;
  undefined1 auStack_53c [4];
  GameWorld *pGStack_538;
  Enemy *pEStack_534;
  undefined1 auStack_530 [12];
  undefined1 auStack_524 [12];
  undefined1 auStack_518 [8];
  GameWorld *pGStack_510;
  Enemy *pEStack_50c;
  undefined1 auStack_508 [12];
  UnityEngine_Transform *apUStack_4fc [2];
  Enemy *pEStack_4f4;
  Timer *apTStack_4f0 [3];
  undefined1 auStack_4e4 [12];
  undefined1 auStack_4d8 [12];
  UnityEngine_Transform *pUStack_4cc;
  UnityEngine_Animation *pUStack_4c8;
  Enemy *pEStack_4c4;
  undefined8 uStack_4c0;
  Player *pPStack_4b8;
  undefined1 auStack_4b4 [12];
  undefined1 auStack_4a8 [12];
  undefined8 uStack_49c;
  Player *pPStack_494;
  UnityEngine_Transform *pUStack_490;
  GameWorld *pGStack_48c;
  Player *pPStack_488;
  void *pvStack_484;
  void *pvStack_480;
  Timer *pTStack_47c;
  Enemy *pEStack_478;
  Enemy *pEStack_474;
  Enemy *pEStack_470;
  Enemy *pEStack_46c;
  Enemy *pEStack_468;
  Enemy *pEStack_464;
  int ***pppiStack_460;
  GameWorld *pGStack_45c;
  Enemy *pEVar73;
  AStarPathFinding *pAVar74;
  MonsterConfig *pMVar75;
  Enemy *pEVar76;
  Timer *pTVar77;
  Player *pPVar78;
  AStarPathFinding *pAVar79;
  Enemy *pEVar80;
  Timer *pTVar81;
  Player *in_stack_fffffbc0;
  void *in_stack_fffffbc4;
  MonsterConfig *pMStack_428;
  ThirdPersonStandardCameraScript *pTStack_424;
  Timer *pTStack_418;
  UnityEngine_Vector3 UStack_414;
  UnityEngine_Vector2 UStack_408;
  Timer *pTStack_400;
  undefined1 auStack_3fc [8];
  Player *pPStack_3f4;
  MonsterConfig *pMStack_3f0;
  Timer *pTStack_3ec;
  Enemy *pEStack_3e8;
  Enemy *pEStack_3e4;
  void *apvStack_3e0 [2];
  Player *pPStack_3d8;
  UnityEngine_Transform UStack_3d4;
  Player *pPStack_3c0;
  undefined1 auStack_3bc [20];
  Player *pPStack_3a8;
  undefined1 auStack_3a4 [12];
  UnityEngine_Transform UStack_398;
  Timer *pTStack_388;
  Enemy *pEStack_384;
  Enemy *pEStack_380;
  undefined1 auStack_37c [12];
  undefined1 auStack_370 [20];
  Player *pPStack_35c;
  Timer *pTStack_358;
  ThirdPersonStandardCameraScript *pTStack_354;
  MonsterConfig *pMStack_350;
  Timer *pTStack_34c;
  ThirdPersonStandardCameraScript *pTStack_348;
  MonsterConfig *pMStack_344;
  UnityEngine_Transform UStack_340;
  UnityEngine_GameObject *pUStack_328;
  Timer *pTStack_324;
  UnityEngine_GameObject *pUStack_320;
  UnityEngine_Transform UStack_31c;
  float fStack_30c;
  GameWorld *pGStack_308;
  UnityEngine_Vector3 UStack_304;
  Timer *apTStack_2f8 [3];
  Timer *pTStack_2ec;
  Timer *pTStack_2e8;
  Player *pPStack_2e4;
  undefined1 auStack_2e0 [12];
  UnityEngine_GameObject *pUStack_2d4;
  void *pvStack_2d0;
  UnityEngine_GameObject *pUStack_2cc;
  undefined1 auStack_2c8 [24];
  void *pvStack_2b0;
  undefined8 uStack_2ac;
  undefined1 auStack_2a4 [12];
  UnityEngine_Transform UStack_298;
  undefined4 uStack_288;
  void *pvStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  undefined1 auStack_274 [24];
  void *pvStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [4];
  void *pvStack_24c;
  Enemy *apEStack_248 [2];
  undefined1 auStack_240 [8];
  Enemy *pEStack_238;
  Enemy *pEStack_234;
  undefined1 auStack_230 [20];
  Enemy *pEStack_21c;
  UnityEngine_GameObject *pUStack_218;
  Timer *pTStack_214;
  UnityEngine_GameObject *pUStack_210;
  UnityEngine_GameObject *pUStack_20c;
  void *pvStack_208;
  UnityEngine_GameObject *pUStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  GameWorld *pGStack_1f4;
  Player *pPStack_1f0;
  UnityEngine_GameObject *pUStack_1ec;
  Player *pPStack_1e8;
  longlong lStack_1e4;
  UnityEngine_GameObject *pUStack_1dc;
  Player *pPStack_1d8;
  Player *pPStack_1d4;
  UnityEngine_Vector3 UStack_1d0;
  Player *pPStack_1c4;
  UnityEngine_GameObject *pUStack_1c0;
  Player *pPStack_1bc;
  Enemy *pEStack_1b8;
  Enemy *pEStack_1b4;
  UnityEngine_Texture *pUStack_1b0;
  UnityEngine_Texture *pUStack_1ac;
  int **ppiStack_188;
  float fStack_184;
  Enemy *pEStack_180;
  UnityEngine_Transform *pUStack_17c;
  UnityEngine_GameObject *pUStack_178;
  Enemy *pEStack_174;
  Enemy *pEStack_170;
  UnityEngine_AudioSource *pUStack_16c;
  float fStack_168;
  Enemy *pEStack_164;
  ThirdPersonStandardCameraScript *pTStack_160;
  UnityEngine_Transform *pUStack_15c;
  UnityEngine_Transform *pUStack_158;
  UnityEngine_GameObject *pUStack_154;
  Enemy *pEStack_150;
  Enemy *pEStack_14c;
  undefined1 auStack_148 [20];
  UnityEngine_Camera *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  UnityEngine_GameObject *pUStack_12c;
  Enemy *pEStack_128;
  Enemy *pEStack_124;
  undefined1 auStack_120 [8];
  float fStack_118;
  undefined1 auStack_114 [20];
  Enemy *pEStack_100;
  UnityEngine_Transform *pUStack_fc;
  ThirdPersonStandardCameraScript *pTStack_f8;
  Enemy *pEStack_f4;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  Enemy *pEStack_e8;
  UnityEngine_Transform UStack_e4;
  float fStack_d0;
  UnityEngine_Transform UStack_cc;
  Enemy *pEStack_b4;
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [8];
  Enemy *pEStack_98;
  UnityEngine_Transform *pUStack_94;
  undefined1 auStack_90 [4];
  Enemy *pEStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined1 auStack_84 [24];
  Enemy *pEStack_6c;
  UnityEngine_Transform UStack_68;
  undefined1 auStack_50 [20];
  int iStack_3c;
  int *piStack_14;
  int iStack_10;
  
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar8 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar8) {
      return;
    }
    if (__this->playSoundTimer != (Timer *)0x0) {
      pTVar43 = __this->playSoundTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar43 != (TimerInfo *)0x0) {
        pTVar43->lastDoTime = extraout_r0_04;
        return;
      }
      iVar36 = func_0x00e899f0();
      iStack_10 = 0x19943d;
      if (*(char *)(iVar36 + 0xc) != '\0') {
        piStack_14 = (int *)(auStack_50 + 0x48);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar36 = *(int *)(iVar36 + 8);
        if (iVar36 == 0) {
          iVar36 = func_0x00e899f0();
          if (*(int *)(iVar36 + 8) != 0) {
            return;
          }
          iVar36 = func_0x00e899f0(0);
          if (*(char *)(iVar36 + 0xc) == '\0') {
            return;
          }
          fVar52 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          uVar53 = in_q8._0_8_;
          iVar40 = *(int *)(iVar36 + 8);
          if (iVar40 != 0) {
            uVar53 = CONCAT44(extraout_r0_06,extraout_r0_06);
            fVar52 = *(float *)(iVar40 + 8);
          }
          auVar70._4_12_ = extraout_var_01;
          auVar70._0_4_ = fVar52;
          FloatVectorSub(uVar53,auVar70._0_8_,2,0x20);
          if (iVar40 == 0) {
            iVar40 = func_0x00e899f0();
            iStack_3c = iVar36;
            if (cRam0141dc80 == '\0') {
              uVar37 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar37;
              uVar37 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar37;
              cRam0141dc80 = '\x01';
            }
            puVar3 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar40 + 0x10) = 1;
            *(undefined1 *)(iVar40 + 0x11) = 1;
            *(undefined4 *)(iVar40 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar40 + 0x18) = 1;
            *(undefined1 *)(iVar40 + 0x19) = 1;
            *(undefined4 *)(iVar40 + 0x1c) = 0x3f800000;
            puVar2 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar40 + 0x28) = *(undefined4 *)puVar3;
            *(undefined4 *)(iVar40 + 0x2c) = *(undefined4 *)puVar2;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar40);
            return;
          }
          return;
        }
        auVar69._0_4_ = *(undefined4 *)(iVar36 + 8);
        auVar69._4_12_ = extraout_var_00;
        uVar53 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar69._0_8_,2,0x20);
        if (*(float *)(iVar36 + 0xc) < (float)uVar53) {
          return;
        }
      }
      return;
    }
  }
  pEVar11 = (Enemy *)func_0x00e899f0();
  iStack_10 = 0xcd7df;
  piStack_14 = (int *)(auStack_50 + 0x48);
  if (cRam0141cb10 == '\0') {
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar37;
    cRam0141cb10 = '\x01';
  }
  auStack_50._12_4_ = (void *)0x0;
  auStack_50._16_4_ = (void *)0x0;
  iStack_3c = 0;
  Sniper::CreateTrajectory((Sniper *)pEVar11,(void *)0x0);
  pPVar12 = (Player *)(pEVar11->lastTarget).x;
  if (pPVar12 != (Player *)0x0) {
    pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
    if (pUVar13 != (UnityEngine_Transform *)0x0) {
      UVar54 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_50,pUVar13);
      UnityEngine.Vector3::get_normalized(UVar54,&UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
      unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pPVar12 = (Player *)(pEVar11->lastTarget).x;
      if (pPVar12 != (Player *)0x0) {
        pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (Enemy *)0x0;
          UVar54 = UnityEngine.Transform::get_position(&UStack_68,pUVar13);
          if (unaff_r5 != (Enemy *)0x0) {
            pEStack_180 = (Enemy *)UStack_68.m_UnityRuntimeReferenceData.instanceID;
            pUStack_17c = (UnityEngine_Transform *)0x0;
            AudioManager::PlaySoundAt
                      ((AudioManager *)unaff_r5,*(System_String **)PTR_DAT_0127d518,UVar54,
                       UStack_68.klass);
            pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
            if (pUVar14 != (UnityEngine_Component *)0x0) {
              unaff_r5 = (Enemy *)UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
              pPVar12 = (Player *)(pEVar11->lastTarget).x;
              if (pPVar12 != (Player *)0x0) {
                pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (Enemy *)0x0;
                  UVar55 = UnityEngine.Transform::get_rotation
                                     ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar13);
                  if (unaff_r5 != (Enemy *)0x0) {
                    pEStack_180 = pEStack_6c;
                    pUStack_17c = (UnityEngine_Transform *)0x0;
                    UnityEngine.Transform::set_rotation
                              ((UnityEngine_Transform *)unaff_r5,UVar55,(void *)auStack_84._12_4_);
                    pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                    if (pUVar14 != (UnityEngine_Component *)0x0) {
                      unaff_r8 = (Enemy *)UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
                      pPVar12 = (Player *)(pEVar11->lastTarget).x;
                      if (pPVar12 != (Player *)0x0) {
                        Player::get_AngleV(pPVar12,(void *)0x0);
                        pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                        if (pUVar14 != (UnityEngine_Component *)0x0) {
                          pUVar13 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
                          unaff_r11 = (Enemy *)0x0;
                          if (pUVar13 != (UnityEngine_Transform *)0x0) {
                            UVar54 = UnityEngine.Transform::get_right
                                               ((UnityEngine_Transform *)auStack_84,pUVar13);
                            pEStack_180 = (Enemy *)auStack_84._8_4_;
                            pUStack_17c = (UnityEngine_Transform *)0x0;
                            UVar54 = UnityEngine.Vector3::op_UnaryNegation
                                               (auStack_90,UVar54,(void *)0x0);
                            pEStack_180 = pEStack_8c;
                            pUStack_17c = pUStack_88;
                            pUStack_178 = (UnityEngine_GameObject *)0x0;
                            axis.z = extraout_s3;
                            axis.x = UVar54.y;
                            axis.y = UVar54.z;
                            UnityEngine.Quaternion::AngleAxis(auStack_a0,UVar54.x,axis,(void *)0x0);
                            pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                            if (pUVar14 != (UnityEngine_Component *)0x0) {
                              unaff_r11 = (Enemy *)0x0;
                              pUVar13 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
                              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                UVar56 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar13);
                                pEStack_180 = pEStack_98;
                                pUStack_17c = pUStack_94;
                                pUStack_178 = UStack_b0.klass;
                                pEStack_174 = UStack_b0.monitor;
                                pEStack_170 = (Enemy *)UStack_b0.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                pUStack_16c = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
                                fStack_168 = 0.0;
                                UVar55.y = (float)extraout_s5;
                                UVar55.x = (float)extraout_s4;
                                UVar55.z = (float)extraout_s6;
                                UVar55.w = extraout_s7;
                                UVar55 = UnityEngine.Quaternion::op_Multiply
                                                   (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar56,UVar55,(void *)0x0);
                                unaff_r5 = (Enemy *)UStack_b0.m_UnityRuntimeReferenceData.instanceID
                                ;
                                if (unaff_r8 != (Enemy *)0x0) {
                                  pEStack_180 = pEStack_b4;
                                  pUStack_17c = (UnityEngine_Transform *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            ((UnityEngine_Transform *)unaff_r8,UVar55,
                                             UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                                  pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                                  if (pUVar14 != (UnityEngine_Component *)0x0) {
                                    pUVar13 = UnityEngine.Component::get_transform
                                                        (pUVar14,(void *)0x0);
                                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                      UVar54 = UnityEngine.Transform::get_forward
                                                         (&UStack_cc,pUVar13);
                                      iStack_3c = UStack_cc.m_UnityRuntimeReferenceData.instanceID;
                                      auStack_50._12_4_ = UStack_cc.klass;
                                      auStack_50._16_4_ = UStack_cc.monitor;
                                      UnityEngine.Vector3::get_normalized
                                                (UVar54,&UStack_e4.m_UnityRuntimeReferenceData.
                                                         cachedPtr);
                                      pUVar13 = (UnityEngine_Transform *)(pEVar11->spawnCenter).y;
                                      unaff_r11 = (Enemy *)0x0;
                                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                        UVar54 = UnityEngine.Transform::get_position
                                                           (&UStack_e4,pUVar13);
                                        pEStack_180 = (Enemy *)fStack_d0;
                                        pUStack_17c = (UnityEngine_Transform *)0x42a00000;
                                        pUStack_178 = (UnityEngine_GameObject *)0x0;
                                        UVar54 = UnityEngine.Vector3::op_Multiply
                                                           (&pUStack_f0,UVar54,d,(void *)0x0);
                                        pEStack_180 = (Enemy *)UStack_e4.m_UnityRuntimeReferenceData
                                                               .instanceID;
                                        pUStack_17c = pUStack_f0;
                                        pUStack_178 = pUStack_ec;
                                        pEStack_174 = pEStack_e8;
                                        pEStack_170 = (Enemy *)0x0;
                                        b.y = (float)extraout_s4_00;
                                        b.x = (float)extraout_s3_00;
                                        b.z = extraout_s5_00;
                                        UnityEngine.Vector3::op_Addition
                                                  (&pUStack_fc,UVar54,b,(void *)0x0);
                                        pEVar15 = (Enemy *)UnityEngine.Resources::Load
                                                                     ((void *)0x0,
                                                                      *(System_String **)
                                                                       PTR_DAT_0127d400,(void *)0x0)
                                        ;
                                        if (pEVar15 != (Enemy *)0x0) {
                                          if (pEVar15->klass != *(void **)PTR_DAT_0127c750) {
                                            pEVar15 = (Enemy *)0x0;
                                          }
                                          unaff_r11 = pEVar15;
                                        }
                                        pUVar13 = (UnityEngine_Transform *)(pEVar11->spawnCenter).y;
                                        unaff_r5 = pEStack_f4;
                                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (Enemy *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_114 + 0xc),
                                                     pUVar13);
                                          pUVar13 = (UnityEngine_Transform *)
                                                    (pEVar11->spawnCenter).y;
                                          if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                            UVar54 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_114
                                                                ,pUVar13);
                                            pEStack_180 = pEStack_f4;
                                            pEStack_164 = pEStack_f4;
                                            pUStack_17c = (UnityEngine_Transform *)auStack_114._0_4_
                                            ;
                                            pUStack_178 = (UnityEngine_GameObject *)
                                                          auStack_114._4_4_;
                                            pEStack_174 = (Enemy *)auStack_114._8_4_;
                                            pEStack_170 = (Enemy *)0x0;
                                            pUStack_15c = pUStack_fc;
                                            pTStack_160 = pTStack_f8;
                                            b_00.y = (float)extraout_s4_01;
                                            b_00.x = (float)extraout_s3_01;
                                            b_00.z = extraout_s5_01;
                                            UVar54 = UnityEngine.Vector3::op_Subtraction
                                                               (auStack_120,UVar54,b_00,(void *)0x0)
                                            ;
                                            pEStack_180 = (Enemy *)fStack_118;
                                            pUStack_17c = (UnityEngine_Transform *)0x0;
                                            UVar55 = UnityEngine.Quaternion::LookRotation
                                                               (&pUStack_130,UVar54,(void *)0x0);
                                            pEStack_180 = pEStack_100;
                                            pUStack_17c = pUStack_130;
                                            pUStack_178 = pUStack_12c;
                                            pEStack_174 = pEStack_128;
                                            pEStack_170 = pEStack_124;
                                            pUStack_16c = (UnityEngine_AudioSource *)0x0;
                                            UVar56.x = UVar55.w;
                                            UVar56.y = (float)extraout_s4_02;
                                            UVar56.w = (float)extraout_s6_00;
                                            UVar56.z = (float)extraout_s5_02;
                                            pUVar16 = UnityEngine.Object::Instantiate
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)unaff_r11,
                                                                 UVar55._0_12_,UVar56,
                                                                 (void *)auStack_114._12_4_);
                                            puVar2 = PTR_DAT_0127c750;
                                            unaff_r5 = pEStack_128;
                                            if (((pUVar16 != (UnityEngine_Object *)0x0) &&
                                                (unaff_r11 = (Enemy *)puVar2,
                                                pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
                                               (pUVar16 != (UnityEngine_Object *)0x0)) {
                                              unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                  GetComponent<SpriteRenderer>
                                                                            ((UnityEngine_GameObject
                                                                              *)pUVar16,
                                                                             *(void **)
                                                  PTR_DAT_0127d260);
                                              pUVar13 = (UnityEngine_Transform *)
                                                        (pEVar11->spawnCenter).y;
                                              if ((pUVar13 != (UnityEngine_Transform *)0x0) &&
                                                 (UnityEngine.Transform::get_position
                                                            ((UnityEngine_Transform *)
                                                             (auStack_148 + 0xc),pUVar13),
                                                 unaff_r5 != (Enemy *)0x0)) {
                                                unaff_r5->aimedTransform =
                                                     (UnityEngine_Transform *)pUStack_134;
                                                puVar3 = PTR_DAT_0127d51c;
                                                *(undefined8 *)&unaff_r5->animation =
                                                     auStack_148._12_8_;
                                                unaff_r5->target = pUStack_15c;
                                                (unaff_r5->spawnCenter).x = (float)pTStack_160;
                                                (unaff_r5->spawnCenter).y = (float)pEStack_164;
                                                unaff_r8 = (Enemy *)UnityEngine.Resources::Load
                                                                              ((void *)0x0,
                                                                               *(System_String **)
                                                                                puVar3,(void *)0x0);
                                                pUVar13 = (UnityEngine_Transform *)
                                                          (pEVar11->spawnCenter).y;
                                                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                                  UnityEngine.Transform::get_position
                                                            ((UnityEngine_Transform *)auStack_148,
                                                             pUVar13);
                                                  UVar55 = UnityEngine.Quaternion::get_identity
                                                                     (&pUStack_158,(void *)0x0);
                                                  pEStack_180 = (Enemy *)auStack_148._8_4_;
                                                  pUStack_17c = pUStack_158;
                                                  pUStack_178 = pUStack_154;
                                                  pEStack_174 = pEStack_150;
                                                  pEStack_170 = pEStack_14c;
                                                  pUStack_16c = (UnityEngine_AudioSource *)0x0;
                                                  rotation.x = UVar55.w;
                                                  rotation.y = (float)extraout_s4_03;
                                                  rotation.w = (float)extraout_s6_01;
                                                  rotation.z = (float)extraout_s5_03;
                                                  pUVar16 = UnityEngine.Object::Instantiate
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)
                                                                       unaff_r8,UVar55._0_12_,
                                                                       rotation,(void *)auStack_148.
                                                                                        _0_4_);
                                                  pUVar17 = (UnityEngine_GameObject *)
                                                            func_0x000a3bfc(pUVar16,*(undefined4 *)
                                                                                     puVar2);
                                                  unaff_r5 = (Enemy *)auStack_148._8_4_;
                                                  if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
                                                     (pUVar13 = UnityEngine.GameObject::
                                                                get_transform(pUVar17,(void *)0x0),
                                                     pUVar13 != (UnityEngine_Transform *)0x0)) {
                                                    UnityEngine.Transform::set_parent
                                                              (pUVar13,(UnityEngine_Transform *)
                                                                       (pEVar11->spawnCenter).y,
                                                               (void *)0x0);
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
            }
          }
        }
      }
    }
  }
  pEVar18 = (Enemy *)func_0x00e899f0();
  fStack_184 = 1.181024e-39;
  pEVar15 = (Enemy *)0x141cb14;
  ppiStack_188 = &piStack_14;
  if (cRam0141cb14 == '\0') {
    uVar37 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar37;
    uVar37 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar37;
    uVar37 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar37;
    uVar37 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar37;
    uVar37 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar37;
    uVar37 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar37;
    uVar37 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar37;
    uVar37 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar37;
    uVar37 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar37;
    uVar37 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar37;
    uVar37 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar37;
    uVar37 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar37;
    cRam0141cb14 = '\x01';
  }
  pPStack_1f0 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_1ec = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPStack_1e8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_1d0.y = (float)pPStack_1e8;
  UStack_1d0.x = (float)pUStack_1ec;
  UStack_1d0.z = 0.0;
  pEStack_1b4 = (Enemy *)0x0;
  lStack_1e4 = ZEXT48(pPStack_1f0) << 0x20;
  fStack_1fc = 0.0;
  fStack_200 = 0.0;
  pvStack_208 = (void *)0x0;
  pUStack_20c = (UnityEngine_GameObject *)0x0;
  pTStack_214 = (Timer *)0x0;
  pUStack_218 = (UnityEngine_GameObject *)0x0;
  pEStack_1b8 = (Enemy *)0x0;
  pGStack_1f4 = (GameWorld *)0x0;
  fStack_1f8 = 0.0;
  pUStack_204 = (UnityEngine_GameObject *)0x0;
  pUStack_210 = (UnityEngine_GameObject *)0x0;
  pUVar17 = (UnityEngine_GameObject *)(pEVar18->spawnCenter).z;
  pEVar22 = pEVar18;
  pUStack_1dc = pUStack_1ec;
  pPStack_1d8 = pPStack_1e8;
  pPStack_1d4 = pPStack_1f0;
  pPStack_1c4 = pPStack_1f0;
  pUStack_1c0 = pUStack_1ec;
  pPStack_1bc = pPStack_1e8;
  if (pUVar17 != (UnityEngine_GameObject *)0x0) {
    pUVar19 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
    if (pUVar19 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::Stop(pUVar19,*(System_String **)PTR_DAT_0127d538,(void *)0x0);
      pUVar17 = (UnityEngine_GameObject *)(pEVar18->spawnCenter).z;
      if (pUVar17 != (UnityEngine_GameObject *)0x0) {
        pEVar15 = (Enemy *)0x0;
        pUVar19 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
        if (pUVar19 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::Play(pUVar19,*(System_String **)PTR_DAT_0127cdb0,(void *)0x0);
          pEVar20 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
          System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                    (pEVar20,*(void **)PTR_DAT_0127d274);
          (pEVar18->ray).m_Origin.z = 0.0;
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r5 = pEVar20;
          if (pGVar21 != (GameApp *)0x0) {
            __this_30 = GameApp::GetUserState(pGVar21,(void *)0x0);
            if (__this_30 != (UserState *)0x0) {
              UserState::UseEnegy(__this_30,(int)pEVar18->attackFrequency,(void *)0x0);
              pEVar15 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              pPVar12 = (Player *)(pEVar18->lastTarget).x;
              if (pPVar12 != (Player *)0x0) {
                pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  UVar54 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_230 + 0xc),pUVar13);
                  unaff_r5 = (Enemy *)0x0;
                  if (pEVar15 != (Enemy *)0x0) {
                    AudioManager::PlaySoundAt
                              ((AudioManager *)pEVar15,*(System_String **)PTR_DAT_0127d518,UVar54,
                               (void *)auStack_230._12_4_);
                    pEVar11 = (Enemy *)UnityEngine.Resources::Load
                                                 ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,
                                                  (void *)0x0);
                    pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                    unaff_r8 = pEStack_21c;
                    unaff_r11 = pEVar18;
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_230,pUVar13);
                      UVar55 = UnityEngine.Quaternion::get_identity(auStack_240,(void *)0x0);
                      pTVar81 = (Timer *)0x0;
                      rotation_00.x = UVar55.w;
                      rotation_00.y = (float)extraout_s4_04;
                      rotation_00.w = (float)extraout_s6_02;
                      rotation_00.z = (float)extraout_s5_04;
                      pUVar16 = UnityEngine.Object::Instantiate
                                          ((void *)0x0,(UnityEngine_Object *)pEVar11,UVar55._0_12_,
                                           rotation_00,(void *)auStack_230._0_4_);
                      puVar3 = PTR_DAT_0127c750;
                      pUVar17 = (UnityEngine_GameObject *)
                                func_0x000a3bfc(pUVar16,*(undefined4 *)PTR_DAT_0127c750);
                      pEVar15 = (Enemy *)auStack_230._8_4_;
                      unaff_r5 = pEStack_234;
                      pEVar22 = pEStack_238;
                      unaff_r8 = (Enemy *)0x0;
                      if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
                         (pUVar13 = UnityEngine.GameObject::get_transform(pUVar17,(void *)0x0),
                         pUVar13 != (UnityEngine_Transform *)0x0)) {
                        UnityEngine.Transform::set_parent
                                  (pUVar13,(UnityEngine_Transform *)(pEVar18->spawnCenter).y,
                                   (void *)0x0);
                        unaff_r8 = (Enemy *)UnityEngine.Camera::get_mainCamera
                                                      ((void *)0x0,(void *)0x0);
                        if (unaff_r8 != (Enemy *)0x0) {
                          pEVar11 = (Enemy *)UnityEngine.Component::get_transform
                                                       ((UnityEngine_Component *)unaff_r8,
                                                        (void *)0x0);
                          __this_31 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          if (__this_31 != (UnityEngine_Camera *)0x0) {
                            pEVar22 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                                         ((UnityEngine_Component *)__this_31,
                                                          *(void **)PTR_DAT_0127ca88);
                            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                              UStack_1d0.z = 0.0;
                            }
                            else {
                              _memset(&UStack_1d0.z,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8
                                     );
                            }
                            if (pEVar22 != (Enemy *)0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        ((ThirdPersonStandardCameraScript *)apEStack_248,pEVar22);
                              unaff_r5 = (Enemy *)UnityEngine.Screen::get_height
                                                            ((void *)0x0,(void *)0x0);
                              auVar57._0_8_ =
                                   ThirdPersonStandardCameraScript::get_ReticlePosition
                                             ((ThirdPersonStandardCameraScript *)auStack_250,pEVar22
                                             );
                              auVar57._8_8_ = extraout_d1;
                              auVar58._4_12_ = auVar57._4_12_;
                              auVar58._0_4_ = pvStack_24c;
                              uVar53 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uStack_258 = 0;
                              pvStack_25c = (void *)0x0;
                              auVar59._0_8_ = FloatVectorSub(uVar53,auVar58._0_8_,2,0x20);
                              auVar59._8_8_ = extraout_d1;
                              uStack_254 = 0;
                              UnityEngine.Vector3::_ctor
                                        (auVar59._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                         &pvStack_25c);
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_274 + 0xc),auVar59._0_12_,
                                         unaff_r8);
                              pEVar15 = apEStack_248[0];
                              unaff_r11 = (Enemy *)0x0;
                              if (pEVar11 != (Enemy *)0x0) {
                                UVar54 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_274,pEVar11);
                                b_01.y = (float)extraout_s4_05;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_05;
                                UVar54 = UnityEngine.Vector3::op_Subtraction
                                                   (&fStack_280,UVar54,b_01,(void *)0x0);
                                fStack_1f8 = fStack_278;
                                fStack_200 = fStack_280;
                                fStack_1fc = fStack_27c;
                                UnityEngine.Vector3::get_normalized
                                          (UVar54,&UStack_298.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                UVar54 = UnityEngine.Transform::get_position(&UStack_298,pEVar11);
                                UVar54 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_2a4,UVar54,d_00,(void *)0x0);
                                b_02.y = (float)extraout_s4_06;
                                b_02.x = (float)extraout_s3_03;
                                b_02.z = extraout_s5_06;
                                UVar54 = UnityEngine.Vector3::op_Addition
                                                   (&pvStack_2b0,UVar54,b_02,(void *)0x0);
                                __this_00.m_Direction.z = (float)uStack_288;
                                __this_00.m_Direction.y =
                                     (float)UStack_298.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_00.m_Origin.y = (float)pvStack_2b0;
                                __this_00.m_Origin.x = (float)&UStack_1d0.z;
                                __this_00.m_Origin.z = (float)(undefined4)uStack_2ac;
                                __this_00.m_Direction.x = (float)uStack_2ac._4_4_;
                                direction.y = (float)b_02.y;
                                direction.x = (float)extraout_s3_04;
                                direction.z = b_02.z;
                                UnityEngine.Ray::_ctor(__this_00,UVar54,direction,pvStack_284);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  pGStack_1f4 = (GameWorld *)0x0;
                                }
                                else {
                                  _memset(&pGStack_1f4,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_2c8 + 0xc),pEVar11);
                                UVar54 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_2c8,pEVar11);
                                b_03.y = (float)extraout_s4_07;
                                b_03.x = (float)extraout_s3_05;
                                b_03.z = extraout_s5_07;
                                UVar54 = UnityEngine.Vector3::op_Subtraction
                                                   (&pUStack_2d4,UVar54,b_03,(void *)0x0);
                                pUStack_204 = pUStack_2cc;
                                pUStack_20c = pUStack_2d4;
                                pvStack_208 = pvStack_2d0;
                                UVar54 = UnityEngine.Vector3::get_normalized(UVar54,auStack_2e0);
                                UVar54 = UnityEngine.Vector3::op_Multiply
                                                   (&pTStack_2ec,UVar54,d_01,(void *)0x0);
                                pAVar79 = (AStarPathFinding *)0x0;
                                b_04.y = (float)extraout_s4_08;
                                b_04.x = (float)extraout_s3_06;
                                b_04.z = extraout_s5_08;
                                auVar60._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (apTStack_2f8,UVar54,b_04,(void *)0x0);
                                auVar60._12_4_ = extraout_s3_07;
                                auVar1._4_4_ = pTStack_2e8;
                                auVar1._0_4_ = pTStack_2ec;
                                auVar1._8_4_ = pPStack_2e4;
                                auVar1._12_4_ = pAVar79;
                                auVar1._16_4_ = pTVar81;
                                auVar1._20_4_ = in_stack_fffffbc0;
                                auVar1._24_4_ = 0;
                                auVar1 = auVar1 << 0x20;
                                __this_01.m_Point.y = (float)apTStack_2f8[0];
                                __this_01.m_Point.x = (float)&pGStack_1f4;
                                __this_01.m_Point.z = (float)apTStack_2f8[1];
                                __this_01.m_Normal.x = (float)apTStack_2f8[2];
                                __this_01.m_Normal.y = (float)auVar1._0_4_;
                                __this_01.m_Normal.z = (float)auVar1._4_4_;
                                __this_01.m_FaceID = auVar1._8_4_;
                                __this_01.m_Distance = (float)auVar1._12_4_;
                                __this_01.m_UV.x = (float)auVar1._16_4_;
                                __this_01.m_UV.y = (float)auVar1._20_4_;
                                __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                                UnityEngine.RaycastHit::set_point
                                          (__this_01,auVar60._0_12_,in_stack_fffffbc4);
                                unaff_r11 = pEStack_1b4;
                                unaff_r8 = pEStack_1b8;
                                pPVar12 = pPStack_1bc;
                                pUVar17 = pUStack_1c0;
                                puVar5 = PTR_DAT_0127cc1c;
                                fVar52 = auVar60._0_4_;
                                iVar36 = *(int *)PTR_DAT_0127cc1c;
                                ray.m_Origin.y = (float)pPStack_1c4;
                                ray.m_Origin.x = UStack_1d0.z;
                                if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar36 + 0x60) == 0)) {
                                  fVar52 = (float)func_0x00e97f1c();
                                  iVar36 = *(int *)puVar5;
                                }
                                iVar36 = *(int *)(iVar36 + 0x50);
                                pPVar78 = (Player *)0x447a0000;
                                pEVar15 = (Enemy *)0x1;
                                unaff_r5 = (Enemy *)(1 << (*(uint *)(iVar36 + 4) & 0x1f) |
                                                    1 << (*(uint *)(iVar36 + 0xc) & 0x1f));
                                pEVar22 = (Enemy *)((uint)unaff_r5 |
                                                   1 << (*(uint *)(iVar36 + 0x10) & 0x1f));
                                pAVar79 = (AStarPathFinding *)
                                          (1 << (*(uint *)(iVar36 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar36 + 8) & 0x1f) | (uint)pEVar22 |
                                          1 << (*(uint *)(iVar36 + 0x40) & 0x1f));
                                pTVar81 = (Timer *)0x0;
                                ray.m_Direction.y = (float)unaff_r8;
                                ray.m_Direction.x = (float)pPVar12;
                                ray.m_Direction.z = (float)unaff_r11;
                                ray.m_Origin.z = (float)pUVar17;
                                pEVar73 = unaff_r8;
                                pEVar76 = unaff_r11;
                                pEVar11 = UnityEngine.Physics::RaycastAll
                                                    ((void *)0x0,ray,fVar52,0x447a0000,pAVar79);
                                if (pEVar11 != (Enemy *)0x0) {
                                  if ((int)pEVar11->enemyTransform < 1) {
                                    __this_02.m_Normal.z = (float)pEVar73;
                                    __this_02.m_Normal.y = (float)pPVar12;
                                    __this_02.m_FaceID = (int)pEVar76;
                                    __this_02.m_Distance = (float)pPVar78;
                                    __this_02.m_UV.x = (float)pAVar79;
                                    __this_02.m_UV.y = (float)pTVar81;
                                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbc0
                                    ;
                                    __this_02.m_Point.y = (float)&pGStack_1f4;
                                    __this_02.m_Point.x =
                                         (float)&UStack_31c.m_UnityRuntimeReferenceData.cachedPtr;
                                    __this_02.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_02.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbc4);
                                    pEVar18->gameWorld = pGStack_308;
                                    ((UnityEngine_Vector3 *)&(pEVar18->lastTarget).y)->x =
                                         (float)UStack_31c.m_UnityRuntimeReferenceData.cachedPtr;
                                    (pEVar18->lastTarget).z = fStack_30c;
                                  }
                                  else {
                                    pEVar15 = (Enemy *)&pEVar11->animation;
                                    unaff_r5 = (Enemy *)0x2c;
                                    __this_03.m_Normal.z = (float)pEVar73;
                                    __this_03.m_Normal.y = (float)pPVar12;
                                    __this_03.m_FaceID = (int)pEVar76;
                                    __this_03.m_Distance = (float)pPVar78;
                                    __this_03.m_UV.x = (float)pAVar79;
                                    __this_03.m_UV.y = (float)pTVar81;
                                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbc0
                                    ;
                                    __this_03.m_Point.y =
                                         (float)((int)pEVar15 +
                                                ((int)pEVar11->enemyTransform * 0xb + -0xb) * 4);
                                    __this_03.m_Point.x = (float)&UStack_304;
                                    __this_03.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_03.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbc4);
                                    pEVar18->gameWorld = (GameWorld *)UStack_304.z;
                                    (pEVar18->lastTarget).y = UStack_304.x;
                                    (pEVar18->lastTarget).z = UStack_304.y;
                                    pUVar13 = pEVar11->enemyTransform;
                                    if (pUVar13 == (UnityEngine_Transform *)0x0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      pUVar13 = pEVar11->enemyTransform;
                                    }
                                    pGStack_1f4 = *(GameWorld **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -0xb) * 4);
                                    pPStack_1f0 = *(Player **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -10) * 4);
                                    pUStack_1ec = *(UnityEngine_GameObject **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -9) * 4);
                                    pPStack_1e8 = *(Player **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -8) * 4);
                                    UStack_1d0._0_8_ =
                                         *(undefined8 *)
                                          ((int)pEVar15 + ((int)pUVar13 * 0xb + -2) * 4);
                                    lStack_1e4 = *(longlong *)
                                                  ((int)pEVar15 + ((int)pUVar13 * 0xb + -7) * 4);
                                    pPStack_1d4 = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar15 + ((int)pUVar13 * 0xb + -4) * 4)
                                                  >> 0x20);
                                    pUStack_1dc = (UnityEngine_GameObject *)
                                                  *(undefined8 *)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -5) * 4);
                                    pPStack_1d8 = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar15 + ((int)pUVar13 * 0xb + -5) * 4)
                                                  >> 0x20);
                                  }
                                  pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                  pEVar22 = pEVar18;
                                  if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                    unaff_r11 = (Enemy *)((UnityEngine_Vector3 *)
                                                         &(pEVar18->lastTarget).y)->x;
                                    unaff_r8 = (Enemy *)0x0;
                                    unaff_r5 = (Enemy *)(pEVar18->lastTarget).z;
                                    pEVar15 = (Enemy *)pEVar18->gameWorld;
                                    UVar54 = UnityEngine.Transform::get_position
                                                       (&UStack_31c,pUVar13);
                                    pAVar79 = (AStarPathFinding *)0x0;
                                    b_05.y = (float)extraout_s4_09;
                                    b_05.x = (float)extraout_s3_08;
                                    b_05.z = extraout_s5_09;
                                    UVar54 = UnityEngine.Vector3::op_Subtraction
                                                       (&pUStack_328,UVar54,b_05,(void *)0x0);
                                    pUStack_210 = pUStack_320;
                                    pUStack_218 = pUStack_328;
                                    pTStack_214 = pTStack_324;
                                    UVar54 = UnityEngine.Vector3::get_normalized
                                                       (UVar54,&UStack_340.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr);
                                    pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                      pPVar78 = (Player *)pEVar18->gameWorld;
                                      pAVar74 = (AStarPathFinding *)0x0;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (&UStack_340,UVar54,pUVar13);
                                      __this_04.m_Normal.z = (float)pAVar74;
                                      __this_04.m_Normal.y = (float)pPVar78;
                                      __this_04.m_FaceID = (int)UStack_31c.monitor;
                                      __this_04.m_Distance =
                                           (float)UStack_31c.m_UnityRuntimeReferenceData.instanceID;
                                      __this_04.m_UV.x = (float)pAVar79;
                                      __this_04.m_UV.y = (float)pTVar81;
                                      __this_04.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffbc0;
                                      __this_04.m_Point.y = (float)&pGStack_1f4;
                                      __this_04.m_Point.x = (float)&pTStack_34c;
                                      __this_04.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                                      __this_04.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20)
                                      ;
                                      UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbc4)
                                      ;
                                      pEVar73 = (Enemy *)&pEVar11->animation;
                                      pTStack_418 = pTStack_34c;
                                      pTStack_424 = pTStack_348;
                                      unaff_d8._0_4_ = (Player *)0x447a0000;
                                      pMStack_428 = pMStack_344;
                                      uVar37 = extraout_r2;
                                      uVar44 = extraout_r3_01;
                                      unaff_r11 = pEVar73;
                                      pTVar77 = UStack_31c.monitor;
                                      pPVar12 = (Player *)
                                                UStack_31c.m_UnityRuntimeReferenceData.instanceID;
                                      while( true ) {
                                        pEVar15 = (Enemy *)puVar5;
                                        pEVar22 = pEVar73;
                                        if ((int)pEVar11->enemyTransform <= (int)unaff_r8) break;
                                        if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar37 = extraout_r2_00;
                                          uVar44 = extraout_r3_02;
                                        }
                                        __this_16.m_Normal.z = (float)pAVar74;
                                        __this_16.m_Normal.y = (float)pPVar78;
                                        __this_16.m_FaceID = (int)pTVar77;
                                        __this_16.m_Distance = (float)pPVar12;
                                        __this_16.m_UV.x = (float)pAVar79;
                                        __this_16.m_UV.y = (float)pTVar81;
                                        __this_16.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffbc0;
                                        __this_16.m_Point.y = 0.0;
                                        __this_16.m_Point.x = (float)unaff_r11;
                                        __this_16.m_Normal.x = (float)uVar44;
                                        __this_16.m_Point.z = (float)uVar37;
                                        pUVar23 = UnityEngine.RaycastHit::get_collider
                                                            (__this_16,in_stack_fffffbc4);
                                        if (pUVar23 == (UnityEngine_Collider *)0x0)
                                        goto LAB_000cedd6;
                                        pUVar17 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar23,
                                                             (void *)0x0);
                                        if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                        goto LAB_000cedd6;
                                        unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                      (pUVar17,(void *)0x0);
                                        iVar36 = *(int *)puVar5;
                                        uVar37 = extraout_r2_01;
                                        uVar44 = extraout_r3_03;
                                        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar36 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar36 = *(int *)puVar5;
                                          uVar37 = extraout_r2_02;
                                          uVar44 = extraout_r3_04;
                                        }
                                        if (unaff_r5 == *(Enemy **)(*(int *)(iVar36 + 0x50) + 4)) {
LAB_000ce4ca:
                                          if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar37 = extraout_r2_06;
                                            uVar44 = extraout_r3_08;
                                          }
                                          __this_27.m_Normal.z = (float)pAVar74;
                                          __this_27.m_Normal.y = (float)pPVar78;
                                          __this_27.m_FaceID = (int)pTVar77;
                                          __this_27.m_Distance = (float)pPVar12;
                                          __this_27.m_UV.x = (float)pAVar79;
                                          __this_27.m_UV.y = (float)pTVar81;
                                          __this_27.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbc0;
                                          __this_27.m_Point.y = 0.0;
                                          __this_27.m_Point.x = (float)unaff_r11;
                                          __this_27.m_Normal.x = (float)uVar44;
                                          __this_27.m_Point.z = (float)uVar37;
                                          UnityEngine.RaycastHit::get_distance
                                                    (__this_27,in_stack_fffffbc4);
                                          uVar37 = extraout_r2_07;
                                          uVar44 = extraout_r3_09;
                                          if (extraout_r0 < (float)(Player *)unaff_d8) {
                                            if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar37 = extraout_r2_08;
                                              uVar44 = extraout_r3_10;
                                            }
                                            __this_28.m_Normal.z = (float)pAVar74;
                                            __this_28.m_Normal.y = (float)pPVar78;
                                            __this_28.m_FaceID = (int)pTVar77;
                                            __this_28.m_Distance = (float)pPVar12;
                                            __this_28.m_UV.x = (float)pAVar79;
                                            __this_28.m_UV.y = (float)pTVar81;
                                            __this_28.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbc0;
                                            __this_28.m_Point.y = 0.0;
                                            __this_28.m_Point.x = (float)unaff_r11;
                                            __this_28.m_Normal.x = (float)uVar44;
                                            __this_28.m_Point.z = (float)uVar37;
                                            UnityEngine.RaycastHit::get_distance
                                                      (__this_28,in_stack_fffffbc4);
                                            unaff_d8._4_4_ = (float)extraout_r0_00;
                                            unaff_d8._0_4_ = extraout_r0_00;
                                            uVar46 = extraout_r3_11;
                                            if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar46 = extraout_r3_12;
                                            }
                                            __this_29.m_Normal.z = (float)pAVar74;
                                            __this_29.m_Normal.y = (float)pPVar78;
                                            __this_29.m_FaceID = (int)pTVar77;
                                            __this_29.m_Distance = (float)pPVar12;
                                            __this_29.m_UV.x = (float)pAVar79;
                                            __this_29.m_UV.y = (float)pTVar81;
                                            __this_29.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbc0;
                                            __this_29.m_Point.y = (float)unaff_r11;
                                            __this_29.m_Point.x = (float)&pTStack_358;
                                            __this_29.m_Point.z =
                                                 (float)(int)((ulonglong)uVar46 << 0x20);
                                            __this_29.m_Normal.x =
                                                 (float)(int)(((ulonglong)uVar46 << 0x20) >> 0x20);
                                            UnityEngine.RaycastHit::get_point
                                                      (__this_29,in_stack_fffffbc4);
                                            pTStack_418 = pTStack_358;
                                            pTStack_424 = pTStack_354;
                                            pMStack_428 = pMStack_350;
                                            uVar37 = extraout_r2_09;
                                            uVar44 = extraout_r3_13;
                                          }
                                        }
                                        else {
                                          if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar37 = extraout_r2_03;
                                            uVar44 = extraout_r3_05;
                                          }
                                          __this_17.m_Normal.z = (float)pAVar74;
                                          __this_17.m_Normal.y = (float)pPVar78;
                                          __this_17.m_FaceID = (int)pTVar77;
                                          __this_17.m_Distance = (float)pPVar12;
                                          __this_17.m_UV.x = (float)pAVar79;
                                          __this_17.m_UV.y = (float)pTVar81;
                                          __this_17.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbc0;
                                          __this_17.m_Point.y = 0.0;
                                          __this_17.m_Point.x = (float)unaff_r11;
                                          __this_17.m_Normal.x = (float)uVar44;
                                          __this_17.m_Point.z = (float)uVar37;
                                          pUVar23 = UnityEngine.RaycastHit::get_collider
                                                              (__this_17,in_stack_fffffbc4);
                                          if (pUVar23 == (UnityEngine_Collider *)0x0)
                                          goto LAB_000cedd6;
                                          pUVar17 = UnityEngine.Component::get_gameObject
                                                              ((UnityEngine_Component *)pUVar23,
                                                               (void *)0x0);
                                          if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                          goto LAB_000cedd6;
                                          unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                        (pUVar17,(void *)0x0);
                                          iVar36 = *(int *)puVar5;
                                          uVar37 = extraout_r2_04;
                                          uVar44 = extraout_r3_06;
                                          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar36 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar36 = *(int *)puVar5;
                                            uVar37 = extraout_r2_05;
                                            uVar44 = extraout_r3_07;
                                          }
                                          if (unaff_r5 ==
                                              *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x10))
                                          goto LAB_000ce4ca;
                                        }
                                        unaff_r11 = (Enemy *)&unaff_r11->patrolTarget;
                                        unaff_r8 = (Enemy *)((int)&unaff_r8->klass + 1);
                                      }
                                      pEVar15 = (Enemy *)UnityEngine.Resources::Load
                                                                   ((void *)0x0,
                                                                    *(System_String **)
                                                                     PTR_DAT_0127d400,(void *)0x0);
                                      unaff_r8 = (Enemy *)0x0;
                                      if ((pEVar15 != (Enemy *)0x0) &&
                                         (pEVar15->klass == *(void **)puVar3)) {
                                        unaff_r8 = pEVar15;
                                      }
                                      pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                      pEVar15 = pEVar18;
                                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                        unaff_r11 = (Enemy *)0x0;
                                        UnityEngine.Transform::get_position
                                                  ((UnityEngine_Transform *)(auStack_370 + 0xc),
                                                   pUVar13);
                                        pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                        pEVar22 = pEVar18;
                                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                          UVar54 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_370,
                                                              pUVar13);
                                          b_06.y = (float)extraout_s4_10;
                                          b_06.x = (float)extraout_s3_09;
                                          b_06.z = extraout_s5_10;
                                          UVar54 = UnityEngine.Vector3::op_Subtraction
                                                             (auStack_37c,UVar54,b_06,(void *)0x0);
                                          UVar55 = UnityEngine.Quaternion::LookRotation
                                                             (&UStack_398.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                              ,UVar54,(void *)0x0);
                                          pTVar81 = (Timer *)0x0;
                                          rotation_01.x = UVar55.w;
                                          rotation_01.y = (float)extraout_s4_11;
                                          rotation_01.w = (float)extraout_s6_03;
                                          rotation_01.z = (float)extraout_s5_11;
                                          pEVar76 = pEStack_384;
                                          pEVar80 = pEStack_380;
                                          pUVar16 = UnityEngine.Object::Instantiate
                                                              ((void *)0x0,
                                                               (UnityEngine_Object *)unaff_r8,
                                                               UVar55._0_12_,rotation_01,
                                                               (void *)auStack_370._12_4_);
                                          pEVar15 = pEStack_380;
                                          unaff_r5 = pEStack_384;
                                          if (pUVar16 != (UnityEngine_Object *)0x0) {
                                            pEVar15 = pEStack_380;
                                            if (pUVar16->klass == *(void **)puVar3) {
                                              pEVar15 = pEStack_380;
                                              if (pUVar16 != (UnityEngine_Object *)0x0) {
                                                unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                    GetComponent<SpriteRenderer>
                                                                              ((
                                                  UnityEngine_GameObject *)pUVar16,
                                                  *(void **)PTR_DAT_0127d260);
                                                pUVar13 = (UnityEngine_Transform *)
                                                          (pEVar18->spawnCenter).y;
                                                pEVar15 = pEStack_380;
                                                unaff_r11 = pEVar18;
                                                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                                  UnityEngine.Transform::get_position
                                                            (&UStack_398,pUVar13);
                                                  pEVar15 = pEStack_380;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    pEVar48 = (Enemy *)0x0;
                                                    unaff_r5->aimedTransform =
                                                         (UnityEngine_Transform *)
                                                         UStack_398.m_UnityRuntimeReferenceData.
                                                         instanceID;
                                                    unaff_r5->animation = UStack_398.klass;
                                                    unaff_r5->rigidbody = UStack_398.monitor;
                                                    unaff_r5->target =
                                                         (UnityEngine_Transform *)pTStack_418;
                                                    (unaff_r5->spawnCenter).x = (float)pTStack_424;
                                                    (unaff_r5->spawnCenter).y = (float)pMStack_428;
                                                    puVar7 = PTR_DAT_0127d530;
                                                    puVar6 = PTR_DAT_0127cf98;
                                                    puVar4 = PTR_DAT_0127cac4;
                                                    pEVar15 = pEStack_380;
                                                    unaff_r5 = pEVar73;
                                                    pPVar12 = pPStack_35c;
                                                    pMVar75 = UStack_398.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                    pTVar77 = pTStack_388;
                                                    do {
                                                      if ((int)pEVar11->enemyTransform <=
                                                          (int)pEVar48) {
LAB_000cedae:
                                                        *(bool *)&pEVar18->enemyObject = false;
                                                        UnityEngine.Time::get_time
                                                                  ((void *)0x0,(void *)0x0);
                                                        pEVar18->enemyTransform = extraout_r0_02;
                                                        Weapon::SetLastAttackTimeShared
                                                                  ((Weapon *)pEVar18,(void *)0x0);
                                                        return;
                                                      }
                                                      UnityEngine.Vector3::get_zero
                                                                (auStack_3a4,(void *)0x0);
                                                      uVar37 = extraout_r2_10;
                                                      uVar44 = extraout_r3_14;
                                                      if ((Enemy *)pEVar11->enemyTransform <=
                                                          pEVar48) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        uVar37 = extraout_r2_11;
                                                        uVar44 = extraout_r3_15;
                                                      }
                                                      __this_05.m_Normal.z = (float)pMVar75;
                                                      __this_05.m_Normal.y = (float)pPVar12;
                                                      __this_05.m_FaceID = (int)pTVar77;
                                                      __this_05.m_Distance = (float)pEVar76;
                                                      __this_05.m_UV.x = (float)pEVar80;
                                                      __this_05.m_UV.y = (float)pTVar81;
                                                      __this_05.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbc0
                                                      ;
                                                      __this_05.m_Point.y = 0.0;
                                                      __this_05.m_Point.x = (float)unaff_r5;
                                                      __this_05.m_Normal.x = (float)uVar44;
                                                      __this_05.m_Point.z = (float)uVar37;
                                                      UnityEngine.RaycastHit::get_distance
                                                                (__this_05,pEVar73);
                                                      if ((float)(Player *)unaff_d8 < extraout_r0_01
                                                         ) goto LAB_000ce66c;
                                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar2 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar21 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      unaff_r8 = pEVar48;
                                                      unaff_r11 = pEVar18;
                                                      if (pGVar21 == (GameApp *)0x0) break;
                                                      pGVar28 = GameApp::GetGameMode
                                                                          (pGVar21,(void *)0x0);
                                                      if (pGVar28 == (GameMode *)0x0) break;
                                                      bVar8 = GameMode::IsVSMode(pGVar28,(void *)0x0
                                                                                );
                                                      uVar37 = extraout_r2_12;
                                                      uVar44 = extraout_r3_16;
                                                      if (bVar8) {
                                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar21 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if (pGVar21 == (GameApp *)0x0) break;
                                                        pGVar28 = GameApp::GetGameMode
                                                                            (pGVar21,(void *)0x0);
                                                        if (pGVar28 == (GameMode *)0x0) break;
                                                        bVar8 = GameMode::IsTeamMode
                                                                          (pGVar28,(void *)0x0);
                                                        uVar37 = extraout_r2_13;
                                                        uVar44 = extraout_r3_17;
                                                        if (!bVar8) goto LAB_000ce7dc;
                                                        if ((Enemy *)pEVar11->enemyTransform <=
                                                            pEVar48) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          uVar37 = extraout_r2_14;
                                                          uVar44 = extraout_r3_18;
                                                        }
                                                        __this_06.m_Normal.z = (float)pMVar75;
                                                        __this_06.m_Normal.y = (float)pPVar12;
                                                        __this_06.m_FaceID = (int)pTVar77;
                                                        __this_06.m_Distance = (float)pEVar76;
                                                        __this_06.m_UV.x = (float)pEVar80;
                                                        __this_06.m_UV.y = (float)pTVar81;
                                                        __this_06.m_Collider =
                                                             (UnityEngine_Collider *)
                                                             in_stack_fffffbc0;
                                                        __this_06.m_Point.y = 0.0;
                                                        __this_06.m_Point.x = (float)unaff_r5;
                                                        __this_06.m_Normal.x = (float)uVar44;
                                                        __this_06.m_Point.z = (float)uVar37;
                                                        pUVar23 = UnityEngine.RaycastHit::
                                                                  get_collider(__this_06,pEVar73);
                                                        if (pUVar23 == (UnityEngine_Collider *)0x0)
                                                        break;
                                                        pUVar17 = UnityEngine.Component::
                                                                  get_gameObject((
                                                  UnityEngine_Component *)pUVar23,(void *)0x0);
                                                  if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                                  break;
                                                  pEVar15 = (Enemy *)UnityEngine.GameObject::
                                                                     get_layer(pUVar17,(void *)0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  uVar37 = extraout_r2_15;
                                                  uVar44 = extraout_r3_19;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                    uVar37 = extraout_r2_16;
                                                    uVar44 = extraout_r3_20;
                                                  }
                                                  if (pEVar15 !=
                                                      *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x24))
                                                  goto LAB_000ce7dc;
                                                  if ((Enemy *)pEVar11->enemyTransform <= pEVar48) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar37 = extraout_r2_17;
                                                    uVar44 = extraout_r3_21;
                                                  }
                                                  __this_07.m_Normal.z = (float)pMVar75;
                                                  __this_07.m_Normal.y = (float)pPVar12;
                                                  __this_07.m_FaceID = (int)pTVar77;
                                                  __this_07.m_Distance = (float)pEVar76;
                                                  __this_07.m_UV.x = (float)pEVar80;
                                                  __this_07.m_UV.y = (float)pTVar81;
                                                  __this_07.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffbc0;
                                                  __this_07.m_Point.y = 0.0;
                                                  __this_07.m_Point.x = (float)unaff_r5;
                                                  __this_07.m_Normal.x = (float)uVar44;
                                                  __this_07.m_Point.z = (float)uVar37;
                                                  pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                      (__this_07,pEVar73);
                                                  if (pUVar23 == (UnityEngine_Collider *)0x0) break;
                                                  pUVar17 = UnityEngine.Component::get_gameObject
                                                                      ((UnityEngine_Component *)
                                                                       pUVar23,(void *)0x0);
                                                  if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                                  break;
                                                  pSVar24 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pUVar17
                                                                       ,(void *)0x0);
                                                  iVar36 = System.Int32::Parse((void *)0x0,pSVar24,
                                                                               (void *)0x0);
                                                  if ((GameWorld *)pEVar18->enemyType ==
                                                      (GameWorld *)0x0) break;
                                                  __this_32 = GameWorld::GetRemotePlayerByUserID
                                                                        ((GameWorld *)
                                                                         pEVar18->enemyType,iVar36,
                                                                         (void *)0x0);
                                                  if (__this_32 != (RemotePlayer *)0x0) {
                                                    bVar8 = Player::IsSameTeam((Player *)__this_32,
                                                                               (Player *)
                                                                               (pEVar18->lastTarget)
                                                                               .x,(void *)0x0);
                                                    uVar37 = extraout_r2_18;
                                                    uVar44 = extraout_r3_22;
                                                    if (!bVar8) goto LAB_000ce7dc;
                                                  }
                                                  }
                                                  else {
LAB_000ce7dc:
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar37 = extraout_r2_19;
                                                      uVar44 = extraout_r3_23;
                                                    }
                                                    __this_08.m_Normal.z = (float)pMVar75;
                                                    __this_08.m_Normal.y = (float)pPVar12;
                                                    __this_08.m_FaceID = (int)pTVar77;
                                                    __this_08.m_Distance = (float)pEVar76;
                                                    __this_08.m_UV.x = (float)pEVar80;
                                                    __this_08.m_UV.y = (float)pTVar81;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_08.m_Point.y = 0.0;
                                                    __this_08.m_Point.x = (float)unaff_r5;
                                                    __this_08.m_Normal.x = (float)uVar44;
                                                    __this_08.m_Point.z = (float)uVar37;
                                                    pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_08,pEVar73);
                                                    pEVar15 = (Enemy *)puVar5;
                                                    if (pUVar23 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar17 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar23,(void *)0x0);
                                                    pEVar22 = pEVar18;
                                                    if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    unaff_r11 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer(pUVar17,(void *)
                                                  0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                  }
                                                  pUVar14 = (UnityEngine_Component *)
                                                            (pEVar18->spawnCenter).y;
                                                  if (pUVar14 == (UnityEngine_Component *)0x0)
                                                  break;
                                                  pEVar15 = *(Enemy **)
                                                             (*(int *)(iVar36 + 0x50) + 0xc);
                                                  method_01 = (Enemy *)UnityEngine.Component::
                                                                       get_transform(pUVar14,(void *
                                                  )0x0);
                                                  if (unaff_r11 == pEVar15) {
                                                    uVar37 = extraout_r2_20;
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar37 = extraout_r2_21;
                                                      uVar46 = extraout_r3_25;
                                                    }
                                                    __this_10.m_Normal.z = (float)pMVar75;
                                                    __this_10.m_Normal.y = (float)pPVar12;
                                                    __this_10.m_FaceID = (int)pTVar77;
                                                    __this_10.m_Distance = (float)pEVar76;
                                                    __this_10.m_UV.x = (float)pEVar80;
                                                    __this_10.m_UV.y = (float)pTVar81;
                                                    __this_10.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_10.m_Point.y = 0.0;
                                                    __this_10.m_Point.x = (float)unaff_r5;
                                                    __this_10.m_Normal.x = (float)uVar46;
                                                    __this_10.m_Point.z = (float)uVar37;
                                                    pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_10,pEVar73);
                                                    unaff_r11 = pEVar18;
                                                    if (pUVar23 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar13 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         pUVar23,(void *)0x0);
                                                    if (pUVar13 == (UnityEngine_Transform *)0x0)
                                                    break;
                                                    UVar54 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        (auStack_3bc + 0xc),pUVar13)
                                                    ;
                                                    pEVar22 = method_01;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar75 = (MonsterConfig *)0x0;
                                                    pPVar12 = pPStack_3a8;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_3bc,
                                                               UVar54,method_01);
                                                    uVar37 = extraout_r2_22;
                                                    uVar44 = extraout_r3_26;
                                                    pTVar50 = (Timer *)auStack_3bc._8_4_;
                                                  }
                                                  else {
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar46 = extraout_r3_27;
                                                    }
                                                    __this_09.m_Normal.z = (float)pMVar75;
                                                    __this_09.m_Normal.y = (float)pPVar12;
                                                    __this_09.m_FaceID = (int)pTVar77;
                                                    __this_09.m_Distance = (float)pEVar76;
                                                    __this_09.m_UV.x = (float)pEVar80;
                                                    __this_09.m_UV.y = (float)pTVar81;
                                                    __this_09.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_09.m_Point.y = (float)unaff_r5;
                                                    __this_09.m_Point.x =
                                                         (float)&UStack_3d4.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr;
                                                    __this_09.m_Point.z =
                                                         (float)(int)((ulonglong)uVar46 << 0x20);
                                                    __this_09.m_Normal.x =
                                                         (float)(int)(((ulonglong)uVar46 << 0x20) >>
                                                                     0x20);
                                                    UVar54 = UnityEngine.RaycastHit::get_point
                                                                       (__this_09,pEVar73);
                                                    pEVar22 = method_01;
                                                    unaff_r11 = pEVar18;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar75 = (MonsterConfig *)0x0;
                                                    pPVar12 = pPStack_3c0;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              (&UStack_3d4,UVar54,method_01);
                                                    uVar37 = extraout_r2_23;
                                                    uVar44 = extraout_r3_28;
                                                    pTVar50 = (Timer *)UStack_3d4.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID;
                                                  }
                                                  pEVar22 = method_01;
                                                  if (0.0 < (float)pTVar50) {
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar37 = extraout_r2_24;
                                                      uVar44 = extraout_r3_29;
                                                    }
                                                    pGStack_1f4 = unaff_r5->klass;
                                                    pPStack_1f0 = unaff_r5->monitor;
                                                    pUStack_1ec = (UnityEngine_GameObject *)
                                                                  ((UnityEngine_Vector3 *)
                                                                  &unaff_r5->enemyObject)->x;
                                                    pPStack_1e8 = (Player *)unaff_r5->enemyTransform
                                                    ;
                                                    lStack_1e4 = *(longlong *)&unaff_r5->animation;
                                                    UStack_1d0._0_8_ =
                                                         *(undefined8 *)&(unaff_r5->spawnCenter).y;
                                                    pPStack_1d4 = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)&unaff_r5->target
                                                                  >> 0x20);
                                                    pUStack_1dc = (UnityEngine_GameObject *)
                                                                  *(undefined8 *)
                                                                   &unaff_r5->aimedTransform;
                                                    pPStack_1d8 = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)
                                                                    &unaff_r5->aimedTransform >>
                                                                  0x20);
                                                    __this_11.m_Normal.z = (float)pMVar75;
                                                    __this_11.m_Normal.y = (float)pPVar12;
                                                    __this_11.m_FaceID = (int)pTVar77;
                                                    __this_11.m_Distance = (float)pEVar76;
                                                    __this_11.m_UV.x = (float)pEVar80;
                                                    __this_11.m_UV.y = (float)pTVar81;
                                                    __this_11.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_11.m_Point.y = 0.0;
                                                    __this_11.m_Point.x = (float)&pGStack_1f4;
                                                    __this_11.m_Normal.x = (float)uVar44;
                                                    __this_11.m_Point.z = (float)uVar37;
                                                    pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_11,pEVar73);
                                                    bVar8 = UnityEngine.Object::op_Inequality
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)pUVar23
                                                                       ,(UnityEngine_Object *)0x0,
                                                                       (void *)0x0);
                                                    if (bVar8) {
                                                      pUVar30 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)puVar7
                                                                           ,(void *)0x0);
                                                      pUVar16 = (UnityEngine_Object *)0x0;
                                                      if (pUVar30 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar30->klass != *(void **)puVar3) {
                                                          pUVar30 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar16 = pUVar30;
                                                      }
                                                      __this_12.m_Normal.z = (float)pMVar75;
                                                      __this_12.m_Normal.y = (float)pPVar12;
                                                      __this_12.m_FaceID = (int)pTVar77;
                                                      __this_12.m_Distance = (float)pEVar76;
                                                      __this_12.m_UV.x = (float)pEVar80;
                                                      __this_12.m_UV.y = (float)pTVar81;
                                                      __this_12.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbc0
                                                      ;
                                                      __this_12.m_Point.y = (float)&pGStack_1f4;
                                                      __this_12.m_Point.x = (float)apvStack_3e0;
                                                      __this_12.m_Point.z =
                                                           (float)(int)((ulonglong)extraout_r3_30 <<
                                                                       0x20);
                                                      __this_12.m_Normal.x =
                                                           (float)(int)(((ulonglong)extraout_r3_30
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.RaycastHit::get_point
                                                                (__this_12,pEVar73);
                                                      UVar55 = UnityEngine.Quaternion::get_identity
                                                                         (&pMStack_3f0,(void *)0x0);
                                                      pTVar81 = (Timer *)0x0;
                                                      rotation_02.x = UVar55.w;
                                                      rotation_02.y = (float)extraout_s4_12;
                                                      rotation_02.w = (float)extraout_s6_04;
                                                      rotation_02.z = (float)extraout_s5_12;
                                                      pPVar12 = pPStack_3d8;
                                                      pMVar75 = pMStack_3f0;
                                                      pTVar77 = pTStack_3ec;
                                                      pEVar76 = pEStack_3e8;
                                                      pEVar80 = pEStack_3e4;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar16,UVar55._0_12_,
                                                                 rotation_02,apvStack_3e0[0]);
                                                      __this_13.m_Normal.z = (float)pMVar75;
                                                      __this_13.m_Normal.y = (float)pPVar12;
                                                      __this_13.m_FaceID = (int)pTVar77;
                                                      __this_13.m_Distance = (float)pEVar76;
                                                      __this_13.m_UV.x = (float)pEVar80;
                                                      __this_13.m_UV.y = (float)pTVar81;
                                                      __this_13.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbc0
                                                      ;
                                                      __this_13.m_Point.y = 0.0;
                                                      __this_13.m_Point.x = (float)&pGStack_1f4;
                                                      __this_13.m_Normal.x = (float)extraout_r3_31;
                                                      __this_13.m_Point.z = (float)extraout_r2_25;
                                                      pEVar15 = (Enemy *)UnityEngine.RaycastHit::
                                                                         get_collider(__this_13,
                                                                                      pEVar73);
                                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar4 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pEVar22 = (Enemy *)Enemy::GetEnemyByCollider
                                                                                   ((void *)0x0,
                                                                                    (
                                                  UnityEngine_Collider *)pEVar15,(void *)0x0);
                                                  unaff_r8 = unaff_r5;
                                                  unaff_r11 = pEVar18;
                                                  if (pEVar22 == (Enemy *)0x0) break;
                                                  pSVar24 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar22
                                                                       ,(void *)0x0);
                                                  unaff_r8 = pEVar48;
                                                  if (pSVar24 == (System_String *)0x0) break;
                                                  bVar8 = System.String::StartsWith
                                                                    (pSVar24,*(System_String **)
                                                                              puVar6,(void *)0x0);
                                                  if (bVar8) {
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar31 = GameApp::GetGameWorld
                                                                        (pGVar21,(void *)0x0);
                                                    pSVar24 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pEVar22,(void *)0x0);
                                                    pEVar15 = (Enemy *)0x0;
                                                    if (pGVar31 == (GameWorld *)0x0) break;
                                                    pEVar15 = GameWorld::GetEnemyByID
                                                                        (pGVar31,pSVar24,(void *)0x0
                                                                        );
                                                    pEVar22 = unaff_r5;
                                                    if (pEVar15 == (Enemy *)0x0) break;
                                                    pEVar33 = Enemy::GetState(pEVar15,(void *)0x0);
                                                    iVar36 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar36 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar36 = *(int *)puVar4;
                                                    }
                                                    if (pEVar33 !=
                                                        *(EnemyState **)
                                                         (*(int *)(iVar36 + 0x50) + 0x14)) {
                                                      if (pEVar20 == (Enemy *)0x0) break;
                                                      func_0x00e97d5c(&pUStack_1b0,8);
                                                      iVar36 = (*pUStack_1ac->klass)
                                                                         (pUStack_1b0,pEVar15);
                                                      if (iVar36 == 0) {
                                                                                                                
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(pEVar20,(PenerateHitInfo *)pEVar15,
                                                        *(void **)PTR_DAT_0127d268);
                                                  pDVar27 = (DamageProperty *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(pDVar27,(void *)0x0);
                                                  __this_14.m_Direction.z = (float)pMVar75;
                                                  __this_14.m_Direction.y = (float)pPVar12;
                                                  __this_14.m_Origin.y = (float)&UStack_1d0.z;
                                                  __this_14.m_Origin.x = (float)auStack_3fc;
                                                  __this_14.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_32 <<
                                                                   0x20);
                                                  __this_14.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_32 <<
                                                                    0x20) >> 0x20);
                                                  UVar54 = UnityEngine.Ray::get_direction
                                                                     (__this_14,pTVar77);
                                                  pAVar79 = (AStarPathFinding *)0x40000000;
                                                  pTVar77 = (Timer *)0x0;
                                                  auVar61._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&UStack_408,UVar54,d_02,
                                                                  (void *)0x0);
                                                  auVar61._12_4_ = extraout_s3_10;
                                                  unaff_r5 = (Enemy *)0x0;
                                                  pEVar22 = pEVar18;
                                                  unaff_r8 = (Enemy *)0x0;
                                                  if (pDVar27 == (DamageProperty *)0x0) break;
                                                  (pDVar27->hitForce).z = (float)pTStack_400;
                                                  (pDVar27->hitForce).x = UStack_408.x;
                                                  (pDVar27->hitForce).y = UStack_408.y;
                                                  auVar62._4_12_ = auVar61._4_12_;
                                                  auVar62._0_4_ = *(float *)&pEVar18->visible;
                                                  uVar53 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
                                                  pDVar27->damage = (int)uVar53;
                                                  iVar36 = UnityEngine.Random::Range
                                                                     ((void *)0x0,0,100,(void *)0x0)
                                                  ;
                                                  func_0x00e97d5c(&pUStack_1b0,6,pEVar18);
                                                  iVar40 = (*pUStack_1ac->klass)(pUStack_1b0);
                                                  pDVar27->wType = iVar40;
                                                  __this_15.m_Normal.z = (float)pAVar79;
                                                  __this_15.m_Normal.y = (float)pPStack_3f4;
                                                  __this_15.m_FaceID = (int)pTVar77;
                                                  __this_15.m_Distance = (float)pEVar76;
                                                  __this_15.m_UV.x = (float)pEVar80;
                                                  __this_15.m_UV.y = (float)pTVar81;
                                                  __this_15.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffbc0;
                                                  __this_15.m_Point.y = (float)&pGStack_1f4;
                                                  __this_15.m_Point.x = (float)&UStack_414;
                                                  __this_15.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3_33 <<
                                                                   0x20);
                                                  __this_15.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3_33 <<
                                                                    0x20) >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_15,pEVar73);
                                                  (pDVar27->hitpoint).z = UStack_414.z;
                                                  (pDVar27->hitpoint).x = UStack_414.x;
                                                  (pDVar27->hitpoint).y = UStack_414.y;
                                                  pDVar27->criticalAttack = iVar36 < 0x28;
                                                  pDVar27->isLocal = true;
                                                  Enemy::HitEnemy(pEVar15,pDVar27,(void *)0x0);
                                                  ReflectionAttackEnemy
                                                            ((ReflectionSniper *)pEVar18,pEVar15,
                                                             method_03);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pEVar15 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar22,(void *)0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                  }
                                                  if (pEVar15 ==
                                                      *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar28 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar28 == (GameMode *)0x0) break;
                                                    bVar8 = GameMode::IsVSMode(pGVar28,(void *)0x0);
                                                    if (bVar8) {
                                                      fVar52 = *(float *)&pEVar18->visible;
                                                      pSVar24 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar22,(void *)0x0);
                                                      unaff_r8 = (Enemy *)System.Int32::Parse((void 
                                                  *)0x0,pSVar24,(void *)0x0);
                                                  func_0x00e97d5c(&pUStack_1b0,6,pEVar18);
                                                  unaff_r5 = (Enemy *)(*pUStack_1ac->klass)
                                                                                (pUStack_1b0);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar52),0,0,3,0x20);
                                                  pEVar15 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  pEVar11 = (Enemy *)((uint)unaff_r5 & 0xff);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)pEVar15,
                                                             (short)unaff_d8,(int)unaff_r8,true,
                                                             SUB41(unaff_r5,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar29 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  if (pNVar29 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar29,pEVar15,(void *)0x0);
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pGVar31 = GameApp::GetGameWorld
                                                                      (pGVar21,(void *)0x0);
                                                  pSVar24 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar22
                                                                       ,(void *)0x0);
                                                  iVar36 = System.Int32::Parse((void *)0x0,pSVar24,
                                                                               (void *)0x0);
                                                  pEVar15 = (Enemy *)0x0;
                                                  if (pGVar31 == (GameWorld *)0x0) break;
                                                  pPVar12 = GameWorld::GetPlayerByUserID
                                                                      (pGVar31,iVar36,(void *)0x0);
                                                  ReflectionAttack((ReflectionSniper *)pEVar18,
                                                                   pPVar12,method_04);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    pEVar15 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar22,(void *)0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                  }
                                                  if (pEVar15 ==
                                                      *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x40)) {
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar28 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar28 == (GameMode *)0x0) break;
                                                    iVar36 = GameMode::get_ModePlay
                                                                       (pGVar28,(void *)0x0);
                                                    if (iVar36 == 9) {
                                                      pSVar24 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar22,(void *)0x0);
                                                      unaff_r5 = (Enemy *)CMIGift::GetIdByName
                                                                                    ((void *)0x0,
                                                                                     pSVar24,(void *
                                                  )0x0);
                                                  fVar52 = *(float *)&pEVar18->visible;
                                                  func_0x00e97d5c(&pUStack_1b0,6,pEVar18);
                                                  pEVar22 = (Enemy *)(*pUStack_1ac->klass)
                                                                               (pUStack_1b0);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar52),0,0,3,0x20);
                                                  pEVar15 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d374);
                                                  pEVar11 = (Enemy *)((uint)pEVar22 & 0xff);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)pEVar15,
                                                             (short)unaff_d8,(int)unaff_r5,false,
                                                             SUB41(pEVar22,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r8 = pEVar18;
                                                  unaff_r11 = (Enemy *)0x0;
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar29 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  unaff_r11 = pEVar18;
                                                  if (pNVar29 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar29,pEVar15,(void *)0x0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000ce66c:
                                                  unaff_r5 = (Enemy *)&unaff_r5->patrolTarget;
                                                  pEVar48 = (Enemy *)((int)&pEVar48->klass + 1);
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
            }
          }
        }
      }
    }
  }
LAB_000cedd6:
  uVar53 = func_0x00e899f0();
  pEVar18 = (Enemy *)((ulonglong)uVar53 >> 0x20);
  pGStack_45c = (GameWorld *)0xceddb;
  pvVar42 = extraout_r2_26;
  pEStack_478 = unaff_r8;
  pEStack_474 = pEVar11;
  pEStack_470 = unaff_r11;
  pEStack_46c = pEVar15;
  pEStack_468 = unaff_r5;
  pEStack_464 = pEVar22;
  pppiStack_460 = &ppiStack_188;
  if (cRam0141cb18 == '\0') {
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar37;
    cRam0141cb18 = '\x01';
    pvVar42 = extraout_r2_27;
  }
  pGStack_48c = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_488 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_484 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_490 = (UnityEngine_Transform *)0x0;
  pTStack_47c = (Timer *)0x0;
  uStack_49c._0_4_ = 0.0;
  uStack_49c._4_4_ = 0.0;
  pvStack_480 = (void *)0x0;
  pPStack_494 = (Player *)0x0;
  pEVar15 = GetNearestAimEnemy((ReflectionSniper *)0x0,pEVar18,pvVar42);
  if (pEVar15 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_490 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_490,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_39 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_4a8,pEVar15);
  pEVar22 = pEVar15;
  pEVar20 = (Enemy *)0x0;
  pGVar31 = (GameWorld *)uVar53;
  if (pEVar18 != (Enemy *)0x0) {
    UVar54 = Enemy::GetPosition((Enemy *)auStack_4b4,pEVar18);
    b_07.y = (float)extraout_s4_13;
    b_07.x = (float)extraout_s3_11;
    b_07.z = extraout_s5_13;
    UVar54 = UnityEngine.Vector3::op_Subtraction(&uStack_4c0,UVar54,b_07,(void *)0x0);
    pPStack_494 = pPStack_4b8;
    uStack_49c._0_4_ = (float)uStack_4c0;
    uStack_49c._4_4_ = uStack_4c0._4_4_;
    UnityEngine.Vector3::get_normalized(UVar54,&pUStack_4cc);
    UVar54 = Enemy::GetPosition((Enemy *)auStack_4d8,pEVar18);
    UVar54 = UnityEngine.Vector3::op_Multiply(auStack_4e4,UVar54,d_03,(void *)0x0);
    b_08.y = (float)extraout_s4_14;
    b_08.x = (float)extraout_s3_12;
    b_08.z = extraout_s5_14;
    UVar54 = UnityEngine.Vector3::op_Addition(apTStack_4f0,UVar54,b_08,(void *)0x0);
    __this_18.m_Direction.z = (float)pUStack_4c8;
    __this_18.m_Direction.y = (float)pUStack_4cc;
    __this_18.m_Origin.y = (float)apTStack_4f0[0];
    __this_18.m_Origin.x = (float)&pUStack_490;
    __this_18.m_Origin.z = (float)apTStack_4f0[1];
    __this_18.m_Direction.x = (float)apTStack_4f0[2];
    direction_00.y = (float)b_08.y;
    direction_00.x = (float)extraout_s3_13;
    direction_00.z = b_08.z;
    UnityEngine.Ray::_ctor(__this_18,UVar54,direction_00,pEStack_4c4);
    pRVar25 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar25 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar25->klass != *(void **)PTR_DAT_0127c750) {
        pRVar25 = (ReflectionEnemyRequest *)0x0;
      }
      __this_39 = pRVar25;
    }
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)apUStack_4fc,pEVar15);
    UVar54 = Enemy::GetPosition((Enemy *)auStack_508,pEVar15);
    UVar55 = UnityEngine.Quaternion::LookRotation(auStack_518,UVar54,(void *)0x0);
    rotation_03.x = UVar55.w;
    rotation_03.y = (float)extraout_s4_15;
    rotation_03.w = (float)extraout_s6_05;
    rotation_03.z = (float)extraout_s5_15;
    pUVar16 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_39,UVar55._0_12_,rotation_03,
                         apUStack_4fc[0]);
    puVar2 = PTR_DAT_0127c750;
    pEVar22 = pEStack_50c;
    pEVar20 = pEStack_4f4;
    pGVar31 = pGStack_510;
    pEVar11 = pEStack_4c4;
    if (((pUVar16 != (UnityEngine_Object *)0x0) &&
        (pEVar11 = (Enemy *)puVar2, pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar16 != (UnityEngine_Object *)0x0)) {
      pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar16,*(void **)PTR_DAT_0127d260);
      unaff_r11 = (Enemy *)0x0;
      Enemy::GetPosition((Enemy *)auStack_524,pEVar18);
      UVar54 = UnityEngine.Vector3::get_up(auStack_530,(void *)0x0);
      __this_39 = (ReflectionEnemyRequest *)0x3f800000;
      UVar54 = UnityEngine.Vector3::op_Multiply(auStack_53c,UVar54,d_04,(void *)0x0);
      b_09.y = (float)extraout_s4_16;
      b_09.x = (float)extraout_s3_14;
      b_09.z = extraout_s5_16;
      UnityEngine.Vector3::op_Addition(&uStack_548,UVar54,b_09,(void *)0x0);
      pEVar22 = (Enemy *)0x0;
      pEVar20 = pEStack_534;
      pGVar31 = pGStack_538;
      if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar26[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_540;
        pUVar26[1].klass = (UnityEngine_Transform *)uStack_548;
        pUVar26[1].monitor = uStack_548._4_4_;
        Enemy::GetPosition((Enemy *)auStack_554,pEVar15);
        UVar54 = UnityEngine.Vector3::get_up(auStack_560,(void *)0x0);
        UVar54 = UnityEngine.Vector3::op_Multiply(auStack_56c,UVar54,d_05,(void *)0x0);
        b_10.y = (float)extraout_s4_17;
        b_10.x = (float)extraout_s3_15;
        b_10.z = extraout_s5_17;
        UnityEngine.Vector3::op_Addition(&uStack_578,UVar54,b_10,(void *)0x0);
        pUVar26[2].monitor = pUStack_570;
        puVar3 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar26[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_578;
        pEVar11 = (Enemy *)UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)puVar3,(void *)0x0);
        if (pEVar11 != (Enemy *)0x0) {
          if (pEVar11->klass != *(void **)puVar2) {
            pEVar11 = (Enemy *)0x0;
          }
          unaff_r11 = pEVar11;
        }
        __this_39 = (ReflectionEnemyRequest *)0x0;
        Enemy::GetPosition((Enemy *)apvStack_584,pEVar15);
        UVar55 = UnityEngine.Quaternion::get_identity(&uStack_594,(void *)0x0);
        rotation_04.x = UVar55.w;
        rotation_04.y = (float)extraout_s4_18;
        rotation_04.w = (float)extraout_s6_06;
        rotation_04.z = (float)extraout_s5_18;
        pGVar31 = pGStack_57c;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar55._0_12_,rotation_04,
                   apvStack_584[0]);
        pDVar27 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(pDVar27,(void *)0x0);
        __this_19.m_Direction.z = (float)uStack_594;
        __this_19.m_Direction.y = (float)pGVar31;
        __this_19.m_Origin.y = (float)&pUStack_490;
        __this_19.m_Origin.x = (float)auStack_5a0;
        __this_19.m_Origin.z = (float)(int)((ulonglong)extraout_r3_34 << 0x20);
        __this_19.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_34 << 0x20) >> 0x20);
        UVar54 = UnityEngine.Ray::get_direction(__this_19,pvStack_590);
        auVar63._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_5ac,UVar54,d_06,(void *)0x0);
        auVar63._12_4_ = extraout_s3_16;
        pEVar22 = (Enemy *)0x0;
        pEVar20 = pEStack_58c;
        pGVar31 = pGStack_57c;
        pEVar11 = pEVar15;
        if (pDVar27 != (DamageProperty *)0x0) {
          (pDVar27->hitForce).z = fStack_5a4;
          (pDVar27->hitForce).x = (float)(undefined4)uStack_5ac;
          (pDVar27->hitForce).y = (float)uStack_5ac._4_4_;
          auVar64._4_12_ = auVar63._4_12_;
          auVar64._0_4_ = ((GameWorld *)uVar53)-><State>k__BackingField;
          uVar53 = FPToFixed(auVar64._0_8_,0,0,3,0x20);
          pDVar27->damage = (int)uVar53 / 2;
          iVar36 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          pDVar27->wType = 0x29;
          pDVar27->isLocal = true;
          pDVar27->criticalAttack = iVar36 < 0x28;
          Enemy::HitEnemy(pEVar15,pDVar27,(void *)0x0);
          pEVar22 = (Enemy *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar20 = pEVar18;
          if ((pGVar21 != (GameApp *)0x0) &&
             (pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0), pGVar28 != (GameMode *)0x0)) {
            bVar8 = GameMode::IsMultiPlayer(pGVar28,(void *)0x0);
            if (!bVar8) {
              return;
            }
            sVar9 = Enemy::get_EnemyID(pEVar18,(void *)0x0);
            pEVar20 = (Enemy *)(int)sVar9;
            sVar9 = Enemy::get_EnemyID(pEVar15,(void *)0x0);
            pGVar31 = (GameWorld *)(int)sVar9;
            __this_39 = (ReflectionEnemyRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(__this_39,(int)pEVar20,(int)pGVar31,(void *)0x0);
            if (((*(byte *)(*(int *)pEVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar21 != (GameApp *)0x0) &&
               (pNVar29 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
               pNVar29 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar29,__this_39,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar53 = func_0x00e899f0();
  pPVar12 = (Player *)((ulonglong)uVar53 >> 0x20);
  __this_33 = (ReflectionSniper *)uVar53;
  uStack_5d4 = 0xcf2c9;
  pvVar42 = extraout_r2_28;
  uStack_5f8 = unaff_d8;
  pRStack_5f0 = __this_39;
  pEStack_5ec = pEVar11;
  pEStack_5e8 = unaff_r11;
  pEStack_5e4 = pEVar22;
  pEStack_5e0 = pEVar20;
  pGStack_5dc = pGVar31;
  ppppiStack_5d8 = &pppiStack_460;
  if (cRam0141cb20 == '\0') {
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar37;
    cRam0141cb20 = '\x01';
    pvVar42 = extraout_r2_29;
  }
  uStack_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_610 = 0;
  uStack_5fc = 0;
  uStack_61c = 0;
  UStack_628.x = 0.0;
  UStack_628.y = 0.0;
  uStack_600 = 0;
  uStack_614 = 0;
  pUStack_620 = (UnityEngine_Collider *)0x0;
  pPVar78 = GetNearestAimPlayer(__this_33,pPVar12,pvVar42);
  if (pPVar78 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_610 = 0;
  }
  else {
    _memset(&uStack_610,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_640 + 0xc),pUVar13);
    if (pPVar12 != (Player *)0x0) {
      pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
      __this_39 = (ReflectionEnemyRequest *)0x0;
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        UVar54 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_640,pUVar13);
        b_11.y = (float)extraout_s4_19;
        b_11.x = (float)extraout_s3_17;
        b_11.z = extraout_s5_19;
        UVar54 = UnityEngine.Vector3::op_Subtraction(&uStack_64c,UVar54,b_11,(void *)0x0);
        uStack_614 = uStack_644;
        uStack_61c = uStack_64c;
        UnityEngine.Vector3::get_normalized
                  (UVar54,&UStack_664.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          UVar54 = UnityEngine.Transform::get_position(&UStack_664,pUVar13);
          UVar54 = UnityEngine.Vector3::op_Multiply(auStack_670,UVar54,d_07,(void *)0x0);
          b_12.y = (float)extraout_s4_20;
          b_12.x = (float)extraout_s3_18;
          b_12.z = extraout_s5_20;
          UVar54 = UnityEngine.Vector3::op_Addition
                             (&UStack_688.m_UnityRuntimeReferenceData.cachedPtr,UVar54,b_12,
                              (void *)0x0);
          __this_20.m_Direction.z = (float)pUStack_654;
          __this_20.m_Direction.y = (float)UStack_664.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.y = (float)UStack_688.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.x = (float)&uStack_610;
          __this_20._8_8_ = uStack_678;
          direction_01.y = (float)b_12.y;
          direction_01.x = (float)extraout_s3_19;
          direction_01.z = b_12.z;
          UnityEngine.Ray::_ctor(__this_20,UVar54,direction_01,pUStack_650);
          pRVar25 = (ReflectionEnemyRequest *)
                    UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          __this_39 = (ReflectionEnemyRequest *)0x0;
          if ((pRVar25 != (ReflectionEnemyRequest *)0x0) &&
             (pRVar25->klass == *(void **)PTR_DAT_0127c750)) {
            __this_39 = pRVar25;
          }
          pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_688,pUVar13);
            pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_6a0 + 0xc),pUVar13);
              pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                UVar54 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_6a0,pUVar13);
                b_13.y = (float)extraout_s4_21;
                b_13.x = (float)extraout_s3_20;
                b_13.z = extraout_s5_21;
                UVar54 = UnityEngine.Vector3::op_Subtraction(auStack_6ac,UVar54,b_13,(void *)0x0);
                UVar55 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_6c8.m_UnityRuntimeReferenceData.cachedPtr,UVar54,
                                    (void *)0x0);
                rotation_05.x = UVar55.w;
                rotation_05.y = (float)extraout_s4_22;
                rotation_05.w = (float)extraout_s6_07;
                rotation_05.z = (float)extraout_s5_22;
                pUVar16 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)__this_39,UVar55._0_12_,
                                     rotation_05,UStack_688.klass);
                puVar2 = PTR_DAT_0127c750;
                if (((pUVar16 != (UnityEngine_Object *)0x0) &&
                    (__this_39 = (ReflectionEnemyRequest *)puVar2,
                    pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar16 != (UnityEngine_Object *)0x0)) {
                  pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar16,*(void **)PTR_DAT_0127d260)
                  ;
                  pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                  if (pUVar13 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_6c8,pUVar13);
                    UVar54 = UnityEngine.Vector3::get_up(auStack_6d4,(void *)0x0);
                    UVar54 = UnityEngine.Vector3::op_Multiply(auStack_6e0,UVar54,d_08,(void *)0x0);
                    b_14.y = (float)extraout_s4_23;
                    b_14.x = (float)extraout_s3_21;
                    b_14.z = extraout_s5_23;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_6f8.m_UnityRuntimeReferenceData.cachedPtr,UVar54,b_14,
                               (void *)0x0);
                    if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar26[1].m_UnityRuntimeReferenceData.instanceID = (int)pTStack_6e4;
                      pUVar26[1].klass = UStack_6f8.m_UnityRuntimeReferenceData.cachedPtr;
                      pUVar26[1].monitor = (void *)fStack_6e8;
                      pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_6f8,pUVar13);
                        UVar54 = UnityEngine.Vector3::get_up(auStack_704,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::op_Multiply
                                           (auStack_710,UVar54,d_09,(void *)0x0);
                        b_15.y = (float)extraout_s4_24;
                        b_15.x = (float)extraout_s3_22;
                        b_15.z = extraout_s5_24;
                        UnityEngine.Vector3::op_Addition(auStack_728 + 0xc,UVar54,b_15,(void *)0x0);
                        pUVar26[2].monitor = pvStack_714;
                        puVar3 = PTR_DAT_0127d530;
                        *(undefined8 *)&pUVar26[1].m_UnityRuntimeReferenceData.cachedPtr =
                             auStack_728._12_8_;
                        pUVar30 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar3,(void *)0x0);
                        pUVar16 = (UnityEngine_Object *)0x0;
                        if (pUVar30 != (UnityEngine_Object *)0x0) {
                          if (pUVar30->klass != *(void **)puVar2) {
                            pUVar30 = (UnityEngine_Object *)0x0;
                          }
                          pUVar16 = pUVar30;
                        }
                        __this_39 = (ReflectionEnemyRequest *)0x0;
                        pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_728,pUVar13);
                          UVar55 = UnityEngine.Quaternion::get_identity(auStack_738,(void *)0x0);
                          rotation_06.x = UVar55.w;
                          rotation_06.y = (float)extraout_s4_25;
                          rotation_06.w = (float)extraout_s6_08;
                          rotation_06.z = (float)extraout_s5_25;
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar16,UVar55._0_12_,rotation_06,
                                     (void *)auStack_728._0_4_);
                          pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
                          if (pUVar13 != (UnityEngine_Transform *)0x0) {
                            __this_39 = (ReflectionEnemyRequest *)0x0;
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_750 + 0xc),pUVar13);
                            pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                            if (pUVar13 != (UnityEngine_Transform *)0x0) {
                              UVar54 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_750,pUVar13);
                              b_16.y = (float)extraout_s4_26;
                              b_16.x = (float)extraout_s3_23;
                              b_16.z = extraout_s5_26;
                              UVar54 = UnityEngine.Vector3::op_Subtraction
                                                 (&UStack_75c,UVar54,b_16,(void *)0x0);
                              pUStack_620 = pUStack_754;
                              UStack_628 = UStack_75c;
                              auVar65._0_12_ =
                                   UnityEngine.Vector3::get_normalized
                                             (UVar54,&UStack_774.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar65._12_4_ = extraout_s3_24;
                              auVar66._4_12_ = auVar65._4_12_;
                              auVar66._0_4_ = __this_33->damage;
                              uVar53 = FloatVectorMult(auVar66._0_8_,0x3f0000003f000000,2,0x20);
                              unaff_d8 = FPToFixed(uVar53,0,0,3,0x20);
                              iVar36 = Player::GetUserID(pPVar78,(void *)0x0);
                              __this_34 = (PlayerHitPlayerRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                              PlayerHitPlayerRequest::_ctor
                                        (__this_34,(short)unaff_d8,iVar36,0x11,(void *)0x0);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar21 != (GameApp *)0x0) &&
                                 (pNVar29 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                 pNVar29 != (NetworkManager *)0x0)) {
                                __this_39 = (ReflectionEnemyRequest *)0x0;
                                NetworkManager::SendRequest(pNVar29,__this_34,(void *)0x0);
                                pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_774,pUVar13);
                                  unaff_d8._0_4_ = (Player *)__this_33->damage;
                                  Player::GetUserID(pPVar78,(void *)0x0);
                                  FPToFixed(unaff_d8,0,0,3,0x20);
                                  __this_35 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar67._4_12_ = extraout_var;
                                  auVar67._0_4_ = extraout_s0;
                                  UVar54.x = extraout_var._8_4_;
                                  UVar54.y = (float)extraout_s4_27;
                                  UVar54.z = extraout_s5_27;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_35,0x29,auVar67._0_12_,UVar54,
                                             (int)UStack_774.klass,(int)UStack_774.monitor,
                                             (void *)UStack_774.m_UnityRuntimeReferenceData.
                                                     instanceID);
                                  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar21 != (GameApp *)0x0) &&
                                     (pNVar29 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                     pNVar29 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(pNVar29,__this_35,(void *)0x0);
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
  func_0x00e899f0();
  pvStack_7a8 = (void *)0xcf8af;
  uStack_7e0 = unaff_d8;
  pppppiStack_7ac = &ppppiStack_5d8;
  if (cRam0141cb1c == '\0') {
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar37;
    uVar37 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar37;
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar37;
    cRam0141cb1c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  pTStack_7fc = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_7f8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_7f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_800 = (AStarPathFinding *)0x0;
  fStack_7ec = 0.0;
  pUStack_808 = (UnityEngine_Transform *)0x0;
  pUStack_80c = (UnityEngine_Transform *)0x0;
  fStack_7f0 = 0.0;
  fStack_804 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0);
    if (pGVar28 != (GameMode *)0x0) {
      bVar8 = GameMode::IsSingle(pGVar28,(void *)0x0);
      if (!bVar8) {
        iVar36 = *(int *)puVar2;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar28 != (GameMode *)0x0) {
            bVar8 = GameMode::IsCoopMode(pGVar28,(void *)0x0);
            if (!bVar8) {
              return;
            }
            goto LAB_000cf9f4;
          }
        }
      }
      else {
LAB_000cf9f4:
        iVar36 = *(int *)puVar2;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar31 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
          if (pGVar31 != (GameWorld *)0x0) {
            pSVar32 = GameWorld::GetEnemies(pGVar31,(void *)0x0);
            if (pSVar32 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&fStack_7e8,0x17,pSVar32);
              uVar37 = (*pGStack_7e4->klass)(fStack_7e8);
              uVar44 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar44);
              pRVar25 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar44,uVar37);
              func_0x00e97d5c(&fStack_7e8,0x1c,pSVar32);
              iVar36 = (*pGStack_7e4->klass)(fStack_7e8);
              if (iVar36 != 0) {
                func_0x00e97d9c(&fStack_7e8,3,*(undefined4 *)PTR_DAT_0127d288);
                (*pGStack_7e4->klass)(fStack_7e8,pRVar25,0);
                puVar5 = PTR_DAT_0127cc70;
                puVar3 = PTR_DAT_0127cc1c;
                puVar2 = PTR_DAT_0127cac4;
                __this_39 = pRVar25;
                if (pRVar25 != (ReflectionEnemyRequest *)0x0) {
                  unaff_d10 = 0x4120000041200000;
                  unaff_d8._0_4_ = (Player *)0x47c34f80;
                  uVar46 = 0;
                  do {
                    if (pRVar25->enemyID <= (int)uVar46) {
                      return;
                    }
                    if ((uint)pRVar25->enemyID <= uVar46) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar42 = (&pRVar25[1].klass)[uVar46];
                    func_0x00e97d5c(&fStack_7e8,0x1e,pSVar32);
                    pEVar11 = (Enemy *)(*pGStack_7e4->klass)(fStack_7e8,pvVar42);
                    __this_39 = pRVar25;
                    if (pEVar11 == (Enemy *)0x0) break;
                    uVar38 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
                    if (((*(byte *)((int)pEVar11->klass + 0xa8) < uVar38) ||
                        (*(int *)(*(int *)((int)pEVar11->klass + 0x58) + uVar38 * 4 + -4) !=
                         *(int *)puVar2)) || (pEVar11 == (Enemy *)0x0)) break;
                    pEVar33 = Enemy::GetState(pEVar11,(void *)0x0);
                    iVar36 = *(int *)puVar2;
                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar36 = *(int *)puVar2;
                    }
                    if (pEVar33 != *(EnemyState **)(*(int *)(iVar36 + 0x50) + 0x14)) {
                      if (__this_38 == (Enemy *)0x0) break;
                      sVar9 = Enemy::get_EnemyID(__this_38,(void *)0x0);
                      sVar10 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
                      if (sVar9 != sVar10) {
                        pUVar13 = Enemy::GetTransform(__this_38,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_824 + 0xc),pUVar13);
                        pUVar13 = Enemy::GetTransform(pEVar11,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UVar54 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_824,pUVar13);
                        b_17.y = (float)extraout_s4_28;
                        b_17.x = (float)extraout_s3_25;
                        b_17.z = extraout_s5_28;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar54,b_17,(void *)auStack_824._12_4_);
                        if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                          pAStack_800 = (AStarPathFinding *)0x0;
                        }
                        else {
                          _memset(&pAStack_800,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                        }
                        Enemy::GetPosition((Enemy *)auStack_830,pEVar11);
                        UVar54 = UnityEngine.Vector3::get_up(auStack_83c,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::op_Multiply
                                           (auStack_848,UVar54,d_10,(void *)0x0);
                        b_18.y = (float)extraout_s4_29;
                        b_18.x = (float)extraout_s3_26;
                        b_18.z = extraout_s5_29;
                        UnityEngine.Vector3::op_Addition(auStack_854,UVar54,b_18,(void *)0x0);
                        UVar54 = Enemy::GetPosition((Enemy *)auStack_860,__this_38);
                        b_19.y = (float)extraout_s4_30;
                        b_19.x = (float)extraout_s3_27;
                        b_19.z = extraout_s5_30;
                        UnityEngine.Vector3::op_Subtraction(auStack_86c,UVar54,b_19,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::get_up(auStack_878,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::op_Multiply
                                           (auStack_884,UVar54,d_11,(void *)0x0);
                        b_20.y = (float)extraout_s4_31;
                        b_20.x = (float)extraout_s3_28;
                        b_20.z = extraout_s5_31;
                        UVar54 = UnityEngine.Vector3::op_Addition
                                           (&pUStack_890,UVar54,b_20,(void *)0x0);
                        fStack_804 = fStack_888;
                        pUStack_80c = pUStack_890;
                        pUStack_808 = pUStack_88c;
                        UnityEngine.Vector3::get_normalized(UVar54,&pUStack_89c);
                        method_00 = pUStack_894;
                        pUVar19 = pUStack_898;
                        pUVar13 = pUStack_89c;
                        UVar54 = Enemy::GetPosition((Enemy *)apvStack_8a8,__this_38);
                        __this_21.m_Direction.z = (float)pUVar19;
                        __this_21.m_Direction.y = (float)pUVar13;
                        __this_21.m_Origin.y = (float)apvStack_8a8[0];
                        __this_21.m_Origin.x = (float)&pAStack_800;
                        __this_21.m_Origin.z = (float)apvStack_8a8[1];
                        __this_21.m_Direction.x = (float)apvStack_8a8[2];
                        direction_02.y = (float)extraout_s4_32;
                        direction_02.x = (float)extraout_s3_29;
                        direction_02.z = extraout_s5_32;
                        UnityEngine.Ray::_ctor(__this_21,UVar54,direction_02,method_00);
                        fVar71 = fStack_7ec;
                        fVar52 = fStack_7f0;
                        iVar36 = iStack_7f4;
                        iVar40 = *(int *)puVar3;
                        ray_00.m_Origin.y = (float)pTStack_7fc;
                        ray_00.m_Origin.x = (float)pAStack_800;
                        ray_00.m_Origin.z = (float)pPStack_7f8;
                        if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar40 = *(int *)puVar3;
                        }
                        iVar40 = *(int *)(iVar40 + 0x50);
                        uVar53 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                        uVar37 = 0;
                        fVar49 = (float)uVar53;
                        pvVar42 = (void *)(1 << (*(uint *)(iVar40 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar40 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar40 + 4) & 0x1f));
                        ray_00.m_Direction.y = fVar52;
                        ray_00.m_Direction.x = (float)iVar36;
                        ray_00.m_Direction.z = fVar71;
                        __this_39 = UnityEngine.Physics::RaycastAll
                                              ((void *)0x0,ray_00,fVar49,(int)fVar49,pvVar42);
                        if (__this_39 == (ReflectionEnemyRequest *)0x0) break;
                        uVar38 = __this_39->enemyID;
                        if (0 < (int)uVar38) {
                          pRVar45 = __this_39 + 1;
                          uVar47 = 0;
                          uVar44 = extraout_r2_30;
                          uVar41 = extraout_r3_35;
                          while ((int)uVar47 < (int)uVar38) {
                            if (uVar38 <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_31;
                              uVar41 = extraout_r3_36;
                            }
                            __this_22.m_Normal.z = fVar52;
                            __this_22.m_Normal.y = (float)iVar36;
                            __this_22.m_FaceID = (int)fVar71;
                            __this_22.m_Distance = fVar49;
                            __this_22.m_UV.x = (float)pvVar42;
                            __this_22.m_UV.y = (float)uVar37;
                            __this_22.m_Collider = (UnityEngine_Collider *)in_stack_fffff728;
                            __this_22.m_Point.y = 0.0;
                            __this_22.m_Point.x = (float)pRVar45;
                            __this_22.m_Normal.x = (float)uVar41;
                            __this_22.m_Point.z = (float)uVar44;
                            pUVar23 = UnityEngine.RaycastHit::get_collider
                                                (__this_22,in_stack_fffff72c);
                            if ((pUVar23 == (UnityEngine_Collider *)0x0) ||
                               (pUVar17 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar23,(void *)0x0),
                               pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar40 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                            iVar34 = *(int *)puVar3;
                            uVar44 = extraout_r2_32;
                            uVar41 = extraout_r3_37;
                            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar34 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar34 = *(int *)puVar3;
                              uVar44 = extraout_r2_33;
                              uVar41 = extraout_r3_38;
                            }
                            if (iVar40 == *(int *)(*(int *)(iVar34 + 0x50) + 4)) break;
                            if ((uint)__this_39->enemyID <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_34;
                              uVar41 = extraout_r3_39;
                            }
                            __this_23.m_Normal.z = fVar52;
                            __this_23.m_Normal.y = (float)iVar36;
                            __this_23.m_FaceID = (int)fVar71;
                            __this_23.m_Distance = fVar49;
                            __this_23.m_UV.x = (float)pvVar42;
                            __this_23.m_UV.y = (float)uVar37;
                            __this_23.m_Collider = (UnityEngine_Collider *)in_stack_fffff728;
                            __this_23.m_Point.y = 0.0;
                            __this_23.m_Point.x = (float)pRVar45;
                            __this_23.m_Normal.x = (float)uVar41;
                            __this_23.m_Point.z = (float)uVar44;
                            pUVar23 = UnityEngine.RaycastHit::get_collider
                                                (__this_23,in_stack_fffff72c);
                            if ((pUVar23 == (UnityEngine_Collider *)0x0) ||
                               (pUVar17 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar23,(void *)0x0),
                               pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar40 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                            iVar34 = *(int *)puVar3;
                            uVar44 = extraout_r2_35;
                            uVar41 = extraout_r3_40;
                            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar34 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar34 = *(int *)puVar3;
                              uVar44 = extraout_r2_36;
                              uVar41 = extraout_r3_41;
                            }
                            if (iVar40 == *(int *)(*(int *)(iVar34 + 0x50) + 0x10)) break;
                            pRVar45 = (ReflectionEnemyRequest *)&pRVar45[2].enemyID;
                            uVar47 = uVar47 + 1;
                            if ((float)extraout_r0_03 < (float)(Player *)unaff_d8) {
                              unaff_d8._0_4_ = extraout_r0_03;
                            }
                            uVar38 = __this_39->enemyID;
                          }
                        }
                      }
                    }
                    uVar46 = uVar46 + 1;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000cfe8a:
  uVar53 = func_0x00e899f0();
  pPVar12 = (Player *)((ulonglong)uVar53 >> 0x20);
  uStack_8f4 = 0xcfe8f;
  ppppppiStack_964 = (int ******)&ppppppiStack_8f8;
  puStack_95c = auStackY_b20 + 0x80;
  uVar46 = (uint)bRam0141cb24;
  puStack_96c = PTR____gxx_personality_sj0_0127c070;
  puStack_968 = &UNK_01258cf8;
  puStack_960 = &UNK_000d0551;
  uStack_950 = unaff_d8;
  uStack_940 = unaff_d10;
  ppppppiStack_8f8 = &pppppiStack_7ac;
  __Unwind_SjLj_Register(auStack_984);
  if (uVar46 == 0) {
    uVar46 = 0xffffffff;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar37;
    bRam0141cb24 = 1;
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_9bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_9a8 = (void *)0x0;
  uStack_9c0 = 0;
  fStack_9ac = 0.0;
  uStack_9c8 = 0;
  uStack_9cc = 0;
  pvStack_9b0 = (void *)0x0;
  uStack_9c4 = 0;
  uStack_9a4 = uStack_9bc;
  fStack_9a0 = fStack_9b8;
  uStack_99c = uStack_9b4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_980 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_980 = 0xffffffff;
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    uStack_980 = 0xffffffff;
    pGVar31 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
    if (pGVar31 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_980 = 0xffffffff;
    pvVar42 = GameWorld::GetRemotePlayers(pGVar31,(void *)0x0);
    if (pvVar42 != (void *)0x0) {
      uStack_980 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_9e8.m_UnityRuntimeReferenceData.cachedPtr,pvVar42);
      puVar6 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar5 = PTR_DAT_0127cae0;
      puVar3 = PTR_DAT_0127cacc;
      pvStack_9a8 = UStack_9e8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_9a4 = uStack_9d8;
      fStack_9a0 = fStack_9d4;
      uStack_99c = uStack_9d0;
      fVar52 = 99999.0;
      pPVar78 = (Player *)0x0;
      do {
        pPStack_98c = pPVar78;
LAB_000d0096:
        do {
          do {
            do {
              uStack_980 = 0x30;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_9a8,*(void **)puVar3);
              if (!bVar8) {
                __this_39 = (ReflectionEnemyRequest *)0x0;
                uVar46 = 0xffffffff;
                uStack_980 = 0xffffffff;
                iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar36 != 0) {
                  uStack_980 = 0xffffffff;
                  func_0x00e97d9c(&uStack_998,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_980 = 0xffffffff;
                  (*(code *)*puStack_994)(uStack_998);
                  __Unwind_SjLj_Unregister(auStack_984);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_980 = 0x31;
              __this_36 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_9a8,*(void **)puVar5);
            } while (__this_36 == (Player *)0x0);
            uStack_980 = 1;
            iVar36 = Player::GetUserID(__this_36,(void *)0x0);
            pPVar78 = pPVar12;
            if (pPVar12 == (Player *)0x0) {
              pPStack_988 = pPStack_98c;
              uStack_980 = 2;
              pPVar78 = (Player *)func_0x00e899f0();
            }
            uStack_980 = 3;
            iVar40 = Player::GetUserID(pPVar78,(void *)0x0);
          } while (iVar36 == iVar40);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uStack_980 = 4;
            func_0x00e97f1c();
          }
          uStack_980 = 5;
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar21 == (GameApp *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 6;
            pGVar21 = (GameApp *)func_0x00e899f0();
          }
          uStack_980 = 7;
          pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar28 == (GameMode *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 8;
            pGVar28 = (GameMode *)func_0x00e899f0();
          }
          uStack_980 = 9;
          bVar8 = GameMode::IsTeamMode(pGVar28,(void *)0x0);
          if (bVar8) {
            uStack_980 = 10;
            bVar8 = Player::IsSameTeam(__this_36,*(Player **)((int)uVar53 + 0x40),(void *)0x0);
            if (bVar8) goto LAB_000d0096;
          }
          uStack_980 = 0xb;
          pUVar13 = Player::GetTransform(__this_36,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0xc;
            func_0x00e899f0();
            pUVar13 = extraout_r1;
          }
          uStack_980 = 0xd;
          auVar68._0_12_ = UnityEngine.Transform::get_position(&UStack_9e8,pUVar13);
          auVar68._12_4_ = x;
          uStack_9f0 = 0;
          uStack_9f4 = 0;
          uStack_9ec = 0;
          uStack_980 = 0xe;
          UnityEngine.Vector3::_ctor(auVar68._0_12_,x,y_00,z_00,&uStack_9f4);
          uStack_980 = 0xf;
          b_21.x = auVar68._12_4_;
          b_21.y = (float)extraout_s4_33;
          b_21.z = extraout_s5_33;
          UnityEngine.Vector3::op_Addition
                    (&UStack_a0c.m_UnityRuntimeReferenceData.cachedPtr,auVar68._0_12_,b_21,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar6 + 0xac) & 1) == 0) {
            uStack_9c0 = 0;
          }
          else {
            _memset(&uStack_9c0,0,*(int *)(*(int *)puVar6 + 0x78) + -8);
          }
          uStack_980 = 0x10;
          pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x11;
            func_0x00e899f0();
            pUVar13 = extraout_r1_00;
          }
          uStack_980 = 0x12;
          UVar54 = UnityEngine.Transform::get_position(&UStack_a0c,pUVar13);
          uStack_980 = 0x13;
          b_22.y = (float)extraout_s4_34;
          b_22.x = (float)extraout_s3_30;
          b_22.z = extraout_s5_34;
          UVar54 = UnityEngine.Vector3::op_Subtraction(&uStack_a18,UVar54,b_22,(void *)0x0);
          uStack_9c4 = uStack_a10;
          uStack_9cc = uStack_a18;
          uStack_9c8 = uStack_a14;
          uStack_980 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar54,&pvStack_a24);
          uVar37 = uStack_a20;
          pvVar42 = pvStack_a24;
          uStack_980 = 0x15;
          method_05 = pvStack_a1c;
          pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x16;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uStack_980 = 0x17;
          UVar54 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_a3c + 0xc),pUVar13);
          uStack_980 = 0x18;
          __this_24.m_Direction.z = (float)uVar37;
          __this_24.m_Direction.y = (float)pvVar42;
          __this_24.m_Origin.y = (float)auStack_a3c._12_4_;
          __this_24.m_Origin.x = (float)&uStack_9c0;
          __this_24.m_Origin.z = (float)(undefined4)uStack_a2c;
          __this_24.m_Direction.x = (float)uStack_a2c._4_4_;
          direction_03.y = (float)extraout_s4_35;
          direction_03.x = (float)extraout_s3_31;
          direction_03.z = extraout_s5_35;
          UnityEngine.Ray::_ctor(__this_24,UVar54,direction_03,method_05);
          uStack_980 = 0x19;
          pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x1a;
            func_0x00e899f0();
            pUVar13 = extraout_r1_02;
          }
          uStack_980 = 0x1b;
          UVar54 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a3c,pUVar13)
          ;
          uStack_980 = 0x1c;
          b_23.y = (float)extraout_s4_36;
          b_23.x = (float)extraout_s3_32;
          b_23.z = extraout_s5_36;
          fVar51 = UnityEngine.Vector3::Distance((void *)0x0,UVar54,b_23,(void *)auStack_a3c._0_4_);
          uVar41 = uStack_9b4;
          fVar71 = fStack_9b8;
          uVar44 = uStack_9bc;
          uVar37 = uStack_9c0;
          iVar36 = *(int *)puVar4;
          fVar49 = fStack_9ac;
          pvVar42 = pvStack_9b0;
          if ((*(byte *)(iVar36 + 0xad) & 1) != 0) {
            if (*(int *)(iVar36 + 0x60) == 0) {
              uStack_980 = 0x1d;
              fVar51 = (float)func_0x00e97f1c();
              iVar36 = *(int *)puVar4;
              in_stack_fffff578 = fVar49;
              method_05 = pvVar42;
            }
            else {
            }
          }
          iVar36 = *(int *)(iVar36 + 0x50);
          uStack_980 = 0x1e;
          uVar72 = 0;
          method_02 = (void *)(1 << (*(uint *)(iVar36 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar36 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar36 + 8) & 0x1f));
          ray_01.m_Direction.y = (float)pvVar42;
          ray_01.m_Direction.x = (float)uVar41;
          ray_01.m_Direction.z = fVar49;
          ray_01.m_Origin.y = (float)uVar44;
          ray_01.m_Origin.x = (float)uVar37;
          ray_01.m_Origin.z = fVar71;
          fVar71 = layerMask;
          pvVar35 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_01,fVar51,(int)layerMask,method_02);
          if (pvVar35 == (void *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x1f;
            func_0x00e899f0();
            pvVar35 = extraout_r3_42;
          }
          uVar46 = *(uint *)((int)pvVar35 + 0xc);
        } while ((int)uVar46 < 1);
        uStack_a74 = (int)pvVar35 + 0x10;
        uVar38 = 0;
        pPStack_990 = pPStack_98c;
        while( true ) {
          pPVar78 = pPStack_990;
          if ((int)uVar46 <= (int)uVar38) break;
          uVar47 = uVar38;
          if (uVar46 <= uVar38) {
            uStack_980 = 0x20;
            func_0x00e89b48();
            uStack_980 = 0x21;
            func_0x00e89944();
            uVar47 = extraout_r2_37;
          }
          uStack_980 = 0x22;
          __this_25.m_Normal.z = (float)pvVar42;
          __this_25.m_Normal.y = (float)uVar41;
          __this_25.m_FaceID = (int)fVar49;
          __this_25.m_Distance = fVar71;
          __this_25.m_UV.x = (float)method_02;
          __this_25.m_UV.y = (float)uVar72;
          __this_25.m_Collider = (UnityEngine_Collider *)in_stack_fffff578;
          __this_25.m_Point.y = 0.0;
          __this_25.m_Point.x = (float)uStack_a74;
          __this_25.m_Normal.x = (float)pvVar35;
          __this_25.m_Point.z = (float)uVar47;
          pUVar14 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_25,method_05);
          if (pUVar14 == (UnityEngine_Component *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x23;
            pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_980 = 0x24;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar14,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x25;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_980 = 0x26;
          iVar36 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar40 = *(int *)puVar4;
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            uStack_980 = 0x27;
            func_0x00e97f1c();
            iVar40 = *(int *)puVar4;
          }
          pPVar78 = pPStack_990;
          if (iVar36 == *(int *)(*(int *)(iVar40 + 0x50) + 4)) break;
          pvVar39 = pvVar35;
          if (*(uint *)((int)pvVar35 + 0xc) <= uVar38) {
            uStack_980 = 0x28;
            func_0x00e89b48();
            uStack_980 = 0x29;
            func_0x00e89944();
            pvVar39 = extraout_r2_38;
            iVar36 = extraout_r3_43;
          }
          uStack_980 = 0x2a;
          __this_26.m_Normal.z = (float)pvVar42;
          __this_26.m_Normal.y = (float)uVar41;
          __this_26.m_FaceID = (int)fVar49;
          __this_26.m_Distance = fVar71;
          __this_26.m_UV.x = (float)method_02;
          __this_26.m_UV.y = (float)uVar72;
          __this_26.m_Collider = (UnityEngine_Collider *)in_stack_fffff578;
          __this_26.m_Point.y = 0.0;
          __this_26.m_Point.x = (float)uStack_a74;
          __this_26.m_Normal.x = (float)iVar36;
          __this_26.m_Point.z = (float)pvVar39;
          pUVar14 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_26,method_05);
          if (pUVar14 == (UnityEngine_Component *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x2b;
            pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_980 = 0x2c;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar14,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x2d;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_980 = 0x2e;
          iVar36 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar40 = *(int *)puVar4;
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            uStack_980 = 0x2f;
            func_0x00e97f1c();
            iVar40 = *(int *)puVar4;
          }
          pPVar78 = pPStack_990;
          if (iVar36 == *(int *)(*(int *)(iVar40 + 0x50) + 0x10)) break;
          fVar51 = fVar52;
          if (layerMask < fVar52) {
            fVar51 = layerMask;
          }
          uVar46 = *(uint *)((int)pvVar35 + 0xc);
          if (layerMask < fVar52) {
            pPStack_990 = __this_36;
          }
          uStack_a74 = uStack_a74 + 0x2c;
          uVar38 = uVar38 + 1;
          fVar52 = fVar51;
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
  uStack_980 = uVar46;
  func_0x00e899f0();
  uStack_980 = 0xffffffff;
  func_0x00085808(__this_39);
  uStack_980 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_37 = (Weapon *)(extraout_r3_44 * 0x10);
  __this_37[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_37,(void *)0x0);
  __this_37->maxCapacity = 9999;
  __this_37-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// void ReflectionSniper__CreateTrajectory (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc97e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::CreateTrajectory(ReflectionSniper *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_Ray __this_18;
  UnityEngine_Ray __this_19;
  UnityEngine_Ray __this_20;
  UnityEngine_Ray __this_21;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_22;
  UnityEngine_RaycastHit __this_23;
  UnityEngine_Ray __this_24;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_25;
  UnityEngine_RaycastHit __this_26;
  UnityEngine_RaycastHit __this_27;
  UnityEngine_RaycastHit __this_28;
  UnityEngine_RaycastHit __this_29;
  undefined1 auVar1 [28];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  UnityEngine_Rigidbody *method_00;
  bool bVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  UnityEngine_Transform *pUVar15;
  Enemy *pEVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_GameObject *pUVar18;
  Enemy *pEVar19;
  UnityEngine_Animation *pUVar20;
  Enemy *__this_30;
  GameApp *pGVar21;
  UserState *__this_31;
  Player *pPVar22;
  UnityEngine_Camera *__this_32;
  Enemy *pEVar23;
  int iVar24;
  UnityEngine_Collider *pUVar25;
  float extraout_r0;
  Player *extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar26;
  RemotePlayer *__this_33;
  Enemy *method_01;
  UnityEngine_Transform *extraout_r0_02;
  ReflectionEnemyRequest *pRVar27;
  UnityEngine_SpriteRenderer *pUVar28;
  DamageProperty *pDVar29;
  GameMode *pGVar30;
  NetworkManager *pNVar31;
  ReflectionSniper *__this_34;
  UnityEngine_Object *pUVar32;
  PlayerHitPlayerRequest *__this_35;
  PlayerFireRocketRequest *__this_36;
  GameWorld *pGVar33;
  System_Collections_Hashtable *pSVar34;
  EnemyState *pEVar35;
  Player *extraout_r0_03;
  int iVar36;
  int iVar37;
  Player *__this_37;
  float layerMask;
  void *method_02;
  void *pvVar38;
  UnityEngine_Component *pUVar39;
  Weapon *__this_38;
  Enemy *__this_39;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  void *method_03;
  void *method_04;
  void *extraout_r2_26;
  void *extraout_r2_27;
  void *extraout_r2_28;
  void *extraout_r2_29;
  uint uVar40;
  undefined4 extraout_r2_30;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  uint extraout_r2_37;
  void *extraout_r2_38;
  void *pvVar41;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  undefined4 extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  undefined4 extraout_r3_38;
  undefined4 extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  undefined4 uVar42;
  void *extraout_r3_42;
  int extraout_r3_43;
  int extraout_r3_44;
  void *pvVar43;
  Enemy *unaff_r5;
  undefined4 uVar44;
  ReflectionEnemyRequest *pRVar45;
  uint uVar46;
  uint uVar47;
  Enemy *unaff_r8;
  Enemy *pEVar48;
  ReflectionEnemyRequest *__this_40;
  float fVar49;
  Enemy *unaff_r11;
  float fVar50;
  Timer *pTVar51;
  undefined4 extraout_s0;
  float fVar52;
  UnityEngine_Vector3 UVar53;
  UnityEngine_Quaternion UVar54;
  float extraout_s3;
  UnityEngine_Quaternion UVar55;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar59 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_02;
  undefined4 extraout_s3_10;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined4 extraout_s3_11;
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_04;
  undefined4 extraout_s3_14;
  float d_05;
  undefined4 extraout_s3_15;
  float d_06;
  undefined4 extraout_s3_16;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined4 extraout_s3_17;
  float d_07;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float d_08;
  undefined4 extraout_s3_21;
  float d_09;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 extraout_var [12];
  undefined1 auVar66 [16];
  undefined4 extraout_s3_25;
  float d_10;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  float d_11;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  float x;
  undefined1 auVar67 [16];
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  undefined4 extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s4_32;
  float y_00;
  undefined4 extraout_s4_33;
  undefined4 extraout_s4_34;
  undefined4 extraout_s4_35;
  undefined4 extraout_s4_36;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  undefined4 extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s5_31;
  float extraout_s5_32;
  float z_00;
  float extraout_s5_33;
  float extraout_s5_34;
  float extraout_s5_35;
  float extraout_s5_36;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar68;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_21;
  UnityEngine_Vector3 b_22;
  UnityEngine_Vector3 direction_03;
  UnityEngine_Vector3 b_23;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  undefined1 auStackY_b10 [128];
  float fVar69;
  undefined4 uVar70;
  float in_stack_fffff588;
  void *method_05;
  uint uStack_a64;
  undefined1 auStack_a2c [16];
  undefined8 uStack_a1c;
  void *pvStack_a14;
  undefined4 uStack_a10;
  void *pvStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  UnityEngine_Transform UStack_9fc;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  UnityEngine_Transform UStack_9d8;
  undefined4 uStack_9c8;
  float fStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  float fStack_9a8;
  undefined4 uStack_9a4;
  void *pvStack_9a0;
  float fStack_99c;
  void *pvStack_998;
  undefined4 uStack_994;
  float fStack_990;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined4 *puStack_984;
  Player *pPStack_980;
  Player *pPStack_97c;
  Player *pPStack_978;
  undefined1 auStack_974 [4];
  uint uStack_970;
  undefined *puStack_95c;
  undefined *puStack_958;
  undefined1 ******ppppppuStack_954;
  undefined *puStack_950;
  undefined1 *puStack_94c;
  undefined8 uStack_940;
  undefined8 uStack_930;
  undefined1 *****pppppuStack_8e8;
  undefined4 uStack_8e4;
  undefined4 in_stack_fffff738;
  void *in_stack_fffff73c;
  void *apvStack_898 [3];
  UnityEngine_Transform *pUStack_88c;
  UnityEngine_Animation *pUStack_888;
  UnityEngine_Rigidbody *pUStack_884;
  UnityEngine_Transform *pUStack_880;
  UnityEngine_Transform *pUStack_87c;
  float fStack_878;
  undefined1 auStack_874 [12];
  undefined1 auStack_868 [12];
  undefined1 auStack_85c [12];
  undefined1 auStack_850 [12];
  undefined1 auStack_844 [12];
  undefined1 auStack_838 [12];
  undefined1 auStack_82c [12];
  undefined1 auStack_820 [12];
  undefined1 auStack_814 [24];
  UnityEngine_Transform *pUStack_7fc;
  UnityEngine_Transform *pUStack_7f8;
  float fStack_7f4;
  AStarPathFinding *pAStack_7f0;
  Timer *pTStack_7ec;
  Player *pPStack_7e8;
  int iStack_7e4;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  GameWorld *pGStack_7d4;
  undefined8 uStack_7d0;
  undefined1 ****ppppuStack_7a0;
  float fStack_79c;
  UnityEngine_Transform UStack_768;
  undefined8 uStack_750;
  Timer *pTStack_748;
  undefined1 auStack_744 [24];
  undefined1 auStack_72c [16];
  UnityEngine_Transform UStack_71c;
  void *pvStack_708;
  undefined1 auStack_704 [12];
  undefined1 auStack_6f8 [12];
  UnityEngine_Transform UStack_6ec;
  int iStack_6dc;
  float fStack_6d8;
  undefined1 auStack_6d4 [12];
  undefined1 auStack_6c8 [12];
  UnityEngine_Transform UStack_6bc;
  undefined1 auStack_6a0 [12];
  undefined1 auStack_694 [24];
  UnityEngine_Transform UStack_67c;
  undefined8 uStack_66c;
  undefined1 auStack_664 [12];
  UnityEngine_Transform UStack_658;
  float fStack_648;
  UnityEngine_GameObject *pUStack_644;
  undefined8 uStack_640;
  undefined4 uStack_638;
  undefined1 auStack_634 [24];
  undefined8 uStack_61c;
  Timer *pTStack_614;
  undefined8 uStack_610;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined8 uStack_5ec;
  ReflectionEnemyRequest *pRStack_5e4;
  Enemy *pEStack_5e0;
  Enemy *pEStack_5dc;
  Enemy *pEStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined1 ***pppuStack_5cc;
  undefined4 uStack_5c8;
  undefined8 uStack_5a0;
  float fStack_598;
  undefined1 auStack_594 [12];
  undefined4 uStack_588;
  void *pvStack_584;
  undefined4 uStack_580;
  void *apvStack_578 [2];
  UnityEngine_GameObject *pUStack_570;
  undefined8 uStack_56c;
  UnityEngine_Rigidbody *pUStack_564;
  undefined1 auStack_560 [12];
  undefined1 auStack_554 [12];
  undefined1 auStack_548 [12];
  undefined8 uStack_53c;
  UnityEngine_Rigidbody *pUStack_534;
  undefined1 auStack_530 [4];
  GameWorld *pGStack_52c;
  Player *pPStack_528;
  undefined1 auStack_524 [12];
  undefined1 auStack_518 [12];
  undefined1 auStack_50c [8];
  UnityEngine_Rigidbody *pUStack_504;
  Enemy *pEStack_500;
  undefined1 auStack_4fc [12];
  UnityEngine_Transform *apUStack_4f0 [2];
  AStarPathFinding *pAStack_4e8;
  Timer *apTStack_4e4 [3];
  undefined1 auStack_4d8 [12];
  undefined1 auStack_4cc [12];
  UnityEngine_Transform *pUStack_4c0;
  UnityEngine_Animation *pUStack_4bc;
  Enemy *pEStack_4b8;
  undefined8 uStack_4b4;
  Player *pPStack_4ac;
  undefined1 auStack_4a8 [12];
  undefined1 auStack_49c [12];
  undefined8 uStack_490;
  Player *pPStack_488;
  UnityEngine_Transform *pUStack_484;
  GameWorld *pGStack_480;
  Player *pPStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  Timer *pTStack_470;
  Enemy *pEStack_46c;
  Enemy *pEStack_468;
  Enemy *pEStack_464;
  Enemy *pEStack_460;
  Enemy *pEStack_45c;
  Enemy *pEStack_458;
  undefined1 **ppuStack_454;
  GameWorld *pGStack_450;
  Enemy *pEVar71;
  AStarPathFinding *pAVar72;
  MonsterConfig *pMVar73;
  Enemy *pEVar74;
  Timer *pTVar75;
  Player *pPVar76;
  AStarPathFinding *pAVar77;
  Enemy *pEVar78;
  Timer *pTVar79;
  Player *in_stack_fffffbcc;
  void *in_stack_fffffbd0;
  MonsterConfig *pMStack_41c;
  ThirdPersonStandardCameraScript *pTStack_418;
  Timer *pTStack_40c;
  UnityEngine_Vector3 UStack_408;
  UnityEngine_Vector2 UStack_3fc;
  Timer *pTStack_3f4;
  undefined1 auStack_3f0 [8];
  Player *pPStack_3e8;
  MonsterConfig *pMStack_3e4;
  Timer *pTStack_3e0;
  Enemy *pEStack_3dc;
  Enemy *pEStack_3d8;
  void *apvStack_3d4 [2];
  Player *pPStack_3cc;
  UnityEngine_Transform UStack_3c8;
  Player *pPStack_3b4;
  undefined1 auStack_3b0 [20];
  Player *pPStack_39c;
  undefined1 auStack_398 [12];
  UnityEngine_Transform UStack_38c;
  Timer *pTStack_37c;
  Enemy *pEStack_378;
  Enemy *pEStack_374;
  undefined1 auStack_370 [12];
  undefined1 auStack_364 [20];
  Player *pPStack_350;
  Timer *pTStack_34c;
  ThirdPersonStandardCameraScript *pTStack_348;
  MonsterConfig *pMStack_344;
  Timer *pTStack_340;
  ThirdPersonStandardCameraScript *pTStack_33c;
  MonsterConfig *pMStack_338;
  UnityEngine_Transform UStack_334;
  UnityEngine_GameObject *pUStack_31c;
  Timer *pTStack_318;
  UnityEngine_GameObject *pUStack_314;
  UnityEngine_Transform UStack_310;
  float fStack_300;
  GameWorld *pGStack_2fc;
  UnityEngine_Vector3 UStack_2f8;
  Timer *apTStack_2ec [3];
  Timer *pTStack_2e0;
  Timer *pTStack_2dc;
  Player *pPStack_2d8;
  undefined1 auStack_2d4 [12];
  UnityEngine_GameObject *pUStack_2c8;
  void *pvStack_2c4;
  UnityEngine_GameObject *pUStack_2c0;
  undefined1 auStack_2bc [24];
  void *pvStack_2a4;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [12];
  UnityEngine_Transform UStack_28c;
  undefined4 uStack_27c;
  void *pvStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined1 auStack_268 [24];
  void *pvStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined1 auStack_244 [4];
  void *pvStack_240;
  Enemy *apEStack_23c [2];
  undefined1 auStack_234 [8];
  Enemy *pEStack_22c;
  Enemy *pEStack_228;
  undefined1 auStack_224 [20];
  Enemy *pEStack_210;
  UnityEngine_GameObject *pUStack_20c;
  Timer *pTStack_208;
  UnityEngine_GameObject *pUStack_204;
  UnityEngine_GameObject *pUStack_200;
  void *pvStack_1fc;
  UnityEngine_GameObject *pUStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  GameWorld *pGStack_1e8;
  Player *pPStack_1e4;
  UnityEngine_GameObject *pUStack_1e0;
  Player *pPStack_1dc;
  longlong lStack_1d8;
  UnityEngine_GameObject *pUStack_1d0;
  Player *pPStack_1cc;
  Player *pPStack_1c8;
  UnityEngine_Vector3 UStack_1c4;
  Player *pPStack_1b8;
  UnityEngine_GameObject *pUStack_1b4;
  Player *pPStack_1b0;
  Enemy *pEStack_1ac;
  Enemy *pEStack_1a8;
  UnityEngine_Texture *pUStack_1a4;
  UnityEngine_Texture *pUStack_1a0;
  undefined1 *puStack_17c;
  float fStack_178;
  Enemy *pEStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_GameObject *pUStack_16c;
  Enemy *pEStack_168;
  Enemy *pEStack_164;
  UnityEngine_AudioSource *pUStack_160;
  float fStack_15c;
  Enemy *pEStack_158;
  ThirdPersonStandardCameraScript *pTStack_154;
  UnityEngine_Transform *pUStack_150;
  UnityEngine_Transform *pUStack_14c;
  UnityEngine_GameObject *pUStack_148;
  Enemy *pEStack_144;
  Enemy *pEStack_140;
  undefined1 auStack_13c [20];
  UnityEngine_Camera *pUStack_128;
  UnityEngine_Transform *pUStack_124;
  UnityEngine_GameObject *pUStack_120;
  Enemy *pEStack_11c;
  Enemy *pEStack_118;
  undefined1 auStack_114 [8];
  float fStack_10c;
  undefined1 auStack_108 [20];
  Enemy *pEStack_f4;
  UnityEngine_Transform *pUStack_f0;
  ThirdPersonStandardCameraScript *pTStack_ec;
  Enemy *pEStack_e8;
  UnityEngine_Transform *pUStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  Enemy *pEStack_dc;
  UnityEngine_Transform UStack_d8;
  float fStack_c4;
  UnityEngine_Transform UStack_c0;
  Enemy *pEStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [8];
  Enemy *pEStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined1 auStack_84 [4];
  Enemy *pEStack_80;
  UnityEngine_Transform *pUStack_7c;
  undefined1 auStack_78 [24];
  Enemy *pEStack_60;
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  undefined4 uStack_24;
  
  if (cRam0141cb10 == '\0') {
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar14;
    cRam0141cb10 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  uStack_24 = 0;
  auStack_38._8_4_ = 0;
  Sniper::CreateTrajectory((Sniper *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    pUVar15 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      UVar53 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar15);
      uStack_24 = auStack_44._8_4_;
      auStack_38._12_8_ = auStack_44._0_8_;
      UnityEngine.Vector3::get_normalized(UVar53,&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
      unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        pUVar15 = Player::GetTransform(__this->player,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (Enemy *)0x0;
          UVar53 = UnityEngine.Transform::get_position(&UStack_5c,pUVar15);
          if (unaff_r5 != (Enemy *)0x0) {
            pEStack_174 = (Enemy *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
            pUStack_170 = (UnityEngine_Transform *)0x0;
            AudioManager::PlaySoundAt
                      ((AudioManager *)unaff_r5,*(System_String **)PTR_DAT_0127d518,UVar53,
                       UStack_5c.klass);
            if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
              unaff_r5 = (Enemy *)UnityEngine.Component::get_transform
                                            ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                pUVar15 = Player::GetTransform(__this->player,(void *)0x0);
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (Enemy *)0x0;
                  UVar54 = UnityEngine.Transform::get_rotation
                                     ((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar15);
                  if (unaff_r5 != (Enemy *)0x0) {
                    pEStack_174 = pEStack_60;
                    pUStack_170 = (UnityEngine_Transform *)0x0;
                    UnityEngine.Transform::set_rotation
                              ((UnityEngine_Transform *)unaff_r5,UVar54,(void *)auStack_78._12_4_);
                    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                      unaff_r8 = (Enemy *)UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)__this->gunfire,
                                                     (void *)0x0);
                      if (__this->player != (Player *)0x0) {
                        Player::get_AngleV(__this->player,(void *)0x0);
                        if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0
                           ) {
                          pUVar15 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this->gunfire,(void *)0x0)
                          ;
                          unaff_r11 = (Enemy *)0x0;
                          if (pUVar15 != (UnityEngine_Transform *)0x0) {
                            UVar53 = UnityEngine.Transform::get_right
                                               ((UnityEngine_Transform *)auStack_78,pUVar15);
                            pEStack_174 = (Enemy *)auStack_78._8_4_;
                            pUStack_170 = (UnityEngine_Transform *)0x0;
                            UVar53 = UnityEngine.Vector3::op_UnaryNegation
                                               (auStack_84,UVar53,(void *)0x0);
                            pEStack_174 = pEStack_80;
                            pUStack_170 = pUStack_7c;
                            pUStack_16c = (UnityEngine_GameObject *)0x0;
                            axis.z = extraout_s3;
                            axis.x = UVar53.y;
                            axis.y = UVar53.z;
                            UnityEngine.Quaternion::AngleAxis(auStack_94,UVar53.x,axis,(void *)0x0);
                            if ((UnityEngine_Component *)__this->gunfire !=
                                (UnityEngine_Component *)0x0) {
                              unaff_r11 = (Enemy *)0x0;
                              pUVar15 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)__this->gunfire,
                                                   (void *)0x0);
                              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                UVar55 = UnityEngine.Transform::get_rotation(&UStack_a4,pUVar15);
                                pEStack_174 = pEStack_8c;
                                pUStack_170 = pUStack_88;
                                pUStack_16c = UStack_a4.klass;
                                pEStack_168 = UStack_a4.monitor;
                                pEStack_164 = (Enemy *)UStack_a4.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                pUStack_160 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
                                fStack_15c = 0.0;
                                UVar54.y = (float)extraout_s5;
                                UVar54.x = (float)extraout_s4;
                                UVar54.z = (float)extraout_s6;
                                UVar54.w = extraout_s7;
                                UVar54 = UnityEngine.Quaternion::op_Multiply
                                                   (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar55,UVar54,(void *)0x0);
                                unaff_r5 = (Enemy *)UStack_a4.m_UnityRuntimeReferenceData.instanceID
                                ;
                                if (unaff_r8 != (Enemy *)0x0) {
                                  pEStack_174 = pEStack_a8;
                                  pUStack_170 = (UnityEngine_Transform *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            ((UnityEngine_Transform *)unaff_r8,UVar54,
                                             UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
                                  if ((UnityEngine_Component *)__this->gunfire !=
                                      (UnityEngine_Component *)0x0) {
                                    pUVar15 = UnityEngine.Component::get_transform
                                                        ((UnityEngine_Component *)__this->gunfire,
                                                         (void *)0x0);
                                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                      UVar53 = UnityEngine.Transform::get_forward
                                                         (&UStack_c0,pUVar15);
                                      auStack_38._8_4_ =
                                           UStack_c0.m_UnityRuntimeReferenceData.instanceID;
                                      auStack_38._0_4_ = UStack_c0.klass;
                                      auStack_38._4_4_ = UStack_c0.monitor;
                                      UnityEngine.Vector3::get_normalized
                                                (UVar53,&UStack_d8.m_UnityRuntimeReferenceData.
                                                         cachedPtr);
                                      unaff_r11 = (Enemy *)0x0;
                                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                        UVar53 = UnityEngine.Transform::get_position
                                                           (&UStack_d8,__this->gunfire);
                                        pEStack_174 = (Enemy *)fStack_c4;
                                        pUStack_170 = (UnityEngine_Transform *)0x42a00000;
                                        pUStack_16c = (UnityEngine_GameObject *)0x0;
                                        UVar53 = UnityEngine.Vector3::op_Multiply
                                                           (&pUStack_e4,UVar53,d,(void *)0x0);
                                        pEStack_174 = (Enemy *)UStack_d8.m_UnityRuntimeReferenceData
                                                               .instanceID;
                                        pUStack_170 = pUStack_e4;
                                        pUStack_16c = pUStack_e0;
                                        pEStack_168 = pEStack_dc;
                                        pEStack_164 = (Enemy *)0x0;
                                        b.y = (float)extraout_s4_00;
                                        b.x = (float)extraout_s3_00;
                                        b.z = extraout_s5_00;
                                        UnityEngine.Vector3::op_Addition
                                                  (&pUStack_f0,UVar53,b,(void *)0x0);
                                        pEVar16 = (Enemy *)UnityEngine.Resources::Load
                                                                     ((void *)0x0,
                                                                      *(System_String **)
                                                                       PTR_DAT_0127d400,(void *)0x0)
                                        ;
                                        if (pEVar16 != (Enemy *)0x0) {
                                          if (pEVar16->klass != *(void **)PTR_DAT_0127c750) {
                                            pEVar16 = (Enemy *)0x0;
                                          }
                                          unaff_r11 = pEVar16;
                                        }
                                        unaff_r5 = pEStack_e8;
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (Enemy *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_108 + 0xc),
                                                     __this->gunfire);
                                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar53 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_108
                                                                ,__this->gunfire);
                                            pEStack_174 = pEStack_e8;
                                            pEStack_158 = pEStack_e8;
                                            pUStack_170 = (UnityEngine_Transform *)auStack_108._0_4_
                                            ;
                                            pUStack_16c = (UnityEngine_GameObject *)
                                                          auStack_108._4_4_;
                                            pEStack_168 = (Enemy *)auStack_108._8_4_;
                                            pEStack_164 = (Enemy *)0x0;
                                            pUStack_150 = pUStack_f0;
                                            pTStack_154 = pTStack_ec;
                                            b_00.y = (float)extraout_s4_01;
                                            b_00.x = (float)extraout_s3_01;
                                            b_00.z = extraout_s5_01;
                                            UVar53 = UnityEngine.Vector3::op_Subtraction
                                                               (auStack_114,UVar53,b_00,(void *)0x0)
                                            ;
                                            pEStack_174 = (Enemy *)fStack_10c;
                                            pUStack_170 = (UnityEngine_Transform *)0x0;
                                            UVar54 = UnityEngine.Quaternion::LookRotation
                                                               (&pUStack_124,UVar53,(void *)0x0);
                                            pEStack_174 = pEStack_f4;
                                            pUStack_170 = pUStack_124;
                                            pUStack_16c = pUStack_120;
                                            pEStack_168 = pEStack_11c;
                                            pEStack_164 = pEStack_118;
                                            pUStack_160 = (UnityEngine_AudioSource *)0x0;
                                            UVar55.x = UVar54.w;
                                            UVar55.y = (float)extraout_s4_02;
                                            UVar55.w = (float)extraout_s6_00;
                                            UVar55.z = (float)extraout_s5_02;
                                            pUVar17 = UnityEngine.Object::Instantiate
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)unaff_r11,
                                                                 UVar54._0_12_,UVar55,
                                                                 (void *)auStack_108._12_4_);
                                            puVar5 = PTR_DAT_0127c750;
                                            unaff_r5 = pEStack_11c;
                                            if (((pUVar17 != (UnityEngine_Object *)0x0) &&
                                                (unaff_r11 = (Enemy *)puVar5,
                                                pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                                               (pUVar17 != (UnityEngine_Object *)0x0)) {
                                              unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                  GetComponent<SpriteRenderer>
                                                                            ((UnityEngine_GameObject
                                                                              *)pUVar17,
                                                                             *(void **)
                                                  PTR_DAT_0127d260);
                                              if ((__this->gunfire != (UnityEngine_Transform *)0x0)
                                                 && (UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)
                                                                (auStack_13c + 0xc),__this->gunfire)
                                                    , unaff_r5 != (Enemy *)0x0)) {
                                                unaff_r5->aimedTransform =
                                                     (UnityEngine_Transform *)pUStack_128;
                                                puVar6 = PTR_DAT_0127d51c;
                                                *(undefined8 *)&unaff_r5->animation =
                                                     auStack_13c._12_8_;
                                                unaff_r5->target = pUStack_150;
                                                (unaff_r5->spawnCenter).x = (float)pTStack_154;
                                                (unaff_r5->spawnCenter).y = (float)pEStack_158;
                                                unaff_r8 = (Enemy *)UnityEngine.Resources::Load
                                                                              ((void *)0x0,
                                                                               *(System_String **)
                                                                                puVar6,(void *)0x0);
                                                if (__this->gunfire != (UnityEngine_Transform *)0x0)
                                                {
                                                  UnityEngine.Transform::get_position
                                                            ((UnityEngine_Transform *)auStack_13c,
                                                             __this->gunfire);
                                                  UVar54 = UnityEngine.Quaternion::get_identity
                                                                     (&pUStack_14c,(void *)0x0);
                                                  pEStack_174 = (Enemy *)auStack_13c._8_4_;
                                                  pUStack_170 = pUStack_14c;
                                                  pUStack_16c = pUStack_148;
                                                  pEStack_168 = pEStack_144;
                                                  pEStack_164 = pEStack_140;
                                                  pUStack_160 = (UnityEngine_AudioSource *)0x0;
                                                  rotation.x = UVar54.w;
                                                  rotation.y = (float)extraout_s4_03;
                                                  rotation.w = (float)extraout_s6_01;
                                                  rotation.z = (float)extraout_s5_03;
                                                  pUVar17 = UnityEngine.Object::Instantiate
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)
                                                                       unaff_r8,UVar54._0_12_,
                                                                       rotation,(void *)auStack_13c.
                                                                                        _0_4_);
                                                  pUVar18 = (UnityEngine_GameObject *)
                                                            func_0x000a3bfc(pUVar17,*(undefined4 *)
                                                                                     puVar5);
                                                  unaff_r5 = (Enemy *)auStack_13c._8_4_;
                                                  if ((pUVar18 != (UnityEngine_GameObject *)0x0) &&
                                                     (pUVar15 = UnityEngine.GameObject::
                                                                get_transform(pUVar18,(void *)0x0),
                                                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                                                    UnityEngine.Transform::set_parent
                                                              (pUVar15,__this->gunfire,(void *)0x0);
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
            }
          }
        }
      }
    }
  }
  pEVar19 = (Enemy *)func_0x00e899f0();
  fStack_178 = 1.181024e-39;
  pEVar16 = (Enemy *)0x141cb14;
  puStack_17c = auStack_38 + 0x30;
  if (cRam0141cb14 == '\0') {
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
    uVar14 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar14;
    uVar14 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar14;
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
    cRam0141cb14 = '\x01';
  }
  pPStack_1e4 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_1e0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPStack_1dc = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_1c4.y = (float)pPStack_1dc;
  UStack_1c4.x = (float)pUStack_1e0;
  UStack_1c4.z = 0.0;
  pEStack_1a8 = (Enemy *)0x0;
  lStack_1d8 = ZEXT48(pPStack_1e4) << 0x20;
  fStack_1f0 = 0.0;
  fStack_1f4 = 0.0;
  pvStack_1fc = (void *)0x0;
  pUStack_200 = (UnityEngine_GameObject *)0x0;
  pTStack_208 = (Timer *)0x0;
  pUStack_20c = (UnityEngine_GameObject *)0x0;
  pEStack_1ac = (Enemy *)0x0;
  pGStack_1e8 = (GameWorld *)0x0;
  fStack_1ec = 0.0;
  pUStack_1f8 = (UnityEngine_GameObject *)0x0;
  pUStack_204 = (UnityEngine_GameObject *)0x0;
  pUVar18 = (UnityEngine_GameObject *)(pEVar19->spawnCenter).z;
  pEVar23 = pEVar19;
  pUStack_1d0 = pUStack_1e0;
  pPStack_1cc = pPStack_1dc;
  pPStack_1c8 = pPStack_1e4;
  pPStack_1b8 = pPStack_1e4;
  pUStack_1b4 = pUStack_1e0;
  pPStack_1b0 = pPStack_1dc;
  if (pUVar18 != (UnityEngine_GameObject *)0x0) {
    pUVar20 = UnityEngine.GameObject::get_animation(pUVar18,(void *)0x0);
    if (pUVar20 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::Stop(pUVar20,*(System_String **)PTR_DAT_0127d538,(void *)0x0);
      pUVar18 = (UnityEngine_GameObject *)(pEVar19->spawnCenter).z;
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        pEVar16 = (Enemy *)0x0;
        pUVar20 = UnityEngine.GameObject::get_animation(pUVar18,(void *)0x0);
        if (pUVar20 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::Play(pUVar20,*(System_String **)PTR_DAT_0127cdb0,(void *)0x0);
          __this_30 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
          System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                    (__this_30,*(void **)PTR_DAT_0127d274);
          (pEVar19->ray).m_Origin.z = 0.0;
          puVar5 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r5 = __this_30;
          if (pGVar21 != (GameApp *)0x0) {
            __this_31 = GameApp::GetUserState(pGVar21,(void *)0x0);
            if (__this_31 != (UserState *)0x0) {
              UserState::UseEnegy(__this_31,(int)pEVar19->attackFrequency,(void *)0x0);
              pEVar16 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              pPVar22 = (Player *)(pEVar19->lastTarget).x;
              if (pPVar22 != (Player *)0x0) {
                pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  UVar53 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_224 + 0xc),pUVar15);
                  unaff_r5 = (Enemy *)0x0;
                  if (pEVar16 != (Enemy *)0x0) {
                    AudioManager::PlaySoundAt
                              ((AudioManager *)pEVar16,*(System_String **)PTR_DAT_0127d518,UVar53,
                               (void *)auStack_224._12_4_);
                    __this = (ReflectionSniper *)
                             UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,(void *)0x0)
                    ;
                    pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                    unaff_r8 = pEStack_210;
                    unaff_r11 = pEVar19;
                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_224,pUVar15);
                      UVar54 = UnityEngine.Quaternion::get_identity(auStack_234,(void *)0x0);
                      pTVar79 = (Timer *)0x0;
                      rotation_00.x = UVar54.w;
                      rotation_00.y = (float)extraout_s4_04;
                      rotation_00.w = (float)extraout_s6_02;
                      rotation_00.z = (float)extraout_s5_04;
                      pUVar17 = UnityEngine.Object::Instantiate
                                          ((void *)0x0,(UnityEngine_Object *)__this,UVar54._0_12_,
                                           rotation_00,(void *)auStack_224._0_4_);
                      puVar6 = PTR_DAT_0127c750;
                      pUVar18 = (UnityEngine_GameObject *)
                                func_0x000a3bfc(pUVar17,*(undefined4 *)PTR_DAT_0127c750);
                      pEVar16 = (Enemy *)auStack_224._8_4_;
                      unaff_r5 = pEStack_228;
                      pEVar23 = pEStack_22c;
                      unaff_r8 = (Enemy *)0x0;
                      if ((pUVar18 != (UnityEngine_GameObject *)0x0) &&
                         (pUVar15 = UnityEngine.GameObject::get_transform(pUVar18,(void *)0x0),
                         pUVar15 != (UnityEngine_Transform *)0x0)) {
                        UnityEngine.Transform::set_parent
                                  (pUVar15,(UnityEngine_Transform *)(pEVar19->spawnCenter).y,
                                   (void *)0x0);
                        unaff_r8 = (Enemy *)UnityEngine.Camera::get_mainCamera
                                                      ((void *)0x0,(void *)0x0);
                        if (unaff_r8 != (Enemy *)0x0) {
                          __this = (ReflectionSniper *)
                                   UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)unaff_r8,(void *)0x0);
                          __this_32 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          if (__this_32 != (UnityEngine_Camera *)0x0) {
                            pEVar23 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                                         ((UnityEngine_Component *)__this_32,
                                                          *(void **)PTR_DAT_0127ca88);
                            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                              UStack_1c4.z = 0.0;
                            }
                            else {
                              _memset(&UStack_1c4.z,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8
                                     );
                            }
                            if (pEVar23 != (Enemy *)0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        ((ThirdPersonStandardCameraScript *)apEStack_23c,pEVar23);
                              unaff_r5 = (Enemy *)UnityEngine.Screen::get_height
                                                            ((void *)0x0,(void *)0x0);
                              auVar56._0_8_ =
                                   ThirdPersonStandardCameraScript::get_ReticlePosition
                                             ((ThirdPersonStandardCameraScript *)auStack_244,pEVar23
                                             );
                              auVar56._8_8_ = extraout_d1;
                              auVar57._4_12_ = auVar56._4_12_;
                              auVar57._0_4_ = pvStack_240;
                              uVar68 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uStack_24c = 0;
                              pvStack_250 = (void *)0x0;
                              auVar58._0_8_ = FloatVectorSub(uVar68,auVar57._0_8_,2,0x20);
                              auVar58._8_8_ = extraout_d1;
                              uStack_248 = 0;
                              UnityEngine.Vector3::_ctor
                                        (auVar58._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                         &pvStack_250);
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_268 + 0xc),auVar58._0_12_,
                                         unaff_r8);
                              pEVar16 = apEStack_23c[0];
                              unaff_r11 = (Enemy *)0x0;
                              if ((Enemy *)__this != (Enemy *)0x0) {
                                UVar53 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_268,__this);
                                b_01.y = (float)extraout_s4_05;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_05;
                                UVar53 = UnityEngine.Vector3::op_Subtraction
                                                   (&fStack_274,UVar53,b_01,(void *)0x0);
                                fStack_1ec = fStack_26c;
                                fStack_1f4 = fStack_274;
                                fStack_1f0 = fStack_270;
                                UnityEngine.Vector3::get_normalized
                                          (UVar53,&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                UVar53 = UnityEngine.Transform::get_position(&UStack_28c,__this);
                                UVar53 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_298,UVar53,d_00,(void *)0x0);
                                b_02.y = (float)extraout_s4_06;
                                b_02.x = (float)extraout_s3_03;
                                b_02.z = extraout_s5_06;
                                UVar53 = UnityEngine.Vector3::op_Addition
                                                   (&pvStack_2a4,UVar53,b_02,(void *)0x0);
                                __this_00.m_Direction.z = (float)uStack_27c;
                                __this_00.m_Direction.y =
                                     (float)UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_00.m_Origin.y = (float)pvStack_2a4;
                                __this_00.m_Origin.x = (float)&UStack_1c4.z;
                                __this_00.m_Origin.z = (float)(undefined4)uStack_2a0;
                                __this_00.m_Direction.x = (float)uStack_2a0._4_4_;
                                direction.y = (float)b_02.y;
                                direction.x = (float)extraout_s3_04;
                                direction.z = b_02.z;
                                UnityEngine.Ray::_ctor(__this_00,UVar53,direction,pvStack_278);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  pGStack_1e8 = (GameWorld *)0x0;
                                }
                                else {
                                  _memset(&pGStack_1e8,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_2bc + 0xc),__this);
                                UVar53 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_2bc,__this);
                                b_03.y = (float)extraout_s4_07;
                                b_03.x = (float)extraout_s3_05;
                                b_03.z = extraout_s5_07;
                                UVar53 = UnityEngine.Vector3::op_Subtraction
                                                   (&pUStack_2c8,UVar53,b_03,(void *)0x0);
                                pUStack_1f8 = pUStack_2c0;
                                pUStack_200 = pUStack_2c8;
                                pvStack_1fc = pvStack_2c4;
                                UVar53 = UnityEngine.Vector3::get_normalized(UVar53,auStack_2d4);
                                UVar53 = UnityEngine.Vector3::op_Multiply
                                                   (&pTStack_2e0,UVar53,d_01,(void *)0x0);
                                pAVar77 = (AStarPathFinding *)0x0;
                                b_04.y = (float)extraout_s4_08;
                                b_04.x = (float)extraout_s3_06;
                                b_04.z = extraout_s5_08;
                                auVar59._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (apTStack_2ec,UVar53,b_04,(void *)0x0);
                                auVar59._12_4_ = extraout_s3_07;
                                auVar1._4_4_ = pTStack_2dc;
                                auVar1._0_4_ = pTStack_2e0;
                                auVar1._8_4_ = pPStack_2d8;
                                auVar1._12_4_ = pAVar77;
                                auVar1._16_4_ = pTVar79;
                                auVar1._20_4_ = in_stack_fffffbcc;
                                auVar1._24_4_ = 0;
                                auVar1 = auVar1 << 0x20;
                                __this_01.m_Point.y = (float)apTStack_2ec[0];
                                __this_01.m_Point.x = (float)&pGStack_1e8;
                                __this_01.m_Point.z = (float)apTStack_2ec[1];
                                __this_01.m_Normal.x = (float)apTStack_2ec[2];
                                __this_01.m_Normal.y = (float)auVar1._0_4_;
                                __this_01.m_Normal.z = (float)auVar1._4_4_;
                                __this_01.m_FaceID = auVar1._8_4_;
                                __this_01.m_Distance = (float)auVar1._12_4_;
                                __this_01.m_UV.x = (float)auVar1._16_4_;
                                __this_01.m_UV.y = (float)auVar1._20_4_;
                                __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                                UnityEngine.RaycastHit::set_point
                                          (__this_01,auVar59._0_12_,in_stack_fffffbd0);
                                unaff_r11 = pEStack_1a8;
                                unaff_r8 = pEStack_1ac;
                                pPVar22 = pPStack_1b0;
                                pUVar18 = pUStack_1b4;
                                puVar8 = PTR_DAT_0127cc1c;
                                fVar50 = auVar59._0_4_;
                                iVar24 = *(int *)PTR_DAT_0127cc1c;
                                ray.m_Origin.y = (float)pPStack_1b8;
                                ray.m_Origin.x = UStack_1c4.z;
                                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar24 + 0x60) == 0)) {
                                  fVar50 = (float)func_0x00e97f1c();
                                  iVar24 = *(int *)puVar8;
                                }
                                iVar24 = *(int *)(iVar24 + 0x50);
                                pPVar76 = (Player *)0x447a0000;
                                pEVar16 = (Enemy *)0x1;
                                unaff_r5 = (Enemy *)(1 << (*(uint *)(iVar24 + 4) & 0x1f) |
                                                    1 << (*(uint *)(iVar24 + 0xc) & 0x1f));
                                pEVar23 = (Enemy *)((uint)unaff_r5 |
                                                   1 << (*(uint *)(iVar24 + 0x10) & 0x1f));
                                pAVar77 = (AStarPathFinding *)
                                          (1 << (*(uint *)(iVar24 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar24 + 8) & 0x1f) | (uint)pEVar23 |
                                          1 << (*(uint *)(iVar24 + 0x40) & 0x1f));
                                pTVar79 = (Timer *)0x0;
                                ray.m_Direction.y = (float)unaff_r8;
                                ray.m_Direction.x = (float)pPVar22;
                                ray.m_Direction.z = (float)unaff_r11;
                                ray.m_Origin.z = (float)pUVar18;
                                pEVar71 = unaff_r8;
                                pEVar74 = unaff_r11;
                                __this = UnityEngine.Physics::RaycastAll
                                                   ((void *)0x0,ray,fVar50,0x447a0000,pAVar77);
                                if ((Enemy *)__this != (Enemy *)0x0) {
                                  if ((int)((Enemy *)__this)->enemyTransform < 1) {
                                    __this_02.m_Normal.z = (float)pEVar71;
                                    __this_02.m_Normal.y = (float)pPVar22;
                                    __this_02.m_FaceID = (int)pEVar74;
                                    __this_02.m_Distance = (float)pPVar76;
                                    __this_02.m_UV.x = (float)pAVar77;
                                    __this_02.m_UV.y = (float)pTVar79;
                                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbcc
                                    ;
                                    __this_02.m_Point.y = (float)&pGStack_1e8;
                                    __this_02.m_Point.x =
                                         (float)&UStack_310.m_UnityRuntimeReferenceData.cachedPtr;
                                    __this_02.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_02.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbd0);
                                    pEVar19->gameWorld = pGStack_2fc;
                                    ((UnityEngine_Vector3 *)&(pEVar19->lastTarget).y)->x =
                                         (float)UStack_310.m_UnityRuntimeReferenceData.cachedPtr;
                                    (pEVar19->lastTarget).z = fStack_300;
                                  }
                                  else {
                                    pEVar16 = (Enemy *)&((Enemy *)__this)->animation;
                                    unaff_r5 = (Enemy *)0x2c;
                                    __this_03.m_Normal.z = (float)pEVar71;
                                    __this_03.m_Normal.y = (float)pPVar22;
                                    __this_03.m_FaceID = (int)pEVar74;
                                    __this_03.m_Distance = (float)pPVar76;
                                    __this_03.m_UV.x = (float)pAVar77;
                                    __this_03.m_UV.y = (float)pTVar79;
                                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbcc
                                    ;
                                    __this_03.m_Point.y =
                                         (float)((int)pEVar16 +
                                                ((int)((Enemy *)__this)->enemyTransform * 0xb + -0xb
                                                ) * 4);
                                    __this_03.m_Point.x = (float)&UStack_2f8;
                                    __this_03.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_03.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbd0);
                                    pEVar19->gameWorld = (GameWorld *)UStack_2f8.z;
                                    (pEVar19->lastTarget).y = UStack_2f8.x;
                                    (pEVar19->lastTarget).z = UStack_2f8.y;
                                    pUVar15 = ((Enemy *)__this)->enemyTransform;
                                    if (pUVar15 == (UnityEngine_Transform *)0x0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      pUVar15 = ((Enemy *)__this)->enemyTransform;
                                    }
                                    pGStack_1e8 = *(GameWorld **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -0xb) * 4);
                                    pPStack_1e4 = *(Player **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -10) * 4);
                                    pUStack_1e0 = *(UnityEngine_GameObject **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -9) * 4);
                                    pPStack_1dc = *(Player **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -8) * 4);
                                    UStack_1c4._0_8_ =
                                         *(undefined8 *)
                                          ((int)pEVar16 + ((int)pUVar15 * 0xb + -2) * 4);
                                    lStack_1d8 = *(longlong *)
                                                  ((int)pEVar16 + ((int)pUVar15 * 0xb + -7) * 4);
                                    pPStack_1c8 = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar16 + ((int)pUVar15 * 0xb + -4) * 4)
                                                  >> 0x20);
                                    pUStack_1d0 = (UnityEngine_GameObject *)
                                                  *(undefined8 *)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -5) * 4);
                                    pPStack_1cc = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar16 + ((int)pUVar15 * 0xb + -5) * 4)
                                                  >> 0x20);
                                  }
                                  pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                  pEVar23 = pEVar19;
                                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                    unaff_r11 = (Enemy *)((UnityEngine_Vector3 *)
                                                         &(pEVar19->lastTarget).y)->x;
                                    unaff_r8 = (Enemy *)0x0;
                                    unaff_r5 = (Enemy *)(pEVar19->lastTarget).z;
                                    pEVar16 = (Enemy *)pEVar19->gameWorld;
                                    UVar53 = UnityEngine.Transform::get_position
                                                       (&UStack_310,pUVar15);
                                    pAVar77 = (AStarPathFinding *)0x0;
                                    b_05.y = (float)extraout_s4_09;
                                    b_05.x = (float)extraout_s3_08;
                                    b_05.z = extraout_s5_09;
                                    UVar53 = UnityEngine.Vector3::op_Subtraction
                                                       (&pUStack_31c,UVar53,b_05,(void *)0x0);
                                    pUStack_204 = pUStack_314;
                                    pUStack_20c = pUStack_31c;
                                    pTStack_208 = pTStack_318;
                                    UVar53 = UnityEngine.Vector3::get_normalized
                                                       (UVar53,&UStack_334.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr);
                                    pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                      pPVar76 = (Player *)pEVar19->gameWorld;
                                      pAVar72 = (AStarPathFinding *)0x0;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (&UStack_334,UVar53,pUVar15);
                                      __this_04.m_Normal.z = (float)pAVar72;
                                      __this_04.m_Normal.y = (float)pPVar76;
                                      __this_04.m_FaceID = (int)UStack_310.monitor;
                                      __this_04.m_Distance =
                                           (float)UStack_310.m_UnityRuntimeReferenceData.instanceID;
                                      __this_04.m_UV.x = (float)pAVar77;
                                      __this_04.m_UV.y = (float)pTVar79;
                                      __this_04.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffbcc;
                                      __this_04.m_Point.y = (float)&pGStack_1e8;
                                      __this_04.m_Point.x = (float)&pTStack_340;
                                      __this_04.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                                      __this_04.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20)
                                      ;
                                      UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbd0)
                                      ;
                                      pEVar71 = (Enemy *)&((Enemy *)__this)->animation;
                                      pTStack_40c = pTStack_340;
                                      pTStack_418 = pTStack_33c;
                                      unaff_d8._0_4_ = (Player *)0x447a0000;
                                      pMStack_41c = pMStack_338;
                                      uVar14 = extraout_r2;
                                      uVar44 = extraout_r3_01;
                                      unaff_r11 = pEVar71;
                                      pTVar75 = UStack_310.monitor;
                                      pPVar22 = (Player *)
                                                UStack_310.m_UnityRuntimeReferenceData.instanceID;
                                      while( true ) {
                                        pEVar16 = (Enemy *)puVar8;
                                        pEVar23 = pEVar71;
                                        if ((int)((Enemy *)__this)->enemyTransform <= (int)unaff_r8)
                                        break;
                                        if ((Enemy *)((Enemy *)__this)->enemyTransform <= unaff_r8)
                                        {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar14 = extraout_r2_00;
                                          uVar44 = extraout_r3_02;
                                        }
                                        __this_16.m_Normal.z = (float)pAVar72;
                                        __this_16.m_Normal.y = (float)pPVar76;
                                        __this_16.m_FaceID = (int)pTVar75;
                                        __this_16.m_Distance = (float)pPVar22;
                                        __this_16.m_UV.x = (float)pAVar77;
                                        __this_16.m_UV.y = (float)pTVar79;
                                        __this_16.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffbcc;
                                        __this_16.m_Point.y = 0.0;
                                        __this_16.m_Point.x = (float)unaff_r11;
                                        __this_16.m_Normal.x = (float)uVar44;
                                        __this_16.m_Point.z = (float)uVar14;
                                        pUVar25 = UnityEngine.RaycastHit::get_collider
                                                            (__this_16,in_stack_fffffbd0);
                                        if (pUVar25 == (UnityEngine_Collider *)0x0)
                                        goto LAB_000cedd6;
                                        pUVar18 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar25,
                                                             (void *)0x0);
                                        if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                        goto LAB_000cedd6;
                                        unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                      (pUVar18,(void *)0x0);
                                        iVar24 = *(int *)puVar8;
                                        uVar14 = extraout_r2_01;
                                        uVar44 = extraout_r3_03;
                                        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar24 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar24 = *(int *)puVar8;
                                          uVar14 = extraout_r2_02;
                                          uVar44 = extraout_r3_04;
                                        }
                                        if (unaff_r5 == *(Enemy **)(*(int *)(iVar24 + 0x50) + 4)) {
LAB_000ce4ca:
                                          if ((Enemy *)((Enemy *)__this)->enemyTransform <= unaff_r8
                                             ) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar14 = extraout_r2_06;
                                            uVar44 = extraout_r3_08;
                                          }
                                          __this_27.m_Normal.z = (float)pAVar72;
                                          __this_27.m_Normal.y = (float)pPVar76;
                                          __this_27.m_FaceID = (int)pTVar75;
                                          __this_27.m_Distance = (float)pPVar22;
                                          __this_27.m_UV.x = (float)pAVar77;
                                          __this_27.m_UV.y = (float)pTVar79;
                                          __this_27.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbcc;
                                          __this_27.m_Point.y = 0.0;
                                          __this_27.m_Point.x = (float)unaff_r11;
                                          __this_27.m_Normal.x = (float)uVar44;
                                          __this_27.m_Point.z = (float)uVar14;
                                          UnityEngine.RaycastHit::get_distance
                                                    (__this_27,in_stack_fffffbd0);
                                          uVar14 = extraout_r2_07;
                                          uVar44 = extraout_r3_09;
                                          if (extraout_r0 < (float)(Player *)unaff_d8) {
                                            if ((Enemy *)((Enemy *)__this)->enemyTransform <=
                                                unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar14 = extraout_r2_08;
                                              uVar44 = extraout_r3_10;
                                            }
                                            __this_28.m_Normal.z = (float)pAVar72;
                                            __this_28.m_Normal.y = (float)pPVar76;
                                            __this_28.m_FaceID = (int)pTVar75;
                                            __this_28.m_Distance = (float)pPVar22;
                                            __this_28.m_UV.x = (float)pAVar77;
                                            __this_28.m_UV.y = (float)pTVar79;
                                            __this_28.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbcc;
                                            __this_28.m_Point.y = 0.0;
                                            __this_28.m_Point.x = (float)unaff_r11;
                                            __this_28.m_Normal.x = (float)uVar44;
                                            __this_28.m_Point.z = (float)uVar14;
                                            UnityEngine.RaycastHit::get_distance
                                                      (__this_28,in_stack_fffffbd0);
                                            unaff_d8._4_4_ = (float)extraout_r0_00;
                                            unaff_d8._0_4_ = extraout_r0_00;
                                            uVar46 = extraout_r3_11;
                                            if ((Enemy *)((Enemy *)__this)->enemyTransform <=
                                                unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar46 = extraout_r3_12;
                                            }
                                            __this_29.m_Normal.z = (float)pAVar72;
                                            __this_29.m_Normal.y = (float)pPVar76;
                                            __this_29.m_FaceID = (int)pTVar75;
                                            __this_29.m_Distance = (float)pPVar22;
                                            __this_29.m_UV.x = (float)pAVar77;
                                            __this_29.m_UV.y = (float)pTVar79;
                                            __this_29.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbcc;
                                            __this_29.m_Point.y = (float)unaff_r11;
                                            __this_29.m_Point.x = (float)&pTStack_34c;
                                            __this_29.m_Point.z =
                                                 (float)(int)((ulonglong)uVar46 << 0x20);
                                            __this_29.m_Normal.x =
                                                 (float)(int)(((ulonglong)uVar46 << 0x20) >> 0x20);
                                            UnityEngine.RaycastHit::get_point
                                                      (__this_29,in_stack_fffffbd0);
                                            pTStack_40c = pTStack_34c;
                                            pTStack_418 = pTStack_348;
                                            pMStack_41c = pMStack_344;
                                            uVar14 = extraout_r2_09;
                                            uVar44 = extraout_r3_13;
                                          }
                                        }
                                        else {
                                          if ((Enemy *)((Enemy *)__this)->enemyTransform <= unaff_r8
                                             ) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar14 = extraout_r2_03;
                                            uVar44 = extraout_r3_05;
                                          }
                                          __this_17.m_Normal.z = (float)pAVar72;
                                          __this_17.m_Normal.y = (float)pPVar76;
                                          __this_17.m_FaceID = (int)pTVar75;
                                          __this_17.m_Distance = (float)pPVar22;
                                          __this_17.m_UV.x = (float)pAVar77;
                                          __this_17.m_UV.y = (float)pTVar79;
                                          __this_17.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbcc;
                                          __this_17.m_Point.y = 0.0;
                                          __this_17.m_Point.x = (float)unaff_r11;
                                          __this_17.m_Normal.x = (float)uVar44;
                                          __this_17.m_Point.z = (float)uVar14;
                                          pUVar25 = UnityEngine.RaycastHit::get_collider
                                                              (__this_17,in_stack_fffffbd0);
                                          if (pUVar25 == (UnityEngine_Collider *)0x0)
                                          goto LAB_000cedd6;
                                          pUVar18 = UnityEngine.Component::get_gameObject
                                                              ((UnityEngine_Component *)pUVar25,
                                                               (void *)0x0);
                                          if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                          goto LAB_000cedd6;
                                          unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                        (pUVar18,(void *)0x0);
                                          iVar24 = *(int *)puVar8;
                                          uVar14 = extraout_r2_04;
                                          uVar44 = extraout_r3_06;
                                          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar24 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar24 = *(int *)puVar8;
                                            uVar14 = extraout_r2_05;
                                            uVar44 = extraout_r3_07;
                                          }
                                          if (unaff_r5 ==
                                              *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x10))
                                          goto LAB_000ce4ca;
                                        }
                                        unaff_r11 = (Enemy *)&unaff_r11->patrolTarget;
                                        unaff_r8 = (Enemy *)((int)&unaff_r8->klass + 1);
                                      }
                                      pEVar16 = (Enemy *)UnityEngine.Resources::Load
                                                                   ((void *)0x0,
                                                                    *(System_String **)
                                                                     PTR_DAT_0127d400,(void *)0x0);
                                      unaff_r8 = (Enemy *)0x0;
                                      if ((pEVar16 != (Enemy *)0x0) &&
                                         (pEVar16->klass == *(void **)puVar6)) {
                                        unaff_r8 = pEVar16;
                                      }
                                      pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                      pEVar16 = pEVar19;
                                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                        unaff_r11 = (Enemy *)0x0;
                                        UnityEngine.Transform::get_position
                                                  ((UnityEngine_Transform *)(auStack_364 + 0xc),
                                                   pUVar15);
                                        pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                        pEVar23 = pEVar19;
                                        if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                          UVar53 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_364,
                                                              pUVar15);
                                          b_06.y = (float)extraout_s4_10;
                                          b_06.x = (float)extraout_s3_09;
                                          b_06.z = extraout_s5_10;
                                          UVar53 = UnityEngine.Vector3::op_Subtraction
                                                             (auStack_370,UVar53,b_06,(void *)0x0);
                                          UVar54 = UnityEngine.Quaternion::LookRotation
                                                             (&UStack_38c.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                              ,UVar53,(void *)0x0);
                                          pTVar79 = (Timer *)0x0;
                                          rotation_01.x = UVar54.w;
                                          rotation_01.y = (float)extraout_s4_11;
                                          rotation_01.w = (float)extraout_s6_03;
                                          rotation_01.z = (float)extraout_s5_11;
                                          pEVar74 = pEStack_378;
                                          pEVar78 = pEStack_374;
                                          pUVar17 = UnityEngine.Object::Instantiate
                                                              ((void *)0x0,
                                                               (UnityEngine_Object *)unaff_r8,
                                                               UVar54._0_12_,rotation_01,
                                                               (void *)auStack_364._12_4_);
                                          pEVar16 = pEStack_374;
                                          unaff_r5 = pEStack_378;
                                          if (pUVar17 != (UnityEngine_Object *)0x0) {
                                            pEVar16 = pEStack_374;
                                            if (pUVar17->klass == *(void **)puVar6) {
                                              pEVar16 = pEStack_374;
                                              if (pUVar17 != (UnityEngine_Object *)0x0) {
                                                unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                    GetComponent<SpriteRenderer>
                                                                              ((
                                                  UnityEngine_GameObject *)pUVar17,
                                                  *(void **)PTR_DAT_0127d260);
                                                pUVar15 = (UnityEngine_Transform *)
                                                          (pEVar19->spawnCenter).y;
                                                pEVar16 = pEStack_374;
                                                unaff_r11 = pEVar19;
                                                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                                  UnityEngine.Transform::get_position
                                                            (&UStack_38c,pUVar15);
                                                  pEVar16 = pEStack_374;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    pEVar48 = (Enemy *)0x0;
                                                    unaff_r5->aimedTransform =
                                                         (UnityEngine_Transform *)
                                                         UStack_38c.m_UnityRuntimeReferenceData.
                                                         instanceID;
                                                    unaff_r5->animation = UStack_38c.klass;
                                                    unaff_r5->rigidbody = UStack_38c.monitor;
                                                    unaff_r5->target =
                                                         (UnityEngine_Transform *)pTStack_40c;
                                                    (unaff_r5->spawnCenter).x = (float)pTStack_418;
                                                    (unaff_r5->spawnCenter).y = (float)pMStack_41c;
                                                    puVar10 = PTR_DAT_0127d530;
                                                    puVar9 = PTR_DAT_0127cf98;
                                                    puVar7 = PTR_DAT_0127cac4;
                                                    pEVar16 = pEStack_374;
                                                    unaff_r5 = pEVar71;
                                                    pPVar22 = pPStack_350;
                                                    pMVar73 = UStack_38c.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                    pTVar75 = pTStack_37c;
                                                    do {
                                                      if ((int)((Enemy *)__this)->enemyTransform <=
                                                          (int)pEVar48) {
LAB_000cedae:
                                                        *(bool *)&pEVar19->enemyObject = false;
                                                        UnityEngine.Time::get_time
                                                                  ((void *)0x0,(void *)0x0);
                                                        pEVar19->enemyTransform = extraout_r0_02;
                                                        Weapon::SetLastAttackTimeShared
                                                                  ((Weapon *)pEVar19,(void *)0x0);
                                                        return;
                                                      }
                                                      UnityEngine.Vector3::get_zero
                                                                (auStack_398,(void *)0x0);
                                                      uVar14 = extraout_r2_10;
                                                      uVar44 = extraout_r3_14;
                                                      if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                          <= pEVar48) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        uVar14 = extraout_r2_11;
                                                        uVar44 = extraout_r3_15;
                                                      }
                                                      __this_05.m_Normal.z = (float)pMVar73;
                                                      __this_05.m_Normal.y = (float)pPVar22;
                                                      __this_05.m_FaceID = (int)pTVar75;
                                                      __this_05.m_Distance = (float)pEVar74;
                                                      __this_05.m_UV.x = (float)pEVar78;
                                                      __this_05.m_UV.y = (float)pTVar79;
                                                      __this_05.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbcc
                                                      ;
                                                      __this_05.m_Point.y = 0.0;
                                                      __this_05.m_Point.x = (float)unaff_r5;
                                                      __this_05.m_Normal.x = (float)uVar44;
                                                      __this_05.m_Point.z = (float)uVar14;
                                                      UnityEngine.RaycastHit::get_distance
                                                                (__this_05,pEVar71);
                                                      if ((float)(Player *)unaff_d8 < extraout_r0_01
                                                         ) goto LAB_000ce66c;
                                                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar5 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar21 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      unaff_r8 = pEVar48;
                                                      unaff_r11 = pEVar19;
                                                      if (pGVar21 == (GameApp *)0x0) break;
                                                      pGVar30 = GameApp::GetGameMode
                                                                          (pGVar21,(void *)0x0);
                                                      if (pGVar30 == (GameMode *)0x0) break;
                                                      bVar11 = GameMode::IsVSMode(pGVar30,(void *)
                                                  0x0);
                                                  uVar14 = extraout_r2_12;
                                                  uVar44 = extraout_r3_16;
                                                  if (bVar11) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsTeamMode
                                                                       (pGVar30,(void *)0x0);
                                                    uVar14 = extraout_r2_13;
                                                    uVar44 = extraout_r3_17;
                                                    if (!bVar11) goto LAB_000ce7dc;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_14;
                                                      uVar44 = extraout_r3_18;
                                                    }
                                                    __this_06.m_Normal.z = (float)pMVar73;
                                                    __this_06.m_Normal.y = (float)pPVar22;
                                                    __this_06.m_FaceID = (int)pTVar75;
                                                    __this_06.m_Distance = (float)pEVar74;
                                                    __this_06.m_UV.x = (float)pEVar78;
                                                    __this_06.m_UV.y = (float)pTVar79;
                                                    __this_06.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_06.m_Point.y = 0.0;
                                                    __this_06.m_Point.x = (float)unaff_r5;
                                                    __this_06.m_Normal.x = (float)uVar44;
                                                    __this_06.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_06,pEVar71);
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pEVar16 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer(pUVar18,(void *)0x0
                                                                                );
                                                    iVar24 = *(int *)puVar8;
                                                    uVar14 = extraout_r2_15;
                                                    uVar44 = extraout_r3_19;
                                                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar24 = *(int *)puVar8;
                                                      uVar14 = extraout_r2_16;
                                                      uVar44 = extraout_r3_20;
                                                    }
                                                    if (pEVar16 !=
                                                        *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x24))
                                                    goto LAB_000ce7dc;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_17;
                                                      uVar44 = extraout_r3_21;
                                                    }
                                                    __this_07.m_Normal.z = (float)pMVar73;
                                                    __this_07.m_Normal.y = (float)pPVar22;
                                                    __this_07.m_FaceID = (int)pTVar75;
                                                    __this_07.m_Distance = (float)pEVar74;
                                                    __this_07.m_UV.x = (float)pEVar78;
                                                    __this_07.m_UV.y = (float)pTVar79;
                                                    __this_07.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_07.m_Point.y = 0.0;
                                                    __this_07.m_Point.x = (float)unaff_r5;
                                                    __this_07.m_Normal.x = (float)uVar44;
                                                    __this_07.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_07,pEVar71);
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pSVar26 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pUVar18,(void *)0x0);
                                                    iVar24 = System.Int32::Parse((void *)0x0,pSVar26
                                                                                 ,(void *)0x0);
                                                    if ((GameWorld *)pEVar19->enemyType ==
                                                        (GameWorld *)0x0) break;
                                                    __this_33 = GameWorld::GetRemotePlayerByUserID
                                                                          ((GameWorld *)
                                                                           pEVar19->enemyType,iVar24
                                                                           ,(void *)0x0);
                                                    if (__this_33 != (RemotePlayer *)0x0) {
                                                      bVar11 = Player::IsSameTeam((Player *)
                                                                                  __this_33,
                                                                                  (Player *)
                                                                                  (pEVar19->
                                                                                  lastTarget).x,
                                                                                  (void *)0x0);
                                                      uVar14 = extraout_r2_18;
                                                      uVar44 = extraout_r3_22;
                                                      if (!bVar11) goto LAB_000ce7dc;
                                                    }
                                                  }
                                                  else {
LAB_000ce7dc:
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_19;
                                                      uVar44 = extraout_r3_23;
                                                    }
                                                    __this_08.m_Normal.z = (float)pMVar73;
                                                    __this_08.m_Normal.y = (float)pPVar22;
                                                    __this_08.m_FaceID = (int)pTVar75;
                                                    __this_08.m_Distance = (float)pEVar74;
                                                    __this_08.m_UV.x = (float)pEVar78;
                                                    __this_08.m_UV.y = (float)pTVar79;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_08.m_Point.y = 0.0;
                                                    __this_08.m_Point.x = (float)unaff_r5;
                                                    __this_08.m_Normal.x = (float)uVar44;
                                                    __this_08.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_08,pEVar71);
                                                    pEVar16 = (Enemy *)puVar8;
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    pEVar23 = pEVar19;
                                                    if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    unaff_r11 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer(pUVar18,(void *)
                                                  0x0);
                                                  iVar24 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar24 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar24 = *(int *)puVar8;
                                                  }
                                                  pUVar39 = (UnityEngine_Component *)
                                                            (pEVar19->spawnCenter).y;
                                                  if (pUVar39 == (UnityEngine_Component *)0x0)
                                                  break;
                                                  pEVar16 = *(Enemy **)
                                                             (*(int *)(iVar24 + 0x50) + 0xc);
                                                  method_01 = (Enemy *)UnityEngine.Component::
                                                                       get_transform(pUVar39,(void *
                                                  )0x0);
                                                  if (unaff_r11 == pEVar16) {
                                                    uVar14 = extraout_r2_20;
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_21;
                                                      uVar46 = extraout_r3_25;
                                                    }
                                                    __this_10.m_Normal.z = (float)pMVar73;
                                                    __this_10.m_Normal.y = (float)pPVar22;
                                                    __this_10.m_FaceID = (int)pTVar75;
                                                    __this_10.m_Distance = (float)pEVar74;
                                                    __this_10.m_UV.x = (float)pEVar78;
                                                    __this_10.m_UV.y = (float)pTVar79;
                                                    __this_10.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_10.m_Point.y = 0.0;
                                                    __this_10.m_Point.x = (float)unaff_r5;
                                                    __this_10.m_Normal.x = (float)uVar46;
                                                    __this_10.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_10,pEVar71);
                                                    unaff_r11 = pEVar19;
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar15 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    if (pUVar15 == (UnityEngine_Transform *)0x0)
                                                    break;
                                                    UVar53 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        (auStack_3b0 + 0xc),pUVar15)
                                                    ;
                                                    pEVar23 = method_01;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar73 = (MonsterConfig *)0x0;
                                                    pPVar22 = pPStack_39c;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_3b0,
                                                               UVar53,method_01);
                                                    uVar14 = extraout_r2_22;
                                                    uVar44 = extraout_r3_26;
                                                    pTVar51 = (Timer *)auStack_3b0._8_4_;
                                                  }
                                                  else {
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar46 = extraout_r3_27;
                                                    }
                                                    __this_09.m_Normal.z = (float)pMVar73;
                                                    __this_09.m_Normal.y = (float)pPVar22;
                                                    __this_09.m_FaceID = (int)pTVar75;
                                                    __this_09.m_Distance = (float)pEVar74;
                                                    __this_09.m_UV.x = (float)pEVar78;
                                                    __this_09.m_UV.y = (float)pTVar79;
                                                    __this_09.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_09.m_Point.y = (float)unaff_r5;
                                                    __this_09.m_Point.x =
                                                         (float)&UStack_3c8.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr;
                                                    __this_09.m_Point.z =
                                                         (float)(int)((ulonglong)uVar46 << 0x20);
                                                    __this_09.m_Normal.x =
                                                         (float)(int)(((ulonglong)uVar46 << 0x20) >>
                                                                     0x20);
                                                    UVar53 = UnityEngine.RaycastHit::get_point
                                                                       (__this_09,pEVar71);
                                                    pEVar23 = method_01;
                                                    unaff_r11 = pEVar19;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar73 = (MonsterConfig *)0x0;
                                                    pPVar22 = pPStack_3b4;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              (&UStack_3c8,UVar53,method_01);
                                                    uVar14 = extraout_r2_23;
                                                    uVar44 = extraout_r3_28;
                                                    pTVar51 = (Timer *)UStack_3c8.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID;
                                                  }
                                                  pEVar23 = method_01;
                                                  if (0.0 < (float)pTVar51) {
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_24;
                                                      uVar44 = extraout_r3_29;
                                                    }
                                                    pGStack_1e8 = unaff_r5->klass;
                                                    pPStack_1e4 = unaff_r5->monitor;
                                                    pUStack_1e0 = (UnityEngine_GameObject *)
                                                                  ((UnityEngine_Vector3 *)
                                                                  &unaff_r5->enemyObject)->x;
                                                    pPStack_1dc = (Player *)unaff_r5->enemyTransform
                                                    ;
                                                    lStack_1d8 = *(longlong *)&unaff_r5->animation;
                                                    UStack_1c4._0_8_ =
                                                         *(undefined8 *)&(unaff_r5->spawnCenter).y;
                                                    pPStack_1c8 = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)&unaff_r5->target
                                                                  >> 0x20);
                                                    pUStack_1d0 = (UnityEngine_GameObject *)
                                                                  *(undefined8 *)
                                                                   &unaff_r5->aimedTransform;
                                                    pPStack_1cc = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)
                                                                    &unaff_r5->aimedTransform >>
                                                                  0x20);
                                                    __this_11.m_Normal.z = (float)pMVar73;
                                                    __this_11.m_Normal.y = (float)pPVar22;
                                                    __this_11.m_FaceID = (int)pTVar75;
                                                    __this_11.m_Distance = (float)pEVar74;
                                                    __this_11.m_UV.x = (float)pEVar78;
                                                    __this_11.m_UV.y = (float)pTVar79;
                                                    __this_11.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_11.m_Point.y = 0.0;
                                                    __this_11.m_Point.x = (float)&pGStack_1e8;
                                                    __this_11.m_Normal.x = (float)uVar44;
                                                    __this_11.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_11,pEVar71);
                                                    bVar11 = UnityEngine.Object::op_Inequality
                                                                       ((void *)0x0,
                                                                        (UnityEngine_Object *)
                                                                        pUVar25,(UnityEngine_Object
                                                                                 *)0x0,(void *)0x0);
                                                    if (bVar11) {
                                                      pUVar32 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            puVar10,(void *)0x0);
                                                      pUVar17 = (UnityEngine_Object *)0x0;
                                                      if (pUVar32 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar32->klass != *(void **)puVar6) {
                                                          pUVar32 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar17 = pUVar32;
                                                      }
                                                      __this_12.m_Normal.z = (float)pMVar73;
                                                      __this_12.m_Normal.y = (float)pPVar22;
                                                      __this_12.m_FaceID = (int)pTVar75;
                                                      __this_12.m_Distance = (float)pEVar74;
                                                      __this_12.m_UV.x = (float)pEVar78;
                                                      __this_12.m_UV.y = (float)pTVar79;
                                                      __this_12.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbcc
                                                      ;
                                                      __this_12.m_Point.y = (float)&pGStack_1e8;
                                                      __this_12.m_Point.x = (float)apvStack_3d4;
                                                      __this_12.m_Point.z =
                                                           (float)(int)((ulonglong)extraout_r3_30 <<
                                                                       0x20);
                                                      __this_12.m_Normal.x =
                                                           (float)(int)(((ulonglong)extraout_r3_30
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.RaycastHit::get_point
                                                                (__this_12,pEVar71);
                                                      UVar54 = UnityEngine.Quaternion::get_identity
                                                                         (&pMStack_3e4,(void *)0x0);
                                                      pTVar79 = (Timer *)0x0;
                                                      rotation_02.x = UVar54.w;
                                                      rotation_02.y = (float)extraout_s4_12;
                                                      rotation_02.w = (float)extraout_s6_04;
                                                      rotation_02.z = (float)extraout_s5_12;
                                                      pPVar22 = pPStack_3cc;
                                                      pMVar73 = pMStack_3e4;
                                                      pTVar75 = pTStack_3e0;
                                                      pEVar74 = pEStack_3dc;
                                                      pEVar78 = pEStack_3d8;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar17,UVar54._0_12_,
                                                                 rotation_02,apvStack_3d4[0]);
                                                      __this_13.m_Normal.z = (float)pMVar73;
                                                      __this_13.m_Normal.y = (float)pPVar22;
                                                      __this_13.m_FaceID = (int)pTVar75;
                                                      __this_13.m_Distance = (float)pEVar74;
                                                      __this_13.m_UV.x = (float)pEVar78;
                                                      __this_13.m_UV.y = (float)pTVar79;
                                                      __this_13.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbcc
                                                      ;
                                                      __this_13.m_Point.y = 0.0;
                                                      __this_13.m_Point.x = (float)&pGStack_1e8;
                                                      __this_13.m_Normal.x = (float)extraout_r3_31;
                                                      __this_13.m_Point.z = (float)extraout_r2_25;
                                                      pEVar16 = (Enemy *)UnityEngine.RaycastHit::
                                                                         get_collider(__this_13,
                                                                                      pEVar71);
                                                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar7 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pEVar23 = (Enemy *)Enemy::GetEnemyByCollider
                                                                                   ((void *)0x0,
                                                                                    (
                                                  UnityEngine_Collider *)pEVar16,(void *)0x0);
                                                  unaff_r8 = unaff_r5;
                                                  unaff_r11 = pEVar19;
                                                  if (pEVar23 == (Enemy *)0x0) break;
                                                  pSVar26 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar23
                                                                       ,(void *)0x0);
                                                  unaff_r8 = pEVar48;
                                                  if (pSVar26 == (System_String *)0x0) break;
                                                  bVar11 = System.String::StartsWith
                                                                     (pSVar26,*(System_String **)
                                                                               puVar9,(void *)0x0);
                                                  if (bVar11) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar33 = GameApp::GetGameWorld
                                                                        (pGVar21,(void *)0x0);
                                                    pSVar26 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pEVar23,(void *)0x0);
                                                    pEVar16 = (Enemy *)0x0;
                                                    if (pGVar33 == (GameWorld *)0x0) break;
                                                    pEVar16 = GameWorld::GetEnemyByID
                                                                        (pGVar33,pSVar26,(void *)0x0
                                                                        );
                                                    pEVar23 = unaff_r5;
                                                    if (pEVar16 == (Enemy *)0x0) break;
                                                    pEVar35 = Enemy::GetState(pEVar16,(void *)0x0);
                                                    iVar24 = *(int *)puVar7;
                                                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar24 = *(int *)puVar7;
                                                    }
                                                    if (pEVar35 !=
                                                        *(EnemyState **)
                                                         (*(int *)(iVar24 + 0x50) + 0x14)) {
                                                      if (__this_30 == (Enemy *)0x0) break;
                                                      func_0x00e97d5c(&pUStack_1a4,8);
                                                      iVar24 = (*pUStack_1a0->klass)
                                                                         (pUStack_1a4,pEVar16);
                                                      if (iVar24 == 0) {
                                                                                                                
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(__this_30,(PenerateHitInfo *)pEVar16,
                                                        *(void **)PTR_DAT_0127d268);
                                                  pDVar29 = (DamageProperty *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(pDVar29,(void *)0x0);
                                                  __this_14.m_Direction.z = (float)pMVar73;
                                                  __this_14.m_Direction.y = (float)pPVar22;
                                                  __this_14.m_Origin.y = (float)&UStack_1c4.z;
                                                  __this_14.m_Origin.x = (float)auStack_3f0;
                                                  __this_14.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_32 <<
                                                                   0x20);
                                                  __this_14.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_32 <<
                                                                    0x20) >> 0x20);
                                                  UVar53 = UnityEngine.Ray::get_direction
                                                                     (__this_14,pTVar75);
                                                  pAVar77 = (AStarPathFinding *)0x40000000;
                                                  pTVar75 = (Timer *)0x0;
                                                  auVar60._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&UStack_3fc,UVar53,d_02,
                                                                  (void *)0x0);
                                                  auVar60._12_4_ = extraout_s3_10;
                                                  unaff_r5 = (Enemy *)0x0;
                                                  pEVar23 = pEVar19;
                                                  unaff_r8 = (Enemy *)0x0;
                                                  if (pDVar29 == (DamageProperty *)0x0) break;
                                                  (pDVar29->hitForce).z = (float)pTStack_3f4;
                                                  (pDVar29->hitForce).x = UStack_3fc.x;
                                                  (pDVar29->hitForce).y = UStack_3fc.y;
                                                  auVar61._4_12_ = auVar60._4_12_;
                                                  auVar61._0_4_ = *(float *)&pEVar19->visible;
                                                  uVar68 = FPToFixed(auVar61._0_8_,0,0,3,0x20);
                                                  pDVar29->damage = (int)uVar68;
                                                  iVar24 = UnityEngine.Random::Range
                                                                     ((void *)0x0,0,100,(void *)0x0)
                                                  ;
                                                  func_0x00e97d5c(&pUStack_1a4,6,pEVar19);
                                                  iVar36 = (*pUStack_1a0->klass)(pUStack_1a4);
                                                  pDVar29->wType = iVar36;
                                                  __this_15.m_Normal.z = (float)pAVar77;
                                                  __this_15.m_Normal.y = (float)pPStack_3e8;
                                                  __this_15.m_FaceID = (int)pTVar75;
                                                  __this_15.m_Distance = (float)pEVar74;
                                                  __this_15.m_UV.x = (float)pEVar78;
                                                  __this_15.m_UV.y = (float)pTVar79;
                                                  __this_15.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffbcc;
                                                  __this_15.m_Point.y = (float)&pGStack_1e8;
                                                  __this_15.m_Point.x = (float)&UStack_408;
                                                  __this_15.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3_33 <<
                                                                   0x20);
                                                  __this_15.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3_33 <<
                                                                    0x20) >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_15,pEVar71);
                                                  (pDVar29->hitpoint).z = UStack_408.z;
                                                  (pDVar29->hitpoint).x = UStack_408.x;
                                                  (pDVar29->hitpoint).y = UStack_408.y;
                                                  pDVar29->criticalAttack = iVar24 < 0x28;
                                                  pDVar29->isLocal = true;
                                                  Enemy::HitEnemy(pEVar16,pDVar29,(void *)0x0);
                                                  ReflectionAttackEnemy
                                                            ((ReflectionSniper *)pEVar19,pEVar16,
                                                             method_03);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pEVar16 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar23,(void *)0x0);
                                                  iVar24 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar24 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar24 = *(int *)puVar8;
                                                  }
                                                  if (pEVar16 ==
                                                      *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsVSMode(pGVar30,(void *)0x0)
                                                    ;
                                                    if (bVar11) {
                                                      fVar50 = *(float *)&pEVar19->visible;
                                                      pSVar26 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar23,(void *)0x0);
                                                      unaff_r8 = (Enemy *)System.Int32::Parse((void 
                                                  *)0x0,pSVar26,(void *)0x0);
                                                  func_0x00e97d5c(&pUStack_1a4,6,pEVar19);
                                                  unaff_r5 = (Enemy *)(*pUStack_1a0->klass)
                                                                                (pUStack_1a4);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar50),0,0,3,0x20);
                                                  pEVar16 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  __this = (ReflectionSniper *)
                                                           ((uint)unaff_r5 & 0xff);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)pEVar16,
                                                             (short)unaff_d8,(int)unaff_r8,true,
                                                             SUB41(unaff_r5,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar16,(void *)0x0);
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pGVar33 = GameApp::GetGameWorld
                                                                      (pGVar21,(void *)0x0);
                                                  pSVar26 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar23
                                                                       ,(void *)0x0);
                                                  iVar24 = System.Int32::Parse((void *)0x0,pSVar26,
                                                                               (void *)0x0);
                                                  pEVar16 = (Enemy *)0x0;
                                                  if (pGVar33 == (GameWorld *)0x0) break;
                                                  pPVar22 = GameWorld::GetPlayerByUserID
                                                                      (pGVar33,iVar24,(void *)0x0);
                                                  ReflectionAttack((ReflectionSniper *)pEVar19,
                                                                   pPVar22,method_04);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    pEVar16 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar23,(void *)0x0);
                                                  iVar24 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar24 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar24 = *(int *)puVar8;
                                                  }
                                                  if (pEVar16 ==
                                                      *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x40)) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    iVar24 = GameMode::get_ModePlay
                                                                       (pGVar30,(void *)0x0);
                                                    if (iVar24 == 9) {
                                                      pSVar26 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar23,(void *)0x0);
                                                      unaff_r5 = (Enemy *)CMIGift::GetIdByName
                                                                                    ((void *)0x0,
                                                                                     pSVar26,(void *
                                                  )0x0);
                                                  fVar50 = *(float *)&pEVar19->visible;
                                                  func_0x00e97d5c(&pUStack_1a4,6,pEVar19);
                                                  pEVar23 = (Enemy *)(*pUStack_1a0->klass)
                                                                               (pUStack_1a4);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar50),0,0,3,0x20);
                                                  pEVar16 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d374);
                                                  __this = (ReflectionSniper *)
                                                           ((uint)pEVar23 & 0xff);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)pEVar16,
                                                             (short)unaff_d8,(int)unaff_r5,false,
                                                             SUB41(pEVar23,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r8 = pEVar19;
                                                  unaff_r11 = (Enemy *)0x0;
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  unaff_r11 = pEVar19;
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar16,(void *)0x0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000ce66c:
                                                  unaff_r5 = (Enemy *)&unaff_r5->patrolTarget;
                                                  pEVar48 = (Enemy *)((int)&pEVar48->klass + 1);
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
            }
          }
        }
      }
    }
  }
LAB_000cedd6:
  uVar68 = func_0x00e899f0();
  pEVar19 = (Enemy *)((ulonglong)uVar68 >> 0x20);
  pGStack_450 = (GameWorld *)0xceddb;
  pvVar43 = extraout_r2_26;
  pEStack_46c = unaff_r8;
  pEStack_468 = (Enemy *)__this;
  pEStack_464 = unaff_r11;
  pEStack_460 = pEVar16;
  pEStack_45c = unaff_r5;
  pEStack_458 = pEVar23;
  ppuStack_454 = &puStack_17c;
  if (cRam0141cb18 == '\0') {
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb18 = '\x01';
    pvVar43 = extraout_r2_27;
  }
  pGStack_480 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_47c = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_478 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_484 = (UnityEngine_Transform *)0x0;
  pTStack_470 = (Timer *)0x0;
  uStack_490._0_4_ = 0.0;
  uStack_490._4_4_ = 0.0;
  pvStack_474 = (void *)0x0;
  pPStack_488 = (Player *)0x0;
  pEVar16 = GetNearestAimEnemy((ReflectionSniper *)0x0,pEVar19,pvVar43);
  if (pEVar16 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_484 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_484,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_40 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_49c,pEVar16);
  pEVar23 = pEVar16;
  uVar2 = uVar68;
  if (pEVar19 != (Enemy *)0x0) {
    UVar53 = Enemy::GetPosition((Enemy *)auStack_4a8,pEVar19);
    b_07.y = (float)extraout_s4_13;
    b_07.x = (float)extraout_s3_11;
    b_07.z = extraout_s5_13;
    UVar53 = UnityEngine.Vector3::op_Subtraction(&uStack_4b4,UVar53,b_07,(void *)0x0);
    pPStack_488 = pPStack_4ac;
    uStack_490._0_4_ = (float)uStack_4b4;
    uStack_490._4_4_ = uStack_4b4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar53,&pUStack_4c0);
    UVar53 = Enemy::GetPosition((Enemy *)auStack_4cc,pEVar19);
    UVar53 = UnityEngine.Vector3::op_Multiply(auStack_4d8,UVar53,d_03,(void *)0x0);
    b_08.y = (float)extraout_s4_14;
    b_08.x = (float)extraout_s3_12;
    b_08.z = extraout_s5_14;
    UVar53 = UnityEngine.Vector3::op_Addition(apTStack_4e4,UVar53,b_08,(void *)0x0);
    __this_18.m_Direction.z = (float)pUStack_4bc;
    __this_18.m_Direction.y = (float)pUStack_4c0;
    __this_18.m_Origin.y = (float)apTStack_4e4[0];
    __this_18.m_Origin.x = (float)&pUStack_484;
    __this_18.m_Origin.z = (float)apTStack_4e4[1];
    __this_18.m_Direction.x = (float)apTStack_4e4[2];
    direction_00.y = (float)b_08.y;
    direction_00.x = (float)extraout_s3_13;
    direction_00.z = b_08.z;
    UnityEngine.Ray::_ctor(__this_18,UVar53,direction_00,pEStack_4b8);
    pRVar27 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar27 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar27->klass != *(void **)PTR_DAT_0127c750) {
        pRVar27 = (ReflectionEnemyRequest *)0x0;
      }
      __this_40 = pRVar27;
    }
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)apUStack_4f0,pEVar16);
    UVar53 = Enemy::GetPosition((Enemy *)auStack_4fc,pEVar16);
    UVar54 = UnityEngine.Quaternion::LookRotation(auStack_50c,UVar53,(void *)0x0);
    rotation_03.x = UVar54.w;
    rotation_03.y = (float)extraout_s4_15;
    rotation_03.w = (float)extraout_s6_05;
    rotation_03.z = (float)extraout_s5_15;
    pUVar17 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_40,UVar54._0_12_,rotation_03,
                         apUStack_4f0[0]);
    puVar5 = PTR_DAT_0127c750;
    pEVar23 = pEStack_500;
    __this = (ReflectionSniper *)pEStack_4b8;
    uVar2 = CONCAT44(pAStack_4e8,pUStack_504);
    if (pUVar17 != (UnityEngine_Object *)0x0) {
      __this = (ReflectionSniper *)puVar5;
      uVar2 = CONCAT44(pAStack_4e8,pUStack_504);
      if ((pUVar17->klass == *(void **)PTR_DAT_0127c750) &&
         (uVar2 = CONCAT44(pAStack_4e8,pUStack_504), pUVar17 != (UnityEngine_Object *)0x0)) {
        pUVar28 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d260);
        unaff_r11 = (Enemy *)0x0;
        Enemy::GetPosition((Enemy *)auStack_518,pEVar19);
        UVar53 = UnityEngine.Vector3::get_up(auStack_524,(void *)0x0);
        __this_40 = (ReflectionEnemyRequest *)0x3f800000;
        UVar53 = UnityEngine.Vector3::op_Multiply(auStack_530,UVar53,d_04,(void *)0x0);
        b_09.y = (float)extraout_s4_16;
        b_09.x = (float)extraout_s3_14;
        b_09.z = extraout_s5_16;
        UnityEngine.Vector3::op_Addition(&uStack_53c,UVar53,b_09,(void *)0x0);
        pEVar23 = (Enemy *)0x0;
        uVar2 = CONCAT44(pPStack_528,pGStack_52c);
        if (pUVar28 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar28[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_534;
          pUVar28[1].klass = (UnityEngine_Transform *)uStack_53c;
          pUVar28[1].monitor = uStack_53c._4_4_;
          Enemy::GetPosition((Enemy *)auStack_548,pEVar16);
          UVar53 = UnityEngine.Vector3::get_up(auStack_554,(void *)0x0);
          UVar53 = UnityEngine.Vector3::op_Multiply(auStack_560,UVar53,d_05,(void *)0x0);
          b_10.y = (float)extraout_s4_17;
          b_10.x = (float)extraout_s3_15;
          b_10.z = extraout_s5_17;
          UnityEngine.Vector3::op_Addition(&uStack_56c,UVar53,b_10,(void *)0x0);
          pUVar28[2].monitor = pUStack_564;
          puVar6 = PTR_DAT_0127d530;
          *(undefined8 *)&pUVar28[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_56c;
          pEVar23 = (Enemy *)UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)puVar6,(void *)0x0);
          if (pEVar23 != (Enemy *)0x0) {
            if (pEVar23->klass != *(void **)puVar5) {
              pEVar23 = (Enemy *)0x0;
            }
            unaff_r11 = pEVar23;
          }
          __this_40 = (ReflectionEnemyRequest *)0x0;
          Enemy::GetPosition((Enemy *)apvStack_578,pEVar16);
          UVar54 = UnityEngine.Quaternion::get_identity(&uStack_588,(void *)0x0);
          uVar4 = CONCAT44(pEVar19,pUStack_570);
          uVar3 = CONCAT44(pEVar19,pUStack_570);
          uVar2 = CONCAT44(uStack_580,pUStack_570);
          rotation_04.x = UVar54.w;
          rotation_04.y = (float)extraout_s4_18;
          rotation_04.w = (float)extraout_s6_06;
          rotation_04.z = (float)extraout_s5_18;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar54._0_12_,rotation_04,
                     apvStack_578[0]);
          pDVar29 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(pDVar29,(void *)0x0);
          __this_19.m_Direction.z = (float)uStack_588;
          __this_19.m_Direction.y = (float)pUStack_570;
          __this_19.m_Origin.y = (float)&pUStack_484;
          __this_19.m_Origin.x = (float)auStack_594;
          __this_19.m_Origin.z = (float)(int)((ulonglong)extraout_r3_34 << 0x20);
          __this_19.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_34 << 0x20) >> 0x20);
          UVar53 = UnityEngine.Ray::get_direction(__this_19,pvStack_584);
          auVar62._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_5a0,UVar53,d_06,(void *)0x0);
          auVar62._12_4_ = extraout_s3_16;
          pEVar23 = (Enemy *)0x0;
          __this = (ReflectionSniper *)pEVar16;
          if (pDVar29 != (DamageProperty *)0x0) {
            (pDVar29->hitForce).z = fStack_598;
            (pDVar29->hitForce).x = (float)(undefined4)uStack_5a0;
            (pDVar29->hitForce).y = (float)uStack_5a0._4_4_;
            auVar63._4_12_ = auVar62._4_12_;
            auVar63._0_4_ = *(undefined4 *)((int)uVar68 + 0x80);
            uVar68 = FPToFixed(auVar63._0_8_,0,0,3,0x20);
            pDVar29->damage = (int)uVar68 / 2;
            iVar24 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            pDVar29->wType = 0x29;
            pDVar29->isLocal = true;
            pDVar29->criticalAttack = iVar24 < 0x28;
            Enemy::HitEnemy(pEVar16,pDVar29,(void *)0x0);
            pEVar23 = (Enemy *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar2 = uVar3;
            if (pGVar21 != (GameApp *)0x0) {
              pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
              uVar2 = uVar4;
              if (pGVar30 != (GameMode *)0x0) {
                bVar11 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
                if (!bVar11) {
                  return;
                }
                sVar12 = Enemy::get_EnemyID(pEVar19,(void *)0x0);
                iVar24 = (int)sVar12;
                sVar12 = Enemy::get_EnemyID(pEVar16,(void *)0x0);
                iVar36 = (int)sVar12;
                __this_40 = (ReflectionEnemyRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
                ReflectionEnemyRequest::_ctor(__this_40,iVar24,iVar36,(void *)0x0);
                if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pEVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                uVar2 = CONCAT44(iVar24,iVar36);
                if (pGVar21 != (GameApp *)0x0) {
                  pNVar31 = GameApp::GetNetworkManager(pGVar21,(void *)0x0);
                  uVar2 = CONCAT44(iVar24,iVar36);
                  if (pNVar31 != (NetworkManager *)0x0) {
                    NetworkManager::SendRequest(pNVar31,__this_40,(void *)0x0);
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
  uVar68 = func_0x00e899f0();
  pPVar22 = (Player *)((ulonglong)uVar68 >> 0x20);
  __this_34 = (ReflectionSniper *)uVar68;
  uStack_5c8 = 0xcf2c9;
  pvVar43 = extraout_r2_28;
  uStack_5ec = unaff_d8;
  pRStack_5e4 = __this_40;
  pEStack_5e0 = (Enemy *)__this;
  pEStack_5dc = unaff_r11;
  pEStack_5d8 = pEVar23;
  pppuStack_5cc = &ppuStack_454;
  if (cRam0141cb20 == '\0') {
    uStack_5d4 = (int)((ulonglong)uVar2 >> 0x20);
    uStack_5d0 = (int)uVar2;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    uVar2 = CONCAT44(uStack_5d4,uStack_5d0);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb20 = '\x01';
    pvVar43 = extraout_r2_29;
  }
  uStack_5d4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_5d0 = (undefined4)uVar2;
  uStack_600 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_604 = 0;
  uStack_5f0 = 0;
  uStack_610._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_610._4_4_ = (void *)0x0;
  uStack_61c._0_4_ = 0.0;
  uStack_61c._4_4_ = 0.0;
  uStack_5f4 = 0;
  uStack_608 = 0;
  pTStack_614 = (Timer *)0x0;
  pPVar76 = GetNearestAimPlayer(__this_34,pPVar22,pvVar43);
  if (pPVar76 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_604 = 0;
  }
  else {
    _memset(&uStack_604,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_634 + 0xc),pUVar15);
    if (pPVar22 != (Player *)0x0) {
      pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
      __this_40 = (ReflectionEnemyRequest *)0x0;
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        UVar53 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_634,pUVar15);
        b_11.y = (float)extraout_s4_19;
        b_11.x = (float)extraout_s3_17;
        b_11.z = extraout_s5_19;
        UVar53 = UnityEngine.Vector3::op_Subtraction(&uStack_640,UVar53,b_11,(void *)0x0);
        uStack_608 = uStack_638;
        uStack_610._0_4_ = (UnityEngine_GameObject *)uStack_640;
        uStack_610._4_4_ = uStack_640._4_4_;
        UnityEngine.Vector3::get_normalized
                  (UVar53,&UStack_658.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UVar53 = UnityEngine.Transform::get_position(&UStack_658,pUVar15);
          UVar53 = UnityEngine.Vector3::op_Multiply(auStack_664,UVar53,d_07,(void *)0x0);
          b_12.y = (float)extraout_s4_20;
          b_12.x = (float)extraout_s3_18;
          b_12.z = extraout_s5_20;
          UVar53 = UnityEngine.Vector3::op_Addition
                             (&UStack_67c.m_UnityRuntimeReferenceData.cachedPtr,UVar53,b_12,
                              (void *)0x0);
          __this_20.m_Direction.z = fStack_648;
          __this_20.m_Direction.y = (float)UStack_658.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.y = (float)UStack_67c.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.x = (float)&uStack_604;
          __this_20._8_8_ = uStack_66c;
          direction_01.y = (float)b_12.y;
          direction_01.x = (float)extraout_s3_19;
          direction_01.z = b_12.z;
          UnityEngine.Ray::_ctor(__this_20,UVar53,direction_01,pUStack_644);
          pRVar27 = (ReflectionEnemyRequest *)
                    UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          __this_40 = (ReflectionEnemyRequest *)0x0;
          if ((pRVar27 != (ReflectionEnemyRequest *)0x0) &&
             (pRVar27->klass == *(void **)PTR_DAT_0127c750)) {
            __this_40 = pRVar27;
          }
          pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
          if (pUVar15 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_67c,pUVar15);
            pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_694 + 0xc),pUVar15);
              pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                UVar53 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_694,pUVar15);
                b_13.y = (float)extraout_s4_21;
                b_13.x = (float)extraout_s3_20;
                b_13.z = extraout_s5_21;
                UVar53 = UnityEngine.Vector3::op_Subtraction(auStack_6a0,UVar53,b_13,(void *)0x0);
                UVar54 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_6bc.m_UnityRuntimeReferenceData.cachedPtr,UVar53,
                                    (void *)0x0);
                rotation_05.x = UVar54.w;
                rotation_05.y = (float)extraout_s4_22;
                rotation_05.w = (float)extraout_s6_07;
                rotation_05.z = (float)extraout_s5_22;
                pUVar17 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)__this_40,UVar54._0_12_,
                                     rotation_05,UStack_67c.klass);
                puVar5 = PTR_DAT_0127c750;
                if (((pUVar17 != (UnityEngine_Object *)0x0) &&
                    (__this_40 = (ReflectionEnemyRequest *)puVar5,
                    pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar17 != (UnityEngine_Object *)0x0)) {
                  pUVar28 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d260)
                  ;
                  pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_6bc,pUVar15);
                    UVar53 = UnityEngine.Vector3::get_up(auStack_6c8,(void *)0x0);
                    UVar53 = UnityEngine.Vector3::op_Multiply(auStack_6d4,UVar53,d_08,(void *)0x0);
                    b_14.y = (float)extraout_s4_23;
                    b_14.x = (float)extraout_s3_21;
                    b_14.z = extraout_s5_23;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_6ec.m_UnityRuntimeReferenceData.cachedPtr,UVar53,b_14,
                               (void *)0x0);
                    if (pUVar28 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar28[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_6d8;
                      pUVar28[1].klass = UStack_6ec.m_UnityRuntimeReferenceData.cachedPtr;
                      pUVar28[1].monitor = (void *)iStack_6dc;
                      pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_6ec,pUVar15);
                        UVar53 = UnityEngine.Vector3::get_up(auStack_6f8,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::op_Multiply
                                           (auStack_704,UVar53,d_09,(void *)0x0);
                        b_15.y = (float)extraout_s4_24;
                        b_15.x = (float)extraout_s3_22;
                        b_15.z = extraout_s5_24;
                        UnityEngine.Vector3::op_Addition
                                  (&UStack_71c.m_UnityRuntimeReferenceData.cachedPtr,UVar53,b_15,
                                   (void *)0x0);
                        pUVar28[2].monitor = pvStack_708;
                        puVar6 = PTR_DAT_0127d530;
                        *(undefined8 *)&pUVar28[1].m_UnityRuntimeReferenceData.cachedPtr =
                             stack0xfffff8f0;
                        pUVar32 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar6,(void *)0x0);
                        pUVar17 = (UnityEngine_Object *)0x0;
                        if (pUVar32 != (UnityEngine_Object *)0x0) {
                          if (pUVar32->klass != *(void **)puVar5) {
                            pUVar32 = (UnityEngine_Object *)0x0;
                          }
                          pUVar17 = pUVar32;
                        }
                        __this_40 = (ReflectionEnemyRequest *)0x0;
                        pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
                        if (pUVar15 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position(&UStack_71c,pUVar15);
                          UVar54 = UnityEngine.Quaternion::get_identity(auStack_72c,(void *)0x0);
                          rotation_06.x = UVar54.w;
                          rotation_06.y = (float)extraout_s4_25;
                          rotation_06.w = (float)extraout_s6_08;
                          rotation_06.z = (float)extraout_s5_25;
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar17,UVar54._0_12_,rotation_06,UStack_71c.klass)
                          ;
                          pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
                          if (pUVar15 != (UnityEngine_Transform *)0x0) {
                            __this_40 = (ReflectionEnemyRequest *)0x0;
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_744 + 0xc),pUVar15);
                            pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                            if (pUVar15 != (UnityEngine_Transform *)0x0) {
                              UVar53 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_744,pUVar15);
                              b_16.y = (float)extraout_s4_26;
                              b_16.x = (float)extraout_s3_23;
                              b_16.z = extraout_s5_26;
                              UVar53 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_750,UVar53,b_16,(void *)0x0);
                              pTStack_614 = pTStack_748;
                              uStack_61c._0_4_ = (float)uStack_750;
                              uStack_61c._4_4_ = uStack_750._4_4_;
                              auVar64._0_12_ =
                                   UnityEngine.Vector3::get_normalized
                                             (UVar53,&UStack_768.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar64._12_4_ = extraout_s3_24;
                              auVar65._4_12_ = auVar64._4_12_;
                              auVar65._0_4_ = __this_34->damage;
                              uVar68 = FloatVectorMult(auVar65._0_8_,0x3f0000003f000000,2,0x20);
                              unaff_d8 = FPToFixed(uVar68,0,0,3,0x20);
                              iVar24 = Player::GetUserID(pPVar76,(void *)0x0);
                              __this_35 = (PlayerHitPlayerRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                              PlayerHitPlayerRequest::_ctor
                                        (__this_35,(short)unaff_d8,iVar24,0x11,(void *)0x0);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar21 != (GameApp *)0x0) &&
                                 (pNVar31 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                 pNVar31 != (NetworkManager *)0x0)) {
                                __this_40 = (ReflectionEnemyRequest *)0x0;
                                NetworkManager::SendRequest(pNVar31,__this_35,(void *)0x0);
                                pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_768,pUVar15);
                                  unaff_d8._0_4_ = (Player *)__this_34->damage;
                                  Player::GetUserID(pPVar76,(void *)0x0);
                                  FPToFixed(unaff_d8,0,0,3,0x20);
                                  __this_36 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar66._4_12_ = extraout_var;
                                  auVar66._0_4_ = extraout_s0;
                                  UVar53.x = extraout_var._8_4_;
                                  UVar53.y = (float)extraout_s4_27;
                                  UVar53.z = extraout_s5_27;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_36,0x29,auVar66._0_12_,UVar53,
                                             (int)UStack_768.klass,(int)UStack_768.monitor,
                                             (void *)UStack_768.m_UnityRuntimeReferenceData.
                                                     instanceID);
                                  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar21 != (GameApp *)0x0) &&
                                     (pNVar31 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                     pNVar31 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(pNVar31,__this_36,(void *)0x0);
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
  func_0x00e899f0();
  fStack_79c = 1.191237e-39;
  uStack_7d0 = unaff_d8;
  ppppuStack_7a0 = &pppuStack_5cc;
  if (cRam0141cb1c == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar14;
    uVar14 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    cRam0141cb1c = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  pTStack_7ec = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_7e8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_7e4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_7f0 = (AStarPathFinding *)0x0;
  fStack_7dc = 0.0;
  pUStack_7f8 = (UnityEngine_Transform *)0x0;
  pUStack_7fc = (UnityEngine_Transform *)0x0;
  fStack_7e0 = 0.0;
  fStack_7f4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
    if (pGVar30 != (GameMode *)0x0) {
      bVar11 = GameMode::IsSingle(pGVar30,(void *)0x0);
      if (!bVar11) {
        iVar24 = *(int *)puVar5;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar30 != (GameMode *)0x0) {
            bVar11 = GameMode::IsCoopMode(pGVar30,(void *)0x0);
            if (!bVar11) {
              return;
            }
            goto LAB_000cf9f4;
          }
        }
      }
      else {
LAB_000cf9f4:
        iVar24 = *(int *)puVar5;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar33 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
          if (pGVar33 != (GameWorld *)0x0) {
            pSVar34 = GameWorld::GetEnemies(pGVar33,(void *)0x0);
            if (pSVar34 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&fStack_7d8,0x17,pSVar34);
              uVar14 = (*pGStack_7d4->klass)(fStack_7d8);
              uVar44 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar44);
              pRVar27 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar44,uVar14);
              func_0x00e97d5c(&fStack_7d8,0x1c,pSVar34);
              iVar24 = (*pGStack_7d4->klass)(fStack_7d8);
              if (iVar24 != 0) {
                func_0x00e97d9c(&fStack_7d8,3,*(undefined4 *)PTR_DAT_0127d288);
                (*pGStack_7d4->klass)(fStack_7d8,pRVar27,0);
                puVar8 = PTR_DAT_0127cc70;
                puVar6 = PTR_DAT_0127cc1c;
                puVar5 = PTR_DAT_0127cac4;
                __this_40 = pRVar27;
                if (pRVar27 != (ReflectionEnemyRequest *)0x0) {
                  unaff_d10 = 0x4120000041200000;
                  unaff_d8._0_4_ = (Player *)0x47c34f80;
                  uVar46 = 0;
                  do {
                    if (pRVar27->enemyID <= (int)uVar46) {
                      return;
                    }
                    if ((uint)pRVar27->enemyID <= uVar46) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar43 = (&pRVar27[1].klass)[uVar46];
                    func_0x00e97d5c(&fStack_7d8,0x1e,pSVar34);
                    pEVar16 = (Enemy *)(*pGStack_7d4->klass)(fStack_7d8,pvVar43);
                    __this_40 = pRVar27;
                    if (pEVar16 == (Enemy *)0x0) break;
                    uVar40 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
                    if (((*(byte *)((int)pEVar16->klass + 0xa8) < uVar40) ||
                        (*(int *)(*(int *)((int)pEVar16->klass + 0x58) + uVar40 * 4 + -4) !=
                         *(int *)puVar5)) || (pEVar16 == (Enemy *)0x0)) break;
                    pEVar35 = Enemy::GetState(pEVar16,(void *)0x0);
                    iVar24 = *(int *)puVar5;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar5;
                    }
                    if (pEVar35 != *(EnemyState **)(*(int *)(iVar24 + 0x50) + 0x14)) {
                      if (__this_39 == (Enemy *)0x0) break;
                      sVar12 = Enemy::get_EnemyID(__this_39,(void *)0x0);
                      sVar13 = Enemy::get_EnemyID(pEVar16,(void *)0x0);
                      if (sVar12 != sVar13) {
                        pUVar15 = Enemy::GetTransform(__this_39,(void *)0x0);
                        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_814 + 0xc),pUVar15);
                        pUVar15 = Enemy::GetTransform(pEVar16,(void *)0x0);
                        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
                        UVar53 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_814,pUVar15);
                        b_17.y = (float)extraout_s4_28;
                        b_17.x = (float)extraout_s3_25;
                        b_17.z = extraout_s5_28;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar53,b_17,(void *)auStack_814._12_4_);
                        if ((*(byte *)(*(int *)puVar8 + 0xac) & 1) == 0) {
                          pAStack_7f0 = (AStarPathFinding *)0x0;
                        }
                        else {
                          _memset(&pAStack_7f0,0,*(int *)(*(int *)puVar8 + 0x78) + -8);
                        }
                        Enemy::GetPosition((Enemy *)auStack_820,pEVar16);
                        UVar53 = UnityEngine.Vector3::get_up(auStack_82c,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::op_Multiply
                                           (auStack_838,UVar53,d_10,(void *)0x0);
                        b_18.y = (float)extraout_s4_29;
                        b_18.x = (float)extraout_s3_26;
                        b_18.z = extraout_s5_29;
                        UnityEngine.Vector3::op_Addition(auStack_844,UVar53,b_18,(void *)0x0);
                        UVar53 = Enemy::GetPosition((Enemy *)auStack_850,__this_39);
                        b_19.y = (float)extraout_s4_30;
                        b_19.x = (float)extraout_s3_27;
                        b_19.z = extraout_s5_30;
                        UnityEngine.Vector3::op_Subtraction(auStack_85c,UVar53,b_19,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::get_up(auStack_868,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::op_Multiply
                                           (auStack_874,UVar53,d_11,(void *)0x0);
                        b_20.y = (float)extraout_s4_31;
                        b_20.x = (float)extraout_s3_28;
                        b_20.z = extraout_s5_31;
                        UVar53 = UnityEngine.Vector3::op_Addition
                                           (&pUStack_880,UVar53,b_20,(void *)0x0);
                        fStack_7f4 = fStack_878;
                        pUStack_7fc = pUStack_880;
                        pUStack_7f8 = pUStack_87c;
                        UnityEngine.Vector3::get_normalized(UVar53,&pUStack_88c);
                        method_00 = pUStack_884;
                        pUVar20 = pUStack_888;
                        pUVar15 = pUStack_88c;
                        UVar53 = Enemy::GetPosition((Enemy *)apvStack_898,__this_39);
                        __this_21.m_Direction.z = (float)pUVar20;
                        __this_21.m_Direction.y = (float)pUVar15;
                        __this_21.m_Origin.y = (float)apvStack_898[0];
                        __this_21.m_Origin.x = (float)&pAStack_7f0;
                        __this_21.m_Origin.z = (float)apvStack_898[1];
                        __this_21.m_Direction.x = (float)apvStack_898[2];
                        direction_02.y = (float)extraout_s4_32;
                        direction_02.x = (float)extraout_s3_29;
                        direction_02.z = extraout_s5_32;
                        UnityEngine.Ray::_ctor(__this_21,UVar53,direction_02,method_00);
                        fVar69 = fStack_7dc;
                        fVar50 = fStack_7e0;
                        iVar24 = iStack_7e4;
                        iVar36 = *(int *)puVar6;
                        ray_00.m_Origin.y = (float)pTStack_7ec;
                        ray_00.m_Origin.x = (float)pAStack_7f0;
                        ray_00.m_Origin.z = (float)pPStack_7e8;
                        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar36 = *(int *)puVar6;
                        }
                        iVar36 = *(int *)(iVar36 + 0x50);
                        uVar68 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                        uVar14 = 0;
                        fVar49 = (float)uVar68;
                        pvVar43 = (void *)(1 << (*(uint *)(iVar36 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 4) & 0x1f));
                        ray_00.m_Direction.y = fVar50;
                        ray_00.m_Direction.x = (float)iVar24;
                        ray_00.m_Direction.z = fVar69;
                        __this_40 = UnityEngine.Physics::RaycastAll
                                              ((void *)0x0,ray_00,fVar49,(int)fVar49,pvVar43);
                        if (__this_40 == (ReflectionEnemyRequest *)0x0) break;
                        uVar40 = __this_40->enemyID;
                        if (0 < (int)uVar40) {
                          pRVar45 = __this_40 + 1;
                          uVar47 = 0;
                          uVar44 = extraout_r2_30;
                          uVar42 = extraout_r3_35;
                          while ((int)uVar47 < (int)uVar40) {
                            if (uVar40 <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_31;
                              uVar42 = extraout_r3_36;
                            }
                            __this_22.m_Normal.z = fVar50;
                            __this_22.m_Normal.y = (float)iVar24;
                            __this_22.m_FaceID = (int)fVar69;
                            __this_22.m_Distance = fVar49;
                            __this_22.m_UV.x = (float)pvVar43;
                            __this_22.m_UV.y = (float)uVar14;
                            __this_22.m_Collider = (UnityEngine_Collider *)in_stack_fffff738;
                            __this_22.m_Point.y = 0.0;
                            __this_22.m_Point.x = (float)pRVar45;
                            __this_22.m_Normal.x = (float)uVar42;
                            __this_22.m_Point.z = (float)uVar44;
                            pUVar25 = UnityEngine.RaycastHit::get_collider
                                                (__this_22,in_stack_fffff73c);
                            if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                               (pUVar18 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar25,(void *)0x0),
                               pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                            iVar37 = *(int *)puVar6;
                            uVar44 = extraout_r2_32;
                            uVar42 = extraout_r3_37;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar6;
                              uVar44 = extraout_r2_33;
                              uVar42 = extraout_r3_38;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 4)) break;
                            if ((uint)__this_40->enemyID <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_34;
                              uVar42 = extraout_r3_39;
                            }
                            __this_23.m_Normal.z = fVar50;
                            __this_23.m_Normal.y = (float)iVar24;
                            __this_23.m_FaceID = (int)fVar69;
                            __this_23.m_Distance = fVar49;
                            __this_23.m_UV.x = (float)pvVar43;
                            __this_23.m_UV.y = (float)uVar14;
                            __this_23.m_Collider = (UnityEngine_Collider *)in_stack_fffff738;
                            __this_23.m_Point.y = 0.0;
                            __this_23.m_Point.x = (float)pRVar45;
                            __this_23.m_Normal.x = (float)uVar42;
                            __this_23.m_Point.z = (float)uVar44;
                            pUVar25 = UnityEngine.RaycastHit::get_collider
                                                (__this_23,in_stack_fffff73c);
                            if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                               (pUVar18 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar25,(void *)0x0),
                               pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                            iVar37 = *(int *)puVar6;
                            uVar44 = extraout_r2_35;
                            uVar42 = extraout_r3_40;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar6;
                              uVar44 = extraout_r2_36;
                              uVar42 = extraout_r3_41;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 0x10)) break;
                            pRVar45 = (ReflectionEnemyRequest *)&pRVar45[2].enemyID;
                            uVar47 = uVar47 + 1;
                            if ((float)extraout_r0_03 < (float)(Player *)unaff_d8) {
                              unaff_d8._0_4_ = extraout_r0_03;
                            }
                            uVar40 = __this_40->enemyID;
                          }
                        }
                      }
                    }
                    uVar46 = uVar46 + 1;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000cfe8a:
  uVar68 = func_0x00e899f0();
  pPVar22 = (Player *)((ulonglong)uVar68 >> 0x20);
  uStack_8e4 = 0xcfe8f;
  ppppppuStack_954 = &pppppuStack_8e8;
  puStack_94c = auStackY_b10 + 0x80;
  uVar46 = (uint)bRam0141cb24;
  puStack_95c = PTR____gxx_personality_sj0_0127c070;
  puStack_958 = &UNK_01258cf8;
  puStack_950 = &UNK_000d0551;
  uStack_940 = unaff_d8;
  uStack_930 = unaff_d10;
  pppppuStack_8e8 = &ppppuStack_7a0;
  __Unwind_SjLj_Register(auStack_974);
  if (uVar46 == 0) {
    uVar46 = 0xffffffff;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141cb24 = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_9ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_998 = (void *)0x0;
  uStack_9b0 = 0;
  fStack_99c = 0.0;
  uStack_9b8 = 0;
  uStack_9bc = 0;
  pvStack_9a0 = (void *)0x0;
  uStack_9b4 = 0;
  uStack_994 = uStack_9ac;
  fStack_990 = fStack_9a8;
  uStack_98c = uStack_9a4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_970 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_970 = 0xffffffff;
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    uStack_970 = 0xffffffff;
    pGVar33 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
    if (pGVar33 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_970 = 0xffffffff;
    pvVar43 = GameWorld::GetRemotePlayers(pGVar33,(void *)0x0);
    if (pvVar43 != (void *)0x0) {
      uStack_970 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_9d8.m_UnityRuntimeReferenceData.cachedPtr,pvVar43);
      puVar9 = PTR_DAT_0127cc70;
      puVar7 = PTR_DAT_0127cc1c;
      puVar8 = PTR_DAT_0127cae0;
      puVar6 = PTR_DAT_0127cacc;
      pvStack_998 = UStack_9d8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_994 = uStack_9c8;
      fStack_990 = fStack_9c4;
      uStack_98c = uStack_9c0;
      fVar50 = 99999.0;
      pPVar76 = (Player *)0x0;
      do {
        pPStack_97c = pPVar76;
LAB_000d0096:
        do {
          do {
            do {
              uStack_970 = 0x30;
              bVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&pvStack_998,*(void **)puVar6);
              if (!bVar11) {
                __this_40 = (ReflectionEnemyRequest *)0x0;
                uVar46 = 0xffffffff;
                uStack_970 = 0xffffffff;
                iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar24 != 0) {
                  uStack_970 = 0xffffffff;
                  func_0x00e97d9c(&uStack_988,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_970 = 0xffffffff;
                  (*(code *)*puStack_984)(uStack_988);
                  __Unwind_SjLj_Unregister(auStack_974);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_970 = 0x31;
              __this_37 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_998,*(void **)puVar8);
            } while (__this_37 == (Player *)0x0);
            uStack_970 = 1;
            iVar24 = Player::GetUserID(__this_37,(void *)0x0);
            pPVar76 = pPVar22;
            if (pPVar22 == (Player *)0x0) {
              pPStack_978 = pPStack_97c;
              uStack_970 = 2;
              pPVar76 = (Player *)func_0x00e899f0();
            }
            uStack_970 = 3;
            iVar36 = Player::GetUserID(pPVar76,(void *)0x0);
          } while (iVar24 == iVar36);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            uStack_970 = 4;
            func_0x00e97f1c();
          }
          uStack_970 = 5;
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar21 == (GameApp *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 6;
            pGVar21 = (GameApp *)func_0x00e899f0();
          }
          uStack_970 = 7;
          pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar30 == (GameMode *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 8;
            pGVar30 = (GameMode *)func_0x00e899f0();
          }
          uStack_970 = 9;
          bVar11 = GameMode::IsTeamMode(pGVar30,(void *)0x0);
          if (bVar11) {
            uStack_970 = 10;
            bVar11 = Player::IsSameTeam(__this_37,*(Player **)((int)uVar68 + 0x40),(void *)0x0);
            if (bVar11) goto LAB_000d0096;
          }
          uStack_970 = 0xb;
          pUVar15 = Player::GetTransform(__this_37,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0xc;
            func_0x00e899f0();
            pUVar15 = extraout_r1;
          }
          uStack_970 = 0xd;
          auVar67._0_12_ = UnityEngine.Transform::get_position(&UStack_9d8,pUVar15);
          auVar67._12_4_ = x;
          uStack_9e0 = 0;
          uStack_9e4 = 0;
          uStack_9dc = 0;
          uStack_970 = 0xe;
          UnityEngine.Vector3::_ctor(auVar67._0_12_,x,y_00,z_00,&uStack_9e4);
          uStack_970 = 0xf;
          b_21.x = auVar67._12_4_;
          b_21.y = (float)extraout_s4_33;
          b_21.z = extraout_s5_33;
          UnityEngine.Vector3::op_Addition
                    (&UStack_9fc.m_UnityRuntimeReferenceData.cachedPtr,auVar67._0_12_,b_21,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar9 + 0xac) & 1) == 0) {
            uStack_9b0 = 0;
          }
          else {
            _memset(&uStack_9b0,0,*(int *)(*(int *)puVar9 + 0x78) + -8);
          }
          uStack_970 = 0x10;
          pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x11;
            func_0x00e899f0();
            pUVar15 = extraout_r1_00;
          }
          uStack_970 = 0x12;
          UVar53 = UnityEngine.Transform::get_position(&UStack_9fc,pUVar15);
          uStack_970 = 0x13;
          b_22.y = (float)extraout_s4_34;
          b_22.x = (float)extraout_s3_30;
          b_22.z = extraout_s5_34;
          UVar53 = UnityEngine.Vector3::op_Subtraction(&uStack_a08,UVar53,b_22,(void *)0x0);
          uStack_9b4 = uStack_a00;
          uStack_9bc = uStack_a08;
          uStack_9b8 = uStack_a04;
          uStack_970 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar53,&pvStack_a14);
          uVar14 = uStack_a10;
          pvVar43 = pvStack_a14;
          uStack_970 = 0x15;
          method_05 = pvStack_a0c;
          pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x16;
            func_0x00e899f0();
            pUVar15 = extraout_r1_01;
          }
          uStack_970 = 0x17;
          UVar53 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_a2c + 0xc),pUVar15);
          uStack_970 = 0x18;
          __this_24.m_Direction.z = (float)uVar14;
          __this_24.m_Direction.y = (float)pvVar43;
          __this_24.m_Origin.y = (float)auStack_a2c._12_4_;
          __this_24.m_Origin.x = (float)&uStack_9b0;
          __this_24.m_Origin.z = (float)(undefined4)uStack_a1c;
          __this_24.m_Direction.x = (float)uStack_a1c._4_4_;
          direction_03.y = (float)extraout_s4_35;
          direction_03.x = (float)extraout_s3_31;
          direction_03.z = extraout_s5_35;
          UnityEngine.Ray::_ctor(__this_24,UVar53,direction_03,method_05);
          uStack_970 = 0x19;
          pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x1a;
            func_0x00e899f0();
            pUVar15 = extraout_r1_02;
          }
          uStack_970 = 0x1b;
          UVar53 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a2c,pUVar15)
          ;
          uStack_970 = 0x1c;
          b_23.y = (float)extraout_s4_36;
          b_23.x = (float)extraout_s3_32;
          b_23.z = extraout_s5_36;
          fVar52 = UnityEngine.Vector3::Distance((void *)0x0,UVar53,b_23,(void *)auStack_a2c._0_4_);
          uVar42 = uStack_9a4;
          fVar69 = fStack_9a8;
          uVar44 = uStack_9ac;
          uVar14 = uStack_9b0;
          iVar24 = *(int *)puVar7;
          fVar49 = fStack_99c;
          pvVar43 = pvStack_9a0;
          if ((*(byte *)(iVar24 + 0xad) & 1) != 0) {
            if (*(int *)(iVar24 + 0x60) == 0) {
              uStack_970 = 0x1d;
              fVar52 = (float)func_0x00e97f1c();
              iVar24 = *(int *)puVar7;
              in_stack_fffff588 = fVar49;
              method_05 = pvVar43;
            }
            else {
            }
          }
          iVar24 = *(int *)(iVar24 + 0x50);
          uStack_970 = 0x1e;
          uVar70 = 0;
          method_02 = (void *)(1 << (*(uint *)(iVar24 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar24 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar24 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar24 + 8) & 0x1f));
          ray_01.m_Direction.y = (float)pvVar43;
          ray_01.m_Direction.x = (float)uVar42;
          ray_01.m_Direction.z = fVar49;
          ray_01.m_Origin.y = (float)uVar44;
          ray_01.m_Origin.x = (float)uVar14;
          ray_01.m_Origin.z = fVar69;
          fVar69 = layerMask;
          pvVar38 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_01,fVar52,(int)layerMask,method_02);
          if (pvVar38 == (void *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x1f;
            func_0x00e899f0();
            pvVar38 = extraout_r3_42;
          }
          uVar46 = *(uint *)((int)pvVar38 + 0xc);
        } while ((int)uVar46 < 1);
        uStack_a64 = (int)pvVar38 + 0x10;
        uVar40 = 0;
        pPStack_980 = pPStack_97c;
        while( true ) {
          pPVar76 = pPStack_980;
          if ((int)uVar46 <= (int)uVar40) break;
          uVar47 = uVar40;
          if (uVar46 <= uVar40) {
            uStack_970 = 0x20;
            func_0x00e89b48();
            uStack_970 = 0x21;
            func_0x00e89944();
            uVar47 = extraout_r2_37;
          }
          uStack_970 = 0x22;
          __this_25.m_Normal.z = (float)pvVar43;
          __this_25.m_Normal.y = (float)uVar42;
          __this_25.m_FaceID = (int)fVar49;
          __this_25.m_Distance = fVar69;
          __this_25.m_UV.x = (float)method_02;
          __this_25.m_UV.y = (float)uVar70;
          __this_25.m_Collider = (UnityEngine_Collider *)in_stack_fffff588;
          __this_25.m_Point.y = 0.0;
          __this_25.m_Point.x = (float)uStack_a64;
          __this_25.m_Normal.x = (float)pvVar38;
          __this_25.m_Point.z = (float)uVar47;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_25,method_05);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x23;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_970 = 0x24;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x25;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_970 = 0x26;
          iVar24 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_970 = 0x27;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar76 = pPStack_980;
          if (iVar24 == *(int *)(*(int *)(iVar36 + 0x50) + 4)) break;
          pvVar41 = pvVar38;
          if (*(uint *)((int)pvVar38 + 0xc) <= uVar40) {
            uStack_970 = 0x28;
            func_0x00e89b48();
            uStack_970 = 0x29;
            func_0x00e89944();
            pvVar41 = extraout_r2_38;
            iVar24 = extraout_r3_43;
          }
          uStack_970 = 0x2a;
          __this_26.m_Normal.z = (float)pvVar43;
          __this_26.m_Normal.y = (float)uVar42;
          __this_26.m_FaceID = (int)fVar49;
          __this_26.m_Distance = fVar69;
          __this_26.m_UV.x = (float)method_02;
          __this_26.m_UV.y = (float)uVar70;
          __this_26.m_Collider = (UnityEngine_Collider *)in_stack_fffff588;
          __this_26.m_Point.y = 0.0;
          __this_26.m_Point.x = (float)uStack_a64;
          __this_26.m_Normal.x = (float)iVar24;
          __this_26.m_Point.z = (float)pvVar41;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_26,method_05);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x2b;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_970 = 0x2c;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x2d;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_970 = 0x2e;
          iVar24 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_970 = 0x2f;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar76 = pPStack_980;
          if (iVar24 == *(int *)(*(int *)(iVar36 + 0x50) + 0x10)) break;
          fVar52 = fVar50;
          if (layerMask < fVar50) {
            fVar52 = layerMask;
          }
          uVar46 = *(uint *)((int)pvVar38 + 0xc);
          if (layerMask < fVar50) {
            pPStack_980 = __this_37;
          }
          uStack_a64 = uStack_a64 + 0x2c;
          uVar40 = uVar40 + 1;
          fVar50 = fVar52;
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
  uStack_970 = uVar46;
  func_0x00e899f0();
  uStack_970 = 0xffffffff;
  func_0x00085808(__this_40);
  uStack_970 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_38 = (Weapon *)(extraout_r3_44 * 0x10);
  __this_38[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_38,(void *)0x0);
  __this_38->maxCapacity = 9999;
  __this_38-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// void ReflectionSniper__Attack (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc9c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Attack(ReflectionSniper *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_Ray __this_18;
  UnityEngine_Ray __this_19;
  UnityEngine_Ray __this_20;
  UnityEngine_Ray __this_21;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_22;
  UnityEngine_RaycastHit __this_23;
  UnityEngine_Ray __this_24;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_25;
  UnityEngine_RaycastHit __this_26;
  UnityEngine_RaycastHit __this_27;
  UnityEngine_RaycastHit __this_28;
  UnityEngine_RaycastHit __this_29;
  undefined1 auVar1 [28];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  UnityEngine_Rigidbody *method_00;
  bool bVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  UnityEngine_Animation *pUVar15;
  Player *pPVar16;
  GameApp *pGVar17;
  UserState *__this_30;
  UnityEngine_Transform *pUVar18;
  UnityEngine_Object *pUVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_Camera *__this_31;
  Player *pPVar21;
  int iVar22;
  Player *pPVar23;
  UnityEngine_Collider *pUVar24;
  float extraout_r0;
  Player *extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar25;
  RemotePlayer *__this_32;
  Player *method_01;
  float extraout_r0_02;
  ReflectionEnemyRequest *pRVar26;
  UnityEngine_SpriteRenderer *pUVar27;
  Enemy *pEVar28;
  DamageProperty *pDVar29;
  GameMode *pGVar30;
  NetworkManager *pNVar31;
  ReflectionSniper *__this_33;
  UnityEngine_Object *pUVar32;
  PlayerHitPlayerRequest *__this_34;
  PlayerFireRocketRequest *__this_35;
  GameWorld *pGVar33;
  System_Collections_Hashtable *pSVar34;
  EnemyState *pEVar35;
  Player *extraout_r0_03;
  int iVar36;
  int iVar37;
  Player *pPVar38;
  float layerMask;
  void *method_02;
  void *pvVar39;
  UnityEngine_Component *pUVar40;
  Weapon *__this_36;
  Enemy *__this_37;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  void *method_03;
  void *method_04;
  void *extraout_r2_26;
  void *extraout_r2_27;
  void *extraout_r2_28;
  void *extraout_r2_29;
  uint uVar41;
  undefined4 extraout_r2_30;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  uint extraout_r2_37;
  void *extraout_r2_38;
  void *pvVar42;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  undefined4 extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  undefined4 extraout_r3_38;
  undefined4 extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  undefined4 uVar43;
  void *extraout_r3_42;
  int extraout_r3_43;
  int extraout_r3_44;
  Enemy *pEVar44;
  void *pvVar45;
  Player *unaff_r5;
  undefined4 uVar46;
  ReflectionEnemyRequest *pRVar47;
  uint uVar48;
  uint uVar49;
  Player *unaff_r8;
  Player *pPVar50;
  ReflectionEnemyRequest *__this_38;
  float fVar51;
  Enemy *unaff_r10;
  Enemy *unaff_r11;
  float fVar52;
  Timer *pTVar53;
  undefined4 extraout_s0;
  float fVar54;
  UnityEngine_Vector3 UVar55;
  UnityEngine_Quaternion UVar56;
  undefined8 extraout_d1;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar60 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined4 extraout_s3_07;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 extraout_s3_08;
  float d_02;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float d_03;
  undefined4 extraout_s3_11;
  float d_04;
  undefined4 extraout_s3_12;
  float d_05;
  undefined4 extraout_s3_13;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s3_14;
  float d_06;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float d_07;
  undefined4 extraout_s3_18;
  float d_08;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 extraout_var [12];
  undefined1 auVar67 [16];
  undefined4 extraout_s3_22;
  float d_09;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  float d_10;
  undefined4 extraout_s3_25;
  undefined4 extraout_s3_26;
  float x;
  undefined1 auVar68 [16];
  undefined4 extraout_s3_27;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  float y_00;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  undefined4 extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  undefined4 extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float z_00;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s5_31;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar69;
  undefined4 uVar70;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 direction_03;
  UnityEngine_Vector3 b_21;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  undefined1 auStackY_9a0 [128];
  float fVar71;
  undefined4 uVar72;
  float in_stack_fffff6f8;
  void *method_05;
  uint uStack_8f4;
  undefined1 auStack_8bc [16];
  undefined8 uStack_8ac;
  void *pvStack_8a4;
  undefined4 uStack_8a0;
  void *pvStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  UnityEngine_Transform UStack_88c;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  UnityEngine_Transform UStack_868;
  undefined4 uStack_858;
  float fStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  float fStack_838;
  undefined4 uStack_834;
  void *pvStack_830;
  float fStack_82c;
  void *pvStack_828;
  undefined4 uStack_824;
  float fStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 *puStack_814;
  Player *pPStack_810;
  Player *pPStack_80c;
  Player *pPStack_808;
  undefined1 auStack_804 [4];
  uint uStack_800;
  undefined *puStack_7ec;
  undefined *puStack_7e8;
  float ****ppppfStack_7e4;
  undefined *puStack_7e0;
  undefined1 *puStack_7dc;
  undefined8 uStack_7d0;
  undefined8 uStack_7c0;
  float ***pppfStack_778;
  undefined4 uStack_774;
  undefined4 in_stack_fffff8a8;
  void *in_stack_fffff8ac;
  void *apvStack_728 [3];
  UnityEngine_Transform *pUStack_71c;
  UnityEngine_Animation *pUStack_718;
  UnityEngine_Rigidbody *pUStack_714;
  UnityEngine_Transform *pUStack_710;
  UnityEngine_Transform *pUStack_70c;
  float fStack_708;
  undefined1 auStack_704 [12];
  undefined1 auStack_6f8 [12];
  undefined1 auStack_6ec [12];
  undefined1 auStack_6e0 [12];
  undefined1 auStack_6d4 [12];
  undefined1 auStack_6c8 [12];
  undefined1 auStack_6bc [12];
  undefined1 auStack_6b0 [12];
  undefined1 auStack_6a4 [24];
  UnityEngine_Transform *pUStack_68c;
  UnityEngine_Transform *pUStack_688;
  float fStack_684;
  AStarPathFinding *pAStack_680;
  Timer *pTStack_67c;
  Player *pPStack_678;
  int iStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  GameWorld *pGStack_664;
  undefined8 uStack_660;
  float **ppfStack_62c;
  void *pvStack_628;
  UnityEngine_Transform UStack_5f4;
  UnityEngine_Vector2 UStack_5dc;
  UnityEngine_Collider *pUStack_5d4;
  undefined1 auStack_5d0 [24];
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [20];
  void *pvStack_594;
  undefined1 auStack_590 [12];
  undefined1 auStack_584 [12];
  UnityEngine_Transform UStack_578;
  float fStack_568;
  Timer *pTStack_564;
  undefined1 auStack_560 [12];
  undefined1 auStack_554 [12];
  UnityEngine_Transform UStack_548;
  undefined1 auStack_52c [12];
  undefined1 auStack_520 [24];
  UnityEngine_Transform UStack_508;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [12];
  UnityEngine_Transform UStack_4e4;
  UnityEngine_GameObject *pUStack_4d4;
  UnityEngine_GameObject *pUStack_4d0;
  undefined8 uStack_4cc;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [24];
  UnityEngine_Vector2 UStack_4a8;
  UnityEngine_Collider *pUStack_4a0;
  undefined8 uStack_49c;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined8 uStack_478;
  ReflectionEnemyRequest *pRStack_470;
  Enemy *pEStack_46c;
  Enemy *pEStack_468;
  Enemy *pEStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  float *pfStack_458;
  undefined4 uStack_454;
  undefined8 uStack_42c;
  float fStack_424;
  undefined1 auStack_420 [12];
  undefined4 uStack_414;
  void *pvStack_410;
  undefined4 uStack_40c;
  void *apvStack_404 [2];
  UnityEngine_GameObject *pUStack_3fc;
  undefined8 uStack_3f8;
  UnityEngine_Rigidbody *pUStack_3f0;
  undefined1 auStack_3ec [12];
  undefined1 auStack_3e0 [12];
  undefined1 auStack_3d4 [12];
  undefined8 uStack_3c8;
  UnityEngine_Rigidbody *pUStack_3c0;
  undefined1 auStack_3bc [4];
  GameWorld *pGStack_3b8;
  Player *pPStack_3b4;
  undefined1 auStack_3b0 [12];
  undefined1 auStack_3a4 [12];
  undefined1 auStack_398 [8];
  UnityEngine_Rigidbody *pUStack_390;
  Enemy *pEStack_38c;
  undefined1 auStack_388 [12];
  UnityEngine_Transform *apUStack_37c [2];
  AStarPathFinding *pAStack_374;
  Timer *apTStack_370 [3];
  undefined1 auStack_364 [12];
  undefined1 auStack_358 [12];
  UnityEngine_Transform *pUStack_34c;
  UnityEngine_Animation *pUStack_348;
  Enemy *pEStack_344;
  undefined8 uStack_340;
  Player *pPStack_338;
  undefined1 auStack_334 [12];
  undefined1 auStack_328 [12];
  undefined8 uStack_31c;
  Player *pPStack_314;
  UnityEngine_Transform *pUStack_310;
  GameWorld *pGStack_30c;
  Player *pPStack_308;
  void *pvStack_304;
  void *pvStack_300;
  Timer *pTStack_2fc;
  Player *pPStack_2f8;
  Enemy *pEStack_2f4;
  Enemy *pEStack_2f0;
  Enemy *pEStack_2ec;
  Player *pPStack_2e8;
  Player *pPStack_2e4;
  float fStack_2e0;
  GameWorld *pGStack_2dc;
  AStarPathFinding *pAVar73;
  MonsterConfig *pMVar74;
  Enemy *pEVar75;
  Timer *pTVar76;
  Player *pPVar77;
  AStarPathFinding *pAVar78;
  Timer *pTVar79;
  Player *in_stack_fffffd40;
  void *in_stack_fffffd44;
  MonsterConfig *pMStack_2a8;
  ThirdPersonStandardCameraScript *pTStack_2a4;
  Weapon *pWStack_298;
  UnityEngine_Vector3 UStack_294;
  UnityEngine_Vector2 UStack_288;
  Timer *pTStack_280;
  undefined1 auStack_27c [8];
  Player *pPStack_274;
  MonsterConfig *pMStack_270;
  Timer *pTStack_26c;
  Player *pPStack_268;
  Enemy *pEStack_264;
  void *apvStack_260 [2];
  Player *pPStack_258;
  UnityEngine_Transform UStack_254;
  Player *pPStack_240;
  undefined1 auStack_23c [20];
  Player *pPStack_228;
  undefined1 auStack_224 [12];
  UnityEngine_Transform UStack_218;
  Timer *pTStack_208;
  Player *pPStack_204;
  Enemy *pEStack_200;
  undefined1 auStack_1fc [12];
  undefined1 auStack_1f0 [20];
  Player *pPStack_1dc;
  Weapon *pWStack_1d8;
  ThirdPersonStandardCameraScript *pTStack_1d4;
  MonsterConfig *pMStack_1d0;
  Weapon *pWStack_1cc;
  ThirdPersonStandardCameraScript *pTStack_1c8;
  MonsterConfig *pMStack_1c4;
  UnityEngine_Transform UStack_1c0;
  UnityEngine_GameObject *pUStack_1a8;
  Timer *pTStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  UnityEngine_Transform UStack_19c;
  float fStack_18c;
  Timer *pTStack_188;
  UnityEngine_Vector3 UStack_184;
  Timer *apTStack_178 [3];
  Timer *pTStack_16c;
  Timer *pTStack_168;
  Player *pPStack_164;
  undefined1 auStack_160 [12];
  UnityEngine_GameObject *pUStack_154;
  void *pvStack_150;
  UnityEngine_GameObject *pUStack_14c;
  undefined1 auStack_148 [24];
  void *pvStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [12];
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  void *pvStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f4 [24];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  void *pvStack_cc;
  Enemy *apEStack_c8 [2];
  undefined1 auStack_c0 [8];
  Player *pPStack_b8;
  Player *pPStack_b4;
  undefined1 auStack_b0 [20];
  Player *pPStack_9c;
  UnityEngine_GameObject *pUStack_98;
  Timer *pTStack_94;
  UnityEngine_GameObject *pUStack_90;
  UnityEngine_GameObject *pUStack_8c;
  void *pvStack_88;
  UnityEngine_GameObject *pUStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  UnityEngine_Animation *pUStack_74;
  UnityEngine_Animation *pUStack_70;
  UnityEngine_Animation *pUStack_6c;
  Player *pPStack_68;
  longlong lStack_64;
  UnityEngine_Animation *pUStack_5c;
  Player *pPStack_58;
  UnityEngine_Animation *pUStack_54;
  UnityEngine_Vector3 UStack_50;
  UnityEngine_Animation *pUStack_44;
  UnityEngine_Animation *pUStack_40;
  Player *pPStack_3c;
  Player *pPStack_38;
  Enemy *pEStack_34;
  UnityEngine_Texture *pUStack_30;
  undefined4 uStack_2c;
  
  pEVar44 = (Enemy *)0x141cb14;
  if (cRam0141cb14 == '\0') {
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
    uVar14 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar14;
    uVar14 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar14;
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
    cRam0141cb14 = '\x01';
  }
  pUStack_70 = *(UnityEngine_Animation **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_6c = *(UnityEngine_Animation **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPStack_68 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_50.y = (float)pPStack_68;
  UStack_50.x = (float)pUStack_6c;
  UStack_50.z = 0.0;
  pEStack_34 = (Enemy *)0x0;
  lStack_64 = ZEXT48(pUStack_70) << 0x20;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  pvStack_88 = (void *)0x0;
  pUStack_8c = (UnityEngine_GameObject *)0x0;
  pTStack_94 = (Timer *)0x0;
  pUStack_98 = (UnityEngine_GameObject *)0x0;
  pPStack_38 = (Player *)0x0;
  pUStack_74 = (UnityEngine_Animation *)0x0;
  fStack_78 = 0.0;
  pUStack_84 = (UnityEngine_GameObject *)0x0;
  pUStack_90 = (UnityEngine_GameObject *)0x0;
  pPVar21 = (Player *)__this;
  pUStack_5c = pUStack_6c;
  pPStack_58 = pPStack_68;
  pUStack_54 = pUStack_70;
  pUStack_44 = pUStack_70;
  pUStack_40 = pUStack_6c;
  pPStack_3c = pPStack_68;
  if (__this->gun != (UnityEngine_GameObject *)0x0) {
    pUVar15 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
    if (pUVar15 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::Stop(pUVar15,*(System_String **)PTR_DAT_0127d538,(void *)0x0);
      if (__this->gun != (UnityEngine_GameObject *)0x0) {
        pEVar44 = (Enemy *)0x0;
        pUVar15 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
        if (pUVar15 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::Play(pUVar15,*(System_String **)PTR_DAT_0127cdb0,(void *)0x0);
          pPVar16 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
          System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                    (pPVar16,*(void **)PTR_DAT_0127d274);
          __this->startAimTime = 0.0;
          puVar6 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r5 = pPVar16;
          if (pGVar17 != (GameApp *)0x0) {
            __this_30 = GameApp::GetUserState(pGVar17,(void *)0x0);
            if (__this_30 != (UserState *)0x0) {
              UserState::UseEnegy(__this_30,__this->enegyConsume,(void *)0x0);
              pEVar44 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                pUVar18 = Player::GetTransform(__this->player,(void *)0x0);
                if (pUVar18 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar55 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar18);
                  if (pEVar44 != (Enemy *)0x0) {
                    AudioManager::PlaySoundAt
                              ((AudioManager *)pEVar44,*(System_String **)PTR_DAT_0127d518,UVar55,
                               (void *)auStack_b0._12_4_);
                    unaff_r10 = (Enemy *)UnityEngine.Resources::Load
                                                   ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,
                                                    (void *)0x0);
                    unaff_r8 = pPStack_9c;
                    unaff_r11 = (Enemy *)__this;
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_b0,__this->gunfire);
                      UVar56 = UnityEngine.Quaternion::get_identity(auStack_c0,(void *)0x0);
                      pTVar79 = (Timer *)0x0;
                      rotation.x = UVar56.w;
                      rotation.y = (float)extraout_s4;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5;
                      pUVar19 = UnityEngine.Object::Instantiate
                                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar56._0_12_
                                           ,rotation,(void *)auStack_b0._0_4_);
                      puVar5 = PTR_DAT_0127c750;
                      pUVar20 = (UnityEngine_GameObject *)
                                func_0x000a3bfc(pUVar19,*(undefined4 *)PTR_DAT_0127c750);
                      pEVar44 = (Enemy *)auStack_b0._8_4_;
                      unaff_r5 = pPStack_b4;
                      pPVar21 = pPStack_b8;
                      unaff_r8 = (Player *)0x0;
                      if (pUVar20 != (UnityEngine_GameObject *)0x0) {
                        pUVar18 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
                        pPVar21 = pPStack_b8;
                        if (pUVar18 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::set_parent(pUVar18,__this->gunfire,(void *)0x0);
                          unaff_r8 = (Player *)
                                     UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          pPVar21 = pPStack_b8;
                          if (unaff_r8 != (Player *)0x0) {
                            unaff_r10 = (Enemy *)UnityEngine.Component::get_transform
                                                           ((UnityEngine_Component *)unaff_r8,
                                                            (void *)0x0);
                            __this_31 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                            pPVar21 = pPStack_b8;
                            if (__this_31 != (UnityEngine_Camera *)0x0) {
                              pPVar21 = (Player *)
                                        UnityEngine.Component::GetComponent<GUILayer>
                                                  ((UnityEngine_Component *)__this_31,
                                                   *(void **)PTR_DAT_0127ca88);
                              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                                UStack_50.z = 0.0;
                              }
                              else {
                                _memset(&UStack_50.z,0,
                                        *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                              }
                              if (pPVar21 != (Player *)0x0) {
                                ThirdPersonStandardCameraScript::get_ReticlePosition
                                          ((ThirdPersonStandardCameraScript *)apEStack_c8,pPVar21);
                                unaff_r5 = (Player *)
                                           UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                                auVar57._0_8_ =
                                     ThirdPersonStandardCameraScript::get_ReticlePosition
                                               ((ThirdPersonStandardCameraScript *)auStack_d0,
                                                pPVar21);
                                auVar57._8_8_ = extraout_d1;
                                auVar58._4_12_ = auVar57._4_12_;
                                auVar58._0_4_ = pvStack_cc;
                                uVar69 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                uStack_d8 = 0;
                                pvStack_dc = (void *)0x0;
                                auVar59._0_8_ = FloatVectorSub(uVar69,auVar58._0_8_,2,0x20);
                                auVar59._8_8_ = extraout_d1;
                                uStack_d4 = 0;
                                UnityEngine.Vector3::_ctor
                                          (auVar59._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,
                                           z,&pvStack_dc);
                                UnityEngine.Camera::ScreenToWorldPoint
                                          ((UnityEngine_Camera *)(auStack_f4 + 0xc),auVar59._0_12_,
                                           unaff_r8);
                                pEVar44 = apEStack_c8[0];
                                unaff_r11 = (Enemy *)0x0;
                                if (unaff_r10 != (Enemy *)0x0) {
                                  UVar55 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_f4,unaff_r10)
                                  ;
                                  b.y = (float)extraout_s4_00;
                                  b.x = (float)extraout_s3;
                                  b.z = extraout_s5_00;
                                  UVar55 = UnityEngine.Vector3::op_Subtraction
                                                     (&fStack_100,UVar55,b,(void *)0x0);
                                  fStack_78 = fStack_f8;
                                  fStack_80 = fStack_100;
                                  fStack_7c = fStack_fc;
                                  UnityEngine.Vector3::get_normalized
                                            (UVar55,&UStack_118.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                                  UVar55 = UnityEngine.Transform::get_position
                                                     (&UStack_118,unaff_r10);
                                  UVar55 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_124,UVar55,d,(void *)0x0);
                                  b_00.y = (float)extraout_s4_01;
                                  b_00.x = (float)extraout_s3_00;
                                  b_00.z = extraout_s5_01;
                                  UVar55 = UnityEngine.Vector3::op_Addition
                                                     (&pvStack_130,UVar55,b_00,(void *)0x0);
                                  __this_00.m_Direction.z = (float)uStack_108;
                                  __this_00.m_Direction.y =
                                       (float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
                                  __this_00.m_Origin.y = (float)pvStack_130;
                                  __this_00.m_Origin.x = (float)&UStack_50.z;
                                  __this_00.m_Origin.z = (float)(undefined4)uStack_12c;
                                  __this_00.m_Direction.x = (float)uStack_12c._4_4_;
                                  direction.y = (float)b_00.y;
                                  direction.x = (float)extraout_s3_01;
                                  direction.z = b_00.z;
                                  UnityEngine.Ray::_ctor(__this_00,UVar55,direction,pvStack_104);
                                  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                    pUStack_74 = (UnityEngine_Animation *)0x0;
                                  }
                                  else {
                                    _memset(&pUStack_74,0,
                                            *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                  }
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_148 + 0xc),unaff_r10)
                                  ;
                                  UVar55 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_148,unaff_r10
                                                     );
                                  b_01.y = (float)extraout_s4_02;
                                  b_01.x = (float)extraout_s3_02;
                                  b_01.z = extraout_s5_02;
                                  UVar55 = UnityEngine.Vector3::op_Subtraction
                                                     (&pUStack_154,UVar55,b_01,(void *)0x0);
                                  pUStack_84 = pUStack_14c;
                                  pUStack_8c = pUStack_154;
                                  pvStack_88 = pvStack_150;
                                  UVar55 = UnityEngine.Vector3::get_normalized(UVar55,auStack_160);
                                  UVar55 = UnityEngine.Vector3::op_Multiply
                                                     (&pTStack_16c,UVar55,d_00,(void *)0x0);
                                  pAVar78 = (AStarPathFinding *)0x0;
                                  b_02.y = (float)extraout_s4_03;
                                  b_02.x = (float)extraout_s3_03;
                                  b_02.z = extraout_s5_03;
                                  auVar60._0_12_ =
                                       UnityEngine.Vector3::op_Addition
                                                 (apTStack_178,UVar55,b_02,(void *)0x0);
                                  auVar60._12_4_ = extraout_s3_04;
                                  auVar1._4_4_ = pTStack_168;
                                  auVar1._0_4_ = pTStack_16c;
                                  auVar1._8_4_ = pPStack_164;
                                  auVar1._12_4_ = pAVar78;
                                  auVar1._16_4_ = pTVar79;
                                  auVar1._20_4_ = in_stack_fffffd40;
                                  auVar1._24_4_ = 0;
                                  auVar1 = auVar1 << 0x20;
                                  __this_01.m_Point.y = (float)apTStack_178[0];
                                  __this_01.m_Point.x = (float)&pUStack_74;
                                  __this_01.m_Point.z = (float)apTStack_178[1];
                                  __this_01.m_Normal.x = (float)apTStack_178[2];
                                  __this_01.m_Normal.y = (float)auVar1._0_4_;
                                  __this_01.m_Normal.z = (float)auVar1._4_4_;
                                  __this_01.m_FaceID = auVar1._8_4_;
                                  __this_01.m_Distance = (float)auVar1._12_4_;
                                  __this_01.m_UV.x = (float)auVar1._16_4_;
                                  __this_01.m_UV.y = (float)auVar1._20_4_;
                                  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                                  UnityEngine.RaycastHit::set_point
                                            (__this_01,auVar60._0_12_,in_stack_fffffd44);
                                  unaff_r11 = pEStack_34;
                                  unaff_r8 = pPStack_38;
                                  pPVar38 = pPStack_3c;
                                  pUVar15 = pUStack_40;
                                  puVar8 = PTR_DAT_0127cc1c;
                                  fVar52 = auVar60._0_4_;
                                  iVar22 = *(int *)PTR_DAT_0127cc1c;
                                  ray.m_Origin.y = (float)pUStack_44;
                                  ray.m_Origin.x = UStack_50.z;
                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                    fVar52 = (float)func_0x00e97f1c();
                                    iVar22 = *(int *)puVar8;
                                  }
                                  iVar22 = *(int *)(iVar22 + 0x50);
                                  pPVar77 = (Player *)0x447a0000;
                                  pEVar44 = (Enemy *)0x1;
                                  unaff_r5 = (Player *)
                                             (1 << (*(uint *)(iVar22 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar22 + 0xc) & 0x1f));
                                  pPVar21 = (Player *)
                                            ((uint)unaff_r5 | 1 << (*(uint *)(iVar22 + 0x10) & 0x1f)
                                            );
                                  pAVar78 = (AStarPathFinding *)
                                            (1 << (*(uint *)(iVar22 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar22 + 8) & 0x1f) | (uint)pPVar21 |
                                            1 << (*(uint *)(iVar22 + 0x40) & 0x1f));
                                  pTVar79 = (Timer *)0x0;
                                  ray.m_Direction.y = (float)unaff_r8;
                                  ray.m_Direction.x = (float)pPVar38;
                                  ray.m_Direction.z = (float)unaff_r11;
                                  ray.m_Origin.z = (float)pUVar15;
                                  pPVar23 = unaff_r8;
                                  pEVar75 = unaff_r11;
                                  unaff_r10 = UnityEngine.Physics::RaycastAll
                                                        ((void *)0x0,ray,fVar52,0x447a0000,pAVar78);
                                  if (unaff_r10 != (Enemy *)0x0) {
                                    if ((int)unaff_r10->enemyTransform < 1) {
                                      __this_02.m_Normal.z = (float)pPVar23;
                                      __this_02.m_Normal.y = (float)pPVar38;
                                      __this_02.m_FaceID = (int)pEVar75;
                                      __this_02.m_Distance = (float)pPVar77;
                                      __this_02.m_UV.x = (float)pAVar78;
                                      __this_02.m_UV.y = (float)pTVar79;
                                      __this_02.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffd40;
                                      __this_02.m_Point.y = (float)&pUStack_74;
                                      __this_02.m_Point.x =
                                           (float)&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
                                      __this_02.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3 << 0x20);
                                      __this_02.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                      UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd44)
                                      ;
                                      (__this->aimTarget).z = (float)pTStack_188;
                                      (__this->aimTarget).x =
                                           (float)UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
                                      (__this->aimTarget).y = fStack_18c;
                                    }
                                    else {
                                      pEVar44 = (Enemy *)&unaff_r10->animation;
                                      unaff_r5 = (Player *)0x2c;
                                      __this_03.m_Normal.z = (float)pPVar23;
                                      __this_03.m_Normal.y = (float)pPVar38;
                                      __this_03.m_FaceID = (int)pEVar75;
                                      __this_03.m_Distance = (float)pPVar77;
                                      __this_03.m_UV.x = (float)pAVar78;
                                      __this_03.m_UV.y = (float)pTVar79;
                                      __this_03.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffd40;
                                      __this_03.m_Point.y =
                                           (float)((int)pEVar44 +
                                                  ((int)unaff_r10->enemyTransform * 0xb + -0xb) * 4)
                                      ;
                                      __this_03.m_Point.x = (float)&UStack_184;
                                      __this_03.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3 << 0x20);
                                      __this_03.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                      UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd44)
                                      ;
                                      (__this->aimTarget).z = UStack_184.z;
                                      (__this->aimTarget).x = UStack_184.x;
                                      (__this->aimTarget).y = UStack_184.y;
                                      pUVar18 = unaff_r10->enemyTransform;
                                      if (pUVar18 == (UnityEngine_Transform *)0x0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pUVar18 = unaff_r10->enemyTransform;
                                      }
                                      pUStack_74 = *(UnityEngine_Animation **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -0xb) * 4)
                                      ;
                                      pUStack_70 = *(UnityEngine_Animation **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -10) * 4);
                                      pUStack_6c = *(UnityEngine_Animation **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -9) * 4);
                                      pPStack_68 = *(Player **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -8) * 4);
                                      UStack_50._0_8_ =
                                           *(undefined8 *)
                                            ((int)pEVar44 + ((int)pUVar18 * 0xb + -2) * 4);
                                      lStack_64 = *(longlong *)
                                                   ((int)pEVar44 + ((int)pUVar18 * 0xb + -7) * 4);
                                      pUStack_54 = (UnityEngine_Animation *)
                                                   ((ulonglong)
                                                    *(undefined8 *)
                                                     ((int)pEVar44 + ((int)pUVar18 * 0xb + -4) * 4)
                                                   >> 0x20);
                                      pUStack_5c = (UnityEngine_Animation *)
                                                   *(undefined8 *)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -5) * 4);
                                      pPStack_58 = (Player *)
                                                   ((ulonglong)
                                                    *(undefined8 *)
                                                     ((int)pEVar44 + ((int)pUVar18 * 0xb + -5) * 4)
                                                   >> 0x20);
                                    }
                                    pPVar21 = (Player *)__this;
                                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                      unaff_r11 = (Enemy *)(__this->aimTarget).x;
                                      unaff_r8 = (Player *)0x0;
                                      unaff_r5 = (Player *)(__this->aimTarget).y;
                                      pEVar44 = (Enemy *)(__this->aimTarget).z;
                                      UVar55 = UnityEngine.Transform::get_position
                                                         (&UStack_19c,__this->gunfire);
                                      pAVar78 = (AStarPathFinding *)0x0;
                                      b_03.y = (float)extraout_s4_04;
                                      b_03.x = (float)extraout_s3_05;
                                      b_03.z = extraout_s5_04;
                                      UVar55 = UnityEngine.Vector3::op_Subtraction
                                                         (&pUStack_1a8,UVar55,b_03,(void *)0x0);
                                      pUStack_90 = pUStack_1a0;
                                      pUStack_98 = pUStack_1a8;
                                      pTStack_94 = pTStack_1a4;
                                      UVar55 = UnityEngine.Vector3::get_normalized
                                                         (UVar55,&UStack_1c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr);
                                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                        pPVar23 = (Player *)(__this->aimTarget).z;
                                        pAVar73 = (AStarPathFinding *)0x0;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  (&UStack_1c0,UVar55,__this->gunfire);
                                        __this_04.m_Normal.z = (float)pAVar73;
                                        __this_04.m_Normal.y = (float)pPVar23;
                                        __this_04.m_FaceID = (int)UStack_19c.monitor;
                                        __this_04.m_Distance =
                                             (float)UStack_19c.m_UnityRuntimeReferenceData.
                                                    instanceID;
                                        __this_04.m_UV.x = (float)pAVar78;
                                        __this_04.m_UV.y = (float)pTVar79;
                                        __this_04.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffd40;
                                        __this_04.m_Point.y = (float)&pUStack_74;
                                        __this_04.m_Point.x = (float)&pWStack_1cc;
                                        __this_04.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                                        __this_04.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point
                                                  (__this_04,in_stack_fffffd44);
                                        pPVar77 = (Player *)&unaff_r10->animation;
                                        pWStack_298 = pWStack_1cc;
                                        pTStack_2a4 = pTStack_1c8;
                                        unaff_d8._0_4_ = (Player *)0x447a0000;
                                        pMStack_2a8 = pMStack_1c4;
                                        uVar14 = extraout_r2;
                                        uVar46 = extraout_r3_01;
                                        unaff_r11 = (Enemy *)pPVar77;
                                        pTVar76 = UStack_19c.monitor;
                                        pPVar38 = (Player *)
                                                  UStack_19c.m_UnityRuntimeReferenceData.instanceID;
                                        while( true ) {
                                          pEVar44 = (Enemy *)puVar8;
                                          pPVar21 = pPVar77;
                                          if ((int)unaff_r10->enemyTransform <= (int)unaff_r8)
                                          break;
                                          if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar14 = extraout_r2_00;
                                            uVar46 = extraout_r3_02;
                                          }
                                          __this_16.m_Normal.z = (float)pAVar73;
                                          __this_16.m_Normal.y = (float)pPVar23;
                                          __this_16.m_FaceID = (int)pTVar76;
                                          __this_16.m_Distance = (float)pPVar38;
                                          __this_16.m_UV.x = (float)pAVar78;
                                          __this_16.m_UV.y = (float)pTVar79;
                                          __this_16.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffd40;
                                          __this_16.m_Point.y = 0.0;
                                          __this_16.m_Point.x = (float)unaff_r11;
                                          __this_16.m_Normal.x = (float)uVar46;
                                          __this_16.m_Point.z = (float)uVar14;
                                          pUVar24 = UnityEngine.RaycastHit::get_collider
                                                              (__this_16,in_stack_fffffd44);
                                          if (pUVar24 == (UnityEngine_Collider *)0x0)
                                          goto LAB_000cedd6;
                                          pUVar20 = UnityEngine.Component::get_gameObject
                                                              ((UnityEngine_Component *)pUVar24,
                                                               (void *)0x0);
                                          if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                          goto LAB_000cedd6;
                                          unaff_r5 = (Player *)
                                                     UnityEngine.GameObject::get_layer
                                                               (pUVar20,(void *)0x0);
                                          iVar22 = *(int *)puVar8;
                                          uVar14 = extraout_r2_01;
                                          uVar46 = extraout_r3_03;
                                          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar22 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar22 = *(int *)puVar8;
                                            uVar14 = extraout_r2_02;
                                            uVar46 = extraout_r3_04;
                                          }
                                          if (unaff_r5 == *(Player **)(*(int *)(iVar22 + 0x50) + 4))
                                          {
LAB_000ce4ca:
                                            if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar14 = extraout_r2_06;
                                              uVar46 = extraout_r3_08;
                                            }
                                            __this_27.m_Normal.z = (float)pAVar73;
                                            __this_27.m_Normal.y = (float)pPVar23;
                                            __this_27.m_FaceID = (int)pTVar76;
                                            __this_27.m_Distance = (float)pPVar38;
                                            __this_27.m_UV.x = (float)pAVar78;
                                            __this_27.m_UV.y = (float)pTVar79;
                                            __this_27.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffd40;
                                            __this_27.m_Point.y = 0.0;
                                            __this_27.m_Point.x = (float)unaff_r11;
                                            __this_27.m_Normal.x = (float)uVar46;
                                            __this_27.m_Point.z = (float)uVar14;
                                            UnityEngine.RaycastHit::get_distance
                                                      (__this_27,in_stack_fffffd44);
                                            uVar14 = extraout_r2_07;
                                            uVar46 = extraout_r3_09;
                                            if (extraout_r0 < (float)(Player *)unaff_d8) {
                                              if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar14 = extraout_r2_08;
                                                uVar46 = extraout_r3_10;
                                              }
                                              __this_28.m_Normal.z = (float)pAVar73;
                                              __this_28.m_Normal.y = (float)pPVar23;
                                              __this_28.m_FaceID = (int)pTVar76;
                                              __this_28.m_Distance = (float)pPVar38;
                                              __this_28.m_UV.x = (float)pAVar78;
                                              __this_28.m_UV.y = (float)pTVar79;
                                              __this_28.m_Collider =
                                                   (UnityEngine_Collider *)in_stack_fffffd40;
                                              __this_28.m_Point.y = 0.0;
                                              __this_28.m_Point.x = (float)unaff_r11;
                                              __this_28.m_Normal.x = (float)uVar46;
                                              __this_28.m_Point.z = (float)uVar14;
                                              UnityEngine.RaycastHit::get_distance
                                                        (__this_28,in_stack_fffffd44);
                                              unaff_d8._4_4_ = (float)extraout_r0_00;
                                              unaff_d8._0_4_ = extraout_r0_00;
                                              uVar48 = extraout_r3_11;
                                              if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar48 = extraout_r3_12;
                                              }
                                              __this_29.m_Normal.z = (float)pAVar73;
                                              __this_29.m_Normal.y = (float)pPVar23;
                                              __this_29.m_FaceID = (int)pTVar76;
                                              __this_29.m_Distance = (float)pPVar38;
                                              __this_29.m_UV.x = (float)pAVar78;
                                              __this_29.m_UV.y = (float)pTVar79;
                                              __this_29.m_Collider =
                                                   (UnityEngine_Collider *)in_stack_fffffd40;
                                              __this_29.m_Point.y = (float)unaff_r11;
                                              __this_29.m_Point.x = (float)&pWStack_1d8;
                                              __this_29.m_Point.z =
                                                   (float)(int)((ulonglong)uVar48 << 0x20);
                                              __this_29.m_Normal.x =
                                                   (float)(int)(((ulonglong)uVar48 << 0x20) >> 0x20)
                                              ;
                                              UnityEngine.RaycastHit::get_point
                                                        (__this_29,in_stack_fffffd44);
                                              pWStack_298 = pWStack_1d8;
                                              pTStack_2a4 = pTStack_1d4;
                                              pMStack_2a8 = pMStack_1d0;
                                              uVar14 = extraout_r2_09;
                                              uVar46 = extraout_r3_13;
                                            }
                                          }
                                          else {
                                            if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar14 = extraout_r2_03;
                                              uVar46 = extraout_r3_05;
                                            }
                                            __this_17.m_Normal.z = (float)pAVar73;
                                            __this_17.m_Normal.y = (float)pPVar23;
                                            __this_17.m_FaceID = (int)pTVar76;
                                            __this_17.m_Distance = (float)pPVar38;
                                            __this_17.m_UV.x = (float)pAVar78;
                                            __this_17.m_UV.y = (float)pTVar79;
                                            __this_17.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffd40;
                                            __this_17.m_Point.y = 0.0;
                                            __this_17.m_Point.x = (float)unaff_r11;
                                            __this_17.m_Normal.x = (float)uVar46;
                                            __this_17.m_Point.z = (float)uVar14;
                                            pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                (__this_17,in_stack_fffffd44);
                                            if (pUVar24 == (UnityEngine_Collider *)0x0)
                                            goto LAB_000cedd6;
                                            pUVar20 = UnityEngine.Component::get_gameObject
                                                                ((UnityEngine_Component *)pUVar24,
                                                                 (void *)0x0);
                                            if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                            goto LAB_000cedd6;
                                            unaff_r5 = (Player *)
                                                       UnityEngine.GameObject::get_layer
                                                                 (pUVar20,(void *)0x0);
                                            iVar22 = *(int *)puVar8;
                                            uVar14 = extraout_r2_04;
                                            uVar46 = extraout_r3_06;
                                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar22 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar22 = *(int *)puVar8;
                                              uVar14 = extraout_r2_05;
                                              uVar46 = extraout_r3_07;
                                            }
                                            if (unaff_r5 ==
                                                *(Player **)(*(int *)(iVar22 + 0x50) + 0x10))
                                            goto LAB_000ce4ca;
                                          }
                                          unaff_r11 = (Enemy *)&unaff_r11->patrolTarget;
                                          unaff_r8 = (Player *)((int)&unaff_r8->klass + 1);
                                        }
                                        pPVar38 = (Player *)
                                                  UnityEngine.Resources::Load
                                                            ((void *)0x0,
                                                             *(System_String **)PTR_DAT_0127d400,
                                                             (void *)0x0);
                                        unaff_r8 = (Player *)0x0;
                                        if ((pPVar38 != (Player *)0x0) &&
                                           (pPVar38->klass == *(void **)puVar5)) {
                                          unaff_r8 = pPVar38;
                                        }
                                        pEVar44 = (Enemy *)__this;
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r11 = (Enemy *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1f0 + 0xc),
                                                     __this->gunfire);
                                          pEVar44 = (Enemy *)__this;
                                          pPVar21 = (Player *)__this;
                                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar55 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1f0
                                                                ,__this->gunfire);
                                            b_04.y = (float)extraout_s4_05;
                                            b_04.x = (float)extraout_s3_06;
                                            b_04.z = extraout_s5_05;
                                            UVar55 = UnityEngine.Vector3::op_Subtraction
                                                               (auStack_1fc,UVar55,b_04,(void *)0x0)
                                            ;
                                            UVar56 = UnityEngine.Quaternion::LookRotation
                                                               (&UStack_218.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr,UVar55,(void *)0x0);
                                            pTVar79 = (Timer *)0x0;
                                            rotation_00.x = UVar56.w;
                                            rotation_00.y = (float)extraout_s4_06;
                                            rotation_00.w = (float)extraout_s6_00;
                                            rotation_00.z = (float)extraout_s5_06;
                                            pPVar38 = pPStack_204;
                                            pEVar75 = pEStack_200;
                                            pUVar19 = UnityEngine.Object::Instantiate
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)unaff_r8,
                                                                 UVar56._0_12_,rotation_00,
                                                                 (void *)auStack_1f0._12_4_);
                                            pEVar44 = pEStack_200;
                                            unaff_r5 = pPStack_204;
                                            if (pUVar19 != (UnityEngine_Object *)0x0) {
                                              pEVar44 = pEStack_200;
                                              if (pUVar19->klass == *(void **)puVar5) {
                                                pEVar44 = pEStack_200;
                                                if (pUVar19 != (UnityEngine_Object *)0x0) {
                                                  unaff_r5 = (Player *)
                                                             UnityEngine.GameObject::
                                                             GetComponent<SpriteRenderer>
                                                                       ((UnityEngine_GameObject *)
                                                                        pUVar19,*(void **)
                                                  PTR_DAT_0127d260);
                                                  pEVar44 = pEStack_200;
                                                  unaff_r11 = (Enemy *)__this;
                                                  if (__this->gunfire !=
                                                      (UnityEngine_Transform *)0x0) {
                                                    UnityEngine.Transform::get_position
                                                              (&UStack_218,__this->gunfire);
                                                    pEVar44 = pEStack_200;
                                                    if (unaff_r5 != (Player *)0x0) {
                                                      pPVar50 = (Player *)0x0;
                                                      *(int *)&unaff_r5->seatID =
                                                           UStack_218.m_UnityRuntimeReferenceData.
                                                           instanceID;
                                                      unaff_r5->cc = UStack_218.klass;
                                                      unaff_r5->userID = (int)UStack_218.monitor;
                                                      unaff_r5->weapon = pWStack_298;
                                                      unaff_r5->weaponList = pTStack_2a4;
                                                      unaff_r5->lastUpdateNearestPointTimer =
                                                           (Timer *)pMStack_2a8;
                                                      puVar10 = PTR_DAT_0127d530;
                                                      puVar9 = PTR_DAT_0127cf98;
                                                      puVar7 = PTR_DAT_0127cac4;
                                                      pEVar44 = pEStack_200;
                                                      unaff_r5 = pPVar77;
                                                      pPVar23 = pPStack_1dc;
                                                      pMVar74 = UStack_218.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr;
                                                      pTVar76 = pTStack_208;
                                                      do {
                                                        if ((int)unaff_r10->enemyTransform <=
                                                            (int)pPVar50) {
LAB_000cedae:
                                                          __this->attacked = false;
                                                          UnityEngine.Time::get_time
                                                                    ((void *)0x0,(void *)0x0);
                                                          __this->lastAttackTime = extraout_r0_02;
                                                          Weapon::SetLastAttackTimeShared
                                                                    ((Weapon *)__this,(void *)0x0);
                                                          return;
                                                        }
                                                        UnityEngine.Vector3::get_zero
                                                                  (auStack_224,(void *)0x0);
                                                        uVar14 = extraout_r2_10;
                                                        uVar46 = extraout_r3_14;
                                                        if ((Player *)unaff_r10->enemyTransform <=
                                                            pPVar50) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          uVar14 = extraout_r2_11;
                                                          uVar46 = extraout_r3_15;
                                                        }
                                                        __this_05.m_Normal.z = (float)pMVar74;
                                                        __this_05.m_Normal.y = (float)pPVar23;
                                                        __this_05.m_FaceID = (int)pTVar76;
                                                        __this_05.m_Distance = (float)pPVar38;
                                                        __this_05.m_UV.x = (float)pEVar75;
                                                        __this_05.m_UV.y = (float)pTVar79;
                                                        __this_05.m_Collider =
                                                             (UnityEngine_Collider *)
                                                             in_stack_fffffd40;
                                                        __this_05.m_Point.y = 0.0;
                                                        __this_05.m_Point.x = (float)unaff_r5;
                                                        __this_05.m_Normal.x = (float)uVar46;
                                                        __this_05.m_Point.z = (float)uVar14;
                                                        UnityEngine.RaycastHit::get_distance
                                                                  (__this_05,pPVar77);
                                                        if ((float)(Player *)unaff_d8 <
                                                            extraout_r0_01) goto LAB_000ce66c;
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar17 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        unaff_r8 = pPVar50;
                                                        unaff_r11 = (Enemy *)__this;
                                                        if (pGVar17 == (GameApp *)0x0) break;
                                                        pGVar30 = GameApp::GetGameMode
                                                                            (pGVar17,(void *)0x0);
                                                        if (pGVar30 == (GameMode *)0x0) break;
                                                        bVar11 = GameMode::IsVSMode(pGVar30,(void *)
                                                  0x0);
                                                  uVar14 = extraout_r2_12;
                                                  uVar46 = extraout_r3_16;
                                                  if (bVar11) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar17 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar17 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar17,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsTeamMode
                                                                       (pGVar30,(void *)0x0);
                                                    uVar14 = extraout_r2_13;
                                                    uVar46 = extraout_r3_17;
                                                    if (!bVar11) goto LAB_000ce7dc;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_14;
                                                      uVar46 = extraout_r3_18;
                                                    }
                                                    __this_06.m_Normal.z = (float)pMVar74;
                                                    __this_06.m_Normal.y = (float)pPVar23;
                                                    __this_06.m_FaceID = (int)pTVar76;
                                                    __this_06.m_Distance = (float)pPVar38;
                                                    __this_06.m_UV.x = (float)pEVar75;
                                                    __this_06.m_UV.y = (float)pTVar79;
                                                    __this_06.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_06.m_Point.y = 0.0;
                                                    __this_06.m_Point.x = (float)unaff_r5;
                                                    __this_06.m_Normal.x = (float)uVar46;
                                                    __this_06.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_06,pPVar77);
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar20 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pEVar44 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer(pUVar20,(void *)0x0
                                                                                );
                                                    iVar22 = *(int *)puVar8;
                                                    uVar14 = extraout_r2_15;
                                                    uVar46 = extraout_r3_19;
                                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar22 = *(int *)puVar8;
                                                      uVar14 = extraout_r2_16;
                                                      uVar46 = extraout_r3_20;
                                                    }
                                                    if (pEVar44 !=
                                                        *(Enemy **)(*(int *)(iVar22 + 0x50) + 0x24))
                                                    goto LAB_000ce7dc;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_17;
                                                      uVar46 = extraout_r3_21;
                                                    }
                                                    __this_07.m_Normal.z = (float)pMVar74;
                                                    __this_07.m_Normal.y = (float)pPVar23;
                                                    __this_07.m_FaceID = (int)pTVar76;
                                                    __this_07.m_Distance = (float)pPVar38;
                                                    __this_07.m_UV.x = (float)pEVar75;
                                                    __this_07.m_UV.y = (float)pTVar79;
                                                    __this_07.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_07.m_Point.y = 0.0;
                                                    __this_07.m_Point.x = (float)unaff_r5;
                                                    __this_07.m_Normal.x = (float)uVar46;
                                                    __this_07.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_07,pPVar77);
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar20 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pSVar25 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pUVar20,(void *)0x0);
                                                    iVar22 = System.Int32::Parse((void *)0x0,pSVar25
                                                                                 ,(void *)0x0);
                                                    if (__this->gameWorld == (GameWorld *)0x0)
                                                    break;
                                                    __this_32 = GameWorld::GetRemotePlayerByUserID
                                                                          (__this->gameWorld,iVar22,
                                                                           (void *)0x0);
                                                    if (__this_32 != (RemotePlayer *)0x0) {
                                                      bVar11 = Player::IsSameTeam((Player *)
                                                                                  __this_32,
                                                                                  __this->player,
                                                                                  (void *)0x0);
                                                      uVar14 = extraout_r2_18;
                                                      uVar46 = extraout_r3_22;
                                                      if (!bVar11) goto LAB_000ce7dc;
                                                    }
                                                  }
                                                  else {
LAB_000ce7dc:
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_19;
                                                      uVar46 = extraout_r3_23;
                                                    }
                                                    __this_08.m_Normal.z = (float)pMVar74;
                                                    __this_08.m_Normal.y = (float)pPVar23;
                                                    __this_08.m_FaceID = (int)pTVar76;
                                                    __this_08.m_Distance = (float)pPVar38;
                                                    __this_08.m_UV.x = (float)pEVar75;
                                                    __this_08.m_UV.y = (float)pTVar79;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_08.m_Point.y = 0.0;
                                                    __this_08.m_Point.x = (float)unaff_r5;
                                                    __this_08.m_Normal.x = (float)uVar46;
                                                    __this_08.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_08,pPVar77);
                                                    pEVar44 = (Enemy *)puVar8;
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar20 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    pPVar21 = (Player *)__this;
                                                    if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    unaff_r11 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer(pUVar20,(void *)
                                                  0x0);
                                                  iVar22 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar8;
                                                  }
                                                  if ((UnityEngine_Component *)__this->gunfire ==
                                                      (UnityEngine_Component *)0x0) break;
                                                  pEVar44 = *(Enemy **)
                                                             (*(int *)(iVar22 + 0x50) + 0xc);
                                                  method_01 = (Player *)
                                                              UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         __this->gunfire,(void *)0x0
                                                                        );
                                                  if (unaff_r11 == pEVar44) {
                                                    uVar14 = extraout_r2_20;
                                                    uVar48 = extraout_r3_24;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_21;
                                                      uVar48 = extraout_r3_25;
                                                    }
                                                    __this_10.m_Normal.z = (float)pMVar74;
                                                    __this_10.m_Normal.y = (float)pPVar23;
                                                    __this_10.m_FaceID = (int)pTVar76;
                                                    __this_10.m_Distance = (float)pPVar38;
                                                    __this_10.m_UV.x = (float)pEVar75;
                                                    __this_10.m_UV.y = (float)pTVar79;
                                                    __this_10.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_10.m_Point.y = 0.0;
                                                    __this_10.m_Point.x = (float)unaff_r5;
                                                    __this_10.m_Normal.x = (float)uVar48;
                                                    __this_10.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_10,pPVar77);
                                                    unaff_r11 = (Enemy *)__this;
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    if (pUVar18 == (UnityEngine_Transform *)0x0)
                                                    break;
                                                    UVar55 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        (auStack_23c + 0xc),pUVar18)
                                                    ;
                                                    pPVar21 = method_01;
                                                    if (method_01 == (Player *)0x0) break;
                                                    pMVar74 = (MonsterConfig *)0x0;
                                                    pPVar23 = pPStack_228;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_23c,
                                                               UVar55,method_01);
                                                    uVar14 = extraout_r2_22;
                                                    uVar46 = extraout_r3_26;
                                                    pTVar53 = (Timer *)auStack_23c._8_4_;
                                                  }
                                                  else {
                                                    uVar48 = extraout_r3_24;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar48 = extraout_r3_27;
                                                    }
                                                    __this_09.m_Normal.z = (float)pMVar74;
                                                    __this_09.m_Normal.y = (float)pPVar23;
                                                    __this_09.m_FaceID = (int)pTVar76;
                                                    __this_09.m_Distance = (float)pPVar38;
                                                    __this_09.m_UV.x = (float)pEVar75;
                                                    __this_09.m_UV.y = (float)pTVar79;
                                                    __this_09.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_09.m_Point.y = (float)unaff_r5;
                                                    __this_09.m_Point.x =
                                                         (float)&UStack_254.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr;
                                                    __this_09.m_Point.z =
                                                         (float)(int)((ulonglong)uVar48 << 0x20);
                                                    __this_09.m_Normal.x =
                                                         (float)(int)(((ulonglong)uVar48 << 0x20) >>
                                                                     0x20);
                                                    UVar55 = UnityEngine.RaycastHit::get_point
                                                                       (__this_09,pPVar77);
                                                    pPVar21 = method_01;
                                                    unaff_r11 = (Enemy *)__this;
                                                    if (method_01 == (Player *)0x0) break;
                                                    pMVar74 = (MonsterConfig *)0x0;
                                                    pPVar23 = pPStack_240;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              (&UStack_254,UVar55,method_01);
                                                    uVar14 = extraout_r2_23;
                                                    uVar46 = extraout_r3_28;
                                                    pTVar53 = (Timer *)UStack_254.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID;
                                                  }
                                                  pPVar21 = method_01;
                                                  if (0.0 < (float)pTVar53) {
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_24;
                                                      uVar46 = extraout_r3_29;
                                                    }
                                                    pUStack_74 = unaff_r5->klass;
                                                    pUStack_70 = unaff_r5->monitor;
                                                    pUStack_6c = (UnityEngine_Animation *)
                                                                 unaff_r5->playerObj;
                                                    pPStack_68 = (Player *)unaff_r5->playerTransform
                                                    ;
                                                    lStack_64 = *(longlong *)&unaff_r5->cc;
                                                    uVar70 = unaff_r5->weaponList;
                                                    UStack_50.x = (float)unaff_r5->
                                                                         lastUpdateNearestPointTimer
                                                    ;
                                                    UStack_50.y = (float)unaff_r5->userState;
                                                    pUStack_5c = (UnityEngine_Animation *)
                                                                 *(undefined8 *)&unaff_r5->seatID;
                                                    pPStack_58 = (Player *)
                                                                 ((ulonglong)
                                                                  *(undefined8 *)&unaff_r5->seatID
                                                                 >> 0x20);
                                                    __this_11.m_Normal.z = (float)pMVar74;
                                                    __this_11.m_Normal.y = (float)pPVar23;
                                                    __this_11.m_FaceID = (int)pTVar76;
                                                    __this_11.m_Distance = (float)pPVar38;
                                                    __this_11.m_UV.x = (float)pEVar75;
                                                    __this_11.m_UV.y = (float)pTVar79;
                                                    __this_11.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_11.m_Point.y = 0.0;
                                                    __this_11.m_Point.x = (float)&pUStack_74;
                                                    __this_11.m_Normal.x = (float)uVar46;
                                                    __this_11.m_Point.z = (float)uVar14;
                                                    pUStack_54 = (UnityEngine_Animation *)uVar70;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_11,pPVar77);
                                                    bVar11 = UnityEngine.Object::op_Inequality
                                                                       ((void *)0x0,
                                                                        (UnityEngine_Object *)
                                                                        pUVar24,(UnityEngine_Object
                                                                                 *)0x0,(void *)0x0);
                                                    if (bVar11) {
                                                      pUVar32 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            puVar10,(void *)0x0);
                                                      pUVar19 = (UnityEngine_Object *)0x0;
                                                      if (pUVar32 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar32->klass != *(void **)puVar5) {
                                                          pUVar32 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar19 = pUVar32;
                                                      }
                                                      __this_12.m_Normal.z = (float)pMVar74;
                                                      __this_12.m_Normal.y = (float)pPVar23;
                                                      __this_12.m_FaceID = (int)pTVar76;
                                                      __this_12.m_Distance = (float)pPVar38;
                                                      __this_12.m_UV.x = (float)pEVar75;
                                                      __this_12.m_UV.y = (float)pTVar79;
                                                      __this_12.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffd40
                                                      ;
                                                      __this_12.m_Point.y = (float)&pUStack_74;
                                                      __this_12.m_Point.x = (float)apvStack_260;
                                                      __this_12.m_Point.z =
                                                           (float)(int)((ulonglong)extraout_r3_30 <<
                                                                       0x20);
                                                      __this_12.m_Normal.x =
                                                           (float)(int)(((ulonglong)extraout_r3_30
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.RaycastHit::get_point
                                                                (__this_12,pPVar77);
                                                      UVar56 = UnityEngine.Quaternion::get_identity
                                                                         (&pMStack_270,(void *)0x0);
                                                      pTVar79 = (Timer *)0x0;
                                                      rotation_01.x = UVar56.w;
                                                      rotation_01.y = (float)extraout_s4_07;
                                                      rotation_01.w = (float)extraout_s6_01;
                                                      rotation_01.z = (float)extraout_s5_07;
                                                      pPVar23 = pPStack_258;
                                                      pMVar74 = pMStack_270;
                                                      pTVar76 = pTStack_26c;
                                                      pPVar38 = pPStack_268;
                                                      pEVar75 = pEStack_264;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar19,UVar56._0_12_,
                                                                 rotation_01,apvStack_260[0]);
                                                      __this_13.m_Normal.z = (float)pMVar74;
                                                      __this_13.m_Normal.y = (float)pPVar23;
                                                      __this_13.m_FaceID = (int)pTVar76;
                                                      __this_13.m_Distance = (float)pPVar38;
                                                      __this_13.m_UV.x = (float)pEVar75;
                                                      __this_13.m_UV.y = (float)pTVar79;
                                                      __this_13.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffd40
                                                      ;
                                                      __this_13.m_Point.y = 0.0;
                                                      __this_13.m_Point.x = (float)&pUStack_74;
                                                      __this_13.m_Normal.x = (float)extraout_r3_31;
                                                      __this_13.m_Point.z = (float)extraout_r2_25;
                                                      pEVar44 = (Enemy *)UnityEngine.RaycastHit::
                                                                         get_collider(__this_13,
                                                                                      pPVar77);
                                                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar7 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pPVar21 = (Player *)
                                                                Enemy::GetEnemyByCollider
                                                                          ((void *)0x0,
                                                                           (UnityEngine_Collider *)
                                                                           pEVar44,(void *)0x0);
                                                      unaff_r8 = unaff_r5;
                                                      unaff_r11 = (Enemy *)__this;
                                                      if (pPVar21 == (Player *)0x0) break;
                                                      pSVar25 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pPVar21,(void *)0x0);
                                                      unaff_r8 = pPVar50;
                                                      if (pSVar25 == (System_String *)0x0) break;
                                                      bVar11 = System.String::StartsWith
                                                                         (pSVar25,*(System_String **
                                                                                   )puVar9,
                                                                          (void *)0x0);
                                                      if (bVar11) {
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar17 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if (pGVar17 == (GameApp *)0x0) break;
                                                        pGVar33 = GameApp::GetGameWorld
                                                                            (pGVar17,(void *)0x0);
                                                        pSVar25 = UnityEngine.Object::get_name
                                                                            ((UnityEngine_Object *)
                                                                             pPVar21,(void *)0x0);
                                                        pEVar44 = (Enemy *)0x0;
                                                        if (pGVar33 == (GameWorld *)0x0) break;
                                                        pEVar44 = GameWorld::GetEnemyByID
                                                                            (pGVar33,pSVar25,
                                                                             (void *)0x0);
                                                        pPVar21 = unaff_r5;
                                                        if (pEVar44 == (Enemy *)0x0) break;
                                                        pEVar35 = Enemy::GetState(pEVar44,(void *)
                                                  0x0);
                                                  iVar22 = *(int *)puVar7;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar7;
                                                  }
                                                  if (pEVar35 !=
                                                      *(EnemyState **)
                                                       (*(int *)(iVar22 + 0x50) + 0x14)) {
                                                    if (pPVar16 == (Player *)0x0) break;
                                                    func_0x00e97d5c(&pUStack_30,8);
                                                    iVar22 = (*uStack_2c->klass)(pUStack_30,pEVar44)
                                                    ;
                                                    if (iVar22 == 0) {
                                                                                                            
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(pPVar16,(PenerateHitInfo *)pEVar44,
                                                        *(void **)PTR_DAT_0127d268);
                                                  pDVar29 = (DamageProperty *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(pDVar29,(void *)0x0);
                                                  __this_14.m_Direction.z = (float)pMVar74;
                                                  __this_14.m_Direction.y = (float)pPVar23;
                                                  __this_14.m_Origin.y = (float)&UStack_50.z;
                                                  __this_14.m_Origin.x = (float)auStack_27c;
                                                  __this_14.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_32 <<
                                                                   0x20);
                                                  __this_14.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_32 <<
                                                                    0x20) >> 0x20);
                                                  UVar55 = UnityEngine.Ray::get_direction
                                                                     (__this_14,pTVar76);
                                                  pAVar78 = (AStarPathFinding *)0x40000000;
                                                  pTVar76 = (Timer *)0x0;
                                                  auVar61._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&UStack_288,UVar55,d_01,
                                                                  (void *)0x0);
                                                  auVar61._12_4_ = extraout_s3_07;
                                                  unaff_r5 = (Player *)0x0;
                                                  pPVar21 = (Player *)__this;
                                                  unaff_r8 = (Player *)0x0;
                                                  if (pDVar29 == (DamageProperty *)0x0) break;
                                                  (pDVar29->hitForce).z = (float)pTStack_280;
                                                  (pDVar29->hitForce).x = UStack_288.x;
                                                  (pDVar29->hitForce).y = UStack_288.y;
                                                  auVar62._4_12_ = auVar61._4_12_;
                                                  auVar62._0_4_ = __this->damage;
                                                  uVar69 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
                                                  pDVar29->damage = (int)uVar69;
                                                  iVar22 = UnityEngine.Random::Range
                                                                     ((void *)0x0,0,100,(void *)0x0)
                                                  ;
                                                  func_0x00e97d5c(&pUStack_30,6,__this);
                                                  iVar36 = (*uStack_2c->klass)(pUStack_30);
                                                  pDVar29->wType = iVar36;
                                                  __this_15.m_Normal.z = (float)pAVar78;
                                                  __this_15.m_Normal.y = (float)pPStack_274;
                                                  __this_15.m_FaceID = (int)pTVar76;
                                                  __this_15.m_Distance = (float)pPVar38;
                                                  __this_15.m_UV.x = (float)pEVar75;
                                                  __this_15.m_UV.y = (float)pTVar79;
                                                  __this_15.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffd40;
                                                  __this_15.m_Point.y = (float)&pUStack_74;
                                                  __this_15.m_Point.x = (float)&UStack_294;
                                                  __this_15.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3_33 <<
                                                                   0x20);
                                                  __this_15.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3_33 <<
                                                                    0x20) >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_15,pPVar77);
                                                  (pDVar29->hitpoint).z = UStack_294.z;
                                                  (pDVar29->hitpoint).x = UStack_294.x;
                                                  (pDVar29->hitpoint).y = UStack_294.y;
                                                  pDVar29->criticalAttack = iVar22 < 0x28;
                                                  pDVar29->isLocal = true;
                                                  Enemy::HitEnemy(pEVar44,pDVar29,(void *)0x0);
                                                  ReflectionAttackEnemy(__this,pEVar44,method_03);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pEVar44 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pPVar21,(void *)0x0);
                                                  iVar22 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar8;
                                                  }
                                                  if (pEVar44 ==
                                                      *(Enemy **)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar17 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar17 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar17,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsVSMode(pGVar30,(void *)0x0)
                                                    ;
                                                    if (bVar11) {
                                                      fVar52 = __this->damage;
                                                      pSVar25 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pPVar21,(void *)0x0);
                                                      unaff_r8 = (Player *)
                                                                 System.Int32::Parse((void *)0x0,
                                                                                     pSVar25,(void *
                                                  )0x0);
                                                  func_0x00e97d5c(&pUStack_30,6,__this);
                                                  unaff_r5 = (Player *)
                                                             (*uStack_2c->klass)(pUStack_30);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar52),0,0,3,0x20);
                                                  pEVar44 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  unaff_r10 = (Enemy *)((uint)unaff_r5 & 0xff);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)pEVar44,
                                                             (short)unaff_d8,(int)unaff_r8,true,
                                                             SUB41(unaff_r5,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar17 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar17 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar17,(void *)0x0);
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar44,(void *)0x0);
                                                  pGVar17 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar17 == (GameApp *)0x0) break;
                                                  pGVar33 = GameApp::GetGameWorld
                                                                      (pGVar17,(void *)0x0);
                                                  pSVar25 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pPVar21
                                                                       ,(void *)0x0);
                                                  iVar22 = System.Int32::Parse((void *)0x0,pSVar25,
                                                                               (void *)0x0);
                                                  pEVar44 = (Enemy *)0x0;
                                                  if (pGVar33 == (GameWorld *)0x0) break;
                                                  pPVar21 = GameWorld::GetPlayerByUserID
                                                                      (pGVar33,iVar22,(void *)0x0);
                                                  ReflectionAttack(__this,pPVar21,method_04);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    pEVar44 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pPVar21,(void *)0x0);
                                                  iVar22 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar8;
                                                  }
                                                  if (pEVar44 ==
                                                      *(Enemy **)(*(int *)(iVar22 + 0x50) + 0x40)) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar17 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar17 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar17,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    iVar22 = GameMode::get_ModePlay
                                                                       (pGVar30,(void *)0x0);
                                                    if (iVar22 == 9) {
                                                      pSVar25 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pPVar21,(void *)0x0);
                                                      unaff_r5 = (Player *)
                                                                 CMIGift::GetIdByName
                                                                           ((void *)0x0,pSVar25,
                                                                            (void *)0x0);
                                                      fVar52 = __this->damage;
                                                      func_0x00e97d5c(&pUStack_30,6,__this);
                                                      pPVar21 = (Player *)
                                                                (*uStack_2c->klass)(pUStack_30);
                                                      unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4
                                                                                         ),fVar52),0
                                                                           ,0,3,0x20);
                                                      pEVar44 = (Enemy *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127d374);
                                                  unaff_r10 = (Enemy *)((uint)pPVar21 & 0xff);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)pEVar44,
                                                             (short)unaff_d8,(int)unaff_r5,false,
                                                             SUB41(pPVar21,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar17 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r8 = (Player *)__this;
                                                  unaff_r11 = (Enemy *)0x0;
                                                  if (pGVar17 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar17,(void *)0x0);
                                                  unaff_r11 = (Enemy *)__this;
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar44,(void *)0x0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000ce66c:
                                                  unaff_r5 = (Player *)&unaff_r5->speed;
                                                  pPVar50 = (Player *)((int)&pPVar50->klass + 1);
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
              }
            }
          }
        }
      }
    }
  }
LAB_000cedd6:
  uVar69 = func_0x00e899f0();
  pEVar75 = (Enemy *)((ulonglong)uVar69 >> 0x20);
  pGStack_2dc = (GameWorld *)0xceddb;
  pvVar45 = extraout_r2_26;
  pPStack_2f8 = unaff_r8;
  pEStack_2f4 = unaff_r10;
  pEStack_2f0 = unaff_r11;
  pEStack_2ec = pEVar44;
  pPStack_2e8 = unaff_r5;
  pPStack_2e4 = pPVar21;
  fStack_2e0 = (float)((int)register0x00000054 + -8);
  if (cRam0141cb18 == '\0') {
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb18 = '\x01';
    pvVar45 = extraout_r2_27;
  }
  pGStack_30c = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_308 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_304 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_310 = (UnityEngine_Transform *)0x0;
  pTStack_2fc = (Timer *)0x0;
  uStack_31c._0_4_ = 0.0;
  uStack_31c._4_4_ = 0.0;
  pvStack_300 = (void *)0x0;
  pPStack_314 = (Player *)0x0;
  pEVar44 = GetNearestAimEnemy((ReflectionSniper *)0x0,pEVar75,pvVar45);
  if (pEVar44 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_310 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_310,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_38 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_328,pEVar44);
  pEVar28 = pEVar44;
  uVar2 = uVar69;
  if (pEVar75 != (Enemy *)0x0) {
    UVar55 = Enemy::GetPosition((Enemy *)auStack_334,pEVar75);
    b_05.y = (float)extraout_s4_08;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_08;
    UVar55 = UnityEngine.Vector3::op_Subtraction(&uStack_340,UVar55,b_05,(void *)0x0);
    pPStack_314 = pPStack_338;
    uStack_31c._0_4_ = (float)uStack_340;
    uStack_31c._4_4_ = uStack_340._4_4_;
    UnityEngine.Vector3::get_normalized(UVar55,&pUStack_34c);
    UVar55 = Enemy::GetPosition((Enemy *)auStack_358,pEVar75);
    UVar55 = UnityEngine.Vector3::op_Multiply(auStack_364,UVar55,d_02,(void *)0x0);
    b_06.y = (float)extraout_s4_09;
    b_06.x = (float)extraout_s3_09;
    b_06.z = extraout_s5_09;
    UVar55 = UnityEngine.Vector3::op_Addition(apTStack_370,UVar55,b_06,(void *)0x0);
    __this_18.m_Direction.z = (float)pUStack_348;
    __this_18.m_Direction.y = (float)pUStack_34c;
    __this_18.m_Origin.y = (float)apTStack_370[0];
    __this_18.m_Origin.x = (float)&pUStack_310;
    __this_18.m_Origin.z = (float)apTStack_370[1];
    __this_18.m_Direction.x = (float)apTStack_370[2];
    direction_00.y = (float)b_06.y;
    direction_00.x = (float)extraout_s3_10;
    direction_00.z = b_06.z;
    UnityEngine.Ray::_ctor(__this_18,UVar55,direction_00,pEStack_344);
    pRVar26 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar26 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar26->klass != *(void **)PTR_DAT_0127c750) {
        pRVar26 = (ReflectionEnemyRequest *)0x0;
      }
      __this_38 = pRVar26;
    }
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)apUStack_37c,pEVar44);
    UVar55 = Enemy::GetPosition((Enemy *)auStack_388,pEVar44);
    UVar56 = UnityEngine.Quaternion::LookRotation(auStack_398,UVar55,(void *)0x0);
    rotation_02.x = UVar56.w;
    rotation_02.y = (float)extraout_s4_10;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_10;
    pUVar19 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_38,UVar56._0_12_,rotation_02,
                         apUStack_37c[0]);
    puVar6 = PTR_DAT_0127c750;
    pEVar28 = pEStack_38c;
    unaff_r10 = pEStack_344;
    uVar2 = CONCAT44(pAStack_374,pUStack_390);
    if (pUVar19 != (UnityEngine_Object *)0x0) {
      unaff_r10 = (Enemy *)puVar6;
      uVar2 = CONCAT44(pAStack_374,pUStack_390);
      if ((pUVar19->klass == *(void **)PTR_DAT_0127c750) &&
         (uVar2 = CONCAT44(pAStack_374,pUStack_390), pUVar19 != (UnityEngine_Object *)0x0)) {
        pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d260);
        unaff_r11 = (Enemy *)0x0;
        Enemy::GetPosition((Enemy *)auStack_3a4,pEVar75);
        UVar55 = UnityEngine.Vector3::get_up(auStack_3b0,(void *)0x0);
        __this_38 = (ReflectionEnemyRequest *)0x3f800000;
        UVar55 = UnityEngine.Vector3::op_Multiply(auStack_3bc,UVar55,d_03,(void *)0x0);
        b_07.y = (float)extraout_s4_11;
        b_07.x = (float)extraout_s3_11;
        b_07.z = extraout_s5_11;
        UnityEngine.Vector3::op_Addition(&uStack_3c8,UVar55,b_07,(void *)0x0);
        pEVar28 = (Enemy *)0x0;
        uVar2 = CONCAT44(pPStack_3b4,pGStack_3b8);
        if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar27[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_3c0;
          pUVar27[1].klass = (UnityEngine_Transform *)uStack_3c8;
          pUVar27[1].monitor = uStack_3c8._4_4_;
          Enemy::GetPosition((Enemy *)auStack_3d4,pEVar44);
          UVar55 = UnityEngine.Vector3::get_up(auStack_3e0,(void *)0x0);
          UVar55 = UnityEngine.Vector3::op_Multiply(auStack_3ec,UVar55,d_04,(void *)0x0);
          b_08.y = (float)extraout_s4_12;
          b_08.x = (float)extraout_s3_12;
          b_08.z = extraout_s5_12;
          UnityEngine.Vector3::op_Addition(&uStack_3f8,UVar55,b_08,(void *)0x0);
          pUVar27[2].monitor = pUStack_3f0;
          puVar5 = PTR_DAT_0127d530;
          *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_3f8;
          pEVar28 = (Enemy *)UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)puVar5,(void *)0x0);
          if (pEVar28 != (Enemy *)0x0) {
            if (pEVar28->klass != *(void **)puVar6) {
              pEVar28 = (Enemy *)0x0;
            }
            unaff_r11 = pEVar28;
          }
          __this_38 = (ReflectionEnemyRequest *)0x0;
          Enemy::GetPosition((Enemy *)apvStack_404,pEVar44);
          UVar56 = UnityEngine.Quaternion::get_identity(&uStack_414,(void *)0x0);
          uVar4 = CONCAT44(pEVar75,pUStack_3fc);
          uVar3 = CONCAT44(pEVar75,pUStack_3fc);
          uVar2 = CONCAT44(uStack_40c,pUStack_3fc);
          rotation_03.x = UVar56.w;
          rotation_03.y = (float)extraout_s4_13;
          rotation_03.w = (float)extraout_s6_03;
          rotation_03.z = (float)extraout_s5_13;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar56._0_12_,rotation_03,
                     apvStack_404[0]);
          pDVar29 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(pDVar29,(void *)0x0);
          __this_19.m_Direction.z = (float)uStack_414;
          __this_19.m_Direction.y = (float)pUStack_3fc;
          __this_19.m_Origin.y = (float)&pUStack_310;
          __this_19.m_Origin.x = (float)auStack_420;
          __this_19.m_Origin.z = (float)(int)((ulonglong)extraout_r3_34 << 0x20);
          __this_19.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_34 << 0x20) >> 0x20);
          UVar55 = UnityEngine.Ray::get_direction(__this_19,pvStack_410);
          auVar63._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_42c,UVar55,d_05,(void *)0x0);
          auVar63._12_4_ = extraout_s3_13;
          pEVar28 = (Enemy *)0x0;
          unaff_r10 = pEVar44;
          if (pDVar29 != (DamageProperty *)0x0) {
            (pDVar29->hitForce).z = fStack_424;
            (pDVar29->hitForce).x = (float)(undefined4)uStack_42c;
            (pDVar29->hitForce).y = (float)uStack_42c._4_4_;
            auVar64._4_12_ = auVar63._4_12_;
            auVar64._0_4_ = *(undefined4 *)((int)uVar69 + 0x80);
            uVar69 = FPToFixed(auVar64._0_8_,0,0,3,0x20);
            pDVar29->damage = (int)uVar69 / 2;
            iVar22 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            pDVar29->wType = 0x29;
            pDVar29->isLocal = true;
            pDVar29->criticalAttack = iVar22 < 0x28;
            Enemy::HitEnemy(pEVar44,pDVar29,(void *)0x0);
            pEVar28 = (Enemy *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar2 = uVar3;
            if (pGVar17 != (GameApp *)0x0) {
              pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
              uVar2 = uVar4;
              if (pGVar30 != (GameMode *)0x0) {
                bVar11 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
                if (!bVar11) {
                  return;
                }
                sVar12 = Enemy::get_EnemyID(pEVar75,(void *)0x0);
                iVar22 = (int)sVar12;
                sVar12 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
                iVar36 = (int)sVar12;
                __this_38 = (ReflectionEnemyRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
                ReflectionEnemyRequest::_ctor(__this_38,iVar22,iVar36,(void *)0x0);
                if (((*(byte *)(*(int *)pEVar28 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pEVar28 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                uVar2 = CONCAT44(iVar22,iVar36);
                if (pGVar17 != (GameApp *)0x0) {
                  pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                  uVar2 = CONCAT44(iVar22,iVar36);
                  if (pNVar31 != (NetworkManager *)0x0) {
                    NetworkManager::SendRequest(pNVar31,__this_38,(void *)0x0);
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
  uVar69 = func_0x00e899f0();
  pPVar21 = (Player *)((ulonglong)uVar69 >> 0x20);
  __this_33 = (ReflectionSniper *)uVar69;
  uStack_454 = 0xcf2c9;
  pvVar45 = extraout_r2_28;
  uStack_478 = unaff_d8;
  pRStack_470 = __this_38;
  pEStack_46c = unaff_r10;
  pEStack_468 = unaff_r11;
  pEStack_464 = pEVar28;
  pfStack_458 = &fStack_2e0;
  if (cRam0141cb20 == '\0') {
    uStack_460 = (int)((ulonglong)uVar2 >> 0x20);
    uStack_45c = (int)uVar2;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    uVar2 = CONCAT44(uStack_460,uStack_45c);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb20 = '\x01';
    pvVar45 = extraout_r2_29;
  }
  uStack_460 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_45c = (undefined4)uVar2;
  uStack_48c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_490 = 0;
  uStack_47c = 0;
  uStack_49c = 0;
  UStack_4a8.x = 0.0;
  UStack_4a8.y = 0.0;
  uStack_480 = 0;
  uStack_494 = 0;
  pUStack_4a0 = (UnityEngine_Collider *)0x0;
  pPVar16 = GetNearestAimPlayer(__this_33,pPVar21,pvVar45);
  if (pPVar16 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_490 = 0;
  }
  else {
    _memset(&uStack_490,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_4c0 + 0xc),pUVar18);
    if (pPVar21 != (Player *)0x0) {
      pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
      __this_38 = (ReflectionEnemyRequest *)0x0;
      if (pUVar18 != (UnityEngine_Transform *)0x0) {
        UVar55 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c0,pUVar18);
        b_09.y = (float)extraout_s4_14;
        b_09.x = (float)extraout_s3_14;
        b_09.z = extraout_s5_14;
        UVar55 = UnityEngine.Vector3::op_Subtraction(&uStack_4cc,UVar55,b_09,(void *)0x0);
        uStack_494 = uStack_4c4;
        uStack_49c = uStack_4cc;
        UnityEngine.Vector3::get_normalized
                  (UVar55,&UStack_4e4.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
        if (pUVar18 != (UnityEngine_Transform *)0x0) {
          UVar55 = UnityEngine.Transform::get_position(&UStack_4e4,pUVar18);
          UVar55 = UnityEngine.Vector3::op_Multiply(auStack_4f0,UVar55,d_06,(void *)0x0);
          b_10.y = (float)extraout_s4_15;
          b_10.x = (float)extraout_s3_15;
          b_10.z = extraout_s5_15;
          UVar55 = UnityEngine.Vector3::op_Addition
                             (&UStack_508.m_UnityRuntimeReferenceData.cachedPtr,UVar55,b_10,
                              (void *)0x0);
          __this_20.m_Direction.z = (float)pUStack_4d4;
          __this_20.m_Direction.y = (float)UStack_4e4.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.y = (float)UStack_508.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.x = (float)&uStack_490;
          __this_20._8_8_ = uStack_4f8;
          direction_01.y = (float)b_10.y;
          direction_01.x = (float)extraout_s3_16;
          direction_01.z = b_10.z;
          UnityEngine.Ray::_ctor(__this_20,UVar55,direction_01,pUStack_4d0);
          pRVar26 = (ReflectionEnemyRequest *)
                    UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          __this_38 = (ReflectionEnemyRequest *)0x0;
          if ((pRVar26 != (ReflectionEnemyRequest *)0x0) &&
             (pRVar26->klass == *(void **)PTR_DAT_0127c750)) {
            __this_38 = pRVar26;
          }
          pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
          if (pUVar18 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_508,pUVar18);
            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
            if (pUVar18 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_520 + 0xc),pUVar18);
              pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
              if (pUVar18 != (UnityEngine_Transform *)0x0) {
                UVar55 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_520,pUVar18);
                b_11.y = (float)extraout_s4_16;
                b_11.x = (float)extraout_s3_17;
                b_11.z = extraout_s5_16;
                UVar55 = UnityEngine.Vector3::op_Subtraction(auStack_52c,UVar55,b_11,(void *)0x0);
                UVar56 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_548.m_UnityRuntimeReferenceData.cachedPtr,UVar55,
                                    (void *)0x0);
                rotation_04.x = UVar56.w;
                rotation_04.y = (float)extraout_s4_17;
                rotation_04.w = (float)extraout_s6_04;
                rotation_04.z = (float)extraout_s5_17;
                pUVar19 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)__this_38,UVar56._0_12_,
                                     rotation_04,UStack_508.klass);
                puVar6 = PTR_DAT_0127c750;
                if (((pUVar19 != (UnityEngine_Object *)0x0) &&
                    (__this_38 = (ReflectionEnemyRequest *)puVar6,
                    pUVar19->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar19 != (UnityEngine_Object *)0x0)) {
                  pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d260)
                  ;
                  pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
                  if (pUVar18 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_548,pUVar18);
                    UVar55 = UnityEngine.Vector3::get_up(auStack_554,(void *)0x0);
                    UVar55 = UnityEngine.Vector3::op_Multiply(auStack_560,UVar55,d_07,(void *)0x0);
                    b_12.y = (float)extraout_s4_18;
                    b_12.x = (float)extraout_s3_18;
                    b_12.z = extraout_s5_18;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_578.m_UnityRuntimeReferenceData.cachedPtr,UVar55,b_12,
                               (void *)0x0);
                    if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar27[1].m_UnityRuntimeReferenceData.instanceID = (int)pTStack_564;
                      pUVar27[1].klass = UStack_578.m_UnityRuntimeReferenceData.cachedPtr;
                      pUVar27[1].monitor = (void *)fStack_568;
                      pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
                      if (pUVar18 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_578,pUVar18);
                        UVar55 = UnityEngine.Vector3::get_up(auStack_584,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::op_Multiply
                                           (auStack_590,UVar55,d_08,(void *)0x0);
                        b_13.y = (float)extraout_s4_19;
                        b_13.x = (float)extraout_s3_19;
                        b_13.z = extraout_s5_19;
                        UnityEngine.Vector3::op_Addition(auStack_5a8 + 0xc,UVar55,b_13,(void *)0x0);
                        pUVar27[2].monitor = pvStack_594;
                        puVar5 = PTR_DAT_0127d530;
                        *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr =
                             auStack_5a8._12_8_;
                        pUVar32 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar5,(void *)0x0);
                        pUVar19 = (UnityEngine_Object *)0x0;
                        if (pUVar32 != (UnityEngine_Object *)0x0) {
                          if (pUVar32->klass != *(void **)puVar6) {
                            pUVar32 = (UnityEngine_Object *)0x0;
                          }
                          pUVar19 = pUVar32;
                        }
                        __this_38 = (ReflectionEnemyRequest *)0x0;
                        pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
                        if (pUVar18 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_5a8,pUVar18);
                          UVar56 = UnityEngine.Quaternion::get_identity(auStack_5b8,(void *)0x0);
                          rotation_05.x = UVar56.w;
                          rotation_05.y = (float)extraout_s4_20;
                          rotation_05.w = (float)extraout_s6_05;
                          rotation_05.z = (float)extraout_s5_20;
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar19,UVar56._0_12_,rotation_05,
                                     (void *)auStack_5a8._0_4_);
                          pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
                          if (pUVar18 != (UnityEngine_Transform *)0x0) {
                            __this_38 = (ReflectionEnemyRequest *)0x0;
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_5d0 + 0xc),pUVar18);
                            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
                            if (pUVar18 != (UnityEngine_Transform *)0x0) {
                              UVar55 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_5d0,pUVar18);
                              b_14.y = (float)extraout_s4_21;
                              b_14.x = (float)extraout_s3_20;
                              b_14.z = extraout_s5_21;
                              UVar55 = UnityEngine.Vector3::op_Subtraction
                                                 (&UStack_5dc,UVar55,b_14,(void *)0x0);
                              pUStack_4a0 = pUStack_5d4;
                              UStack_4a8 = UStack_5dc;
                              auVar65._0_12_ =
                                   UnityEngine.Vector3::get_normalized
                                             (UVar55,&UStack_5f4.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar65._12_4_ = extraout_s3_21;
                              auVar66._4_12_ = auVar65._4_12_;
                              auVar66._0_4_ = __this_33->damage;
                              uVar69 = FloatVectorMult(auVar66._0_8_,0x3f0000003f000000,2,0x20);
                              unaff_d8 = FPToFixed(uVar69,0,0,3,0x20);
                              iVar22 = Player::GetUserID(pPVar16,(void *)0x0);
                              __this_34 = (PlayerHitPlayerRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                              PlayerHitPlayerRequest::_ctor
                                        (__this_34,(short)unaff_d8,iVar22,0x11,(void *)0x0);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar17 != (GameApp *)0x0) &&
                                 (pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                 pNVar31 != (NetworkManager *)0x0)) {
                                __this_38 = (ReflectionEnemyRequest *)0x0;
                                NetworkManager::SendRequest(pNVar31,__this_34,(void *)0x0);
                                pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
                                if (pUVar18 != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_5f4,pUVar18);
                                  unaff_d8._0_4_ = (Player *)__this_33->damage;
                                  Player::GetUserID(pPVar16,(void *)0x0);
                                  FPToFixed(unaff_d8,0,0,3,0x20);
                                  __this_35 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar67._4_12_ = extraout_var;
                                  auVar67._0_4_ = extraout_s0;
                                  UVar55.x = extraout_var._8_4_;
                                  UVar55.y = (float)extraout_s4_22;
                                  UVar55.z = extraout_s5_22;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_35,0x29,auVar67._0_12_,UVar55,
                                             (int)UStack_5f4.klass,(int)UStack_5f4.monitor,
                                             (void *)UStack_5f4.m_UnityRuntimeReferenceData.
                                                     instanceID);
                                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar17 != (GameApp *)0x0) &&
                                     (pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                     pNVar31 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(pNVar31,__this_35,(void *)0x0);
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
  func_0x00e899f0();
  pvStack_628 = (void *)0xcf8af;
  uStack_660 = unaff_d8;
  ppfStack_62c = &pfStack_458;
  if (cRam0141cb1c == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar14;
    uVar14 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    cRam0141cb1c = '\x01';
  }
  puVar6 = PTR_DAT_0127cb14;
  pTStack_67c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_678 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_674 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_680 = (AStarPathFinding *)0x0;
  fStack_66c = 0.0;
  pUStack_688 = (UnityEngine_Transform *)0x0;
  pUStack_68c = (UnityEngine_Transform *)0x0;
  fStack_670 = 0.0;
  fStack_684 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar30 != (GameMode *)0x0) {
      bVar11 = GameMode::IsSingle(pGVar30,(void *)0x0);
      if (!bVar11) {
        iVar22 = *(int *)puVar6;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar30 != (GameMode *)0x0) {
            bVar11 = GameMode::IsCoopMode(pGVar30,(void *)0x0);
            if (!bVar11) {
              return;
            }
            goto LAB_000cf9f4;
          }
        }
      }
      else {
LAB_000cf9f4:
        iVar22 = *(int *)puVar6;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pGVar33 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar33 != (GameWorld *)0x0) {
            pSVar34 = GameWorld::GetEnemies(pGVar33,(void *)0x0);
            if (pSVar34 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&fStack_668,0x17,pSVar34);
              uVar14 = (*pGStack_664->klass)(fStack_668);
              uVar46 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar46);
              pRVar26 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar46,uVar14);
              func_0x00e97d5c(&fStack_668,0x1c,pSVar34);
              iVar22 = (*pGStack_664->klass)(fStack_668);
              if (iVar22 != 0) {
                func_0x00e97d9c(&fStack_668,3,*(undefined4 *)PTR_DAT_0127d288);
                (*pGStack_664->klass)(fStack_668,pRVar26,0);
                puVar8 = PTR_DAT_0127cc70;
                puVar5 = PTR_DAT_0127cc1c;
                puVar6 = PTR_DAT_0127cac4;
                __this_38 = pRVar26;
                if (pRVar26 != (ReflectionEnemyRequest *)0x0) {
                  unaff_d10 = 0x4120000041200000;
                  unaff_d8._0_4_ = (Player *)0x47c34f80;
                  uVar48 = 0;
                  do {
                    if (pRVar26->enemyID <= (int)uVar48) {
                      return;
                    }
                    if ((uint)pRVar26->enemyID <= uVar48) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar45 = (&pRVar26[1].klass)[uVar48];
                    func_0x00e97d5c(&fStack_668,0x1e,pSVar34);
                    pEVar44 = (Enemy *)(*pGStack_664->klass)(fStack_668,pvVar45);
                    __this_38 = pRVar26;
                    if (pEVar44 == (Enemy *)0x0) break;
                    uVar41 = (uint)*(byte *)(*(int *)puVar6 + 0xa8);
                    if (((*(byte *)((int)pEVar44->klass + 0xa8) < uVar41) ||
                        (*(int *)(*(int *)((int)pEVar44->klass + 0x58) + uVar41 * 4 + -4) !=
                         *(int *)puVar6)) || (pEVar44 == (Enemy *)0x0)) break;
                    pEVar35 = Enemy::GetState(pEVar44,(void *)0x0);
                    iVar22 = *(int *)puVar6;
                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar22 = *(int *)puVar6;
                    }
                    if (pEVar35 != *(EnemyState **)(*(int *)(iVar22 + 0x50) + 0x14)) {
                      if (__this_37 == (Enemy *)0x0) break;
                      sVar12 = Enemy::get_EnemyID(__this_37,(void *)0x0);
                      sVar13 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
                      if (sVar12 != sVar13) {
                        pUVar18 = Enemy::GetTransform(__this_37,(void *)0x0);
                        if (pUVar18 == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_6a4 + 0xc),pUVar18);
                        pUVar18 = Enemy::GetTransform(pEVar44,(void *)0x0);
                        if (pUVar18 == (UnityEngine_Transform *)0x0) break;
                        UVar55 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_6a4,pUVar18);
                        b_15.y = (float)extraout_s4_23;
                        b_15.x = (float)extraout_s3_22;
                        b_15.z = extraout_s5_23;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar55,b_15,(void *)auStack_6a4._12_4_);
                        if ((*(byte *)(*(int *)puVar8 + 0xac) & 1) == 0) {
                          pAStack_680 = (AStarPathFinding *)0x0;
                        }
                        else {
                          _memset(&pAStack_680,0,*(int *)(*(int *)puVar8 + 0x78) + -8);
                        }
                        Enemy::GetPosition((Enemy *)auStack_6b0,pEVar44);
                        UVar55 = UnityEngine.Vector3::get_up(auStack_6bc,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::op_Multiply
                                           (auStack_6c8,UVar55,d_09,(void *)0x0);
                        b_16.y = (float)extraout_s4_24;
                        b_16.x = (float)extraout_s3_23;
                        b_16.z = extraout_s5_24;
                        UnityEngine.Vector3::op_Addition(auStack_6d4,UVar55,b_16,(void *)0x0);
                        UVar55 = Enemy::GetPosition((Enemy *)auStack_6e0,__this_37);
                        b_17.y = (float)extraout_s4_25;
                        b_17.x = (float)extraout_s3_24;
                        b_17.z = extraout_s5_25;
                        UnityEngine.Vector3::op_Subtraction(auStack_6ec,UVar55,b_17,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::get_up(auStack_6f8,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::op_Multiply
                                           (auStack_704,UVar55,d_10,(void *)0x0);
                        b_18.y = (float)extraout_s4_26;
                        b_18.x = (float)extraout_s3_25;
                        b_18.z = extraout_s5_26;
                        UVar55 = UnityEngine.Vector3::op_Addition
                                           (&pUStack_710,UVar55,b_18,(void *)0x0);
                        fStack_684 = fStack_708;
                        pUStack_68c = pUStack_710;
                        pUStack_688 = pUStack_70c;
                        UnityEngine.Vector3::get_normalized(UVar55,&pUStack_71c);
                        method_00 = pUStack_714;
                        pUVar15 = pUStack_718;
                        pUVar18 = pUStack_71c;
                        UVar55 = Enemy::GetPosition((Enemy *)apvStack_728,__this_37);
                        __this_21.m_Direction.z = (float)pUVar15;
                        __this_21.m_Direction.y = (float)pUVar18;
                        __this_21.m_Origin.y = (float)apvStack_728[0];
                        __this_21.m_Origin.x = (float)&pAStack_680;
                        __this_21.m_Origin.z = (float)apvStack_728[1];
                        __this_21.m_Direction.x = (float)apvStack_728[2];
                        direction_02.y = (float)extraout_s4_27;
                        direction_02.x = (float)extraout_s3_26;
                        direction_02.z = extraout_s5_27;
                        UnityEngine.Ray::_ctor(__this_21,UVar55,direction_02,method_00);
                        fVar71 = fStack_66c;
                        fVar52 = fStack_670;
                        iVar22 = iStack_674;
                        iVar36 = *(int *)puVar5;
                        ray_00.m_Origin.y = (float)pTStack_67c;
                        ray_00.m_Origin.x = (float)pAStack_680;
                        ray_00.m_Origin.z = (float)pPStack_678;
                        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar36 = *(int *)puVar5;
                        }
                        iVar36 = *(int *)(iVar36 + 0x50);
                        uVar69 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                        uVar14 = 0;
                        fVar51 = (float)uVar69;
                        pvVar45 = (void *)(1 << (*(uint *)(iVar36 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 4) & 0x1f));
                        ray_00.m_Direction.y = fVar52;
                        ray_00.m_Direction.x = (float)iVar22;
                        ray_00.m_Direction.z = fVar71;
                        __this_38 = UnityEngine.Physics::RaycastAll
                                              ((void *)0x0,ray_00,fVar51,(int)fVar51,pvVar45);
                        if (__this_38 == (ReflectionEnemyRequest *)0x0) break;
                        uVar41 = __this_38->enemyID;
                        if (0 < (int)uVar41) {
                          pRVar47 = __this_38 + 1;
                          uVar49 = 0;
                          uVar46 = extraout_r2_30;
                          uVar43 = extraout_r3_35;
                          while ((int)uVar49 < (int)uVar41) {
                            if (uVar41 <= uVar49) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar46 = extraout_r2_31;
                              uVar43 = extraout_r3_36;
                            }
                            __this_22.m_Normal.z = fVar52;
                            __this_22.m_Normal.y = (float)iVar22;
                            __this_22.m_FaceID = (int)fVar71;
                            __this_22.m_Distance = fVar51;
                            __this_22.m_UV.x = (float)pvVar45;
                            __this_22.m_UV.y = (float)uVar14;
                            __this_22.m_Collider = (UnityEngine_Collider *)in_stack_fffff8a8;
                            __this_22.m_Point.y = 0.0;
                            __this_22.m_Point.x = (float)pRVar47;
                            __this_22.m_Normal.x = (float)uVar43;
                            __this_22.m_Point.z = (float)uVar46;
                            pUVar24 = UnityEngine.RaycastHit::get_collider
                                                (__this_22,in_stack_fffff8ac);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar20 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                            iVar37 = *(int *)puVar5;
                            uVar46 = extraout_r2_32;
                            uVar43 = extraout_r3_37;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar5;
                              uVar46 = extraout_r2_33;
                              uVar43 = extraout_r3_38;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 4)) break;
                            if ((uint)__this_38->enemyID <= uVar49) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar46 = extraout_r2_34;
                              uVar43 = extraout_r3_39;
                            }
                            __this_23.m_Normal.z = fVar52;
                            __this_23.m_Normal.y = (float)iVar22;
                            __this_23.m_FaceID = (int)fVar71;
                            __this_23.m_Distance = fVar51;
                            __this_23.m_UV.x = (float)pvVar45;
                            __this_23.m_UV.y = (float)uVar14;
                            __this_23.m_Collider = (UnityEngine_Collider *)in_stack_fffff8a8;
                            __this_23.m_Point.y = 0.0;
                            __this_23.m_Point.x = (float)pRVar47;
                            __this_23.m_Normal.x = (float)uVar43;
                            __this_23.m_Point.z = (float)uVar46;
                            pUVar24 = UnityEngine.RaycastHit::get_collider
                                                (__this_23,in_stack_fffff8ac);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar20 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                            iVar37 = *(int *)puVar5;
                            uVar46 = extraout_r2_35;
                            uVar43 = extraout_r3_40;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar5;
                              uVar46 = extraout_r2_36;
                              uVar43 = extraout_r3_41;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 0x10)) break;
                            pRVar47 = (ReflectionEnemyRequest *)&pRVar47[2].enemyID;
                            uVar49 = uVar49 + 1;
                            if ((float)extraout_r0_03 < (float)(Player *)unaff_d8) {
                              unaff_d8._0_4_ = extraout_r0_03;
                            }
                            uVar41 = __this_38->enemyID;
                          }
                        }
                      }
                    }
                    uVar48 = uVar48 + 1;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000cfe8a:
  uVar69 = func_0x00e899f0();
  pPVar21 = (Player *)((ulonglong)uVar69 >> 0x20);
  uStack_774 = 0xcfe8f;
  ppppfStack_7e4 = &pppfStack_778;
  puStack_7dc = auStackY_9a0 + 0x80;
  uVar48 = (uint)bRam0141cb24;
  puStack_7ec = PTR____gxx_personality_sj0_0127c070;
  puStack_7e8 = &UNK_01258cf8;
  puStack_7e0 = &UNK_000d0551;
  uStack_7d0 = unaff_d8;
  uStack_7c0 = unaff_d10;
  pppfStack_778 = &ppfStack_62c;
  __Unwind_SjLj_Register(auStack_804);
  if (uVar48 == 0) {
    uVar48 = 0xffffffff;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141cb24 = 1;
  }
  puVar6 = PTR_DAT_0127cb14;
  uStack_83c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_838 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_834 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_828 = (void *)0x0;
  uStack_840 = 0;
  fStack_82c = 0.0;
  uStack_848 = 0;
  uStack_84c = 0;
  pvStack_830 = (void *)0x0;
  uStack_844 = 0;
  uStack_824 = uStack_83c;
  fStack_820 = fStack_838;
  uStack_81c = uStack_834;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_800 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_800 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_800 = 0xffffffff;
    pGVar33 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar33 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_800 = 0xffffffff;
    pvVar45 = GameWorld::GetRemotePlayers(pGVar33,(void *)0x0);
    if (pvVar45 != (void *)0x0) {
      uStack_800 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_868.m_UnityRuntimeReferenceData.cachedPtr,pvVar45);
      puVar9 = PTR_DAT_0127cc70;
      puVar7 = PTR_DAT_0127cc1c;
      puVar8 = PTR_DAT_0127cae0;
      puVar5 = PTR_DAT_0127cacc;
      pvStack_828 = UStack_868.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_824 = uStack_858;
      fStack_820 = fStack_854;
      uStack_81c = uStack_850;
      fVar52 = 99999.0;
      pPVar16 = (Player *)0x0;
      do {
        pPStack_80c = pPVar16;
LAB_000d0096:
        do {
          do {
            do {
              uStack_800 = 0x30;
              bVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&pvStack_828,*(void **)puVar5);
              if (!bVar11) {
                __this_38 = (ReflectionEnemyRequest *)0x0;
                uVar48 = 0xffffffff;
                uStack_800 = 0xffffffff;
                iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar22 != 0) {
                  uStack_800 = 0xffffffff;
                  func_0x00e97d9c(&uStack_818,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_800 = 0xffffffff;
                  (*(code *)*puStack_814)(uStack_818);
                  __Unwind_SjLj_Unregister(auStack_804);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_800 = 0x31;
              pPVar38 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_828,*(void **)puVar8);
            } while (pPVar38 == (Player *)0x0);
            uStack_800 = 1;
            iVar22 = Player::GetUserID(pPVar38,(void *)0x0);
            pPVar16 = pPVar21;
            if (pPVar21 == (Player *)0x0) {
              pPStack_808 = pPStack_80c;
              uStack_800 = 2;
              pPVar16 = (Player *)func_0x00e899f0();
            }
            uStack_800 = 3;
            iVar36 = Player::GetUserID(pPVar16,(void *)0x0);
          } while (iVar22 == iVar36);
          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
            uStack_800 = 4;
            func_0x00e97f1c();
          }
          uStack_800 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_800 = 7;
          pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar30 == (GameMode *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 8;
            pGVar30 = (GameMode *)func_0x00e899f0();
          }
          uStack_800 = 9;
          bVar11 = GameMode::IsTeamMode(pGVar30,(void *)0x0);
          if (bVar11) {
            uStack_800 = 10;
            bVar11 = Player::IsSameTeam(pPVar38,*(Player **)((int)uVar69 + 0x40),(void *)0x0);
            if (bVar11) goto LAB_000d0096;
          }
          uStack_800 = 0xb;
          pUVar18 = Player::GetTransform(pPVar38,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0xc;
            func_0x00e899f0();
            pUVar18 = extraout_r1;
          }
          uStack_800 = 0xd;
          auVar68._0_12_ = UnityEngine.Transform::get_position(&UStack_868,pUVar18);
          auVar68._12_4_ = x;
          uStack_870 = 0;
          uStack_874 = 0;
          uStack_86c = 0;
          uStack_800 = 0xe;
          UnityEngine.Vector3::_ctor(auVar68._0_12_,x,y_00,z_00,&uStack_874);
          uStack_800 = 0xf;
          b_19.x = auVar68._12_4_;
          b_19.y = (float)extraout_s4_28;
          b_19.z = extraout_s5_28;
          UnityEngine.Vector3::op_Addition
                    (&UStack_88c.m_UnityRuntimeReferenceData.cachedPtr,auVar68._0_12_,b_19,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar9 + 0xac) & 1) == 0) {
            uStack_840 = 0;
          }
          else {
            _memset(&uStack_840,0,*(int *)(*(int *)puVar9 + 0x78) + -8);
          }
          uStack_800 = 0x10;
          pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x11;
            func_0x00e899f0();
            pUVar18 = extraout_r1_00;
          }
          uStack_800 = 0x12;
          UVar55 = UnityEngine.Transform::get_position(&UStack_88c,pUVar18);
          uStack_800 = 0x13;
          b_20.y = (float)extraout_s4_29;
          b_20.x = (float)extraout_s3_27;
          b_20.z = extraout_s5_29;
          UVar55 = UnityEngine.Vector3::op_Subtraction(&uStack_898,UVar55,b_20,(void *)0x0);
          uStack_844 = uStack_890;
          uStack_84c = uStack_898;
          uStack_848 = uStack_894;
          uStack_800 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar55,&pvStack_8a4);
          uVar14 = uStack_8a0;
          pvVar45 = pvStack_8a4;
          uStack_800 = 0x15;
          method_05 = pvStack_89c;
          pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x16;
            func_0x00e899f0();
            pUVar18 = extraout_r1_01;
          }
          uStack_800 = 0x17;
          UVar55 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_8bc + 0xc),pUVar18);
          uStack_800 = 0x18;
          __this_24.m_Direction.z = (float)uVar14;
          __this_24.m_Direction.y = (float)pvVar45;
          __this_24.m_Origin.y = (float)auStack_8bc._12_4_;
          __this_24.m_Origin.x = (float)&uStack_840;
          __this_24.m_Origin.z = (float)(undefined4)uStack_8ac;
          __this_24.m_Direction.x = (float)uStack_8ac._4_4_;
          direction_03.y = (float)extraout_s4_30;
          direction_03.x = (float)extraout_s3_28;
          direction_03.z = extraout_s5_30;
          UnityEngine.Ray::_ctor(__this_24,UVar55,direction_03,method_05);
          uStack_800 = 0x19;
          pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x1a;
            func_0x00e899f0();
            pUVar18 = extraout_r1_02;
          }
          uStack_800 = 0x1b;
          UVar55 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8bc,pUVar18)
          ;
          uStack_800 = 0x1c;
          b_21.y = (float)extraout_s4_31;
          b_21.x = (float)extraout_s3_29;
          b_21.z = extraout_s5_31;
          fVar54 = UnityEngine.Vector3::Distance((void *)0x0,UVar55,b_21,(void *)auStack_8bc._0_4_);
          uVar43 = uStack_834;
          fVar71 = fStack_838;
          uVar46 = uStack_83c;
          uVar14 = uStack_840;
          iVar22 = *(int *)puVar7;
          fVar51 = fStack_82c;
          pvVar45 = pvStack_830;
          if ((*(byte *)(iVar22 + 0xad) & 1) != 0) {
            if (*(int *)(iVar22 + 0x60) == 0) {
              uStack_800 = 0x1d;
              fVar54 = (float)func_0x00e97f1c();
              iVar22 = *(int *)puVar7;
              in_stack_fffff6f8 = fVar51;
              method_05 = pvVar45;
            }
            else {
            }
          }
          iVar22 = *(int *)(iVar22 + 0x50);
          uStack_800 = 0x1e;
          uVar72 = 0;
          method_02 = (void *)(1 << (*(uint *)(iVar22 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar22 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar22 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar22 + 8) & 0x1f));
          ray_01.m_Direction.y = (float)pvVar45;
          ray_01.m_Direction.x = (float)uVar43;
          ray_01.m_Direction.z = fVar51;
          ray_01.m_Origin.y = (float)uVar46;
          ray_01.m_Origin.x = (float)uVar14;
          ray_01.m_Origin.z = fVar71;
          fVar71 = layerMask;
          pvVar39 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_01,fVar54,(int)layerMask,method_02);
          if (pvVar39 == (void *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x1f;
            func_0x00e899f0();
            pvVar39 = extraout_r3_42;
          }
          uVar48 = *(uint *)((int)pvVar39 + 0xc);
        } while ((int)uVar48 < 1);
        uStack_8f4 = (int)pvVar39 + 0x10;
        uVar41 = 0;
        pPStack_810 = pPStack_80c;
        while( true ) {
          pPVar16 = pPStack_810;
          if ((int)uVar48 <= (int)uVar41) break;
          uVar49 = uVar41;
          if (uVar48 <= uVar41) {
            uStack_800 = 0x20;
            func_0x00e89b48();
            uStack_800 = 0x21;
            func_0x00e89944();
            uVar49 = extraout_r2_37;
          }
          uStack_800 = 0x22;
          __this_25.m_Normal.z = (float)pvVar45;
          __this_25.m_Normal.y = (float)uVar43;
          __this_25.m_FaceID = (int)fVar51;
          __this_25.m_Distance = fVar71;
          __this_25.m_UV.x = (float)method_02;
          __this_25.m_UV.y = (float)uVar72;
          __this_25.m_Collider = (UnityEngine_Collider *)in_stack_fffff6f8;
          __this_25.m_Point.y = 0.0;
          __this_25.m_Point.x = (float)uStack_8f4;
          __this_25.m_Normal.x = (float)pvVar39;
          __this_25.m_Point.z = (float)uVar49;
          pUVar40 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_25,method_05);
          if (pUVar40 == (UnityEngine_Component *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x23;
            pUVar40 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_800 = 0x24;
          pUVar20 = UnityEngine.Component::get_gameObject(pUVar40,(void *)0x0);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x25;
            pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_800 = 0x26;
          iVar22 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_800 = 0x27;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar16 = pPStack_810;
          if (iVar22 == *(int *)(*(int *)(iVar36 + 0x50) + 4)) break;
          pvVar42 = pvVar39;
          if (*(uint *)((int)pvVar39 + 0xc) <= uVar41) {
            uStack_800 = 0x28;
            func_0x00e89b48();
            uStack_800 = 0x29;
            func_0x00e89944();
            pvVar42 = extraout_r2_38;
            iVar22 = extraout_r3_43;
          }
          uStack_800 = 0x2a;
          __this_26.m_Normal.z = (float)pvVar45;
          __this_26.m_Normal.y = (float)uVar43;
          __this_26.m_FaceID = (int)fVar51;
          __this_26.m_Distance = fVar71;
          __this_26.m_UV.x = (float)method_02;
          __this_26.m_UV.y = (float)uVar72;
          __this_26.m_Collider = (UnityEngine_Collider *)in_stack_fffff6f8;
          __this_26.m_Point.y = 0.0;
          __this_26.m_Point.x = (float)uStack_8f4;
          __this_26.m_Normal.x = (float)iVar22;
          __this_26.m_Point.z = (float)pvVar42;
          pUVar40 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_26,method_05);
          if (pUVar40 == (UnityEngine_Component *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x2b;
            pUVar40 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_800 = 0x2c;
          pUVar20 = UnityEngine.Component::get_gameObject(pUVar40,(void *)0x0);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x2d;
            pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_800 = 0x2e;
          iVar22 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_800 = 0x2f;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar16 = pPStack_810;
          if (iVar22 == *(int *)(*(int *)(iVar36 + 0x50) + 0x10)) break;
          fVar54 = fVar52;
          if (layerMask < fVar52) {
            fVar54 = layerMask;
          }
          uVar48 = *(uint *)((int)pvVar39 + 0xc);
          if (layerMask < fVar52) {
            pPStack_810 = pPVar38;
          }
          uStack_8f4 = uStack_8f4 + 0x2c;
          uVar41 = uVar41 + 1;
          fVar52 = fVar54;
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
  uStack_800 = uVar48;
  func_0x00e899f0();
  uStack_800 = 0xffffffff;
  func_0x00085808(__this_38);
  uStack_800 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_36 = (Weapon *)(extraout_r3_44 * 0x10);
  __this_36[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_36,(void *)0x0);
  __this_36->maxCapacity = 9999;
  __this_36-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// void ReflectionSniper__ReflectionAttackEnemy (ReflectionSniper_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xcaddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::ReflectionAttackEnemy(ReflectionSniper *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  Enemy *pEVar11;
  ReflectionEnemyRequest *pRVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Object *pUVar15;
  DamageProperty *__this_09;
  int iVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  ReflectionSniper *__this_10;
  Player *pPVar20;
  UnityEngine_Transform *pUVar21;
  PlayerHitPlayerRequest *__this_11;
  PlayerFireRocketRequest *__this_12;
  GameWorld *pGVar22;
  System_Collections_Hashtable *pSVar23;
  EnemyState *pEVar24;
  Player *extraout_r0;
  int iVar25;
  UnityEngine_Collider *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  Player *__this_13;
  float layerMask;
  void *method_01;
  void *pvVar29;
  UnityEngine_Component *pUVar30;
  Weapon *__this_14;
  Player *pPVar31;
  Enemy *__this_15;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar32;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  uint extraout_r2_09;
  void *extraout_r2_10;
  void *pvVar33;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 uVar34;
  void *extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  void *pvVar35;
  undefined4 uVar36;
  ReflectionEnemyRequest *pRVar37;
  uint uVar38;
  uint uVar39;
  ReflectionEnemyRequest *__this_16;
  float fVar40;
  undefined4 extraout_s0;
  float fVar41;
  undefined8 uVar42;
  UnityEngine_Vector3 UVar43;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar44;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_04;
  undefined4 extraout_s3_09;
  float d_05;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var [12];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_13;
  float d_06;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_07;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float x;
  undefined1 auVar50 [16];
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  float y;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float z;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar51;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_15;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_6d0 [128];
  float fVar52;
  undefined4 uVar53;
  float in_stack_fffff9c8;
  void *method_02;
  uint uStack_624;
  undefined1 auStack_5ec [16];
  undefined8 uStack_5dc;
  void *pvStack_5d4;
  undefined4 uStack_5d0;
  void *pvStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  UnityEngine_Transform UStack_5bc;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  UnityEngine_Transform UStack_598;
  undefined4 uStack_588;
  float fStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  float fStack_568;
  undefined4 uStack_564;
  void *pvStack_560;
  float fStack_55c;
  void *pvStack_558;
  undefined4 uStack_554;
  float fStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  Player *pPStack_540;
  Player *pPStack_53c;
  Player *pPStack_538;
  undefined1 auStack_534 [4];
  uint uStack_530;
  undefined *puStack_51c;
  undefined *puStack_518;
  undefined1 ****ppppuStack_514;
  undefined *puStack_510;
  undefined1 *puStack_50c;
  undefined8 uStack_500;
  undefined8 uStack_4f0;
  undefined1 ***pppuStack_4a8;
  undefined4 uStack_4a4;
  undefined4 in_stack_fffffb78;
  void *in_stack_fffffb7c;
  void *apvStack_458 [3];
  UnityEngine_Transform *pUStack_44c;
  UnityEngine_Animation *pUStack_448;
  UnityEngine_Rigidbody *pUStack_444;
  UnityEngine_Transform *pUStack_440;
  UnityEngine_Transform *pUStack_43c;
  float fStack_438;
  undefined1 auStack_434 [12];
  undefined1 auStack_428 [12];
  undefined1 auStack_41c [12];
  undefined1 auStack_410 [12];
  undefined1 auStack_404 [12];
  undefined1 auStack_3f8 [12];
  undefined1 auStack_3ec [12];
  undefined1 auStack_3e0 [12];
  undefined1 auStack_3d4 [24];
  UnityEngine_Transform *pUStack_3bc;
  UnityEngine_Transform *pUStack_3b8;
  float fStack_3b4;
  AStarPathFinding *pAStack_3b0;
  Timer *pTStack_3ac;
  Player *pPStack_3a8;
  int iStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  GameWorld *pGStack_394;
  undefined8 uStack_390;
  undefined1 **ppuStack_354;
  Timer *pTStack_350;
  UnityEngine_Transform UStack_31c;
  undefined8 uStack_304;
  Timer *pTStack_2fc;
  undefined1 auStack_2f8 [24];
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [12];
  UnityEngine_Vector2 UStack_2c4;
  UnityEngine_Collider *pUStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [12];
  UnityEngine_Vector2 UStack_294;
  UnityEngine_Collider *pUStack_28c;
  undefined1 auStack_288 [12];
  undefined1 auStack_27c [12];
  UnityEngine_Transform UStack_270;
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [24];
  UnityEngine_Transform UStack_230;
  undefined8 uStack_220;
  undefined1 auStack_218 [12];
  UnityEngine_Transform UStack_20c;
  void *pvStack_1fc;
  void *pvStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [24];
  undefined8 uStack_1d0;
  Timer *pTStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_154;
  float fStack_14c;
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  void *pvStack_138;
  void *apvStack_12c [2];
  UnityEngine_GameObject *pUStack_124;
  undefined8 uStack_120;
  UnityEngine_Rigidbody *pUStack_118;
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined8 uStack_f0;
  UnityEngine_Rigidbody *pUStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  UnityEngine_Transform *apUStack_a4 [3];
  Timer *apTStack_98 [3];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  UnityEngine_Transform *pUStack_74;
  UnityEngine_Animation *pUStack_70;
  AStarPathFinding *pAStack_6c;
  undefined8 uStack_68;
  Player *pPStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  Player *pPStack_3c;
  UnityEngine_Transform *pUStack_38;
  GameWorld *pGStack_34;
  Player *pPStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cb18 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cb18 = '\x01';
    method = extraout_r2;
  }
  pGStack_34 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_30 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_38 = (UnityEngine_Transform *)0x0;
  uStack_24 = (Timer *)0x0;
  uStack_44._0_4_ = 0.0;
  uStack_44._4_4_ = 0.0;
  pvStack_28 = (void *)0x0;
  pPStack_3c = (Player *)0x0;
  pEVar11 = GetNearestAimEnemy((ReflectionSniper *)0x0,fromEnemy,method);
  if (pEVar11 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_38 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_16 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_50,pEVar11);
  if (fromEnemy != (Enemy *)0x0) {
    UVar43 = Enemy::GetPosition((Enemy *)auStack_5c,fromEnemy);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_68,UVar43,b,(void *)0x0);
    pPStack_3c = pPStack_60;
    uStack_44._0_4_ = (float)uStack_68;
    uStack_44._4_4_ = uStack_68._4_4_;
    UnityEngine.Vector3::get_normalized(UVar43,&pUStack_74);
    UVar43 = Enemy::GetPosition((Enemy *)auStack_80,fromEnemy);
    UVar43 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar43,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar43 = UnityEngine.Vector3::op_Addition(apTStack_98,UVar43,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)pUStack_70;
    __this_00.m_Direction.y = (float)pUStack_74;
    __this_00.m_Origin.y = (float)apTStack_98[0];
    __this_00.m_Origin.x = (float)&pUStack_38;
    __this_00.m_Origin.z = (float)apTStack_98[1];
    __this_00.m_Direction.x = (float)apTStack_98[2];
    direction.y = (float)b_00.y;
    direction.x = (float)extraout_s3_01;
    direction.z = b_00.z;
    UnityEngine.Ray::_ctor(__this_00,UVar43,direction,pAStack_6c);
    pRVar12 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar12->klass != *(void **)PTR_DAT_0127c750) {
        pRVar12 = (ReflectionEnemyRequest *)0x0;
      }
      __this_16 = pRVar12;
    }
    Enemy::GetPosition((Enemy *)apUStack_a4,pEVar11);
    UVar43 = Enemy::GetPosition((Enemy *)auStack_b0,pEVar11);
    UVar44 = UnityEngine.Quaternion::LookRotation(auStack_c0,UVar43,(void *)0x0);
    rotation.x = UVar44.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_16,UVar44._0_12_,rotation,
                         apUStack_a4[0]);
    puVar1 = PTR_DAT_0127c750;
    if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar13 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
      Enemy::GetPosition((Enemy *)auStack_cc,fromEnemy);
      UVar43 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
      __this_16 = (ReflectionEnemyRequest *)0x3f800000;
      UVar43 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar43,d_00,(void *)0x0);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_f0,UVar43,b_01,(void *)0x0);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e8;
        pUVar14[1].klass = (UnityEngine_Transform *)uStack_f0;
        pUVar14[1].monitor = uStack_f0._4_4_;
        Enemy::GetPosition((Enemy *)auStack_fc,pEVar11);
        UVar43 = UnityEngine.Vector3::get_up(auStack_108,(void *)0x0);
        UVar43 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar43,d_01,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(&uStack_120,UVar43,b_02,(void *)0x0);
        pUVar14[2].monitor = pUStack_118;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_120;
        pUVar15 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar2,(void *)0x0);
        pUVar13 = (UnityEngine_Object *)0x0;
        if (pUVar15 != (UnityEngine_Object *)0x0) {
          if (pUVar15->klass != *(void **)puVar1) {
            pUVar15 = (UnityEngine_Object *)0x0;
          }
          pUVar13 = pUVar15;
        }
        __this_16 = (ReflectionEnemyRequest *)0x0;
        Enemy::GetPosition((Enemy *)apvStack_12c,pEVar11);
        UVar44 = UnityEngine.Quaternion::get_identity(&uStack_13c,(void *)0x0);
        rotation_00.x = UVar44.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar13,UVar44._0_12_,rotation_00,apvStack_12c[0]);
        __this_09 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_09,(void *)0x0);
        __this_01.m_Direction.z = (float)uStack_13c;
        __this_01.m_Direction.y = (float)pUStack_124;
        __this_01.m_Origin.y = (float)&pUStack_38;
        __this_01.m_Origin.x = (float)auStack_148;
        __this_01.m_Origin.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Direction.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UVar43 = UnityEngine.Ray::get_direction(__this_01,pvStack_138);
        auVar45._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_154,UVar43,d_02,(void *)0x0);
        auVar45._12_4_ = extraout_s3_04;
        if (__this_09 != (DamageProperty *)0x0) {
          (__this_09->hitForce).z = fStack_14c;
          (__this_09->hitForce).x = (float)(undefined4)uStack_154;
          (__this_09->hitForce).y = (float)uStack_154._4_4_;
          auVar46._4_12_ = auVar45._4_12_;
          auVar46._0_4_ = __this->damage;
          uVar42 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
          __this_09->damage = (int)uVar42 / 2;
          iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_09->wType = 0x29;
          __this_09->isLocal = true;
          __this_09->criticalAttack = iVar16 < 0x28;
          Enemy::HitEnemy(pEVar11,__this_09,(void *)0x0);
          puVar1 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar17 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar7) {
              return;
            }
            sVar8 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
            sVar9 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
            __this_16 = (ReflectionEnemyRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(__this_16,(int)sVar8,(int)sVar9,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar17 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,__this_16,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  pPVar31 = (Player *)((ulonglong)uVar42 >> 0x20);
  __this_10 = (ReflectionSniper *)uVar42;
  uStack_17c = 0xcf2c9;
  pvVar35 = extraout_r2_00;
  puStack_180 = auStack_50 + 0x48;
  if (cRam0141cb20 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cb20 = '\x01';
    pvVar35 = extraout_r2_01;
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1c4 = 0;
  uStack_1d0._0_4_ = 0.0;
  uStack_1d0._4_1_ = false;
  uStack_1d0._5_1_ = false;
  uStack_1d0._6_2_ = 0;
  uStack_1a8 = 0;
  uStack_1bc = 0;
  pTStack_1c8 = (Timer *)0x0;
  pPVar20 = GetNearestAimPlayer(__this_10,pPVar31,pvVar35);
  if (pPVar20 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1b8 = 0;
  }
  else {
    _memset(&uStack_1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
  if ((pUVar21 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar21),
     pPVar31 != (Player *)0x0)) {
    pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
    __this_16 = (ReflectionEnemyRequest *)0x0;
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1e8,pUVar21);
      b_03.y = (float)extraout_s4_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_05;
      UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_1f4,UVar43,b_03,(void *)0x0);
      uStack_1bc = uStack_1ec;
      uStack_1c4 = uStack_1f4;
      UnityEngine.Vector3::get_normalized(UVar43,&UStack_20c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UVar43 = UnityEngine.Transform::get_position(&UStack_20c,pUVar21);
        UVar43 = UnityEngine.Vector3::op_Multiply(auStack_218,UVar43,d_03,(void *)0x0);
        b_04.y = (float)extraout_s4_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_06;
        UVar43 = UnityEngine.Vector3::op_Addition
                           (&UStack_230.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_04,
                            (void *)0x0);
        __this_02.m_Direction.z = (float)pvStack_1fc;
        __this_02.m_Direction.y = (float)UStack_20c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Origin.y = (float)UStack_230.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Origin.x = (float)&uStack_1b8;
        __this_02._8_8_ = uStack_220;
        direction_00.y = (float)b_04.y;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = b_04.z;
        UnityEngine.Ray::_ctor(__this_02,UVar43,direction_00,pvStack_1f8);
        pRVar12 = (ReflectionEnemyRequest *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        __this_16 = (ReflectionEnemyRequest *)0x0;
        if ((pRVar12 != (ReflectionEnemyRequest *)0x0) &&
           (pRVar12->klass == *(void **)PTR_DAT_0127c750)) {
          __this_16 = pRVar12;
        }
        pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
        if (pUVar21 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_230,pUVar21);
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_248 + 0xc),pUVar21);
            pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
            if (pUVar21 != (UnityEngine_Transform *)0x0) {
              UVar43 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_248,pUVar21);
              b_05.y = (float)extraout_s4_07;
              b_05.x = (float)extraout_s3_08;
              b_05.z = extraout_s5_07;
              UVar43 = UnityEngine.Vector3::op_Subtraction(auStack_254,UVar43,b_05,(void *)0x0);
              UVar44 = UnityEngine.Quaternion::LookRotation
                                 (&UStack_270.m_UnityRuntimeReferenceData.cachedPtr,UVar43,
                                  (void *)0x0);
              rotation_01.x = UVar44.w;
              rotation_01.y = (float)extraout_s4_08;
              rotation_01.w = (float)extraout_s6_01;
              rotation_01.z = (float)extraout_s5_08;
              pUVar13 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)__this_16,UVar44._0_12_,
                                   rotation_01,UStack_230.klass);
              puVar1 = PTR_DAT_0127c750;
              if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                  (__this_16 = (ReflectionEnemyRequest *)puVar1,
                  pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar13 != (UnityEngine_Object *)0x0)) {
                pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
                pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
                if (pUVar21 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position(&UStack_270,pUVar21);
                  UVar43 = UnityEngine.Vector3::get_up(auStack_27c,(void *)0x0);
                  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_288,UVar43,d_04,(void *)0x0);
                  b_06.y = (float)extraout_s4_09;
                  b_06.x = (float)extraout_s3_09;
                  b_06.z = extraout_s5_09;
                  UnityEngine.Vector3::op_Addition(&UStack_294,UVar43,b_06,(void *)0x0);
                  if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                    pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_28c;
                    pUVar14[1].klass = (void *)UStack_294.x;
                    pUVar14[1].monitor = (void *)UStack_294.y;
                    pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                    if (pUVar21 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_2a0,pUVar21);
                      UVar43 = UnityEngine.Vector3::get_up(auStack_2ac,(void *)0x0);
                      UVar43 = UnityEngine.Vector3::op_Multiply(auStack_2b8,UVar43,d_05,(void *)0x0)
                      ;
                      b_07.y = (float)extraout_s4_10;
                      b_07.x = (float)extraout_s3_10;
                      b_07.z = extraout_s5_10;
                      UnityEngine.Vector3::op_Addition(&UStack_2c4,UVar43,b_07,(void *)0x0);
                      pUVar14[2].monitor = pUStack_2bc;
                      puVar2 = PTR_DAT_0127d530;
                      *(UnityEngine_Vector2 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                           UStack_2c4;
                      pUVar15 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
                      pUVar13 = (UnityEngine_Object *)0x0;
                      if (pUVar15 != (UnityEngine_Object *)0x0) {
                        if (pUVar15->klass != *(void **)puVar1) {
                          pUVar15 = (UnityEngine_Object *)0x0;
                        }
                        pUVar13 = pUVar15;
                      }
                      __this_16 = (ReflectionEnemyRequest *)0x0;
                      pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                      if (pUVar21 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_2d0,pUVar21);
                        UVar44 = UnityEngine.Quaternion::get_identity(auStack_2e0,(void *)0x0);
                        rotation_02.x = UVar44.w;
                        rotation_02.y = (float)extraout_s4_11;
                        rotation_02.w = (float)extraout_s6_02;
                        rotation_02.z = (float)extraout_s5_11;
                        UnityEngine.Object::Instantiate
                                  ((void *)0x0,pUVar13,UVar44._0_12_,rotation_02,
                                   (void *)auStack_2d0._0_4_);
                        pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                        if (pUVar21 != (UnityEngine_Transform *)0x0) {
                          __this_16 = (ReflectionEnemyRequest *)0x0;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_2f8 + 0xc),pUVar21);
                          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
                          if (pUVar21 != (UnityEngine_Transform *)0x0) {
                            UVar43 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_2f8,pUVar21);
                            b_08.y = (float)extraout_s4_12;
                            b_08.x = (float)extraout_s3_11;
                            b_08.z = extraout_s5_12;
                            UVar43 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_304,UVar43,b_08,(void *)0x0);
                            pTStack_1c8 = pTStack_2fc;
                            uStack_1d0._0_4_ = (float)uStack_304;
                            uStack_1d0._4_1_ = uStack_304._4_1_;
                            uStack_1d0._5_1_ = uStack_304._5_1_;
                            uStack_1d0._6_2_ = uStack_304._6_2_;
                            auVar47._0_12_ =
                                 UnityEngine.Vector3::get_normalized
                                           (UVar43,&UStack_31c.m_UnityRuntimeReferenceData.cachedPtr
                                           );
                            auVar47._12_4_ = extraout_s3_12;
                            auVar48._4_12_ = auVar47._4_12_;
                            auVar48._0_4_ = __this_10->damage;
                            uVar42 = FloatVectorMult(auVar48._0_8_,0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar42,0,0,3,0x20);
                            iVar16 = Player::GetUserID(pPVar20,(void *)0x0);
                            __this_11 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            PlayerHitPlayerRequest::_ctor
                                      (__this_11,(short)unaff_d8,iVar16,0x11,(void *)0x0);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar17 != (GameApp *)0x0) &&
                               (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                               pNVar19 != (NetworkManager *)0x0)) {
                              __this_16 = (ReflectionEnemyRequest *)0x0;
                              NetworkManager::SendRequest(pNVar19,__this_11,(void *)0x0);
                              pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
                              if (pUVar21 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position(&UStack_31c,pUVar21);
                                unaff_d8._0_4_ = (Player *)__this_10->damage;
                                Player::GetUserID(pPVar20,(void *)0x0);
                                FPToFixed(unaff_d8,0,0,3,0x20);
                                __this_12 = (PlayerFireRocketRequest *)
                                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                auVar49._4_12_ = extraout_var;
                                auVar49._0_4_ = extraout_s0;
                                UVar43.x = extraout_var._8_4_;
                                UVar43.y = (float)extraout_s4_13;
                                UVar43.z = extraout_s5_13;
                                PlayerFireRocketRequest::_ctor
                                          (__this_12,0x29,auVar49._0_12_,UVar43,
                                           (int)UStack_31c.klass,(int)UStack_31c.monitor,
                                           (void *)UStack_31c.m_UnityRuntimeReferenceData.instanceID
                                          );
                                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar17 != (GameApp *)0x0) &&
                                   (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                   pNVar19 != (NetworkManager *)0x0)) {
                                  NetworkManager::SendRequest(pNVar19,__this_12,(void *)0x0);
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
  func_0x00e899f0();
  pTStack_350 = (Timer *)0xcf8af;
  uStack_390 = unaff_d8;
  ppuStack_354 = &puStack_180;
  if (cRam0141cb1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_3ac = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_3a8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_3a4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_3b0 = (AStarPathFinding *)0x0;
  fStack_39c = 0.0;
  pUStack_3b8 = (UnityEngine_Transform *)0x0;
  pUStack_3bc = (UnityEngine_Transform *)0x0;
  fStack_3a0 = 0.0;
  fStack_3b4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar18,(void *)0x0);
    if (!bVar7) {
      iVar16 = *(int *)puVar1;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000cfe8a;
      bVar7 = GameMode::IsCoopMode(pGVar18,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    iVar16 = *(int *)puVar1;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar17 != (GameApp *)0x0) &&
        (pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar22 != (GameWorld *)0x0)) &&
       (pSVar23 = GameWorld::GetEnemies(pGVar22,(void *)0x0),
       pSVar23 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_398,0x17,pSVar23);
      uVar10 = (*pGStack_394->klass)(fStack_398);
      uVar36 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar36);
      pRVar12 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar36,uVar10);
      func_0x00e97d5c(&fStack_398,0x1c,pSVar23);
      iVar16 = (*pGStack_394->klass)(fStack_398);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_398,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_394->klass)(fStack_398,pRVar12,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        __this_16 = pRVar12;
        if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          uVar38 = 0;
          do {
            if (pRVar12->enemyID <= (int)uVar38) {
              return;
            }
            if ((uint)pRVar12->enemyID <= uVar38) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar35 = (&pRVar12[1].klass)[uVar38];
            func_0x00e97d5c(&fStack_398,0x1e,pSVar23);
            pEVar11 = (Enemy *)(*pGStack_394->klass)(fStack_398,pvVar35);
            __this_16 = pRVar12;
            if (pEVar11 == (Enemy *)0x0) break;
            uVar32 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar11->klass + 0xa8) < uVar32) ||
                (*(int *)(*(int *)((int)pEVar11->klass + 0x58) + uVar32 * 4 + -4) != *(int *)puVar1)
                ) || (pEVar11 == (Enemy *)0x0)) break;
            pEVar24 = Enemy::GetState(pEVar11,(void *)0x0);
            iVar16 = *(int *)puVar1;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar1;
            }
            if (pEVar24 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (__this_15 == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(__this_15,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar21 = Enemy::GetTransform(__this_15,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_3d4 + 0xc),pUVar21);
                pUVar21 = Enemy::GetTransform(pEVar11,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UVar43 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_3d4,pUVar21);
                b_09.y = (float)extraout_s4_14;
                b_09.x = (float)extraout_s3_13;
                b_09.z = extraout_s5_14;
                UnityEngine.Vector3::Distance((void *)0x0,UVar43,b_09,(void *)auStack_3d4._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_3b0 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_3b0,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_3e0,pEVar11);
                UVar43 = UnityEngine.Vector3::get_up(auStack_3ec,(void *)0x0);
                UVar43 = UnityEngine.Vector3::op_Multiply(auStack_3f8,UVar43,d_06,(void *)0x0);
                b_10.y = (float)extraout_s4_15;
                b_10.x = (float)extraout_s3_14;
                b_10.z = extraout_s5_15;
                UnityEngine.Vector3::op_Addition(auStack_404,UVar43,b_10,(void *)0x0);
                UVar43 = Enemy::GetPosition((Enemy *)auStack_410,__this_15);
                b_11.y = (float)extraout_s4_16;
                b_11.x = (float)extraout_s3_15;
                b_11.z = extraout_s5_16;
                UnityEngine.Vector3::op_Subtraction(auStack_41c,UVar43,b_11,(void *)0x0);
                UVar43 = UnityEngine.Vector3::get_up(auStack_428,(void *)0x0);
                UVar43 = UnityEngine.Vector3::op_Multiply(auStack_434,UVar43,d_07,(void *)0x0);
                b_12.y = (float)extraout_s4_17;
                b_12.x = (float)extraout_s3_16;
                b_12.z = extraout_s5_17;
                UVar43 = UnityEngine.Vector3::op_Addition(&pUStack_440,UVar43,b_12,(void *)0x0);
                fStack_3b4 = fStack_438;
                pUStack_3bc = pUStack_440;
                pUStack_3b8 = pUStack_43c;
                UnityEngine.Vector3::get_normalized(UVar43,&pUStack_44c);
                method_00 = pUStack_444;
                pUVar6 = pUStack_448;
                pUVar21 = pUStack_44c;
                UVar43 = Enemy::GetPosition((Enemy *)apvStack_458,__this_15);
                __this_03.m_Direction.z = (float)pUVar6;
                __this_03.m_Direction.y = (float)pUVar21;
                __this_03.m_Origin.y = (float)apvStack_458[0];
                __this_03.m_Origin.x = (float)&pAStack_3b0;
                __this_03.m_Origin.z = (float)apvStack_458[1];
                __this_03.m_Direction.x = (float)apvStack_458[2];
                direction_01.y = (float)extraout_s4_18;
                direction_01.x = (float)extraout_s3_17;
                direction_01.z = extraout_s5_18;
                UnityEngine.Ray::_ctor(__this_03,UVar43,direction_01,method_00);
                fVar52 = fStack_39c;
                fVar51 = fStack_3a0;
                iVar16 = iStack_3a4;
                iVar25 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_3ac;
                ray.m_Origin.x = (float)pAStack_3b0;
                ray.m_Origin.z = (float)pPStack_3a8;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar2;
                }
                iVar25 = *(int *)(iVar25 + 0x50);
                uVar42 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar40 = (float)uVar42;
                pvVar35 = (void *)(1 << (*(uint *)(iVar25 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 4) & 0x1f));
                ray.m_Direction.y = fVar51;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar52;
                __this_16 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray,fVar40,(int)fVar40,pvVar35);
                if (__this_16 == (ReflectionEnemyRequest *)0x0) break;
                uVar32 = __this_16->enemyID;
                if (0 < (int)uVar32) {
                  pRVar37 = __this_16 + 1;
                  uVar39 = 0;
                  uVar36 = extraout_r2_02;
                  uVar34 = extraout_r3_00;
                  while ((int)uVar39 < (int)uVar32) {
                    if (uVar32 <= uVar39) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_03;
                      uVar34 = extraout_r3_01;
                    }
                    __this_04.m_Normal.z = fVar51;
                    __this_04.m_Normal.y = (float)iVar16;
                    __this_04.m_FaceID = (int)fVar52;
                    __this_04.m_Distance = fVar40;
                    __this_04.m_UV.x = (float)pvVar35;
                    __this_04.m_UV.y = (float)uVar10;
                    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
                    __this_04.m_Point.y = 0.0;
                    __this_04.m_Point.x = (float)pRVar37;
                    __this_04.m_Normal.x = (float)uVar34;
                    __this_04.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffb7c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_04;
                    uVar34 = extraout_r3_02;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_05;
                      uVar34 = extraout_r3_03;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) break;
                    if ((uint)__this_16->enemyID <= uVar39) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_06;
                      uVar34 = extraout_r3_04;
                    }
                    __this_05.m_Normal.z = fVar51;
                    __this_05.m_Normal.y = (float)iVar16;
                    __this_05.m_FaceID = (int)fVar52;
                    __this_05.m_Distance = fVar40;
                    __this_05.m_UV.x = (float)pvVar35;
                    __this_05.m_UV.y = (float)uVar10;
                    __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
                    __this_05.m_Point.y = 0.0;
                    __this_05.m_Point.x = (float)pRVar37;
                    __this_05.m_Normal.x = (float)uVar34;
                    __this_05.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb7c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_07;
                    uVar34 = extraout_r3_05;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_08;
                      uVar34 = extraout_r3_06;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10)) break;
                    pRVar37 = (ReflectionEnemyRequest *)&pRVar37[2].enemyID;
                    uVar39 = uVar39 + 1;
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    uVar32 = __this_16->enemyID;
                  }
                }
              }
            }
            uVar38 = uVar38 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar42 = func_0x00e899f0();
  pPVar31 = (Player *)((ulonglong)uVar42 >> 0x20);
  uStack_4a4 = 0xcfe8f;
  ppppuStack_514 = &pppuStack_4a8;
  puStack_50c = auStackY_6d0 + 0x80;
  uVar38 = (uint)bRam0141cb24;
  puStack_51c = PTR____gxx_personality_sj0_0127c070;
  puStack_518 = &UNK_01258cf8;
  puStack_510 = &UNK_000d0551;
  uStack_500 = unaff_d8;
  uStack_4f0 = unaff_d10;
  pppuStack_4a8 = &ppuStack_354;
  __Unwind_SjLj_Register(auStack_534);
  if (uVar38 == 0) {
    uVar38 = 0xffffffff;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141cb24 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_568 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_558 = (void *)0x0;
  uStack_570 = 0;
  fStack_55c = 0.0;
  uStack_578 = 0;
  uStack_57c = 0;
  pvStack_560 = (void *)0x0;
  uStack_574 = 0;
  uStack_554 = uStack_56c;
  fStack_550 = fStack_568;
  uStack_54c = uStack_564;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_530 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_530 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_530 = 0xffffffff;
    pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_530 = 0xffffffff;
    pvVar35 = GameWorld::GetRemotePlayers(pGVar22,(void *)0x0);
    if (pvVar35 != (void *)0x0) {
      uStack_530 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_598.m_UnityRuntimeReferenceData.cachedPtr,pvVar35);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_558 = UStack_598.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_554 = uStack_588;
      fStack_550 = fStack_584;
      uStack_54c = uStack_580;
      fVar51 = 99999.0;
      pPVar20 = (Player *)0x0;
      do {
        pPStack_53c = pPVar20;
LAB_000d0096:
        do {
          do {
            do {
              uStack_530 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_558,*(void **)puVar2);
              if (!bVar7) {
                __this_16 = (ReflectionEnemyRequest *)0x0;
                uVar38 = 0xffffffff;
                uStack_530 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar16 != 0) {
                  uStack_530 = 0xffffffff;
                  func_0x00e97d9c(&uStack_548,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_530 = 0xffffffff;
                  (*(code *)*puStack_544)(uStack_548);
                  __Unwind_SjLj_Unregister(auStack_534);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_530 = 0x31;
              __this_13 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_558,*(void **)puVar3);
            } while (__this_13 == (Player *)0x0);
            uStack_530 = 1;
            iVar16 = Player::GetUserID(__this_13,(void *)0x0);
            pPVar20 = pPVar31;
            if (pPVar31 == (Player *)0x0) {
              pPStack_538 = pPStack_53c;
              uStack_530 = 2;
              pPVar20 = (Player *)func_0x00e899f0();
            }
            uStack_530 = 3;
            iVar25 = Player::GetUserID(pPVar20,(void *)0x0);
          } while (iVar16 == iVar25);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_530 = 4;
            func_0x00e97f1c();
          }
          uStack_530 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_530 = 7;
          pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar18 == (GameMode *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 8;
            pGVar18 = (GameMode *)func_0x00e899f0();
          }
          uStack_530 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
          if (bVar7) {
            uStack_530 = 10;
            bVar7 = Player::IsSameTeam(__this_13,*(Player **)((int)uVar42 + 0x40),(void *)0x0);
            if (bVar7) goto LAB_000d0096;
          }
          uStack_530 = 0xb;
          pUVar21 = Player::GetTransform(__this_13,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0xc;
            func_0x00e899f0();
            pUVar21 = extraout_r1;
          }
          uStack_530 = 0xd;
          auVar50._0_12_ = UnityEngine.Transform::get_position(&UStack_598,pUVar21);
          auVar50._12_4_ = x;
          uStack_5a0 = 0;
          uStack_5a4 = 0;
          uStack_59c = 0;
          uStack_530 = 0xe;
          UnityEngine.Vector3::_ctor(auVar50._0_12_,x,y,z,&uStack_5a4);
          uStack_530 = 0xf;
          b_13.x = auVar50._12_4_;
          b_13.y = (float)extraout_s4_19;
          b_13.z = extraout_s5_19;
          UnityEngine.Vector3::op_Addition
                    (&UStack_5bc.m_UnityRuntimeReferenceData.cachedPtr,auVar50._0_12_,b_13,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_570 = 0;
          }
          else {
            _memset(&uStack_570,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_530 = 0x10;
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x11;
            func_0x00e899f0();
            pUVar21 = extraout_r1_00;
          }
          uStack_530 = 0x12;
          UVar43 = UnityEngine.Transform::get_position(&UStack_5bc,pUVar21);
          uStack_530 = 0x13;
          b_14.y = (float)extraout_s4_20;
          b_14.x = (float)extraout_s3_18;
          b_14.z = extraout_s5_20;
          UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_5c8,UVar43,b_14,(void *)0x0);
          uStack_574 = uStack_5c0;
          uStack_57c = uStack_5c8;
          uStack_578 = uStack_5c4;
          uStack_530 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar43,&pvStack_5d4);
          uVar10 = uStack_5d0;
          pvVar35 = pvStack_5d4;
          uStack_530 = 0x15;
          method_02 = pvStack_5cc;
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x16;
            func_0x00e899f0();
            pUVar21 = extraout_r1_01;
          }
          uStack_530 = 0x17;
          UVar43 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_5ec + 0xc),pUVar21);
          uStack_530 = 0x18;
          __this_06.m_Direction.z = (float)uVar10;
          __this_06.m_Direction.y = (float)pvVar35;
          __this_06.m_Origin.y = (float)auStack_5ec._12_4_;
          __this_06.m_Origin.x = (float)&uStack_570;
          __this_06.m_Origin.z = (float)(undefined4)uStack_5dc;
          __this_06.m_Direction.x = (float)uStack_5dc._4_4_;
          direction_02.y = (float)extraout_s4_21;
          direction_02.x = (float)extraout_s3_19;
          direction_02.z = extraout_s5_21;
          UnityEngine.Ray::_ctor(__this_06,UVar43,direction_02,method_02);
          uStack_530 = 0x19;
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x1a;
            func_0x00e899f0();
            pUVar21 = extraout_r1_02;
          }
          uStack_530 = 0x1b;
          UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5ec,pUVar21)
          ;
          uStack_530 = 0x1c;
          b_15.y = (float)extraout_s4_22;
          b_15.x = (float)extraout_s3_20;
          b_15.z = extraout_s5_22;
          fVar41 = UnityEngine.Vector3::Distance((void *)0x0,UVar43,b_15,(void *)auStack_5ec._0_4_);
          uVar34 = uStack_564;
          fVar52 = fStack_568;
          uVar36 = uStack_56c;
          uVar10 = uStack_570;
          iVar16 = *(int *)puVar4;
          fVar40 = fStack_55c;
          pvVar35 = pvStack_560;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_530 = 0x1d;
              fVar41 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffff9c8 = fVar40;
              method_02 = pvVar35;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_530 = 0x1e;
          uVar53 = 0;
          method_01 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar35;
          ray_00.m_Direction.x = (float)uVar34;
          ray_00.m_Direction.z = fVar40;
          ray_00.m_Origin.y = (float)uVar36;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar52;
          fVar52 = layerMask;
          pvVar29 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar41,(int)layerMask,method_01);
          if (pvVar29 == (void *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x1f;
            func_0x00e899f0();
            pvVar29 = extraout_r3_07;
          }
          uVar38 = *(uint *)((int)pvVar29 + 0xc);
        } while ((int)uVar38 < 1);
        uStack_624 = (int)pvVar29 + 0x10;
        pPStack_540 = pPStack_53c;
        for (uVar32 = 0; pPVar20 = pPStack_540, (int)uVar32 < (int)uVar38; uVar32 = uVar32 + 1) {
          uVar39 = uVar32;
          if (uVar38 <= uVar32) {
            uStack_530 = 0x20;
            func_0x00e89b48();
            uStack_530 = 0x21;
            func_0x00e89944();
            uVar39 = extraout_r2_09;
          }
          uStack_530 = 0x22;
          __this_07.m_Normal.z = (float)pvVar35;
          __this_07.m_Normal.y = (float)uVar34;
          __this_07.m_FaceID = (int)fVar40;
          __this_07.m_Distance = fVar52;
          __this_07.m_UV.x = (float)method_01;
          __this_07.m_UV.y = (float)uVar53;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffff9c8;
          __this_07.m_Point.y = 0.0;
          __this_07.m_Point.x = (float)uStack_624;
          __this_07.m_Normal.x = (float)pvVar29;
          __this_07.m_Point.z = (float)uVar39;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_07,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x23;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_530 = 0x24;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x25;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_530 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_530 = 0x27;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_540;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) break;
          pvVar33 = pvVar29;
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar32) {
            uStack_530 = 0x28;
            func_0x00e89b48();
            uStack_530 = 0x29;
            func_0x00e89944();
            pvVar33 = extraout_r2_10;
            iVar16 = extraout_r3_08;
          }
          uStack_530 = 0x2a;
          __this_08.m_Normal.z = (float)pvVar35;
          __this_08.m_Normal.y = (float)uVar34;
          __this_08.m_FaceID = (int)fVar40;
          __this_08.m_Distance = fVar52;
          __this_08.m_UV.x = (float)method_01;
          __this_08.m_UV.y = (float)uVar53;
          __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffff9c8;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)uStack_624;
          __this_08.m_Normal.x = (float)iVar16;
          __this_08.m_Point.z = (float)pvVar33;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_08,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x2b;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_530 = 0x2c;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x2d;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_530 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_530 = 0x2f;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_540;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10)) break;
          fVar41 = fVar51;
          if (layerMask < fVar51) {
            fVar41 = layerMask;
          }
          uVar38 = *(uint *)((int)pvVar29 + 0xc);
          if (layerMask < fVar51) {
            pPStack_540 = __this_13;
          }
          uStack_624 = uStack_624 + 0x2c;
          fVar51 = fVar41;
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
  uStack_530 = uVar38;
  func_0x00e899f0();
  uStack_530 = 0xffffffff;
  func_0x00085808(__this_16);
  uStack_530 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_14 = (Weapon *)(extraout_r3_09 * 0x10);
  __this_14[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_14,(void *)0x0);
  __this_14->maxCapacity = 9999;
  __this_14-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// void ReflectionSniper__ReflectionAttack (ReflectionSniper_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xcb2c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::ReflectionAttack(ReflectionSniper *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  Player *pPVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Object *pUVar15;
  int iVar16;
  PlayerHitPlayerRequest *__this_07;
  GameApp *pGVar17;
  NetworkManager *pNVar18;
  PlayerFireRocketRequest *__this_08;
  GameMode *pGVar19;
  GameWorld *pGVar20;
  System_Collections_Hashtable *pSVar21;
  void *pvVar22;
  Enemy *__this_09;
  EnemyState *pEVar23;
  Player *extraout_r0;
  int iVar24;
  void *pvVar25;
  UnityEngine_Collider *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  Player *__this_10;
  float layerMask;
  Player *pPVar29;
  UnityEngine_Component *pUVar30;
  Weapon *__this_11;
  Enemy *__this_12;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *extraout_r2;
  uint uVar31;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint uVar32;
  uint extraout_r2_07;
  uint uVar33;
  void *extraout_r2_08;
  void *pvVar34;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar35;
  void *extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined4 uVar36;
  void *pvVar37;
  void *pvVar38;
  UnityEngine_Object *unaff_r8;
  float fVar39;
  undefined4 extraout_s0;
  float fVar40;
  UnityEngine_Vector3 UVar41;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar42;
  float d_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_07;
  float d_02;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float x;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float y;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float z;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar47;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStackY_550 [128];
  float fVar49;
  undefined4 uVar50;
  float in_stack_fffffb48;
  uint uStack_4a4;
  undefined1 auStack_46c [16];
  undefined8 uStack_45c;
  void *pvStack_454;
  undefined4 uStack_450;
  void *pvStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  UnityEngine_Transform UStack_43c;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  UnityEngine_Transform UStack_418;
  undefined4 uStack_408;
  float fStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  float fStack_3e8;
  undefined4 uStack_3e4;
  void *pvStack_3e0;
  float fStack_3dc;
  void *pvStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  Player *pPStack_3c0;
  Player *pPStack_3bc;
  Player *pPStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  undefined *puStack_398;
  undefined1 ***pppuStack_394;
  undefined *puStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  undefined8 uStack_370;
  undefined1 **ppuStack_328;
  undefined4 uStack_324;
  undefined4 in_stack_fffffcf8;
  void *in_stack_fffffcfc;
  void *apvStack_2d8 [3];
  UnityEngine_Transform *pUStack_2cc;
  UnityEngine_Animation *pUStack_2c8;
  UnityEngine_Rigidbody *pUStack_2c4;
  UnityEngine_Transform *pUStack_2c0;
  UnityEngine_Transform *pUStack_2bc;
  float fStack_2b8;
  undefined1 auStack_2b4 [12];
  undefined1 auStack_2a8 [12];
  undefined1 auStack_29c [12];
  undefined1 auStack_290 [12];
  undefined1 auStack_284 [12];
  undefined1 auStack_278 [12];
  undefined1 auStack_26c [12];
  undefined1 auStack_260 [12];
  undefined1 auStack_254 [24];
  UnityEngine_Transform *pUStack_23c;
  UnityEngine_Transform *pUStack_238;
  float fStack_234;
  AStarPathFinding *pAStack_230;
  Timer *pTStack_22c;
  Player *pPStack_228;
  int iStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  GameWorld *pGStack_214;
  undefined8 uStack_210;
  undefined1 *puStack_1dc;
  void *pvStack_1d8;
  UnityEngine_Transform UStack_1a4;
  UnityEngine_Vector2 UStack_18c;
  UnityEngine_Collider *pUStack_184;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [20];
  void *pvStack_144;
  undefined1 auStack_140 [12];
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  float fStack_118;
  Timer *pTStack_114;
  undefined1 auStack_110 [12];
  undefined1 auStack_104 [12];
  UnityEngine_Transform UStack_f8;
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [24];
  UnityEngine_Transform UStack_b8;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  UnityEngine_Transform UStack_94;
  UnityEngine_GameObject *pUStack_84;
  UnityEngine_GameObject *pUStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  UnityEngine_Vector2 UStack_58;
  UnityEngine_Collider *pUStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cb20 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cb20 = '\x01';
    method = extraout_r2;
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_4c = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  uStack_30 = 0;
  uStack_44 = 0;
  pUStack_50 = (UnityEngine_Collider *)0x0;
  pPVar11 = GetNearestAimPlayer(__this,fromPlayer,method);
  if (pPVar11 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_40 = 0;
  }
  else {
    _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
  if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar12),
     fromPlayer != (Player *)0x0)) {
    pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
    unaff_r8 = (UnityEngine_Object *)0x0;
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,pUVar12);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar41 = UnityEngine.Vector3::op_Subtraction(&uStack_7c,UVar41,b,(void *)0x0);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c;
      UnityEngine.Vector3::get_normalized(UVar41,&UStack_94.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        UVar41 = UnityEngine.Transform::get_position(&UStack_94,pUVar12);
        UVar41 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar41,d,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UVar41 = UnityEngine.Vector3::op_Addition
                           (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_00,(void *)0x0
                           );
        __this_00.m_Direction.z = (float)pUStack_84;
        __this_00.m_Direction.y = (float)UStack_94.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)UStack_b8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.x = (float)&uStack_40;
        __this_00._8_8_ = uStack_a8;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_01;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar41,direction,pUStack_80);
        pUVar13 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        unaff_r8 = (UnityEngine_Object *)0x0;
        if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)
           ) {
          unaff_r8 = pUVar13;
        }
        pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_b8,pUVar12);
          pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d0 + 0xc),pUVar12)
            ;
            pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
            if (pUVar12 != (UnityEngine_Transform *)0x0) {
              UVar41 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_d0,pUVar12);
              b_01.y = (float)extraout_s4_01;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_01;
              UVar41 = UnityEngine.Vector3::op_Subtraction(auStack_dc,UVar41,b_01,(void *)0x0);
              UVar42 = UnityEngine.Quaternion::LookRotation
                                 (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,UVar41,
                                  (void *)0x0);
              rotation.x = UVar42.w;
              rotation.y = (float)extraout_s4_02;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5_02;
              pUVar13 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,unaff_r8,UVar42._0_12_,rotation,UStack_b8.klass);
              puVar1 = PTR_DAT_0127c750;
              if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                  (unaff_r8 = (UnityEngine_Object *)puVar1,
                  pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar13 != (UnityEngine_Object *)0x0)) {
                pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
                pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                if (pUVar12 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position(&UStack_f8,pUVar12);
                  UVar41 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
                  UVar41 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar41,d_00,(void *)0x0);
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition
                            (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_02,
                             (void *)0x0);
                  if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                    pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pTStack_114;
                    pUVar14[1].klass = UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                    pUVar14[1].monitor = (void *)fStack_118;
                    pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                    if (pUVar12 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position(&UStack_128,pUVar12);
                      UVar41 = UnityEngine.Vector3::get_up(auStack_134,(void *)0x0);
                      UVar41 = UnityEngine.Vector3::op_Multiply(auStack_140,UVar41,d_01,(void *)0x0)
                      ;
                      b_03.y = (float)extraout_s4_04;
                      b_03.x = (float)extraout_s3_04;
                      b_03.z = extraout_s5_04;
                      UnityEngine.Vector3::op_Addition(auStack_158 + 0xc,UVar41,b_03,(void *)0x0);
                      pUVar14[2].monitor = pvStack_144;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                           auStack_158._12_8_;
                      pUVar15 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
                      pUVar13 = (UnityEngine_Object *)0x0;
                      if (pUVar15 != (UnityEngine_Object *)0x0) {
                        if (pUVar15->klass != *(void **)puVar1) {
                          pUVar15 = (UnityEngine_Object *)0x0;
                        }
                        pUVar13 = pUVar15;
                      }
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                      if (pUVar12 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_158,pUVar12);
                        UVar42 = UnityEngine.Quaternion::get_identity(auStack_168,(void *)0x0);
                        rotation_00.x = UVar42.w;
                        rotation_00.y = (float)extraout_s4_05;
                        rotation_00.w = (float)extraout_s6_00;
                        rotation_00.z = (float)extraout_s5_05;
                        UnityEngine.Object::Instantiate
                                  ((void *)0x0,pUVar13,UVar42._0_12_,rotation_00,
                                   (void *)auStack_158._0_4_);
                        pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                        if (pUVar12 != (UnityEngine_Transform *)0x0) {
                          unaff_r8 = (UnityEngine_Object *)0x0;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_180 + 0xc),pUVar12);
                          pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                          if (pUVar12 != (UnityEngine_Transform *)0x0) {
                            UVar41 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_180,pUVar12);
                            b_04.y = (float)extraout_s4_06;
                            b_04.x = (float)extraout_s3_05;
                            b_04.z = extraout_s5_06;
                            UVar41 = UnityEngine.Vector3::op_Subtraction
                                               (&UStack_18c,UVar41,b_04,(void *)0x0);
                            pUStack_50 = pUStack_184;
                            UStack_58 = UStack_18c;
                            auVar43._0_12_ =
                                 UnityEngine.Vector3::get_normalized
                                           (UVar41,&UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr
                                           );
                            auVar43._12_4_ = extraout_s3_06;
                            auVar44._4_12_ = auVar43._4_12_;
                            auVar44._0_4_ = __this->damage;
                            uVar48 = FloatVectorMult(auVar44._0_8_,0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar48,0,0,3,0x20);
                            iVar16 = Player::GetUserID(pPVar11,(void *)0x0);
                            __this_07 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            PlayerHitPlayerRequest::_ctor
                                      (__this_07,(short)unaff_d8,iVar16,0x11,(void *)0x0);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar17 != (GameApp *)0x0) &&
                               (pNVar18 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                               pNVar18 != (NetworkManager *)0x0)) {
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              NetworkManager::SendRequest(pNVar18,__this_07,(void *)0x0);
                              pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position(&UStack_1a4,pUVar12);
                                unaff_d8._0_4_ = (Player *)__this->damage;
                                Player::GetUserID(pPVar11,(void *)0x0);
                                FPToFixed(unaff_d8,0,0,3,0x20);
                                __this_08 = (PlayerFireRocketRequest *)
                                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                auVar45._4_12_ = extraout_var;
                                auVar45._0_4_ = extraout_s0;
                                UVar41.x = extraout_var._8_4_;
                                UVar41.y = (float)extraout_s4_07;
                                UVar41.z = extraout_s5_07;
                                PlayerFireRocketRequest::_ctor
                                          (__this_08,0x29,auVar45._0_12_,UVar41,
                                           (int)UStack_1a4.klass,(int)UStack_1a4.monitor,
                                           (void *)UStack_1a4.m_UnityRuntimeReferenceData.instanceID
                                          );
                                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar17 != (GameApp *)0x0) &&
                                   (pNVar18 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                   pNVar18 != (NetworkManager *)0x0)) {
                                  NetworkManager::SendRequest(pNVar18,__this_08,(void *)0x0);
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
  func_0x00e899f0();
  pvStack_1d8 = (void *)0xcf8af;
  uStack_210 = unaff_d8;
  puStack_1dc = auStack_70 + 0x68;
  if (cRam0141cb1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_22c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_228 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_224 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_230 = (AStarPathFinding *)0x0;
  fStack_21c = 0.0;
  pUStack_238 = (UnityEngine_Transform *)0x0;
  pUStack_23c = (UnityEngine_Transform *)0x0;
  fStack_220 = 0.0;
  fStack_234 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar19,(void *)0x0);
    if (!bVar7) {
      iVar16 = *(int *)puVar1;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar19 == (GameMode *)0x0))
      goto LAB_000cfe8a;
      bVar7 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    iVar16 = *(int *)puVar1;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar17 != (GameApp *)0x0) &&
        (pGVar20 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar20 != (GameWorld *)0x0)) &&
       (pSVar21 = GameWorld::GetEnemies(pGVar20,(void *)0x0),
       pSVar21 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_218,0x17,pSVar21);
      uVar10 = (*pGStack_214->klass)(fStack_218);
      uVar36 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar36);
      pUVar13 = (UnityEngine_Object *)func_0x00e860a0(uVar36,uVar10);
      func_0x00e97d5c(&fStack_218,0x1c,pSVar21);
      iVar16 = (*pGStack_214->klass)(fStack_218);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_218,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_214->klass)(fStack_218,pUVar13,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        unaff_r8 = pUVar13;
        if (pUVar13 != (UnityEngine_Object *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          pvVar37 = (void *)0x0;
          do {
            pvVar22 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar22 <= (int)pvVar37) {
              return;
            }
            if (pvVar22 <= pvVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar22 = (&pUVar13[1].klass)[(int)pvVar37];
            func_0x00e97d5c(&fStack_218,0x1e,pSVar21);
            __this_09 = (Enemy *)(*pGStack_214->klass)(fStack_218,pvVar22);
            unaff_r8 = pUVar13;
            if (__this_09 == (Enemy *)0x0) break;
            uVar31 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)__this_09->klass + 0xa8) < uVar31) ||
                (*(int *)(*(int *)((int)__this_09->klass + 0x58) + uVar31 * 4 + -4) !=
                 *(int *)puVar1)) || (__this_09 == (Enemy *)0x0)) break;
            pEVar23 = Enemy::GetState(__this_09,(void *)0x0);
            iVar16 = *(int *)puVar1;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar1;
            }
            if (pEVar23 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (__this_12 == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(__this_12,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(__this_09,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar12 = Enemy::GetTransform(__this_12,(void *)0x0);
                if (pUVar12 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_254 + 0xc),pUVar12);
                pUVar12 = Enemy::GetTransform(__this_09,(void *)0x0);
                if (pUVar12 == (UnityEngine_Transform *)0x0) break;
                UVar41 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_254,pUVar12);
                b_05.y = (float)extraout_s4_08;
                b_05.x = (float)extraout_s3_07;
                b_05.z = extraout_s5_08;
                UnityEngine.Vector3::Distance((void *)0x0,UVar41,b_05,(void *)auStack_254._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_230 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_230,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_260,__this_09);
                UVar41 = UnityEngine.Vector3::get_up(auStack_26c,(void *)0x0);
                UVar41 = UnityEngine.Vector3::op_Multiply(auStack_278,UVar41,d_02,(void *)0x0);
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_08;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition(auStack_284,UVar41,b_06,(void *)0x0);
                UVar41 = Enemy::GetPosition((Enemy *)auStack_290,__this_12);
                b_07.y = (float)extraout_s4_10;
                b_07.x = (float)extraout_s3_09;
                b_07.z = extraout_s5_10;
                UnityEngine.Vector3::op_Subtraction(auStack_29c,UVar41,b_07,(void *)0x0);
                UVar41 = UnityEngine.Vector3::get_up(auStack_2a8,(void *)0x0);
                UVar41 = UnityEngine.Vector3::op_Multiply(auStack_2b4,UVar41,d_03,(void *)0x0);
                b_08.y = (float)extraout_s4_11;
                b_08.x = (float)extraout_s3_10;
                b_08.z = extraout_s5_11;
                UVar41 = UnityEngine.Vector3::op_Addition(&pUStack_2c0,UVar41,b_08,(void *)0x0);
                fStack_234 = fStack_2b8;
                pUStack_23c = pUStack_2c0;
                pUStack_238 = pUStack_2bc;
                UnityEngine.Vector3::get_normalized(UVar41,&pUStack_2cc);
                method_00 = pUStack_2c4;
                pUVar6 = pUStack_2c8;
                pUVar12 = pUStack_2cc;
                UVar41 = Enemy::GetPosition((Enemy *)apvStack_2d8,__this_12);
                __this_01.m_Direction.z = (float)pUVar6;
                __this_01.m_Direction.y = (float)pUVar12;
                __this_01.m_Origin.y = (float)apvStack_2d8[0];
                __this_01.m_Origin.x = (float)&pAStack_230;
                __this_01.m_Origin.z = (float)apvStack_2d8[1];
                __this_01.m_Direction.x = (float)apvStack_2d8[2];
                direction_00.y = (float)extraout_s4_12;
                direction_00.x = (float)extraout_s3_11;
                direction_00.z = extraout_s5_12;
                UnityEngine.Ray::_ctor(__this_01,UVar41,direction_00,method_00);
                fVar49 = fStack_21c;
                fVar47 = fStack_220;
                iVar16 = iStack_224;
                iVar24 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_22c;
                ray.m_Origin.x = (float)pAStack_230;
                ray.m_Origin.z = (float)pPStack_228;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar2;
                }
                iVar24 = *(int *)(iVar24 + 0x50);
                uVar48 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar39 = (float)uVar48;
                pvVar22 = (void *)(1 << (*(uint *)(iVar24 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar24 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar24 + 4) & 0x1f));
                ray.m_Direction.y = fVar47;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar49;
                unaff_r8 = UnityEngine.Physics::RaycastAll
                                     ((void *)0x0,ray,fVar39,(int)fVar39,pvVar22);
                if (unaff_r8 == (UnityEngine_Object *)0x0) break;
                pvVar25 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
                if (0 < (int)pvVar25) {
                  pUVar15 = unaff_r8 + 1;
                  pvVar38 = (void *)0x0;
                  uVar36 = extraout_r2_00;
                  uVar35 = extraout_r3;
                  while ((int)pvVar38 < (int)pvVar25) {
                    if (pvVar25 <= pvVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_01;
                      uVar35 = extraout_r3_00;
                    }
                    __this_02.m_Normal.z = fVar47;
                    __this_02.m_Normal.y = (float)iVar16;
                    __this_02.m_FaceID = (int)fVar49;
                    __this_02.m_Distance = fVar39;
                    __this_02.m_UV.x = (float)pvVar22;
                    __this_02.m_UV.y = (float)uVar10;
                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffcf8;
                    __this_02.m_Point.y = 0.0;
                    __this_02.m_Point.x = (float)pUVar15;
                    __this_02.m_Normal.x = (float)uVar35;
                    __this_02.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffcfc);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar24 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_02;
                    uVar35 = extraout_r3_01;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_03;
                      uVar35 = extraout_r3_02;
                    }
                    if (iVar24 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) break;
                    if ((unaff_r8->m_UnityRuntimeReferenceData).cachedPtr <= pvVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_04;
                      uVar35 = extraout_r3_03;
                    }
                    __this_03.m_Normal.z = fVar47;
                    __this_03.m_Normal.y = (float)iVar16;
                    __this_03.m_FaceID = (int)fVar49;
                    __this_03.m_Distance = fVar39;
                    __this_03.m_UV.x = (float)pvVar22;
                    __this_03.m_UV.y = (float)uVar10;
                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffcf8;
                    __this_03.m_Point.y = 0.0;
                    __this_03.m_Point.x = (float)pUVar15;
                    __this_03.m_Normal.x = (float)uVar35;
                    __this_03.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffcfc);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar24 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_05;
                    uVar35 = extraout_r3_04;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_06;
                      uVar35 = extraout_r3_05;
                    }
                    if (iVar24 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10)) break;
                    pUVar15 = (UnityEngine_Object *)
                              &pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr;
                    pvVar38 = (void *)((int)pvVar38 + 1);
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    pvVar25 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                }
              }
            }
            pvVar37 = (void *)((int)pvVar37 + 1);
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar48 = func_0x00e899f0();
  pPVar11 = (Player *)((ulonglong)uVar48 >> 0x20);
  uStack_324 = 0xcfe8f;
  pppuStack_394 = &ppuStack_328;
  puStack_38c = auStackY_550 + 0x80;
  uVar31 = (uint)bRam0141cb24;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  puStack_398 = &UNK_01258cf8;
  puStack_390 = &UNK_000d0551;
  uStack_380 = unaff_d8;
  uStack_370 = unaff_d10;
  ppuStack_328 = &puStack_1dc;
  __Unwind_SjLj_Register(auStack_3b4);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141cb24 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_3ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_3e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3d8 = (void *)0x0;
  uStack_3f0 = 0;
  fStack_3dc = 0.0;
  uStack_3f8 = 0;
  uStack_3fc = 0;
  pvStack_3e0 = (void *)0x0;
  uStack_3f4 = 0;
  uStack_3d4 = uStack_3ec;
  fStack_3d0 = fStack_3e8;
  uStack_3cc = uStack_3e4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_3b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_3b0 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_3b0 = 0xffffffff;
    pGVar20 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar20 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_3b0 = 0xffffffff;
    pvVar37 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
    if (pvVar37 != (void *)0x0) {
      uStack_3b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_418.m_UnityRuntimeReferenceData.cachedPtr,pvVar37);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_3d8 = UStack_418.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_3d4 = uStack_408;
      fStack_3d0 = fStack_404;
      uStack_3cc = uStack_400;
      fVar47 = 99999.0;
      pPVar29 = (Player *)0x0;
      do {
        pPStack_3bc = pPVar29;
LAB_000d0096:
        do {
          do {
            do {
              uStack_3b0 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_3d8,*(void **)puVar2);
              if (!bVar7) {
                unaff_r8 = (UnityEngine_Object *)0x0;
                uVar31 = 0xffffffff;
                uStack_3b0 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar16 != 0) {
                  uStack_3b0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_3c8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_3b0 = 0xffffffff;
                  (*(code *)*puStack_3c4)(uStack_3c8);
                  __Unwind_SjLj_Unregister(auStack_3b4);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_3b0 = 0x31;
              __this_10 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_3d8,*(void **)puVar3);
            } while (__this_10 == (Player *)0x0);
            uStack_3b0 = 1;
            iVar16 = Player::GetUserID(__this_10,(void *)0x0);
            pPVar29 = pPVar11;
            if (pPVar11 == (Player *)0x0) {
              pPStack_3b8 = pPStack_3bc;
              uStack_3b0 = 2;
              pPVar29 = (Player *)func_0x00e899f0();
            }
            uStack_3b0 = 3;
            iVar24 = Player::GetUserID(pPVar29,(void *)0x0);
          } while (iVar16 == iVar24);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_3b0 = 4;
            func_0x00e97f1c();
          }
          uStack_3b0 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_3b0 = 7;
          pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar19 == (GameMode *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 8;
            pGVar19 = (GameMode *)func_0x00e899f0();
          }
          uStack_3b0 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
          if (bVar7) {
            uStack_3b0 = 10;
            bVar7 = Player::IsSameTeam(__this_10,*(Player **)((int)uVar48 + 0x40),(void *)0x0);
            if (bVar7) goto LAB_000d0096;
          }
          uStack_3b0 = 0xb;
          pUVar12 = Player::GetTransform(__this_10,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0xc;
            func_0x00e899f0();
            pUVar12 = extraout_r1;
          }
          uStack_3b0 = 0xd;
          auVar46._0_12_ = UnityEngine.Transform::get_position(&UStack_418,pUVar12);
          auVar46._12_4_ = x;
          uStack_420 = 0;
          uStack_424 = 0;
          uStack_41c = 0;
          uStack_3b0 = 0xe;
          UnityEngine.Vector3::_ctor(auVar46._0_12_,x,y,z,&uStack_424);
          uStack_3b0 = 0xf;
          b_09.x = auVar46._12_4_;
          b_09.y = (float)extraout_s4_13;
          b_09.z = extraout_s5_13;
          UnityEngine.Vector3::op_Addition
                    (&UStack_43c.m_UnityRuntimeReferenceData.cachedPtr,auVar46._0_12_,b_09,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_3f0 = 0;
          }
          else {
            _memset(&uStack_3f0,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_3b0 = 0x10;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x11;
            func_0x00e899f0();
            pUVar12 = extraout_r1_00;
          }
          uStack_3b0 = 0x12;
          UVar41 = UnityEngine.Transform::get_position(&UStack_43c,pUVar12);
          uStack_3b0 = 0x13;
          b_10.y = (float)extraout_s4_14;
          b_10.x = (float)extraout_s3_12;
          b_10.z = extraout_s5_14;
          UVar41 = UnityEngine.Vector3::op_Subtraction(&uStack_448,UVar41,b_10,(void *)0x0);
          uStack_3f4 = uStack_440;
          uStack_3fc = uStack_448;
          uStack_3f8 = uStack_444;
          uStack_3b0 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar41,&pvStack_454);
          uVar10 = uStack_450;
          pvVar37 = pvStack_454;
          uStack_3b0 = 0x15;
          pvVar22 = pvStack_44c;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x16;
            func_0x00e899f0();
            pUVar12 = extraout_r1_01;
          }
          uStack_3b0 = 0x17;
          UVar41 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_46c + 0xc),pUVar12);
          uStack_3b0 = 0x18;
          __this_04.m_Direction.z = (float)uVar10;
          __this_04.m_Direction.y = (float)pvVar37;
          __this_04.m_Origin.y = (float)auStack_46c._12_4_;
          __this_04.m_Origin.x = (float)&uStack_3f0;
          __this_04.m_Origin.z = (float)(undefined4)uStack_45c;
          __this_04.m_Direction.x = (float)uStack_45c._4_4_;
          direction_01.y = (float)extraout_s4_15;
          direction_01.x = (float)extraout_s3_13;
          direction_01.z = extraout_s5_15;
          UnityEngine.Ray::_ctor(__this_04,UVar41,direction_01,pvVar22);
          uStack_3b0 = 0x19;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x1a;
            func_0x00e899f0();
            pUVar12 = extraout_r1_02;
          }
          uStack_3b0 = 0x1b;
          UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_46c,pUVar12)
          ;
          uStack_3b0 = 0x1c;
          b_11.y = (float)extraout_s4_16;
          b_11.x = (float)extraout_s3_14;
          b_11.z = extraout_s5_16;
          fVar40 = UnityEngine.Vector3::Distance((void *)0x0,UVar41,b_11,(void *)auStack_46c._0_4_);
          uVar35 = uStack_3e4;
          fVar49 = fStack_3e8;
          uVar36 = uStack_3ec;
          uVar10 = uStack_3f0;
          iVar16 = *(int *)puVar4;
          fVar39 = fStack_3dc;
          pvVar37 = pvStack_3e0;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_3b0 = 0x1d;
              fVar40 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffffb48 = fVar39;
              pvVar22 = pvVar37;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_3b0 = 0x1e;
          uVar50 = 0;
          pvVar38 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar37;
          ray_00.m_Direction.x = (float)uVar35;
          ray_00.m_Direction.z = fVar39;
          ray_00.m_Origin.y = (float)uVar36;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar49;
          fVar49 = layerMask;
          pvVar25 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar40,(int)layerMask,pvVar38);
          if (pvVar25 == (void *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x1f;
            func_0x00e899f0();
            pvVar25 = extraout_r3_06;
          }
          uVar31 = *(uint *)((int)pvVar25 + 0xc);
        } while ((int)uVar31 < 1);
        uStack_4a4 = (int)pvVar25 + 0x10;
        pPStack_3c0 = pPStack_3bc;
        for (uVar32 = 0; pPVar29 = pPStack_3c0, (int)uVar32 < (int)uVar31; uVar32 = uVar32 + 1) {
          uVar33 = uVar32;
          if (uVar31 <= uVar32) {
            uStack_3b0 = 0x20;
            func_0x00e89b48();
            uStack_3b0 = 0x21;
            func_0x00e89944();
            uVar33 = extraout_r2_07;
          }
          uStack_3b0 = 0x22;
          __this_05.m_Normal.z = (float)pvVar37;
          __this_05.m_Normal.y = (float)uVar35;
          __this_05.m_FaceID = (int)fVar39;
          __this_05.m_Distance = fVar49;
          __this_05.m_UV.x = (float)pvVar38;
          __this_05.m_UV.y = (float)uVar50;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_05.m_Point.y = 0.0;
          __this_05.m_Point.x = (float)uStack_4a4;
          __this_05.m_Normal.x = (float)pvVar25;
          __this_05.m_Point.z = (float)uVar33;
          pUVar30 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_05,pvVar22)
          ;
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x23;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_3b0 = 0x24;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x25;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_3b0 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar24 = *(int *)puVar4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            uStack_3b0 = 0x27;
            func_0x00e97f1c();
            iVar24 = *(int *)puVar4;
          }
          pPVar29 = pPStack_3c0;
          if (iVar16 == *(int *)(*(int *)(iVar24 + 0x50) + 4)) break;
          pvVar34 = pvVar25;
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar32) {
            uStack_3b0 = 0x28;
            func_0x00e89b48();
            uStack_3b0 = 0x29;
            func_0x00e89944();
            pvVar34 = extraout_r2_08;
            iVar16 = extraout_r3_07;
          }
          uStack_3b0 = 0x2a;
          __this_06.m_Normal.z = (float)pvVar37;
          __this_06.m_Normal.y = (float)uVar35;
          __this_06.m_FaceID = (int)fVar39;
          __this_06.m_Distance = fVar49;
          __this_06.m_UV.x = (float)pvVar38;
          __this_06.m_UV.y = (float)uVar50;
          __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_06.m_Point.y = 0.0;
          __this_06.m_Point.x = (float)uStack_4a4;
          __this_06.m_Normal.x = (float)iVar16;
          __this_06.m_Point.z = (float)pvVar34;
          pUVar30 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_06,pvVar22)
          ;
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x2b;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_3b0 = 0x2c;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x2d;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_3b0 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar24 = *(int *)puVar4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            uStack_3b0 = 0x2f;
            func_0x00e97f1c();
            iVar24 = *(int *)puVar4;
          }
          pPVar29 = pPStack_3c0;
          if (iVar16 == *(int *)(*(int *)(iVar24 + 0x50) + 0x10)) break;
          fVar40 = fVar47;
          if (layerMask < fVar47) {
            fVar40 = layerMask;
          }
          uVar31 = *(uint *)((int)pvVar25 + 0xc);
          if (layerMask < fVar47) {
            pPStack_3c0 = __this_10;
          }
          uStack_4a4 = uStack_4a4 + 0x2c;
          fVar47 = fVar40;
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
  uStack_3b0 = uVar31;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_3b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_11 = (Weapon *)(extraout_r3_08 * 0x10);
  __this_11[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_11,(void *)0x0);
  __this_11->maxCapacity = 9999;
  __this_11-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// Enemy_o* ReflectionSniper__GetNearestAimEnemy (ReflectionSniper_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xcb8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * ReflectionSniper::GetNearestAimEnemy(ReflectionSniper *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  int iVar13;
  GameWorld *pGVar14;
  System_Collections_Hashtable *pSVar15;
  void *pvVar16;
  Enemy *pEVar17;
  EnemyState *pEVar18;
  UnityEngine_Transform *pUVar19;
  float extraout_r0;
  int iVar20;
  void *pvVar21;
  UnityEngine_Collider *pUVar22;
  UnityEngine_GameObject *pUVar23;
  int iVar24;
  Enemy *__this_06;
  float layerMask;
  Player *__this_07;
  void *method_01;
  void *pvVar25;
  UnityEngine_Component *pUVar26;
  Player *__this_08;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  uint uVar27;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r2_06;
  void *extraout_r2_07;
  void *pvVar28;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar29;
  void *extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  void *unaff_r8;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 UVar37;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float fVar38;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  undefined1 auStackY_380 [128];
  float fVar39;
  undefined4 uVar40;
  float in_stack_fffffd18;
  uint uStack_2d4;
  undefined1 auStack_29c [16];
  undefined8 uStack_28c;
  void *pvStack_284;
  undefined4 uStack_280;
  void *pvStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UnityEngine_Transform UStack_26c;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  float fStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  void *pvStack_210;
  float fStack_20c;
  void *pvStack_208;
  undefined4 uStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  Enemy *pEStack_1f0;
  Enemy *pEStack_1ec;
  Enemy *pEStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  undefined1 **ppuStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 in_stack_fffffec8;
  void *in_stack_fffffecc;
  Enemy *pEStack_10c;
  void *apvStack_108 [3];
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Animation *pUStack_f8;
  UnityEngine_Rigidbody *pUStack_f4;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [24];
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Transform *pUStack_68;
  float fStack_64;
  AStarPathFinding *pAStack_60;
  Timer *pTStack_5c;
  Player *pPStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  GameWorld *pGStack_44;
  
  if (cRam0141cb1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_5c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_58 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_60 = (AStarPathFinding *)0x0;
  fStack_4c = 0.0;
  pUStack_68 = (UnityEngine_Transform *)0x0;
  pUStack_6c = (UnityEngine_Transform *)0x0;
  fStack_50 = 0.0;
  fStack_64 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar7) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_000cfe8a;
      bVar7 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      if (!bVar7) {
        return (Enemy *)0x0;
      }
    }
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar11 != (GameApp *)0x0) &&
        (pGVar14 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar14 != (GameWorld *)0x0)) &&
       (pSVar15 = GameWorld::GetEnemies(pGVar14,(void *)0x0),
       pSVar15 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_48,0x17,pSVar15);
      uVar10 = (*pGStack_44->klass)(fStack_48);
      uVar30 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar30);
      pvVar16 = (void *)func_0x00e860a0(uVar30,uVar10);
      func_0x00e97d5c(&fStack_48,0x1c,pSVar15);
      iVar13 = (*pGStack_44->klass)(fStack_48);
      if (iVar13 != 0) {
        func_0x00e97d9c(&fStack_48,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_44->klass)(fStack_48,pvVar16,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        unaff_r8 = pvVar16;
        if (pvVar16 != (void *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
          uVar32 = 0;
          pEStack_10c = (Enemy *)0x0;
          do {
            if ((int)*(uint *)((int)pvVar16 + 0xc) <= (int)uVar32) {
              return pEStack_10c;
            }
            if (*(uint *)((int)pvVar16 + 0xc) <= uVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar10 = *(undefined4 *)((int)pvVar16 + uVar32 * 4 + 0x10);
            func_0x00e97d5c(&fStack_48,0x1e,pSVar15);
            pEVar17 = (Enemy *)(*pGStack_44->klass)(fStack_48,uVar10);
            unaff_r8 = pvVar16;
            if (pEVar17 == (Enemy *)0x0) break;
            uVar27 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar17->klass + 0xa8) < uVar27) ||
                (*(int *)(*(int *)((int)pEVar17->klass + 0x58) + uVar27 * 4 + -4) != *(int *)puVar1)
                ) || (pEVar17 == (Enemy *)0x0)) break;
            pEVar18 = Enemy::GetState(pEVar17,(void *)0x0);
            iVar13 = *(int *)puVar1;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            if (pEVar18 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
              if (fromEnemy == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(pEVar17,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar19 = Enemy::GetTransform(fromEnemy,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar19);
                pUVar19 = Enemy::GetTransform(pEVar17,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                UVar37 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_84,pUVar19);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar37,b,(void *)auStack_84._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_60 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_60,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_90,pEVar17);
                UVar37 = UnityEngine.Vector3::get_up(auStack_9c,(void *)0x0);
                UVar37 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar37,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(auStack_b4,UVar37,b_00,(void *)0x0);
                UVar37 = Enemy::GetPosition((Enemy *)auStack_c0,fromEnemy);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                UnityEngine.Vector3::op_Subtraction(auStack_cc,UVar37,b_01,(void *)0x0);
                UVar37 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
                UVar37 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar37,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_02;
                b_02.z = extraout_s5_02;
                UVar37 = UnityEngine.Vector3::op_Addition(&pUStack_f0,UVar37,b_02,(void *)0x0);
                fStack_64 = fStack_e8;
                pUStack_6c = pUStack_f0;
                pUStack_68 = pUStack_ec;
                UnityEngine.Vector3::get_normalized(UVar37,&pUStack_fc);
                method_00 = pUStack_f4;
                pUVar6 = pUStack_f8;
                pUVar19 = pUStack_fc;
                UVar37 = Enemy::GetPosition((Enemy *)apvStack_108,fromEnemy);
                __this_00.m_Direction.z = (float)pUVar6;
                __this_00.m_Direction.y = (float)pUVar19;
                __this_00.m_Origin.y = (float)apvStack_108[0];
                __this_00.m_Origin.x = (float)&pAStack_60;
                __this_00.m_Origin.z = (float)apvStack_108[1];
                __this_00.m_Direction.x = (float)apvStack_108[2];
                direction.y = (float)extraout_s4_03;
                direction.x = (float)extraout_s3_03;
                direction.z = extraout_s5_03;
                UnityEngine.Ray::_ctor(__this_00,UVar37,direction,method_00);
                fVar39 = fStack_4c;
                fVar38 = fStack_50;
                iVar13 = iStack_54;
                iVar20 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_5c;
                ray.m_Origin.x = (float)pAStack_60;
                ray.m_Origin.z = (float)pPStack_58;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar2;
                }
                iVar20 = *(int *)(iVar20 + 0x50);
                uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar34 = (float)uVar36;
                pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 4) & 0x1f));
                ray.m_Direction.y = fVar38;
                ray.m_Direction.x = (float)iVar13;
                ray.m_Direction.z = fVar39;
                unaff_r8 = UnityEngine.Physics::RaycastAll
                                     ((void *)0x0,ray,fVar34,(int)fVar34,pvVar21);
                if (unaff_r8 == (void *)0x0) break;
                uVar27 = *(uint *)((int)unaff_r8 + 0xc);
                if (0 < (int)uVar27) {
                  uVar31 = (int)unaff_r8 + 0x10;
                  uVar33 = 0;
                  uVar30 = extraout_r2;
                  uVar29 = extraout_r3;
                  while ((int)uVar33 < (int)uVar27) {
                    if (uVar27 <= uVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_r2_00;
                      uVar29 = extraout_r3_00;
                    }
                    __this_01.m_Normal.z = fVar38;
                    __this_01.m_Normal.y = (float)iVar13;
                    __this_01.m_FaceID = (int)fVar39;
                    __this_01.m_Distance = fVar34;
                    __this_01.m_UV.x = (float)pvVar21;
                    __this_01.m_UV.y = (float)uVar10;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffec8;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)uVar31;
                    __this_01.m_Normal.x = (float)uVar29;
                    __this_01.m_Point.z = (float)uVar30;
                    pUVar22 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffecc);
                    if ((pUVar22 == (UnityEngine_Collider *)0x0) ||
                       (pUVar23 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar22,(void *)0x0),
                       pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar20 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
                    iVar24 = *(int *)puVar2;
                    uVar30 = extraout_r2_01;
                    uVar29 = extraout_r3_01;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar2;
                      uVar30 = extraout_r2_02;
                      uVar29 = extraout_r3_02;
                    }
                    if (iVar20 == *(int *)(*(int *)(iVar24 + 0x50) + 4)) break;
                    if (*(uint *)((int)unaff_r8 + 0xc) <= uVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_r2_03;
                      uVar29 = extraout_r3_03;
                    }
                    __this_02.m_Normal.z = fVar38;
                    __this_02.m_Normal.y = (float)iVar13;
                    __this_02.m_FaceID = (int)fVar39;
                    __this_02.m_Distance = fVar34;
                    __this_02.m_UV.x = (float)pvVar21;
                    __this_02.m_UV.y = (float)uVar10;
                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffec8;
                    __this_02.m_Point.y = 0.0;
                    __this_02.m_Point.x = (float)uVar31;
                    __this_02.m_Normal.x = (float)uVar29;
                    __this_02.m_Point.z = (float)uVar30;
                    pUVar22 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffecc);
                    if ((pUVar22 == (UnityEngine_Collider *)0x0) ||
                       (pUVar23 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar22,(void *)0x0),
                       pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar20 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
                    iVar24 = *(int *)puVar2;
                    uVar30 = extraout_r2_04;
                    uVar29 = extraout_r3_04;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar2;
                      uVar30 = extraout_r2_05;
                      uVar29 = extraout_r3_05;
                    }
                    if (iVar20 == *(int *)(*(int *)(iVar24 + 0x50) + 0x10)) break;
                    uVar31 = uVar31 + 0x2c;
                    uVar33 = uVar33 + 1;
                    if (extraout_r0 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),extraout_r0);
                      pEStack_10c = pEVar17;
                    }
                    uVar27 = *(uint *)((int)unaff_r8 + 0xc);
                  }
                }
              }
            }
            uVar32 = uVar32 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar36 = func_0x00e899f0();
  __this_08 = (Player *)((ulonglong)uVar36 >> 0x20);
  uStack_154 = 0xcfe8f;
  ppuStack_1c4 = &puStack_158;
  puStack_1bc = auStackY_380 + 0x80;
  uVar32 = (uint)bRam0141cb24;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_01258cf8;
  puStack_1c0 = &UNK_000d0551;
  uStack_1b0 = unaff_d8;
  uStack_1a0 = unaff_d10;
  puStack_158 = auStack_84 + 0x7c;
  __Unwind_SjLj_Register(auStack_1e4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141cb24 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_208 = (void *)0x0;
  uStack_220 = 0;
  fStack_20c = 0.0;
  uStack_228 = 0;
  uStack_22c = 0;
  pvStack_210 = (void *)0x0;
  uStack_224 = 0;
  uStack_204 = uStack_21c;
  fStack_200 = fStack_218;
  uStack_1fc = uStack_214;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_1e0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_1e0 = 0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    uStack_1e0 = 0xffffffff;
    pGVar14 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (pGVar14 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_1e0 = 0xffffffff;
    pvVar16 = GameWorld::GetRemotePlayers(pGVar14,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      uStack_1e0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,pvVar16);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_208 = UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_204 = uStack_238;
      fStack_200 = fStack_234;
      uStack_1fc = uStack_230;
      fVar38 = 99999.0;
      pEVar17 = (Enemy *)0x0;
      do {
        pEStack_1ec = pEVar17;
LAB_000d0096:
        do {
          do {
            do {
              uStack_1e0 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_208,*(void **)puVar2);
              pEVar17 = pEStack_1ec;
              if (!bVar7) {
                unaff_r8 = (void *)0x0;
                uVar32 = 0xffffffff;
                uStack_1e0 = 0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar13 != 0) {
                  uStack_1e0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1f8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1e0 = 0xffffffff;
                  (*(code *)*puStack_1f4)(uStack_1f8);
                  __Unwind_SjLj_Unregister(auStack_1e4);
                  return pEVar17;
                }
                goto LAB_000d0650;
              }
              uStack_1e0 = 0x31;
              __this_06 = (Enemy *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current(&pvStack_208,*(void **)puVar3);
            } while (__this_06 == (Enemy *)0x0);
            uStack_1e0 = 1;
            iVar13 = Player::GetUserID((Player *)__this_06,(void *)0x0);
            __this_07 = __this_08;
            if (__this_08 == (Player *)0x0) {
              pEStack_1e8 = pEStack_1ec;
              uStack_1e0 = 2;
              __this_07 = (Player *)func_0x00e899f0();
            }
            uStack_1e0 = 3;
            iVar20 = Player::GetUserID(__this_07,(void *)0x0);
          } while (iVar13 == iVar20);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_1e0 = 4;
            func_0x00e97f1c();
          }
          uStack_1e0 = 5;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 == (GameApp *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 6;
            pGVar11 = (GameApp *)func_0x00e899f0();
          }
          uStack_1e0 = 7;
          pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
          if (pGVar12 == (GameMode *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 8;
            pGVar12 = (GameMode *)func_0x00e899f0();
          }
          uStack_1e0 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
          if (bVar7) {
            uStack_1e0 = 10;
            bVar7 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)uVar36 + 0x40),
                                       (void *)0x0);
            if (bVar7) goto LAB_000d0096;
          }
          uStack_1e0 = 0xb;
          pUVar19 = Player::GetTransform((Player *)__this_06,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0xc;
            func_0x00e899f0();
            pUVar19 = extraout_r1;
          }
          uStack_1e0 = 0xd;
          UVar37 = UnityEngine.Transform::get_position(&UStack_248,pUVar19);
          uStack_250 = 0;
          uStack_254 = 0;
          uStack_24c = 0;
          uStack_1e0 = 0xe;
          UnityEngine.Vector3::_ctor(UVar37,x,y,z,&uStack_254);
          uStack_1e0 = 0xf;
          b_03.y = (float)extraout_s4_04;
          b_03.x = (float)extraout_s3_04;
          b_03.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition
                    (&UStack_26c.m_UnityRuntimeReferenceData.cachedPtr,UVar37,b_03,(void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_220 = 0;
          }
          else {
            _memset(&uStack_220,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_1e0 = 0x10;
          pUVar19 = Player::GetTransform(__this_08,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x11;
            func_0x00e899f0();
            pUVar19 = extraout_r1_00;
          }
          uStack_1e0 = 0x12;
          UVar37 = UnityEngine.Transform::get_position(&UStack_26c,pUVar19);
          uStack_1e0 = 0x13;
          b_04.y = (float)extraout_s4_05;
          b_04.x = (float)extraout_s3_05;
          b_04.z = extraout_s5_05;
          UVar37 = UnityEngine.Vector3::op_Subtraction(&uStack_278,UVar37,b_04,(void *)0x0);
          uStack_224 = uStack_270;
          uStack_22c = uStack_278;
          uStack_228 = uStack_274;
          uStack_1e0 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar37,&pvStack_284);
          uVar10 = uStack_280;
          pvVar16 = pvStack_284;
          uStack_1e0 = 0x15;
          pvVar21 = pvStack_27c;
          pUVar19 = Player::GetTransform(__this_08,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x16;
            func_0x00e899f0();
            pUVar19 = extraout_r1_01;
          }
          uStack_1e0 = 0x17;
          UVar37 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_29c + 0xc),pUVar19);
          uStack_1e0 = 0x18;
          __this_03.m_Direction.z = (float)uVar10;
          __this_03.m_Direction.y = (float)pvVar16;
          __this_03.m_Origin.y = (float)auStack_29c._12_4_;
          __this_03.m_Origin.x = (float)&uStack_220;
          __this_03.m_Origin.z = (float)(undefined4)uStack_28c;
          __this_03.m_Direction.x = (float)uStack_28c._4_4_;
          direction_00.y = (float)extraout_s4_06;
          direction_00.x = (float)extraout_s3_06;
          direction_00.z = extraout_s5_06;
          UnityEngine.Ray::_ctor(__this_03,UVar37,direction_00,pvVar21);
          uStack_1e0 = 0x19;
          pUVar19 = Player::GetTransform(__this_08,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x1a;
            func_0x00e899f0();
            pUVar19 = extraout_r1_02;
          }
          uStack_1e0 = 0x1b;
          UVar37 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_29c,pUVar19)
          ;
          uStack_1e0 = 0x1c;
          b_05.y = (float)extraout_s4_07;
          b_05.x = (float)extraout_s3_07;
          b_05.z = extraout_s5_07;
          fVar35 = UnityEngine.Vector3::Distance((void *)0x0,UVar37,b_05,(void *)auStack_29c._0_4_);
          uVar29 = uStack_214;
          fVar39 = fStack_218;
          uVar30 = uStack_21c;
          uVar10 = uStack_220;
          iVar13 = *(int *)puVar4;
          fVar34 = fStack_20c;
          pvVar16 = pvStack_210;
          if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
            if (*(int *)(iVar13 + 0x60) == 0) {
              uStack_1e0 = 0x1d;
              fVar35 = (float)func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
              in_stack_fffffd18 = fVar34;
              pvVar21 = pvVar16;
            }
            else {
            }
          }
          iVar13 = *(int *)(iVar13 + 0x50);
          uStack_1e0 = 0x1e;
          uVar40 = 0;
          method_01 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar16;
          ray_00.m_Direction.x = (float)uVar29;
          ray_00.m_Direction.z = fVar34;
          ray_00.m_Origin.y = (float)uVar30;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar39;
          fVar39 = layerMask;
          pvVar25 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar35,(int)layerMask,method_01);
          if (pvVar25 == (void *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x1f;
            func_0x00e899f0();
            pvVar25 = extraout_r3_06;
          }
          uVar32 = *(uint *)((int)pvVar25 + 0xc);
        } while ((int)uVar32 < 1);
        uStack_2d4 = (int)pvVar25 + 0x10;
        pEStack_1f0 = pEStack_1ec;
        for (uVar27 = 0; pEVar17 = pEStack_1f0, (int)uVar27 < (int)uVar32; uVar27 = uVar27 + 1) {
          uVar31 = uVar27;
          if (uVar32 <= uVar27) {
            uStack_1e0 = 0x20;
            func_0x00e89b48();
            uStack_1e0 = 0x21;
            func_0x00e89944();
            uVar31 = extraout_r2_06;
          }
          uStack_1e0 = 0x22;
          __this_04.m_Normal.z = (float)pvVar16;
          __this_04.m_Normal.y = (float)uVar29;
          __this_04.m_FaceID = (int)fVar34;
          __this_04.m_Distance = fVar39;
          __this_04.m_UV.x = (float)method_01;
          __this_04.m_UV.y = (float)uVar40;
          __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd18;
          __this_04.m_Point.y = 0.0;
          __this_04.m_Point.x = (float)uStack_2d4;
          __this_04.m_Normal.x = (float)pvVar25;
          __this_04.m_Point.z = (float)uVar31;
          pUVar26 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_04,pvVar21)
          ;
          if (pUVar26 == (UnityEngine_Component *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x23;
            pUVar26 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_1e0 = 0x24;
          pUVar23 = UnityEngine.Component::get_gameObject(pUVar26,(void *)0x0);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x25;
            pUVar23 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_1e0 = 0x26;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            uStack_1e0 = 0x27;
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          pEVar17 = pEStack_1f0;
          if (iVar13 == *(int *)(*(int *)(iVar20 + 0x50) + 4)) break;
          pvVar28 = pvVar25;
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar27) {
            uStack_1e0 = 0x28;
            func_0x00e89b48();
            uStack_1e0 = 0x29;
            func_0x00e89944();
            pvVar28 = extraout_r2_07;
            iVar13 = extraout_r3_07;
          }
          uStack_1e0 = 0x2a;
          __this_05.m_Normal.z = (float)pvVar16;
          __this_05.m_Normal.y = (float)uVar29;
          __this_05.m_FaceID = (int)fVar34;
          __this_05.m_Distance = fVar39;
          __this_05.m_UV.x = (float)method_01;
          __this_05.m_UV.y = (float)uVar40;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffd18;
          __this_05.m_Point.y = 0.0;
          __this_05.m_Point.x = (float)uStack_2d4;
          __this_05.m_Normal.x = (float)iVar13;
          __this_05.m_Point.z = (float)pvVar28;
          pUVar26 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_05,pvVar21)
          ;
          if (pUVar26 == (UnityEngine_Component *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x2b;
            pUVar26 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_1e0 = 0x2c;
          pUVar23 = UnityEngine.Component::get_gameObject(pUVar26,(void *)0x0);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x2d;
            pUVar23 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_1e0 = 0x2e;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            uStack_1e0 = 0x2f;
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          pEVar17 = pEStack_1f0;
          if (iVar13 == *(int *)(*(int *)(iVar20 + 0x50) + 0x10)) break;
          fVar35 = fVar38;
          if (layerMask < fVar38) {
            fVar35 = layerMask;
          }
          uVar32 = *(uint *)((int)pvVar25 + 0xc);
          if (layerMask < fVar38) {
            pEStack_1f0 = __this_06;
          }
          uStack_2d4 = uStack_2d4 + 0x2c;
          fVar38 = fVar35;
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
  uStack_1e0 = uVar32;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_1e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  pEVar17 = (Enemy *)(extraout_r3_08 * 0x10);
  pEVar17->lastTargetCode = 0x41800000;
  Weapon::_ctor((Weapon *)pEVar17,(void *)0x0);
  pEVar17->deadRemoveBodyTimer = (Timer *)0x270f;
  *(bool *)&(pEVar17->deadRotation).z = false;
  return pEVar17;
}



// Player_o* ReflectionSniper__GetNearestAimPlayer (ReflectionSniper_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xcbe90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * ReflectionSniper::GetNearestAimPlayer
                   (ReflectionSniper *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameWorld *__this_03;
  void *pvVar10;
  Player *__this_04;
  int iVar11;
  int iVar12;
  GameMode *__this_05;
  UnityEngine_Transform *pUVar13;
  float layerMask;
  Player *pPVar14;
  void *method_00;
  void *pvVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_GameObject *pUVar17;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  uint uVar18;
  uint extraout_r2;
  uint uVar19;
  void *extraout_r2_00;
  void *pvVar20;
  void *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint uVar21;
  undefined4 unaff_r8;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar25;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  undefined1 auStackY_230 [128];
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float in_stack_fffffe68;
  void *method_01;
  uint uStack_184;
  undefined1 auStack_14c [16];
  undefined8 uStack_13c;
  void *pvStack_134;
  undefined4 uStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_11c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Player *pPStack_a0;
  Player *pPStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_230 + 0x80;
  uVar21 = (uint)bRam0141cb24;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258cf8;
  puStack_70 = &UNK_000d0551;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    bRam0141cb24 = 1;
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b8 = (void *)0x0;
  uStack_d0 = 0;
  fStack_bc = 0.0;
  uStack_d8 = 0;
  uStack_dc = 0;
  pvStack_c0 = (void *)0x0;
  uStack_d4 = 0;
  uStack_b4 = uStack_cc;
  fStack_b0 = fStack_c8;
  uStack_ac = uStack_c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    __this_03 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_90 = 0xffffffff;
    pvVar10 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
    if (pvVar10 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,pvVar10);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127cae0;
      puVar1 = PTR_DAT_0127cacc;
      pvStack_b8 = UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_b4 = uStack_e8;
      fStack_b0 = fStack_e4;
      uStack_ac = uStack_e0;
      fVar25 = 99999.0;
      pPVar14 = (Player *)0x0;
      do {
        pPStack_9c = pPVar14;
LAB_000d0096:
        do {
          do {
            do {
              uStack_90 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_b8,*(void **)puVar1);
              pPVar14 = pPStack_9c;
              if (!bVar7) {
                unaff_r8 = 0;
                uVar21 = 0xffffffff;
                uStack_90 = 0xffffffff;
                iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar11 != 0) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_a4)(uStack_a8);
                  __Unwind_SjLj_Unregister(auStack_94);
                  return pPVar14;
                }
                goto LAB_000d0650;
              }
              uStack_90 = 0x31;
              __this_04 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b8,*(void **)puVar2);
            } while (__this_04 == (Player *)0x0);
            uStack_90 = 1;
            iVar11 = Player::GetUserID(__this_04,(void *)0x0);
            pPVar14 = fromPlayer;
            if (fromPlayer == (Player *)0x0) {
              pPStack_98 = pPStack_9c;
              uStack_90 = 2;
              pPVar14 = (Player *)func_0x00e899f0();
            }
            uStack_90 = 3;
            iVar12 = Player::GetUserID(pPVar14,(void *)0x0);
          } while (iVar11 == iVar12);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            uStack_90 = 4;
            func_0x00e97f1c();
          }
          uStack_90 = 5;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 6;
            pGVar9 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 7;
          __this_05 = GameApp::GetGameMode(pGVar9,(void *)0x0);
          if (__this_05 == (GameMode *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 8;
            __this_05 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 9;
          bVar7 = GameMode::IsTeamMode(__this_05,(void *)0x0);
          if (bVar7) {
            uStack_90 = 10;
            bVar7 = Player::IsSameTeam(__this_04,__this->player,(void *)0x0);
            if (bVar7) goto LAB_000d0096;
          }
          uStack_90 = 0xb;
          pUVar13 = Player::GetTransform(__this_04,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0xc;
            func_0x00e899f0();
            pUVar13 = extraout_r1;
          }
          uStack_90 = 0xd;
          UVar24 = UnityEngine.Transform::get_position(&UStack_f8,pUVar13);
          uStack_100 = 0;
          uStack_104 = 0;
          uStack_fc = 0;
          uStack_90 = 0xe;
          UnityEngine.Vector3::_ctor(UVar24,x,y,z,&uStack_104);
          uStack_90 = 0xf;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition
                    (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,UVar24,b,(void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_d0 = 0;
          }
          else {
            _memset(&uStack_d0,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_90 = 0x10;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x11;
            func_0x00e899f0();
            pUVar13 = extraout_r1_00;
          }
          uStack_90 = 0x12;
          UVar24 = UnityEngine.Transform::get_position(&UStack_11c,pUVar13);
          uStack_90 = 0x13;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_128,UVar24,b_00,(void *)0x0);
          uStack_d4 = uStack_120;
          uStack_dc = uStack_128;
          uStack_d8 = uStack_124;
          uStack_90 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar24,&pvStack_134);
          uVar8 = uStack_130;
          pvVar10 = pvStack_134;
          uStack_90 = 0x15;
          method_01 = pvStack_12c;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x16;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uStack_90 = 0x17;
          UVar24 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_14c + 0xc),pUVar13);
          uStack_90 = 0x18;
          __this_00.m_Direction.z = (float)uVar8;
          __this_00.m_Direction.y = (float)pvVar10;
          __this_00.m_Origin.y = (float)auStack_14c._12_4_;
          __this_00.m_Origin.x = (float)&uStack_d0;
          __this_00.m_Origin.z = (float)(undefined4)uStack_13c;
          __this_00.m_Direction.x = (float)uStack_13c._4_4_;
          direction.y = (float)extraout_s4_01;
          direction.x = (float)extraout_s3_01;
          direction.z = extraout_s5_01;
          UnityEngine.Ray::_ctor(__this_00,UVar24,direction,method_01);
          uStack_90 = 0x19;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x1a;
            func_0x00e899f0();
            pUVar13 = extraout_r1_02;
          }
          uStack_90 = 0x1b;
          UVar24 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_14c,pUVar13)
          ;
          uStack_90 = 0x1c;
          b_01.y = (float)extraout_s4_02;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_02;
          fVar23 = UnityEngine.Vector3::Distance((void *)0x0,UVar24,b_01,(void *)auStack_14c._0_4_);
          uVar26 = uStack_c4;
          fVar27 = fStack_c8;
          uVar6 = uStack_cc;
          uVar8 = uStack_d0;
          iVar11 = *(int *)puVar4;
          fVar22 = fStack_bc;
          pvVar10 = pvStack_c0;
          if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
            if (*(int *)(iVar11 + 0x60) == 0) {
              uStack_90 = 0x1d;
              fVar23 = (float)func_0x00e97f1c();
              iVar11 = *(int *)puVar4;
              in_stack_fffffe68 = fVar22;
              method_01 = pvVar10;
            }
            else {
            }
          }
          iVar11 = *(int *)(iVar11 + 0x50);
          uStack_90 = 0x1e;
          uVar28 = 0;
          method_00 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 8) & 0x1f));
          ray.m_Direction.y = (float)pvVar10;
          ray.m_Direction.x = (float)uVar26;
          ray.m_Direction.z = fVar22;
          ray.m_Origin.y = (float)uVar6;
          ray.m_Origin.x = (float)uVar8;
          ray.m_Origin.z = fVar27;
          fVar27 = layerMask;
          pvVar15 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,fVar23,(int)layerMask,method_00)
          ;
          if (pvVar15 == (void *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x1f;
            func_0x00e899f0();
            pvVar15 = extraout_r3;
          }
          uVar21 = *(uint *)((int)pvVar15 + 0xc);
        } while ((int)uVar21 < 1);
        uStack_184 = (int)pvVar15 + 0x10;
        pPStack_a0 = pPStack_9c;
        for (uVar18 = 0; pPVar14 = pPStack_a0, (int)uVar18 < (int)uVar21; uVar18 = uVar18 + 1) {
          uVar19 = uVar18;
          if (uVar21 <= uVar18) {
            uStack_90 = 0x20;
            func_0x00e89b48();
            uStack_90 = 0x21;
            func_0x00e89944();
            uVar19 = extraout_r2;
          }
          uStack_90 = 0x22;
          __this_01.m_Normal.z = (float)pvVar10;
          __this_01.m_Normal.y = (float)uVar26;
          __this_01.m_FaceID = (int)fVar22;
          __this_01.m_Distance = fVar27;
          __this_01.m_UV.x = (float)method_00;
          __this_01.m_UV.y = (float)uVar28;
          __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffe68;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)uStack_184;
          __this_01.m_Normal.x = (float)pvVar15;
          __this_01.m_Point.z = (float)uVar19;
          pUVar16 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,method_01);
          if (pUVar16 == (UnityEngine_Component *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x23;
            pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_90 = 0x24;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x25;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 0x26;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            uStack_90 = 0x27;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          pPVar14 = pPStack_a0;
          if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 4)) break;
          pvVar20 = pvVar15;
          if (*(uint *)((int)pvVar15 + 0xc) <= uVar18) {
            uStack_90 = 0x28;
            func_0x00e89b48();
            uStack_90 = 0x29;
            func_0x00e89944();
            pvVar20 = extraout_r2_00;
            iVar11 = extraout_r3_00;
          }
          uStack_90 = 0x2a;
          __this_02.m_Normal.z = (float)pvVar10;
          __this_02.m_Normal.y = (float)uVar26;
          __this_02.m_FaceID = (int)fVar22;
          __this_02.m_Distance = fVar27;
          __this_02.m_UV.x = (float)method_00;
          __this_02.m_UV.y = (float)uVar28;
          __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffe68;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)uStack_184;
          __this_02.m_Normal.x = (float)iVar11;
          __this_02.m_Point.z = (float)pvVar20;
          pUVar16 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_02,method_01);
          if (pUVar16 == (UnityEngine_Component *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x2b;
            pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_90 = 0x2c;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x2d;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 0x2e;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            uStack_90 = 0x2f;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          pPVar14 = pPStack_a0;
          if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 0x10)) break;
          fVar23 = fVar25;
          if (layerMask < fVar25) {
            fVar23 = layerMask;
          }
          uVar21 = *(uint *)((int)pvVar15 + 0xc);
          if (layerMask < fVar25) {
            pPStack_a0 = __this_04;
          }
          uStack_184 = uStack_184 + 0x2c;
          fVar25 = fVar23;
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
  uStack_90 = uVar21;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar14 = (Player *)(extraout_r3_01 * 0x10);
  pPVar14->bagUVOffsetScript = (UVOffsetScript *)0x41800000;
  Weapon::_ctor((Weapon *)pPVar14,(void *)0x0);
  pPVar14->powerObj = (void *)0x270f;
  *(bool *)&pPVar14->mSlowDownTimer = false;
  return pPVar14;
}



