// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// bool Tank__Rush (Tank_o* __this, const MethodInfo* method);
// RVA 0x142888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::Rush(Tank *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds bounds;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Collider *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *__this_02;
  float fVar5;
  float speed;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float in_s2;
  float extraout_s2;
  float in_s3;
  float d;
  UnityEngine_Bounds aUStackY_c90 [128];
  undefined4 in_stack_ffffff88;
  undefined8 in_stack_ffffff8c;
  float in_stack_ffffff94;
  void *in_stack_ffffff98;
  uint uStack_64;
  UnityEngine_Bounds UStack_60;
  int iStack_48;
  void *pvStack_44;
  undefined1 auStack_3c [12];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined8 uStack_20;
  
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_30 = 0.0;
  uStack_20._0_4_ = 0.0;
  uStack_20._4_4_ = 0.0;
  __this_02 = __this->enemyTransform;
  UVar2.y = (float)in_s1;
  UVar2.x = __this->rushSpeed;
  UVar2.z = in_s2;
  UnityEngine.Vector3::op_Multiply(auStack_3c,UVar2,in_s3,(void *)0x0);
  fVar5 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)extraout_s1;
  a.x = fVar5;
  a.z = extraout_s2;
  UVar2 = UnityEngine.Vector3::op_Multiply(&iStack_48,a,d,(void *)0x0);
  if (__this_02 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(__this_02,UVar2,iStack_48,pvStack_44);
    if (__this->rushed != false) goto LAB_00146980;
    if (__this->collider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_60,__this->collider,(void *)0x0);
      fStack_30 = UStack_60.m_Center.x;
      fStack_2c = UStack_60.m_Center.y;
      fStack_28 = UStack_60.m_Center.z;
      fStack_24 = UStack_60.m_Extents.x;
      uStack_20._0_4_ = UStack_60.m_Extents.y;
      uStack_20._4_4_ = UStack_60.m_Extents.z;
      if ((__this->player != (Player *)0x0) &&
         (__this_01 = Player::GetCollider(__this->player,(void *)0x0),
         __this_01 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_c90 + 0x81,__this_01,(void *)0x0);
        __this_00.m_Extents.z = (float)in_stack_ffffff98;
        __this_00.m_Extents.y = in_stack_ffffff94;
        __this_00.m_Center.y = (float)in_stack_ffffff88;
        __this_00.m_Center.x = (float)&fStack_30;
        __this_00.m_Center.z = (float)(int)in_stack_ffffff8c;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff8c >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_64;
        bounds.m_Center.z = (float)in_stack_ffffff88;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff8c;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff8c >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff94;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff98);
        if (bVar3) {
          if (__this->player == (Player *)0x0) goto LAB_001469d8;
          Player::OnHit(__this->player,__this->rushDamage,(void *)0x0);
          Enemy::CheckKnocked((Enemy *)__this,speed,(void *)0x3da3d70a);
          __this->rushed = true;
        }
LAB_00146980:
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_s1_00,__this->lastRushingTime),2,0x20);
        if (((5.0 < (float)uVar1) ||
            (Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0), extraout_r0_00 < 1.0))
           || (__this->rushCollidesWall != false)) {
          bVar3 = true;
          __this->rushed = false;
        }
        else {
          bVar3 = false;
        }
        return bVar3;
      }
    }
  }
LAB_001469d8:
  uVar4 = func_0x00e899f0();
  return (bool)uVar4;
}



// bool Tank__get_NeedLookAtTarget (Tank_o* __this, const MethodInfo* method);
// RVA 0x146344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::get_NeedLookAtTarget(Tank *__this,void *method)

{
  return __this-><NeedLookAtTarget>k__BackingField;
}



// void Tank__OnRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x14634c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnRush(Tank *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uStack_54;
  float fStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_1c = 0;
  if (__this-><NeedLookAtTarget>k__BackingField == false) {
    return;
  }
  if ((__this->targetPlayer != (Player *)0x0) &&
     (method_00 = Player::GetTransform(__this->targetPlayer,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),method_00);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
      uStack_1c = uStack_40;
      uStack_24 = uStack_48;
      UnityEngine.Vector3::get_normalized(UVar1,&uStack_54);
      (__this->dir).z = fStack_4c;
      (__this->dir).x = (float)(undefined4)uStack_54;
      (__this->dir).y = (float)uStack_54._4_4_;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void Tank___ctor (Tank_o* __this, const MethodInfo* method);
// RVA 0x1463d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::_ctor(Tank *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  Timer *pTVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d610 == '\0') {
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d610 = '\x01';
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar5,method);
  pvVar6 = (void *)func_0x00e860a0(uVar5,4);
  __this->p = pvVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReCheckPathTime = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  __this->lastAttackTime = -100.0;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  __this->runAnimationName = *(void **)(*(int *)(iVar3 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->shoutAudioTimer = pTVar4;
  UVar8 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = UVar8._4_8_;
  (__this->smoothPos).z = fStack_18;
  (__this->smoothPos).x = (float)(undefined4)uStack_20;
  (__this->smoothPos).y = (float)uStack_20._4_4_;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar7 = extraout_var;
  }
  auVar9._0_4_ = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c);
  auVar9._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar9._0_8_,0,0,0,0x20);
  __this->floorHeight = (float)uVar7;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->recordTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar4;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mSlowDownTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mAimTimer = pTVar4;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// void Tank___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x146464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  EnemyState *pEVar4;
  
  if (cRam0141d614 == '\0') {
    uVar3 = func_0x00e8e7f8(0x231);
    *(undefined4 *)PTR_DAT_0127df54 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x232);
    method = PTR_DAT_0127df48;
    *(undefined4 *)PTR_DAT_0127df48 = uVar3;
    cRam0141d614 = '\x01';
  }
  pEVar4 = (EnemyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df54,method);
  EnemyState::_ctor(pEVar4,(void *)0x0);
  puVar2 = PTR_DAT_0127df60;
  puVar1 = PTR_DAT_0127df48;
  **(undefined4 **)(*(int *)PTR_DAT_0127df60 + 0x50) = pEVar4;
  pEVar4 = (EnemyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EnemyState::_ctor(pEVar4,(void *)0x0);
  *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = pEVar4;
  return;
}



// void Tank__set_NeedLookAtTarget (Tank_o* __this, bool value, const MethodInfo* method);
// RVA 0x14650c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::set_NeedLookAtTarget(Tank *__this,bool value,void *method)

{
  __this-><NeedLookAtTarget>k__BackingField = value;
  return;
}



// void Tank__RandomRunAnimation (Tank_o* __this, const MethodInfo* method);
// RVA 0x146514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::RandomRunAnimation(Tank *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d618 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d618 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Tank__OnDead (Tank_o* __this, const MethodInfo* method);
// RVA 0x14657c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnDead(Tank *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d61c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d61c = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x70);
  func_0x00e97d5c(&uStack_18,6,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}



// void Tank__Init (Tank_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1465f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::Init(Tank *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  MonsterConfig *pMVar6;
  int iVar7;
  UnityEngine_AnimationState *__this_00;
  float extraout_r0;
  Enemy *__this_01;
  UnityEngine_Transform *pUVar8;
  float extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  UnityEngine_Transform *method_01;
  void *pvVar9;
  float fVar10;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined1 auStack_a4 [24];
  UnityEngine_Transform UStack_8c;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d620 == '\0') {
    uVar5 = func_0x00e8f1d0(0x27f);
    *(undefined4 *)PTR_DAT_0127dfd4 = uVar5;
    cRam0141d620 = '\x01';
  }
  pvVar9 = (void *)0x0;
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = fStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  UVar2 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar2,d,(void *)0x0);
  fVar10 = UVar2.x;
  fVar11 = UVar2.y;
  fVar12 = UVar2.z;
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  pMVar6 = __this->monsterConfig;
  if (pMVar6 != (MonsterConfig *)0x0) {
    gObject = pMVar6->attack;
  }
  if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
    method_00 = extraout_r1;
    if ((gObject->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48(fVar10,fVar11,fVar12);
      fVar10 = (float)func_0x00e89944();
      method_00 = extraout_r1_00;
      fVar11 = extraout_s1;
      fVar12 = extraout_s2;
    }
    iVar7 = gObject[1].m_UnityRuntimeReferenceData.instanceID;
    if (iVar7 != 0) {
      __this->attackFrequency = *(float *)(iVar7 + 0xc);
      pMVar6 = __this->monsterConfig;
      if (pMVar6 != (MonsterConfig *)0x0) {
        gObject = pMVar6->attack;
      }
      if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
        if ((gObject->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
          func_0x00e89b48(fVar10,fVar11,fVar12);
          fVar10 = (float)func_0x00e89944();
          method_00 = extraout_r1_01;
          fVar11 = extraout_s1_00;
          fVar12 = extraout_s2_00;
        }
        iVar7 = gObject[1].m_UnityRuntimeReferenceData.instanceID;
        if (iVar7 != 0) {
          __this->attackDamage = *(int *)(iVar7 + 8);
          pMVar6 = __this->monsterConfig;
          if (pMVar6 != (MonsterConfig *)0x0) {
            gObject = pMVar6->attack;
          }
          if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
            if ((gObject->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48(fVar10,fVar11,fVar12);
              fVar10 = (float)func_0x00e89944();
              method_00 = extraout_r1_02;
              fVar11 = extraout_s1_01;
              fVar12 = extraout_s2_01;
            }
            if (gObject[1].klass != (void *)0x0) {
              __this->rushDamage = *(int *)((int)gObject[1].klass + 8);
              __this->attackRange = 5.0;
              pMVar6 = __this->monsterConfig;
              if (pMVar6 != (MonsterConfig *)0x0) {
                pvVar9 = pMVar6->attack;
              }
              if (pMVar6 != (MonsterConfig *)0x0 && pvVar9 != (void *)0x0) {
                if (*(int *)((int)pvVar9 + 0xc) == 0) {
                  func_0x00e89b48(fVar10,fVar11,fVar12);
                  func_0x00e89944();
                  method_00 = extraout_r1_03;
                }
                if (*(int *)((int)pvVar9 + 0x10) != 0) {
                  __this->rushSpeed = *(float *)(*(int *)((int)pvVar9 + 0x10) + 0x24);
                  RandomRunAnimation(__this,method_00);
                  bVar4 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
                  if (bVar4) {
                    __this->hp = __this->hp * 3;
                    uVar1 = FloatVectorAdd(CONCAT44(extraout_s1_02,__this->runSpeed),0,2);
                    __this->runSpeed = (float)uVar1;
                    __this->attackDamage = __this->attackDamage << 1;
                    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
                       (__this_00 = UnityEngine.Animation::get_Item
                                              (__this->animation,__this->runAnimationName,
                                               (void *)0x0),
                       __this_00 == (UnityEngine_AnimationState *)0x0)) goto LAB_0014a7a4;
                    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
                  }
                  __this->shoutAudioName = *(void **)PTR_DAT_0127dfd4;
                  __this->rushed = false;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  __this->lastGotHitStateTime = extraout_r0;
                  __this->wayPointSqrDistance = 5.0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0014a7a4:
  __this_01 = (Enemy *)func_0x00e899f0();
  fVar11 = extraout_s0;
  if (cRam0141d624 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d624 = '\x01';
    fVar11 = extraout_s0_00;
  }
  puVar3 = PTR_DAT_0127c980;
  if (__this_01->attacked == false) {
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      fVar11 = (float)func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      (__this_01,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),fVar11,
                       (void *)0x3ecccccd);
    if (bVar4) {
      if (__this_01->player != (Player *)0x0) {
        method_01 = __this_01->enemyTransform;
        pUVar8 = Player::GetTransform(__this_01->player,(void *)0x0);
        if ((pUVar8 != (UnityEngine_Transform *)0x0) &&
           (UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)
                               &UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,pUVar8),
           method_01 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::InverseTransformPoint(&UStack_8c,UVar2,method_01);
          if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this_01->enemyTransform);
            if ((__this_01->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(__this_01->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_a4,pUVar8);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_a4._12_4_);
              if (6.0 <= extraout_r0_00) {
                return;
              }
              if ((float)UStack_8c.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              fVar11 = (float)_tanf(0x40c00000,0x40c00000,extraout_r0_00,extraout_r0_00,0x3f860a92);
              uVar1 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   (float)UStack_8c.m_UnityRuntimeReferenceData.
                                                          instanceID / (float)UStack_8c.klass),4);
              if ((float)uVar1 <= fVar11) {
                return;
              }
              if (__this_01->player != (Player *)0x0) {
                Player::OnHit(__this_01->player,__this_01->attackDamage,(void *)0x0);
                __this_01->attacked = true;
                return;
              }
            }
          }
        }
      }
      iVar7 = func_0x00e899f0();
      *(undefined1 *)(iVar7 + 0x208) = 1;
      return;
    }
  }
  return;
}



// void Tank__CheckHit (Tank_o* __this, const MethodInfo* method);
// RVA 0x1467a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::CheckHit(Tank *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0;
  float fVar8;
  UnityEngine_Transform *method_00;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  
  if (cRam0141d624 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d624 = '\x01';
    in_s0 = extraout_s0;
  }
  puVar3 = PTR_DAT_0127c980;
  if (__this->attacked == false) {
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),in_s0,
                       (void *)0x3ecccccd);
    if (bVar4) {
      if (__this->player != (Player *)0x0) {
        method_00 = __this->enemyTransform;
        pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
        if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
           (UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)
                               &UStack_48.m_UnityRuntimeReferenceData.cachedPtr,pUVar7),
           method_00 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,method_00);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
            if ((__this->player != (Player *)0x0) &&
               (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar7 != (UnityEngine_Transform *)0x0)) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_60,pUVar7);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_60._12_4_);
              if (6.0 <= extraout_r0) {
                return;
              }
              if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              fVar8 = (float)_tanf(0x40c00000,0x40c00000,extraout_r0,extraout_r0,0x3f860a92);
              uVar2 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   (float)UStack_48.m_UnityRuntimeReferenceData.
                                                          instanceID / (float)UStack_48.klass),4);
              if ((float)uVar2 <= fVar8) {
                return;
              }
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                __this->attacked = true;
                return;
              }
            }
          }
        }
      }
      iVar6 = func_0x00e899f0();
      *(undefined1 *)(iVar6 + 0x208) = 1;
      return;
    }
  }
  return;
}



// void Tank__RushCollidesWall (Tank_o* __this, const MethodInfo* method);
// RVA 0x14690c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::RushCollidesWall(Tank *__this,void *method)

{
  __this->rushCollidesWall = true;
  return;
}



// void Tank__OnHit (Tank_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x146914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHit(Tank *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar5;
  EnemyState *pEVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d628 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    cRam0141d628 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  pEVar6 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar6 != (EnemyState *)**(undefined4 **)(iVar4 + 0x50)) {
    __this->beWokeUp = true;
    puVar2 = PTR_DAT_0127df60;
    if (dp == (DamageProperty *)0x0) {
      iVar4 = func_0x00e899f0();
      *(undefined1 *)(iVar4 + 0xe0) = 0;
      return;
    }
    __this->hp = __this->hp - dp->damage;
    __this->criticalAttacked = false;
    iVar4 = *(int *)puVar2;
    pEVar6 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    puVar5 = *(undefined4 **)(iVar4 + 0x50);
    if (pEVar6 != (EnemyState *)*puVar5) {
      pEVar6 = __this->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar5 = *(undefined4 **)(*(int *)puVar2 + 0x50);
      }
      if (pEVar6 != (EnemyState *)puVar5[1]) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_s1,__this->lastGotHitStateTime),2,0x20);
        if (10.0 < (float)uVar7) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->gotHitTime = extraout_r0_00;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastGotHitStateTime = extraout_r0_01;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_20,0xd,__this);
          (*(code *)*puStack_1c)(uStack_20,uVar3);
        }
      }
    }
  }
  return;
}



// void Tank__SetCriticalAttack (Tank_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x146a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::SetCriticalAttack(Tank *__this,bool criticalAttack,void *method)

{
  __this->criticalAttacked = false;
  return;
}



// void Tank__OnHitResponse (Tank_o* __this, const MethodInfo* method);
// RVA 0x146a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHitResponse(Tank *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar4;
  EnemyState *pEVar5;
  ObjectPool *__this_00;
  undefined8 uVar6;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  void *apvStack_34 [3];
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  
  if (cRam0141d62c == '\0') {
    uVar2 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d62c = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->gameWorld != (GameWorld *)0x0) {
    __this_00 = __this->gameWorld->hitBloodPool;
    Enemy::GetPosition((Enemy *)apvStack_34,__this);
    UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
    UVar7 = UnityEngine.Quaternion::get_identity(auStack_50,(void *)0x0);
    if (__this_00 != (ObjectPool *)0x0) {
      lookAtRotation.x = UVar7.w;
      lookAtRotation.y = (float)extraout_s4;
      lookAtRotation.z = extraout_s5;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_00,UVar7._0_12_,lookAtRotation,rotation,apvStack_34[0]);
      puVar1 = PTR_DAT_0127df60;
      pEVar5 = __this->state;
      iVar3 = *(int *)PTR_DAT_0127df60;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      puVar4 = *(undefined4 **)(iVar3 + 0x50);
      if (pEVar5 != (EnemyState *)*puVar4) {
        pEVar5 = __this->state;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
        }
        if (pEVar5 != (EnemyState *)puVar4[1]) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar8._0_4_ = __this->lastGotHitStateTime;
          auVar8._4_12_ = extraout_var;
          uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar8._0_8_,2,0x20);
          if (10.0 < (float)uVar6) {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->gotHitTime = extraout_r0_00;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastGotHitStateTime = extraout_r0_01;
            puVar1 = PTR_DAT_0127cac4;
            iVar3 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_28,0xd,__this);
            (*pUStack_24->klass)(pUStack_28,uVar2);
          }
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void Tank__DoLogic (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x146bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::DoLogic(Tank *__this,float deltaTime,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *x;
  Lobby *pLVar6;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar9;
  UnityEngine_Transform *method_00;
  uint uVar10;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar11;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  EnemyState *pEVar12;
  Player *unaff_r5;
  Player *pPVar13;
  Player *unaff_r6;
  undefined *puVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  Tank *pTStack_98;
  EnemyState *pEStack_94;
  Player *pPStack_90;
  Player *pPStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  bool abStack_6c [4];
  void *pvStack_68;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d168 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,method,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141d168 = '\x01';
  }
  if (__this->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this->state;
      if (pPVar13 != (Player *)0x0) {
        unaff_r5 = __this->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_30,0x23,__this);
    (*(code *)*uStack_2c)(pvStack_30);
    if (__this->mAim != false) {
      if (__this->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mAimTimer,(void *)0x0);
      if (bVar4) {
        __this->mAim = false;
        __this->isAiming = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->mIsSlowDown != false) {
      if (__this->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mSlowDownTimer,(void *)0x0);
      if (bVar4) {
        __this->mIsSlowDown = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar4 = Timer::Ready(__this->recordTimer,(void *)0x0);
    if (bVar4) {
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Player *)(__this->lastPos).x;
        unaff_r6 = (Player *)(__this->lastPos).y;
        pEVar12 = (EnemyState *)(__this->lastPos).z;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_48 + 0xc),__this->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,unaff_r5);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastMoveTime = extraout_r0_00;
        }
        method = (undefined *)0x0;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_48,__this->enemyTransform);
          (__this->lastPos).z = (float)auStack_48._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_48._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_48._4_4_;
          if (__this->recordTimer != (Timer *)0x0) {
            Timer::Do(__this->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    method = puVar14;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
    if ((bVar4) && (6 < __this->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s1,__this->gotHitTime),2,0x20);
      if ((float)uVar1 <= 15.0) {
LAB_0010beee:
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
        uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._12_4_),4);
        if ((float)uVar1 <= 100.0) {
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_60,__this->enemyTransform);
          uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._8_4_),4);
          if ((float)uVar1 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                               CONCAT44(extraout_s1_00,__this->lastAttackTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                               CONCAT44(extraout_s1_01,__this->lastMoveTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
      }
      if (__this->gameWorld != (GameWorld *)0x0) {
        unaff_r5 = (Player *)GameWorld::GetEnemies(__this->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this->enemyObject,(void *)0x0),
           unaff_r5 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_30,0x25,unaff_r5);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
          if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar12;
            }
            unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                 ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                  (void *)0x0);
            if (unaff_r5 != (Player *)0x0) {
              method = (void *)__this->enemyType;
              unaff_r6 = (Player *)__this->gameWorld;
              enemyID = __this-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)unaff_r5->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar2 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_6c,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)method,enemyID,UVar2,abStack_6c[0],
                               pvStack_68);
                    if (__this->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    method = puVar14;
    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this->player == (Player *)0x0) goto LAB_0010c22c;
    bVar4 = Player::InPlayingState(__this->player,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    puVar3 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar10 = __this->enemyType;
    if (0xe < uVar10) {
      return;
    }
    if ((1 << (uVar10 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_30,0x25,__this);
      iVar9 = (*(code *)*uStack_2c)(pvStack_30);
      unaff_r5 = (Player *)puVar3;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      if (__this->player != (Player *)0x0) {
        Player::OnWin(__this->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          unaff_r5 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_30,5,unaff_r6);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar4 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar7,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar10 != 0xb) {
      return;
    }
    if (__this != (Tank *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar10 <= *(byte *)((int)__this->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this->klass + 0x58) + uVar10 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar4 = MainMantis::AreBothDead((MainMantis *)__this,(void *)0x0);
        if (!bVar4) {
          return;
        }
        func_0x00e97d5c(&pvStack_30,0x25,__this);
        iVar9 = (*(code *)*uStack_2c)(pvStack_30);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this->targetPlayer,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this->state;
      unaff_r5 = __this->targetPlayer;
      unaff_r6 = pPVar13;
      if (unaff_r5 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_30,4,pPVar13);
      unaff_r6 = (Player *)*uStack_2c;
      (*(code *)unaff_r6)(pvStack_30,__this,method,unaff_r5);
      goto LAB_0010bd20;
    }
    __this->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
      if (bVar4) {
        func_0x00e97d5c(&pvStack_30,0x1e,__this);
        (*(code *)*uStack_2c)(pvStack_30);
        func_0x00e97d5c(&pvStack_30,0x19,__this);
        (*(code *)*uStack_2c)(pvStack_30);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar14 = method;
  }
  iVar9 = func_0x00e899f0();
  uStack_84 = 0x10c235;
  puStack_9c = puVar14;
  pTStack_98 = __this;
  pEStack_94 = pEVar12;
  pPStack_90 = unaff_r5;
  pPStack_8c = unaff_r6;
  puStack_88 = auStack_60 + 0x58;
  if (cRam0141cf90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar14;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_a4,6,iVar9);
  (*(code *)*puStack_a0)(uStack_a4,uVar5,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
      if (bVar4) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_a4,0x11,iVar9);
          (*(code *)*puStack_a0)(uStack_a4,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Tank__OnStartRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x146c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnStartRush(Tank *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  int iVar6;
  UnityEngine_Transform *method_00;
  float extraout_r0_00;
  uint uVar7;
  void *pvVar8;
  UnityEngine_Collider *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Collider *pUVar11;
  void *method_01;
  Enemy *__this_06;
  float extraout_r0_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar16;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float x_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_01;
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  float x_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y_00;
  undefined4 extraout_s4_02;
  float y_01;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_02;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float z_00;
  float extraout_s5_02;
  float z_01;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_02;
  float extraout_s5_05;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  undefined4 uStackY_210;
  undefined4 *puStackY_20c;
  uint uStackY_208;
  uint uStackY_204;
  uint uStackY_200;
  code *pcStackY_1fc;
  undefined1 **ppuStackY_1f8;
  undefined4 uStackY_1f4;
  float fVar17;
  UnityEngine_RaycastHit *pUVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  void *in_stack_fffffe2c;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [12];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  UnityEngine_Transform UStack_19c;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  code *pcStack_180;
  uint uStack_17c;
  UnityEngine_Transform UStack_178;
  undefined4 uStack_160;
  code *pcStack_15c;
  uint uStack_158;
  UnityEngine_Transform UStack_154;
  undefined4 uStack_144;
  void *pvStack_140;
  undefined1 auStack_13c [12];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [4];
  code *pcStack_108;
  uint uStack_104;
  UnityEngine_Transform UStack_100;
  undefined4 uStack_e8;
  code *pcStack_e4;
  uint uStack_e0;
  UnityEngine_Transform UStack_dc;
  float fStack_cc;
  void *pvStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  UnityEngine_RaycastHit UStack_b8;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  Tank *pTStack_84;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [20];
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141d630 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d630 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastRushingTime = extraout_r0;
  __this->rushed = false;
  puVar2 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  uVar13 = *(uint *)(*(int *)(iVar6 + 0x50) + 0xd8);
  func_0x00e97d5c(&uStack_20,7,__this);
  pcVar14 = (code *)*uStack_1c;
  puStack_64 = uStack_1c;
  (*pcVar14)(uStack_20,uVar13,2,0x3fcccccd);
  if ((__this->targetPlayer != (Player *)0x0) &&
     (method_00 = Player::GetTransform(__this->targetPlayer,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    uVar13 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_44 + 0xc),method_00);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_44,__this->enemyTransform);
      puStack_64 = (undefined4 *)uStack_30;
      pvStack_60 = (void *)auStack_44._0_4_;
      pvStack_5c = (void *)auStack_44._4_4_;
      iStack_58 = auStack_44._8_4_;
      uStack_54 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar1,b,(void *)0x0);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_2c);
      __this-><NeedLookAtTarget>k__BackingField = 64.0 < extraout_r0_00;
      func_0x00e97d5c(&uStack_20,0x17,__this);
      (*(code *)*uStack_1c)(uStack_20);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_68 = 0x14ad27;
  uVar12 = 0x141d634;
  pTStack_84 = __this;
  puStack_6c = auStack_44 + 0x3c;
  if (cRam0141d634 == '\0') {
    uVar5 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d634 = '\x01';
  }
  puVar2 = PTR_DAT_0127d378;
  fStack_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_c8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_c4 = *(UnityEngine_Collider **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_b8.m_Normal.y = 0.0;
  UStack_dc.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  fStack_bc = 0.0;
  UStack_b8.m_Point.x = 0.0;
  uStack_c0 = 0;
  if (*(char *)(uVar7 + 0x178) == '\0') {
    return;
  }
  UStack_b8.m_Point.y = fStack_cc;
  UStack_b8.m_Point.z = (float)pvStack_c8;
  UStack_b8.m_Normal.x = (float)pUStack_c4;
  UStack_b8.m_Normal.z = fStack_cc;
  UStack_b8.m_FaceID = (int)pvStack_c8;
  UStack_b8.m_Distance = (float)pUStack_c4;
  UStack_b8.m_UV.x = fStack_cc;
  UStack_b8.m_UV.y = (float)pvStack_c8;
  UStack_b8.m_Collider = pUStack_c4;
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    UStack_b8.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_b8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  uVar15 = uVar7;
  if (*(void **)(uVar7 + 0xc) == (void *)0x0) goto LAB_0014b314;
  uVar12 = 0;
  UVar1 = UnityEngine.Transform::get_position(&UStack_dc,*(void **)(uVar7 + 0xc));
  pcStack_e4 = (code *)0x0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_e8);
  uVar13 = uStack_e0;
  pcVar14 = pcStack_e4;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar1.y = (float)extraout_s1;
  UVar1.x = (float)extraout_s0;
  UVar1.z = extraout_s2;
  UnityEngine.Vector3::op_Addition
            (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_00,(void *)0x0);
  if (*(void **)(uVar7 + 0xc) == (void *)0x0) goto LAB_0014b314;
  UVar1 = UnityEngine.Transform::get_right(&UStack_100,*(void **)(uVar7 + 0xc));
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar1,d,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition
            (&UStack_124.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,(void *)0x0);
  uVar13 = uStack_104;
  pcVar14 = pcStack_108;
  if (*(void **)(uVar7 + 0x1c) == (void *)0x0) goto LAB_0014b314;
  __this_00.m_Direction.x = (float)uStack_110;
  __this_00.m_Origin.z = (float)uStack_114;
  UVar1 = UnityEngine.Transform::get_position(&UStack_124,*(void **)(uVar7 + 0x1c));
  uStack_12c = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,&uStack_130);
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_02;
  b_02.z = extraout_s5_02;
  a.y = (float)extraout_s1_00;
  a.x = (float)extraout_s0_00;
  a.z = extraout_s2_00;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_13c,a,b_02,(void *)0x0);
  b_03.y = (float)b_02.y;
  b_03.x = (float)extraout_s3_03;
  b_03.z = b_02.z;
  UVar1 = UnityEngine.Vector3::op_Subtraction
                    (&UStack_154.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_03,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_144;
  __this_00.m_Direction.y = (float)UStack_154.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_124.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
  direction.y = (float)b_03.y;
  direction.x = (float)extraout_s3_04;
  direction.z = b_03.z;
  UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_140);
  fVar17 = fStack_bc;
  uVar5 = uStack_c0;
  pUVar11 = pUStack_c4;
  puVar3 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_cc;
  ray.m_Origin.x = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
  ray.m_Origin.z = (float)pvStack_c8;
  fVar16 = extraout_s0_01;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    fVar16 = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  uVar19 = 0x42c80000;
  pUVar18 = &UStack_b8;
  uVar13 = 1;
  uVar12 = 1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (*(uint *)(iVar6 + 8) & 0x1f);
  pcVar14 = (code *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f));
  uVar20 = 0;
  pvVar8 = (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) | uVar12 | (uint)pcVar14 |
                    1 << (*(uint *)(iVar6 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x24) & 0x1f));
  ray.m_Direction.y = (float)uVar5;
  ray.m_Direction.x = (float)pUVar11;
  ray.m_Direction.z = fVar17;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar18,fVar16,0x42c80000,pvVar8);
  if (bVar4) {
    if (*(int *)(uVar7 + 0x68) == 0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_8c,4);
    iVar6 = (*(code *)*puStack_88)(uStack_8c);
    if (iVar6 == 1) {
      __this_01.m_Normal.z = (float)uVar5;
      __this_01.m_Normal.y = (float)pUVar11;
      __this_01.m_FaceID = (int)fVar17;
      __this_01.m_Distance = (float)pUVar18;
      __this_01.m_UV.x = (float)uVar19;
      __this_01.m_UV.y = (float)pvVar8;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)&UStack_b8;
      __this_01.m_Normal.x = (float)extraout_r3;
      __this_01.m_Point.z = (float)extraout_r2;
      pUVar9 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe2c);
      if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar9,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
      uVar12 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      if (uVar12 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0014b06c;
    }
    if (*(int *)(uVar7 + 0x68) == 0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_8c,4);
    iVar6 = (*(code *)*puStack_88)(uStack_8c);
    if (iVar6 == 0) {
      __this_02.m_Normal.z = (float)uVar5;
      __this_02.m_Normal.y = (float)pUVar11;
      __this_02.m_FaceID = (int)fVar17;
      __this_02.m_Distance = (float)pUVar18;
      __this_02.m_UV.x = (float)uVar19;
      __this_02.m_UV.y = (float)pvVar8;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)&UStack_b8;
      __this_02.m_Normal.x = (float)extraout_r3_00;
      __this_02.m_Point.z = (float)extraout_r2_00;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe2c);
      if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
      uVar12 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
    }
  }
LAB_0014b06c:
  if ((*(byte *)(*(int *)puVar2 + 0xac) & 1) == 0) {
    UStack_b8.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_b8,0,*(int *)(*(int *)puVar2 + 0x78) + -8);
  }
  if (*(void **)(uVar7 + 0xc) != (void *)0x0) {
    uVar12 = 0;
    UVar1 = UnityEngine.Transform::get_position(&UStack_154,*(void **)(uVar7 + 0xc));
    pcStack_15c = (code *)0x0;
    uStack_160 = 0;
    uStack_158 = 0;
    UnityEngine.Vector3::_ctor(UVar1,x_01,y_01,z_01,&uStack_160);
    uVar13 = uStack_158;
    pcVar14 = pcStack_15c;
    b_04.y = (float)extraout_s4_03;
    b_04.x = (float)extraout_s3_05;
    b_04.z = extraout_s5_03;
    a_00.y = (float)extraout_s1_01;
    a_00.x = (float)extraout_s0_02;
    a_00.z = extraout_s2_01;
    UnityEngine.Vector3::op_Addition
              (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,a_00,b_04,(void *)0x0);
    if (*(void **)(uVar7 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_right(&UStack_178,*(void **)(uVar7 + 0xc));
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_184,UVar1,d_00,(void *)0x0);
      b_05.y = (float)extraout_s4_04;
      b_05.x = (float)extraout_s3_06;
      b_05.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction
                (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_05,(void *)0x0);
      uVar13 = uStack_17c;
      pcVar14 = pcStack_180;
      if (*(void **)(uVar7 + 0x1c) != (void *)0x0) {
        __this_03.m_Direction.x = (float)uStack_188;
        __this_03.m_Origin.z = (float)uStack_18c;
        UVar1 = UnityEngine.Transform::get_position(&UStack_19c,*(void **)(uVar7 + 0x1c));
        uStack_1a4 = 0;
        uStack_1a8 = 0;
        uStack_1a0 = 0;
        UnityEngine.Vector3::_ctor(UVar1,x_02,y_02,z_02,&uStack_1a8);
        b_06.y = (float)extraout_s4_05;
        b_06.x = (float)extraout_s3_07;
        b_06.z = extraout_s5_05;
        a_01.y = (float)extraout_s1_02;
        a_01.x = (float)extraout_s0_03;
        a_01.z = extraout_s2_02;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_1b4,a_01,b_06,(void *)0x0);
        b_07.y = (float)b_06.y;
        b_07.x = (float)extraout_s3_08;
        b_07.z = b_06.z;
        UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar1,b_07,(void *)0x0);
        __this_03.m_Direction.z = (float)uStack_1bc;
        __this_03.m_Direction.y = (float)uStack_1c0;
        __this_03.m_Origin.y = (float)UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_03.m_Origin.x = (float)&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
        direction_00.y = (float)b_07.y;
        direction_00.x = (float)extraout_s3_09;
        direction_00.z = b_07.z;
        UnityEngine.Ray::_ctor(__this_03,UVar1,direction_00,pvStack_1b8);
        fVar17 = fStack_bc;
        uVar5 = uStack_c0;
        pUVar11 = pUStack_c4;
        ray_00.m_Origin.y = fStack_cc;
        ray_00.m_Origin.x = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
        iVar6 = *(int *)puVar3;
        pvVar8 = pvStack_c8;
        fVar16 = extraout_s0_04;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          in_stack_fffffe2c = pvStack_c8;
          if (*(int *)(iVar6 + 0x60) == 0) {
            fVar16 = (float)func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          pvVar8 = in_stack_fffffe2c;
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        pcVar14 = *(code **)(iVar6 + 8);
        uVar15 = *(uint *)(iVar6 + 0x10);
        uVar19 = 0x42c80000;
        pUVar18 = &UStack_b8;
        uVar20 = 0;
        uVar12 = 1 << (uVar15 & 0x1f);
        method_01 = (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
                             1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << ((uint)pcVar14 & 0x1f) |
                             uVar12 | 1 << (*(uint *)(iVar6 + 0x14) & 0x1f) |
                            1 << (*(uint *)(iVar6 + 0x24) & 0x1f));
        ray_00.m_Direction.y = (float)uVar5;
        ray_00.m_Direction.x = (float)pUVar11;
        ray_00.m_Direction.z = fVar17;
        ray_00.m_Origin.z = (float)pvVar8;
        bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar18,fVar16,0x42c80000,method_01)
        ;
        if (!bVar4) {
          return;
        }
        uVar13 = uVar7;
        if (*(int *)(uVar7 + 0x68) != 0) {
          func_0x00e97d5c(&uStack_8c,4);
          iVar6 = (*(code *)*puStack_88)(uStack_8c);
          if (iVar6 == 1) {
            __this_04.m_Normal.z = (float)uVar5;
            __this_04.m_Normal.y = (float)pUVar11;
            __this_04.m_FaceID = (int)fVar17;
            __this_04.m_Distance = (float)pUVar18;
            __this_04.m_UV.x = (float)uVar19;
            __this_04.m_UV.y = (float)method_01;
            __this_04.m_Collider = (UnityEngine_Collider *)uVar20;
            __this_04.m_Point.y = 0.0;
            __this_04.m_Point.x = (float)&UStack_b8;
            __this_04.m_Normal.x = (float)extraout_r3_01;
            __this_04.m_Point.z = (float)extraout_r2_01;
            pUVar9 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffe2c);
            if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
               (pUVar10 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar9,(void *)0x0),
               pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
            uVar12 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
            iVar6 = *(int *)puVar3;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar3;
            }
            if (uVar12 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) {
              return;
            }
          }
          if (*(int *)(uVar7 + 0x68) != 0) {
            func_0x00e97d5c(&uStack_8c,4);
            iVar6 = (*(code *)*puStack_88)(uStack_8c);
            if (iVar6 == 0) {
              __this_05.m_Normal.z = (float)uVar5;
              __this_05.m_Normal.y = (float)pUVar11;
              __this_05.m_FaceID = (int)fVar17;
              __this_05.m_Distance = (float)pUVar18;
              __this_05.m_UV.x = (float)uVar19;
              __this_05.m_UV.y = (float)method_01;
              __this_05.m_Collider = (UnityEngine_Collider *)uVar20;
              __this_05.m_Point.y = 0.0;
              __this_05.m_Point.x = (float)&UStack_b8;
              __this_05.m_Normal.x = (float)extraout_r3_02;
              __this_05.m_Point.z = (float)extraout_r2_02;
              pUVar11 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffe2c);
              if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
                 (pUVar10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar11,(void *)0x0),
                 pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
              UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_0014b314:
  __this_06 = (Enemy *)func_0x00e899f0();
  uStackY_1f4 = 0x14b319;
  uStackY_208 = uVar15;
  uStackY_204 = uVar12;
  uStackY_200 = uVar13;
  pcStackY_1fc = pcVar14;
  ppuStackY_1f8 = &puStack_6c;
  if (cRam0141d638 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d638 = '\x01';
  }
  Enemy::OnAttack(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStackY_210,6,__this_06);
  (*(code *)*puStackY_20c)(uStackY_210,uVar5,8);
  __this_06->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_06->lastAttackTime = extraout_r0_01;
  return;
}



// bool Tank__CouldRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x146d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::CouldRush(Tank *__this,void *method)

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
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Collider *pUVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Collider *pUVar9;
  void *method_00;
  int iVar10;
  Enemy *__this_06;
  float extraout_r0;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint uVar11;
  Tank *unaff_r5;
  uint unaff_r6;
  Tank *pTVar12;
  byte bVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  float x;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float x_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x_01;
  undefined4 extraout_s3_04;
  float d_00;
  undefined4 extraout_s3_05;
  float x_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  float y_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y_02;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float z_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z_02;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  undefined4 uStackY_1ac;
  undefined4 *puStackY_1a8;
  Tank *pTStackY_1a4;
  uint uStackY_1a0;
  Tank *pTStackY_19c;
  uint uStackY_198;
  int iStackY_194;
  undefined4 uStackY_190;
  float fVar16;
  UnityEngine_RaycastHit *pUVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  void *in_stack_fffffe90;
  byte bStack_168;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  uint uStack_11c;
  Tank *pTStack_118;
  UnityEngine_Transform UStack_114;
  undefined4 uStack_fc;
  uint uStack_f8;
  Tank *pTStack_f4;
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined1 auStack_d8 [12];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  uint uStack_a4;
  Tank *pTStack_a0;
  UnityEngine_Transform UStack_9c;
  undefined4 uStack_84;
  uint uStack_80;
  Tank *pTStack_7c;
  UnityEngine_Transform UStack_78;
  float fStack_68;
  void *pvStack_64;
  UnityEngine_Collider *pUStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  UnityEngine_RaycastHit UStack_54;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar11 = 0x141d634;
  if (cRam0141d634 == '\0') {
    uVar4 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d634 = '\x01';
  }
  puVar1 = PTR_DAT_0127d378;
  fStack_68 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_60 = *(UnityEngine_Collider **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_54.m_Normal.y = 0.0;
  UStack_78.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  fStack_58 = 0.0;
  UStack_54.m_Point.x = 0.0;
  uStack_5c = 0;
  if (__this->seePlayer == false) {
    return false;
  }
  UStack_54.m_Point.y = fStack_68;
  UStack_54.m_Point.z = (float)pvStack_64;
  UStack_54.m_Normal.x = (float)pUStack_60;
  UStack_54.m_Normal.z = fStack_68;
  UStack_54.m_FaceID = (int)pvStack_64;
  UStack_54.m_Distance = (float)pUStack_60;
  UStack_54.m_UV.x = fStack_68;
  UStack_54.m_UV.y = (float)pvStack_64;
  UStack_54.m_Collider = pUStack_60;
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    UStack_54.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_54,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  pTVar12 = __this;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  uVar11 = 0;
  UVar15 = UnityEngine.Transform::get_position(&UStack_78,__this->enemyTransform);
  uStack_80 = 0;
  uStack_84 = 0;
  pTStack_7c = (Tank *)0x0;
  UnityEngine.Vector3::_ctor(UVar15,x,y,z,&uStack_84);
  unaff_r5 = pTStack_7c;
  unaff_r6 = uStack_80;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition
            (&UStack_9c.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b,(void *)0x0);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  UVar15 = UnityEngine.Transform::get_right(&UStack_9c,__this->enemyTransform);
  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar15,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition
            (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_00,(void *)0x0);
  unaff_r5 = pTStack_a0;
  unaff_r6 = uStack_a4;
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  __this_00.m_Direction.x = (float)uStack_ac;
  __this_00.m_Origin.z = (float)uStack_b0;
  UVar15 = UnityEngine.Transform::get_position(&UStack_c0,__this->target);
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  UnityEngine.Vector3::_ctor(UVar15,x_00,y_00,z_00,&uStack_cc);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UVar15 = UnityEngine.Vector3::op_Addition(auStack_d8,UVar15,b_01,(void *)0x0);
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_02;
  b_02.z = b_01.z;
  UVar15 = UnityEngine.Vector3::op_Subtraction
                     (&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_02,(void *)0x0);
  bStack_168 = 0;
  __this_00.m_Direction.z = (float)uStack_e0;
  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_03;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_00,UVar15,direction,pvStack_dc);
  fVar16 = fStack_58;
  uVar4 = uStack_5c;
  pUVar9 = pUStack_60;
  puVar2 = PTR_DAT_0127cc1c;
  fVar14 = UVar15.x;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_68;
  ray.m_Origin.x = (float)UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  ray.m_Origin.z = (float)pvStack_64;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    fVar14 = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  uVar18 = 0x42c80000;
  pUVar17 = &UStack_54;
  unaff_r5 = (Tank *)0x1;
  uVar11 = 1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (*(uint *)(iVar5 + 8) & 0x1f);
  unaff_r6 = 1 << (*(uint *)(iVar5 + 0x10) & 0x1f);
  uVar19 = 0;
  pvVar6 = (void *)(1 << (*(uint *)(iVar5 + 0x30) & 0x1f) | uVar11 | unaff_r6 |
                    1 << (*(uint *)(iVar5 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x24) & 0x1f));
  ray.m_Direction.y = (float)uVar4;
  ray.m_Direction.x = (float)pUVar9;
  ray.m_Direction.z = fVar16;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar17,fVar14,0x42c80000,pvVar6);
  if (bVar3) {
    if (__this->targetPlayer == (Player *)0x0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_28,4);
    iVar5 = (*(code *)*uStack_24)(uStack_28);
    if (iVar5 == 1) {
      __this_01.m_Normal.z = (float)uVar4;
      __this_01.m_Normal.y = (float)pUVar9;
      __this_01.m_FaceID = (int)fVar16;
      __this_01.m_Distance = (float)pUVar17;
      __this_01.m_UV.x = (float)uVar18;
      __this_01.m_UV.y = (float)pvVar6;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar19;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)&UStack_54;
      __this_01.m_Normal.x = (float)extraout_r3;
      __this_01.m_Point.z = (float)extraout_r2;
      pUVar7 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe90);
      if (pUVar7 == (UnityEngine_Collider *)0x0) goto LAB_0014b314;
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0014b314;
      uVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      if (uVar11 != *(uint *)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0014b002;
LAB_0014b064:
      bStack_168 = 1;
    }
    else {
LAB_0014b002:
      if (__this->targetPlayer == (Player *)0x0) goto LAB_0014b314;
      func_0x00e97d5c(&uStack_28,4);
      iVar5 = (*(code *)*uStack_24)(uStack_28);
      if (iVar5 == 0) {
        __this_02.m_Normal.z = (float)uVar4;
        __this_02.m_Normal.y = (float)pUVar9;
        __this_02.m_FaceID = (int)fVar16;
        __this_02.m_Distance = (float)pUVar17;
        __this_02.m_UV.x = (float)uVar18;
        __this_02.m_UV.y = (float)pvVar6;
        __this_02.m_Collider = (UnityEngine_Collider *)uVar19;
        __this_02.m_Point.y = 0.0;
        __this_02.m_Point.x = (float)&UStack_54;
        __this_02.m_Normal.x = (float)extraout_r3_00;
        __this_02.m_Point.z = (float)extraout_r2_00;
        pUVar9 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe90);
        if (pUVar9 == (UnityEngine_Collider *)0x0) goto LAB_0014b314;
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0014b314;
        uVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        if (uVar11 == *(uint *)(*(int *)(iVar5 + 0x50) + 0x24)) goto LAB_0014b064;
      }
      bStack_168 = 0;
    }
  }
  if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
    UStack_54.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_54,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
  }
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  uVar11 = 0;
  UVar15 = UnityEngine.Transform::get_position(&UStack_f0,__this->enemyTransform);
  uStack_f8 = 0;
  uStack_fc = 0;
  pTStack_f4 = (Tank *)0x0;
  UnityEngine.Vector3::_ctor(UVar15,x_01,y_01,z_01,&uStack_fc);
  unaff_r5 = pTStack_f4;
  unaff_r6 = uStack_f8;
  b_03.y = (float)extraout_s4_02;
  b_03.x = (float)extraout_s3_04;
  b_03.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition
            (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_03,(void *)0x0);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  UVar15 = UnityEngine.Transform::get_right(&UStack_114,__this->enemyTransform);
  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_120,UVar15,d_00,(void *)0x0);
  b_04.y = (float)extraout_s4_03;
  b_04.x = (float)extraout_s3_05;
  b_04.z = extraout_s5_03;
  UnityEngine.Vector3::op_Subtraction
            (&UStack_138.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_04,(void *)0x0);
  unaff_r5 = pTStack_118;
  unaff_r6 = uStack_11c;
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  bVar13 = 0;
  __this_03.m_Direction.x = (float)uStack_124;
  __this_03.m_Origin.z = (float)uStack_128;
  UVar15 = UnityEngine.Transform::get_position(&UStack_138,__this->target);
  uStack_140 = 0;
  uStack_144 = 0;
  uStack_13c = 0;
  UnityEngine.Vector3::_ctor(UVar15,x_02,y_02,z_02,&uStack_144);
  b_05.y = (float)extraout_s4_04;
  b_05.x = (float)extraout_s3_06;
  b_05.z = extraout_s5_04;
  UVar15 = UnityEngine.Vector3::op_Addition(auStack_150,UVar15,b_05,(void *)0x0);
  b_06.y = (float)b_05.y;
  b_06.x = (float)extraout_s3_07;
  b_06.z = b_05.z;
  UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_15c,UVar15,b_06,(void *)0x0);
  __this_03.m_Direction.z = (float)uStack_158;
  __this_03.m_Direction.y = (float)uStack_15c;
  __this_03.m_Origin.y = (float)UStack_138.m_UnityRuntimeReferenceData.cachedPtr;
  __this_03.m_Origin.x = (float)&UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  direction_00.y = (float)b_06.y;
  direction_00.x = (float)extraout_s3_08;
  direction_00.z = b_06.z;
  UnityEngine.Ray::_ctor(__this_03,UVar15,direction_00,pvStack_154);
  fVar16 = fStack_58;
  uVar4 = uStack_5c;
  pUVar9 = pUStack_60;
  fVar14 = UVar15.x;
  ray_00.m_Origin.y = fStack_68;
  ray_00.m_Origin.x = (float)UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  iVar5 = *(int *)puVar2;
  pvVar6 = pvStack_64;
  if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
    in_stack_fffffe90 = pvStack_64;
    if (*(int *)(iVar5 + 0x60) == 0) {
      fVar14 = (float)func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pvVar6 = in_stack_fffffe90;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  unaff_r6 = *(uint *)(iVar5 + 8);
  pTVar12 = *(Tank **)(iVar5 + 0x10);
  uVar18 = 0x42c80000;
  pUVar17 = &UStack_54;
  uVar19 = 0;
  uVar11 = 1 << ((uint)pTVar12 & 0x1f);
  method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x30) & 0x1f) |
                       1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (unaff_r6 & 0x1f) | uVar11 |
                       1 << (*(uint *)(iVar5 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x24) & 0x1f)
                      );
  ray_00.m_Direction.y = (float)uVar4;
  ray_00.m_Direction.x = (float)pUVar9;
  ray_00.m_Direction.z = fVar16;
  ray_00.m_Origin.z = (float)pvVar6;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar17,fVar14,0x42c80000,method_00);
  if (!bVar3) goto LAB_0014b306;
  unaff_r5 = __this;
  if (__this->targetPlayer == (Player *)0x0) goto LAB_0014b314;
  func_0x00e97d5c(&uStack_28,4);
  iVar5 = (*(code *)*uStack_24)(uStack_28);
  if (iVar5 == 1) {
    __this_04.m_Normal.z = (float)uVar4;
    __this_04.m_Normal.y = (float)pUVar9;
    __this_04.m_FaceID = (int)fVar16;
    __this_04.m_Distance = (float)pUVar17;
    __this_04.m_UV.x = (float)uVar18;
    __this_04.m_UV.y = (float)method_00;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar19;
    __this_04.m_Point.y = 0.0;
    __this_04.m_Point.x = (float)&UStack_54;
    __this_04.m_Normal.x = (float)extraout_r3_01;
    __this_04.m_Point.z = (float)extraout_r2_01;
    pUVar7 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffe90);
    if ((pUVar7 == (UnityEngine_Collider *)0x0) ||
       (pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0),
       pUVar8 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
    uVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (uVar11 != *(uint *)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0014b2a8;
LAB_0014b2fc:
    bVar13 = 1;
  }
  else {
LAB_0014b2a8:
    if (__this->targetPlayer == (Player *)0x0) {
LAB_0014b314:
      __this_06 = (Enemy *)func_0x00e899f0();
      uStackY_190 = 0x14b319;
      pTStackY_1a4 = pTVar12;
      uStackY_1a0 = uVar11;
      pTStackY_19c = unaff_r5;
      uStackY_198 = unaff_r6;
      iStackY_194 = (int)register0x00000054 + -8;
      if (cRam0141d638 == '\0') {
        uVar4 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar4;
        cRam0141d638 = '\x01';
      }
      Enemy::OnAttack(__this_06,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58);
      func_0x00e97d5c(&uStackY_1ac,6,__this_06);
      (*(code *)*puStackY_1a8)(uStackY_1ac,uVar4,8);
      __this_06->attacked = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_06->lastAttackTime = extraout_r0;
      return SUB41(extraout_r0,0);
    }
    func_0x00e97d5c(&uStack_28,4);
    iVar5 = (*(code *)*uStack_24)(uStack_28);
    if (iVar5 == 0) {
      __this_05.m_Normal.z = (float)uVar4;
      __this_05.m_Normal.y = (float)pUVar9;
      __this_05.m_FaceID = (int)fVar16;
      __this_05.m_Distance = (float)pUVar17;
      __this_05.m_UV.x = (float)uVar18;
      __this_05.m_UV.y = (float)method_00;
      __this_05.m_Collider = (UnityEngine_Collider *)uVar19;
      __this_05.m_Point.y = 0.0;
      __this_05.m_Point.x = (float)&UStack_54;
      __this_05.m_Normal.x = (float)extraout_r3_02;
      __this_05.m_Point.z = (float)extraout_r2_02;
      pUVar9 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffe90);
      if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
         (pUVar8 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0),
         pUVar8 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
      iVar5 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      iVar10 = *(int *)puVar2;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar2;
      }
      if (iVar5 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_0014b2fc;
    }
    bVar13 = 0;
  }
LAB_0014b306:
  return (bool)(bStack_168 & bVar13);
}



// void Tank__OnAttack (Tank_o* __this, const MethodInfo* method);
// RVA 0x147318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnAttack(Tank *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d638 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d638 = '\x01';
  }
  Enemy::OnAttack((Enemy *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_20,6,__this);
  (*(code *)*puStack_1c)(uStack_20,uVar2,8);
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}



// EnemyState_o* Tank__EnterSpecialState (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1473ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Tank::EnterSpecialState(Tank *__this,float deltaTime,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  undefined4 extraout_r0;
  int iVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_00;
  NetworkManager *__this_01;
  EnemyState *pEVar9;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  ulonglong uVar10;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d63c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar5;
    cRam0141d63c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastRushingTime),2,0x20);
  if ((10.0 < (float)uVar1) &&
     (bVar4 = CouldRush(__this,method_01), puVar3 = PTR_DAT_0127cb14, bVar4)) {
    iVar6 = *(int *)PTR_DAT_0127cb14;
    uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (uVar10 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
      uVar10 = func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)uVar10,(void *)(uVar10 >> 0x20));
    pGVar8 = (GameMode *)0x0;
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = pGVar7->gameMode;
    }
    if (pGVar7 == (GameApp *)0x0 || pGVar8 == (GameMode *)0x0) goto LAB_0014b550;
    if (pGVar8-><TypeOfNetwork>k__BackingField != 0) {
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
LAB_0014b550:
        uVar5 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pEVar9 = (EnemyState *)(*pcRam014249f4)(uVar5);
        return pEVar9;
      }
      UnityEngine.Transform::get_position(&UStack_34,method_00);
      UVar2 = UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
      __this_00 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      UVar2.y = (float)extraout_s1_00;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      EnemyStateRequest::_ctor(__this_00,enemyID,4,UVar2,speed,UStack_34.klass);
      iVar6 = *(int *)puVar3;
      uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
         (uVar10 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
        uVar10 = func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)uVar10,(void *)(uVar10 >> 0x20));
      __this_01 = (NetworkManager *)0x0;
      if (pGVar7 != (GameApp *)0x0) {
        __this_01 = pGVar7->networkMgr;
      }
      if (pGVar7 == (GameApp *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_0014b550;
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
    }
    puVar3 = PTR_DAT_0127df60;
    __this->rushCollidesWall = false;
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar5 = **(undefined4 **)(iVar6 + 0x50);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
    OnStartRush(__this,method_02);
  }
  return (EnemyState *)0x0;
}



