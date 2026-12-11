// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MachineGun___ctor (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::_ctor(MachineGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  __this->stopped = true;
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



// int32_t MachineGun__GetWeaponType (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MachineGun::GetWeaponType(MachineGun *__this,void *method)

{
  return 0xb;
}



// System_String_o* MachineGun__GetAnimationSuffix (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MachineGun::GetAnimationSuffix(MachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca68 == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141ca68 = 1;
  return pSVar1;
}



// System_String_o* MachineGun__GetAnimationSuffixAlter (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbdecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MachineGun::GetAnimationSuffixAlter(MachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca6c == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141ca6c = 1;
  return pSVar1;
}



// void MachineGun__Init (MachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbdf0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Init(MachineGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  ObjectPool *pOVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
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
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar1 = PTR_DAT_0127d364;
  pOVar3 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar8 = extraout_s0;
  ObjectPool::_ctor(pOVar3,(void *)0x0);
  __this->firelineObjectPool = pOVar3;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d428,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar5,8,fVar8,
                     (void *)0x3f4ccccd);
    pOVar3 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar1);
    fVar8 = extraout_s0_00;
    ObjectPool::_ctor(pOVar3,(void *)0x0);
    __this->sparksObjectPool = pOVar3;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = (UnityEngine_GameObject *)pUVar4;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar5,3,fVar8,
                       (void *)0x3e6147ae);
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d444,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar7 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar7.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar4 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar4,UVar7._0_12_,rotation,UStack_34.klass);
        pUVar5 = (UnityEngine_GameObject *)func_0x000a3bfc(pUVar4,*(undefined4 *)PTR_DAT_0127c750);
        __this->gunfireObj = pUVar5;
        if (pUVar5 != (UnityEngine_GameObject *)0x0) {
          __this_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
          if (__this_00 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_parent(__this_00,__this->gunfire,(void *)0x0);
            __this->waitForAttackAnimationStop = false;
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
            (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
            return;
          }
        }
      }
    }
  }
  __this_01 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(__this_01,(void *)0x0);
  if (__this_01->player != (Player *)0x0) {
    fVar8 = __this_01->damage;
    pPVar6 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x14,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8),uVar9,2,0x20);
      __this_01->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar6,(void *)0x0);
  if (pPVar6 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar6,0x14,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}



// void MachineGun__DamageBoothByArmor (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe15c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::DamageBoothByArmor(MachineGun *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    fVar2 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x14,(void *)0x0);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),uVar3,2,0x20);
      __this->damage = (float)uVar3;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar3,pPVar1,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0x14,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}



// float MachineGun__GetDamageAfterBoothByArmor (MachineGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbe1a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MachineGun::GetDamageAfterBoothByArmor(MachineGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill == (PlayerSkill *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0x14,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void MachineGun__Loop (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbe1e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Loop(MachineGun *__this,float deltaTime,void *method)

{
  return;
}



// void MachineGun__AutoDestructEffect (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe1ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::AutoDestructEffect(MachineGun *__this,void *method)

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



// void MachineGun__StopFire (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe214

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::StopFire(MachineGun *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Renderer *__this_00;
  float extraout_r0;
  AudioManager *pAVar6;
  System_String *pSVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Animation *pUVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  
  if (cRam0141ca74 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar5;
    uVar5 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar5;
    uVar5 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar5;
    uVar5 = func_0x00e8f1d0(0x601);
    cRam0141ca74 = '\x01';
    *(undefined4 *)PTR_DAT_0127d458 = uVar5;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (__this_00 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_00 == (UnityEngine_Renderer *)0x0)) goto LAB_000c247e;
    UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  if (__this->sparksObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->sparksObjectPool,(void *)0x0);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startFireTime = extraout_r0;
  pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127d44c,(void *)0x0)
  ;
  if (pAVar6 != (AudioManager *)0x0) {
    AudioManager::StopSound(pAVar6,pSVar7,(void *)0x0);
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    puVar3 = PTR_DAT_0127d450;
    pSVar7 = System.String::Concat
                       ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127d450,(void *)0x0);
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::StopSound(pAVar6,pSVar7,(void *)0x0);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
      pSVar7 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)puVar3,(void *)0x0);
      if (pAVar6 != (AudioManager *)0x0) {
        bVar4 = AudioManager::IsPlaying(pAVar6,pSVar7,(void *)0x0);
        cVar1 = '\0';
        if (bVar4) {
          cVar1 = __this->stopped;
        }
        if (bVar4 && cVar1 == '\0') {
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar7,
                              *(System_String **)PTR_DAT_0127d458,(void *)0x0);
          if (pAVar6 == (AudioManager *)0x0) goto LAB_000c247e;
          AudioManager::PlaySoundSingle(pAVar6,pSVar7,(void *)0x0);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->stopFireTime = extraout_r0_00;
          __this->stopped = true;
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_s1,__this->stopFireTime),2,0x20);
        if ((float)uVar9 <= 1.0) {
          return;
        }
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar8 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423de0 == (code *)0x0) {
            pcRam01423de0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423de0)(pUVar8);
          return;
        }
      }
    }
  }
LAB_000c247e:
  func_0x00e899f0();
  return;
}



// void MachineGun__GunOn (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe48c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOn(MachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *value;
  System_Type *pSVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  System_String *pSVar13;
  UnityEngine_Component *pUVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  System_String *pSVar18;
  Weapon *pWVar19;
  undefined4 uVar20;
  UnityEngine_Animation *pUVar21;
  UnityEngine_AnimationState *__this_00;
  undefined4 extraout_r0_01;
  AudioManager *pAVar22;
  UnityEngine_SpriteRenderer *__this_01;
  UnityEngine_Renderer *__this_02;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar23;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  Player *pPVar24;
  UnityEngine_GameObject *pUVar25;
  UnityEngine_GameObject *__this_04;
  uint uVar26;
  void **ppvVar27;
  int unaff_r6;
  int **ppiVar28;
  undefined4 unaff_r8;
  int iVar29;
  undefined4 *puVar30;
  float fVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 UVar33;
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar35 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar36 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  UnityEngine_Quaternion UVar44;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar45;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7f0 [4];
  int iStackY_7ec;
  undefined1 auStackY_7e8 [4];
  undefined1 auStackY_7e4 [4];
  undefined4 uStackY_7e0;
  undefined *puStackY_7cc;
  undefined *puStackY_7c8;
  int ***pppiStackY_7c4;
  undefined *puStackY_7c0;
  undefined1 *puStackY_7bc;
  int **ppiStackY_758;
  undefined4 uStackY_754;
  undefined1 auStackY_750 [4];
  UnityEngine_GameObject *pUStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 *puStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined4 uStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  System_Collections_ArrayList *pSStackY_71c;
  int iStackY_718;
  undefined1 auStackY_714 [4];
  uint uStackY_710;
  undefined *puStackY_6fc;
  undefined *puStackY_6f8;
  int **ppiStackY_6f4;
  undefined *puStackY_6f0;
  undefined1 *puStackY_6ec;
  int *piStackY_680;
  undefined4 uStackY_67c;
  undefined4 uStack_664;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  System_String *pSStack_64c;
  undefined4 *puStack_630;
  int *piStack_62c;
  UnityEngine_AudioClip *pUStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  UnityEngine_Component *pUStack_5fc;
  int iStack_5f8;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  undefined *puStack_5d8;
  int **ppiStack_5d4;
  undefined *puStack_5d0;
  undefined1 *puStack_5cc;
  System_String *pSStack_5c0;
  void *pvStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  UnityEngine_Component *pUStack_544;
  char *pcStack_540;
  UnityEngine_AudioClip *pUStack_53c;
  undefined4 uStack_534;
  UnityEngine_AudioClip *pUStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined4 auStack_520 [3];
  System_String *pSStack_514;
  System_String *pSStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  UnityEngine_AudioClip *pUStack_504;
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
  void **ppvStack_4d0;
  undefined *puStack_4bc;
  undefined *puStack_4b8;
  int *piStack_4b4;
  undefined *puStack_4b0;
  undefined1 *puStack_4ac;
  void *apvStack_4a0 [2];
  undefined4 uStack_498;
  int iStack_494;
  int aiStack_438 [4];
  System_String *pSStack_428;
  undefined4 *puStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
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
  undefined *puStack_3d8;
  int **ppiStack_3d4;
  undefined *puStack_3d0;
  undefined1 *puStack_3cc;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  UnityEngine_Transform UStack_358;
  UnityEngine_AudioClip *pUStack_348;
  undefined4 uStack_344;
  UnityEngine_AudioClip *pUStack_340;
  int iStack_33c;
  int aiStack_338 [2];
  undefined1 auStack_330 [12];
  System_String *pSStack_324;
  System_String *pSStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
  UnityEngine_AudioClip *pUStack_314;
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
  UnityEngine_GameObject *pUStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_258;
  undefined4 uStack_254;
  UnityEngine_Transform UStack_24c;
  UnityEngine_AudioClip *pUStack_23c;
  undefined4 uStack_234;
  UnityEngine_AudioClip *pUStack_230;
  UnityEngine_GameObject *pUStack_22c;
  int aiStack_228 [2];
  undefined4 *puStack_210;
  int *piStack_20c;
  UnityEngine_AudioClip *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined1 auStack_1d4 [52];
  undefined4 uStack_154;
  UnityEngine_Transform *pUStack_150;
  System_String *pSStack_14c;
  UnityEngine_GameObject *pUStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  undefined1 *puStack_120;
  UnityEngine_GameObject *pUStack_11c;
  int iStack_118;
  void *pvStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [4];
  System_String *pSStack_104;
  System_String *pSStack_100;
  UnityEngine_Transform UStack_fc;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 *puStack_d4;
  AudioManager *pAStack_d0;
  System_String *pSStack_cc;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_b8 [12];
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  UnityEngine_Transform UStack_a0;
  void *in_stack_ffffff70;
  undefined1 auStack_76 [2];
  void *pvStack_74;
  void *pvStack_70;
  int iStack_6c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  Player *pPStack_28;
  MachineGun *pMStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  pPVar24 = __this->player;
  func_0x00e97d5c(&iStack_18,8,__this);
  pSVar18 = (System_String *)(*(code *)*puStack_14)(iStack_18);
  if (pPVar24 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar24,pSVar18,0,(void *)0x0);
    return;
  }
  pWVar19 = (Weapon *)func_0x00e899f0();
  uStack_1c = 0xc24c5;
  pPStack_28 = pPVar24;
  pMStack_24 = __this;
  piStack_20 = (int *)(auStack_76 + 0x6e);
  Weapon::GunOff(pWVar19,(void *)0x0);
  pPVar24 = pWVar19->player;
  func_0x00e97d5c(&uStack_30,8,pWVar19);
  pSVar18 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
  if (pPVar24 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar24,pSVar18,-1,(void *)0x0);
    return;
  }
  pWVar19 = (Weapon *)func_0x00e899f0();
  uStack_34 = 0xc24ff;
  ppiStack_38 = &piStack_20;
  if (cRam0141ca78 == '\0') {
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar20;
    uVar20 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar20;
    uVar20 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar20;
    uVar20 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar20;
  }
  Weapon::CreateTrajectory(pWVar19,(void *)0x0);
  if (((pWVar19->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar21 = UnityEngine.GameObject::get_animation(pWVar19->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar21 == (UnityEngine_Animation *)0x0)) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (pUVar21,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_00 == (UnityEngine_AnimationState *)0x0)) {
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
                          } while ((pWVar19->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(pWVar19->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar33 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_74,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar33,auStack_76 + -10);
                        } while ((UnityEngine_Component *)pWVar19->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
                      } while (((pWVar19->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(pWVar19->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar44 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_76 + -0x1a),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar44,in_stack_ffffff70);
                    } while ((UnityEngine_Component *)pWVar19->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
                  } while (pWVar19->player == (Player *)0x0);
                  Player::get_AngleV(pWVar19->player,(void *)0x0);
                } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0)
                        || (pUVar10 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)pWVar19->gunfire,
                                                 (void *)0x0),
                           pUVar10 == (UnityEngine_Transform *)0x0));
                UVar33 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)&UStack_a0.monitor,pUVar10);
                UVar33 = UnityEngine.Vector3::op_UnaryNegation(&puStack_a8,UVar33,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar33.y;
                axis.y = UVar33.z;
                UnityEngine.Quaternion::AngleAxis(auStack_b8,UVar33.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0)
                      || (pUVar10 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0
                                              ), pUVar10 == (UnityEngine_Transform *)0x0));
              UVar45 = UnityEngine.Transform::get_rotation(&UStack_c8,pUVar10);
              UVar44.y = (float)extraout_s5;
              UVar44.x = (float)extraout_s4;
              UVar44.z = (float)extraout_s6;
              UVar44.w = extraout_s7;
              UVar44 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,UVar45,UVar44,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar44,UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar33 = UnityEngine.Transform::get_forward(&UStack_e4,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar33,&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0);
        __this_03 = pWVar19[1].klass;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar33 = UnityEngine.Transform::get_position(&UStack_fc,pUVar5);
      UVar33 = UnityEngine.Vector3::op_Multiply(auStack_108,UVar33,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&pvStack_114,UVar33,b,(void *)0x0);
      UVar44 = UnityEngine.Quaternion::get_identity
                         (&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_03 == (ObjectPool *)0x0) ||
             (UVar33.x = UVar44.w, UVar33.y = (float)extraout_s4_01, UVar33.z = extraout_s5_01,
             UVar45.y = (float)extraout_s7_00, UVar45.x = (float)extraout_s6_00,
             UVar45.w = (float)extraout_s9, UVar45.z = (float)extraout_s8,
             pUVar25 = ObjectPool::CreateObject(__this_03,UVar44._0_12_,UVar33,UVar45,pvStack_114),
             pUVar25 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar44.x,UVar44.y,UVar44.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar25,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar25,*(void **)PTR_DAT_0127d24c);
      if ((__this_01 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000c268a;
      UnityEngine.Transform::Rotate(pUVar5,UVar44.x,UVar44.y,UVar44.z,(void *)0x42b40000);
      if (pWVar19->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&UStack_130,pWVar19->gunfire);
      __this_01[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_130.m_UnityRuntimeReferenceData.instanceID;
      __this_01[1].klass = UStack_130.klass;
      __this_01[1].monitor = UStack_130.monitor;
      if (pWVar19->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UVar33 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_13c,pWVar19->gunfire);
      UVar33 = UnityEngine.Vector3::op_Multiply(&pUStack_148,UVar33,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_154,UVar33,b_00,(void *)0x0);
      __this_01[2].monitor = pSStack_14c;
      *(ulonglong *)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_150,uStack_154);
    }
    if ((pWVar19->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_renderer(pWVar19->gunfireObj,(void *)0x0),
       __this_02 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_02,true,(void *)0x0);
      return;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  if ((pWVar19->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar21 = UnityEngine.GameObject::get_animation(pWVar19->gun,(void *)0x0),
     pUVar21 == (UnityEngine_Animation *)0x0)) goto LAB_000c268a;
  UnityEngine.Animation::Play(pUVar21,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar43._0_4_ = *(undefined4 *)&pWVar19[1].attacked;
  auVar43._4_12_ = extraout_var_10;
  uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar43._0_8_,2,0x20);
  if (1.0 <= (float)uVar32) goto LAB_000c268e;
  pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar18 = Weapon::get_Name(pWVar19,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_cc = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar18,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar22 == (AudioManager *)0x0) goto LAB_000c268a;
  pppiStack_a4 = &ppiStack_38;
  pvStack_74 = (void *)((ulonglong)unaff_d11 >> 0x20);
  pvStack_70 = (void *)unaff_d12;
  iStack_6c = (int)((ulonglong)unaff_d12 >> 0x20);
  UStack_a0.monitor = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bcc;
  UStack_a0.klass = &UNK_00064027;
  pAStack_d0 = pAVar22;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(&UStack_c8.monitor);
  pvVar23 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_00;
  }
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar4 = AudioManager::LoadMusic(pAVar22,pSStack_cc,pvVar23);
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_d0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,4);
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    UStack_c8.klass =
         (void *)(*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
    if (UStack_c8.klass == (void *)0x0) {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&UStack_e4.monitor);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      UStack_fc.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127ccbc;
      UStack_fc.monitor = PTR_DAT_0127c380;
      UStack_fc.klass = PTR_DAT_0127cf5c;
      UStack_fc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
    }
    do {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = unaff_r6;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),UStack_c8.klass);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 0xe;
      iVar6 = (**(code **)UStack_e4.m_UnityRuntimeReferenceData.instanceID)(UStack_e4.monitor);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,UStack_c8.klass);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 2;
      uVar20 = (**(code **)UStack_e4.klass)(uStack_e8);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 3;
      pUVar7 = (UnityEngine_Object *)
               func_0x00055ca4(uVar20,*(undefined4 *)UStack_fc.m_UnityRuntimeReferenceData.cachedPtr
                              );
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 5;
      pSStack_100 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = (UnityEngine_AudioClip *)UStack_fc.m_UnityRuntimeReferenceData.instanceID;
      if ((UnityEngine_AudioClip *)UStack_fc.m_UnityRuntimeReferenceData.instanceID ==
          (UnityEngine_AudioClip *)0x0) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)UStack_fc.monitor + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)UStack_fc.monitor + 0x60) == 0)) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 8;
        pSStack_104 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_104;
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 9;
      pSVar18 = System.String::Concat
                          ((void *)0x0,*(System_String **)UStack_fc.klass,pSVar18,(void *)0x0);
      pSVar9 = pSStack_100;
      if (pSStack_100 == (System_String *)0x0) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 10;
        func_0x00e899f0();
        pSVar18 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_ec,&UStack_e4.monitor);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    iVar8 = func_0x00e91ac4(UStack_c8.klass,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
      func_0x00e97d9c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0,*(undefined4 *)puVar1);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
      (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
      AudioManager::PlaySound(pAStack_d0,pSStack_cc,(void *)0xffffffff);
    }
    func_0x00e0bfa4(&UStack_c8.monitor);
    return;
  }
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e899f0();
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e0bfa0();
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  uVar32 = func_0x00047c54(unaff_r8);
  pSVar18 = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar32;
  puStack_120 = (undefined1 *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  iStack_118 = extraout_r3 << 4;
  pUVar25 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  pvStack_114 = (void *)0x640f7;
  UStack_130.m_UnityRuntimeReferenceData.cachedPtr = (void *)0xffffffff;
  pUVar5 = (UnityEngine_Transform *)&bRam0141c428;
  pAVar22 = (AudioManager *)(uint)bRam0141c428;
  pvVar23 = extraout_r2_02;
  pUStack_11c = pUVar25;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    pUVar25 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,pSVar18,pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar5 = (UnityEngine_Transform *)
             System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar25,(System_String *)pUVar5,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      value = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      pUVar5 = (UnityEngine_Transform *)0x0;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar18 = (System_String *)0x0;
          auVar34._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_13c + 4),pUVar10);
          auVar34._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            auStack_13c._0_4_ = (void *)0x0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,(void *)auStack_13c._4_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar5 = (UnityEngine_Transform *)
                     UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
            if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
                (((UnityEngine_Component *)pUVar5)->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar5,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar5,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar5,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar5,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar25,fVar31,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_140 = 0x64315;
  __this_04 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_150 = pUVar5;
  pSStack_14c = pSVar18;
  pUStack_148 = pUVar25;
  piStack_144 = &iStack_118;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar23 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uVar20 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar22,pSVar9,pvVar23);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar32,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1ec,4);
    iVar6 = (*(code *)*puStack_1e8)(uStack_1ec);
    if (iVar6 == 0) {
      uVar46 = func_0x00e899f0();
    }
    else {
      uVar46 = CONCAT44(PTR_DAT_0127c754,&uStack_1f4);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_20c = (int *)PTR_DAT_0127c380;
      puStack_210 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_208 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar46,1,*(undefined4 *)((ulonglong)uVar46 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1f0)(uStack_1f4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iVar6);
      uVar20 = (*(code *)*puStack_1f8)(uStack_1fc);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_204);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_208;
      if (pUStack_208 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_210,pSVar13,str2,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar13 = extraout_r1_00;
        pSVar18 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar18,pSVar13,(void *)0x0);
      uVar46 = CONCAT44(puStack_200,&uStack_1f4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1e8)(uStack_1ec);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar32,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_228[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_228[1] = 0x64617;
  uStack_234 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c42c;
  pSVar18 = str2_00;
  UStack_24c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_23c = pUVar4;
  pUStack_230 = pUVar12;
  pUStack_22c = __this_04;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pSVar18 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,name,pSVar18);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,str2_00,(void *)0x0
                        );
    __this_04 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_04,pSVar18,(void *)0x0);
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar35._0_12_ = UnityEngine.Transform::get_position(&UStack_24c,pUVar10);
          auVar35._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar35._0_12_,UStack_24c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar35._0_4_ = func_0x00e97f1c();
              auVar35._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_04,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar35._0_4_,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_04,fVar31,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2f0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_254 = 0x64841;
  ppiStack_2c4 = &piStack_258;
  puStack_2bc = auStack_330;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c1c;
  puStack_2c0 = &UNK_00064a6b;
  piStack_258 = aiStack_228;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_2e4);
  pvVar23 = extraout_r2_08;
  uVar32 = uStack_2f0;
  if (cVar2 == '\0') {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_09;
    uVar32 = uStack_2f0;
  }
  uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar22,uStack_2f0._4_4_,pvVar23);
  uStack_2f0 = uVar32;
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2f0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2f8,4);
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iStack_2e8 == 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      __this_04 = (UnityEngine_GameObject *)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_300);
      puStack_30c = (undefined4 *)PTR_DAT_0127c754;
      puStack_310 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_318 = (int *)PTR_DAT_0127c380;
      puStack_31c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_314 = pUVar12;
    }
    do {
      pUStack_2e0 = __this_04;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2fc)(uStack_300);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_308,0,*puStack_30c,iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_304)(uStack_308);
      pUStack_2e0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_310);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x5;
      pSStack_320 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_314;
      if (pUStack_314 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_318 + 0xad) & 1) != 0) && (*(int *)(*piStack_318 + 0x60) == 0)) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x8;
        pSStack_324 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_324;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_31c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_320;
      if (pSStack_320 == (System_String *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_30c,&uStack_300);
      __this_04 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar32 = uStack_2f0;
    if (iVar8 != 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)puVar1);
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2f4)(uStack_2f8);
      uVar32 = uStack_2f0;
    }
    uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
    uStack_2f0._0_4_ = (AudioManager *)uVar32;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2f0,uStack_2f0._4_4_,(void *)0xffffffff);
      uStack_2f0 = uVar32;
      uVar32 = uStack_2f0;
    }
    uStack_2f0 = uVar32;
    func_0x00e0bfa4(auStack_2e4);
    return;
  }
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  uVar32 = func_0x00047c54(pUVar14);
  pUVar15 = (UnityEngine_Component *)uVar32;
  aiStack_338[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_33c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_338[1] = 0x64b3b;
  uStack_344 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c430;
  pvVar23 = extraout_r2_11;
  UStack_358.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_348 = pUVar4;
  pUStack_340 = pUVar12;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar25,pSVar18,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_358,pUVar10);
          auVar36._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_35c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar36._0_12_,UStack_358.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar36._0_4_ = func_0x00e97f1c();
              auVar36._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,auVar36._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar25,fVar31,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  pSStack_418 = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_360 = 0x64d65;
  ppiStack_3d4 = &piStack_364;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar26 = (uint)bRam0141c414;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  puStack_3d8 = &UNK_01257c44;
  puStack_3d0 = &UNK_00064f69;
  piStack_364 = aiStack_338;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_3f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar32,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_400,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_3fc)(uStack_400);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 10;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xb;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_408);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_41c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_420 = (int *)PTR_DAT_0127c380;
      puStack_424 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3f0 = uVar26;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xc;
      iVar6 = (*(code *)*puStack_404)(uStack_408);
      if (iVar6 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3f8);
      uStack_3f0 = 2;
      uVar20 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_41c);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3f0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3f0 = 5;
      pSStack_428 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_420 + 0xad) & 1) != 0) && (*(int *)(*piStack_420 + 0x60) == 0)) {
        uStack_3f0 = 6;
        func_0x00e97f1c();
      }
      uStack_3f0 = 7;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_424,pSStack_418,(void *)0x0);
      pSVar9 = pSStack_428;
      if (pSStack_428 == (System_String *)0x0) {
        uStack_3f0 = 8;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3f0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_414,&uStack_408);
      uVar26 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_400,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_3fc)(uStack_400);
    }
    func_0x00e0bfa4(auStack_3f4);
    return;
  }
  uStack_3f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3f0 = 0xffffffff;
  uStack_4e0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_438[0] = extraout_r3_02 << 4;
  apvStack_4a0[0] = (void *)(uVar26 << 6);
  aiStack_438[1] = 0x6503b;
  piStack_4b4 = aiStack_438;
  puStack_4ac = (undefined1 *)auStack_520;
  iStack_494 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar27 = apvStack_4a0;
  uStack_498 = aiStack_438[2];
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  puStack_4b8 = &UNK_01257c68;
  puStack_4b0 = &UNK_00065291;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_4d4);
  pvVar23 = extraout_r2_14;
  uVar32 = uStack_4e0;
  if (cVar2 == '\0') {
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_15;
    uVar32 = uStack_4e0;
  }
  uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar22,uStack_4e0._4_4_,pvVar23);
  uStack_4e0 = uVar32;
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4e0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4d0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    ppvStack_4d0 = (void **)0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      ppvStack_4d0 = (void **)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      ppvVar27 = (void **)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_4fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_500 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_508 = (int *)PTR_DAT_0127c380;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_504 = pUVar12;
    }
    do {
      ppvStack_4d0 = ppvVar27;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_4d8);
      ppvStack_4d0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4ec)(uStack_4f0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4d0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4f8,0,*puStack_4fc,iStack_4d8);
      ppvStack_4d0 = (void **)0x2;
      uVar20 = (*(code *)*puStack_4f4)(uStack_4f8);
      ppvStack_4d0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_500);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4d0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x5;
      pSStack_510 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_504;
      if (pUStack_504 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4d0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_508 + 0xad) & 1) != 0) && (*(int *)(*piStack_508 + 0x60) == 0)) {
        ppvStack_4d0 = (void **)0x8;
        pSStack_514 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_514;
      }
      ppvStack_4d0 = (void **)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_50c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_510;
      if (pSStack_510 == (System_String *)0x0) {
        ppvStack_4d0 = (void **)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4d0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_4fc,&uStack_4f0);
      ppvVar27 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar29 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4d0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
      auVar37._4_12_ = extraout_var_02;
      auVar37._0_4_ = extraout_s0;
      UVar33 = auVar37._0_12_;
      uVar32 = uStack_4e0;
      if (iVar8 != 0) {
        ppvStack_4d0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar1);
        ppvStack_4d0 = (void **)0xffffffff;
        auVar38._0_4_ = (*(code *)*puStack_4e4)(uStack_4e8);
        auVar38._4_12_ = extraout_var_03;
        UVar33 = auVar38._0_12_;
        uVar32 = uStack_4e0;
      }
      uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_4e0._0_4_ = (AudioManager *)uVar32;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4d0 = (void **)0xffffffff;
        auStack_520[0] = uStack_498;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4e0,uStack_4e0._4_4_,UVar33,apvStack_4a0[0]);
        uStack_4e0 = uVar32;
        uVar32 = uStack_4e0;
      }
      uStack_4e0 = uVar32;
      func_0x00e0bfa4(auStack_4d4);
      if (iVar29 == iStack_494) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4d0 = (void **)0xffffffff;
  uVar32 = func_0x00047c54(&cRam0141c418);
  pUStack_544 = (UnityEngine_Component *)uVar32;
  iStack_528 = extraout_r3_03 << 4;
  iStack_52c = extraout_r3_03 << 7;
  uStack_524 = 0x65399;
  uStack_534 = 0xffffffff;
  pcStack_540 = &cRam0141c418;
  pAVar22 = (AudioManager *)(uint)bRam0141c420;
  pvVar23 = method_03;
  pUStack_53c = pUVar4;
  pUStack_530 = pUVar12;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar39._4_12_ = extraout_var_04;
    auVar39._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar25,pSVar18,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_544,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_548 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar39._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar39._0_4_ = func_0x00e97f1c();
            auVar39._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar14 = pUStack_544;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar39._0_4_,pUStack_544[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar39._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar30 = auStack_520;
            uVar20 = extraout_r0;
            uStack_664 = uStack_534;
            pUVar4 = pUStack_530;
            iStack_65c = iStack_52c;
            iVar6 = iStack_528;
            uVar16 = uStack_524;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_604 = func_0x00e899f0();
  uVar20 = uStack_548;
  cVar2 = cRam0141c41c;
  uStack_54c = 0x655c9;
  ppiStack_5d4 = &piStack_550;
  puStack_5cc = auStack_5f4 + -0x5c;
  iStack_5b4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5b8 = uStack_548;
  pUStack_5fc = pUStack_544;
  puStack_5dc = PTR____gxx_personality_sj0_0127c070;
  puStack_5d8 = &UNK_01257c90;
  puStack_5d0 = &UNK_00065821;
  pSStack_5c0 = extraout_r2_18;
  pvStack_5bc = extraout_r3_04;
  piStack_550 = &iStack_528;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_5f4);
  pvVar23 = extraout_r2_19;
  uVar32 = uStack_604;
  if (cVar2 == '\0') {
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5f0 = 0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_20;
    uVar32 = uStack_604;
  }
  uStack_604._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_5f0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar22,uStack_604._4_4_,pvVar23);
  uStack_604 = uVar32;
  uStack_5f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_604,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_60c,4);
    uStack_5f0 = 0xffffffff;
    iStack_5f8 = (*(code *)*puStack_608)(uStack_60c);
    if (iStack_5f8 == 0) {
      uStack_5f0 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_614);
      puStack_620 = (undefined4 *)PTR_DAT_0127c754;
      puStack_624 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_62c = (int *)PTR_DAT_0127c380;
      puStack_630 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_628 = pUVar4;
    }
    do {
      uStack_5f0 = uVar20;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_5f8);
      uStack_5f0 = 0xe;
      iVar6 = (*(code *)*puStack_610)(uStack_614);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5f0 = 1;
      func_0x00e97d9c(&uStack_61c,0,*puStack_620,iStack_5f8);
      uStack_5f0 = 2;
      uVar20 = (*(code *)*puStack_618)(uStack_61c);
      uStack_5f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_624);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5f0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5f0 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_628;
      if (pUStack_628 == (UnityEngine_AudioClip *)0x0) {
        uStack_5f0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5f0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_62c + 0xad) & 1) != 0) && (*(int *)(*piStack_62c + 0x60) == 0)) {
        uStack_5f0 = 8;
        func_0x00e97f1c();
      }
      uStack_5f0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_630,pSVar9,
                          (System_String *)pUStack_5fc,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_5f0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar18 = extraout_r2_21;
      }
      uStack_5f0 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar9,(void *)0x0);
      uVar32 = CONCAT44(puStack_620,&uStack_614);
      uVar20 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar29 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5f0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5f8,*(undefined4 *)PTR_DAT_0127c314);
      auVar40._4_12_ = extraout_var_06;
      auVar40._0_4_ = extraout_s0_01;
      UVar33 = auVar40._0_12_;
      uVar32 = uStack_604;
      if (iVar8 != 0) {
        uStack_5f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_60c,0,*(undefined4 *)puVar1);
        uStack_5f0 = 0xffffffff;
        auVar41._0_4_ = (*(code *)*puStack_608)(uStack_60c);
        auVar41._4_12_ = extraout_var_07;
        UVar33 = auVar41._0_12_;
        uVar32 = uStack_604;
      }
      uStack_604._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_604._0_4_ = (AudioManager *)uVar32;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5f0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_604,uStack_604._4_4_,UVar33,pSStack_5c0,pvStack_5bc);
        uStack_604 = uVar32;
        uVar32 = uStack_604;
      }
      uStack_604 = uVar32;
      func_0x00e0bfa4(auStack_5f4);
      if (iVar29 == iStack_5b4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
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
  pAVar22 = (AudioManager *)(uint)bRam0141c424;
  pvVar23 = method_04;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar22,name_00,pvVar23);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,pSStack_64c,
                         (void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar42._4_12_ = extraout_var_08;
    auVar42._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar25,pSVar18,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar42._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar42._0_4_ = func_0x00e97f1c();
            auVar42._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar42._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar42._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar30 = (undefined4 *)(auStack_5f4 + -0x5c);
            uVar20 = extraout_r0_00;
            iVar6 = iStack_658;
            uVar16 = uStack_654;
code_r0x0051c0d4:
            puVar30[-1] = uVar16;
            puVar30[-2] = iVar6;
            puVar30[-3] = iStack_65c;
            puVar30[-4] = pUVar4;
            puVar30[-5] = uStack_664;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar25,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar25,uVar20);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_67c = 0x65b5b;
  ppiVar28 = &piStackY_680;
  puStackY_6ec = auStackY_750;
  uVar26 = (uint)bRam0141c434;
  puStackY_6fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6f8 = &UNK_01257cb8;
  puStackY_6f0 = &UNK_00065da1;
  ppiStackY_6f4 = ppiVar28;
  piStackY_680 = &iStack_658;
  func_0x00e0bfbc(auStackY_714);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    bRam0141c434 = 1;
  }
  uStackY_710 = 0xffffffff;
  pSStackY_71c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_710 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_71c,(void *)0x0);
  uStackY_710 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_710 = 0xffffffff;
    func_0x00e899f0();
    uStackY_710 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,4);
    uStackY_710 = 0xffffffff;
    iStackY_718 = (*(code *)*puStackY_720)(uStackY_724);
    if (iStackY_718 == 0) {
      uStackY_710 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStackY_72c);
      puStackY_740 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_744 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_748 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_710 = uVar26;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStackY_718);
      uStackY_710 = 0xe;
      iVar6 = (*(code *)*puStackY_728)(uStackY_72c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_710 = 1;
      func_0x00e97d9c(&uStackY_73c,0,*puStackY_740,iStackY_718);
      uStackY_710 = 2;
      uVar20 = (*(code *)*puStackY_738)(uStackY_73c);
      uStackY_710 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_744);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_710 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_710 = 5;
      pUStackY_74c = (UnityEngine_GameObject *)pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_710 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_710 = 7;
      bVar3 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_748,(void *)0x0);
      uVar32 = CONCAT44(puStackY_740,&uStackY_72c);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_710 = 8;
        pUStackY_74c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_74c,(void *)0x0);
        if (pSStackY_71c == (System_Collections_ArrayList *)0x0) {
          uStackY_710 = 9;
          func_0x00e899f0();
        }
        uStackY_710 = 10;
        func_0x00e97d5c(&uStackY_734,0x1e,pSStackY_71c);
        uStackY_710 = 0xb;
        (*(code *)*puStackY_730)(uStackY_734,pUStackY_74c);
        uVar26 = 0xd;
        uVar32 = CONCAT44(puStackY_740,&uStackY_72c);
      }
    }
    uStackY_710 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_718,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_710 = 0xffffffff;
      func_0x00e97d9c(&uStackY_724,0,*(undefined4 *)puVar1);
      uStackY_710 = 0xffffffff;
      (*(code *)*puStackY_720)(uStackY_724);
    }
    if (pSStackY_71c != (System_Collections_ArrayList *)0x0) {
      uStackY_710 = 0xffffffff;
      func_0x00e97d5c(&uStackY_724,0x17,pSStackY_71c);
      uStackY_710 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_720)(uStackY_724);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_714);
        return;
      }
      uStackY_710 = 0xffffffff;
      func_0x00e97d5c(&uStackY_724,0x15,pSStackY_71c);
      uStackY_710 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_720)(uStackY_724,0);
      iVar6 = *(int *)puVar1;
      uStackY_710 = 0xffffffff;
      uStackY_754 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_710 = 0xffffffff;
  func_0x00e899f0();
  uStackY_710 = 0xffffffff;
  uStackY_754 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar28 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7c4 = &ppiStackY_758;
  puStackY_7bc = auStackY_7f0;
  puStackY_7cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7c8 = &UNK_01257ce0;
  puStackY_7c0 = &UNK_00065fa9;
  ppiStackY_758 = ppiVar28;
  func_0x00e0bfbc(auStackY_7e4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7e0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7ec,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7e0 = 1;
    func_0x00e89b0c(iStackY_7ec);
    uStackY_7e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7ec + -0xc),auStackY_7e8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7e4);
  return;
}



// void MachineGun__GunOff (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe4c4

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOff(MachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  System_Type *pSVar11;
  UnityEngine_Component *pUVar12;
  void *method_00;
  UnityEngine_AudioClip *pUVar13;
  System_String *pSVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  System_String *pSVar18;
  Weapon *__this_00;
  undefined4 uVar19;
  UnityEngine_Animation *pUVar20;
  UnityEngine_AnimationState *__this_01;
  undefined4 extraout_r0_01;
  AudioManager *pAVar21;
  UnityEngine_SpriteRenderer *__this_02;
  UnityEngine_Renderer *__this_03;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  Player *__this_05;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_GameObject *__this_06;
  uint uVar24;
  void **ppvVar25;
  void *unaff_r6;
  int **ppiVar26;
  undefined4 unaff_r8;
  int iVar27;
  undefined4 *puVar28;
  float fVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 UVar31;
  undefined4 extraout_s3;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar34 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar41 [16];
  UnityEngine_Quaternion UVar42;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar43;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7e0 [4];
  int iStackY_7dc;
  undefined1 auStackY_7d8 [4];
  undefined1 auStackY_7d4 [4];
  undefined4 uStackY_7d0;
  undefined *puStackY_7bc;
  undefined *puStackY_7b8;
  int ***pppiStackY_7b4;
  undefined *puStackY_7b0;
  undefined1 *puStackY_7ac;
  int **ppiStackY_748;
  undefined4 uStackY_744;
  undefined1 auStackY_740 [4];
  UnityEngine_GameObject *pUStackY_73c;
  undefined4 *puStackY_738;
  undefined4 *puStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  undefined4 uStackY_71c;
  undefined4 *puStackY_718;
  undefined4 uStackY_714;
  undefined4 *puStackY_710;
  System_Collections_ArrayList *pSStackY_70c;
  int iStackY_708;
  undefined1 auStackY_704 [4];
  uint uStackY_700;
  undefined *puStackY_6ec;
  undefined *puStackY_6e8;
  int **ppiStackY_6e4;
  undefined *puStackY_6e0;
  undefined1 *puStackY_6dc;
  int *piStackY_670;
  undefined4 uStackY_66c;
  undefined4 uStack_654;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  System_String *pSStack_63c;
  undefined4 *puStack_620;
  int *piStack_61c;
  UnityEngine_AudioClip *pUStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  UnityEngine_Component *pUStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  undefined *puStack_5c8;
  int **ppiStack_5c4;
  undefined *puStack_5c0;
  undefined1 *puStack_5bc;
  System_String *pSStack_5b0;
  void *pvStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  UnityEngine_Component *pUStack_534;
  char *pcStack_530;
  UnityEngine_AudioClip *pUStack_52c;
  undefined4 uStack_524;
  UnityEngine_AudioClip *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  System_String *pSStack_504;
  System_String *pSStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  UnityEngine_AudioClip *pUStack_4f4;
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
  void **ppvStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  int *piStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  void *apvStack_490 [2];
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  System_String *pSStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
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
  undefined *puStack_3c8;
  int **ppiStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_AudioClip *pUStack_338;
  undefined4 uStack_334;
  UnityEngine_AudioClip *pUStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  System_String *pSStack_314;
  System_String *pSStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  UnityEngine_AudioClip *pUStack_304;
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
  UnityEngine_GameObject *pUStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_23c;
  UnityEngine_AudioClip *pUStack_22c;
  undefined4 uStack_224;
  UnityEngine_AudioClip *pUStack_220;
  UnityEngine_GameObject *pUStack_21c;
  int aiStack_218 [2];
  undefined4 *puStack_200;
  int *piStack_1fc;
  UnityEngine_AudioClip *pUStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined1 auStack_1c4 [52];
  System_String *pSStack_13c;
  UnityEngine_GameObject *pUStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  UnityEngine_Transform UStack_118;
  int aiStack_108 [2];
  undefined1 auStack_100 [4];
  void *apvStack_fc [2];
  System_String *pSStack_f4;
  System_String *pSStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_cc;
  System_String *pSStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [4];
  undefined *puStack_9c;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_84 [4];
  void *in_stack_ffffff88;
  undefined1 auStack_5e [2];
  void *pvStack_5c;
  void *pvStack_58;
  int iStack_54;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this_05 = __this->player;
  func_0x00e97d5c(&iStack_18,8,__this);
  pSVar18 = (System_String *)(*(code *)*puStack_14)(iStack_18);
  if (__this_05 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(__this_05,pSVar18,-1,(void *)0x0);
    return;
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  uStack_1c = 0xc24ff;
  piStack_20 = (int *)(auStack_5e + 0x56);
  if (cRam0141ca78 == '\0') {
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar19;
    uVar19 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar19;
    uVar19 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar19;
    uVar19 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar19;
  }
  Weapon::CreateTrajectory(__this_00,(void *)0x0);
  if (((__this_00->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar20 = UnityEngine.GameObject::get_animation(__this_00->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar20 == (UnityEngine_Animation *)0x0)) ||
     (__this_01 = UnityEngine.Animation::get_Item
                            (pUVar20,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_01 == (UnityEngine_AnimationState *)0x0)) {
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
                          } while ((__this_00->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(__this_00->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar31 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_5c,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar31,auStack_5e + -10);
                        } while ((UnityEngine_Component *)__this_00->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0)
                        ;
                      } while (((__this_00->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(__this_00->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar42 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_84 + 0xc),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar42,in_stack_ffffff88);
                    } while ((UnityEngine_Component *)__this_00->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
                  } while (__this_00->player == (Player *)0x0);
                  Player::get_AngleV(__this_00->player,(void *)0x0);
                } while (((UnityEngine_Component *)__this_00->gunfire ==
                          (UnityEngine_Component *)0x0) ||
                        (pUVar10 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)__this_00->gunfire,
                                              (void *)0x0), pUVar10 == (UnityEngine_Transform *)0x0)
                        );
                UVar31 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_84,pUVar10);
                UVar31 = UnityEngine.Vector3::op_UnaryNegation
                                   (&UStack_98.m_UnityRuntimeReferenceData,UVar31,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar31.y;
                axis.y = UVar31.z;
                UnityEngine.Quaternion::AngleAxis(auStack_a0,UVar31.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0)
                      || (pUVar10 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this_00->gunfire,
                                               (void *)0x0), pUVar10 == (UnityEngine_Transform *)0x0
                         ));
              UVar43 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar10);
              UVar42.y = (float)extraout_s5;
              UVar42.x = (float)extraout_s4;
              UVar42.z = (float)extraout_s6;
              UVar42.w = extraout_s7;
              UVar42 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,UVar43,UVar42,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar42,UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar31 = UnityEngine.Transform::get_forward(&UStack_cc,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar31,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0);
        __this_04 = __this_00[1].klass;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar31 = UnityEngine.Transform::get_position(&UStack_e4,pUVar5);
      UVar31 = UnityEngine.Vector3::op_Multiply(&pSStack_f0,UVar31,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(apvStack_fc,UVar31,b,(void *)0x0);
      UVar42 = UnityEngine.Quaternion::get_identity
                         (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_04 == (ObjectPool *)0x0) ||
             (UVar31.x = UVar42.w, UVar31.y = (float)extraout_s4_01, UVar31.z = extraout_s5_01,
             UVar43.y = (float)extraout_s7_00, UVar43.x = (float)extraout_s6_00,
             UVar43.w = (float)extraout_s9, UVar43.z = (float)extraout_s8,
             pUVar23 = ObjectPool::CreateObject
                                 (__this_04,UVar42._0_12_,UVar31,UVar43,apvStack_fc[0]),
             pUVar23 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_02 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar23,*(void **)PTR_DAT_0127d24c);
      if ((__this_02 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_02,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000c268a;
      UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x42b40000);
      if (__this_00->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&UStack_118,__this_00->gunfire);
      __this_02[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_118.m_UnityRuntimeReferenceData.instanceID;
      __this_02[1].klass = UStack_118.klass;
      __this_02[1].monitor = UStack_118.monitor;
      if (__this_00->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_128 + 4),__this_00->gunfire);
      UVar31 = UnityEngine.Vector3::op_Multiply(&uStack_130,UVar31,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&pSStack_13c,UVar31,b_00,(void *)0x0);
      __this_02[2].monitor = piStack_134;
      *(ulonglong *)&__this_02[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_138,pSStack_13c);
    }
    if ((__this_00->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_03 = UnityEngine.GameObject::get_renderer(__this_00->gunfireObj,(void *)0x0),
       __this_03 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_03,true,(void *)0x0);
      return;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_01,2,(void *)0x0);
  if ((__this_00->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar20 = UnityEngine.GameObject::get_animation(__this_00->gun,(void *)0x0),
     pUVar20 == (UnityEngine_Animation *)0x0)) goto LAB_000c268a;
  UnityEngine.Animation::Play(pUVar20,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar41._0_4_ = *(undefined4 *)&__this_00[1].attacked;
  auVar41._4_12_ = extraout_var_10;
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar41._0_8_,2,0x20);
  if (1.0 <= (float)uVar30) goto LAB_000c268e;
  pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar18 = Weapon::get_Name(__this_00,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_bc = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar18,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar21 == (AudioManager *)0x0) goto LAB_000c268a;
  UStack_98.monitor = &piStack_20;
  pvStack_5c = (void *)((ulonglong)unaff_d12 >> 0x20);
  pvStack_58 = (void *)unaff_d13;
  iStack_54 = (int)((ulonglong)unaff_d13 >> 0x20);
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  UStack_98.klass = &UNK_01257bcc;
  UStack_98.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_00064027;
  UStack_cc.m_UnityRuntimeReferenceData.cachedPtr = pAVar21;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_b4);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r6 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_00;
  }
  UStack_b0.klass = (void *)0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar21,pSStack_bc,pvVar22);
  UStack_b0.klass = (void *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     (UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_b0.klass = (void *)0xffffffff;
    func_0x00e97d5c(&UStack_cc.monitor,4);
    UStack_b0.klass = (void *)0xffffffff;
    iStack_b8 = (**(code **)UStack_cc.m_UnityRuntimeReferenceData.instanceID)(UStack_cc.monitor);
    if (iStack_b8 == 0) {
      UStack_b0.klass = (void *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      unaff_r6 = (void *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      UStack_e4.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127c754;
      UStack_e4.monitor = PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      UStack_e4.klass = pUVar4;
    }
    do {
      UStack_b0.klass = unaff_r6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_b8);
      UStack_b0.klass = (void *)0xe;
      iVar6 = (**(code **)UStack_cc.klass)(uStack_d0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_b0.klass = (void *)0x1;
      func_0x00e97d9c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0,
                      *(undefined4 *)UStack_e4.m_UnityRuntimeReferenceData.instanceID,iStack_b8);
      UStack_b0.klass = (void *)0x2;
      uVar19 = (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
      UStack_b0.klass = (void *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*(undefined4 *)UStack_e4.monitor);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_b0.klass = (void *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_b0.klass = (void *)0x5;
      pSStack_f0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = UStack_e4.klass;
      if (UStack_e4.klass == (UnityEngine_AudioClip *)0x0) {
        UStack_b0.klass = (void *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_b0.klass = (void *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        UStack_b0.klass = (void *)0x8;
        pSStack_f4 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_f4;
      }
      UStack_b0.klass = (void *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_ec,pSVar18,(void *)0x0);
      pSVar9 = pSStack_f0;
      if (pSStack_f0 == (System_String *)0x0) {
        UStack_b0.klass = (void *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_b0.klass = (void *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(UStack_e4.m_UnityRuntimeReferenceData.instanceID,&uStack_d0);
      unaff_r6 = (void *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_b0.klass = (void *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_b0.klass = (void *)0xffffffff;
      func_0x00e97d9c(&UStack_cc.monitor,0,*(undefined4 *)puVar1);
      UStack_b0.klass = (void *)0xffffffff;
      (**(code **)UStack_cc.m_UnityRuntimeReferenceData.instanceID)(UStack_cc.monitor);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_b0.klass = (void *)0xffffffff;
      AudioManager::PlaySound
                (UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,pSStack_bc,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_b4);
    return;
  }
  UStack_b0.klass = (void *)0xffffffff;
  func_0x00e899f0();
  UStack_b0.klass = (void *)0xffffffff;
  func_0x00e0bfa0();
  UStack_b0.klass = (void *)0xffffffff;
  uVar30 = func_0x00047c54(unaff_r8);
  pSVar18 = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar30;
  UStack_118.m_UnityRuntimeReferenceData.instanceID = (int)&pUVar4[-7].m_PCMReaderCallback + 2;
  aiStack_108[0] = extraout_r3 << 4;
  pUVar23 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  aiStack_108[1] = 0x640f7;
  UStack_118.monitor = (void *)0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  UStack_118.m_UnityRuntimeReferenceData.cachedPtr = pUVar23;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    pUVar23 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,pSVar18,pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar9,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar18 = (System_String *)0x0;
          auVar32._0_12_ =
               UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar10);
          auVar32._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_12c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar32._0_12_,(void *)auStack_128._0_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar32._0_4_ = func_0x00e97f1c();
              auVar32._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar12 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar12 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar12,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar12,auVar32._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar12,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_130 = 0x64315;
  __this_06 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pSStack_13c = pSVar18;
  pUStack_138 = pUVar23;
  piStack_134 = aiStack_108;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_1c4);
  pvVar22 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uVar19 = func_0x00e8e7f8(0x3c);
    __this_06 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_05;
  }
  pUVar13 = AudioManager::LoadMusic(pAVar21,pSVar9,pvVar22);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1dc,4);
    iVar6 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iVar6 == 0) {
      uVar44 = func_0x00e899f0();
    }
    else {
      uVar44 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1f8 = pUVar13;
    }
    do {
      func_0x00e97d9c((int)uVar44,1,*(undefined4 *)((ulonglong)uVar44 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iVar6);
      uVar19 = (*(code *)*puStack_1e8)(uStack_1ec);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_1f4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_1f8;
      if (pUStack_1f8 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_200,pSVar14,str2,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar14 = extraout_r1_00;
        pSVar18 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar18,pSVar14,(void *)0x0);
      uVar44 = CONCAT44(puStack_1f0,&uStack_1e4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1d8)(uStack_1dc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar30,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1c4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_218[0] = extraout_r3_00 << 4;
  pUVar12 = (UnityEngine_Component *)((int)pUVar13 * 0x80);
  aiStack_218[1] = 0x64617;
  uStack_224 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c42c;
  pSVar18 = str2_00;
  UStack_23c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_22c = pUVar4;
  pUStack_220 = pUVar13;
  pUStack_21c = __this_06;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pSVar18 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,name,pSVar18);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,str2_00,(void *)0x0
                        );
    __this_06 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_06,pSVar18,(void *)0x0);
    if (__this_06 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar33._0_12_ = UnityEngine.Transform::get_position(&UStack_23c,pUVar10);
          auVar33._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_23c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_06,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar33._0_4_,pUVar12[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar12[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_06,fVar29,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01257c1c;
  puStack_2b0 = &UNK_00064a6b;
  piStack_248 = aiStack_218;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_2d4);
  pvVar22 = extraout_r2_08;
  uVar30 = uStack_2e0;
  if (cVar2 == '\0') {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    __this_06 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_09;
    uVar30 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar13 = AudioManager::LoadMusic(pAVar21,uStack_2e0._4_4_,pvVar22);
  uStack_2e0 = uVar30;
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2e0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      __this_06 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_304 = pUVar13;
    }
    do {
      pUStack_2d0 = __this_06;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_2f4)(uStack_2f8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_300);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x5;
      pSStack_310 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_304;
      if (pUStack_304 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x8;
        pSStack_314 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_314;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_30c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_310;
      if (pSStack_310 == (System_String *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(puStack_2fc,&uStack_2f0);
      __this_06 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_2e0;
    if (iVar8 != 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar1);
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar30 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_2e0._0_4_ = (AudioManager *)uVar30;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2e0,uStack_2e0._4_4_,(void *)0xffffffff);
      uStack_2e0 = uVar30;
      uVar30 = uStack_2e0;
    }
    uStack_2e0 = uVar30;
    func_0x00e0bfa4(auStack_2d4);
    return;
  }
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar30 = func_0x00047c54(pUVar12);
  pUVar15 = (UnityEngine_Component *)uVar30;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_11;
  UStack_348.m_UnityRuntimeReferenceData.cachedPtr = pUVar12;
  pUStack_338 = pUVar4;
  pUStack_330 = pUVar13;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar18,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_348,pUVar10);
          auVar34._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,UStack_348.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar12 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar12 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar12,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar12,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar12,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar12,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pSStack_408 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_01257c44;
  puStack_3c0 = &UNK_00064f69;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_3e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar6 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar6 == 0) break;
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar19 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_40c);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3e0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3e0 = 5;
      pSStack_418 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_414,pSStack_408,(void *)0x0);
      pSVar9 = pSStack_418;
      if (pSStack_418 == (System_String *)0x0) {
        uStack_3e0 = 8;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3e0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(puStack_404,&uStack_3f8);
      uVar24 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar1);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    func_0x00e0bfa4(auStack_3e4);
    return;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  apvStack_490[0] = (void *)(uVar24 << 6);
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01257c68;
  puStack_4a0 = &UNK_00065291;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_4c4);
  pvVar22 = extraout_r2_14;
  uVar30 = uStack_4d0;
  if (cVar2 == '\0') {
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_15;
    uVar30 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar13 = AudioManager::LoadMusic(pAVar21,uStack_4d0._4_4_,pvVar22);
  uStack_4d0 = uVar30;
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4d0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    ppvStack_4c0 = (void **)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      ppvStack_4c0 = (void **)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4f4 = pUVar13;
    }
    do {
      ppvStack_4c0 = ppvVar25;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_4c8);
      ppvStack_4c0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      ppvStack_4c0 = (void **)0x2;
      uVar19 = (*(code *)*puStack_4e4)(uStack_4e8);
      ppvStack_4c0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_4f0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4c0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x5;
      pSStack_500 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_4f4;
      if (pUStack_4f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4c0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        ppvStack_4c0 = (void **)0x8;
        pSStack_504 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_504;
      }
      ppvStack_4c0 = (void **)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_4fc,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_500;
      if (pSStack_500 == (System_String *)0x0) {
        ppvStack_4c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4c0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(puStack_4ec,&uStack_4e0);
      ppvVar25 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4c0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      auVar35._4_12_ = extraout_var_02;
      auVar35._0_4_ = extraout_s0;
      UVar31 = auVar35._0_12_;
      uVar30 = uStack_4d0;
      if (iVar8 != 0) {
        ppvStack_4c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
        ppvStack_4c0 = (void **)0xffffffff;
        auVar36._0_4_ = (*(code *)*puStack_4d4)(uStack_4d8);
        auVar36._4_12_ = extraout_var_03;
        UVar31 = auVar36._0_12_;
        uVar30 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_4d0._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4c0 = (void **)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4d0,uStack_4d0._4_4_,UVar31,apvStack_490[0]);
        uStack_4d0 = uVar30;
        uVar30 = uStack_4d0;
      }
      uStack_4d0 = uVar30;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar27 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4c0 = (void **)0xffffffff;
  uVar30 = func_0x00047c54(&cRam0141c418);
  pUStack_534 = (UnityEngine_Component *)uVar30;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  pcStack_530 = &cRam0141c418;
  pAVar21 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_52c = pUVar4;
  pUStack_520 = pUVar13;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar37._4_12_ = extraout_var_04;
    auVar37._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar18,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_534,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar37._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar37._0_4_ = func_0x00e97f1c();
            auVar37._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar12 = pUStack_534;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,pUStack_534[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar12[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar28 = auStack_510;
            uVar19 = extraout_r0;
            uStack_654 = uStack_524;
            pUVar4 = pUStack_520;
            iStack_64c = iStack_51c;
            iVar6 = iStack_518;
            uVar16 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar19 = uStack_538;
  cVar2 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = auStack_5e4 + -0x5c;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5a8 = uStack_538;
  pUStack_5ec = pUStack_534;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  puStack_5c8 = &UNK_01257c90;
  puStack_5c0 = &UNK_00065821;
  pSStack_5b0 = extraout_r2_18;
  pvStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_5e4);
  pvVar22 = extraout_r2_19;
  uVar30 = uStack_5f4;
  if (cVar2 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5e0 = 0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_20;
    uVar30 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_5e0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar21,uStack_5f4._4_4_,pvVar22);
  uStack_5f4 = uVar30;
  uStack_5e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5f4,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar19 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_618 = pUVar4;
    }
    do {
      uStack_5e0 = uVar19;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar6 = (*(code *)*puStack_600)(uStack_604);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar19 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_614);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5e0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5e0 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_618;
      if (pUStack_618 == (UnityEngine_AudioClip *)0x0) {
        uStack_5e0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5e0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        func_0x00e97f1c();
      }
      uStack_5e0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_620,pSVar9,
                          (System_String *)pUStack_5ec,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_5e0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar18 = extraout_r2_21;
      }
      uStack_5e0 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar9,(void *)0x0);
      uVar30 = CONCAT44(puStack_610,&uStack_604);
      uVar19 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      auVar38._4_12_ = extraout_var_06;
      auVar38._0_4_ = extraout_s0_01;
      UVar31 = auVar38._0_12_;
      uVar30 = uStack_5f4;
      if (iVar8 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar1);
        uStack_5e0 = 0xffffffff;
        auVar39._0_4_ = (*(code *)*puStack_5f8)(uStack_5fc);
        auVar39._4_12_ = extraout_var_07;
        UVar31 = auVar39._0_12_;
        uVar30 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_5f4._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5f4,uStack_5f4._4_4_,UVar31,pSStack_5b0,pvStack_5ac);
        uStack_5f4 = uVar30;
        uVar30 = uStack_5f4;
      }
      uStack_5f4 = uVar30;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar27 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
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
  pAVar21 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_22;
  }
  pUVar13 = AudioManager::LoadSound(pAVar21,name_00,pvVar22);
  iVar6 = extraout_r3_05;
  if (pUVar13 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,pSStack_63c,
                         (void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar40._4_12_ = extraout_var_08;
    auVar40._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar18,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar40._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar40._0_4_ = func_0x00e97f1c();
            auVar40._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar13,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_5e4 + -0x5c);
            uVar19 = extraout_r0_00;
            iVar6 = iStack_648;
            uVar16 = uStack_644;
code_r0x0051c0d4:
            puVar28[-1] = uVar16;
            puVar28[-2] = iVar6;
            puVar28[-3] = iStack_64c;
            puVar28[-4] = pUVar4;
            puVar28[-5] = uStack_654;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar23,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar23,uVar19);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_66c = 0x65b5b;
  ppiVar26 = &piStackY_670;
  puStackY_6dc = auStackY_740;
  uVar24 = (uint)bRam0141c434;
  puStackY_6ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_6e8 = &UNK_01257cb8;
  puStackY_6e0 = &UNK_00065da1;
  ppiStackY_6e4 = ppiVar26;
  piStackY_670 = &iStack_648;
  func_0x00e0bfbc(auStackY_704);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    bRam0141c434 = 1;
  }
  uStackY_700 = 0xffffffff;
  pSStackY_70c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_70c,(void *)0x0);
  uStackY_700 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,4);
    uStackY_700 = 0xffffffff;
    iStackY_708 = (*(code *)*puStackY_710)(uStackY_714);
    if (iStackY_708 == 0) {
      uStackY_700 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_71c);
      puStackY_730 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_700 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_708);
      uStackY_700 = 0xe;
      iVar6 = (*(code *)*puStackY_718)(uStackY_71c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_700 = 1;
      func_0x00e97d9c(&uStackY_72c,0,*puStackY_730,iStackY_708);
      uStackY_700 = 2;
      uVar19 = (*(code *)*puStackY_728)(uStackY_72c);
      uStackY_700 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_734);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_700 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_700 = 5;
      pUStackY_73c = (UnityEngine_GameObject *)pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_700 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_700 = 7;
      bVar3 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_738,(void *)0x0);
      uVar30 = CONCAT44(puStackY_730,&uStackY_71c);
      uVar24 = 0xd;
      if (bVar3) {
        uStackY_700 = 8;
        pUStackY_73c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_73c,(void *)0x0);
        if (pSStackY_70c == (System_Collections_ArrayList *)0x0) {
          uStackY_700 = 9;
          func_0x00e899f0();
        }
        uStackY_700 = 10;
        func_0x00e97d5c(&uStackY_724,0x1e,pSStackY_70c);
        uStackY_700 = 0xb;
        (*(code *)*puStackY_720)(uStackY_724,pUStackY_73c);
        uVar24 = 0xd;
        uVar30 = CONCAT44(puStackY_730,&uStackY_71c);
      }
    }
    uStackY_700 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d9c(&uStackY_714,0,*(undefined4 *)puVar1);
      uStackY_700 = 0xffffffff;
      (*(code *)*puStackY_710)(uStackY_714);
    }
    if (pSStackY_70c != (System_Collections_ArrayList *)0x0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d5c(&uStackY_714,0x17,pSStackY_70c);
      uStackY_700 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_710)(uStackY_714);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_704);
        return;
      }
      uStackY_700 = 0xffffffff;
      func_0x00e97d5c(&uStackY_714,0x15,pSStackY_70c);
      uStackY_700 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_710)(uStackY_714,0);
      iVar6 = *(int *)puVar1;
      uStackY_700 = 0xffffffff;
      uStackY_744 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_700 = 0xffffffff;
  func_0x00e899f0();
  uStackY_700 = 0xffffffff;
  uStackY_744 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7b4 = &ppiStackY_748;
  puStackY_7ac = auStackY_7e0;
  puStackY_7bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7b8 = &UNK_01257ce0;
  puStackY_7b0 = &UNK_00065fa9;
  ppiStackY_748 = ppiVar26;
  func_0x00e0bfbc(auStackY_7d4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7dc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7d0 = 1;
    func_0x00e89b0c(iStackY_7dc);
    uStackY_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7dc + -0xc),auStackY_7d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7d4);
  return;
}



// void MachineGun__CreateTrajectory (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe500

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::CreateTrajectory(MachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *value;
  System_Type *pSVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  System_String *pSVar13;
  UnityEngine_Component *pUVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  undefined4 uVar18;
  UnityEngine_Animation *pUVar19;
  UnityEngine_AnimationState *__this_00;
  undefined4 extraout_r0_01;
  AudioManager *pAVar20;
  System_String *pSVar21;
  UnityEngine_SpriteRenderer *__this_01;
  UnityEngine_Renderer *__this_02;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_GameObject *__this_04;
  uint uVar24;
  void **ppvVar25;
  int unaff_r6;
  int **ppiVar26;
  undefined4 unaff_r8;
  int iVar27;
  undefined4 *puVar28;
  float fVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 UVar31;
  undefined4 extraout_s3;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar34 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar41 [16];
  UnityEngine_Quaternion UVar42;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar43;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7c0 [4];
  int iStackY_7bc;
  undefined1 auStackY_7b8 [4];
  undefined1 auStackY_7b4 [4];
  undefined4 uStackY_7b0;
  undefined *puStackY_79c;
  undefined *puStackY_798;
  int ***pppiStackY_794;
  undefined *puStackY_790;
  undefined1 *puStackY_78c;
  int **ppiStackY_728;
  undefined4 uStackY_724;
  undefined1 auStackY_720 [4];
  UnityEngine_GameObject *pUStackY_71c;
  undefined4 *puStackY_718;
  undefined4 *puStackY_714;
  undefined4 *puStackY_710;
  undefined4 uStackY_70c;
  undefined4 *puStackY_708;
  undefined4 uStackY_704;
  undefined4 *puStackY_700;
  undefined4 uStackY_6fc;
  undefined4 *puStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 *puStackY_6f0;
  System_Collections_ArrayList *pSStackY_6ec;
  int iStackY_6e8;
  undefined1 auStackY_6e4 [4];
  uint uStackY_6e0;
  undefined *puStackY_6cc;
  undefined *puStackY_6c8;
  int **ppiStackY_6c4;
  undefined *puStackY_6c0;
  undefined1 *puStackY_6bc;
  int *piStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStack_634;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  System_String *pSStack_61c;
  undefined4 *puStack_600;
  int *piStack_5fc;
  UnityEngine_AudioClip *pUStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  UnityEngine_Component *pUStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  undefined *puStack_5a8;
  int **ppiStack_5a4;
  undefined *puStack_5a0;
  undefined1 *puStack_59c;
  System_String *pSStack_590;
  void *pvStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  UnityEngine_Component *pUStack_514;
  char *pcStack_510;
  UnityEngine_AudioClip *pUStack_50c;
  undefined4 uStack_504;
  UnityEngine_AudioClip *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  System_String *pSStack_4e4;
  System_String *pSStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  UnityEngine_AudioClip *pUStack_4d4;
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
  void **ppvStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  int *piStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  void *apvStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  System_String *pSStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  System_String *pSStack_3e8;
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
  undefined *puStack_3a8;
  int **ppiStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UnityEngine_Transform UStack_328;
  UnityEngine_AudioClip *pUStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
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
  UnityEngine_GameObject *pUStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  UnityEngine_Transform UStack_21c;
  UnityEngine_AudioClip *pUStack_20c;
  undefined4 uStack_204;
  UnityEngine_AudioClip *pUStack_200;
  UnityEngine_GameObject *pUStack_1fc;
  int aiStack_1f8 [2];
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  UnityEngine_AudioClip *pUStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1a4 [52];
  undefined4 uStack_124;
  UnityEngine_Transform *pUStack_120;
  System_String *pSStack_11c;
  UnityEngine_GameObject *pUStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined1 *puStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  int iStack_e8;
  void *pvStack_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [4];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  UnityEngine_Transform UStack_cc;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b4;
  undefined4 *puStack_a4;
  AudioManager *pAStack_a0;
  System_String *pSStack_9c;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [12];
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  UnityEngine_Transform UStack_70;
  void *in_stack_ffffffa0;
  undefined1 auStack_46 [2];
  void *pvStack_44;
  void *pvStack_40;
  int iStack_3c;
  
  if (cRam0141ca78 == '\0') {
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar18;
    uVar18 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar18;
    uVar18 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar18;
    uVar18 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar18;
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if (((__this->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar19 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar19 == (UnityEngine_Animation *)0x0)) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (pUVar19,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_00 == (UnityEngine_AnimationState *)0x0)) {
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
                          } while ((__this->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar31 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_44,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar31,auStack_46 + -10);
                        } while ((UnityEngine_Component *)__this->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      } while (((__this->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(__this->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar42 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_46 + -0x1a),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar42,in_stack_ffffffa0);
                    } while ((UnityEngine_Component *)__this->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                  } while (__this->player == (Player *)0x0);
                  Player::get_AngleV(__this->player,(void *)0x0);
                } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
                        || (pUVar10 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                           pUVar10 == (UnityEngine_Transform *)0x0));
                UVar31 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)&UStack_70.monitor,pUVar10);
                UVar31 = UnityEngine.Vector3::op_UnaryNegation(&puStack_78,UVar31,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar31.y;
                axis.y = UVar31.z;
                UnityEngine.Quaternion::AngleAxis(auStack_88,UVar31.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
                      (pUVar10 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                      pUVar10 == (UnityEngine_Transform *)0x0));
              UVar43 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar10);
              UVar42.y = (float)extraout_s5;
              UVar42.x = (float)extraout_s4;
              UVar42.z = (float)extraout_s6;
              UVar42.w = extraout_s7;
              UVar42 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar43,UVar42,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar42,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar31 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar31,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0);
        __this_03 = __this->firelineObjectPool;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar31 = UnityEngine.Transform::get_position(&UStack_cc,pUVar5);
      UVar31 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar31,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&pvStack_e4,UVar31,b,(void *)0x0);
      UVar42 = UnityEngine.Quaternion::get_identity
                         (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_03 == (ObjectPool *)0x0) ||
             (UVar31.x = UVar42.w, UVar31.y = (float)extraout_s4_01, UVar31.z = extraout_s5_01,
             UVar43.y = (float)extraout_s7_00, UVar43.x = (float)extraout_s6_00,
             UVar43.w = (float)extraout_s9, UVar43.z = (float)extraout_s8,
             pUVar23 = ObjectPool::CreateObject(__this_03,UVar42._0_12_,UVar31,UVar43,pvStack_e4),
             pUVar23 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar23,*(void **)PTR_DAT_0127d24c);
      if ((__this_01 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000c268a;
      UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x42b40000);
      if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&UStack_100,__this->gunfire);
      __this_01[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_100.m_UnityRuntimeReferenceData.instanceID;
      __this_01[1].klass = UStack_100.klass;
      __this_01[1].monitor = UStack_100.monitor;
      if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_10c,__this->gunfire);
      UVar31 = UnityEngine.Vector3::op_Multiply(&pUStack_118,UVar31,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_124,UVar31,b_00,(void *)0x0);
      __this_01[2].monitor = pSStack_11c;
      *(ulonglong *)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_120,uStack_124);
    }
    if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_02 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_02,true,(void *)0x0);
      return;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  if ((__this->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar19 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar19 == (UnityEngine_Animation *)0x0)) goto LAB_000c268a;
  UnityEngine.Animation::Play(pUVar19,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar41._0_4_ = __this->startFireTime;
  auVar41._4_12_ = extraout_var_10;
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar41._0_8_,2,0x20);
  if (1.0 <= (float)uVar30) goto LAB_000c268e;
  pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar21 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_9c = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar21,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar20 == (AudioManager *)0x0) goto LAB_000c268a;
  puStack_74 = auStack_46 + 0x3e;
  pvStack_44 = (void *)((ulonglong)unaff_d11 >> 0x20);
  pvStack_40 = (void *)unaff_d12;
  iStack_3c = (int)((ulonglong)unaff_d12 >> 0x20);
  UStack_70.monitor = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bcc;
  UStack_70.klass = &UNK_00064027;
  pAStack_a0 = pAVar20;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(&UStack_98.monitor);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_00;
  }
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar4 = AudioManager::LoadMusic(pAVar20,pSStack_9c,pvVar22);
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    func_0x00e97d5c(&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,4);
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    UStack_98.klass =
         (void *)(*(code *)*puStack_a4)(UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    if (UStack_98.klass == (void *)0x0) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&UStack_b4.monitor);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      UStack_cc.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127ccbc;
      UStack_cc.monitor = PTR_DAT_0127c380;
      UStack_cc.klass = PTR_DAT_0127cf5c;
      UStack_cc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
    }
    do {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = unaff_r6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),UStack_98.klass);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xe;
      iVar6 = (**(code **)UStack_b4.m_UnityRuntimeReferenceData.instanceID)(UStack_b4.monitor);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,UStack_98.klass);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 2;
      uVar18 = (**(code **)UStack_b4.klass)(uStack_b8);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 3;
      pUVar7 = (UnityEngine_Object *)
               func_0x00055ca4(uVar18,*(undefined4 *)UStack_cc.m_UnityRuntimeReferenceData.cachedPtr
                              );
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 5;
      pSStack_d0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = (UnityEngine_AudioClip *)UStack_cc.m_UnityRuntimeReferenceData.instanceID;
      if ((UnityEngine_AudioClip *)UStack_cc.m_UnityRuntimeReferenceData.instanceID ==
          (UnityEngine_AudioClip *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)UStack_cc.monitor + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)UStack_cc.monitor + 0x60) == 0)) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 8;
        pSStack_d4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_d4;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 9;
      pSVar21 = System.String::Concat
                          ((void *)0x0,*(System_String **)UStack_cc.klass,pSVar21,(void *)0x0);
      pSVar9 = pSStack_d0;
      if (pSStack_d0 == (System_String *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 10;
        func_0x00e899f0();
        pSVar21 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_bc,&UStack_b4.monitor);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    iVar8 = func_0x00e91ac4(UStack_98.klass,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      func_0x00e97d9c(&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,0,*(undefined4 *)puVar1);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      (*(code *)*puStack_a4)(UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      AudioManager::PlaySound(pAStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(&UStack_98.monitor);
    return;
  }
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e899f0();
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e0bfa0();
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  uVar30 = func_0x00047c54(unaff_r8);
  pSVar21 = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar30;
  puStack_f0 = (undefined1 *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  iStack_e8 = extraout_r3 << 4;
  pUVar23 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  pvStack_e4 = (void *)0x640f7;
  UStack_100.m_UnityRuntimeReferenceData.cachedPtr = (void *)0xffffffff;
  pUVar5 = (UnityEngine_Transform *)&bRam0141c428;
  pAVar20 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  pUStack_ec = pUVar23;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    pUVar23 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,pSVar21,pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar5 = (UnityEngine_Transform *)
             System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,(System_String *)pUVar5,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      value = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      pUVar5 = (UnityEngine_Transform *)0x0;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar21 = (System_String *)0x0;
          auVar32._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_10c + 4),pUVar10);
          auVar32._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            auStack_10c._0_4_ = (void *)0x0;
            UnityEngine.Transform::set_position(pUVar5,auVar32._0_12_,(void *)auStack_10c._4_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar32._0_4_ = func_0x00e97f1c();
              auVar32._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar5 = (UnityEngine_Transform *)
                     UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
                (((UnityEngine_Component *)pUVar5)->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar5,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar5,auVar32._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar5,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar5,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_110 = 0x64315;
  __this_04 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_120 = pUVar5;
  pSStack_11c = pSVar21;
  pUStack_118 = pUVar23;
  piStack_114 = &iStack_e8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar22 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uVar18 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar20,pSVar9,pvVar22);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1bc,4);
    iVar6 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iVar6 == 0) {
      uVar44 = func_0x00e899f0();
    }
    else {
      uVar44 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d8 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar44,1,*(undefined4 *)((ulonglong)uVar44 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iVar6);
      uVar18 = (*(code *)*puStack_1c8)(uStack_1cc);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_1d4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_1d8;
      if (pUStack_1d8 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_1e0,pSVar13,str2,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar13 = extraout_r1_00;
        pSVar21 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar21,pSVar13,(void *)0x0);
      uVar44 = CONCAT44(puStack_1d0,&uStack_1c4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1b8)(uStack_1bc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar30,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_1f8[1] = 0x64617;
  uStack_204 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c42c;
  pSVar21 = str2_00;
  UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_20c = pUVar4;
  pUStack_200 = pUVar12;
  pUStack_1fc = __this_04;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pSVar21 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,name,pSVar21);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,str2_00,(void *)0x0
                        );
    __this_04 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_04,pSVar21,(void *)0x0);
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar33._0_12_ = UnityEngine.Transform::get_position(&UStack_21c,pUVar10);
          auVar33._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_21c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_04,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar33._0_4_,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_04,fVar29,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c1c;
  puStack_290 = &UNK_00064a6b;
  piStack_228 = aiStack_1f8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar22 = extraout_r2_08;
  uVar30 = uStack_2c0;
  if (cVar2 == '\0') {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_09;
    uVar30 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar20,uStack_2c0._4_4_,pvVar22);
  uStack_2c0 = uVar30;
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      __this_04 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar12;
    }
    do {
      pUStack_2b0 = __this_04;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x2;
      uVar18 = (*(code *)*puStack_2d4)(uStack_2d8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_2e0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x8;
        pSStack_2f4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_2f4;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x9;
      pSVar21 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar21,(void *)0x0)
      ;
      pSVar9 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar21 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_2dc,&uStack_2d0);
      __this_04 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_2c0;
    if (iVar8 != 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar30 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_2c0._0_4_ = (AudioManager *)uVar30;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2c0,uStack_2c0._4_4_,(void *)0xffffffff);
      uStack_2c0 = uVar30;
      uVar30 = uStack_2c0;
    }
    uStack_2c0 = uVar30;
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  uVar30 = func_0x00047c54(pUVar14);
  pUVar15 = (UnityEngine_Component *)uVar30;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_11;
  UStack_328.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_318 = pUVar4;
  pUStack_310 = pUVar12;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_328,pUVar10);
          auVar34._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,UStack_328.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pSStack_3e8 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c44;
  puStack_3a0 = &UNK_00064f69;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_3c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar6 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar6 == 0) break;
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar18 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_3ec);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3c0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3c0 = 5;
      pSStack_3f8 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      pSVar21 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_3f4,pSStack_3e8,(void *)0x0);
      pSVar9 = pSStack_3f8;
      if (pSStack_3f8 == (System_String *)0x0) {
        uStack_3c0 = 8;
        func_0x00e899f0();
        pSVar21 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3c0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar24 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar1);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    func_0x00e0bfa4(auStack_3c4);
    return;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  apvStack_470[0] = (void *)(uVar24 << 6);
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_01257c68;
  puStack_480 = &UNK_00065291;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_4a4);
  pvVar22 = extraout_r2_14;
  uVar30 = uStack_4b0;
  if (cVar2 == '\0') {
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_15;
    uVar30 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar20,uStack_4b0._4_4_,pvVar22);
  uStack_4b0 = uVar30;
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4b0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    ppvStack_4a0 = (void **)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      ppvStack_4a0 = (void **)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4d4 = pUVar12;
    }
    do {
      ppvStack_4a0 = ppvVar25;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_4a8);
      ppvStack_4a0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      ppvStack_4a0 = (void **)0x2;
      uVar18 = (*(code *)*puStack_4c4)(uStack_4c8);
      ppvStack_4a0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_4d0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4a0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x5;
      pSStack_4e0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_4d4;
      if (pUStack_4d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4a0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        ppvStack_4a0 = (void **)0x8;
        pSStack_4e4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_4e4;
      }
      ppvStack_4a0 = (void **)0x9;
      pSVar21 = System.String::Concat((void *)0x0,(System_String *)*puStack_4dc,pSVar21,(void *)0x0)
      ;
      pSVar9 = pSStack_4e0;
      if (pSStack_4e0 == (System_String *)0x0) {
        ppvStack_4a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar21 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4a0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_4cc,&uStack_4c0);
      ppvVar25 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4a0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      auVar35._4_12_ = extraout_var_02;
      auVar35._0_4_ = extraout_s0;
      UVar31 = auVar35._0_12_;
      uVar30 = uStack_4b0;
      if (iVar8 != 0) {
        ppvStack_4a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar1);
        ppvStack_4a0 = (void **)0xffffffff;
        auVar36._0_4_ = (*(code *)*puStack_4b4)(uStack_4b8);
        auVar36._4_12_ = extraout_var_03;
        UVar31 = auVar36._0_12_;
        uVar30 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_4b0._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4a0 = (void **)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4b0,uStack_4b0._4_4_,UVar31,apvStack_470[0]);
        uStack_4b0 = uVar30;
        uVar30 = uStack_4b0;
      }
      uStack_4b0 = uVar30;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar27 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4a0 = (void **)0xffffffff;
  uVar30 = func_0x00047c54(&cRam0141c418);
  pUStack_514 = (UnityEngine_Component *)uVar30;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  pcStack_510 = &cRam0141c418;
  pAVar20 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_50c = pUVar4;
  pUStack_500 = pUVar12;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar37._4_12_ = extraout_var_04;
    auVar37._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_514,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar37._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar37._0_4_ = func_0x00e97f1c();
            auVar37._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar14 = pUStack_514;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,pUStack_514[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar28 = auStack_4f0;
            uVar18 = extraout_r0;
            uStack_634 = uStack_504;
            pUVar4 = pUStack_500;
            iStack_62c = iStack_4fc;
            iVar6 = iStack_4f8;
            uVar16 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar18 = uStack_518;
  cVar2 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = auStack_5c4 + -0x5c;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_588 = uStack_518;
  pUStack_5cc = pUStack_514;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  puStack_5a8 = &UNK_01257c90;
  puStack_5a0 = &UNK_00065821;
  pSStack_590 = extraout_r2_18;
  pvStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_5c4);
  pvVar22 = extraout_r2_19;
  uVar30 = uStack_5d4;
  if (cVar2 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5c0 = 0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_20;
    uVar30 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_5c0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar20,uStack_5d4._4_4_,pvVar22);
  uStack_5d4 = uVar30;
  uStack_5c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5d4,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_5f8 = pUVar4;
    }
    do {
      uStack_5c0 = uVar18;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar6 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar18 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_5f4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5c0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5c0 = 5;
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_5f8;
      if (pUStack_5f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_5c0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5c0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        func_0x00e97f1c();
      }
      uStack_5c0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_600,pSVar9,
                          (System_String *)pUStack_5cc,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_5c0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar21 = extraout_r2_21;
      }
      uStack_5c0 = 0xb;
      bVar3 = System.String::Equals(pSVar21,pSVar9,(void *)0x0);
      uVar30 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar18 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      auVar38._4_12_ = extraout_var_06;
      auVar38._0_4_ = extraout_s0_01;
      UVar31 = auVar38._0_12_;
      uVar30 = uStack_5d4;
      if (iVar8 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar1);
        uStack_5c0 = 0xffffffff;
        auVar39._0_4_ = (*(code *)*puStack_5d8)(uStack_5dc);
        auVar39._4_12_ = extraout_var_07;
        UVar31 = auVar39._0_12_;
        uVar30 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_5d4._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5d4,uStack_5d4._4_4_,UVar31,pSStack_590,pvStack_58c);
        uStack_5d4 = uVar30;
        uVar30 = uStack_5d4;
      }
      uStack_5d4 = uVar30;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar27 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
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
  pAVar20 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar20,name_00,pvVar22);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,pSStack_61c,
                         (void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar40._4_12_ = extraout_var_08;
    auVar40._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar40._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar40._0_4_ = func_0x00e97f1c();
            auVar40._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_5c4 + -0x5c);
            uVar18 = extraout_r0_00;
            iVar6 = iStack_628;
            uVar16 = uStack_624;
code_r0x0051c0d4:
            puVar28[-1] = uVar16;
            puVar28[-2] = iVar6;
            puVar28[-3] = iStack_62c;
            puVar28[-4] = pUVar4;
            puVar28[-5] = uStack_634;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar23,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar23,uVar18);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_64c = 0x65b5b;
  ppiVar26 = &piStackY_650;
  puStackY_6bc = auStackY_720;
  uVar24 = (uint)bRam0141c434;
  puStackY_6cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6c8 = &UNK_01257cb8;
  puStackY_6c0 = &UNK_00065da1;
  ppiStackY_6c4 = ppiVar26;
  piStackY_650 = &iStack_628;
  func_0x00e0bfbc(auStackY_6e4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    bRam0141c434 = 1;
  }
  uStackY_6e0 = 0xffffffff;
  pSStackY_6ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_6ec,(void *)0x0);
  uStackY_6e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_6e0 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6f4,4);
    uStackY_6e0 = 0xffffffff;
    iStackY_6e8 = (*(code *)*puStackY_6f0)(uStackY_6f4);
    if (iStackY_6e8 == 0) {
      uStackY_6e0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_6fc);
      puStackY_710 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_6e0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_6e8);
      uStackY_6e0 = 0xe;
      iVar6 = (*(code *)*puStackY_6f8)(uStackY_6fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_6e0 = 1;
      func_0x00e97d9c(&uStackY_70c,0,*puStackY_710,iStackY_6e8);
      uStackY_6e0 = 2;
      uVar18 = (*(code *)*puStackY_708)(uStackY_70c);
      uStackY_6e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_714);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_6e0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_6e0 = 5;
      pUStackY_71c = (UnityEngine_GameObject *)pUVar7;
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_6e0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_6e0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_718,(void *)0x0);
      uVar30 = CONCAT44(puStackY_710,&uStackY_6fc);
      uVar24 = 0xd;
      if (bVar3) {
        uStackY_6e0 = 8;
        pUStackY_71c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_71c,(void *)0x0);
        if (pSStackY_6ec == (System_Collections_ArrayList *)0x0) {
          uStackY_6e0 = 9;
          func_0x00e899f0();
        }
        uStackY_6e0 = 10;
        func_0x00e97d5c(&uStackY_704,0x1e,pSStackY_6ec);
        uStackY_6e0 = 0xb;
        (*(code *)*puStackY_700)(uStackY_704,pUStackY_71c);
        uVar24 = 0xd;
        uVar30 = CONCAT44(puStackY_710,&uStackY_6fc);
      }
    }
    uStackY_6e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6f4,0,*(undefined4 *)puVar1);
      uStackY_6e0 = 0xffffffff;
      (*(code *)*puStackY_6f0)(uStackY_6f4);
    }
    if (pSStackY_6ec != (System_Collections_ArrayList *)0x0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x17,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_6f0)(uStackY_6f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_6e4);
        return;
      }
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x15,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_6f0)(uStackY_6f4,0);
      iVar6 = *(int *)puVar1;
      uStackY_6e0 = 0xffffffff;
      uStackY_724 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_6e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_6e0 = 0xffffffff;
  uStackY_724 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_794 = &ppiStackY_728;
  puStackY_78c = auStackY_7c0;
  puStackY_79c = PTR____gxx_personality_sj0_0127c070;
  puStackY_798 = &UNK_01257ce0;
  puStackY_790 = &UNK_00065fa9;
  ppiStackY_728 = ppiVar26;
  func_0x00e0bfbc(auStackY_7b4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7bc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7b0 = 1;
    func_0x00e89b0c(iStackY_7bc);
    uStackY_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7bc + -0xc),auStackY_7b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7b4);
  return;
}



// void MachineGun__Attack (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbe9c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Attack(MachineGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  UnityEngine_Animation *pUVar10;
  UnityEngine_AnimationState *__this_15;
  undefined4 extraout_r0;
  AudioManager *pAVar11;
  System_String *pSVar12;
  int iVar13;
  GameApp *pGVar14;
  UserState *__this_16;
  UnityEngine_Renderer *__this_17;
  UnityEngine_Camera *__this_18;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Camera *__this_19;
  UnityEngine_GUILayer *method_00;
  int iVar16;
  void *method_01;
  void *pvVar17;
  GameMode *pGVar18;
  UnityEngine_Collider *pUVar19;
  UnityEngine_GameObject *pUVar20;
  int iVar21;
  RemotePlayer *__this_20;
  UnityEngine_Transform *pUVar22;
  float extraout_r0_00;
  uint uVar23;
  UnityEngine_SpriteRenderer *__this_21;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar24;
  DamageProperty *__this_25;
  NetworkManager *__this_26;
  float extraout_r0_01;
  Timer *__this_27;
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
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 uVar25;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  undefined1 (*pauVar26) [16];
  ObjectPool *pOVar27;
  uint uVar28;
  float distance;
  void *pvVar29;
  UnityEngine_Vector3 UVar30;
  undefined8 uVar44;
  undefined8 extraout_d1;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float d_02;
  float d_03;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float d_04;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_09;
  UnityEngine_Quaternion UVar41;
  float extraout_s3_10;
  float d_05;
  undefined4 extraout_s3_11;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float y;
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
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  float fVar45;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar46;
  void *pvVar47;
  void *pvVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 in_stack_fffffc94;
  undefined4 uVar51;
  undefined4 in_stack_fffffc98;
  undefined4 uVar52;
  void *in_stack_fffffc9c;
  void *pvVar53;
  undefined8 uStack_338;
  float fStack_330;
  undefined8 uStack_32c;
  float fStack_324;
  undefined1 auStack_320 [8];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  void *pvStack_2fc;
  void *apvStack_2f8 [3];
  undefined1 auStack_2ec [12];
  undefined8 uStack_2e0;
  void *pvStack_2d8;
  UnityEngine_Transform UStack_2d4;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  void *apvStack_2b8 [3];
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [4];
  undefined4 uStack_29c;
  undefined4 uStack_298;
  UnityEngine_ReferenceData UStack_294;
  float fStack_28c;
  undefined1 auStack_288 [24];
  undefined1 auStack_270 [12];
  undefined1 auStack_264 [12];
  undefined1 auStack_258 [12];
  UnityEngine_Transform UStack_24c;
  undefined1 auStack_234 [12];
  undefined1 auStack_228 [12];
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined8 uStack_204;
  float fStack_1fc;
  undefined1 auStack_1f8 [12];
  undefined8 uStack_1ec;
  float fStack_1e4;
  UnityEngine_Vector3 UStack_1e0;
  UnityEngine_Transform UStack_1d4;
  void *pvStack_1c0;
  UnityEngine_Transform UStack_1bc;
  void *pvStack_1a8;
  undefined1 auStack_1a4 [20];
  void *pvStack_190;
  undefined1 auStack_18c [12];
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  UnityEngine_Vector3 UStack_15c;
  undefined1 auStack_150 [24];
  void *pvStack_138;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_d0 [8];
  UnityEngine_ReferenceData UStack_c8;
  float fStack_c0;
  undefined8 uStack_bc;
  float fStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_Vector3 UStack_a4;
  UnityEngine_Vector3 UStack_98;
  ulonglong auStack_8c [3];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  ulonglong uStack_60;
  UnityEngine_Vector3 UStack_58;
  void *pvStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ca7c == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar9;
    uVar9 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    uVar9 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar9;
    uVar9 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar9;
    uVar9 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar9;
    uVar9 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar9;
    uVar9 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar9;
    uVar9 = func_0x00e8f1d0(0x136);
    cRam0141ca7c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
  }
  fStack_6c = 0.0;
  uStack_68._0_4_ = 0.0;
  uStack_68._4_4_ = 0.0;
  uStack_60 = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  pvStack_4c = (void *)0x0;
  auStack_8c[2]._0_4_ = 0.0;
  auStack_8c[2]._4_4_ = 0.0;
  fStack_74 = 0.0;
  fStack_70 = 0.0;
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  UStack_a4.x = 0.0;
  UStack_a4.y = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_c8.instanceID = 0;
  UStack_c8.cachedPtr = (void *)0x0;
  UStack_58.z = 0.0;
  auStack_8c[0] = 0;
  auStack_8c[1]._0_4_ = 0.0;
  auStack_8c[1]._4_4_ = 0.0;
  UStack_98.z = 0.0;
  UStack_a4.z = 0.0;
  UStack_b0.z = 0.0;
  fStack_b4 = 0.0;
  fStack_c0 = 0.0;
  if (__this->gun == (UnityEngine_GameObject *)0x0) goto LAB_000c3b22;
  pUVar10 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
  puVar3 = PTR_DAT_0127d040;
  if ((pUVar10 == (UnityEngine_Animation *)0x0) ||
     (__this_15 = UnityEngine.Animation::get_Item
                            (pUVar10,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_15 == (UnityEngine_AnimationState *)0x0)) goto LAB_000c3b22;
  UnityEngine.AnimationState::set_wrapMode(__this_15,2,(void *)0x0);
  if ((__this->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar10 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar10 == (UnityEngine_Animation *)0x0)) goto LAB_000c3b22;
  UnityEngine.Animation::Play(pUVar10,*(System_String **)puVar3,(void *)0x0);
  __this->stopped = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar45 = __this->startFireTime;
  pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar12 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  uVar44 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar45),2,0x20);
  iVar13 = *(int *)PTR_DAT_0127c380;
  if ((float)uVar44 < 1.0) {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar12,
                         *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
    if (pAVar11 != (AudioManager *)0x0) {
      AudioManager::PlaySoundSingle(pAVar11,pSVar12,(void *)0x0);
      return;
    }
    goto LAB_000c3b22;
  }
  if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat
                      ((void *)0x0,pSVar12,*(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  if (pAVar11 == (AudioManager *)0x0) goto LAB_000c3b22;
  AudioManager::StopSound(pAVar11,pSVar12,(void *)0x0);
  pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar12 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar12 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar12,
                       *(System_String **)PTR_DAT_0127d450,(void *)0x0);
  if (pAVar11 == (AudioManager *)0x0) goto LAB_000c3b22;
  AudioManager::PlaySoundSingleLoop(pAVar11,pSVar12,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_16 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_16 == (UserState *)0x0))
  goto LAB_000c3b22;
  UserState::UseEnegy(__this_16,__this->enegyConsume,(void *)0x0);
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar7) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (__this_17 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_17 == (UnityEngine_Renderer *)0x0)) goto LAB_000c3b22;
    UnityEngine.Renderer::set_enabled(__this_17,true,(void *)0x0);
  }
  __this_18 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_18 == (UnityEngine_Camera *)0x0) goto LAB_000c3b22;
  pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_18,(void *)0x0);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c3b22;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_19,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_60 = uStack_60 & 0xffffffff00000000;
  }
  else {
    _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c3b22;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_d0,method_00);
  iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar31._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_d8,method_00);
  auVar31._8_8_ = extraout_d1;
  auVar32._4_12_ = auVar31._4_12_;
  auVar32._0_4_ = pvStack_d4;
  uVar44 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uStack_e0 = 0;
  pvStack_e4 = (void *)0x0;
  auVar33._0_8_ = FloatVectorSub(uVar44,auVar32._0_8_,2,0x20);
  auVar33._8_8_ = extraout_d1;
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar33._0_12_,__this_18);
  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_fc,pUVar15);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_108,UVar30,b,(void *)0x0);
  UStack_98.z = UStack_108.z;
  UStack_98.x = UStack_108.x;
  UStack_98.y = UStack_108.y;
  UnityEngine.Vector3::get_normalized(UVar30,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
  UVar30 = UnityEngine.Transform::get_position(&UStack_120,pUVar15);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar30,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_138,UVar30,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_110;
  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_138;
  __this_00.m_Origin.x = (float)&uStack_60;
  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
  __this_00.m_Direction.x = (float)uStack_134._4_4_;
  direction.y = (float)b_00.y;
  direction.x = (float)extraout_s3_01;
  direction.z = b_00.z;
  UnityEngine.Ray::_ctor(__this_00,UVar30,direction,pvStack_10c);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    auStack_8c[0] = auStack_8c[0] & 0xffffffff00000000;
  }
  else {
    _memset(auStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_150 + 0xc),pUVar15);
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_150,pUVar15);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_15c,UVar30,b_01,(void *)0x0);
  UStack_a4.z = UStack_15c.z;
  UStack_a4.x = UStack_15c.x;
  UStack_a4.y = UStack_15c.y;
  UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_168);
  UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_174,UVar30,d_00,(void *)0x0);
  uVar9 = 0;
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_02;
  auVar34._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_180,UVar30,b_02,(void *)0x0);
  auVar34._12_4_ = extraout_s3_04;
  auVar1._4_4_ = uStack_170;
  auVar1._0_4_ = uStack_174;
  auVar1._8_4_ = uStack_16c;
  auVar1._12_4_ = uVar9;
  auVar1._16_4_ = in_stack_fffffc94;
  auVar1._20_4_ = in_stack_fffffc98;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_180;
  __this_01.m_Point.x = (float)auStack_8c;
  __this_01.m_Point.z = (float)(undefined4)uStack_17c;
  __this_01.m_Normal.x = (float)uStack_17c._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar34._0_12_,in_stack_fffffc9c);
  pvVar48 = pvStack_4c;
  pvVar47 = (void *)UStack_58.z;
  uVar5 = uStack_60;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar34._0_4_;
  iVar13 = *(int *)PTR_DAT_0127cc1c;
  fVar45 = UStack_58.x;
  pvVar53 = (void *)UStack_58.y;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar13 = *(int *)puVar4;
  }
  uVar6 = uStack_60;
  iVar16 = *(int *)(iVar13 + 0x50);
  iVar13 = 0x447a0000;
  uVar9 = 0;
  method_01 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar16 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)pvVar47;
  ray.m_Direction.x = (float)pvVar53;
  ray.m_Direction.z = (float)pvVar48;
  ray.m_Origin.z = fVar45;
  uStack_60._0_4_ = (undefined4)uVar5;
  uStack_60._4_4_ = SUB84(uVar5,4);
  ray.m_Origin.x = (float)(undefined4)uStack_60;
  ray.m_Origin.y = (float)uStack_60._4_4_;
  uStack_60 = uVar6;
  pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,method_01);
  if (pvVar17 == (void *)0x0) goto LAB_000c3b22;
  fVar45 = 1e+06;
  pauVar26 = (undefined1 (*) [16])((int)pvVar17 + 0x10);
  uVar44 = 0x4040000040400000;
  uVar23 = extraout_r3;
  for (uVar28 = 0; (int)uVar28 < *(int *)((int)pvVar17 + 0xc); uVar28 = uVar28 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000c3b22;
    bVar7 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (bVar7) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000c3b22;
      bVar7 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
      if (!bVar7) goto LAB_000c31e6;
      uVar49 = extraout_r2;
      uVar25 = extraout_r3_00;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar49 = extraout_r2_00;
        uVar25 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar47;
      __this_09.m_Normal.y = (float)pvVar53;
      __this_09.m_FaceID = (int)pvVar48;
      __this_09.m_Distance = (float)iVar13;
      __this_09.m_UV.x = (float)method_01;
      __this_09.m_UV.y = (float)uVar9;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pauVar26;
      __this_09.m_Normal.x = (float)uVar25;
      __this_09.m_Point.z = (float)uVar49;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffc9c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000c3b22;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)puVar4;
      uVar49 = extraout_r2_01;
      uVar25 = extraout_r3_02;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar4;
        uVar49 = extraout_r2_02;
        uVar25 = extraout_r3_03;
      }
      if (iVar16 != *(int *)(*(int *)(iVar21 + 0x50) + 0x24)) goto LAB_000c31e6;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar49 = extraout_r2_03;
        uVar25 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar47;
      __this_10.m_Normal.y = (float)pvVar53;
      __this_10.m_FaceID = (int)pvVar48;
      __this_10.m_Distance = (float)iVar13;
      __this_10.m_UV.x = (float)method_01;
      __this_10.m_UV.y = (float)uVar9;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pauVar26;
      __this_10.m_Normal.x = (float)uVar25;
      __this_10.m_Point.z = (float)uVar49;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffc9c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000c3b22;
      pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar20,(void *)0x0);
      iVar16 = System.Int32::Parse((void *)0x0,pSVar12,(void *)0x0);
      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000c3b22;
      __this_20 = GameWorld::GetRemotePlayerByUserID(__this->gameWorld,iVar16,(void *)0x0);
      uVar23 = extraout_r3_05;
      if (__this_20 != (RemotePlayer *)0x0) {
        bVar7 = Player::IsSameTeam((Player *)__this_20,__this->player,(void *)0x0);
        uVar23 = extraout_r3_06;
        if (!bVar7) goto LAB_000c31e6;
      }
    }
    else {
LAB_000c31e6:
      UnityEngine.Vector3::get_zero(auStack_18c,(void *)0x0);
      uVar49 = extraout_r2_04;
      uVar25 = extraout_r3_07;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar49 = extraout_r2_05;
        uVar25 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar47;
      __this_11.m_Normal.y = (float)pvVar53;
      __this_11.m_FaceID = (int)pvVar48;
      __this_11.m_Distance = (float)iVar13;
      __this_11.m_UV.x = (float)method_01;
      __this_11.m_UV.y = (float)uVar9;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pauVar26;
      __this_11.m_Normal.x = (float)uVar25;
      __this_11.m_Point.z = (float)uVar49;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffc9c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000c3b22;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)puVar4;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c3b22;
      iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0xc);
      pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (iVar16 == iVar21) {
        uVar49 = extraout_r2_06;
        uVar23 = extraout_r3_09;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar49 = extraout_r2_07;
          uVar23 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar47;
        __this_13.m_Normal.y = (float)pvVar53;
        __this_13.m_FaceID = (int)pvVar48;
        __this_13.m_Distance = (float)iVar13;
        __this_13.m_UV.x = (float)method_01;
        __this_13.m_UV.y = (float)uVar9;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pauVar26;
        __this_13.m_Normal.x = (float)uVar23;
        __this_13.m_Point.z = (float)uVar49;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffc9c);
        if (((pUVar19 == (UnityEngine_Collider *)0x0) ||
            (pUVar22 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar19,(void *)0x0),
            pUVar22 == (UnityEngine_Transform *)0x0)) ||
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_1a4 + 0xc),pUVar22),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
        pvVar47 = (void *)0x0;
        pvVar53 = pvStack_190;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_1a4,UVar30,pUVar15);
        uVar23 = extraout_r3_11;
        pvVar29 = (void *)auStack_1a4._4_4_;
      }
      else {
        uVar23 = extraout_r3_09;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar47;
        __this_12.m_Normal.y = (float)pvVar53;
        __this_12.m_FaceID = (int)pvVar48;
        __this_12.m_Distance = (float)iVar13;
        __this_12.m_UV.x = (float)method_01;
        __this_12.m_UV.y = (float)uVar9;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
        __this_12.m_Point.y = (float)pauVar26;
        __this_12.m_Point.x = (float)&UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UVar30 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffc9c);
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
        pvVar47 = (void *)0x0;
        pvVar53 = pvStack_1a8;
        UnityEngine.Transform::InverseTransformPoint(&UStack_1bc,UVar30,pUVar15);
        uVar23 = extraout_r3_13;
        pvVar29 = UStack_1bc.monitor;
      }
      if ((float)pvVar29 < 3.0) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar47;
        __this_14.m_Normal.y = (float)pvVar53;
        __this_14.m_FaceID = (int)pvVar48;
        __this_14.m_Distance = (float)iVar13;
        __this_14.m_UV.x = (float)method_01;
        __this_14.m_UV.y = (float)uVar9;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
        __this_14.m_Point.y = (float)pauVar26;
        __this_14.m_Point.x = (float)&UStack_1d4.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffc9c);
        if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar15 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
        UVar30 = UnityEngine.Transform::get_position(&UStack_1d4,pUVar15);
        method_01 = (void *)0x0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_03;
        pvVar53 = pvStack_1c0;
        pvVar47 = UStack_1d4.klass;
        pvVar48 = UStack_1d4.monitor;
        iVar13 = UStack_1d4.m_UnityRuntimeReferenceData.instanceID;
        UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_1e0,UVar30,b_03,(void *)0x0);
        UStack_b0.z = UStack_1e0.z;
        UStack_b0.x = UStack_1e0.x;
        UStack_b0.y = UStack_1e0.y;
        UnityEngine.Vector3::get_sqrMagnitude(UVar30,&UStack_b0);
        uVar23 = extraout_r3_15;
        if (extraout_r0_00 < fVar45) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = extraout_r3_16;
          }
          auStack_8c[2]._0_4_ = *(float *)((int)(pauVar26 + 1) + 0);
          auStack_8c[2]._4_4_ = *(float *)((int)(pauVar26 + 1) + 4);
          uStack_68 = *(undefined8 *)(pauVar26[2] + 4);
          auStack_8c[0] = SUB168(*pauVar26,0);
          auStack_8c[1] = SUB168(*pauVar26,8);
          fStack_6c = (float)((ulonglong)*(undefined8 *)(pauVar26[1] + 0xc) >> 0x20);
          fStack_74 = (float)*(undefined8 *)(pauVar26[1] + 8);
          fStack_70 = (float)((ulonglong)*(undefined8 *)(pauVar26[1] + 8) >> 0x20);
          fVar45 = extraout_r0_00;
        }
      }
    }
    pauVar26 = (undefined1 (*) [16])(pauVar26[2] + 0xc);
  }
  __this_02.m_Normal.z = (float)pvVar47;
  __this_02.m_Normal.y = (float)pvVar53;
  __this_02.m_FaceID = (int)pvVar48;
  __this_02.m_Distance = (float)iVar13;
  __this_02.m_UV.x = (float)method_01;
  __this_02.m_UV.y = (float)uVar9;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
  __this_02.m_Point.y = (float)auStack_8c;
  __this_02.m_Point.x = (float)&uStack_1ec;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffc9c);
  (__this->aimTarget).z = fStack_1e4;
  (__this->aimTarget).x = (float)(undefined4)uStack_1ec;
  (__this->aimTarget).y = (float)uStack_1ec._4_4_;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1f8,__this->gunfire)
  ;
  b_04.y = (float)extraout_s4_04;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_04;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&uStack_204,UVar30,b_04,(void *)0x0);
  fStack_b4 = fStack_1fc;
  uStack_bc._0_4_ = (float)uStack_204;
  uStack_bc._4_4_ = uStack_204._4_4_;
  UnityEngine.Vector3::get_normalized(UVar30,auStack_210);
  uVar23 = UnityEngine.Random::Range((void *)0x0,-6,6,(void *)0x0);
  UnityEngine.Vector3::get_zero(auStack_21c,(void *)0x0);
  if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000c3b22;
  pUVar15 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
  if ((uVar23 & 1) == 0) {
    auVar37._0_12_ = UnityEngine.Vector3::get_left(auStack_228,(void *)0x0);
    auVar37._12_4_ = d_03;
    auVar38._8_8_ = auVar37._8_8_;
    auVar38._0_8_ = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    UVar30 = UnityEngine.Vector3::op_Multiply(auStack_234,auVar38._0_12_,d_03,(void *)0x0);
    UVar30 = UnityEngine.Vector3::op_Multiply
                       (&UStack_24c.m_UnityRuntimeReferenceData.cachedPtr,UVar30,d_04,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
    pUVar22 = &UStack_24c;
  }
  else {
    auVar35._0_12_ = UnityEngine.Vector3::get_up(auStack_258,(void *)0x0);
    auVar35._12_4_ = d_01;
    auVar36._8_8_ = auVar35._8_8_;
    auVar36._0_8_ = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    UVar30 = UnityEngine.Vector3::op_Multiply(auStack_264,auVar36._0_12_,d_01,(void *)0x0);
    UVar30 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar30,d_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
    pUVar22 = (UnityEngine_Transform *)(auStack_288 + 0xc);
  }
  UnityEngine.Transform::TransformPoint(pUVar22,UVar30,pUVar15);
  if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
     (pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
     pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_288,pUVar15);
  b_05.y = (float)extraout_s4_05;
  b_05.x = (float)extraout_s3_07;
  b_05.z = extraout_s5_05;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_294,UVar30,b_05,(void *)0x0);
  fStack_c0 = fStack_28c;
  UStack_c8 = UStack_294;
  auVar39._0_12_ = UnityEngine.Vector3::get_normalized(UVar30,auStack_2a0);
  auVar39._12_4_ = extraout_s3_08;
  pOVar27 = __this->firelineObjectPool;
  iVar13 = UnityEngine.Mathf::Abs((void *)0x0,uVar23,(void *)0x0);
  auVar40._8_8_ = auVar39._8_8_;
  auVar40._0_8_ = FixedToFP(CONCAT44(iVar13 + 2,iVar13 + 2),0,0,0,0x20);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_2ac,auVar40._0_12_,auVar39._12_4_,(void *)0x0);
  b_06.y = (float)extraout_s4_06;
  b_06.x = (float)extraout_s3_09;
  b_06.z = extraout_s5_06;
  UnityEngine.Vector3::op_Addition(apvStack_2b8,UVar30,b_06,(void *)0x0);
  UVar41 = UnityEngine.Quaternion::get_identity
                     (&UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pOVar27 == (ObjectPool *)0x0) goto LAB_000c3b22;
  pvVar53 = (void *)0x0;
  UVar30.x = UVar41.w;
  UVar30.y = (float)extraout_s4_07;
  UVar30.z = extraout_s5_07;
  rotation.y = (float)extraout_s7;
  rotation.x = (float)extraout_s6;
  rotation.w = (float)extraout_s9;
  rotation.z = (float)extraout_s8;
  pUVar20 = ObjectPool::CreateObject(pOVar27,UVar41._0_12_,UVar30,rotation,apvStack_2b8[0]);
  if ((pUVar20 == (UnityEngine_GameObject *)0x0) ||
     (pUVar15 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0),
     pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
  uVar46 = 0;
  UnityEngine.Transform::Rotate(pUVar15,UVar41.x,UVar41.y,UVar41.z,(void *)0x43340000);
  bVar7 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  uVar9 = extraout_r2_08;
  uVar49 = extraout_r3_17;
  uVar25 = uStack_298;
  pvVar47 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
  uVar50 = uStack_2c4;
  uVar51 = uStack_2c0;
  uVar52 = uStack_2bc;
  if (!bVar7) {
    __this_21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (pUVar20,*(void **)PTR_DAT_0127d24c);
    if ((__this_21 == (UnityEngine_SpriteRenderer *)0x0) ||
       (pUVar15 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_21,(void *)0x0),
       pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
    uVar46 = 0;
    UnityEngine.Transform::Rotate(pUVar15,UVar41.x,UVar41.y,UVar41.z,(void *)0x42b40000);
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
    UnityEngine.Transform::get_position(&UStack_2d4,__this->gunfire);
    __this_21[1].m_UnityRuntimeReferenceData.instanceID =
         UStack_2d4.m_UnityRuntimeReferenceData.instanceID;
    __this_21[1].klass = UStack_2d4.klass;
    __this_21[1].monitor = UStack_2d4.monitor;
    __this_03.m_Normal.z = (float)uStack_29c;
    __this_03.m_Normal.y = (float)uVar46;
    __this_03.m_FaceID = uStack_298;
    __this_03.m_Distance = (float)UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
    __this_03.m_UV.x = (float)uStack_2c4;
    __this_03.m_UV.y = (float)uStack_2c0;
    __this_03.m_Collider = (UnityEngine_Collider *)uStack_2bc;
    __this_03.m_Point.y = (float)auStack_8c;
    __this_03.m_Point.x = (float)&uStack_2e0;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UVar41._0_12_ = UnityEngine.RaycastHit::get_point(__this_03,pvVar53);
    UVar41.w = extraout_s3_10;
    __this_21[2].monitor = pvStack_2d8;
    *(undefined8 *)&__this_21[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_2e0;
    __this_21[2].m_UnityRuntimeReferenceData.instanceID = 0x43160000;
    uVar9 = extraout_r2_09;
    uVar49 = extraout_r3_19;
    uVar25 = uStack_298;
    pvVar47 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
    uVar50 = uStack_2c4;
    uVar51 = uStack_2c0;
    uVar52 = uStack_2bc;
  }
  __this_04.m_Normal.z = (float)uStack_29c;
  __this_04.m_Normal.y = (float)uVar46;
  __this_04.m_FaceID = uVar25;
  __this_04.m_Distance = (float)pvVar47;
  __this_04.m_UV.x = (float)uVar50;
  __this_04.m_UV.y = (float)uVar51;
  __this_04.m_Collider = (UnityEngine_Collider *)uVar52;
  __this_04.m_Point.y = 0.0;
  __this_04.m_Point.x = (float)auStack_8c;
  __this_04.m_Normal.x = (float)uVar49;
  __this_04.m_Point.z = (float)uVar9;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_04,pvVar53);
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar7) goto LAB_000c3af6;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
  fVar45 = (__this->aimTarget).z;
  uVar9 = 0;
  UnityEngine.Transform::InverseTransformPoint
            ((UnityEngine_Transform *)auStack_2ec,UVar41._0_12_,__this->gunfire);
  pOVar27 = __this->sparksObjectPool;
  __this_05.m_Normal.z = (float)uVar9;
  __this_05.m_Normal.y = fVar45;
  __this_05.m_FaceID = uVar25;
  __this_05.m_Distance = (float)pvVar47;
  __this_05.m_UV.x = (float)uVar50;
  __this_05.m_UV.y = (float)uVar51;
  __this_05.m_Collider = (UnityEngine_Collider *)uVar52;
  __this_05.m_Point.y = (float)auStack_8c;
  __this_05.m_Point.x = (float)apvStack_2f8;
  __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
  __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_05,pvVar53);
  UnityEngine.Vector3::get_one(&uStack_304,(void *)0x0);
  UVar41 = UnityEngine.Quaternion::get_identity(&uStack_314,(void *)0x0);
  if (pOVar27 == (ObjectPool *)0x0) goto LAB_000c3b22;
  pvVar47 = (void *)0x0;
  lookAtRotation.x = UVar41.w;
  lookAtRotation.y = (float)extraout_s4_08;
  lookAtRotation.z = extraout_s5_08;
  rotation_00.y = (float)extraout_s7_00;
  rotation_00.x = (float)extraout_s6_00;
  rotation_00.w = (float)extraout_s9_00;
  rotation_00.z = (float)extraout_s8_00;
  ObjectPool::CreateObject(pOVar27,UVar41._0_12_,lookAtRotation,rotation_00,apvStack_2f8[0]);
  __this_06.m_Normal.z = (float)uStack_300;
  __this_06.m_Normal.y = (float)uStack_304;
  __this_06.m_FaceID = (int)pvStack_2fc;
  __this_06.m_Distance = (float)uStack_314;
  __this_06.m_UV.x = (float)uStack_310;
  __this_06.m_UV.y = (float)uStack_30c;
  __this_06.m_Collider = (UnityEngine_Collider *)uStack_308;
  __this_06.m_Point.y = 0.0;
  __this_06.m_Point.x = (float)auStack_8c;
  __this_06.m_Normal.x = (float)extraout_r3_21;
  __this_06.m_Point.z = (float)extraout_r2_10;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar47);
  puVar2 = PTR_DAT_0127cac4;
  uVar9 = uStack_304;
  uVar49 = uStack_300;
  pvVar53 = pvStack_2fc;
  uVar25 = uStack_314;
  uVar50 = uStack_310;
  uVar51 = uStack_30c;
  uVar52 = uStack_308;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar9 = uStack_304;
    uVar49 = uStack_300;
    pvVar53 = pvStack_2fc;
    uVar25 = uStack_314;
    uVar50 = uStack_310;
    uVar51 = uStack_30c;
    uVar52 = uStack_308;
  }
  __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar19,(void *)0x0);
  if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
     (pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
     pSVar12 == (System_String *)0x0)) goto LAB_000c3b22;
  bVar7 = System.String::StartsWith(pSVar12,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
  if (bVar7) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_000c3b22;
    __this_23 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
    if ((__this_23 == (GameWorld *)0x0) ||
       (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar12,(void *)0x0),
       __this_24 == (Enemy *)0x0)) goto LAB_000c3b22;
    pEVar24 = Enemy::GetState(__this_24,(void *)0x0);
    iVar13 = *(int *)puVar2;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar2;
    }
    if (pEVar24 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
      __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_25,(void *)0x0);
      __this_07.m_Direction.z = (float)uVar49;
      __this_07.m_Direction.y = (float)uVar9;
      __this_07.m_Origin.y = (float)&uStack_60;
      __this_07.m_Origin.x = (float)auStack_320;
      __this_07.m_Origin.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
      __this_07.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
      UVar30 = UnityEngine.Ray::get_direction(__this_07,pvVar53);
      uVar9 = 0x40000000;
      uVar49 = 0;
      auVar42._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_32c,UVar30,d_05,(void *)0x0);
      auVar42._12_4_ = extraout_s3_11;
      if (__this_25 == (DamageProperty *)0x0) goto LAB_000c3b22;
      (__this_25->hitForce).z = fStack_324;
      (__this_25->hitForce).x = (float)(undefined4)uStack_32c;
      (__this_25->hitForce).y = (float)uStack_32c._4_4_;
      auVar43._4_12_ = auVar42._4_12_;
      auVar43._0_4_ = __this->damage;
      uVar44 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
      __this_25->damage = (int)uVar44;
      iVar13 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      __this_25->criticalAttack = iVar13 < 0x28;
      __this_08.m_Normal.z = (float)uVar9;
      __this_08.m_Normal.y = (float)uStack_318;
      __this_08.m_FaceID = uVar49;
      __this_08.m_Distance = (float)uVar25;
      __this_08.m_UV.x = (float)uVar50;
      __this_08.m_UV.y = (float)uVar51;
      __this_08.m_Collider = (UnityEngine_Collider *)uVar52;
      __this_08.m_Point.y = (float)auStack_8c;
      __this_08.m_Point.x = (float)&uStack_338;
      __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
      __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_08,pvVar47);
      (__this_25->hitpoint).z = fStack_330;
      (__this_25->hitpoint).x = (float)(undefined4)uStack_338;
      (__this_25->hitpoint).y = (float)uStack_338._4_4_;
      __this_25->isLocal = true;
      __this_25->wType = 0xb;
      Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
    }
    goto LAB_000c3af6;
  }
  iVar13 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
  iVar16 = *(int *)puVar4;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar4;
  }
  if (iVar13 == *(int *)(*(int *)(iVar16 + 0x50) + 0x24)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000c3b22;
    bVar7 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (!bVar7) goto LAB_000c3af6;
    fVar45 = __this->damage;
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
    iVar13 = System.Int32::Parse((void *)0x0,pSVar12,(void *)0x0);
    func_0x00e97d5c(&fStack_48,6,__this);
    bVar8 = (*(code *)*puStack_44)(fStack_48);
    uVar44 = FPToFixed(CONCAT44(0x40400000,fVar45),0,0,3,0x20);
    __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar44,iVar13,false,bVar8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_000c3b22;
    __this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
    if (__this_26 == (NetworkManager *)0x0) {
      func_0x00e899f0();
      goto LAB_000c39fc;
    }
  }
  else {
LAB_000c39fc:
    iVar13 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
    iVar16 = *(int *)puVar4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar4;
    }
    if (iVar13 != *(int *)(*(int *)(iVar16 + 0x50) + 0x40)) goto LAB_000c3af6;
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0)) {
LAB_000c3b22:
      iVar13 = func_0x00e899f0();
      *(undefined4 *)(iVar13 + 0x104) = 0x41400000;
      if (cRam0141cc3c == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar9 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar9;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar13 + 0x50) = 1;
      *(undefined4 *)(iVar13 + 0xa4) = 5;
      __this_27 = (Timer *)func_0x00e919f4(uVar9);
      Timer::_ctor(__this_27,(void *)0x0);
      *(Timer **)(iVar13 + 0xd0) = __this_27;
      *(undefined1 *)(iVar13 + 0xd4) = 1;
      return;
    }
    iVar13 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
    if (iVar13 != 9) goto LAB_000c3af6;
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
    iVar13 = CMIGift::GetIdByName((void *)0x0,pSVar12,(void *)0x0);
    fVar45 = __this->damage;
    func_0x00e97d5c(&fStack_48,6,__this);
    bVar8 = (*(code *)*puStack_44)(fStack_48);
    uVar44 = FPToFixed(CONCAT44((int)((ulonglong)uVar44 >> 0x20),fVar45),0,0,3,0x20);
    __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    PlayerHitItemRequest::_ctor
              ((PlayerHitItemRequest *)__this_22,(short)uVar44,iVar13,false,bVar8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (__this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
       __this_26 == (NetworkManager *)0x0)) goto LAB_000c3b22;
  }
  NetworkManager::SendRequest(__this_26,__this_22,(void *)0x0);
LAB_000c3af6:
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  return;
}



