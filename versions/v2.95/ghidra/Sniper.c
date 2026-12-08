// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sniper___ctor (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd03bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::_ctor(Weapon *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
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



// int32_t Sniper__GetWeaponType (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd03c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sniper::GetWeaponType(Sniper *__this,void *method)

{
  return 0x11;
}



// System_String_o* Sniper__GetAnimationSuffix (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd03c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sniper::GetAnimationSuffix(Sniper *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb6c == '\x01') {
    return *(System_String **)PTR_DAT_0127d070;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16c);
  *(System_String **)PTR_DAT_0127d070 = pSVar1;
  cRam0141cb6c = 1;
  return pSVar1;
}



// System_String_o* Sniper__GetAnimationSuffixAlter (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sniper::GetAnimationSuffixAlter(Sniper *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb70 == '\x01') {
    return *(System_String **)PTR_DAT_0127d070;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16c);
  *(System_String **)PTR_DAT_0127d070 = pSVar1;
  cRam0141cb70 = 1;
  return pSVar1;
}



// bool Sniper__IsTypeOfLoopShootingWeapon (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::IsTypeOfLoopShootingWeapon(Sniper *__this,void *method)

{
  return false;
}



// void Sniper__Aim (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Aim(Sniper *__this,float deltaTime,void *method)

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
  
  if (cRam0141cb74 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141cb74 = '\x01';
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



// bool Sniper__isAiming (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd051c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::isAiming(Sniper *__this,void *method)

{
  return __this->startAimTime != 0.0;
}



// bool Sniper__AttackDoneReadyZoomOut (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0534

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::AttackDoneReadyZoomOut(Sniper *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  return 0.5 < (float)uVar1;
}



// void Sniper__Init (Sniper_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd0564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Init(Sniper *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ObjectPool *pOVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Renderer *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r2;
  void *method_00;
  float life;
  float life_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cb78 == '\0') {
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
    cRam0141cb78 = '\x01';
    method = extraout_r2;
  }
  Weapon::Init((Weapon *)__this,player,method);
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
             __this_00 == (UnityEngine_Renderer *)0x0)) goto LAB_000d479e;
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
LAB_000d479e:
  uVar9 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar9;
  Weapon::DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar9 >> 0x20));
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
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar8,method_00);
  if (pPVar8 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x11,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}



// void Sniper__DamageBoothByArmor (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd07a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::DamageBoothByArmor(Sniper *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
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
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar3,pPVar1,method_00);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0x11,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}



// float Sniper__GetDamageAfterBoothByArmor (Sniper_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd07ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sniper::GetDamageAfterBoothByArmor(Sniper *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill == (PlayerSkill *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0x11,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void Sniper__Loop (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Loop(Sniper *__this,float deltaTime,void *method)

{
  return;
}



// void Sniper__AutoDestructEffect (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd082c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::AutoDestructEffect(Sniper *__this,void *method)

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



// void Sniper__GunOn (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::GunOn(Sniper *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  Weapon *__this_00;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  undefined4 uVar5;
  Sniper *unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar8;
  int iVar7;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  
  iVar7 = (int)register0x00000054 + -8;
  puVar8 = (undefined1 *)((int)register0x00000054 + -0xc);
  Weapon::GunOn((Weapon *)__this,method);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar2 == (UnityEngine_Renderer *)0x0)) {
    uVar9 = func_0x00e899f0();
    __this_00 = (Weapon *)uVar9;
    uStack_10 = 0xd488f;
    Weapon::GunOff(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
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
      if (*(ObjectPool **)(iVar7 + 0x104) != (ObjectPool *)0x0) {
        ObjectPool::DestructAll(*(ObjectPool **)(iVar7 + 0x104),(void *)0x0);
      }
      iVar7 = *(int *)(iVar7 + 0x108);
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
  *(Sniper **)(puVar8 + -0x14) = __this;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,uVar5);
  return;
}



// void Sniper__GunOff (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::GunOff(Sniper *__this,void *method)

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
  Sniper *pSStack_20;
  
  Weapon::GunOff((Weapon *)__this,method);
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
  if (*(ObjectPool **)(iVar3 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(*(ObjectPool **)(iVar3 + 0x104),(void *)0x0);
  }
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 == 0) {
    return;
  }
  pSStack_20 = __this;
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



// void Sniper__StopFire (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd08cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::StopFire(Sniper *__this,void *method)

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



// void Sniper__PlaySound (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd08f4

/* WARNING: Possible PIC construction at 0x000d4d6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000d4d70) */
/* WARNING: Removing unreachable block (ram,0x000d4d72) */
/* WARNING: Removing unreachable block (ram,0x000d4d7a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::PlaySound(Sniper *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Weapon *__this_00;
  float extraout_r0;
  UnityEngine_Transform *pUVar3;
  AudioManager *__this_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  float extraout_r0_00;
  int iVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar9;
  undefined *puVar10;
  int *piVar11;
  int iVar12;
  TimerInfo *pTVar13;
  float fVar14;
  undefined8 uVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Quaternion UVar17;
  float extraout_s3;
  UnityEngine_Quaternion UVar18;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  undefined8 in_d16;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStack_220 [4];
  int iStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int ***pppiStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  int **ppiStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  int iStack_170;
  void *pvStack_16c;
  undefined4 uStack_168;
  void *pvStack_164;
  void *pvStack_160;
  UnityEngine_Transform *pUStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  int iStack_14c;
  undefined1 auStack_148 [20];
  int iStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  int iStack_124;
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  undefined1 auStack_114 [20];
  int iStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_cc;
  int iStack_b4;
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [8];
  int iStack_98;
  void *pvStack_94;
  undefined1 auStack_90 [4];
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [24];
  int iStack_6c;
  UnityEngine_Transform UStack_68;
  undefined1 auStack_50 [20];
  int iStack_3c;
  int *piStack_14;
  int iStack_10;
  
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->playSoundTimer != (Timer *)0x0) {
      pTVar13 = __this->playSoundTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar13 != (TimerInfo *)0x0) {
        pTVar13->lastDoTime = extraout_r0_00;
        return;
      }
      iVar8 = func_0x00e899f0();
      iStack_10 = 0x19943d;
      if (*(char *)(iVar8 + 0xc) != '\0') {
        piStack_14 = (int *)(auStack_50 + 0x48);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar8 = *(int *)(iVar8 + 8);
        if (iVar8 == 0) {
          iVar8 = func_0x00e899f0();
          if (*(int *)(iVar8 + 8) != 0) {
            return;
          }
          iVar8 = func_0x00e899f0(0);
          if (*(char *)(iVar8 + 0xc) == '\0') {
            return;
          }
          fVar14 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar12 = *(int *)(iVar8 + 8);
          if (iVar12 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar14 = *(float *)(iVar12 + 8);
          }
          auVar20._4_12_ = extraout_var_00;
          auVar20._0_4_ = fVar14;
          FloatVectorSub(in_d16,auVar20._0_8_,2,0x20);
          if (iVar12 != 0) {
            return;
          }
          iVar12 = func_0x00e899f0();
          iStack_3c = iVar8;
          if (cRam0141dc80 == '\0') {
            uVar9 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar9;
            uVar9 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar9;
            cRam0141dc80 = '\x01';
          }
          puVar1 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar12 + 0x10) = 1;
          *(undefined1 *)(iVar12 + 0x11) = 1;
          *(undefined4 *)(iVar12 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar12 + 0x18) = 1;
          *(undefined1 *)(iVar12 + 0x19) = 1;
          *(undefined4 *)(iVar12 + 0x1c) = 0x3f800000;
          puVar10 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)puVar1;
          *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)puVar10;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar12);
          return;
        }
        auVar19._0_4_ = *(undefined4 *)(iVar8 + 8);
        auVar19._4_12_ = extraout_var;
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar19._0_8_,2,0x20);
        if (*(float *)(iVar8 + 0xc) < (float)uVar15) {
          return;
        }
      }
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar15 >> 0x20);
  __this_00 = (Weapon *)uVar15;
  iStack_10 = 0xd4923;
  piStack_14 = (int *)(auStack_50 + 0x48);
  if (cRam0141cb7c == '\0') {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar9;
    uVar9 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar9;
    uVar9 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar9;
    uVar9 = func_0x00e8f1d0(0x632);
    puVar10 = PTR_DAT_0127d51c;
    *(undefined4 *)PTR_DAT_0127d51c = uVar9;
    cRam0141cb7c = '\x01';
  }
  auStack_50._12_4_ = (void *)0x0;
  auStack_50._16_4_ = (void *)0x0;
  iStack_3c = 0;
  Weapon::SetLastAttackTimeShared(__this_00,puVar10);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastAttackTime = extraout_r0;
  if ((__this_00->player != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(__this_00->player,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar16 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_50,pUVar3);
    UnityEngine.Vector3::get_normalized(UVar16,&UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00->player != (Player *)0x0) &&
       ((pUVar3 = Player::GetTransform(__this_00->player,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0 &&
        (UVar16 = UnityEngine.Transform::get_position(&UStack_68,pUVar3),
        __this_01 != (AudioManager *)0x0)))) {
      pvStack_180 = (void *)UStack_68.m_UnityRuntimeReferenceData.instanceID;
      pvStack_17c = (void *)0x0;
      AudioManager::PlaySoundAt
                (__this_01,*(System_String **)PTR_DAT_0127d518,UVar16,UStack_68.klass);
      if ((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) {
        pUVar3 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
        if (((__this_00->player != (Player *)0x0) &&
            (pUVar4 = Player::GetTransform(__this_00->player,(void *)0x0),
            pUVar4 != (UnityEngine_Transform *)0x0)) &&
           (UVar17 = UnityEngine.Transform::get_rotation
                               ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar4),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          pvStack_180 = (void *)iStack_6c;
          pvStack_17c = (void *)0x0;
          UnityEngine.Transform::set_rotation(pUVar3,UVar17,(void *)auStack_84._12_4_);
          if ((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) {
            pUVar3 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
            if (__this_00->player != (Player *)0x0) {
              Player::get_AngleV(__this_00->player,(void *)0x0);
              if (((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar4 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                 pUVar4 != (UnityEngine_Transform *)0x0)) {
                pUStack_15c = pUVar3;
                UVar16 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_84,pUVar4);
                pvStack_180 = (void *)auStack_84._8_4_;
                pvStack_17c = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_UnaryNegation(auStack_90,UVar16,(void *)0x0);
                pvStack_180 = (void *)iStack_8c;
                pvStack_17c = pvStack_88;
                pvStack_178 = (void *)0x0;
                axis.z = extraout_s3;
                axis.x = UVar16.y;
                axis.y = UVar16.z;
                UnityEngine.Quaternion::AngleAxis(auStack_a0,UVar16.x,axis,(void *)0x0);
                if (((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) &&
                   (pUVar3 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                   pUVar3 != (UnityEngine_Transform *)0x0)) {
                  UVar18 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar3);
                  pvStack_180 = (void *)iStack_98;
                  pvStack_17c = pvStack_94;
                  pvStack_178 = UStack_b0.klass;
                  pvStack_174 = UStack_b0.monitor;
                  iStack_170 = UStack_b0.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_16c = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
                  uStack_168 = 0;
                  UVar17.y = (float)extraout_s5;
                  UVar17.x = (float)extraout_s4;
                  UVar17.z = (float)extraout_s6;
                  UVar17.w = extraout_s7;
                  UVar17 = UnityEngine.Quaternion::op_Multiply
                                     (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,UVar18,UVar17
                                      ,(void *)0x0);
                  if (pUStack_15c != (UnityEngine_Transform *)0x0) {
                    pvStack_180 = (void *)iStack_b4;
                    pvStack_17c = (void *)0x0;
                    UnityEngine.Transform::set_rotation
                              (pUStack_15c,UVar17,UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                    if (((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0
                        ) && (pUVar3 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this_00->gunfire,
                                                  (void *)0x0),
                             pUVar3 != (UnityEngine_Transform *)0x0)) {
                      UVar16 = UnityEngine.Transform::get_forward(&UStack_cc,pUVar3);
                      iStack_3c = UStack_cc.m_UnityRuntimeReferenceData.instanceID;
                      auStack_50._12_4_ = UStack_cc.klass;
                      auStack_50._16_4_ = UStack_cc.monitor;
                      UnityEngine.Vector3::get_normalized
                                (UVar16,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar16 = UnityEngine.Transform::get_position(&UStack_e4,__this_00->gunfire);
                        pvStack_180 = (void *)uStack_d0;
                        pvStack_17c = (void *)0x42a00000;
                        pvStack_178 = (void *)0x0;
                        UVar16 = UnityEngine.Vector3::op_Multiply(&pvStack_f0,UVar16,d,(void *)0x0);
                        pvStack_180 = (void *)UStack_e4.m_UnityRuntimeReferenceData.instanceID;
                        pvStack_17c = pvStack_f0;
                        pvStack_178 = pvStack_ec;
                        pvStack_174 = pvStack_e8;
                        iStack_170 = 0;
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(&pUStack_fc,UVar16,b,(void *)0x0);
                        pUVar5 = UnityEngine.Resources::Load
                                           ((void *)0x0,*(System_String **)PTR_DAT_0127d400,
                                            (void *)0x0);
                        pUVar6 = (UnityEngine_Object *)0x0;
                        if (pUVar5 != (UnityEngine_Object *)0x0) {
                          if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                            pUVar5 = (UnityEngine_Object *)0x0;
                          }
                          pUVar6 = pUVar5;
                        }
                        if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_114 + 0xc),__this_00->gunfire
                                    );
                          if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar16 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_114,
                                                __this_00->gunfire);
                            pvStack_180 = pvStack_f4;
                            pvStack_164 = pvStack_f4;
                            pvStack_17c = (void *)auStack_114._0_4_;
                            pvStack_178 = (void *)auStack_114._4_4_;
                            pvStack_174 = (void *)auStack_114._8_4_;
                            iStack_170 = 0;
                            pUStack_15c = pUStack_fc;
                            pvStack_160 = pvStack_f8;
                            b_00.y = (float)extraout_s4_01;
                            b_00.x = (float)extraout_s3_01;
                            b_00.z = extraout_s5_01;
                            UVar16 = UnityEngine.Vector3::op_Subtraction
                                               (auStack_120,UVar16,b_00,(void *)0x0);
                            pvStack_180 = (void *)uStack_118;
                            pvStack_17c = (void *)0x0;
                            UVar17 = UnityEngine.Quaternion::LookRotation
                                               (&pvStack_130,UVar16,(void *)0x0);
                            pvStack_180 = (void *)iStack_100;
                            pvStack_17c = pvStack_130;
                            pvStack_178 = pvStack_12c;
                            pvStack_174 = pvStack_128;
                            iStack_170 = iStack_124;
                            pvStack_16c = (void *)0x0;
                            UVar18.x = UVar17.w;
                            UVar18.y = (float)extraout_s4_02;
                            UVar18.w = (float)extraout_s6_00;
                            UVar18.z = (float)extraout_s5_02;
                            pUVar6 = UnityEngine.Object::Instantiate
                                               ((void *)0x0,pUVar6,UVar17._0_12_,UVar18,
                                                (void *)auStack_114._12_4_);
                            puVar10 = PTR_DAT_0127c750;
                            if (((pUVar6 != (UnityEngine_Object *)0x0) &&
                                (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
                               (pUVar6 != (UnityEngine_Object *)0x0)) {
                              pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 ((UnityEngine_GameObject *)pUVar6,
                                                  *(void **)PTR_DAT_0127d260);
                              if ((__this_00->gunfire != (UnityEngine_Transform *)0x0) &&
                                 (UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_148 + 0xc),
                                             __this_00->gunfire),
                                 pUVar7 != (UnityEngine_SpriteRenderer *)0x0)) {
                                pUVar7[1].m_UnityRuntimeReferenceData.instanceID = iStack_134;
                                puVar1 = PTR_DAT_0127d51c;
                                pUVar7[1].klass = (void *)auStack_148._12_4_;
                                pUVar7[1].monitor = (void *)auStack_148._16_4_;
                                pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_15c;
                                pUVar7[2].klass = pvStack_160;
                                pUVar7[2].monitor = pvStack_164;
                                pUVar6 = UnityEngine.Resources::Load
                                                   ((void *)0x0,*(System_String **)puVar1,
                                                    (void *)0x0);
                                if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_148,__this_00->gunfire
                                            );
                                  UVar17 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_158,(void *)0x0);
                                  pvStack_180 = (void *)auStack_148._8_4_;
                                  pvStack_17c = pvStack_158;
                                  pvStack_178 = pvStack_154;
                                  pvStack_174 = pvStack_150;
                                  iStack_170 = iStack_14c;
                                  pvStack_16c = (void *)0x0;
                                  rotation.x = UVar17.w;
                                  rotation.y = (float)extraout_s4_03;
                                  rotation.w = (float)extraout_s6_01;
                                  rotation.z = (float)extraout_s5_03;
                                  pUVar6 = UnityEngine.Object::Instantiate
                                                     ((void *)0x0,pUVar6,UVar17._0_12_,rotation,
                                                      (void *)auStack_148._0_4_);
                                  uVar15 = CONCAT44(*(undefined4 *)puVar10,pUVar6);
                                  uStack_184 = 0xd4d71;
                                  goto SUB_000d4d90;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_184 = 0xd4d91;
  uVar15 = func_0x00e899f0();
SUB_000d4d90:
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  pppiStack_1f4 = &ppiStack_188;
  puStack_1ec = auStack_220;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01258e28;
  puStack_1f0 = &UNK_000d4e61;
  ppiStack_188 = &piStack_14;
  __Unwind_SjLj_Register(auStack_214);
  if (((int *)uVar15 != (int *)0x0) && (iVar12 = *(int *)uVar15, iVar12 != iVar8)) {
    uStack_210 = 0xffffffff;
    func_0x00e89e94(&iStack_21c,*(undefined4 *)(iVar12 + 0x18),iVar8);
    uStack_210 = 1;
    func_0x00e89b0c(iStack_21c);
    uStack_210 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_21c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(iStack_21c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar8 = *piVar11;
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_21c + -0xc),auStack_218);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_214);
  return;
}



// void Sniper__CreateTrajectory (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0924

/* WARNING: Possible PIC construction at 0x000d4d6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000d4d70) */
/* WARNING: Removing unreachable block (ram,0x000d4d72) */
/* WARNING: Removing unreachable block (ram,0x000d4d7a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::CreateTrajectory(Sniper *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  float extraout_r0;
  UnityEngine_Transform *pUVar5;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Quaternion UVar14;
  float extraout_s3;
  UnityEngine_Quaternion UVar15;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  undefined1 auStack_220 [4];
  int iStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  undefined1 **ppuStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  undefined1 *puStack_17c;
  undefined4 uStack_178;
  void *pvStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  int iStack_164;
  void *pvStack_160;
  undefined4 uStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  UnityEngine_Transform *pUStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  int iStack_140;
  undefined1 auStack_13c [20];
  int iStack_128;
  void *pvStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  int iStack_118;
  undefined1 auStack_114 [8];
  undefined4 uStack_10c;
  undefined1 auStack_108 [20];
  int iStack_f4;
  UnityEngine_Transform *pUStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_c4;
  UnityEngine_Transform UStack_c0;
  int iStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [8];
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [4];
  int iStack_80;
  void *pvStack_7c;
  undefined1 auStack_78 [24];
  int iStack_60;
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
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
    method = PTR_DAT_0127d51c;
    *(undefined4 *)PTR_DAT_0127d51c = uVar4;
    cRam0141cb7c = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  uStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  if ((__this->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UVar13 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar5);
    uStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar13,&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       ((pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0 &&
        (UVar13 = UnityEngine.Transform::get_position(&UStack_5c,pUVar5),
        __this_00 != (AudioManager *)0x0)))) {
      pvStack_174 = (void *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_170 = (void *)0x0;
      AudioManager::PlaySoundAt
                (__this_00,*(System_String **)PTR_DAT_0127d518,UVar13,UStack_5c.klass);
      if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
        if (((__this->player != (Player *)0x0) &&
            (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
            pUVar6 != (UnityEngine_Transform *)0x0)) &&
           (UVar14 = UnityEngine.Transform::get_rotation
                               ((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar6),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pvStack_174 = (void *)iStack_60;
          pvStack_170 = (void *)0x0;
          UnityEngine.Transform::set_rotation(pUVar5,UVar14,(void *)auStack_78._12_4_);
          if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              Player::get_AngleV(__this->player,(void *)0x0);
              if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar6 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                pUStack_150 = pUVar5;
                UVar13 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_78,pUVar6);
                pvStack_174 = (void *)auStack_78._8_4_;
                pvStack_170 = (void *)0x0;
                UVar13 = UnityEngine.Vector3::op_UnaryNegation(auStack_84,UVar13,(void *)0x0);
                pvStack_174 = (void *)iStack_80;
                pvStack_170 = pvStack_7c;
                pvStack_16c = (void *)0x0;
                axis.z = extraout_s3;
                axis.x = UVar13.y;
                axis.y = UVar13.z;
                UnityEngine.Quaternion::AngleAxis(auStack_94,UVar13.x,axis,(void *)0x0);
                if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                   (pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                   pUVar5 != (UnityEngine_Transform *)0x0)) {
                  UVar15 = UnityEngine.Transform::get_rotation(&UStack_a4,pUVar5);
                  pvStack_174 = (void *)iStack_8c;
                  pvStack_170 = pvStack_88;
                  pvStack_16c = UStack_a4.klass;
                  pvStack_168 = UStack_a4.monitor;
                  iStack_164 = UStack_a4.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_160 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
                  uStack_15c = 0;
                  UVar14.y = (float)extraout_s5;
                  UVar14.x = (float)extraout_s4;
                  UVar14.z = (float)extraout_s6;
                  UVar14.w = extraout_s7;
                  UVar14 = UnityEngine.Quaternion::op_Multiply
                                     (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,UVar14
                                      ,(void *)0x0);
                  if (pUStack_150 != (UnityEngine_Transform *)0x0) {
                    pvStack_174 = (void *)iStack_a8;
                    pvStack_170 = (void *)0x0;
                    UnityEngine.Transform::set_rotation
                              (pUStack_150,UVar14,UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
                    if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                       && (pUVar5 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this->gunfire,(void *)0x0)
                          , pUVar5 != (UnityEngine_Transform *)0x0)) {
                      UVar13 = UnityEngine.Transform::get_forward(&UStack_c0,pUVar5);
                      auStack_38._8_4_ = UStack_c0.m_UnityRuntimeReferenceData.instanceID;
                      auStack_38._0_4_ = UStack_c0.klass;
                      auStack_38._4_4_ = UStack_c0.monitor;
                      UnityEngine.Vector3::get_normalized
                                (UVar13,&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar13 = UnityEngine.Transform::get_position(&UStack_d8,__this->gunfire);
                        pvStack_174 = (void *)uStack_c4;
                        pvStack_170 = (void *)0x42a00000;
                        pvStack_16c = (void *)0x0;
                        UVar13 = UnityEngine.Vector3::op_Multiply(&pvStack_e4,UVar13,d,(void *)0x0);
                        pvStack_174 = (void *)UStack_d8.m_UnityRuntimeReferenceData.instanceID;
                        pvStack_170 = pvStack_e4;
                        pvStack_16c = pvStack_e0;
                        pvStack_168 = pvStack_dc;
                        iStack_164 = 0;
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(&pUStack_f0,UVar13,b,(void *)0x0);
                        pUVar7 = UnityEngine.Resources::Load
                                           ((void *)0x0,*(System_String **)PTR_DAT_0127d400,
                                            (void *)0x0);
                        pUVar8 = (UnityEngine_Object *)0x0;
                        if (pUVar7 != (UnityEngine_Object *)0x0) {
                          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
                            pUVar7 = (UnityEngine_Object *)0x0;
                          }
                          pUVar8 = pUVar7;
                        }
                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_108 + 0xc),__this->gunfire);
                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar13 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_108,__this->gunfire
                                               );
                            pvStack_174 = pvStack_e8;
                            pvStack_158 = pvStack_e8;
                            pvStack_170 = (void *)auStack_108._0_4_;
                            pvStack_16c = (void *)auStack_108._4_4_;
                            pvStack_168 = (void *)auStack_108._8_4_;
                            iStack_164 = 0;
                            pUStack_150 = pUStack_f0;
                            pvStack_154 = pvStack_ec;
                            b_00.y = (float)extraout_s4_01;
                            b_00.x = (float)extraout_s3_01;
                            b_00.z = extraout_s5_01;
                            UVar13 = UnityEngine.Vector3::op_Subtraction
                                               (auStack_114,UVar13,b_00,(void *)0x0);
                            pvStack_174 = (void *)uStack_10c;
                            pvStack_170 = (void *)0x0;
                            UVar14 = UnityEngine.Quaternion::LookRotation
                                               (&pvStack_124,UVar13,(void *)0x0);
                            pvStack_174 = (void *)iStack_f4;
                            pvStack_170 = pvStack_124;
                            pvStack_16c = pvStack_120;
                            pvStack_168 = pvStack_11c;
                            iStack_164 = iStack_118;
                            pvStack_160 = (void *)0x0;
                            UVar15.x = UVar14.w;
                            UVar15.y = (float)extraout_s4_02;
                            UVar15.w = (float)extraout_s6_00;
                            UVar15.z = (float)extraout_s5_02;
                            pUVar8 = UnityEngine.Object::Instantiate
                                               ((void *)0x0,pUVar8,UVar14._0_12_,UVar15,
                                                (void *)auStack_108._12_4_);
                            puVar2 = PTR_DAT_0127c750;
                            if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                                (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                               (pUVar8 != (UnityEngine_Object *)0x0)) {
                              pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 ((UnityEngine_GameObject *)pUVar8,
                                                  *(void **)PTR_DAT_0127d260);
                              if ((__this->gunfire != (UnityEngine_Transform *)0x0) &&
                                 (UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_13c + 0xc),
                                             __this->gunfire),
                                 pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
                                pUVar9[1].m_UnityRuntimeReferenceData.instanceID = iStack_128;
                                puVar3 = PTR_DAT_0127d51c;
                                pUVar9[1].klass = (void *)auStack_13c._12_4_;
                                pUVar9[1].monitor = (void *)auStack_13c._16_4_;
                                pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_150;
                                pUVar9[2].klass = pvStack_154;
                                pUVar9[2].monitor = pvStack_158;
                                pUVar8 = UnityEngine.Resources::Load
                                                   ((void *)0x0,*(System_String **)puVar3,
                                                    (void *)0x0);
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_13c,__this->gunfire);
                                  UVar14 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_14c,(void *)0x0);
                                  pvStack_174 = (void *)auStack_13c._8_4_;
                                  pvStack_170 = pvStack_14c;
                                  pvStack_16c = pvStack_148;
                                  pvStack_168 = pvStack_144;
                                  iStack_164 = iStack_140;
                                  pvStack_160 = (void *)0x0;
                                  rotation.x = UVar14.w;
                                  rotation.y = (float)extraout_s4_03;
                                  rotation.w = (float)extraout_s6_01;
                                  rotation.z = (float)extraout_s5_03;
                                  pUVar8 = UnityEngine.Object::Instantiate
                                                     ((void *)0x0,pUVar8,UVar14._0_12_,rotation,
                                                      (void *)auStack_13c._0_4_);
                                  uVar16 = CONCAT44(*(undefined4 *)puVar2,pUVar8);
                                  uVar4 = 0xd4d71;
                                  goto SUB_000d4d90;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = 0xd4d91;
  uVar16 = func_0x00e899f0();
SUB_000d4d90:
  iVar12 = (int)((ulonglong)uVar16 >> 0x20);
  ppuStack_1f4 = &puStack_17c;
  puStack_1ec = auStack_220;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01258e28;
  puStack_1f0 = &UNK_000d4e61;
  puStack_17c = auStack_38 + 0x30;
  uStack_178 = uVar4;
  __Unwind_SjLj_Register(auStack_214);
  if (((int *)uVar16 != (int *)0x0) && (iVar10 = *(int *)uVar16, iVar10 != iVar12)) {
    uStack_210 = 0xffffffff;
    func_0x00e89e94(&iStack_21c,*(undefined4 *)(iVar10 + 0x18),iVar12);
    uStack_210 = 1;
    func_0x00e89b0c(iStack_21c);
    uStack_210 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_21c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(iStack_21c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar12 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_21c + -0xc),auStack_218);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_214);
  return;
}



// void Sniper__Attack (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Attack(Sniper *__this,float deltaTime,void *method)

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
  UnityEngine_RaycastHit __this_18;
  UnityEngine_RaycastHit __this_19;
  UnityEngine_RaycastHit __this_20;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  byte bVar11;
  undefined4 uVar12;
  void *__this_21;
  GameApp *pGVar13;
  UserState *__this_22;
  AudioManager *__this_23;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Camera *__this_24;
  UnityEngine_Camera *__this_25;
  UnityEngine_GUILayer *method_00;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  float fVar20;
  UnityEngine_Collider *pUVar21;
  int iVar22;
  int iVar23;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Object *pUVar24;
  UnityEngine_SpriteRenderer *pUVar25;
  float extraout_r0_01;
  GameMode *pGVar26;
  System_String *pSVar27;
  RemotePlayer *__this_26;
  UnityEngine_Transform *method_01;
  GameWorld *__this_27;
  Enemy *__this_28;
  EnemyState *pEVar28;
  DamageProperty *__this_29;
  PlayerHitPlayerRequest *__this_30;
  NetworkManager *__this_31;
  float extraout_r0_02;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 uVar29;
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
  undefined4 uVar30;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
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
  uint uVar31;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  undefined4 extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint uVar32;
  float *pfVar33;
  float *pfVar34;
  uint uVar35;
  float extraout_s0;
  float distance;
  UnityEngine_Vector3 UVar36;
  UnityEngine_Quaternion UVar37;
  undefined8 extraout_d1;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar41 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined4 extraout_s3_07;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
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
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float fVar44;
  undefined8 unaff_d9;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined4 uVar46;
  float fVar47;
  void *method_03;
  undefined4 uVar48;
  undefined4 in_stack_fffffd28;
  undefined4 *puVar49;
  void *in_stack_fffffd2c;
  undefined4 *method_04;
  void *pvStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  undefined8 uStack_290;
  float fStack_288;
  undefined1 auStack_284 [8];
  uint uStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  void *apvStack_268 [2];
  uint uStack_260;
  UnityEngine_Transform UStack_25c;
  uint uStack_248;
  undefined1 auStack_244 [20];
  uint uStack_230;
  undefined1 auStack_22c [12];
  UnityEngine_Transform UStack_220;
  void *pvStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [12];
  undefined1 auStack_1f8 [20];
  uint uStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  UnityEngine_Transform UStack_1c8;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  UnityEngine_Transform UStack_1a4;
  float fStack_194;
  float fStack_190;
  undefined8 uStack_18c;
  float fStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined1 auStack_150 [24];
  void *pvStack_138;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  float fStack_74;
  UnityEngine_Transform *pUStack_70;
  longlong lStack_6c;
  float fStack_64;
  UnityEngine_Transform *pUStack_60;
  void *pvStack_5c;
  UnityEngine_Vector3 UStack_58;
  void *pvStack_4c;
  float fStack_48;
  UnityEngine_Transform *pUStack_44;
  float fStack_40;
  float fStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  
  if (cRam0141cb80 == '\0') {
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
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
    uVar12 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar12;
    uVar12 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar12;
    uVar12 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar12;
    uVar12 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141cb80 = '\x01';
    deltaTime = extraout_s0;
  }
  pvStack_78 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_70 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_58.z = 0.0;
  UStack_58.y = (float)pUStack_70;
  UStack_58.x = fStack_74;
  fStack_3c = 0.0;
  lStack_6c = ZEXT48(pvStack_78) << 0x20;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_9c = 0.0;
  pvStack_a0 = (void *)0x0;
  fStack_40 = 0.0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_8c = 0.0;
  fStack_98 = 0.0;
  fStack_64 = fStack_74;
  pUStack_60 = pUStack_70;
  pvStack_5c = pvStack_78;
  pvStack_4c = pvStack_78;
  fStack_48 = fStack_74;
  pUStack_44 = pUStack_70;
  __this_21 = (void *)func_0x00e919f4(deltaTime,*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_21,*(void **)PTR_DAT_0127d274);
  __this->startAimTime = 0.0;
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (__this_22 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_22 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_22,__this->enegyConsume,(void *)0x0);
    __this_23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       ((pUVar14 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar14 != (UnityEngine_Transform *)0x0 &&
        (UVar36 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_b8 + 0xc),pUVar14),
        __this_23 != (AudioManager *)0x0)))) {
      AudioManager::PlaySoundAt
                (__this_23,*(System_String **)PTR_DAT_0127d518,UVar36,(void *)auStack_b8._12_4_);
      pUVar15 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,__this->gunfire);
        UVar37 = UnityEngine.Quaternion::get_identity(auStack_c8,(void *)0x0);
        uVar12 = 0;
        rotation.x = UVar37.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar15 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar15,UVar37._0_12_,rotation,(void *)auStack_b8._0_4_);
        puVar2 = PTR_DAT_0127c750;
        pUVar16 = (UnityEngine_GameObject *)func_0x000d4d90(pUVar15,*(undefined4 *)PTR_DAT_0127c750)
        ;
        if ((pUVar16 != (UnityEngine_GameObject *)0x0) &&
           (pUVar14 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
           pUVar14 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(pUVar14,__this->gunfire,(void *)0x0);
          __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if (__this_24 != (UnityEngine_Camera *)0x0) {
            pUVar14 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_24,(void *)0x0);
            __this_25 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (__this_25 != (UnityEngine_Camera *)0x0) {
              method_00 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)__this_25,*(void **)PTR_DAT_0127ca88);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                UStack_58.z = 0.0;
              }
              else {
                _memset(&UStack_58.z,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (method_00 != (UnityEngine_GUILayer *)0x0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          ((ThirdPersonStandardCameraScript *)auStack_d0,method_00);
                iVar17 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                auVar38._0_8_ =
                     ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_d8,method_00);
                auVar38._8_8_ = extraout_d1;
                auVar39._4_12_ = auVar38._4_12_;
                auVar39._0_4_ = pvStack_d4;
                uVar45 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                uStack_e0 = 0;
                pvStack_e4 = (void *)0x0;
                auVar40._0_8_ = FloatVectorSub(uVar45,auVar39._0_8_,2,0x20);
                auVar40._8_8_ = extraout_d1;
                uStack_dc = 0;
                UnityEngine.Vector3::_ctor
                          (auVar40._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4);
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar40._0_12_,__this_24);
                if (pUVar14 != (UnityEngine_Transform *)0x0) {
                  UVar36 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_fc,pUVar14);
                  b.y = (float)extraout_s4_00;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5_00;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&fStack_108,UVar36,b,(void *)0x0);
                  fStack_80 = fStack_100;
                  fStack_88 = fStack_108;
                  fStack_84 = fStack_104;
                  UnityEngine.Vector3::get_normalized
                            (UVar36,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar36 = UnityEngine.Transform::get_position(&UStack_120,pUVar14);
                  UVar36 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar36,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_01;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_01;
                  UVar36 = UnityEngine.Vector3::op_Addition(&pvStack_138,UVar36,b_00,(void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_110;
                  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)pvStack_138;
                  __this_00.m_Origin.x = (float)&UStack_58.z;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
                  __this_00.m_Direction.x = (float)uStack_134._4_4_;
                  direction.y = (float)b_00.y;
                  direction.x = (float)extraout_s3_01;
                  direction.z = b_00.z;
                  UnityEngine.Ray::_ctor(__this_00,UVar36,direction,pvStack_10c);
                  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                    fStack_7c = 0.0;
                  }
                  else {
                    _memset(&fStack_7c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                  }
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_150 + 0xc),pUVar14);
                  UVar36 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_150,pUVar14);
                  b_01.y = (float)extraout_s4_02;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_02;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&fStack_15c,UVar36,b_01,(void *)0x0);
                  fStack_8c = fStack_154;
                  fStack_94 = fStack_15c;
                  fStack_90 = fStack_158;
                  UVar36 = UnityEngine.Vector3::get_normalized(UVar36,auStack_168);
                  UVar36 = UnityEngine.Vector3::op_Multiply(&uStack_174,UVar36,d_00,(void *)0x0);
                  uVar48 = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  auVar41._0_12_ =
                       UnityEngine.Vector3::op_Addition(&uStack_180,UVar36,b_02,(void *)0x0);
                  auVar41._12_4_ = extraout_s3_04;
                  auVar1._4_4_ = uStack_170;
                  auVar1._0_4_ = uStack_174;
                  auVar1._8_4_ = uStack_16c;
                  auVar1._12_4_ = uVar48;
                  auVar1._16_4_ = uVar12;
                  auVar1._20_4_ = in_stack_fffffd28;
                  auVar1._24_4_ = 0;
                  auVar1 = auVar1 << 0x20;
                  __this_01.m_Point.y = (float)uStack_180;
                  __this_01.m_Point.x = (float)&fStack_7c;
                  __this_01.m_Point.z = (float)(undefined4)uStack_17c;
                  __this_01.m_Normal.x = (float)uStack_17c._4_4_;
                  __this_01.m_Normal.y = (float)auVar1._0_4_;
                  __this_01.m_Normal.z = (float)auVar1._4_4_;
                  __this_01.m_FaceID = auVar1._8_4_;
                  __this_01.m_Distance = (float)auVar1._12_4_;
                  __this_01.m_UV.x = (float)auVar1._16_4_;
                  __this_01.m_UV.y = (float)auVar1._20_4_;
                  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                  UnityEngine.RaycastHit::set_point(__this_01,auVar41._0_12_,in_stack_fffffd2c);
                  fVar47 = fStack_3c;
                  fVar20 = fStack_40;
                  pUVar14 = pUStack_44;
                  fVar44 = fStack_48;
                  puVar6 = PTR_DAT_0127cc1c;
                  distance = auVar41._0_4_;
                  iVar17 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = (float)pvStack_4c;
                  ray.m_Origin.x = UStack_58.z;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    distance = (float)func_0x00e97f1c();
                    iVar17 = *(int *)puVar6;
                  }
                  iVar17 = *(int *)(iVar17 + 0x50);
                  uVar12 = 0x447a0000;
                  pvVar18 = (void *)(1 << (*(uint *)(iVar17 + 0x24) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar17 + 0x40) & 0x1f));
                  uVar48 = 0;
                  ray.m_Direction.y = fVar20;
                  ray.m_Direction.x = (float)pUVar14;
                  ray.m_Direction.z = fVar47;
                  ray.m_Origin.z = fVar44;
                  pvVar19 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray,distance,0x447a0000,pvVar18);
                  if (pvVar19 != (void *)0x0) {
                    if (*(int *)((int)pvVar19 + 0xc) < 1) {
                      __this_02.m_Normal.z = fVar20;
                      __this_02.m_Normal.y = (float)pUVar14;
                      __this_02.m_FaceID = (int)fVar47;
                      __this_02.m_Distance = (float)uVar12;
                      __this_02.m_UV.x = (float)pvVar18;
                      __this_02.m_UV.y = (float)uVar48;
                      __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                      __this_02.m_Point.y = (float)&fStack_7c;
                      __this_02.m_Point.x = (float)&UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd2c);
                      (__this->aimTarget).z = fStack_190;
                      (__this->aimTarget).x =
                           (float)UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr;
                      (__this->aimTarget).y = fStack_194;
                    }
                    else {
                      __this_03.m_Normal.z = fVar20;
                      __this_03.m_Normal.y = (float)pUVar14;
                      __this_03.m_FaceID = (int)fVar47;
                      __this_03.m_Distance = (float)uVar12;
                      __this_03.m_UV.x = (float)pvVar18;
                      __this_03.m_UV.y = (float)uVar48;
                      __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                      __this_03.m_Point.y =
                           (float)((int)pvVar19 + *(int *)((int)pvVar19 + 0xc) * 0x2c + -0x1c);
                      __this_03.m_Point.x = (float)&uStack_18c;
                      __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd2c);
                      (__this->aimTarget).z = fStack_184;
                      (__this->aimTarget).x = (float)(undefined4)uStack_18c;
                      (__this->aimTarget).y = (float)uStack_18c._4_4_;
                      iVar17 = *(int *)((int)pvVar19 + 0xc);
                      if (iVar17 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar17 = *(int *)((int)pvVar19 + 0xc);
                      }
                      iVar17 = iVar17 * 0x2c;
                      fStack_7c = *(float *)((int)pvVar19 + iVar17 + -0x1c);
                      pvStack_78 = *(void **)((int)pvVar19 + iVar17 + -0x18);
                      fStack_74 = *(float *)((int)pvVar19 + iVar17 + -0x14);
                      pUStack_70 = *(UnityEngine_Transform **)((int)pvVar19 + iVar17 + -0x10);
                      UStack_58._0_8_ = *(undefined8 *)((int)pvVar19 + iVar17 + 8);
                      lStack_6c = *(longlong *)((int)pvVar19 + iVar17 + -0xc);
                      uVar45 = *(undefined8 *)((int)pvVar19 + iVar17 + -4);
                      pvStack_5c = (void *)((ulonglong)*(undefined8 *)((int)pvVar19 + iVar17) >>
                                           0x20);
                      fStack_64 = (float)uVar45;
                      pUStack_60 = (UnityEngine_Transform *)((ulonglong)uVar45 >> 0x20);
                    }
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar35 = 0;
                      UVar36 = UnityEngine.Transform::get_position(&UStack_1a4,__this->gunfire);
                      uVar12 = 0;
                      b_03.y = (float)extraout_s4_04;
                      b_03.x = (float)extraout_s3_05;
                      b_03.z = extraout_s5_04;
                      UVar36 = UnityEngine.Vector3::op_Subtraction
                                         (&pvStack_1b0,UVar36,b_03,(void *)0x0);
                      fStack_98 = fStack_1a8;
                      pvStack_a0 = pvStack_1b0;
                      fStack_9c = fStack_1ac;
                      UVar36 = UnityEngine.Vector3::get_normalized
                                         (UVar36,&UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        fVar20 = (__this->aimTarget).z;
                        uVar46 = 0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (&UStack_1c8,UVar36,__this->gunfire);
                        __this_04.m_Normal.z = (float)uVar46;
                        __this_04.m_Normal.y = fVar20;
                        __this_04.m_FaceID = (int)UStack_1a4.monitor;
                        __this_04.m_Distance =
                             (float)UStack_1a4.m_UnityRuntimeReferenceData.instanceID;
                        __this_04.m_UV.x = (float)uVar12;
                        __this_04.m_UV.y = (float)uVar48;
                        __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                        __this_04.m_Point.y = (float)&fStack_7c;
                        __this_04.m_Point.x = (float)&pvStack_1d4;
                        __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                        __this_04.m_Normal.x =
                             (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                        UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffd2c);
                        pfVar33 = (float *)((int)pvVar19 + 0x10);
                        pvStack_2ac = pvStack_1d4;
                        pvStack_2b0 = pvStack_1d0;
                        fVar44 = 1000.0;
                        pvStack_2b4 = pvStack_1cc;
                        uVar29 = extraout_r2;
                        uVar30 = extraout_r3_01;
                        pfVar34 = pfVar33;
                        pvVar18 = UStack_1a4.monitor;
                        iVar17 = UStack_1a4.m_UnityRuntimeReferenceData.instanceID;
                        for (; (int)uVar35 < (int)*(uint *)((int)pvVar19 + 0xc); uVar35 = uVar35 + 1
                            ) {
                          if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar29 = extraout_r2_00;
                            uVar30 = extraout_r3_02;
                          }
                          __this_16.m_Normal.z = (float)uVar46;
                          __this_16.m_Normal.y = fVar20;
                          __this_16.m_FaceID = (int)pvVar18;
                          __this_16.m_Distance = (float)iVar17;
                          __this_16.m_UV.x = (float)uVar12;
                          __this_16.m_UV.y = (float)uVar48;
                          __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                          __this_16.m_Point.y = 0.0;
                          __this_16.m_Point.x = (float)pfVar34;
                          __this_16.m_Normal.x = (float)uVar30;
                          __this_16.m_Point.z = (float)uVar29;
                          pUVar21 = UnityEngine.RaycastHit::get_collider
                                              (__this_16,in_stack_fffffd2c);
                          if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                             (pUVar16 = UnityEngine.Component::get_gameObject
                                                  ((UnityEngine_Component *)pUVar21,(void *)0x0),
                             pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000d5f94;
                          iVar22 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                          iVar23 = *(int *)puVar6;
                          uVar29 = extraout_r2_01;
                          uVar30 = extraout_r3_03;
                          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar23 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar23 = *(int *)puVar6;
                            uVar29 = extraout_r2_02;
                            uVar30 = extraout_r3_04;
                          }
                          if (iVar22 == *(int *)(*(int *)(iVar23 + 0x50) + 4)) {
LAB_000d56e4:
                            if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar29 = extraout_r2_06;
                              uVar30 = extraout_r3_08;
                            }
                            __this_18.m_Normal.z = (float)uVar46;
                            __this_18.m_Normal.y = fVar20;
                            __this_18.m_FaceID = (int)pvVar18;
                            __this_18.m_Distance = (float)iVar17;
                            __this_18.m_UV.x = (float)uVar12;
                            __this_18.m_UV.y = (float)uVar48;
                            __this_18.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                            __this_18.m_Point.y = 0.0;
                            __this_18.m_Point.x = (float)pfVar34;
                            __this_18.m_Normal.x = (float)uVar30;
                            __this_18.m_Point.z = (float)uVar29;
                            UnityEngine.RaycastHit::get_distance(__this_18,in_stack_fffffd2c);
                            uVar29 = extraout_r2_07;
                            uVar30 = extraout_r3_09;
                            if (extraout_r0 < fVar44) {
                              if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar29 = extraout_r2_08;
                                uVar30 = extraout_r3_10;
                              }
                              __this_19.m_Normal.z = (float)uVar46;
                              __this_19.m_Normal.y = fVar20;
                              __this_19.m_FaceID = (int)pvVar18;
                              __this_19.m_Distance = (float)iVar17;
                              __this_19.m_UV.x = (float)uVar12;
                              __this_19.m_UV.y = (float)uVar48;
                              __this_19.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                              __this_19.m_Point.y = 0.0;
                              __this_19.m_Point.x = (float)pfVar34;
                              __this_19.m_Normal.x = (float)uVar30;
                              __this_19.m_Point.z = (float)uVar29;
                              UnityEngine.RaycastHit::get_distance(__this_19,in_stack_fffffd2c);
                              uVar32 = extraout_r3_11;
                              if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar32 = extraout_r3_12;
                              }
                              __this_20.m_Normal.z = (float)uVar46;
                              __this_20.m_Normal.y = fVar20;
                              __this_20.m_FaceID = (int)pvVar18;
                              __this_20.m_Distance = (float)iVar17;
                              __this_20.m_UV.x = (float)uVar12;
                              __this_20.m_UV.y = (float)uVar48;
                              __this_20.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                              __this_20.m_Point.y = (float)pfVar34;
                              __this_20.m_Point.x = (float)&pvStack_1e0;
                              __this_20.m_Point.z = (float)(int)((ulonglong)uVar32 << 0x20);
                              __this_20.m_Normal.x =
                                   (float)(int)(((ulonglong)uVar32 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_20,in_stack_fffffd2c);
                              pvStack_2ac = pvStack_1e0;
                              pvStack_2b0 = pvStack_1dc;
                              pvStack_2b4 = pvStack_1d8;
                              uVar29 = extraout_r2_09;
                              uVar30 = extraout_r3_13;
                              fVar44 = extraout_r0_00;
                            }
                          }
                          else {
                            if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar29 = extraout_r2_03;
                              uVar30 = extraout_r3_05;
                            }
                            __this_17.m_Normal.z = (float)uVar46;
                            __this_17.m_Normal.y = fVar20;
                            __this_17.m_FaceID = (int)pvVar18;
                            __this_17.m_Distance = (float)iVar17;
                            __this_17.m_UV.x = (float)uVar12;
                            __this_17.m_UV.y = (float)uVar48;
                            __this_17.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                            __this_17.m_Point.y = 0.0;
                            __this_17.m_Point.x = (float)pfVar34;
                            __this_17.m_Normal.x = (float)uVar30;
                            __this_17.m_Point.z = (float)uVar29;
                            pUVar21 = UnityEngine.RaycastHit::get_collider
                                                (__this_17,in_stack_fffffd2c);
                            if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                               (pUVar16 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar21,(void *)0x0),
                               pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000d5f94;
                            iVar22 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                            iVar23 = *(int *)puVar6;
                            uVar29 = extraout_r2_04;
                            uVar30 = extraout_r3_06;
                            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar23 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar23 = *(int *)puVar6;
                              uVar29 = extraout_r2_05;
                              uVar30 = extraout_r3_07;
                            }
                            if (iVar22 == *(int *)(*(int *)(iVar23 + 0x50) + 0x10))
                            goto LAB_000d56e4;
                          }
                          pfVar34 = pfVar34 + 0xb;
                        }
                        pUVar24 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,
                                             (void *)0x0);
                        pUVar15 = (UnityEngine_Object *)0x0;
                        if ((pUVar24 != (UnityEngine_Object *)0x0) &&
                           (pUVar24->klass == *(void **)puVar2)) {
                          pUVar15 = pUVar24;
                        }
                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_1f8 + 0xc),__this->gunfire);
                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar36 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_1f8,__this->gunfire
                                               );
                            b_04.y = (float)extraout_s4_05;
                            b_04.x = (float)extraout_s3_06;
                            b_04.z = extraout_s5_05;
                            UVar36 = UnityEngine.Vector3::op_Subtraction
                                               (auStack_204,UVar36,b_04,(void *)0x0);
                            UVar37 = UnityEngine.Quaternion::LookRotation
                                               (&UStack_220.m_UnityRuntimeReferenceData.cachedPtr,
                                                UVar36,(void *)0x0);
                            uVar12 = 0;
                            rotation_00.x = UVar37.w;
                            rotation_00.y = (float)extraout_s4_06;
                            rotation_00.w = (float)extraout_s6_00;
                            rotation_00.z = (float)extraout_s5_06;
                            pUVar15 = UnityEngine.Object::Instantiate
                                                ((void *)0x0,pUVar15,UVar37._0_12_,rotation_00,
                                                 (void *)auStack_1f8._12_4_);
                            if (((pUVar15 != (UnityEngine_Object *)0x0) &&
                                (pUVar15->klass == *(void **)puVar2)) &&
                               (pUVar15 != (UnityEngine_Object *)0x0)) {
                              pUVar25 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar15,
                                                   *(void **)PTR_DAT_0127d260);
                              if ((__this->gunfire != (UnityEngine_Transform *)0x0) &&
                                 (UnityEngine.Transform::get_position(&UStack_220,__this->gunfire),
                                 pUVar25 != (UnityEngine_SpriteRenderer *)0x0)) {
                                uVar32 = 0;
                                pUVar25[1].m_UnityRuntimeReferenceData.instanceID =
                                     UStack_220.m_UnityRuntimeReferenceData.instanceID;
                                pUVar25[1].klass = UStack_220.klass;
                                pUVar25[1].monitor = UStack_220.monitor;
                                pUVar25[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2ac;
                                pUVar25[2].klass = pvStack_2b0;
                                pUVar25[2].monitor = pvStack_2b4;
                                puVar9 = PTR_DAT_0127d530;
                                puVar8 = PTR_DAT_0127d268;
                                puVar7 = PTR_DAT_0127cf98;
                                puVar4 = PTR_DAT_0127cac4;
                                puVar3 = PTR_DAT_0127ca9c;
                                uVar35 = uStack_1e4;
                                pvVar18 = UStack_220.m_UnityRuntimeReferenceData.cachedPtr;
                                method_03 = pvStack_210;
                                uVar48 = uStack_20c;
                                uVar29 = uStack_208;
                                puVar49 = (undefined4 *)PTR_DAT_0127d374;
                                method_04 = (undefined4 *)PTR_DAT_0127cc34;
                                while( true ) {
                                  if (*(int *)((int)pvVar19 + 0xc) <= (int)uVar32) {
                                    __this->attacked = false;
                                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                    __this->lastAttackTime = extraout_r0_02;
                                    Weapon::SetLastAttackTimeShared((Weapon *)__this,method_02);
                                    return;
                                  }
                                  UnityEngine.Vector3::get_zero(auStack_22c,(void *)0x0);
                                  uVar30 = extraout_r2_10;
                                  uVar46 = extraout_r3_14;
                                  if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar30 = extraout_r2_11;
                                    uVar46 = extraout_r3_15;
                                  }
                                  __this_05.m_Normal.z = (float)pvVar18;
                                  __this_05.m_Normal.y = (float)uVar35;
                                  __this_05.m_FaceID = (int)method_03;
                                  __this_05.m_Distance = (float)uVar48;
                                  __this_05.m_UV.x = (float)uVar29;
                                  __this_05.m_UV.y = (float)uVar12;
                                  __this_05.m_Collider = (UnityEngine_Collider *)puVar49;
                                  __this_05.m_Point.y = 0.0;
                                  __this_05.m_Point.x = (float)pfVar33;
                                  __this_05.m_Normal.x = (float)uVar46;
                                  __this_05.m_Point.z = (float)uVar30;
                                  UnityEngine.RaycastHit::get_distance(__this_05,method_04);
                                  if (fVar44 < extraout_r0_01) goto LAB_000d58ac;
                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar13 == (GameApp *)0x0) ||
                                     (pGVar26 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                     pGVar26 == (GameMode *)0x0)) break;
                                  bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                                  uVar30 = extraout_r2_12;
                                  uVar46 = extraout_r3_16;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar13 == (GameApp *)0x0) ||
                                       (pGVar26 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                       pGVar26 == (GameMode *)0x0)) break;
                                    bVar10 = GameMode::IsTeamMode(pGVar26,(void *)0x0);
                                    uVar30 = extraout_r2_13;
                                    uVar46 = extraout_r3_17;
                                    if (!bVar10) goto LAB_000d5a1e;
                                    if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      uVar30 = extraout_r2_14;
                                      uVar46 = extraout_r3_18;
                                    }
                                    __this_06.m_Normal.z = (float)pvVar18;
                                    __this_06.m_Normal.y = (float)uVar35;
                                    __this_06.m_FaceID = (int)method_03;
                                    __this_06.m_Distance = (float)uVar48;
                                    __this_06.m_UV.x = (float)uVar29;
                                    __this_06.m_UV.y = (float)uVar12;
                                    __this_06.m_Collider = (UnityEngine_Collider *)puVar49;
                                    __this_06.m_Point.y = 0.0;
                                    __this_06.m_Point.x = (float)pfVar33;
                                    __this_06.m_Normal.x = (float)uVar46;
                                    __this_06.m_Point.z = (float)uVar30;
                                    pUVar21 = UnityEngine.RaycastHit::get_collider
                                                        (__this_06,method_04);
                                    if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                       (pUVar16 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar21,
                                                             (void *)0x0),
                                       pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                                    iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                                    iVar22 = *(int *)puVar6;
                                    uVar30 = extraout_r2_15;
                                    uVar46 = extraout_r3_19;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar6;
                                      uVar30 = extraout_r2_16;
                                      uVar46 = extraout_r3_20;
                                    }
                                    if (iVar17 != *(int *)(*(int *)(iVar22 + 0x50) + 0x24))
                                    goto LAB_000d5a1e;
                                    if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      uVar30 = extraout_r2_17;
                                      uVar46 = extraout_r3_21;
                                    }
                                    __this_07.m_Normal.z = (float)pvVar18;
                                    __this_07.m_Normal.y = (float)uVar35;
                                    __this_07.m_FaceID = (int)method_03;
                                    __this_07.m_Distance = (float)uVar48;
                                    __this_07.m_UV.x = (float)uVar29;
                                    __this_07.m_UV.y = (float)uVar12;
                                    __this_07.m_Collider = (UnityEngine_Collider *)puVar49;
                                    __this_07.m_Point.y = 0.0;
                                    __this_07.m_Point.x = (float)pfVar33;
                                    __this_07.m_Normal.x = (float)uVar46;
                                    __this_07.m_Point.z = (float)uVar30;
                                    pUVar21 = UnityEngine.RaycastHit::get_collider
                                                        (__this_07,method_04);
                                    if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                       (pUVar16 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar21,
                                                             (void *)0x0),
                                       pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                                    pSVar27 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar16,(void *)0x0);
                                    iVar17 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0);
                                    if (__this->gameWorld == (GameWorld *)0x0) break;
                                    __this_26 = GameWorld::GetRemotePlayerByUserID
                                                          (__this->gameWorld,iVar17,(void *)0x0);
                                    if (__this_26 != (RemotePlayer *)0x0) {
                                      bVar10 = Player::IsSameTeam((Player *)__this_26,__this->player
                                                                  ,(void *)0x0);
                                      uVar30 = extraout_r2_18;
                                      uVar46 = extraout_r3_22;
                                      if (!bVar10) goto LAB_000d5a1e;
                                    }
                                  }
                                  else {
LAB_000d5a1e:
                                    if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      uVar30 = extraout_r2_19;
                                      uVar46 = extraout_r3_23;
                                    }
                                    __this_08.m_Normal.z = (float)pvVar18;
                                    __this_08.m_Normal.y = (float)uVar35;
                                    __this_08.m_FaceID = (int)method_03;
                                    __this_08.m_Distance = (float)uVar48;
                                    __this_08.m_UV.x = (float)uVar29;
                                    __this_08.m_UV.y = (float)uVar12;
                                    __this_08.m_Collider = (UnityEngine_Collider *)puVar49;
                                    __this_08.m_Point.y = 0.0;
                                    __this_08.m_Point.x = (float)pfVar33;
                                    __this_08.m_Normal.x = (float)uVar46;
                                    __this_08.m_Point.z = (float)uVar30;
                                    pUVar21 = UnityEngine.RaycastHit::get_collider
                                                        (__this_08,method_04);
                                    if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                       (pUVar16 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar21,
                                                             (void *)0x0),
                                       pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                                    iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                                    iVar22 = *(int *)puVar6;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar6;
                                    }
                                    if ((UnityEngine_Component *)__this->gunfire ==
                                        (UnityEngine_Component *)0x0) break;
                                    iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0xc);
                                    pUVar14 = UnityEngine.Component::get_transform
                                                        ((UnityEngine_Component *)__this->gunfire,
                                                         (void *)0x0);
                                    if (iVar17 == iVar22) {
                                      uVar30 = extraout_r2_20;
                                      uVar31 = extraout_r3_24;
                                      if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar30 = extraout_r2_21;
                                        uVar31 = extraout_r3_25;
                                      }
                                      __this_10.m_Normal.z = (float)pvVar18;
                                      __this_10.m_Normal.y = (float)uVar35;
                                      __this_10.m_FaceID = (int)method_03;
                                      __this_10.m_Distance = (float)uVar48;
                                      __this_10.m_UV.x = (float)uVar29;
                                      __this_10.m_UV.y = (float)uVar12;
                                      __this_10.m_Collider = (UnityEngine_Collider *)puVar49;
                                      __this_10.m_Point.y = 0.0;
                                      __this_10.m_Point.x = (float)pfVar33;
                                      __this_10.m_Normal.x = (float)uVar31;
                                      __this_10.m_Point.z = (float)uVar30;
                                      pUVar21 = UnityEngine.RaycastHit::get_collider
                                                          (__this_10,method_04);
                                      if (((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                          (method_01 = UnityEngine.Component::get_transform
                                                                 ((UnityEngine_Component *)pUVar21,
                                                                  (void *)0x0),
                                          method_01 == (UnityEngine_Transform *)0x0)) ||
                                         (UVar36 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)
                                                              (auStack_244 + 0xc),method_01),
                                         pUVar14 == (UnityEngine_Transform *)0x0)) break;
                                      pvVar18 = (void *)0x0;
                                      uVar35 = uStack_230;
                                      UnityEngine.Transform::InverseTransformPoint
                                                ((UnityEngine_Transform *)auStack_244,UVar36,pUVar14
                                                );
                                      uVar30 = extraout_r2_22;
                                      uVar46 = extraout_r3_26;
                                      fVar20 = (float)auStack_244._8_4_;
                                    }
                                    else {
                                      uVar31 = extraout_r3_24;
                                      if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar31 = extraout_r3_27;
                                      }
                                      __this_09.m_Normal.z = (float)pvVar18;
                                      __this_09.m_Normal.y = (float)uVar35;
                                      __this_09.m_FaceID = (int)method_03;
                                      __this_09.m_Distance = (float)uVar48;
                                      __this_09.m_UV.x = (float)uVar29;
                                      __this_09.m_UV.y = (float)uVar12;
                                      __this_09.m_Collider = (UnityEngine_Collider *)puVar49;
                                      __this_09.m_Point.y = (float)pfVar33;
                                      __this_09.m_Point.x =
                                           (float)&UStack_25c.m_UnityRuntimeReferenceData.cachedPtr;
                                      __this_09.m_Point.z = (float)(int)((ulonglong)uVar31 << 0x20);
                                      __this_09.m_Normal.x =
                                           (float)(int)(((ulonglong)uVar31 << 0x20) >> 0x20);
                                      UVar36 = UnityEngine.RaycastHit::get_point
                                                         (__this_09,method_04);
                                      if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                                      pvVar18 = (void *)0x0;
                                      uVar35 = uStack_248;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (&UStack_25c,UVar36,pUVar14);
                                      uVar30 = extraout_r2_23;
                                      uVar46 = extraout_r3_28;
                                      fVar20 = (float)UStack_25c.m_UnityRuntimeReferenceData.
                                                      instanceID;
                                    }
                                    if (0.0 < fVar20) {
                                      if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar30 = extraout_r2_24;
                                        uVar46 = extraout_r3_29;
                                      }
                                      fStack_7c = *pfVar33;
                                      pvStack_78 = (void *)pfVar33[1];
                                      fStack_74 = pfVar33[2];
                                      pUStack_70 = (UnityEngine_Transform *)pfVar33[3];
                                      lStack_6c = *(longlong *)(pfVar33 + 4);
                                      UStack_58.x = pfVar33[9];
                                      UStack_58.y = pfVar33[10];
                                      pvStack_5c = (void *)((ulonglong)*(undefined8 *)(pfVar33 + 7)
                                                           >> 0x20);
                                      fStack_64 = (float)*(undefined8 *)(pfVar33 + 6);
                                      pUStack_60 = (UnityEngine_Transform *)
                                                   ((ulonglong)*(undefined8 *)(pfVar33 + 6) >> 0x20)
                                      ;
                                      __this_11.m_Normal.z = (float)pvVar18;
                                      __this_11.m_Normal.y = (float)uVar35;
                                      __this_11.m_FaceID = (int)method_03;
                                      __this_11.m_Distance = (float)uVar48;
                                      __this_11.m_UV.x = (float)uVar29;
                                      __this_11.m_UV.y = (float)uVar12;
                                      __this_11.m_Collider = (UnityEngine_Collider *)puVar49;
                                      __this_11.m_Point.y = 0.0;
                                      __this_11.m_Point.x = (float)&fStack_7c;
                                      __this_11.m_Normal.x = (float)uVar46;
                                      __this_11.m_Point.z = (float)uVar30;
                                      pUVar21 = UnityEngine.RaycastHit::get_collider
                                                          (__this_11,method_04);
                                      bVar10 = UnityEngine.Object::op_Inequality
                                                         ((void *)0x0,(UnityEngine_Object *)pUVar21,
                                                          (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (bVar10) {
                                        pUVar24 = UnityEngine.Resources::Load
                                                            ((void *)0x0,*(System_String **)puVar9,
                                                             (void *)0x0);
                                        pUVar15 = (UnityEngine_Object *)0x0;
                                        if (pUVar24 != (UnityEngine_Object *)0x0) {
                                          if (pUVar24->klass != *(void **)puVar2) {
                                            pUVar24 = (UnityEngine_Object *)0x0;
                                          }
                                          pUVar15 = pUVar24;
                                        }
                                        __this_12.m_Normal.z = (float)pvVar18;
                                        __this_12.m_Normal.y = (float)uVar35;
                                        __this_12.m_FaceID = (int)method_03;
                                        __this_12.m_Distance = (float)uVar48;
                                        __this_12.m_UV.x = (float)uVar29;
                                        __this_12.m_UV.y = (float)uVar12;
                                        __this_12.m_Collider = (UnityEngine_Collider *)puVar49;
                                        __this_12.m_Point.y = (float)&fStack_7c;
                                        __this_12.m_Point.x = (float)apvStack_268;
                                        __this_12.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_30 << 0x20);
                                        __this_12.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_12,method_04);
                                        UVar37 = UnityEngine.Quaternion::get_identity
                                                           (&pvStack_278,(void *)0x0);
                                        uVar12 = 0;
                                        rotation_01.x = UVar37.w;
                                        rotation_01.y = (float)extraout_s4_07;
                                        rotation_01.w = (float)extraout_s6_01;
                                        rotation_01.z = (float)extraout_s5_07;
                                        uVar35 = uStack_260;
                                        pvVar18 = pvStack_278;
                                        method_03 = pvStack_274;
                                        uVar48 = uStack_270;
                                        uVar29 = uStack_26c;
                                        UnityEngine.Object::Instantiate
                                                  ((void *)0x0,pUVar15,UVar37._0_12_,rotation_01,
                                                   apvStack_268[0]);
                                        __this_13.m_Normal.z = (float)pvVar18;
                                        __this_13.m_Normal.y = (float)uVar35;
                                        __this_13.m_FaceID = (int)method_03;
                                        __this_13.m_Distance = (float)uVar48;
                                        __this_13.m_UV.x = (float)uVar29;
                                        __this_13.m_UV.y = (float)uVar12;
                                        __this_13.m_Collider = (UnityEngine_Collider *)puVar49;
                                        __this_13.m_Point.y = 0.0;
                                        __this_13.m_Point.x = (float)&fStack_7c;
                                        __this_13.m_Normal.x = (float)extraout_r3_31;
                                        __this_13.m_Point.z = (float)extraout_r2_25;
                                        pUVar21 = UnityEngine.RaycastHit::get_collider
                                                            (__this_13,method_04);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pUVar16 = Enemy::GetEnemyByCollider
                                                            ((void *)0x0,pUVar21,(void *)0x0);
                                        if ((pUVar16 == (UnityEngine_GameObject *)0x0) ||
                                           (pSVar27 = UnityEngine.Object::get_name
                                                                ((UnityEngine_Object *)pUVar16,
                                                                 (void *)0x0),
                                           pSVar27 == (System_String *)0x0)) break;
                                        bVar10 = System.String::StartsWith
                                                           (pSVar27,*(System_String **)puVar7,
                                                            (void *)0x0);
                                        if (bVar10) {
                                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if (pGVar13 == (GameApp *)0x0) break;
                                          __this_27 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
                                          pSVar27 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar16,
                                                               (void *)0x0);
                                          if ((__this_27 == (GameWorld *)0x0) ||
                                             (__this_28 = GameWorld::GetEnemyByID
                                                                    (__this_27,pSVar27,(void *)0x0),
                                             __this_28 == (Enemy *)0x0)) break;
                                          pEVar28 = Enemy::GetState(__this_28,(void *)0x0);
                                          iVar17 = *(int *)puVar4;
                                          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar17 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar17 = *(int *)puVar4;
                                          }
                                          if (pEVar28 !=
                                              *(EnemyState **)(*(int *)(iVar17 + 0x50) + 0x14)) {
                                            if (__this_21 == (void *)0x0) break;
                                            func_0x00e97d5c(&pUStack_38,8);
                                            iVar17 = (*pUStack_34->klass)(pUStack_38,__this_28);
                                            if (iVar17 == 0) {
                                              System.Collections.Generic.HashSet<PenerateHitInfo>::
                                              Add(__this_21,(PenerateHitInfo *)__this_28,
                                                  *(void **)puVar8);
                                              __this_29 = (DamageProperty *)
                                                          func_0x00e919f4(*(undefined4 *)puVar3);
                                              DamageProperty::_ctor(__this_29,(void *)0x0);
                                              __this_14.m_Direction.z = (float)pvVar18;
                                              __this_14.m_Direction.y = (float)uVar35;
                                              __this_14.m_Origin.y = (float)&UStack_58.z;
                                              __this_14.m_Origin.x = (float)auStack_284;
                                              __this_14.m_Origin.z =
                                                   (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                              __this_14.m_Direction.x =
                                                   (float)(int)(((ulonglong)extraout_r3_32 << 0x20)
                                                               >> 0x20);
                                              UVar36 = UnityEngine.Ray::get_direction
                                                                 (__this_14,method_03);
                                              pvVar18 = (void *)0x40000000;
                                              method_03 = (void *)0x0;
                                              uVar35 = uStack_27c;
                                              auVar42._0_12_ =
                                                   UnityEngine.Vector3::op_Multiply
                                                             (&uStack_290,UVar36,d_01,(void *)0x0);
                                              auVar42._12_4_ = extraout_s3_07;
                                              if (__this_29 == (DamageProperty *)0x0) break;
                                              (__this_29->hitForce).z = fStack_288;
                                              (__this_29->hitForce).x =
                                                   (float)(undefined4)uStack_290;
                                              (__this_29->hitForce).y = (float)uStack_290._4_4_;
                                              auVar43._4_12_ = auVar42._4_12_;
                                              auVar43._0_4_ = __this->damage;
                                              uVar45 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
                                              __this_29->damage = (int)uVar45;
                                              iVar17 = UnityEngine.Random::Range
                                                                 ((void *)0x0,0,100,(void *)0x0);
                                              func_0x00e97d5c(&pUStack_38,6,__this);
                                              iVar22 = (*pUStack_34->klass)(pUStack_38);
                                              __this_29->wType = iVar22;
                                              __this_15.m_Normal.z = (float)pvVar18;
                                              __this_15.m_Normal.y = (float)uVar35;
                                              __this_15.m_FaceID = (int)method_03;
                                              __this_15.m_Distance = (float)uVar48;
                                              __this_15.m_UV.x = (float)uVar29;
                                              __this_15.m_UV.y = (float)uVar12;
                                              __this_15.m_Collider = (UnityEngine_Collider *)puVar49
                                              ;
                                              __this_15.m_Point.y = (float)&fStack_7c;
                                              __this_15.m_Point.x = (float)&fStack_29c;
                                              __this_15.m_Point.z =
                                                   (float)(int)((ulonglong)extraout_r3_33 << 0x20);
                                              __this_15.m_Normal.x =
                                                   (float)(int)(((ulonglong)extraout_r3_33 << 0x20)
                                                               >> 0x20);
                                              UnityEngine.RaycastHit::get_point(__this_15,method_04)
                                              ;
                                              (__this_29->hitpoint).z = fStack_294;
                                              (__this_29->hitpoint).x = fStack_29c;
                                              (__this_29->hitpoint).y = fStack_298;
                                              __this_29->criticalAttack = iVar17 < 0x28;
                                              __this_29->isLocal = true;
                                              Enemy::HitEnemy(__this_28,__this_29,(void *)0x0);
                                            }
                                          }
                                        }
                                        else {
                                          iVar17 = UnityEngine.GameObject::get_layer
                                                             (pUVar16,(void *)0x0);
                                          iVar22 = *(int *)puVar6;
                                          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar22 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar22 = *(int *)puVar6;
                                          }
                                          uVar30 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                                          if (iVar17 == *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                            if ((pGVar13 == (GameApp *)0x0) ||
                                               (pGVar26 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                               pGVar26 == (GameMode *)0x0)) break;
                                            bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                                            if (bVar10) {
                                              fVar20 = __this->damage;
                                              pSVar27 = UnityEngine.Object::get_name
                                                                  ((UnityEngine_Object *)pUVar16,
                                                                   (void *)0x0);
                                              iVar17 = System.Int32::Parse((void *)0x0,pSVar27,
                                                                           (void *)0x0);
                                              func_0x00e97d5c(&pUStack_38,6,__this);
                                              bVar11 = (*pUStack_34->klass)(pUStack_38);
                                              unaff_d9 = FPToFixed(CONCAT44(uVar30,fVar20),0,0,3,
                                                                   0x20);
                                              __this_30 = (PlayerHitPlayerRequest *)
                                                          func_0x00e919f4(*method_04);
                                              uVar35 = (uint)bVar11;
                                              pvVar18 = (void *)0x0;
                                              PlayerHitPlayerRequest::_ctor
                                                        (__this_30,(short)unaff_d9,iVar17,true,
                                                         bVar11,(void *)0x0);
                                              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar13 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if (pGVar13 == (GameApp *)0x0) break;
                                              __this_31 = GameApp::GetNetworkManager
                                                                    (pGVar13,(void *)0x0);
                                              if (__this_31 == (NetworkManager *)0x0)
                                              goto LAB_000d5f98;
LAB_000d5f62:
                                              NetworkManager::SendRequest
                                                        (__this_31,__this_30,(void *)0x0);
                                            }
                                          }
                                          else {
                                            iVar17 = UnityEngine.GameObject::get_layer
                                                               (pUVar16,(void *)0x0);
                                            iVar22 = *(int *)puVar6;
                                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar22 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar22 = *(int *)puVar6;
                                            }
                                            if (iVar17 == *(int *)(*(int *)(iVar22 + 0x50) + 0x40))
                                            {
                                              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar13 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar13 == (GameApp *)0x0) ||
                                                 (pGVar26 = GameApp::GetGameMode
                                                                      (pGVar13,(void *)0x0),
                                                 pGVar26 == (GameMode *)0x0)) break;
                                              iVar17 = GameMode::get_ModePlay(pGVar26,(void *)0x0);
                                              if (iVar17 == 9) {
                                                pSVar27 = UnityEngine.Object::get_name
                                                                    ((UnityEngine_Object *)pUVar16,
                                                                     (void *)0x0);
                                                iVar17 = CMIGift::GetIdByName
                                                                   ((void *)0x0,pSVar27,(void *)0x0)
                                                ;
                                                fVar20 = __this->damage;
                                                func_0x00e97d5c(&pUStack_38,6);
                                                bVar11 = (*pUStack_34->klass)(pUStack_38);
                                                unaff_d9 = FPToFixed(CONCAT44(uVar30,fVar20),0,0,3,
                                                                     0x20);
                                                __this_30 = (PlayerHitPlayerRequest *)
                                                            func_0x00e919f4(*puVar49);
                                                uVar35 = (uint)bVar11;
                                                pvVar18 = (void *)0x0;
                                                PlayerHitItemRequest::_ctor
                                                          ((PlayerHitItemRequest *)__this_30,
                                                           (short)unaff_d9,iVar17,false,bVar11,
                                                           (void *)0x0);
                                                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                pGVar13 = GameApp::GetInstance
                                                                    ((void *)0x0,(void *)0x0);
                                                if ((pGVar13 != (GameApp *)0x0) &&
                                                   (__this_31 = GameApp::GetNetworkManager
                                                                          (pGVar13,(void *)0x0),
                                                   __this_31 != (NetworkManager *)0x0))
                                                goto LAB_000d5f62;
                                                break;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
LAB_000d58ac:
                                  pfVar33 = pfVar33 + 0xb;
                                  uVar32 = uVar32 + 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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
  iVar17 = func_0x00e899f0();
  *(undefined1 *)(iVar17 + 0x2c) = 1;
  *(undefined4 *)(iVar17 + 0x34) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}



