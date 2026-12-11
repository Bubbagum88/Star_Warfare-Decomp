// LaserRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LaserRifle___ctor (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::_ctor(LaserRifle *__this,void *method)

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



// int32_t LaserRifle__GetWeaponType (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LaserRifle::GetWeaponType(LaserRifle *__this,void *method)

{
  return 5;
}



// System_String_o* LaserRifle__GetAnimationSuffix (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LaserRifle::GetAnimationSuffix(LaserRifle *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca08 == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141ca08 = 1;
  return pSVar1;
}



// System_String_o* LaserRifle__GetAnimationSuffixAlter (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LaserRifle::GetAnimationSuffixAlter(LaserRifle *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca0c == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141ca0c = 1;
  return pSVar1;
}



// void LaserRifle__Init (LaserRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xb9ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::Init(LaserRifle *__this,Player *player,void *method)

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
  undefined8 uVar7;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar11;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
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
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar1 = PTR_DAT_0127d364;
  pOVar3 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar11 = extraout_s0;
  ObjectPool::_ctor(pOVar3,(void *)0x0);
  __this->firelineObjectPool = pOVar3;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4d4,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar5,8,fVar11,
                     (void *)0x3f4ccccd);
    pOVar3 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar1);
    fVar11 = extraout_s0_00;
    ObjectPool::_ctor(pOVar3,(void *)0x0);
    __this->sparksObjectPool = pOVar3;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = (UnityEngine_GameObject *)pUVar4;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar5,3,fVar11,
                       (void *)0x3e6147ae);
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d4d8,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar8 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar8.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar4 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar4,UVar8._0_12_,rotation,UStack_34.klass);
        pUVar5 = (UnityEngine_GameObject *)func_0x000a3bfc(pUVar4,*(undefined4 *)PTR_DAT_0127c750);
        auVar9._12_4_ = 0;
        auVar9._0_12_ = extraout_var;
        auVar9 = auVar9 << 0x20;
        __this->gunfireObj = pUVar5;
        if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
           (__this_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
           __this_00 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(__this_00,__this->gunfire,(void *)0x0);
          if (__this->playSoundTimer != (Timer *)0x0) {
            auVar10._4_12_ = auVar9._4_12_;
            auVar10._0_4_ = __this->attackFrenquency;
            uVar7 = FloatVectorMult(auVar10._0_8_,0x3f0000003f000000,2,0x20);
            Timer::SetTimer(__this->playSoundTimer,(float)uVar7,SUB81(uVar7,0),(void *)0x1);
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
    fVar11 = __this_01->damage;
    pPVar6 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x11,(void *)0x0);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11),uVar7,2,0x20);
      __this_01->damage = (float)uVar7;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar7 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar7,pPVar6,(void *)0x0);
  if (pPVar6 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar6,0x11,(void *)0x0);
  uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar7,2,0x20);
  return;
}



// void LaserRifle__DamageBoothByArmor (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::DamageBoothByArmor(LaserRifle *__this,void *method)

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
      PlayerSkill::GetSkill(pPVar1,0x11,(void *)0x0);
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
  PlayerSkill::GetSkill(pPVar1,0x11,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}



// float LaserRifle__GetDamageAfterBoothByArmor (LaserRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xb9d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LaserRifle::GetDamageAfterBoothByArmor(LaserRifle *__this,PlayerSkill *skill,void *method)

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
  PlayerSkill::GetSkill(skill,0x11,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void LaserRifle__Loop (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb9dc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::Loop(LaserRifle *__this,float deltaTime,void *method)

{
  return;
}



// void LaserRifle__AutoDestructEffect (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9dcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::AutoDestructEffect(LaserRifle *__this,void *method)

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



// void LaserRifle__StopFire (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9df4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::StopFire(LaserRifle *__this,void *method)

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
  UnityEngine_Renderer *pUVar12;
  ObjectPool *pOVar13;
  undefined4 uVar14;
  AudioManager *__this_20;
  UnityEngine_Transform *pUVar15;
  Weapon *pWVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  GameApp *pGVar19;
  UserState *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  void *pvVar20;
  void *pvVar21;
  ulonglong *puVar22;
  uint uVar23;
  UnityEngine_Collider *pUVar24;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar25;
  System_String *pSVar26;
  RemotePlayer *__this_25;
  GameWorld *__this_26;
  Enemy *__this_27;
  EnemyState *pEVar27;
  DamageProperty *__this_28;
  PlayerHitPlayerRequest *__this_29;
  NetworkManager *__this_30;
  float extraout_r0_02;
  Timer *__this_31;
  int iVar28;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar29;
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
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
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
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ulonglong *puVar30;
  int iVar31;
  uint uVar32;
  float distance;
  void *pvVar33;
  UnityEngine_Vector3 UVar34;
  UnityEngine_Quaternion UVar35;
  float extraout_s3;
  UnityEngine_Quaternion UVar36;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar40 [16];
  undefined4 extraout_s3_08;
  float d_03;
  undefined4 extraout_s3_09;
  float d_04;
  undefined4 extraout_s3_10;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar43;
  float fVar44;
  undefined8 unaff_d10;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  void *method_01;
  void *pvVar50;
  undefined4 uVar51;
  undefined4 in_stack_fffffbb4;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 in_stack_fffffbb8;
  undefined4 uVar54;
  void *in_stack_fffffbbc;
  undefined8 uStack_404;
  float fStack_3fc;
  undefined8 uStack_3f8;
  float fStack_3f0;
  undefined1 auStack_3ec [8];
  uint uStack_3e4;
  void *pvStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  uint uStack_3d0;
  undefined4 uStack_3cc;
  void *pvStack_3c8;
  void *apvStack_3c4 [3];
  UnityEngine_Transform UStack_3b8;
  uint uStack_3a4;
  undefined1 auStack_3a0 [20];
  uint uStack_38c;
  undefined1 auStack_388 [12];
  undefined8 uStack_37c;
  void *pvStack_374;
  UnityEngine_Transform UStack_370;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  void *apvStack_354 [3];
  undefined1 auStack_348 [12];
  undefined1 auStack_33c [24];
  undefined1 auStack_324 [4];
  undefined4 uStack_320;
  void *pvStack_31c;
  UnityEngine_ReferenceData UStack_318;
  float fStack_310;
  UnityEngine_Transform UStack_30c;
  float fStack_2fc;
  float fStack_2f8;
  undefined8 uStack_2f4;
  float fStack_2ec;
  undefined4 uStack_2e8;
  undefined8 uStack_2e4;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [12];
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 auStack_2b8 [24];
  void *pvStack_2a0;
  undefined8 uStack_29c;
  undefined1 auStack_294 [12];
  UnityEngine_Transform UStack_288;
  undefined4 uStack_278;
  void *pvStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  undefined1 auStack_264 [24];
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [4];
  void *pvStack_23c;
  undefined1 auStack_238 [8];
  UnityEngine_ReferenceData UStack_230;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  ulonglong uStack_20c;
  float fStack_204;
  float fStack_200;
  ulonglong uStack_1fc;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  UnityEngine_Transform *pUStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_15c;
  void *pvStack_154;
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [20];
  int iStack_130;
  void *apvStack_12c [4];
  void *apvStack_11c [3];
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  UnityEngine_Transform UStack_ec;
  UnityEngine_Transform UStack_d0;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [28];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [20];
  int iStack_5c;
  void *apvStack_30 [3];
  LaserRifle *pLStack_1c;
  undefined4 *in_stack_ffffffe8;
  
  bVar10 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0
                      ,(void *)0x0);
  if (!bVar10) {
LAB_000bde1e:
    if (__this->firelineObjectPool != (ObjectPool *)0x0) {
      ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
    }
    pOVar13 = __this->sparksObjectPool;
    if (pOVar13 == (ObjectPool *)0x0) {
      return;
    }
    if (pOVar13->objects != (void *)0x0) {
      iVar31 = 0;
      do {
        func_0x00e97d5c(&pLStack_1c,0x14);
        iVar28 = (*(code *)*in_stack_ffffffe8)(pLStack_1c);
        if (iVar28 <= iVar31) {
          return;
        }
        if (pOVar13->objects == (void *)0x0) break;
        func_0x00e97d5c(&pLStack_1c,0x1f);
        x = (UnityEngine_Object *)(*(code *)*in_stack_ffffffe8)(pLStack_1c,iVar31);
        bVar10 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar10) {
          if (pOVar13->objects == (void *)0x0) break;
          func_0x00e97d5c(&pLStack_1c,0x1f);
          pUVar29 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pLStack_1c,iVar31);
          if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
          bVar10 = UnityEngine.GameObject::get_active(pUVar29,(void *)0x0);
          if (bVar10) {
            if (pOVar13->objects == (void *)0x0) break;
            func_0x00e97d5c(&pLStack_1c,0x1f);
            pUVar29 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pLStack_1c,iVar31);
            if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
            UnityEngine.GameObject::SetActiveRecursively(pUVar29,false,(void *)0x0);
          }
        }
        iVar31 = iVar31 + 1;
      } while (pOVar13->objects != (void *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar12 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar12 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar12,false,(void *)0x0);
    goto LAB_000bde1e;
  }
  iVar31 = func_0x00e899f0();
  pLStack_1c = __this;
  if (cRam0141ca14 == '\0') {
    uVar14 = func_0x00e8f1d0(0x622);
    *(undefined4 *)PTR_DAT_0127d4dc = uVar14;
    cRam0141ca14 = '\x01';
  }
  if (*(Timer **)(iVar31 + 0xd0) != (Timer *)0x0) {
    bVar10 = Timer::Ready(*(Timer **)(iVar31 + 0xd0),(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar31 + 0x40) != (Player *)0x0) &&
        (pUVar15 = Player::GetTransform(*(Player **)(iVar31 + 0x40),(void *)0x0),
        pUVar15 != (UnityEngine_Transform *)0x0)) &&
       (UVar34 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_30,pUVar15),
       __this_20 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_20,*(System_String **)PTR_DAT_0127d4dc,UVar34,apvStack_30[0])
      ;
      if (*(Timer **)(iVar31 + 0xd0) != (Timer *)0x0) {
        Timer::Do(*(Timer **)(iVar31 + 0xd0),(void *)0x0);
        return;
      }
    }
  }
  pWVar16 = (Weapon *)func_0x00e899f0();
  if (cRam0141ca18 == '\0') {
    uVar14 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar14;
    cRam0141ca18 = '\x01';
  }
  auStack_70._12_4_ = (void *)0x0;
  auStack_70._16_4_ = (void *)0x0;
  auStack_70._0_4_ = (void *)0x0;
  auStack_70._4_4_ = (void *)0x0;
  iStack_5c = 0;
  auStack_70._8_4_ = 0;
  Weapon::CreateTrajectory(pWVar16,(void *)0x0);
  if ((pWVar16->player != (Player *)0x0) &&
     (pUVar15 = Player::GetTransform(pWVar16->player,(void *)0x0),
     pUVar15 != (UnityEngine_Transform *)0x0)) {
    UVar34 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_7c,pUVar15);
    iStack_5c = auStack_7c._8_4_;
    auStack_70._12_8_ = auStack_7c._0_8_;
    UnityEngine.Vector3::get_normalized(UVar34,auStack_88);
    if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
      pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
      if (((pWVar16->player != (Player *)0x0) &&
          (pUVar17 = Player::GetTransform(pWVar16->player,(void *)0x0),
          pUVar17 != (UnityEngine_Transform *)0x0)) &&
         (UVar35 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_a4 + 0xc),pUVar17),
         pUVar15 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar15,UVar35,(void *)auStack_a4._12_4_);
        if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
          pUVar15 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
          if (pWVar16->player != (Player *)0x0) {
            Player::get_AngleV(pWVar16->player,(void *)0x0);
            if (((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar17 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0),
               pUVar17 != (UnityEngine_Transform *)0x0)) {
              UVar34 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_a4,pUVar17)
              ;
              UVar34 = UnityEngine.Vector3::op_UnaryNegation(auStack_b0,UVar34,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar34.y;
              axis.y = UVar34.z;
              UnityEngine.Quaternion::AngleAxis(auStack_c0,UVar34.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar17 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0),
                 pUVar17 != (UnityEngine_Transform *)0x0)) {
                UVar36 = UnityEngine.Transform::get_rotation(&UStack_d0,pUVar17);
                UVar35.y = (float)extraout_s5;
                UVar35.x = (float)extraout_s4;
                UVar35.z = (float)extraout_s6;
                UVar35.w = extraout_s7;
                UVar35 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr,UVar36,UVar35,
                                    (void *)0x0);
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar15,UVar35,UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar15 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0),
                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                    UVar34 = UnityEngine.Transform::get_forward(&UStack_ec,pUVar15);
                    auStack_70._8_4_ = UStack_ec.m_UnityRuntimeReferenceData.instanceID;
                    auStack_70._0_4_ = UStack_ec.klass;
                    auStack_70._4_4_ = UStack_ec.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar34,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar13 = pWVar16[1].klass;
                      pUVar15 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                        UVar34 = UnityEngine.Transform::get_position(&UStack_104,pUVar15);
                        UVar34 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar34,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_11c,UVar34,b,(void *)0x0);
                        UVar35 = UnityEngine.Quaternion::get_identity(apvStack_12c,(void *)0x0);
                        if (((pOVar13 != (ObjectPool *)0x0) &&
                            (UVar34.x = UVar35.w, UVar34.y = (float)extraout_s4_01,
                            UVar34.z = extraout_s5_01, UVar36.y = (float)extraout_s7_00,
                            UVar36.x = (float)extraout_s6_00, UVar36.w = (float)extraout_s9,
                            UVar36.z = (float)extraout_s8,
                            pUVar29 = ObjectPool::CreateObject
                                                (pOVar13,UVar35._0_12_,UVar34,UVar36,apvStack_11c[0]
                                                ), pUVar29 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar15 = UnityEngine.GameObject::get_transform(pUVar29,(void *)0x0),
                           pUVar15 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar29,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar10) {
LAB_000be256:
                            if ((pWVar16->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar12 = UnityEngine.GameObject::get_renderer
                                                    (pWVar16->gunfireObj,(void *)0x0),
                               pUVar12 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar29,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar18 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar15 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar18,(void *)0x0),
                               pUVar15 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                              if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_144 + 0xc),
                                           pWVar16->gunfire);
                                pUVar18[1].m_UnityRuntimeReferenceData.instanceID = iStack_130;
                                pUVar18[1].klass = (void *)auStack_144._12_4_;
                                pUVar18[1].monitor = (void *)auStack_144._16_4_;
                                if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar34 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_144,
                                                      pWVar16->gunfire);
                                  UVar34 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_150,UVar34,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_15c,UVar34,b_00,(void *)0x0);
                                  pUVar18[2].monitor = pvStack_154;
                                  *(undefined8 *)&pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_15c;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pWVar16 = (Weapon *)func_0x00e899f0();
  if (cRam0141ca1c == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar14;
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
    uVar14 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar14;
    uVar14 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar14;
    uVar14 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
    cRam0141ca1c = '\x01';
  }
  puVar4 = PTR_DAT_0127cb14;
  fStack_1ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_204 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_200 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1e4 = fStack_200;
  fStack_1e8 = fStack_204;
  uStack_1fc = (ulonglong)(uint)fStack_1ec << 0x20;
  fStack_1e0 = 0.0;
  fStack_1cc = 0.0;
  fStack_214 = 0.0;
  fStack_218 = 0.0;
  fStack_220 = 0.0;
  fStack_224 = 0.0;
  UStack_230.instanceID = 0;
  UStack_230.cachedPtr = (void *)0x0;
  fStack_1d0 = 0.0;
  uStack_20c = (ulonglong)(uint)fStack_1ec << 0x20;
  fStack_210 = 0.0;
  fStack_21c = 0.0;
  fStack_228 = 0.0;
  fStack_1f4 = fStack_204;
  fStack_1f0 = fStack_200;
  fStack_1dc = fStack_1ec;
  fStack_1d8 = fStack_204;
  fStack_1d4 = fStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (__this_21 = GameApp::GetUserState(pGVar19,(void *)0x0), __this_21 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_21,pWVar16->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pWVar16->gunfire,(UnityEngine_Object *)0x0
                        ,(void *)0x0);
    if (bVar10) {
      if ((pWVar16->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (pUVar12 = UnityEngine.GameObject::get_renderer(pWVar16->gunfireObj,(void *)0x0),
         pUVar12 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_1e0 = 0.0;
        }
        else {
          _memset(&fStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_238,method_00);
          iVar31 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar37._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_240,method_00);
          auVar37._8_8_ = extraout_d1;
          auVar38._4_12_ = auVar37._4_12_;
          auVar38._0_4_ = pvStack_23c;
          uVar45 = FixedToFP(CONCAT44(iVar31,iVar31),0,0,0,0x20);
          uStack_248 = 0;
          pvStack_24c = (void *)0x0;
          auVar39._0_8_ = FloatVectorSub(uVar45,auVar38._0_8_,2,0x20);
          auVar39._8_8_ = extraout_d1;
          uStack_244 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar39._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_24c);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_264 + 0xc),auVar39._0_12_,__this_23);
          if (pUVar15 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_264,pUVar15);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_03;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&fStack_270,UVar34,b_01,(void *)0x0);
            fStack_210 = fStack_268;
            fStack_218 = fStack_270;
            fStack_214 = fStack_26c;
            UnityEngine.Vector3::get_normalized
                      (UVar34,&UStack_288.m_UnityRuntimeReferenceData.cachedPtr);
            UVar34 = UnityEngine.Transform::get_position(&UStack_288,pUVar15);
            UVar34 = UnityEngine.Vector3::op_Multiply(auStack_294,UVar34,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_04;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_04;
            UVar34 = UnityEngine.Vector3::op_Addition(&pvStack_2a0,UVar34,b_02,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_278;
            __this_00.m_Direction.y = (float)UStack_288.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_2a0;
            __this_00.m_Origin.x = (float)&fStack_1e0;
            __this_00.m_Origin.z = (float)(undefined4)uStack_29c;
            __this_00.m_Direction.x = (float)uStack_29c._4_4_;
            direction.y = (float)b_02.y;
            direction.x = (float)extraout_s3_04;
            direction.z = b_02.z;
            UnityEngine.Ray::_ctor(__this_00,UVar34,direction,pvStack_274);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_20c = uStack_20c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_2b8 + 0xc),pUVar15);
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_2b8,pUVar15);
            b_03.y = (float)extraout_s4_05;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_05;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&fStack_2c4,UVar34,b_03,(void *)0x0);
            fStack_21c = fStack_2bc;
            fStack_224 = fStack_2c4;
            fStack_220 = fStack_2c0;
            UVar34 = UnityEngine.Vector3::get_normalized(UVar34,auStack_2d0);
            UVar34 = UnityEngine.Vector3::op_Multiply(&uStack_2dc,UVar34,d_02,(void *)0x0);
            uVar14 = 0;
            b_04.y = (float)extraout_s4_06;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_06;
            auVar40._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2e8,UVar34,b_04,(void *)0x0);
            auVar40._12_4_ = extraout_s3_07;
            auVar1._4_4_ = uStack_2d8;
            auVar1._0_4_ = uStack_2dc;
            auVar1._8_4_ = uStack_2d4;
            auVar1._12_4_ = uVar14;
            auVar1._16_4_ = in_stack_fffffbb4;
            auVar1._20_4_ = in_stack_fffffbb8;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_2e8;
            __this_01.m_Point.x = (float)&uStack_20c;
            __this_01.m_Point.z = (float)(undefined4)uStack_2e4;
            __this_01.m_Normal.x = (float)uStack_2e4._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar40._0_12_,in_stack_fffffbbc);
            fVar49 = fStack_1cc;
            fVar47 = fStack_1d0;
            fVar44 = fStack_1d4;
            fVar43 = fStack_1d8;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar40._0_4_;
            iVar31 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1dc;
            ray.m_Origin.x = fStack_1e0;
            if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar31 = *(int *)puVar5;
            }
            iVar31 = *(int *)(iVar31 + 0x50);
            uVar14 = 0x447a0000;
            uVar52 = 0;
            pvVar20 = (void *)(1 << (*(uint *)(iVar31 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar31 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar31 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar47;
            ray.m_Direction.x = fVar44;
            ray.m_Direction.z = fVar49;
            ray.m_Origin.z = fVar43;
            pvVar21 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar20);
            if (pvVar21 != (void *)0x0) {
              if (*(int *)((int)pvVar21 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar47;
                __this_02.m_Normal.y = fVar44;
                __this_02.m_FaceID = (int)fVar49;
                __this_02.m_Distance = (float)uVar14;
                __this_02.m_UV.x = (float)pvVar20;
                __this_02.m_UV.y = (float)uVar52;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
                __this_02.m_Point.y = (float)&uStack_20c;
                __this_02.m_Point.x = (float)&UStack_30c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbbc);
                (pWVar16->aimTarget).z = fStack_2f8;
                (pWVar16->aimTarget).x = (float)UStack_30c.m_UnityRuntimeReferenceData.cachedPtr;
                (pWVar16->aimTarget).y = fStack_2fc;
              }
              else {
                __this_03.m_Normal.z = fVar47;
                __this_03.m_Normal.y = fVar44;
                __this_03.m_FaceID = (int)fVar49;
                __this_03.m_Distance = (float)uVar14;
                __this_03.m_UV.x = (float)pvVar20;
                __this_03.m_UV.y = (float)uVar52;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
                __this_03.m_Point.y =
                     (float)((int)pvVar21 + *(int *)((int)pvVar21 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_2f4;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbbc);
                (pWVar16->aimTarget).z = fStack_2ec;
                (pWVar16->aimTarget).x = (float)(undefined4)uStack_2f4;
                (pWVar16->aimTarget).y = (float)uStack_2f4._4_4_;
                iVar31 = *(int *)((int)pvVar21 + 0xc);
                if (iVar31 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar31 = *(int *)((int)pvVar21 + 0xc);
                }
                iVar31 = iVar31 * 0x2c;
                uStack_20c = *(ulonglong *)((int)pvVar21 + iVar31 + -0x1c);
                fStack_204 = *(float *)((int)pvVar21 + iVar31 + -0x14);
                fStack_200 = *(float *)((int)pvVar21 + iVar31 + -0x10);
                _fStack_1e8 = *(undefined8 *)((int)pvVar21 + iVar31 + 8);
                uStack_1fc = *(ulonglong *)((int)pvVar21 + iVar31 + -0xc);
                uVar45 = *(undefined8 *)((int)pvVar21 + iVar31 + -4);
                fStack_1ec = (float)((ulonglong)*(undefined8 *)((int)pvVar21 + iVar31) >> 0x20);
                fStack_1f4 = (float)uVar45;
                fStack_1f0 = (float)((ulonglong)uVar45 >> 0x20);
              }
              if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                UVar34 = UnityEngine.Transform::get_position(&UStack_30c,pWVar16->gunfire);
                b_05.y = (float)extraout_s4_07;
                b_05.x = (float)extraout_s3_08;
                b_05.z = extraout_s5_07;
                UVar34 = UnityEngine.Vector3::op_Subtraction(&UStack_318,UVar34,b_05,(void *)0x0);
                fStack_228 = fStack_310;
                UStack_230 = UStack_318;
                UVar34 = UnityEngine.Vector3::get_normalized(UVar34,auStack_324);
                if (pWVar16->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_33c + 0xc),UVar34,pWVar16->gunfire);
                  if ((UnityEngine_Component *)pWVar16->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar13 = pWVar16[1].klass;
                    pUVar15 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pWVar16->gunfire,(void *)0x0);
                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                      UVar34 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_33c,pUVar15);
                      UVar34 = UnityEngine.Vector3::op_Multiply(auStack_348,UVar34,d_03,(void *)0x0)
                      ;
                      b_06.y = (float)extraout_s4_08;
                      b_06.x = (float)extraout_s3_09;
                      b_06.z = extraout_s5_08;
                      UnityEngine.Vector3::op_Addition(apvStack_354,UVar34,b_06,(void *)0x0);
                      UVar35 = UnityEngine.Quaternion::get_identity
                                         (&UStack_370.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar13 != (ObjectPool *)0x0) {
                        pvVar20 = (void *)0x0;
                        lookAtRotation.x = UVar35.w;
                        lookAtRotation.y = (float)extraout_s4_09;
                        lookAtRotation.z = extraout_s5_09;
                        rotation.y = (float)extraout_s7_01;
                        rotation.x = (float)extraout_s6_01;
                        rotation.w = (float)extraout_s9_00;
                        rotation.z = (float)extraout_s8_00;
                        pUVar29 = ObjectPool::CreateObject
                                            (pOVar13,UVar35._0_12_,lookAtRotation,rotation,
                                             apvStack_354[0]);
                        if ((pUVar29 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar15 = UnityEngine.GameObject::get_transform(pUVar29,(void *)0x0),
                           pUVar15 != (UnityEngine_Transform *)0x0)) {
                          uVar46 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar29,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar14 = extraout_r2;
                          uVar52 = extraout_r3_00;
                          uVar48 = uStack_320;
                          method_01 = pvStack_31c;
                          pvVar50 = UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar51 = uStack_360;
                          uVar53 = uStack_35c;
                          uVar54 = uStack_358;
                          if (!bVar10) {
                            pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar29,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar18 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar15 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar18,(void *)0x0),
                               pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar46 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar15,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                            if (pWVar16->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_370,pWVar16->gunfire);
                            pUVar18[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_370.m_UnityRuntimeReferenceData.instanceID;
                            pUVar18[1].klass = UStack_370.klass;
                            pUVar18[1].monitor = UStack_370.monitor;
                            __this_04.m_Normal.z = (float)uStack_320;
                            __this_04.m_Normal.y = (float)uVar46;
                            __this_04.m_FaceID = (int)pvStack_31c;
                            __this_04.m_Distance =
                                 (float)UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_360;
                            __this_04.m_UV.y = (float)uStack_35c;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_358;
                            __this_04.m_Point.y = (float)&uStack_20c;
                            __this_04.m_Point.x = (float)&uStack_37c;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar20);
                            pUVar18[2].monitor = pvStack_374;
                            *(undefined8 *)&pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_37c;
                            uVar14 = extraout_r2_00;
                            uVar52 = extraout_r3_02;
                            uVar48 = uStack_320;
                            method_01 = pvStack_31c;
                            pvVar50 = UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar51 = uStack_360;
                            uVar53 = uStack_35c;
                            uVar54 = uStack_358;
                          }
                          puVar22 = (ulonglong *)((int)pvVar21 + 0x10);
                          fVar43 = 1000.0;
                          uVar32 = 0;
                          puVar30 = puVar22;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            if ((int)uVar23 <= (int)uVar32) break;
                            if (uVar23 <= uVar32) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar14 = extraout_r2_01;
                              uVar52 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar48;
                            __this_16.m_Normal.y = (float)uVar46;
                            __this_16.m_FaceID = (int)method_01;
                            __this_16.m_Distance = (float)pvVar50;
                            __this_16.m_UV.x = (float)uVar51;
                            __this_16.m_UV.y = (float)uVar53;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar54;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar30;
                            __this_16.m_Normal.x = (float)uVar52;
                            __this_16.m_Point.z = (float)uVar14;
                            pUVar24 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar20);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar29 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar29 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                            iVar28 = *(int *)puVar5;
                            uVar14 = extraout_r2_02;
                            uVar52 = extraout_r3_04;
                            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar28 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar28 = *(int *)puVar5;
                              uVar14 = extraout_r2_03;
                              uVar52 = extraout_r3_05;
                            }
                            if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_07;
                                uVar52 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar48;
                              __this_18.m_Normal.y = (float)uVar46;
                              __this_18.m_FaceID = (int)method_01;
                              __this_18.m_Distance = (float)pvVar50;
                              __this_18.m_UV.x = (float)uVar51;
                              __this_18.m_UV.y = (float)uVar53;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar30;
                              __this_18.m_Normal.x = (float)uVar52;
                              __this_18.m_Point.z = (float)uVar14;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar20);
                              uVar14 = extraout_r2_08;
                              uVar52 = extraout_r3_10;
                              if (extraout_r0 < fVar43) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar14 = extraout_r2_09;
                                  uVar52 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar48;
                                __this_19.m_Normal.y = (float)uVar46;
                                __this_19.m_FaceID = (int)method_01;
                                __this_19.m_Distance = (float)pvVar50;
                                __this_19.m_UV.x = (float)uVar51;
                                __this_19.m_UV.y = (float)uVar53;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar30;
                                __this_19.m_Normal.x = (float)uVar52;
                                __this_19.m_Point.z = (float)uVar14;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar20);
                                uVar14 = extraout_r2_10;
                                uVar52 = extraout_r3_12;
                                fVar43 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_04;
                                uVar52 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar48;
                              __this_17.m_Normal.y = (float)uVar46;
                              __this_17.m_FaceID = (int)method_01;
                              __this_17.m_Distance = (float)pvVar50;
                              __this_17.m_UV.x = (float)uVar51;
                              __this_17.m_UV.y = (float)uVar53;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar30;
                              __this_17.m_Normal.x = (float)uVar52;
                              __this_17.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                              iVar28 = *(int *)puVar5;
                              uVar14 = extraout_r2_05;
                              uVar52 = extraout_r3_07;
                              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar28 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar28 = *(int *)puVar5;
                                uVar14 = extraout_r2_06;
                                uVar52 = extraout_r3_08;
                              }
                              if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar30 = (ulonglong *)((int)puVar30 + 0x2c);
                            uVar32 = uVar32 + 1;
                          }
                          uVar32 = 0;
                          while( true ) {
                            if ((int)uVar23 <= (int)uVar32) {
                              pWVar16->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              pWVar16->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared(pWVar16,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_388,(void *)0x0);
                            uVar14 = extraout_r2_11;
                            uVar52 = extraout_r3_13;
                            if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar14 = extraout_r2_12;
                              uVar52 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar48;
                            __this_05.m_Normal.y = (float)uVar46;
                            __this_05.m_FaceID = (int)method_01;
                            __this_05.m_Distance = (float)pvVar50;
                            __this_05.m_UV.x = (float)uVar51;
                            __this_05.m_UV.y = (float)uVar53;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar54;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar22;
                            __this_05.m_Normal.x = (float)uVar52;
                            __this_05.m_Point.z = (float)uVar14;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar20);
                            if (fVar43 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar19 == (GameApp *)0x0) ||
                               (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                               pGVar25 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar25,(void *)0x0);
                            uVar14 = extraout_r2_13;
                            uVar52 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar19 == (GameApp *)0x0) ||
                                 (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                 pGVar25 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar25,(void *)0x0);
                              uVar14 = extraout_r2_14;
                              uVar52 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_15;
                                uVar52 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar48;
                              __this_06.m_Normal.y = (float)uVar46;
                              __this_06.m_FaceID = (int)method_01;
                              __this_06.m_Distance = (float)pvVar50;
                              __this_06.m_UV.x = (float)uVar51;
                              __this_06.m_UV.y = (float)uVar53;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar22;
                              __this_06.m_Normal.x = (float)uVar52;
                              __this_06.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) break;
                              iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                              iVar28 = *(int *)puVar5;
                              uVar14 = extraout_r2_16;
                              uVar52 = extraout_r3_18;
                              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar28 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar28 = *(int *)puVar5;
                                uVar14 = extraout_r2_17;
                                uVar52 = extraout_r3_19;
                              }
                              if (iVar31 != *(int *)(*(int *)(iVar28 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_18;
                                uVar52 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar48;
                              __this_07.m_Normal.y = (float)uVar46;
                              __this_07.m_FaceID = (int)method_01;
                              __this_07.m_Distance = (float)pvVar50;
                              __this_07.m_UV.x = (float)uVar51;
                              __this_07.m_UV.y = (float)uVar53;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar22;
                              __this_07.m_Normal.x = (float)uVar52;
                              __this_07.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar26 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar29,(void *)0x0);
                              iVar31 = System.Int32::Parse((void *)0x0,pSVar26,(void *)0x0);
                              if (pWVar16->gameWorld == (GameWorld *)0x0) break;
                              __this_25 = GameWorld::GetRemotePlayerByUserID
                                                    (pWVar16->gameWorld,iVar31,(void *)0x0);
                              if (__this_25 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_25,pWVar16->player,
                                                            (void *)0x0);
                                uVar14 = extraout_r2_19;
                                uVar52 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_r2_20;
                                uVar52 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar48;
                              __this_08.m_Normal.y = (float)uVar46;
                              __this_08.m_FaceID = (int)method_01;
                              __this_08.m_Distance = (float)pvVar50;
                              __this_08.m_UV.x = (float)uVar51;
                              __this_08.m_UV.y = (float)uVar53;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar22;
                              __this_08.m_Normal.x = (float)uVar52;
                              __this_08.m_Point.z = (float)uVar14;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar29 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar29 == (UnityEngine_GameObject *)0x0)) break;
                              iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                              iVar28 = *(int *)puVar5;
                              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar28 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar28 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)pWVar16->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar28 = *(int *)(*(int *)(iVar28 + 0x50) + 0xc);
                              pUVar15 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)pWVar16->gunfire,
                                                   (void *)0x0);
                              if (iVar31 == iVar28) {
                                uVar14 = extraout_r2_21;
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar14 = extraout_r2_22;
                                  uVar23 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar48;
                                __this_10.m_Normal.y = (float)uVar46;
                                __this_10.m_FaceID = (int)method_01;
                                __this_10.m_Distance = (float)pvVar50;
                                __this_10.m_UV.x = (float)uVar51;
                                __this_10.m_UV.y = (float)uVar53;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar22;
                                __this_10.m_Normal.x = (float)uVar23;
                                __this_10.m_Point.z = (float)uVar14;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar20);
                                if (((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                    (pUVar17 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)pUVar24,
                                                          (void *)0x0),
                                    pUVar17 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar34 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_3a0 + 0xc)
                                                        ,pUVar17),
                                   pUVar15 == (UnityEngine_Transform *)0x0)) break;
                                uVar48 = 0;
                                uVar46 = uStack_38c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_3a0,UVar34,pUVar15);
                                uVar14 = extraout_r2_23;
                                uVar52 = extraout_r3_25;
                                pvVar33 = (void *)auStack_3a0._0_4_;
                              }
                              else {
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar23 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar48;
                                __this_09.m_Normal.y = (float)uVar46;
                                __this_09.m_FaceID = (int)method_01;
                                __this_09.m_Distance = (float)pvVar50;
                                __this_09.m_UV.x = (float)uVar51;
                                __this_09.m_UV.y = (float)uVar53;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_09.m_Point.y = (float)puVar22;
                                __this_09.m_Point.x =
                                     (float)&UStack_3b8.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
                                UVar34 = UnityEngine.RaycastHit::get_point(__this_09,pvVar20);
                                if (pUVar15 == (UnityEngine_Transform *)0x0) break;
                                uVar48 = 0;
                                uVar46 = uStack_3a4;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_3b8,UVar34,pUVar15);
                                uVar14 = extraout_r2_24;
                                uVar52 = extraout_r3_27;
                                pvVar33 = UStack_3b8.klass;
                              }
                              if ((float)pvVar33 < 0.0) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar32) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar14 = extraout_r2_25;
                                  uVar52 = extraout_r3_28;
                                }
                                uStack_20c = *puVar22;
                                fStack_204 = *(float *)(puVar22 + 1);
                                fStack_200 = *(float *)((int)puVar22 + 0xc);
                                uStack_1fc = puVar22[2];
                                _fStack_1e8 = *(undefined8 *)((int)puVar22 + 0x24);
                                fStack_1ec = (float)((ulonglong)*(undefined8 *)((int)puVar22 + 0x1c)
                                                    >> 0x20);
                                fStack_1f4 = (float)puVar22[3];
                                fStack_1f0 = (float)(puVar22[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar48;
                                __this_11.m_Normal.y = (float)uVar46;
                                __this_11.m_FaceID = (int)method_01;
                                __this_11.m_Distance = (float)pvVar50;
                                __this_11.m_UV.x = (float)uVar51;
                                __this_11.m_UV.y = (float)uVar53;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_20c;
                                __this_11.m_Normal.x = (float)uVar52;
                                __this_11.m_Point.z = (float)uVar14;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar20);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar24,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar13 = pWVar16[1].monitor;
                                  __this_12.m_Normal.z = (float)uVar48;
                                  __this_12.m_Normal.y = (float)uVar46;
                                  __this_12.m_FaceID = (int)method_01;
                                  __this_12.m_Distance = (float)pvVar50;
                                  __this_12.m_UV.x = (float)uVar51;
                                  __this_12.m_UV.y = (float)uVar53;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar54;
                                  __this_12.m_Point.y = (float)&uStack_20c;
                                  __this_12.m_Point.x = (float)apvStack_3c4;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar20);
                                  UnityEngine.Vector3::get_one(&uStack_3d0,(void *)0x0);
                                  UVar35 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_3e0,(void *)0x0);
                                  if (pOVar13 == (ObjectPool *)0x0) break;
                                  pvVar20 = (void *)0x0;
                                  lookAtRotation_00.x = UVar35.w;
                                  lookAtRotation_00.y = (float)extraout_s4_10;
                                  lookAtRotation_00.z = extraout_s5_10;
                                  rotation_00.y = (float)extraout_s7_02;
                                  rotation_00.x = (float)extraout_s6_02;
                                  rotation_00.w = (float)extraout_s9_01;
                                  rotation_00.z = (float)extraout_s8_01;
                                  uVar46 = uStack_3d0;
                                  uVar48 = uStack_3cc;
                                  method_01 = pvStack_3c8;
                                  pvVar50 = pvStack_3e0;
                                  uVar51 = uStack_3dc;
                                  uVar53 = uStack_3d8;
                                  uVar54 = uStack_3d4;
                                  ObjectPool::CreateObject
                                            (pOVar13,UVar35._0_12_,lookAtRotation_00,rotation_00,
                                             apvStack_3c4[0]);
                                  __this_13.m_Normal.z = (float)uVar48;
                                  __this_13.m_Normal.y = (float)uVar46;
                                  __this_13.m_FaceID = (int)method_01;
                                  __this_13.m_Distance = (float)pvVar50;
                                  __this_13.m_UV.x = (float)uVar51;
                                  __this_13.m_UV.y = (float)uVar53;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar54;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_20c;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar24 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar20);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar29 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar24,(void *)0x0);
                                  if ((pUVar29 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar26 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar29,(void *)0x0
                                                          ), pSVar26 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar26,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar19 == (GameApp *)0x0) break;
                                    __this_26 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
                                    pSVar26 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar29,(void *)0x0);
                                    if ((__this_26 == (GameWorld *)0x0) ||
                                       (__this_27 = GameWorld::GetEnemyByID
                                                              (__this_26,pSVar26,(void *)0x0),
                                       __this_27 == (Enemy *)0x0)) break;
                                    pEVar27 = Enemy::GetState(__this_27,(void *)0x0);
                                    iVar31 = *(int *)puVar3;
                                    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar31 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar31 = *(int *)puVar3;
                                    }
                                    if (pEVar27 != *(EnemyState **)(*(int *)(iVar31 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_1c8,8);
                                      iVar31 = (*(code *)*puStack_1c4)(pUStack_1c8,__this_27);
                                      if (iVar31 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_27,
                                                   *(void **)puVar8);
                                        __this_28 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_28,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar48;
                                        __this_14.m_Direction.y = (float)uVar46;
                                        __this_14.m_Origin.y = (float)&fStack_1e0;
                                        __this_14.m_Origin.x = (float)auStack_3ec;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar34 = UnityEngine.Ray::get_direction(__this_14,method_01)
                                        ;
                                        uVar48 = 0x40000000;
                                        method_01 = (void *)0x0;
                                        uVar46 = uStack_3e4;
                                        auVar41._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_3f8,UVar34,d_04,(void *)0x0);
                                        auVar41._12_4_ = extraout_s3_10;
                                        if (__this_28 == (DamageProperty *)0x0) break;
                                        (__this_28->hitForce).z = fStack_3f0;
                                        (__this_28->hitForce).x = (float)(undefined4)uStack_3f8;
                                        (__this_28->hitForce).y = (float)uStack_3f8._4_4_;
                                        auVar42._4_12_ = auVar41._4_12_;
                                        auVar42._0_4_ = pWVar16->damage;
                                        uVar45 = FPToFixed(auVar42._0_8_,0,0,3,0x20);
                                        __this_28->damage = (int)uVar45;
                                        iVar31 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_28->criticalAttack = iVar31 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar48;
                                        __this_15.m_Normal.y = (float)uVar46;
                                        __this_15.m_FaceID = (int)method_01;
                                        __this_15.m_Distance = (float)pvVar50;
                                        __this_15.m_UV.x = (float)uVar51;
                                        __this_15.m_UV.y = (float)uVar53;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar54;
                                        __this_15.m_Point.y = (float)&uStack_20c;
                                        __this_15.m_Point.x = (float)&uStack_404;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar20);
                                        (__this_28->hitpoint).z = fStack_3fc;
                                        (__this_28->hitpoint).x = (float)(undefined4)uStack_404;
                                        (__this_28->hitpoint).y = (float)uStack_404._4_4_;
                                        __this_28->isLocal = true;
                                        __this_28->wType = 5;
                                        Enemy::HitEnemy(__this_27,__this_28,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar31 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                                    iVar28 = *(int *)puVar5;
                                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar28 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar28 = *(int *)puVar5;
                                    }
                                    uVar14 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar19 == (GameApp *)0x0) ||
                                         (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                         pGVar25 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar25,(void *)0x0);
                                      if (bVar10) {
                                        fVar44 = pWVar16->damage;
                                        pSVar26 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar29,
                                                             (void *)0x0);
                                        iVar31 = System.Int32::Parse((void *)0x0,pSVar26,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_1c8,6,pWVar16);
                                        bVar11 = (*(code *)*puStack_1c4)(pUStack_1c8);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar14,fVar44),0,0,3,0x20);
                                        __this_29 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar46 = (uint)bVar11;
                                        uVar48 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_29,(short)unaff_d10,iVar31,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar19 == (GameApp *)0x0) break;
                                        __this_30 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
                                        if (__this_30 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_30,__this_29,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar31 = UnityEngine.GameObject::get_layer
                                                         (pUVar29,(void *)0x0);
                                      iVar28 = *(int *)puVar5;
                                      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar28 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar28 = *(int *)puVar5;
                                      }
                                      if (iVar31 == *(int *)(*(int *)(iVar28 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar19 == (GameApp *)0x0) ||
                                           (pGVar25 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                           pGVar25 == (GameMode *)0x0)) break;
                                        iVar31 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
                                        if (iVar31 == 9) {
                                          pSVar26 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar29,
                                                               (void *)0x0);
                                          iVar31 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar26,(void *)0x0);
                                          fVar44 = pWVar16->damage;
                                          func_0x00e97d5c(&pUStack_1c8,6);
                                          bVar11 = (*(code *)*puStack_1c4)(pUStack_1c8);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar14,fVar44),0,0,3,0x20);
                                          __this_29 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar46 = (uint)bVar11;
                                          uVar48 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_29,
                                                     (short)unaff_d10,iVar31,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar19 != (GameApp *)0x0) &&
                                             (__this_30 = GameApp::GetNetworkManager
                                                                    (pGVar19,(void *)0x0),
                                             __this_30 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            puVar22 = (ulonglong *)((int)puVar22 + 0x2c);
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
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar31 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar31 + 0x24) = 1;
  *(undefined4 *)(iVar31 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar31 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar31 + 0x74) = 0x42480000;
  __this_31 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_31,(void *)0x0);
  *(Timer **)(iVar31 + 0x78) = __this_31;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar31);
  return;
}



// void LaserRifle__PlaySound (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9e44

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::PlaySound(LaserRifle *__this,void *method)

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
  AudioManager *__this_20;
  UnityEngine_Transform *pUVar13;
  Weapon *pWVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_SpriteRenderer *pUVar17;
  UnityEngine_Renderer *pUVar18;
  GameApp *pGVar19;
  UserState *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  int iVar20;
  void *pvVar21;
  void *pvVar22;
  ulonglong *puVar23;
  uint uVar24;
  UnityEngine_Collider *pUVar25;
  int iVar26;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar27;
  System_String *pSVar28;
  RemotePlayer *__this_25;
  GameWorld *__this_26;
  Enemy *__this_27;
  EnemyState *pEVar29;
  DamageProperty *__this_28;
  PlayerHitPlayerRequest *__this_29;
  NetworkManager *__this_30;
  float extraout_r0_02;
  Timer *__this_31;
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
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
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
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ulonglong *puVar30;
  uint uVar31;
  ObjectPool *pOVar32;
  float distance;
  void *pvVar33;
  UnityEngine_Vector3 UVar34;
  UnityEngine_Quaternion UVar35;
  float extraout_s3;
  UnityEngine_Quaternion UVar36;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar40 [16];
  undefined4 extraout_s3_08;
  float d_03;
  undefined4 extraout_s3_09;
  float d_04;
  undefined4 extraout_s3_10;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar43;
  float fVar44;
  undefined8 unaff_d10;
  undefined8 uVar45;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  void *method_01;
  void *pvVar50;
  undefined4 uVar51;
  undefined4 in_stack_fffffbb4;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 in_stack_fffffbb8;
  undefined4 uVar54;
  void *in_stack_fffffbbc;
  undefined8 uStack_404;
  float fStack_3fc;
  undefined8 uStack_3f8;
  float fStack_3f0;
  undefined1 auStack_3ec [8];
  uint uStack_3e4;
  void *pvStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  uint uStack_3d0;
  undefined4 uStack_3cc;
  void *pvStack_3c8;
  void *apvStack_3c4 [3];
  UnityEngine_Transform UStack_3b8;
  uint uStack_3a4;
  undefined1 auStack_3a0 [20];
  uint uStack_38c;
  undefined1 auStack_388 [12];
  undefined8 uStack_37c;
  void *pvStack_374;
  UnityEngine_Transform UStack_370;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  void *apvStack_354 [3];
  undefined1 auStack_348 [12];
  undefined1 auStack_33c [24];
  undefined1 auStack_324 [4];
  undefined4 uStack_320;
  void *pvStack_31c;
  UnityEngine_ReferenceData UStack_318;
  float fStack_310;
  UnityEngine_Transform UStack_30c;
  float fStack_2fc;
  float fStack_2f8;
  undefined8 uStack_2f4;
  float fStack_2ec;
  undefined4 uStack_2e8;
  undefined8 uStack_2e4;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [12];
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 auStack_2b8 [24];
  void *pvStack_2a0;
  undefined8 uStack_29c;
  undefined1 auStack_294 [12];
  UnityEngine_Transform UStack_288;
  undefined4 uStack_278;
  void *pvStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  undefined1 auStack_264 [24];
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [4];
  void *pvStack_23c;
  undefined1 auStack_238 [8];
  UnityEngine_ReferenceData UStack_230;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  ulonglong uStack_20c;
  float fStack_204;
  float fStack_200;
  ulonglong uStack_1fc;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  UnityEngine_Transform *pUStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_150;
  void *pvStack_148;
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [20];
  int iStack_124;
  void *apvStack_120 [4];
  void *apvStack_110 [3];
  undefined1 auStack_104 [12];
  UnityEngine_Transform UStack_f8;
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_c4;
  undefined1 auStack_b4 [16];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [28];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [20];
  int iStack_50;
  void *apvStack_24 [3];
  
  if (cRam0141ca14 == '\0') {
    uVar12 = func_0x00e8f1d0(0x622);
    *(undefined4 *)PTR_DAT_0127d4dc = uVar12;
    cRam0141ca14 = '\x01';
  }
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar10 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((__this->player != (Player *)0x0) &&
        (pUVar13 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar13 != (UnityEngine_Transform *)0x0)) &&
       (UVar34 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_24,pUVar13),
       __this_20 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_20,*(System_String **)PTR_DAT_0127d4dc,UVar34,apvStack_24[0])
      ;
      if (__this->playSoundTimer != (Timer *)0x0) {
        Timer::Do(__this->playSoundTimer,(void *)0x0);
        return;
      }
    }
  }
  pWVar14 = (Weapon *)func_0x00e899f0();
  if (cRam0141ca18 == '\0') {
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    cRam0141ca18 = '\x01';
  }
  auStack_64._12_4_ = (void *)0x0;
  auStack_64._16_4_ = (void *)0x0;
  auStack_64._0_4_ = (void *)0x0;
  auStack_64._4_4_ = (void *)0x0;
  iStack_50 = 0;
  auStack_64._8_4_ = 0;
  Weapon::CreateTrajectory(pWVar14,(void *)0x0);
  if ((pWVar14->player != (Player *)0x0) &&
     (pUVar13 = Player::GetTransform(pWVar14->player,(void *)0x0),
     pUVar13 != (UnityEngine_Transform *)0x0)) {
    UVar34 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_70,pUVar13);
    iStack_50 = auStack_70._8_4_;
    auStack_64._12_8_ = auStack_70._0_8_;
    UnityEngine.Vector3::get_normalized(UVar34,auStack_7c);
    if ((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) {
      pUVar13 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0);
      if (((pWVar14->player != (Player *)0x0) &&
          (pUVar15 = Player::GetTransform(pWVar14->player,(void *)0x0),
          pUVar15 != (UnityEngine_Transform *)0x0)) &&
         (UVar35 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_98 + 0xc),pUVar15),
         pUVar13 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar13,UVar35,(void *)auStack_98._12_4_);
        if ((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) {
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0);
          if (pWVar14->player != (Player *)0x0) {
            Player::get_AngleV(pWVar14->player,(void *)0x0);
            if (((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar15 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0),
               pUVar15 != (UnityEngine_Transform *)0x0)) {
              UVar34 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_98,pUVar15)
              ;
              UVar34 = UnityEngine.Vector3::op_UnaryNegation(auStack_a4,UVar34,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar34.y;
              axis.y = UVar34.z;
              UnityEngine.Quaternion::AngleAxis(auStack_b4,UVar34.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar15 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0),
                 pUVar15 != (UnityEngine_Transform *)0x0)) {
                UVar36 = UnityEngine.Transform::get_rotation(&UStack_c4,pUVar15);
                UVar35.y = (float)extraout_s5;
                UVar35.x = (float)extraout_s4;
                UVar35.z = (float)extraout_s6;
                UVar35.w = extraout_s7;
                UVar35 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,UVar36,UVar35,
                                    (void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar13,UVar35,UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar13 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0),
                     pUVar13 != (UnityEngine_Transform *)0x0)) {
                    UVar34 = UnityEngine.Transform::get_forward(&UStack_e0,pUVar13);
                    auStack_64._8_4_ = UStack_e0.m_UnityRuntimeReferenceData.instanceID;
                    auStack_64._0_4_ = UStack_e0.klass;
                    auStack_64._4_4_ = UStack_e0.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar34,&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar32 = pWVar14[1].klass;
                      pUVar13 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0);
                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                        UVar34 = UnityEngine.Transform::get_position(&UStack_f8,pUVar13);
                        UVar34 = UnityEngine.Vector3::op_Multiply(auStack_104,UVar34,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_110,UVar34,b,(void *)0x0);
                        UVar35 = UnityEngine.Quaternion::get_identity(apvStack_120,(void *)0x0);
                        if (((pOVar32 != (ObjectPool *)0x0) &&
                            (UVar34.x = UVar35.w, UVar34.y = (float)extraout_s4_01,
                            UVar34.z = extraout_s5_01, UVar36.y = (float)extraout_s7_00,
                            UVar36.x = (float)extraout_s6_00, UVar36.w = (float)extraout_s9,
                            UVar36.z = (float)extraout_s8,
                            pUVar16 = ObjectPool::CreateObject
                                                (pOVar32,UVar35._0_12_,UVar34,UVar36,apvStack_110[0]
                                                ), pUVar16 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
                           pUVar13 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar13,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar16,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar10) {
LAB_000be256:
                            if ((pWVar14->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar18 = UnityEngine.GameObject::get_renderer
                                                    (pWVar14->gunfireObj,(void *)0x0),
                               pUVar18 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar18,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar17 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar16,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar17 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar13 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar17,(void *)0x0),
                               pUVar13 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar13,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                              if (pWVar14->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_138 + 0xc),
                                           pWVar14->gunfire);
                                pUVar17[1].m_UnityRuntimeReferenceData.instanceID = iStack_124;
                                pUVar17[1].klass = (void *)auStack_138._12_4_;
                                pUVar17[1].monitor = (void *)auStack_138._16_4_;
                                if (pWVar14->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar34 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_138,
                                                      pWVar14->gunfire);
                                  UVar34 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_144,UVar34,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_150,UVar34,b_00,(void *)0x0);
                                  pUVar17[2].monitor = pvStack_148;
                                  *(undefined8 *)&pUVar17[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_150;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pWVar14 = (Weapon *)func_0x00e899f0();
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
  puVar4 = PTR_DAT_0127cb14;
  fStack_1ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_204 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_200 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1e4 = fStack_200;
  fStack_1e8 = fStack_204;
  uStack_1fc = (ulonglong)(uint)fStack_1ec << 0x20;
  fStack_1e0 = 0.0;
  fStack_1cc = 0.0;
  fStack_214 = 0.0;
  fStack_218 = 0.0;
  fStack_220 = 0.0;
  fStack_224 = 0.0;
  UStack_230.instanceID = 0;
  UStack_230.cachedPtr = (void *)0x0;
  fStack_1d0 = 0.0;
  uStack_20c = (ulonglong)(uint)fStack_1ec << 0x20;
  fStack_210 = 0.0;
  fStack_21c = 0.0;
  fStack_228 = 0.0;
  fStack_1f4 = fStack_204;
  fStack_1f0 = fStack_200;
  fStack_1dc = fStack_1ec;
  fStack_1d8 = fStack_204;
  fStack_1d4 = fStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (__this_21 = GameApp::GetUserState(pGVar19,(void *)0x0), __this_21 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_21,pWVar14->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pWVar14->gunfire,(UnityEngine_Object *)0x0
                        ,(void *)0x0);
    if (bVar10) {
      if ((pWVar14->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (pUVar18 = UnityEngine.GameObject::get_renderer(pWVar14->gunfireObj,(void *)0x0),
         pUVar18 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(pUVar18,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_1e0 = 0.0;
        }
        else {
          _memset(&fStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_238,method_00);
          iVar20 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar37._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_240,method_00);
          auVar37._8_8_ = extraout_d1;
          auVar38._4_12_ = auVar37._4_12_;
          auVar38._0_4_ = pvStack_23c;
          uVar45 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
          uStack_248 = 0;
          pvStack_24c = (void *)0x0;
          auVar39._0_8_ = FloatVectorSub(uVar45,auVar38._0_8_,2,0x20);
          auVar39._8_8_ = extraout_d1;
          uStack_244 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar39._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_24c);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_264 + 0xc),auVar39._0_12_,__this_23);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_264,pUVar13);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_03;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&fStack_270,UVar34,b_01,(void *)0x0);
            fStack_210 = fStack_268;
            fStack_218 = fStack_270;
            fStack_214 = fStack_26c;
            UnityEngine.Vector3::get_normalized
                      (UVar34,&UStack_288.m_UnityRuntimeReferenceData.cachedPtr);
            UVar34 = UnityEngine.Transform::get_position(&UStack_288,pUVar13);
            UVar34 = UnityEngine.Vector3::op_Multiply(auStack_294,UVar34,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_04;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_04;
            UVar34 = UnityEngine.Vector3::op_Addition(&pvStack_2a0,UVar34,b_02,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_278;
            __this_00.m_Direction.y = (float)UStack_288.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_2a0;
            __this_00.m_Origin.x = (float)&fStack_1e0;
            __this_00.m_Origin.z = (float)(undefined4)uStack_29c;
            __this_00.m_Direction.x = (float)uStack_29c._4_4_;
            direction.y = (float)b_02.y;
            direction.x = (float)extraout_s3_04;
            direction.z = b_02.z;
            UnityEngine.Ray::_ctor(__this_00,UVar34,direction,pvStack_274);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_20c = uStack_20c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_2b8 + 0xc),pUVar13);
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_2b8,pUVar13);
            b_03.y = (float)extraout_s4_05;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_05;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&fStack_2c4,UVar34,b_03,(void *)0x0);
            fStack_21c = fStack_2bc;
            fStack_224 = fStack_2c4;
            fStack_220 = fStack_2c0;
            UVar34 = UnityEngine.Vector3::get_normalized(UVar34,auStack_2d0);
            UVar34 = UnityEngine.Vector3::op_Multiply(&uStack_2dc,UVar34,d_02,(void *)0x0);
            uVar12 = 0;
            b_04.y = (float)extraout_s4_06;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_06;
            auVar40._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2e8,UVar34,b_04,(void *)0x0);
            auVar40._12_4_ = extraout_s3_07;
            auVar1._4_4_ = uStack_2d8;
            auVar1._0_4_ = uStack_2dc;
            auVar1._8_4_ = uStack_2d4;
            auVar1._12_4_ = uVar12;
            auVar1._16_4_ = in_stack_fffffbb4;
            auVar1._20_4_ = in_stack_fffffbb8;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_2e8;
            __this_01.m_Point.x = (float)&uStack_20c;
            __this_01.m_Point.z = (float)(undefined4)uStack_2e4;
            __this_01.m_Normal.x = (float)uStack_2e4._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar40._0_12_,in_stack_fffffbbc);
            fVar49 = fStack_1cc;
            fVar47 = fStack_1d0;
            fVar44 = fStack_1d4;
            fVar43 = fStack_1d8;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar40._0_4_;
            iVar20 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1dc;
            ray.m_Origin.x = fStack_1e0;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar20 = *(int *)puVar5;
            }
            iVar20 = *(int *)(iVar20 + 0x50);
            uVar12 = 0x447a0000;
            uVar52 = 0;
            pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar20 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar20 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar20 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar47;
            ray.m_Direction.x = fVar44;
            ray.m_Direction.z = fVar49;
            ray.m_Origin.z = fVar43;
            pvVar22 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar21);
            if (pvVar22 != (void *)0x0) {
              if (*(int *)((int)pvVar22 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar47;
                __this_02.m_Normal.y = fVar44;
                __this_02.m_FaceID = (int)fVar49;
                __this_02.m_Distance = (float)uVar12;
                __this_02.m_UV.x = (float)pvVar21;
                __this_02.m_UV.y = (float)uVar52;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
                __this_02.m_Point.y = (float)&uStack_20c;
                __this_02.m_Point.x = (float)&UStack_30c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbbc);
                (pWVar14->aimTarget).z = fStack_2f8;
                (pWVar14->aimTarget).x = (float)UStack_30c.m_UnityRuntimeReferenceData.cachedPtr;
                (pWVar14->aimTarget).y = fStack_2fc;
              }
              else {
                __this_03.m_Normal.z = fVar47;
                __this_03.m_Normal.y = fVar44;
                __this_03.m_FaceID = (int)fVar49;
                __this_03.m_Distance = (float)uVar12;
                __this_03.m_UV.x = (float)pvVar21;
                __this_03.m_UV.y = (float)uVar52;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
                __this_03.m_Point.y =
                     (float)((int)pvVar22 + *(int *)((int)pvVar22 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_2f4;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbbc);
                (pWVar14->aimTarget).z = fStack_2ec;
                (pWVar14->aimTarget).x = (float)(undefined4)uStack_2f4;
                (pWVar14->aimTarget).y = (float)uStack_2f4._4_4_;
                iVar20 = *(int *)((int)pvVar22 + 0xc);
                if (iVar20 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar20 = *(int *)((int)pvVar22 + 0xc);
                }
                iVar20 = iVar20 * 0x2c;
                uStack_20c = *(ulonglong *)((int)pvVar22 + iVar20 + -0x1c);
                fStack_204 = *(float *)((int)pvVar22 + iVar20 + -0x14);
                fStack_200 = *(float *)((int)pvVar22 + iVar20 + -0x10);
                _fStack_1e8 = *(undefined8 *)((int)pvVar22 + iVar20 + 8);
                uStack_1fc = *(ulonglong *)((int)pvVar22 + iVar20 + -0xc);
                uVar45 = *(undefined8 *)((int)pvVar22 + iVar20 + -4);
                fStack_1ec = (float)((ulonglong)*(undefined8 *)((int)pvVar22 + iVar20) >> 0x20);
                fStack_1f4 = (float)uVar45;
                fStack_1f0 = (float)((ulonglong)uVar45 >> 0x20);
              }
              if (pWVar14->gunfire != (UnityEngine_Transform *)0x0) {
                UVar34 = UnityEngine.Transform::get_position(&UStack_30c,pWVar14->gunfire);
                b_05.y = (float)extraout_s4_07;
                b_05.x = (float)extraout_s3_08;
                b_05.z = extraout_s5_07;
                UVar34 = UnityEngine.Vector3::op_Subtraction(&UStack_318,UVar34,b_05,(void *)0x0);
                fStack_228 = fStack_310;
                UStack_230 = UStack_318;
                UVar34 = UnityEngine.Vector3::get_normalized(UVar34,auStack_324);
                if (pWVar14->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_33c + 0xc),UVar34,pWVar14->gunfire);
                  if ((UnityEngine_Component *)pWVar14->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar32 = pWVar14[1].klass;
                    pUVar13 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pWVar14->gunfire,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      UVar34 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_33c,pUVar13);
                      UVar34 = UnityEngine.Vector3::op_Multiply(auStack_348,UVar34,d_03,(void *)0x0)
                      ;
                      b_06.y = (float)extraout_s4_08;
                      b_06.x = (float)extraout_s3_09;
                      b_06.z = extraout_s5_08;
                      UnityEngine.Vector3::op_Addition(apvStack_354,UVar34,b_06,(void *)0x0);
                      UVar35 = UnityEngine.Quaternion::get_identity
                                         (&UStack_370.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar32 != (ObjectPool *)0x0) {
                        pvVar21 = (void *)0x0;
                        lookAtRotation.x = UVar35.w;
                        lookAtRotation.y = (float)extraout_s4_09;
                        lookAtRotation.z = extraout_s5_09;
                        rotation.y = (float)extraout_s7_01;
                        rotation.x = (float)extraout_s6_01;
                        rotation.w = (float)extraout_s9_00;
                        rotation.z = (float)extraout_s8_00;
                        pUVar16 = ObjectPool::CreateObject
                                            (pOVar32,UVar35._0_12_,lookAtRotation,rotation,
                                             apvStack_354[0]);
                        if ((pUVar16 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
                           pUVar13 != (UnityEngine_Transform *)0x0)) {
                          uVar46 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar13,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar16,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar12 = extraout_r2;
                          uVar52 = extraout_r3_00;
                          uVar48 = uStack_320;
                          method_01 = pvStack_31c;
                          pvVar50 = UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar51 = uStack_360;
                          uVar53 = uStack_35c;
                          uVar54 = uStack_358;
                          if (!bVar10) {
                            pUVar17 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar16,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar17 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar13 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar17,(void *)0x0),
                               pUVar13 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar46 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar13,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                            if (pWVar14->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_370,pWVar14->gunfire);
                            pUVar17[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_370.m_UnityRuntimeReferenceData.instanceID;
                            pUVar17[1].klass = UStack_370.klass;
                            pUVar17[1].monitor = UStack_370.monitor;
                            __this_04.m_Normal.z = (float)uStack_320;
                            __this_04.m_Normal.y = (float)uVar46;
                            __this_04.m_FaceID = (int)pvStack_31c;
                            __this_04.m_Distance =
                                 (float)UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_360;
                            __this_04.m_UV.y = (float)uStack_35c;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_358;
                            __this_04.m_Point.y = (float)&uStack_20c;
                            __this_04.m_Point.x = (float)&uStack_37c;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar21);
                            pUVar17[2].monitor = pvStack_374;
                            *(undefined8 *)&pUVar17[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_37c;
                            uVar12 = extraout_r2_00;
                            uVar52 = extraout_r3_02;
                            uVar48 = uStack_320;
                            method_01 = pvStack_31c;
                            pvVar50 = UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar51 = uStack_360;
                            uVar53 = uStack_35c;
                            uVar54 = uStack_358;
                          }
                          puVar23 = (ulonglong *)((int)pvVar22 + 0x10);
                          fVar43 = 1000.0;
                          uVar31 = 0;
                          puVar30 = puVar23;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar24 = *(uint *)((int)pvVar22 + 0xc);
                            if ((int)uVar24 <= (int)uVar31) break;
                            if (uVar24 <= uVar31) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_01;
                              uVar52 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar48;
                            __this_16.m_Normal.y = (float)uVar46;
                            __this_16.m_FaceID = (int)method_01;
                            __this_16.m_Distance = (float)pvVar50;
                            __this_16.m_UV.x = (float)uVar51;
                            __this_16.m_UV.y = (float)uVar53;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar54;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar30;
                            __this_16.m_Normal.x = (float)uVar52;
                            __this_16.m_Point.z = (float)uVar12;
                            pUVar25 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar21);
                            if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                               (pUVar16 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar25,(void *)0x0),
                               pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar20 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                            iVar26 = *(int *)puVar5;
                            uVar12 = extraout_r2_02;
                            uVar52 = extraout_r3_04;
                            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar26 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar26 = *(int *)puVar5;
                              uVar12 = extraout_r2_03;
                              uVar52 = extraout_r3_05;
                            }
                            if (iVar20 == *(int *)(*(int *)(iVar26 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_07;
                                uVar52 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar48;
                              __this_18.m_Normal.y = (float)uVar46;
                              __this_18.m_FaceID = (int)method_01;
                              __this_18.m_Distance = (float)pvVar50;
                              __this_18.m_UV.x = (float)uVar51;
                              __this_18.m_UV.y = (float)uVar53;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar30;
                              __this_18.m_Normal.x = (float)uVar52;
                              __this_18.m_Point.z = (float)uVar12;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar21);
                              uVar12 = extraout_r2_08;
                              uVar52 = extraout_r3_10;
                              if (extraout_r0 < fVar43) {
                                if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_09;
                                  uVar52 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar48;
                                __this_19.m_Normal.y = (float)uVar46;
                                __this_19.m_FaceID = (int)method_01;
                                __this_19.m_Distance = (float)pvVar50;
                                __this_19.m_UV.x = (float)uVar51;
                                __this_19.m_UV.y = (float)uVar53;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar30;
                                __this_19.m_Normal.x = (float)uVar52;
                                __this_19.m_Point.z = (float)uVar12;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar21);
                                uVar12 = extraout_r2_10;
                                uVar52 = extraout_r3_12;
                                fVar43 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_04;
                                uVar52 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar48;
                              __this_17.m_Normal.y = (float)uVar46;
                              __this_17.m_FaceID = (int)method_01;
                              __this_17.m_Distance = (float)pvVar50;
                              __this_17.m_UV.x = (float)uVar51;
                              __this_17.m_UV.y = (float)uVar53;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar30;
                              __this_17.m_Normal.x = (float)uVar52;
                              __this_17.m_Point.z = (float)uVar12;
                              pUVar25 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar21);
                              if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar16 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar25,(void *)0x0)
                                 , pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar20 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                              iVar26 = *(int *)puVar5;
                              uVar12 = extraout_r2_05;
                              uVar52 = extraout_r3_07;
                              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar26 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar26 = *(int *)puVar5;
                                uVar12 = extraout_r2_06;
                                uVar52 = extraout_r3_08;
                              }
                              if (iVar20 == *(int *)(*(int *)(iVar26 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar30 = (ulonglong *)((int)puVar30 + 0x2c);
                            uVar31 = uVar31 + 1;
                          }
                          uVar31 = 0;
                          while( true ) {
                            if ((int)uVar24 <= (int)uVar31) {
                              pWVar14->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              pWVar14->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared(pWVar14,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_388,(void *)0x0);
                            uVar12 = extraout_r2_11;
                            uVar52 = extraout_r3_13;
                            if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_12;
                              uVar52 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar48;
                            __this_05.m_Normal.y = (float)uVar46;
                            __this_05.m_FaceID = (int)method_01;
                            __this_05.m_Distance = (float)pvVar50;
                            __this_05.m_UV.x = (float)uVar51;
                            __this_05.m_UV.y = (float)uVar53;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar54;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar23;
                            __this_05.m_Normal.x = (float)uVar52;
                            __this_05.m_Point.z = (float)uVar12;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar21);
                            if (fVar43 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar19 == (GameApp *)0x0) ||
                               (pGVar27 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                               pGVar27 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar27,(void *)0x0);
                            uVar12 = extraout_r2_13;
                            uVar52 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar19 == (GameApp *)0x0) ||
                                 (pGVar27 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                 pGVar27 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar27,(void *)0x0);
                              uVar12 = extraout_r2_14;
                              uVar52 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_15;
                                uVar52 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar48;
                              __this_06.m_Normal.y = (float)uVar46;
                              __this_06.m_FaceID = (int)method_01;
                              __this_06.m_Distance = (float)pvVar50;
                              __this_06.m_UV.x = (float)uVar51;
                              __this_06.m_UV.y = (float)uVar53;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar23;
                              __this_06.m_Normal.x = (float)uVar52;
                              __this_06.m_Point.z = (float)uVar12;
                              pUVar25 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar21);
                              if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar16 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar25,(void *)0x0)
                                 , pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                              iVar20 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                              iVar26 = *(int *)puVar5;
                              uVar12 = extraout_r2_16;
                              uVar52 = extraout_r3_18;
                              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar26 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar26 = *(int *)puVar5;
                                uVar12 = extraout_r2_17;
                                uVar52 = extraout_r3_19;
                              }
                              if (iVar20 != *(int *)(*(int *)(iVar26 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_18;
                                uVar52 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar48;
                              __this_07.m_Normal.y = (float)uVar46;
                              __this_07.m_FaceID = (int)method_01;
                              __this_07.m_Distance = (float)pvVar50;
                              __this_07.m_UV.x = (float)uVar51;
                              __this_07.m_UV.y = (float)uVar53;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar23;
                              __this_07.m_Normal.x = (float)uVar52;
                              __this_07.m_Point.z = (float)uVar12;
                              pUVar25 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar21);
                              if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar16 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar25,(void *)0x0)
                                 , pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar28 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar16,(void *)0x0);
                              iVar20 = System.Int32::Parse((void *)0x0,pSVar28,(void *)0x0);
                              if (pWVar14->gameWorld == (GameWorld *)0x0) break;
                              __this_25 = GameWorld::GetRemotePlayerByUserID
                                                    (pWVar14->gameWorld,iVar20,(void *)0x0);
                              if (__this_25 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_25,pWVar14->player,
                                                            (void *)0x0);
                                uVar12 = extraout_r2_19;
                                uVar52 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_20;
                                uVar52 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar48;
                              __this_08.m_Normal.y = (float)uVar46;
                              __this_08.m_FaceID = (int)method_01;
                              __this_08.m_Distance = (float)pvVar50;
                              __this_08.m_UV.x = (float)uVar51;
                              __this_08.m_UV.y = (float)uVar53;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar54;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar23;
                              __this_08.m_Normal.x = (float)uVar52;
                              __this_08.m_Point.z = (float)uVar12;
                              pUVar25 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar21);
                              if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar16 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar25,(void *)0x0)
                                 , pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                              iVar20 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                              iVar26 = *(int *)puVar5;
                              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar26 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar26 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)pWVar14->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0xc);
                              pUVar13 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)pWVar14->gunfire,
                                                   (void *)0x0);
                              if (iVar20 == iVar26) {
                                uVar12 = extraout_r2_21;
                                uVar24 = extraout_r3_23;
                                if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_22;
                                  uVar24 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar48;
                                __this_10.m_Normal.y = (float)uVar46;
                                __this_10.m_FaceID = (int)method_01;
                                __this_10.m_Distance = (float)pvVar50;
                                __this_10.m_UV.x = (float)uVar51;
                                __this_10.m_UV.y = (float)uVar53;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar23;
                                __this_10.m_Normal.x = (float)uVar24;
                                __this_10.m_Point.z = (float)uVar12;
                                pUVar25 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar21);
                                if (((pUVar25 == (UnityEngine_Collider *)0x0) ||
                                    (pUVar15 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)pUVar25,
                                                          (void *)0x0),
                                    pUVar15 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar34 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_3a0 + 0xc)
                                                        ,pUVar15),
                                   pUVar13 == (UnityEngine_Transform *)0x0)) break;
                                uVar48 = 0;
                                uVar46 = uStack_38c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_3a0,UVar34,pUVar13);
                                uVar12 = extraout_r2_23;
                                uVar52 = extraout_r3_25;
                                pvVar33 = (void *)auStack_3a0._0_4_;
                              }
                              else {
                                uVar24 = extraout_r3_23;
                                if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar24 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar48;
                                __this_09.m_Normal.y = (float)uVar46;
                                __this_09.m_FaceID = (int)method_01;
                                __this_09.m_Distance = (float)pvVar50;
                                __this_09.m_UV.x = (float)uVar51;
                                __this_09.m_UV.y = (float)uVar53;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_09.m_Point.y = (float)puVar23;
                                __this_09.m_Point.x =
                                     (float)&UStack_3b8.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
                                UVar34 = UnityEngine.RaycastHit::get_point(__this_09,pvVar21);
                                if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                                uVar48 = 0;
                                uVar46 = uStack_3a4;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_3b8,UVar34,pUVar13);
                                uVar12 = extraout_r2_24;
                                uVar52 = extraout_r3_27;
                                pvVar33 = UStack_3b8.klass;
                              }
                              if ((float)pvVar33 < 0.0) {
                                if (*(uint *)((int)pvVar22 + 0xc) <= uVar31) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_25;
                                  uVar52 = extraout_r3_28;
                                }
                                uStack_20c = *puVar23;
                                fStack_204 = *(float *)(puVar23 + 1);
                                fStack_200 = *(float *)((int)puVar23 + 0xc);
                                uStack_1fc = puVar23[2];
                                _fStack_1e8 = *(undefined8 *)((int)puVar23 + 0x24);
                                fStack_1ec = (float)((ulonglong)*(undefined8 *)((int)puVar23 + 0x1c)
                                                    >> 0x20);
                                fStack_1f4 = (float)puVar23[3];
                                fStack_1f0 = (float)(puVar23[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar48;
                                __this_11.m_Normal.y = (float)uVar46;
                                __this_11.m_FaceID = (int)method_01;
                                __this_11.m_Distance = (float)pvVar50;
                                __this_11.m_UV.x = (float)uVar51;
                                __this_11.m_UV.y = (float)uVar53;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar54;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_20c;
                                __this_11.m_Normal.x = (float)uVar52;
                                __this_11.m_Point.z = (float)uVar12;
                                pUVar25 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar21);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar25,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar32 = pWVar14[1].monitor;
                                  __this_12.m_Normal.z = (float)uVar48;
                                  __this_12.m_Normal.y = (float)uVar46;
                                  __this_12.m_FaceID = (int)method_01;
                                  __this_12.m_Distance = (float)pvVar50;
                                  __this_12.m_UV.x = (float)uVar51;
                                  __this_12.m_UV.y = (float)uVar53;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar54;
                                  __this_12.m_Point.y = (float)&uStack_20c;
                                  __this_12.m_Point.x = (float)apvStack_3c4;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar21);
                                  UnityEngine.Vector3::get_one(&uStack_3d0,(void *)0x0);
                                  UVar35 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_3e0,(void *)0x0);
                                  if (pOVar32 == (ObjectPool *)0x0) break;
                                  pvVar21 = (void *)0x0;
                                  lookAtRotation_00.x = UVar35.w;
                                  lookAtRotation_00.y = (float)extraout_s4_10;
                                  lookAtRotation_00.z = extraout_s5_10;
                                  rotation_00.y = (float)extraout_s7_02;
                                  rotation_00.x = (float)extraout_s6_02;
                                  rotation_00.w = (float)extraout_s9_01;
                                  rotation_00.z = (float)extraout_s8_01;
                                  uVar46 = uStack_3d0;
                                  uVar48 = uStack_3cc;
                                  method_01 = pvStack_3c8;
                                  pvVar50 = pvStack_3e0;
                                  uVar51 = uStack_3dc;
                                  uVar53 = uStack_3d8;
                                  uVar54 = uStack_3d4;
                                  ObjectPool::CreateObject
                                            (pOVar32,UVar35._0_12_,lookAtRotation_00,rotation_00,
                                             apvStack_3c4[0]);
                                  __this_13.m_Normal.z = (float)uVar48;
                                  __this_13.m_Normal.y = (float)uVar46;
                                  __this_13.m_FaceID = (int)method_01;
                                  __this_13.m_Distance = (float)pvVar50;
                                  __this_13.m_UV.x = (float)uVar51;
                                  __this_13.m_UV.y = (float)uVar53;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar54;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_20c;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar25 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar21);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar16 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar25,(void *)0x0);
                                  if ((pUVar16 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar28 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar16,(void *)0x0
                                                          ), pSVar28 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar28,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar19 == (GameApp *)0x0) break;
                                    __this_26 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
                                    pSVar28 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar16,(void *)0x0);
                                    if ((__this_26 == (GameWorld *)0x0) ||
                                       (__this_27 = GameWorld::GetEnemyByID
                                                              (__this_26,pSVar28,(void *)0x0),
                                       __this_27 == (Enemy *)0x0)) break;
                                    pEVar29 = Enemy::GetState(__this_27,(void *)0x0);
                                    iVar20 = *(int *)puVar3;
                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar20 = *(int *)puVar3;
                                    }
                                    if (pEVar29 != *(EnemyState **)(*(int *)(iVar20 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_1c8,8);
                                      iVar20 = (*(code *)*puStack_1c4)(pUStack_1c8,__this_27);
                                      if (iVar20 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_27,
                                                   *(void **)puVar8);
                                        __this_28 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_28,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar48;
                                        __this_14.m_Direction.y = (float)uVar46;
                                        __this_14.m_Origin.y = (float)&fStack_1e0;
                                        __this_14.m_Origin.x = (float)auStack_3ec;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar34 = UnityEngine.Ray::get_direction(__this_14,method_01)
                                        ;
                                        uVar48 = 0x40000000;
                                        method_01 = (void *)0x0;
                                        uVar46 = uStack_3e4;
                                        auVar41._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_3f8,UVar34,d_04,(void *)0x0);
                                        auVar41._12_4_ = extraout_s3_10;
                                        if (__this_28 == (DamageProperty *)0x0) break;
                                        (__this_28->hitForce).z = fStack_3f0;
                                        (__this_28->hitForce).x = (float)(undefined4)uStack_3f8;
                                        (__this_28->hitForce).y = (float)uStack_3f8._4_4_;
                                        auVar42._4_12_ = auVar41._4_12_;
                                        auVar42._0_4_ = pWVar14->damage;
                                        uVar45 = FPToFixed(auVar42._0_8_,0,0,3,0x20);
                                        __this_28->damage = (int)uVar45;
                                        iVar20 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_28->criticalAttack = iVar20 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar48;
                                        __this_15.m_Normal.y = (float)uVar46;
                                        __this_15.m_FaceID = (int)method_01;
                                        __this_15.m_Distance = (float)pvVar50;
                                        __this_15.m_UV.x = (float)uVar51;
                                        __this_15.m_UV.y = (float)uVar53;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar54;
                                        __this_15.m_Point.y = (float)&uStack_20c;
                                        __this_15.m_Point.x = (float)&uStack_404;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar21);
                                        (__this_28->hitpoint).z = fStack_3fc;
                                        (__this_28->hitpoint).x = (float)(undefined4)uStack_404;
                                        (__this_28->hitpoint).y = (float)uStack_404._4_4_;
                                        __this_28->isLocal = true;
                                        __this_28->wType = 5;
                                        Enemy::HitEnemy(__this_27,__this_28,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar20 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                                    iVar26 = *(int *)puVar5;
                                    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar26 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar26 = *(int *)puVar5;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar20 == *(int *)(*(int *)(iVar26 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar19 == (GameApp *)0x0) ||
                                         (pGVar27 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                         pGVar27 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar27,(void *)0x0);
                                      if (bVar10) {
                                        fVar44 = pWVar14->damage;
                                        pSVar28 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar16,
                                                             (void *)0x0);
                                        iVar20 = System.Int32::Parse((void *)0x0,pSVar28,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_1c8,6,pWVar14);
                                        bVar11 = (*(code *)*puStack_1c4)(pUStack_1c8);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar44),0,0,3,0x20);
                                        __this_29 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar46 = (uint)bVar11;
                                        uVar48 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_29,(short)unaff_d10,iVar20,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar19 == (GameApp *)0x0) break;
                                        __this_30 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
                                        if (__this_30 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_30,__this_29,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar20 = UnityEngine.GameObject::get_layer
                                                         (pUVar16,(void *)0x0);
                                      iVar26 = *(int *)puVar5;
                                      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar26 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar26 = *(int *)puVar5;
                                      }
                                      if (iVar20 == *(int *)(*(int *)(iVar26 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar19 == (GameApp *)0x0) ||
                                           (pGVar27 = GameApp::GetGameMode(pGVar19,(void *)0x0),
                                           pGVar27 == (GameMode *)0x0)) break;
                                        iVar20 = GameMode::get_ModePlay(pGVar27,(void *)0x0);
                                        if (iVar20 == 9) {
                                          pSVar28 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar16,
                                                               (void *)0x0);
                                          iVar20 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar28,(void *)0x0);
                                          fVar44 = pWVar14->damage;
                                          func_0x00e97d5c(&pUStack_1c8,6);
                                          bVar11 = (*(code *)*puStack_1c4)(pUStack_1c8);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar44),0,0,3,0x20);
                                          __this_29 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar46 = (uint)bVar11;
                                          uVar48 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_29,
                                                     (short)unaff_d10,iVar20,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar19 != (GameApp *)0x0) &&
                                             (__this_30 = GameApp::GetNetworkManager
                                                                    (pGVar19,(void *)0x0),
                                             __this_30 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar24 = *(uint *)((int)pvVar22 + 0xc);
                            puVar23 = (ulonglong *)((int)puVar23 + 0x2c);
                            uVar31 = uVar31 + 1;
                          }
                        }
                      }
                    }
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
  iVar20 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar20 + 0x24) = 1;
  *(undefined4 *)(iVar20 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar20 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar20 + 0x74) = 0x42480000;
  __this_31 = (Timer *)func_0x00e919f4(uVar12);
  Timer::_ctor(__this_31,(void *)0x0);
  *(Timer **)(iVar20 + 0x78) = __this_31;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar20);
  return;
}



// void LaserRifle__CreateTrajectory (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9ee8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::CreateTrajectory(LaserRifle *__this,void *method)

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
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  UnityEngine_Renderer *pUVar17;
  Weapon *__this_20;
  GameApp *pGVar18;
  UserState *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  int iVar19;
  void *pvVar20;
  void *pvVar21;
  ulonglong *puVar22;
  uint uVar23;
  UnityEngine_Collider *pUVar24;
  int iVar25;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar26;
  System_String *pSVar27;
  RemotePlayer *__this_25;
  GameWorld *__this_26;
  Enemy *__this_27;
  EnemyState *pEVar28;
  DamageProperty *__this_28;
  PlayerHitPlayerRequest *__this_29;
  NetworkManager *__this_30;
  float extraout_r0_02;
  Timer *__this_31;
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
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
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
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ulonglong *puVar29;
  uint uVar30;
  ObjectPool *pOVar31;
  float distance;
  void *pvVar32;
  UnityEngine_Vector3 UVar33;
  UnityEngine_Quaternion UVar34;
  float extraout_s3;
  UnityEngine_Quaternion UVar35;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_08;
  float d_03;
  undefined4 extraout_s3_09;
  float d_04;
  undefined4 extraout_s3_10;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar42;
  float fVar43;
  undefined8 unaff_d10;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar45;
  float fVar46;
  undefined4 uVar47;
  float fVar48;
  void *method_01;
  void *pvVar49;
  undefined4 uVar50;
  undefined4 in_stack_fffffbe4;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 in_stack_fffffbe8;
  undefined4 uVar53;
  void *in_stack_fffffbec;
  undefined8 uStack_3d4;
  float fStack_3cc;
  undefined8 uStack_3c8;
  float fStack_3c0;
  undefined1 auStack_3bc [8];
  uint uStack_3b4;
  void *pvStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  uint uStack_3a0;
  undefined4 uStack_39c;
  void *pvStack_398;
  void *apvStack_394 [3];
  UnityEngine_Transform UStack_388;
  uint uStack_374;
  undefined1 auStack_370 [20];
  uint uStack_35c;
  undefined1 auStack_358 [12];
  undefined8 uStack_34c;
  void *pvStack_344;
  UnityEngine_Transform UStack_340;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  void *apvStack_324 [3];
  undefined1 auStack_318 [12];
  undefined1 auStack_30c [24];
  undefined1 auStack_2f4 [4];
  undefined4 uStack_2f0;
  void *pvStack_2ec;
  UnityEngine_ReferenceData UStack_2e8;
  float fStack_2e0;
  UnityEngine_Transform UStack_2dc;
  float fStack_2cc;
  float fStack_2c8;
  undefined8 uStack_2c4;
  float fStack_2bc;
  undefined4 uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [12];
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  undefined1 auStack_288 [24];
  void *pvStack_270;
  undefined8 uStack_26c;
  undefined1 auStack_264 [12];
  UnityEngine_Transform UStack_258;
  undefined4 uStack_248;
  void *pvStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  undefined1 auStack_234 [24];
  void *pvStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [4];
  void *pvStack_20c;
  undefined1 auStack_208 [8];
  UnityEngine_ReferenceData UStack_200;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  ulonglong uStack_1dc;
  float fStack_1d4;
  float fStack_1d0;
  ulonglong uStack_1cc;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  UnityEngine_Transform *pUStack_198;
  undefined4 *puStack_194;
  undefined8 uStack_124;
  void *pvStack_11c;
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [20];
  int iStack_f8;
  void *apvStack_f4 [4];
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [12];
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  int iStack_24;
  
  if (cRam0141ca18 == '\0') {
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    cRam0141ca18 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  iStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar13 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar13 != (UnityEngine_Transform *)0x0)) {
    UVar33 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar13);
    iStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar33,auStack_50);
    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
      pUVar13 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (((__this->player != (Player *)0x0) &&
          (pUVar14 = Player::GetTransform(__this->player,(void *)0x0),
          pUVar14 != (UnityEngine_Transform *)0x0)) &&
         (UVar34 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar14),
         pUVar13 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar13,UVar34,(void *)auStack_6c._12_4_);
        if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            Player::get_AngleV(__this->player,(void *)0x0);
            if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar14 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
               pUVar14 != (UnityEngine_Transform *)0x0)) {
              UVar33 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_6c,pUVar14)
              ;
              UVar33 = UnityEngine.Vector3::op_UnaryNegation(auStack_78,UVar33,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar33.y;
              axis.y = UVar33.z;
              UnityEngine.Quaternion::AngleAxis(auStack_88,UVar33.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar14 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                 pUVar14 != (UnityEngine_Transform *)0x0)) {
                UVar35 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar14);
                UVar34.y = (float)extraout_s5;
                UVar34.x = (float)extraout_s4;
                UVar34.z = (float)extraout_s6;
                UVar34.w = extraout_s7;
                UVar34 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar35,UVar34,
                                    (void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar13,UVar34,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar13 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                     pUVar13 != (UnityEngine_Transform *)0x0)) {
                    UVar33 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar13);
                    auStack_38._8_4_ = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
                    auStack_38._0_4_ = UStack_b4.klass;
                    auStack_38._4_4_ = UStack_b4.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar33,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar31 = __this->firelineObjectPool;
                      pUVar13 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                        UVar33 = UnityEngine.Transform::get_position(&UStack_cc,pUVar13);
                        UVar33 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar33,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_e4,UVar33,b,(void *)0x0);
                        UVar34 = UnityEngine.Quaternion::get_identity(apvStack_f4,(void *)0x0);
                        if (((pOVar31 != (ObjectPool *)0x0) &&
                            (UVar33.x = UVar34.w, UVar33.y = (float)extraout_s4_01,
                            UVar33.z = extraout_s5_01, UVar35.y = (float)extraout_s7_00,
                            UVar35.x = (float)extraout_s6_00, UVar35.w = (float)extraout_s9,
                            UVar35.z = (float)extraout_s8,
                            pUVar15 = ObjectPool::CreateObject
                                                (pOVar31,UVar34._0_12_,UVar33,UVar35,apvStack_e4[0])
                            , pUVar15 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                           pUVar13 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar10) {
LAB_000be256:
                            if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar17 = UnityEngine.GameObject::get_renderer
                                                    (__this->gunfireObj,(void *)0x0),
                               pUVar17 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar17,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar15,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar16 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar13 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar16,(void *)0x0),
                               pUVar13 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_10c + 0xc),
                                           __this->gunfire);
                                pUVar16[1].m_UnityRuntimeReferenceData.instanceID = iStack_f8;
                                pUVar16[1].klass = (void *)auStack_10c._12_4_;
                                pUVar16[1].monitor = (void *)auStack_10c._16_4_;
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar33 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_10c,
                                                      __this->gunfire);
                                  UVar33 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_118,UVar33,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_124,UVar33,b_00,(void *)0x0);
                                  pUVar16[2].monitor = pvStack_11c;
                                  *(undefined8 *)&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_124;
                                  goto LAB_000be256;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_20 = (Weapon *)func_0x00e899f0();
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
  puVar4 = PTR_DAT_0127cb14;
  fStack_1bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1d4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1d0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1b4 = fStack_1d0;
  fStack_1b8 = fStack_1d4;
  uStack_1cc = (ulonglong)(uint)fStack_1bc << 0x20;
  fStack_1b0 = 0.0;
  fStack_19c = 0.0;
  fStack_1e4 = 0.0;
  fStack_1e8 = 0.0;
  fStack_1f0 = 0.0;
  fStack_1f4 = 0.0;
  UStack_200.instanceID = 0;
  UStack_200.cachedPtr = (void *)0x0;
  fStack_1a0 = 0.0;
  uStack_1dc = (ulonglong)(uint)fStack_1bc << 0x20;
  fStack_1e0 = 0.0;
  fStack_1ec = 0.0;
  fStack_1f8 = 0.0;
  fStack_1c4 = fStack_1d4;
  fStack_1c0 = fStack_1d0;
  fStack_1ac = fStack_1bc;
  fStack_1a8 = fStack_1d4;
  fStack_1a4 = fStack_1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (__this_21 = GameApp::GetUserState(pGVar18,(void *)0x0), __this_21 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_21,__this_20->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this_20->gunfire,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar10) {
      if ((__this_20->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (pUVar17 = UnityEngine.GameObject::get_renderer(__this_20->gunfireObj,(void *)0x0),
         pUVar17 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(pUVar17,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_1b0 = 0.0;
        }
        else {
          _memset(&fStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_208,method_00);
          iVar19 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar36._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_210,method_00);
          auVar36._8_8_ = extraout_d1;
          auVar37._4_12_ = auVar36._4_12_;
          auVar37._0_4_ = pvStack_20c;
          uVar44 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
          uStack_218 = 0;
          pvStack_21c = (void *)0x0;
          auVar38._0_8_ = FloatVectorSub(uVar44,auVar37._0_8_,2,0x20);
          auVar38._8_8_ = extraout_d1;
          uStack_214 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar38._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_21c);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_234 + 0xc),auVar38._0_12_,__this_23);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            UVar33 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_234,pUVar13);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_03;
            UVar33 = UnityEngine.Vector3::op_Subtraction(&fStack_240,UVar33,b_01,(void *)0x0);
            fStack_1e0 = fStack_238;
            fStack_1e8 = fStack_240;
            fStack_1e4 = fStack_23c;
            UnityEngine.Vector3::get_normalized
                      (UVar33,&UStack_258.m_UnityRuntimeReferenceData.cachedPtr);
            UVar33 = UnityEngine.Transform::get_position(&UStack_258,pUVar13);
            UVar33 = UnityEngine.Vector3::op_Multiply(auStack_264,UVar33,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_04;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_04;
            UVar33 = UnityEngine.Vector3::op_Addition(&pvStack_270,UVar33,b_02,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_248;
            __this_00.m_Direction.y = (float)UStack_258.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_270;
            __this_00.m_Origin.x = (float)&fStack_1b0;
            __this_00.m_Origin.z = (float)(undefined4)uStack_26c;
            __this_00.m_Direction.x = (float)uStack_26c._4_4_;
            direction.y = (float)b_02.y;
            direction.x = (float)extraout_s3_04;
            direction.z = b_02.z;
            UnityEngine.Ray::_ctor(__this_00,UVar33,direction,pvStack_244);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_1dc = uStack_1dc & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_1dc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_288 + 0xc),pUVar13);
            UVar33 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_288,pUVar13);
            b_03.y = (float)extraout_s4_05;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_05;
            UVar33 = UnityEngine.Vector3::op_Subtraction(&fStack_294,UVar33,b_03,(void *)0x0);
            fStack_1ec = fStack_28c;
            fStack_1f4 = fStack_294;
            fStack_1f0 = fStack_290;
            UVar33 = UnityEngine.Vector3::get_normalized(UVar33,auStack_2a0);
            UVar33 = UnityEngine.Vector3::op_Multiply(&uStack_2ac,UVar33,d_02,(void *)0x0);
            uVar12 = 0;
            b_04.y = (float)extraout_s4_06;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_06;
            auVar39._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2b8,UVar33,b_04,(void *)0x0);
            auVar39._12_4_ = extraout_s3_07;
            auVar1._4_4_ = uStack_2a8;
            auVar1._0_4_ = uStack_2ac;
            auVar1._8_4_ = uStack_2a4;
            auVar1._12_4_ = uVar12;
            auVar1._16_4_ = in_stack_fffffbe4;
            auVar1._20_4_ = in_stack_fffffbe8;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_2b8;
            __this_01.m_Point.x = (float)&uStack_1dc;
            __this_01.m_Point.z = (float)(undefined4)uStack_2b4;
            __this_01.m_Normal.x = (float)uStack_2b4._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar39._0_12_,in_stack_fffffbec);
            fVar48 = fStack_19c;
            fVar46 = fStack_1a0;
            fVar43 = fStack_1a4;
            fVar42 = fStack_1a8;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar39._0_4_;
            iVar19 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1ac;
            ray.m_Origin.x = fStack_1b0;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar19 = *(int *)puVar5;
            }
            iVar19 = *(int *)(iVar19 + 0x50);
            uVar12 = 0x447a0000;
            uVar51 = 0;
            pvVar20 = (void *)(1 << (*(uint *)(iVar19 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar19 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar46;
            ray.m_Direction.x = fVar43;
            ray.m_Direction.z = fVar48;
            ray.m_Origin.z = fVar42;
            pvVar21 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar20);
            if (pvVar21 != (void *)0x0) {
              if (*(int *)((int)pvVar21 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar46;
                __this_02.m_Normal.y = fVar43;
                __this_02.m_FaceID = (int)fVar48;
                __this_02.m_Distance = (float)uVar12;
                __this_02.m_UV.x = (float)pvVar20;
                __this_02.m_UV.y = (float)uVar51;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
                __this_02.m_Point.y = (float)&uStack_1dc;
                __this_02.m_Point.x = (float)&UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbec);
                (__this_20->aimTarget).z = fStack_2c8;
                (__this_20->aimTarget).x = (float)UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr;
                (__this_20->aimTarget).y = fStack_2cc;
              }
              else {
                __this_03.m_Normal.z = fVar46;
                __this_03.m_Normal.y = fVar43;
                __this_03.m_FaceID = (int)fVar48;
                __this_03.m_Distance = (float)uVar12;
                __this_03.m_UV.x = (float)pvVar20;
                __this_03.m_UV.y = (float)uVar51;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
                __this_03.m_Point.y =
                     (float)((int)pvVar21 + *(int *)((int)pvVar21 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_2c4;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbec);
                (__this_20->aimTarget).z = fStack_2bc;
                (__this_20->aimTarget).x = (float)(undefined4)uStack_2c4;
                (__this_20->aimTarget).y = (float)uStack_2c4._4_4_;
                iVar19 = *(int *)((int)pvVar21 + 0xc);
                if (iVar19 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar19 = *(int *)((int)pvVar21 + 0xc);
                }
                iVar19 = iVar19 * 0x2c;
                uStack_1dc = *(ulonglong *)((int)pvVar21 + iVar19 + -0x1c);
                fStack_1d4 = *(float *)((int)pvVar21 + iVar19 + -0x14);
                fStack_1d0 = *(float *)((int)pvVar21 + iVar19 + -0x10);
                _fStack_1b8 = *(undefined8 *)((int)pvVar21 + iVar19 + 8);
                uStack_1cc = *(ulonglong *)((int)pvVar21 + iVar19 + -0xc);
                uVar44 = *(undefined8 *)((int)pvVar21 + iVar19 + -4);
                fStack_1bc = (float)((ulonglong)*(undefined8 *)((int)pvVar21 + iVar19) >> 0x20);
                fStack_1c4 = (float)uVar44;
                fStack_1c0 = (float)((ulonglong)uVar44 >> 0x20);
              }
              if (__this_20->gunfire != (UnityEngine_Transform *)0x0) {
                UVar33 = UnityEngine.Transform::get_position(&UStack_2dc,__this_20->gunfire);
                b_05.y = (float)extraout_s4_07;
                b_05.x = (float)extraout_s3_08;
                b_05.z = extraout_s5_07;
                UVar33 = UnityEngine.Vector3::op_Subtraction(&UStack_2e8,UVar33,b_05,(void *)0x0);
                fStack_1f8 = fStack_2e0;
                UStack_200 = UStack_2e8;
                UVar33 = UnityEngine.Vector3::get_normalized(UVar33,auStack_2f4);
                if (__this_20->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_30c + 0xc),UVar33,__this_20->gunfire)
                  ;
                  if ((UnityEngine_Component *)__this_20->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar31 = __this_20[1].klass;
                    pUVar13 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)__this_20->gunfire,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      UVar33 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_30c,pUVar13);
                      UVar33 = UnityEngine.Vector3::op_Multiply(auStack_318,UVar33,d_03,(void *)0x0)
                      ;
                      b_06.y = (float)extraout_s4_08;
                      b_06.x = (float)extraout_s3_09;
                      b_06.z = extraout_s5_08;
                      UnityEngine.Vector3::op_Addition(apvStack_324,UVar33,b_06,(void *)0x0);
                      UVar34 = UnityEngine.Quaternion::get_identity
                                         (&UStack_340.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar31 != (ObjectPool *)0x0) {
                        pvVar20 = (void *)0x0;
                        lookAtRotation.x = UVar34.w;
                        lookAtRotation.y = (float)extraout_s4_09;
                        lookAtRotation.z = extraout_s5_09;
                        rotation.y = (float)extraout_s7_01;
                        rotation.x = (float)extraout_s6_01;
                        rotation.w = (float)extraout_s9_00;
                        rotation.z = (float)extraout_s8_00;
                        pUVar15 = ObjectPool::CreateObject
                                            (pOVar31,UVar34._0_12_,lookAtRotation,rotation,
                                             apvStack_324[0]);
                        if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                           pUVar13 != (UnityEngine_Transform *)0x0)) {
                          uVar45 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar12 = extraout_r2;
                          uVar51 = extraout_r3_00;
                          uVar47 = uStack_2f0;
                          method_01 = pvStack_2ec;
                          pvVar49 = UStack_340.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar50 = uStack_330;
                          uVar52 = uStack_32c;
                          uVar53 = uStack_328;
                          if (!bVar10) {
                            pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar15,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar16 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar13 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar16,(void *)0x0),
                               pUVar13 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar45 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
                            if (__this_20->gunfire == (UnityEngine_Transform *)0x0)
                            goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_340,__this_20->gunfire);
                            pUVar16[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_340.m_UnityRuntimeReferenceData.instanceID;
                            pUVar16[1].klass = UStack_340.klass;
                            pUVar16[1].monitor = UStack_340.monitor;
                            __this_04.m_Normal.z = (float)uStack_2f0;
                            __this_04.m_Normal.y = (float)uVar45;
                            __this_04.m_FaceID = (int)pvStack_2ec;
                            __this_04.m_Distance =
                                 (float)UStack_340.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_330;
                            __this_04.m_UV.y = (float)uStack_32c;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_328;
                            __this_04.m_Point.y = (float)&uStack_1dc;
                            __this_04.m_Point.x = (float)&uStack_34c;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar20);
                            pUVar16[2].monitor = pvStack_344;
                            *(undefined8 *)&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_34c;
                            uVar12 = extraout_r2_00;
                            uVar51 = extraout_r3_02;
                            uVar47 = uStack_2f0;
                            method_01 = pvStack_2ec;
                            pvVar49 = UStack_340.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar50 = uStack_330;
                            uVar52 = uStack_32c;
                            uVar53 = uStack_328;
                          }
                          puVar22 = (ulonglong *)((int)pvVar21 + 0x10);
                          fVar42 = 1000.0;
                          uVar30 = 0;
                          puVar29 = puVar22;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            if ((int)uVar23 <= (int)uVar30) break;
                            if (uVar23 <= uVar30) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_01;
                              uVar51 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar47;
                            __this_16.m_Normal.y = (float)uVar45;
                            __this_16.m_FaceID = (int)method_01;
                            __this_16.m_Distance = (float)pvVar49;
                            __this_16.m_UV.x = (float)uVar50;
                            __this_16.m_UV.y = (float)uVar52;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar53;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar29;
                            __this_16.m_Normal.x = (float)uVar51;
                            __this_16.m_Point.z = (float)uVar12;
                            pUVar24 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar20);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar15 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                            iVar25 = *(int *)puVar5;
                            uVar12 = extraout_r2_02;
                            uVar51 = extraout_r3_04;
                            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar25 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar25 = *(int *)puVar5;
                              uVar12 = extraout_r2_03;
                              uVar51 = extraout_r3_05;
                            }
                            if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_07;
                                uVar51 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar47;
                              __this_18.m_Normal.y = (float)uVar45;
                              __this_18.m_FaceID = (int)method_01;
                              __this_18.m_Distance = (float)pvVar49;
                              __this_18.m_UV.x = (float)uVar50;
                              __this_18.m_UV.y = (float)uVar52;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar29;
                              __this_18.m_Normal.x = (float)uVar51;
                              __this_18.m_Point.z = (float)uVar12;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar20);
                              uVar12 = extraout_r2_08;
                              uVar51 = extraout_r3_10;
                              if (extraout_r0 < fVar42) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_09;
                                  uVar51 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar47;
                                __this_19.m_Normal.y = (float)uVar45;
                                __this_19.m_FaceID = (int)method_01;
                                __this_19.m_Distance = (float)pvVar49;
                                __this_19.m_UV.x = (float)uVar50;
                                __this_19.m_UV.y = (float)uVar52;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar29;
                                __this_19.m_Normal.x = (float)uVar51;
                                __this_19.m_Point.z = (float)uVar12;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar20);
                                uVar12 = extraout_r2_10;
                                uVar51 = extraout_r3_12;
                                fVar42 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_04;
                                uVar51 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar47;
                              __this_17.m_Normal.y = (float)uVar45;
                              __this_17.m_FaceID = (int)method_01;
                              __this_17.m_Distance = (float)pvVar49;
                              __this_17.m_UV.x = (float)uVar50;
                              __this_17.m_UV.y = (float)uVar52;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar29;
                              __this_17.m_Normal.x = (float)uVar51;
                              __this_17.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                              iVar25 = *(int *)puVar5;
                              uVar12 = extraout_r2_05;
                              uVar51 = extraout_r3_07;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar25 = *(int *)puVar5;
                                uVar12 = extraout_r2_06;
                                uVar51 = extraout_r3_08;
                              }
                              if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar29 = (ulonglong *)((int)puVar29 + 0x2c);
                            uVar30 = uVar30 + 1;
                          }
                          uVar30 = 0;
                          while( true ) {
                            if ((int)uVar23 <= (int)uVar30) {
                              __this_20->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              __this_20->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared(__this_20,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_358,(void *)0x0);
                            uVar12 = extraout_r2_11;
                            uVar51 = extraout_r3_13;
                            if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_12;
                              uVar51 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar47;
                            __this_05.m_Normal.y = (float)uVar45;
                            __this_05.m_FaceID = (int)method_01;
                            __this_05.m_Distance = (float)pvVar49;
                            __this_05.m_UV.x = (float)uVar50;
                            __this_05.m_UV.y = (float)uVar52;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar53;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar22;
                            __this_05.m_Normal.x = (float)uVar51;
                            __this_05.m_Point.z = (float)uVar12;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar20);
                            if (fVar42 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar18 == (GameApp *)0x0) ||
                               (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                               pGVar26 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                            uVar12 = extraout_r2_13;
                            uVar51 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar18 == (GameApp *)0x0) ||
                                 (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                                 pGVar26 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar26,(void *)0x0);
                              uVar12 = extraout_r2_14;
                              uVar51 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_15;
                                uVar51 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar47;
                              __this_06.m_Normal.y = (float)uVar45;
                              __this_06.m_FaceID = (int)method_01;
                              __this_06.m_Distance = (float)pvVar49;
                              __this_06.m_UV.x = (float)uVar50;
                              __this_06.m_UV.y = (float)uVar52;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar22;
                              __this_06.m_Normal.x = (float)uVar51;
                              __this_06.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) break;
                              iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                              iVar25 = *(int *)puVar5;
                              uVar12 = extraout_r2_16;
                              uVar51 = extraout_r3_18;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar25 = *(int *)puVar5;
                                uVar12 = extraout_r2_17;
                                uVar51 = extraout_r3_19;
                              }
                              if (iVar19 != *(int *)(*(int *)(iVar25 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_18;
                                uVar51 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar47;
                              __this_07.m_Normal.y = (float)uVar45;
                              __this_07.m_FaceID = (int)method_01;
                              __this_07.m_Distance = (float)pvVar49;
                              __this_07.m_UV.x = (float)uVar50;
                              __this_07.m_UV.y = (float)uVar52;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar22;
                              __this_07.m_Normal.x = (float)uVar51;
                              __this_07.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar27 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar15,(void *)0x0);
                              iVar19 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0);
                              if (__this_20->gameWorld == (GameWorld *)0x0) break;
                              __this_25 = GameWorld::GetRemotePlayerByUserID
                                                    (__this_20->gameWorld,iVar19,(void *)0x0);
                              if (__this_25 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_25,__this_20->player,
                                                            (void *)0x0);
                                uVar12 = extraout_r2_19;
                                uVar51 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_20;
                                uVar51 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar47;
                              __this_08.m_Normal.y = (float)uVar45;
                              __this_08.m_FaceID = (int)method_01;
                              __this_08.m_Distance = (float)pvVar49;
                              __this_08.m_UV.x = (float)uVar50;
                              __this_08.m_UV.y = (float)uVar52;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar22;
                              __this_08.m_Normal.x = (float)uVar51;
                              __this_08.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) break;
                              iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                              iVar25 = *(int *)puVar5;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar25 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)__this_20->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar25 = *(int *)(*(int *)(iVar25 + 0x50) + 0xc);
                              pUVar13 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)__this_20->gunfire,
                                                   (void *)0x0);
                              if (iVar19 == iVar25) {
                                uVar12 = extraout_r2_21;
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_22;
                                  uVar23 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar47;
                                __this_10.m_Normal.y = (float)uVar45;
                                __this_10.m_FaceID = (int)method_01;
                                __this_10.m_Distance = (float)pvVar49;
                                __this_10.m_UV.x = (float)uVar50;
                                __this_10.m_UV.y = (float)uVar52;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar22;
                                __this_10.m_Normal.x = (float)uVar23;
                                __this_10.m_Point.z = (float)uVar12;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar20);
                                if (((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                    (pUVar14 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)pUVar24,
                                                          (void *)0x0),
                                    pUVar14 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar33 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_370 + 0xc)
                                                        ,pUVar14),
                                   pUVar13 == (UnityEngine_Transform *)0x0)) break;
                                uVar47 = 0;
                                uVar45 = uStack_35c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_370,UVar33,pUVar13);
                                uVar12 = extraout_r2_23;
                                uVar51 = extraout_r3_25;
                                pvVar32 = (void *)auStack_370._0_4_;
                              }
                              else {
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar23 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar47;
                                __this_09.m_Normal.y = (float)uVar45;
                                __this_09.m_FaceID = (int)method_01;
                                __this_09.m_Distance = (float)pvVar49;
                                __this_09.m_UV.x = (float)uVar50;
                                __this_09.m_UV.y = (float)uVar52;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_09.m_Point.y = (float)puVar22;
                                __this_09.m_Point.x =
                                     (float)&UStack_388.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
                                UVar33 = UnityEngine.RaycastHit::get_point(__this_09,pvVar20);
                                if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                                uVar47 = 0;
                                uVar45 = uStack_374;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_388,UVar33,pUVar13);
                                uVar12 = extraout_r2_24;
                                uVar51 = extraout_r3_27;
                                pvVar32 = UStack_388.klass;
                              }
                              if ((float)pvVar32 < 0.0) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_25;
                                  uVar51 = extraout_r3_28;
                                }
                                uStack_1dc = *puVar22;
                                fStack_1d4 = *(float *)(puVar22 + 1);
                                fStack_1d0 = *(float *)((int)puVar22 + 0xc);
                                uStack_1cc = puVar22[2];
                                _fStack_1b8 = *(undefined8 *)((int)puVar22 + 0x24);
                                fStack_1bc = (float)((ulonglong)*(undefined8 *)((int)puVar22 + 0x1c)
                                                    >> 0x20);
                                fStack_1c4 = (float)puVar22[3];
                                fStack_1c0 = (float)(puVar22[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar47;
                                __this_11.m_Normal.y = (float)uVar45;
                                __this_11.m_FaceID = (int)method_01;
                                __this_11.m_Distance = (float)pvVar49;
                                __this_11.m_UV.x = (float)uVar50;
                                __this_11.m_UV.y = (float)uVar52;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_1dc;
                                __this_11.m_Normal.x = (float)uVar51;
                                __this_11.m_Point.z = (float)uVar12;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar20);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar24,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar31 = __this_20[1].monitor;
                                  __this_12.m_Normal.z = (float)uVar47;
                                  __this_12.m_Normal.y = (float)uVar45;
                                  __this_12.m_FaceID = (int)method_01;
                                  __this_12.m_Distance = (float)pvVar49;
                                  __this_12.m_UV.x = (float)uVar50;
                                  __this_12.m_UV.y = (float)uVar52;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar53;
                                  __this_12.m_Point.y = (float)&uStack_1dc;
                                  __this_12.m_Point.x = (float)apvStack_394;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar20);
                                  UnityEngine.Vector3::get_one(&uStack_3a0,(void *)0x0);
                                  UVar34 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_3b0,(void *)0x0);
                                  if (pOVar31 == (ObjectPool *)0x0) break;
                                  pvVar20 = (void *)0x0;
                                  lookAtRotation_00.x = UVar34.w;
                                  lookAtRotation_00.y = (float)extraout_s4_10;
                                  lookAtRotation_00.z = extraout_s5_10;
                                  rotation_00.y = (float)extraout_s7_02;
                                  rotation_00.x = (float)extraout_s6_02;
                                  rotation_00.w = (float)extraout_s9_01;
                                  rotation_00.z = (float)extraout_s8_01;
                                  uVar45 = uStack_3a0;
                                  uVar47 = uStack_39c;
                                  method_01 = pvStack_398;
                                  pvVar49 = pvStack_3b0;
                                  uVar50 = uStack_3ac;
                                  uVar52 = uStack_3a8;
                                  uVar53 = uStack_3a4;
                                  ObjectPool::CreateObject
                                            (pOVar31,UVar34._0_12_,lookAtRotation_00,rotation_00,
                                             apvStack_394[0]);
                                  __this_13.m_Normal.z = (float)uVar47;
                                  __this_13.m_Normal.y = (float)uVar45;
                                  __this_13.m_FaceID = (int)method_01;
                                  __this_13.m_Distance = (float)pvVar49;
                                  __this_13.m_UV.x = (float)uVar50;
                                  __this_13.m_UV.y = (float)uVar52;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar53;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_1dc;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar24 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar20);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar15 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar24,(void *)0x0);
                                  if ((pUVar15 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar27 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar15,(void *)0x0
                                                          ), pSVar27 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar27,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar18 == (GameApp *)0x0) break;
                                    __this_26 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                                    pSVar27 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar15,(void *)0x0);
                                    if ((__this_26 == (GameWorld *)0x0) ||
                                       (__this_27 = GameWorld::GetEnemyByID
                                                              (__this_26,pSVar27,(void *)0x0),
                                       __this_27 == (Enemy *)0x0)) break;
                                    pEVar28 = Enemy::GetState(__this_27,(void *)0x0);
                                    iVar19 = *(int *)puVar3;
                                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar19 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar19 = *(int *)puVar3;
                                    }
                                    if (pEVar28 != *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_198,8);
                                      iVar19 = (*(code *)*puStack_194)(pUStack_198,__this_27);
                                      if (iVar19 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_27,
                                                   *(void **)puVar8);
                                        __this_28 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_28,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar47;
                                        __this_14.m_Direction.y = (float)uVar45;
                                        __this_14.m_Origin.y = (float)&fStack_1b0;
                                        __this_14.m_Origin.x = (float)auStack_3bc;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar33 = UnityEngine.Ray::get_direction(__this_14,method_01)
                                        ;
                                        uVar47 = 0x40000000;
                                        method_01 = (void *)0x0;
                                        uVar45 = uStack_3b4;
                                        auVar40._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_3c8,UVar33,d_04,(void *)0x0);
                                        auVar40._12_4_ = extraout_s3_10;
                                        if (__this_28 == (DamageProperty *)0x0) break;
                                        (__this_28->hitForce).z = fStack_3c0;
                                        (__this_28->hitForce).x = (float)(undefined4)uStack_3c8;
                                        (__this_28->hitForce).y = (float)uStack_3c8._4_4_;
                                        auVar41._4_12_ = auVar40._4_12_;
                                        auVar41._0_4_ = __this_20->damage;
                                        uVar44 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
                                        __this_28->damage = (int)uVar44;
                                        iVar19 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_28->criticalAttack = iVar19 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar47;
                                        __this_15.m_Normal.y = (float)uVar45;
                                        __this_15.m_FaceID = (int)method_01;
                                        __this_15.m_Distance = (float)pvVar49;
                                        __this_15.m_UV.x = (float)uVar50;
                                        __this_15.m_UV.y = (float)uVar52;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar53;
                                        __this_15.m_Point.y = (float)&uStack_1dc;
                                        __this_15.m_Point.x = (float)&uStack_3d4;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar20);
                                        (__this_28->hitpoint).z = fStack_3cc;
                                        (__this_28->hitpoint).x = (float)(undefined4)uStack_3d4;
                                        (__this_28->hitpoint).y = (float)uStack_3d4._4_4_;
                                        __this_28->isLocal = true;
                                        __this_28->wType = 5;
                                        Enemy::HitEnemy(__this_27,__this_28,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                                    iVar25 = *(int *)puVar5;
                                    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar25 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar25 = *(int *)puVar5;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar18 == (GameApp *)0x0) ||
                                         (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                                         pGVar26 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                                      if (bVar10) {
                                        fVar43 = __this_20->damage;
                                        pSVar27 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar15,
                                                             (void *)0x0);
                                        iVar19 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_198,6,__this_20);
                                        bVar11 = (*(code *)*puStack_194)(pUStack_198);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar43),0,0,3,0x20);
                                        __this_29 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar45 = (uint)bVar11;
                                        uVar47 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_29,(short)unaff_d10,iVar19,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar18 == (GameApp *)0x0) break;
                                        __this_30 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
                                        if (__this_30 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_30,__this_29,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar19 = UnityEngine.GameObject::get_layer
                                                         (pUVar15,(void *)0x0);
                                      iVar25 = *(int *)puVar5;
                                      if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar25 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar25 = *(int *)puVar5;
                                      }
                                      if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar18 == (GameApp *)0x0) ||
                                           (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                                           pGVar26 == (GameMode *)0x0)) break;
                                        iVar19 = GameMode::get_ModePlay(pGVar26,(void *)0x0);
                                        if (iVar19 == 9) {
                                          pSVar27 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar15,
                                                               (void *)0x0);
                                          iVar19 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar27,(void *)0x0);
                                          fVar43 = __this_20->damage;
                                          func_0x00e97d5c(&pUStack_198,6);
                                          bVar11 = (*(code *)*puStack_194)(pUStack_198);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar43),0,0,3,0x20);
                                          __this_29 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar45 = (uint)bVar11;
                                          uVar47 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_29,
                                                     (short)unaff_d10,iVar19,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar18 != (GameApp *)0x0) &&
                                             (__this_30 = GameApp::GetNetworkManager
                                                                    (pGVar18,(void *)0x0),
                                             __this_30 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            puVar22 = (ulonglong *)((int)puVar22 + 0x2c);
                            uVar30 = uVar30 + 1;
                          }
                        }
                      }
                    }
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
  iVar19 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar19 + 0x24) = 1;
  *(undefined4 *)(iVar19 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar19 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar19 + 0x74) = 0x42480000;
  __this_31 = (Timer *)func_0x00e919f4(uVar12);
  Timer::_ctor(__this_31,(void *)0x0);
  *(Timer **)(iVar19 + 0x78) = __this_31;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar19);
  return;
}



// void LaserRifle__Attack (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xba278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::Attack(LaserRifle *__this,float deltaTime,void *method)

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
  GameApp *pGVar13;
  UserState *__this_20;
  UnityEngine_Renderer *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_SpriteRenderer *__this_25;
  ulonglong *puVar19;
  uint uVar20;
  UnityEngine_Collider *pUVar21;
  int iVar22;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar23;
  System_String *pSVar24;
  RemotePlayer *__this_26;
  UnityEngine_Transform *method_01;
  GameWorld *__this_27;
  Enemy *__this_28;
  EnemyState *pEVar25;
  DamageProperty *__this_29;
  PlayerHitPlayerRequest *__this_30;
  NetworkManager *__this_31;
  float extraout_r0_02;
  Timer *__this_32;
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
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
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
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ObjectPool *pOVar26;
  ulonglong *puVar27;
  uint uVar28;
  float extraout_s0;
  float distance;
  void *pvVar29;
  UnityEngine_Vector3 UVar30;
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
  float d_01;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar35;
  float d_02;
  undefined4 extraout_s3_07;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  float fVar38;
  float fVar39;
  undefined8 unaff_d10;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar41;
  float fVar42;
  undefined4 uVar43;
  float fVar44;
  void *method_02;
  void *pvVar45;
  undefined4 uVar46;
  undefined4 in_stack_fffffd34;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 in_stack_fffffd38;
  undefined4 uVar49;
  void *in_stack_fffffd3c;
  undefined8 uStack_284;
  float fStack_27c;
  undefined8 uStack_278;
  float fStack_270;
  undefined1 auStack_26c [8];
  uint uStack_264;
  void *pvStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  void *pvStack_248;
  void *apvStack_244 [3];
  UnityEngine_Transform UStack_238;
  uint uStack_224;
  undefined1 auStack_220 [20];
  uint uStack_20c;
  undefined1 auStack_208 [12];
  undefined8 uStack_1fc;
  void *pvStack_1f4;
  UnityEngine_Transform UStack_1f0;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  void *apvStack_1d4 [3];
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [24];
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  void *pvStack_19c;
  UnityEngine_ReferenceData UStack_198;
  float fStack_190;
  UnityEngine_Transform UStack_18c;
  float fStack_17c;
  float fStack_178;
  undefined8 uStack_174;
  float fStack_16c;
  undefined4 uStack_168;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [24];
  void *pvStack_120;
  undefined8 uStack_11c;
  undefined1 auStack_114 [12];
  UnityEngine_Transform UStack_108;
  undefined4 uStack_f8;
  void *pvStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [24];
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  void *pvStack_bc;
  undefined1 auStack_b8 [8];
  UnityEngine_ReferenceData UStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  ulonglong uStack_8c;
  float fStack_84;
  float fStack_80;
  ulonglong uStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Transform *pUStack_48;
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
    deltaTime = extraout_s0;
  }
  puVar4 = PTR_DAT_0127cb14;
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_84 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_80 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_64 = fStack_80;
  fStack_68 = fStack_84;
  uStack_7c = (ulonglong)(uint)fStack_6c << 0x20;
  fStack_60 = 0.0;
  fStack_4c = 0.0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  UStack_b0.instanceID = 0;
  UStack_b0.cachedPtr = (void *)0x0;
  fStack_50 = 0.0;
  uStack_8c = (ulonglong)(uint)fStack_6c << 0x20;
  fStack_90 = 0.0;
  fStack_9c = 0.0;
  fStack_a8 = 0.0;
  fStack_74 = fStack_84;
  fStack_70 = fStack_80;
  fStack_5c = fStack_6c;
  fStack_58 = fStack_84;
  fStack_54 = fStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (__this_20 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_20 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_20,__this->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this->gunfire,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar10) {
      if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (__this_21 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
         __this_21 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(__this_21,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_60 = 0.0;
        }
        else {
          _memset(&fStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_b8,method_00);
          iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar31._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_c0,method_00);
          auVar31._8_8_ = extraout_d1;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = pvStack_bc;
          uVar40 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          uStack_c8 = 0;
          pvStack_cc = (void *)0x0;
          auVar33._0_8_ = FloatVectorSub(uVar40,auVar32._0_8_,2,0x20);
          auVar33._8_8_ = extraout_d1;
          uStack_c4 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_cc);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_e4 + 0xc),auVar33._0_12_,__this_23);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_e4,pUVar14);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_f0,UVar30,b,(void *)0x0);
            fStack_90 = fStack_e8;
            fStack_98 = fStack_f0;
            fStack_94 = fStack_ec;
            UnityEngine.Vector3::get_normalized
                      (UVar30,&UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
            UVar30 = UnityEngine.Transform::get_position(&UStack_108,pUVar14);
            UVar30 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar30,d,(void *)0x0);
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_120,UVar30,b_00,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_f8;
            __this_00.m_Direction.y = (float)UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_120;
            __this_00.m_Origin.x = (float)&fStack_60;
            __this_00.m_Origin.z = (float)(undefined4)uStack_11c;
            __this_00.m_Direction.x = (float)uStack_11c._4_4_;
            direction.y = (float)b_00.y;
            direction.x = (float)extraout_s3_01;
            direction.z = b_00.z;
            UnityEngine.Ray::_ctor(__this_00,UVar30,direction,pvStack_f4);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_8c = uStack_8c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_138 + 0xc),pUVar14);
            UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_138,pUVar14);
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_144,UVar30,b_01,(void *)0x0);
            fStack_9c = fStack_13c;
            fStack_a4 = fStack_144;
            fStack_a0 = fStack_140;
            UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_150);
            UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_15c,UVar30,d_00,(void *)0x0);
            uVar12 = 0;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            auVar34._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_168,UVar30,b_02,(void *)0x0);
            auVar34._12_4_ = extraout_s3_04;
            auVar1._4_4_ = uStack_158;
            auVar1._0_4_ = uStack_15c;
            auVar1._8_4_ = uStack_154;
            auVar1._12_4_ = uVar12;
            auVar1._16_4_ = in_stack_fffffd34;
            auVar1._20_4_ = in_stack_fffffd38;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_168;
            __this_01.m_Point.x = (float)&uStack_8c;
            __this_01.m_Point.z = (float)(undefined4)uStack_164;
            __this_01.m_Normal.x = (float)uStack_164._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar34._0_12_,in_stack_fffffd3c);
            fVar44 = fStack_4c;
            fVar42 = fStack_50;
            fVar39 = fStack_54;
            fVar38 = fStack_58;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar34._0_4_;
            iVar15 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_5c;
            ray.m_Origin.x = fStack_60;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar15 = *(int *)puVar5;
            }
            iVar15 = *(int *)(iVar15 + 0x50);
            uVar12 = 0x447a0000;
            uVar47 = 0;
            pvVar16 = (void *)(1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar15 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar42;
            ray.m_Direction.x = fVar39;
            ray.m_Direction.z = fVar44;
            ray.m_Origin.z = fVar38;
            pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar16);
            if (pvVar17 != (void *)0x0) {
              if (*(int *)((int)pvVar17 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar42;
                __this_02.m_Normal.y = fVar39;
                __this_02.m_FaceID = (int)fVar44;
                __this_02.m_Distance = (float)uVar12;
                __this_02.m_UV.x = (float)pvVar16;
                __this_02.m_UV.y = (float)uVar47;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
                __this_02.m_Point.y = (float)&uStack_8c;
                __this_02.m_Point.x = (float)&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd3c);
                (__this->aimTarget).z = fStack_178;
                (__this->aimTarget).x = (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                (__this->aimTarget).y = fStack_17c;
              }
              else {
                __this_03.m_Normal.z = fVar42;
                __this_03.m_Normal.y = fVar39;
                __this_03.m_FaceID = (int)fVar44;
                __this_03.m_Distance = (float)uVar12;
                __this_03.m_UV.x = (float)pvVar16;
                __this_03.m_UV.y = (float)uVar47;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
                __this_03.m_Point.y =
                     (float)((int)pvVar17 + *(int *)((int)pvVar17 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_174;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd3c);
                (__this->aimTarget).z = fStack_16c;
                (__this->aimTarget).x = (float)(undefined4)uStack_174;
                (__this->aimTarget).y = (float)uStack_174._4_4_;
                iVar15 = *(int *)((int)pvVar17 + 0xc);
                if (iVar15 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar15 = *(int *)((int)pvVar17 + 0xc);
                }
                iVar15 = iVar15 * 0x2c;
                uStack_8c = *(ulonglong *)((int)pvVar17 + iVar15 + -0x1c);
                fStack_84 = *(float *)((int)pvVar17 + iVar15 + -0x14);
                fStack_80 = *(float *)((int)pvVar17 + iVar15 + -0x10);
                _fStack_68 = *(undefined8 *)((int)pvVar17 + iVar15 + 8);
                uStack_7c = *(ulonglong *)((int)pvVar17 + iVar15 + -0xc);
                uVar40 = *(undefined8 *)((int)pvVar17 + iVar15 + -4);
                fStack_6c = (float)((ulonglong)*(undefined8 *)((int)pvVar17 + iVar15) >> 0x20);
                fStack_74 = (float)uVar40;
                fStack_70 = (float)((ulonglong)uVar40 >> 0x20);
              }
              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                UVar30 = UnityEngine.Transform::get_position(&UStack_18c,__this->gunfire);
                b_03.y = (float)extraout_s4_03;
                b_03.x = (float)extraout_s3_05;
                b_03.z = extraout_s5_03;
                UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_198,UVar30,b_03,(void *)0x0);
                fStack_a8 = fStack_190;
                UStack_b0 = UStack_198;
                UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_1a4);
                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_1bc + 0xc),UVar30,__this->gunfire);
                  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar26 = __this->firelineObjectPool;
                    pUVar14 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                    if (pUVar14 != (UnityEngine_Transform *)0x0) {
                      UVar30 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_1bc,pUVar14);
                      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_1c8,UVar30,d_01,(void *)0x0)
                      ;
                      b_04.y = (float)extraout_s4_04;
                      b_04.x = (float)extraout_s3_06;
                      b_04.z = extraout_s5_04;
                      UnityEngine.Vector3::op_Addition(apvStack_1d4,UVar30,b_04,(void *)0x0);
                      UVar35 = UnityEngine.Quaternion::get_identity
                                         (&UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar26 != (ObjectPool *)0x0) {
                        pvVar16 = (void *)0x0;
                        UVar30.x = UVar35.w;
                        UVar30.y = (float)extraout_s4_05;
                        UVar30.z = extraout_s5_05;
                        rotation.y = (float)extraout_s7;
                        rotation.x = (float)extraout_s6;
                        rotation.w = (float)extraout_s9;
                        rotation.z = (float)extraout_s8;
                        pUVar18 = ObjectPool::CreateObject
                                            (pOVar26,UVar35._0_12_,UVar30,rotation,apvStack_1d4[0]);
                        if ((pUVar18 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar14 = UnityEngine.GameObject::get_transform(pUVar18,(void *)0x0),
                           pUVar14 != (UnityEngine_Transform *)0x0)) {
                          uVar41 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar14,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar18,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar12 = extraout_r2;
                          uVar47 = extraout_r3_00;
                          uVar43 = uStack_1a0;
                          method_02 = pvStack_19c;
                          pvVar45 = UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar46 = uStack_1e0;
                          uVar48 = uStack_1dc;
                          uVar49 = uStack_1d8;
                          if (!bVar10) {
                            __this_25 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  (pUVar18,*(void **)PTR_DAT_0127d24c);
                            if ((__this_25 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar14 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)__this_25,(void *)0x0)
                               , pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar41 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar14,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                            if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_1f0,__this->gunfire);
                            __this_25[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_1f0.m_UnityRuntimeReferenceData.instanceID;
                            __this_25[1].klass = UStack_1f0.klass;
                            __this_25[1].monitor = UStack_1f0.monitor;
                            __this_04.m_Normal.z = (float)uStack_1a0;
                            __this_04.m_Normal.y = (float)uVar41;
                            __this_04.m_FaceID = (int)pvStack_19c;
                            __this_04.m_Distance =
                                 (float)UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_1e0;
                            __this_04.m_UV.y = (float)uStack_1dc;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_1d8;
                            __this_04.m_Point.y = (float)&uStack_8c;
                            __this_04.m_Point.x = (float)&uStack_1fc;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar16);
                            __this_25[2].monitor = pvStack_1f4;
                            *(undefined8 *)&__this_25[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_1fc;
                            uVar12 = extraout_r2_00;
                            uVar47 = extraout_r3_02;
                            uVar43 = uStack_1a0;
                            method_02 = pvStack_19c;
                            pvVar45 = UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar46 = uStack_1e0;
                            uVar48 = uStack_1dc;
                            uVar49 = uStack_1d8;
                          }
                          puVar19 = (ulonglong *)((int)pvVar17 + 0x10);
                          fVar38 = 1000.0;
                          uVar28 = 0;
                          puVar27 = puVar19;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar20 = *(uint *)((int)pvVar17 + 0xc);
                            if ((int)uVar20 <= (int)uVar28) break;
                            if (uVar20 <= uVar28) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_01;
                              uVar47 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar43;
                            __this_16.m_Normal.y = (float)uVar41;
                            __this_16.m_FaceID = (int)method_02;
                            __this_16.m_Distance = (float)pvVar45;
                            __this_16.m_UV.x = (float)uVar46;
                            __this_16.m_UV.y = (float)uVar48;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar49;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar27;
                            __this_16.m_Normal.x = (float)uVar47;
                            __this_16.m_Point.z = (float)uVar12;
                            pUVar21 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar16);
                            if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                               (pUVar18 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar21,(void *)0x0),
                               pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                            iVar22 = *(int *)puVar5;
                            uVar12 = extraout_r2_02;
                            uVar47 = extraout_r3_04;
                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar22 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar22 = *(int *)puVar5;
                              uVar12 = extraout_r2_03;
                              uVar47 = extraout_r3_05;
                            }
                            if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_07;
                                uVar47 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar43;
                              __this_18.m_Normal.y = (float)uVar41;
                              __this_18.m_FaceID = (int)method_02;
                              __this_18.m_Distance = (float)pvVar45;
                              __this_18.m_UV.x = (float)uVar46;
                              __this_18.m_UV.y = (float)uVar48;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar27;
                              __this_18.m_Normal.x = (float)uVar47;
                              __this_18.m_Point.z = (float)uVar12;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar16);
                              uVar12 = extraout_r2_08;
                              uVar47 = extraout_r3_10;
                              if (extraout_r0 < fVar38) {
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_09;
                                  uVar47 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar43;
                                __this_19.m_Normal.y = (float)uVar41;
                                __this_19.m_FaceID = (int)method_02;
                                __this_19.m_Distance = (float)pvVar45;
                                __this_19.m_UV.x = (float)uVar46;
                                __this_19.m_UV.y = (float)uVar48;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar27;
                                __this_19.m_Normal.x = (float)uVar47;
                                __this_19.m_Point.z = (float)uVar12;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar16);
                                uVar12 = extraout_r2_10;
                                uVar47 = extraout_r3_12;
                                fVar38 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_04;
                                uVar47 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar43;
                              __this_17.m_Normal.y = (float)uVar41;
                              __this_17.m_FaceID = (int)method_02;
                              __this_17.m_Distance = (float)pvVar45;
                              __this_17.m_UV.x = (float)uVar46;
                              __this_17.m_UV.y = (float)uVar48;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar27;
                              __this_17.m_Normal.x = (float)uVar47;
                              __this_17.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                              iVar22 = *(int *)puVar5;
                              uVar12 = extraout_r2_05;
                              uVar47 = extraout_r3_07;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar22 = *(int *)puVar5;
                                uVar12 = extraout_r2_06;
                                uVar47 = extraout_r3_08;
                              }
                              if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar27 = (ulonglong *)((int)puVar27 + 0x2c);
                            uVar28 = uVar28 + 1;
                          }
                          uVar28 = 0;
                          while( true ) {
                            if ((int)uVar20 <= (int)uVar28) {
                              __this->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              __this->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_208,(void *)0x0);
                            uVar12 = extraout_r2_11;
                            uVar47 = extraout_r3_13;
                            if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_12;
                              uVar47 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar43;
                            __this_05.m_Normal.y = (float)uVar41;
                            __this_05.m_FaceID = (int)method_02;
                            __this_05.m_Distance = (float)pvVar45;
                            __this_05.m_UV.x = (float)uVar46;
                            __this_05.m_UV.y = (float)uVar48;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar49;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar19;
                            __this_05.m_Normal.x = (float)uVar47;
                            __this_05.m_Point.z = (float)uVar12;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar16);
                            if (fVar38 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar13 == (GameApp *)0x0) ||
                               (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                               pGVar23 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar23,(void *)0x0);
                            uVar12 = extraout_r2_13;
                            uVar47 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 == (GameApp *)0x0) ||
                                 (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                 pGVar23 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
                              uVar12 = extraout_r2_14;
                              uVar47 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_15;
                                uVar47 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar43;
                              __this_06.m_Normal.y = (float)uVar41;
                              __this_06.m_FaceID = (int)method_02;
                              __this_06.m_Distance = (float)pvVar45;
                              __this_06.m_UV.x = (float)uVar46;
                              __this_06.m_UV.y = (float)uVar48;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar19;
                              __this_06.m_Normal.x = (float)uVar47;
                              __this_06.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) break;
                              iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                              iVar22 = *(int *)puVar5;
                              uVar12 = extraout_r2_16;
                              uVar47 = extraout_r3_18;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar22 = *(int *)puVar5;
                                uVar12 = extraout_r2_17;
                                uVar47 = extraout_r3_19;
                              }
                              if (iVar15 != *(int *)(*(int *)(iVar22 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_18;
                                uVar47 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar43;
                              __this_07.m_Normal.y = (float)uVar41;
                              __this_07.m_FaceID = (int)method_02;
                              __this_07.m_Distance = (float)pvVar45;
                              __this_07.m_UV.x = (float)uVar46;
                              __this_07.m_UV.y = (float)uVar48;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar19;
                              __this_07.m_Normal.x = (float)uVar47;
                              __this_07.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar24 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar18,(void *)0x0);
                              iVar15 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0);
                              if (__this->gameWorld == (GameWorld *)0x0) break;
                              __this_26 = GameWorld::GetRemotePlayerByUserID
                                                    (__this->gameWorld,iVar15,(void *)0x0);
                              if (__this_26 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_26,__this->player,
                                                            (void *)0x0);
                                uVar12 = extraout_r2_19;
                                uVar47 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_20;
                                uVar47 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar43;
                              __this_08.m_Normal.y = (float)uVar41;
                              __this_08.m_FaceID = (int)method_02;
                              __this_08.m_Distance = (float)pvVar45;
                              __this_08.m_UV.x = (float)uVar46;
                              __this_08.m_UV.y = (float)uVar48;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar19;
                              __this_08.m_Normal.x = (float)uVar47;
                              __this_08.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) break;
                              iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                              iVar22 = *(int *)puVar5;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar22 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)__this->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0xc);
                              pUVar14 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)__this->gunfire,
                                                   (void *)0x0);
                              if (iVar15 == iVar22) {
                                uVar12 = extraout_r2_21;
                                uVar20 = extraout_r3_23;
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_22;
                                  uVar20 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar43;
                                __this_10.m_Normal.y = (float)uVar41;
                                __this_10.m_FaceID = (int)method_02;
                                __this_10.m_Distance = (float)pvVar45;
                                __this_10.m_UV.x = (float)uVar46;
                                __this_10.m_UV.y = (float)uVar48;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar19;
                                __this_10.m_Normal.x = (float)uVar20;
                                __this_10.m_Point.z = (float)uVar12;
                                pUVar21 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar16);
                                if (((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                    (method_01 = UnityEngine.Component::get_transform
                                                           ((UnityEngine_Component *)pUVar21,
                                                            (void *)0x0),
                                    method_01 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar30 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_220 + 0xc)
                                                        ,method_01),
                                   pUVar14 == (UnityEngine_Transform *)0x0)) break;
                                uVar43 = 0;
                                uVar41 = uStack_20c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_220,UVar30,pUVar14);
                                uVar12 = extraout_r2_23;
                                uVar47 = extraout_r3_25;
                                pvVar29 = (void *)auStack_220._0_4_;
                              }
                              else {
                                uVar20 = extraout_r3_23;
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar20 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar43;
                                __this_09.m_Normal.y = (float)uVar41;
                                __this_09.m_FaceID = (int)method_02;
                                __this_09.m_Distance = (float)pvVar45;
                                __this_09.m_UV.x = (float)uVar46;
                                __this_09.m_UV.y = (float)uVar48;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_09.m_Point.y = (float)puVar19;
                                __this_09.m_Point.x =
                                     (float)&UStack_238.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar20 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
                                UVar30 = UnityEngine.RaycastHit::get_point(__this_09,pvVar16);
                                if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                                uVar43 = 0;
                                uVar41 = uStack_224;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_238,UVar30,pUVar14);
                                uVar12 = extraout_r2_24;
                                uVar47 = extraout_r3_27;
                                pvVar29 = UStack_238.klass;
                              }
                              if ((float)pvVar29 < 0.0) {
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_25;
                                  uVar47 = extraout_r3_28;
                                }
                                uStack_8c = *puVar19;
                                fStack_84 = *(float *)(puVar19 + 1);
                                fStack_80 = *(float *)((int)puVar19 + 0xc);
                                uStack_7c = puVar19[2];
                                _fStack_68 = *(undefined8 *)((int)puVar19 + 0x24);
                                fStack_6c = (float)((ulonglong)*(undefined8 *)((int)puVar19 + 0x1c)
                                                   >> 0x20);
                                fStack_74 = (float)puVar19[3];
                                fStack_70 = (float)(puVar19[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar43;
                                __this_11.m_Normal.y = (float)uVar41;
                                __this_11.m_FaceID = (int)method_02;
                                __this_11.m_Distance = (float)pvVar45;
                                __this_11.m_UV.x = (float)uVar46;
                                __this_11.m_UV.y = (float)uVar48;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_8c;
                                __this_11.m_Normal.x = (float)uVar47;
                                __this_11.m_Point.z = (float)uVar12;
                                pUVar21 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar16);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar21,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar26 = __this->sparksObjectPool;
                                  __this_12.m_Normal.z = (float)uVar43;
                                  __this_12.m_Normal.y = (float)uVar41;
                                  __this_12.m_FaceID = (int)method_02;
                                  __this_12.m_Distance = (float)pvVar45;
                                  __this_12.m_UV.x = (float)uVar46;
                                  __this_12.m_UV.y = (float)uVar48;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar49;
                                  __this_12.m_Point.y = (float)&uStack_8c;
                                  __this_12.m_Point.x = (float)apvStack_244;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar16);
                                  UnityEngine.Vector3::get_one(&uStack_250,(void *)0x0);
                                  UVar35 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_260,(void *)0x0);
                                  if (pOVar26 == (ObjectPool *)0x0) break;
                                  pvVar16 = (void *)0x0;
                                  lookAtRotation.x = UVar35.w;
                                  lookAtRotation.y = (float)extraout_s4_06;
                                  lookAtRotation.z = extraout_s5_06;
                                  rotation_00.y = (float)extraout_s7_00;
                                  rotation_00.x = (float)extraout_s6_00;
                                  rotation_00.w = (float)extraout_s9_00;
                                  rotation_00.z = (float)extraout_s8_00;
                                  uVar41 = uStack_250;
                                  uVar43 = uStack_24c;
                                  method_02 = pvStack_248;
                                  pvVar45 = pvStack_260;
                                  uVar46 = uStack_25c;
                                  uVar48 = uStack_258;
                                  uVar49 = uStack_254;
                                  ObjectPool::CreateObject
                                            (pOVar26,UVar35._0_12_,lookAtRotation,rotation_00,
                                             apvStack_244[0]);
                                  __this_13.m_Normal.z = (float)uVar43;
                                  __this_13.m_Normal.y = (float)uVar41;
                                  __this_13.m_FaceID = (int)method_02;
                                  __this_13.m_Distance = (float)pvVar45;
                                  __this_13.m_UV.x = (float)uVar46;
                                  __this_13.m_UV.y = (float)uVar48;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar49;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_8c;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar21 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar16);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar18 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar21,(void *)0x0);
                                  if ((pUVar18 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar24 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar18,(void *)0x0
                                                          ), pSVar24 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar24,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar13 == (GameApp *)0x0) break;
                                    __this_27 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
                                    pSVar24 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar18,(void *)0x0);
                                    if ((__this_27 == (GameWorld *)0x0) ||
                                       (__this_28 = GameWorld::GetEnemyByID
                                                              (__this_27,pSVar24,(void *)0x0),
                                       __this_28 == (Enemy *)0x0)) break;
                                    pEVar25 = Enemy::GetState(__this_28,(void *)0x0);
                                    iVar15 = *(int *)puVar3;
                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar15 = *(int *)puVar3;
                                    }
                                    if (pEVar25 != *(EnemyState **)(*(int *)(iVar15 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_48,8);
                                      iVar15 = (*(code *)*puStack_44)(pUStack_48,__this_28);
                                      if (iVar15 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_28,
                                                   *(void **)puVar8);
                                        __this_29 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_29,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar43;
                                        __this_14.m_Direction.y = (float)uVar41;
                                        __this_14.m_Origin.y = (float)&fStack_60;
                                        __this_14.m_Origin.x = (float)auStack_26c;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar30 = UnityEngine.Ray::get_direction(__this_14,method_02)
                                        ;
                                        uVar43 = 0x40000000;
                                        method_02 = (void *)0x0;
                                        uVar41 = uStack_264;
                                        auVar36._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_278,UVar30,d_02,(void *)0x0);
                                        auVar36._12_4_ = extraout_s3_07;
                                        if (__this_29 == (DamageProperty *)0x0) break;
                                        (__this_29->hitForce).z = fStack_270;
                                        (__this_29->hitForce).x = (float)(undefined4)uStack_278;
                                        (__this_29->hitForce).y = (float)uStack_278._4_4_;
                                        auVar37._4_12_ = auVar36._4_12_;
                                        auVar37._0_4_ = __this->damage;
                                        uVar40 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                                        __this_29->damage = (int)uVar40;
                                        iVar15 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_29->criticalAttack = iVar15 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar43;
                                        __this_15.m_Normal.y = (float)uVar41;
                                        __this_15.m_FaceID = (int)method_02;
                                        __this_15.m_Distance = (float)pvVar45;
                                        __this_15.m_UV.x = (float)uVar46;
                                        __this_15.m_UV.y = (float)uVar48;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar49;
                                        __this_15.m_Point.y = (float)&uStack_8c;
                                        __this_15.m_Point.x = (float)&uStack_284;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar16);
                                        (__this_29->hitpoint).z = fStack_27c;
                                        (__this_29->hitpoint).x = (float)(undefined4)uStack_284;
                                        (__this_29->hitpoint).y = (float)uStack_284._4_4_;
                                        __this_29->isLocal = true;
                                        __this_29->wType = 5;
                                        Enemy::HitEnemy(__this_28,__this_29,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                                    iVar22 = *(int *)puVar5;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar5;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar13 == (GameApp *)0x0) ||
                                         (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                         pGVar23 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar23,(void *)0x0);
                                      if (bVar10) {
                                        fVar39 = __this->damage;
                                        pSVar24 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar18,
                                                             (void *)0x0);
                                        iVar15 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_48,6,__this);
                                        bVar11 = (*(code *)*puStack_44)(pUStack_48);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar39),0,0,3,0x20);
                                        __this_30 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar41 = (uint)bVar11;
                                        uVar43 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_30,(short)unaff_d10,iVar15,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar13 == (GameApp *)0x0) break;
                                        __this_31 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
                                        if (__this_31 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_31,__this_30,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar15 = UnityEngine.GameObject::get_layer
                                                         (pUVar18,(void *)0x0);
                                      iVar22 = *(int *)puVar5;
                                      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar22 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar22 = *(int *)puVar5;
                                      }
                                      if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar13 == (GameApp *)0x0) ||
                                           (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                           pGVar23 == (GameMode *)0x0)) break;
                                        iVar15 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
                                        if (iVar15 == 9) {
                                          pSVar24 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar18,
                                                               (void *)0x0);
                                          iVar15 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar24,(void *)0x0);
                                          fVar39 = __this->damage;
                                          func_0x00e97d5c(&pUStack_48,6);
                                          bVar11 = (*(code *)*puStack_44)(pUStack_48);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar39),0,0,3,0x20);
                                          __this_30 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar41 = (uint)bVar11;
                                          uVar43 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_30,
                                                     (short)unaff_d10,iVar15,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar13 != (GameApp *)0x0) &&
                                             (__this_31 = GameApp::GetNetworkManager
                                                                    (pGVar13,(void *)0x0),
                                             __this_31 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar20 = *(uint *)((int)pvVar17 + 0xc);
                            puVar19 = (ulonglong *)((int)puVar19 + 0x2c);
                            uVar28 = uVar28 + 1;
                          }
                        }
                      }
                    }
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
  iVar15 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar15 + 0x24) = 1;
  *(undefined4 *)(iVar15 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar15 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar15 + 0x74) = 0x42480000;
  __this_32 = (Timer *)func_0x00e919f4(uVar12);
  Timer::_ctor(__this_32,(void *)0x0);
  *(Timer **)(iVar15 + 0x78) = __this_32;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar15);
  return;
}



