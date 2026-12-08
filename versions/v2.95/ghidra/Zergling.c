// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Zergling___ctor (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_ctor(Zergling *__this,void *method)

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
  
  if (cRam0141d670 == '\0') {
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d670 = '\x01';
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



// void Zergling___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1489f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  EnemyState *__this_00;
  JumpState *__this_01;
  LookAroundState *__this_02;
  
  if (cRam0141d674 == '\0') {
    uVar3 = func_0x00e8e7f8(0x233);
    *(undefined4 *)PTR_DAT_0127df50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x234);
    *(undefined4 *)PTR_DAT_0127ded0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x235);
    method = PTR_DAT_0127df20;
    *(undefined4 *)PTR_DAT_0127df20 = uVar3;
    cRam0141d674 = '\x01';
  }
  __this_00 = (EnemyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df50,method);
  EnemyState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127ded0;
  puVar1 = PTR_DAT_0127dca8;
  **(undefined4 **)(*(int *)PTR_DAT_0127dca8 + 0x50) = __this_00;
  __this_01 = (JumpState *)func_0x00e919f4(*(undefined4 *)puVar2);
  JumpState::_ctor(__this_01,(void *)0x0);
  puVar2 = PTR_DAT_0127df20;
  *(JumpState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_01;
  __this_02 = (LookAroundState *)func_0x00e919f4(*(undefined4 *)puVar2);
  LookAroundState::_ctor(__this_02,(void *)0x0);
  *(LookAroundState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_02;
  return;
}



// void Zergling__RandomRunAnimation (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::RandomRunAnimation(Zergling *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d678 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d678 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Zergling__OnDead (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::OnDead(Zergling *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d67c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d67c = '\x01';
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



// void Zergling__Init (Zergling_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x148bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::Init(Zergling *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds bounds;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  MonsterConfig *pMVar6;
  UnityEngine_AnimationState *__this_01;
  Enemy *pEVar7;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  float extraout_r0;
  Boomer *__this_02;
  Lobby *__this_03;
  GameApp *pGVar10;
  GameMode *pGVar11;
  UnityEngine_Collider *pUVar12;
  float extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  EnemyState *method_01;
  UnityEngine_Object *x;
  UnityEngine_Transform *x_00;
  EnemyState *pEVar13;
  int iVar14;
  float *method_02;
  undefined *puVar15;
  UnityEngine_Bounds *unaff_r8;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  float fVar16;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  undefined4 extraout_s3;
  float x_01;
  float d_00;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 unaff_d8;
  ulonglong uVar17;
  UnityEngine_Vector3 b;
  undefined4 uStackY_188;
  undefined4 *puStackY_184;
  UnityEngine_Bounds *pUStackY_180;
  Boomer *pBStackY_17c;
  EnemyState *pEStackY_178;
  undefined *puStackY_174;
  undefined1 ****ppppuStackY_170;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  EnemyState *pEStackY_164;
  undefined4 uStackY_160;
  void *apvStackY_15c [3];
  undefined4 uStackY_150;
  undefined4 uStackY_14c;
  UnityEngine_Bounds UStackY_148;
  undefined1 ***pppuStackY_130;
  undefined4 uStackY_12c;
  undefined4 in_stack_fffffee8;
  undefined8 in_stack_fffffeec;
  float in_stack_fffffef4;
  float *in_stack_fffffef8;
  UnityEngine_Transform *pUStack_104;
  UnityEngine_Bounds UStack_100;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  UnityEngine_Bounds *pUStack_d0;
  Enemy *pEStack_c8;
  UnityEngine_Transform *pUStack_c4;
  int iStack_c0;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  UnityEngine_Transform *pUStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [24];
  UnityEngine_Transform UStack_8c;
  void *pvStack_78;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141d680 == '\0') {
    uVar5 = func_0x00e8f1d0(0x283);
    *(undefined4 *)PTR_DAT_0127dfe0 = uVar5;
    cRam0141d680 = '\x01';
  }
  iVar14 = 0;
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = uStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  __this->attackRange = 2.8;
  UVar2 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  uStack_44 = uStack_24;
  uStack_40 = 0x3f4ccccd;
  uStack_3c = 0;
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar2,d,(void *)0x0);
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  pMVar6 = __this->monsterConfig;
  if (pMVar6 != (MonsterConfig *)0x0) {
    gObject = pMVar6->attack;
  }
  if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
    method_00 = extraout_r1;
    if ((gObject->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48(UVar2.x,UVar2.y,UVar2.z);
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    if (gObject[1].monitor != (void *)0x0) {
      __this->rushDamage = *(int *)((int)gObject[1].monitor + 8);
      RandomRunAnimation(__this,method_00);
      bVar3 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
      if (!bVar3) {
LAB_0014ccc6:
        __this->shoutAudioName = *(void **)PTR_DAT_0127dfe0;
        return;
      }
      __this->hp = __this->hp * 3;
      uVar1 = FloatVectorAdd(CONCAT44(extraout_s1,__this->runSpeed),0,2);
      __this->runSpeed = (float)uVar1;
      __this->attackDamage = __this->attackDamage << 1;
      __this->rushDamage = __this->rushDamage << 1;
      if ((__this->animation != (UnityEngine_Animation *)0x0) &&
         (__this_01 = UnityEngine.Animation::get_Item
                                (__this->animation,__this->runAnimationName,(void *)0x0),
         __this_01 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(__this_01,value,(void *)0x3fc00000);
        goto LAB_0014ccc6;
      }
    }
  }
  pEVar7 = (Enemy *)func_0x00e899f0();
  uStack_48 = 0x14cce1;
  fVar16 = extraout_s0;
  puStack_4c = auStack_2c + 0x24;
  if (cRam0141d684 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d684 = '\x01';
    fVar16 = extraout_s0_00;
  }
  x_00 = (UnityEngine_Transform *)PTR_DAT_0127c980;
  if (pEVar7->attacked != false) {
    return;
  }
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    fVar16 = (float)func_0x00e97f1c();
    iVar8 = *(int *)x_00;
  }
  bVar3 = Enemy::AnimationPlayed
                    (pEVar7,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x58),fVar16,
                     (void *)0x3ecccccd);
  if (!bVar3) {
    return;
  }
  if (pEVar7->player != (Player *)0x0) {
    x_00 = pEVar7->enemyTransform;
    pUVar9 = Player::GetTransform(pEVar7->player,(void *)0x0);
    if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
       (UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr
                           ,pUVar9), x_00 != (UnityEngine_Transform *)0x0)) {
      pvStack_b4 = pvStack_78;
      pUStack_b0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::InverseTransformPoint(&UStack_8c,UVar2,x_00);
      if (pEVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar5,UStack_8c.klass);
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_a4 + 0xc),pEVar7->enemyTransform);
        if (pEVar7->player != (Player *)0x0) {
          unaff_r8 = (UnityEngine_Bounds *)0x0;
          pUVar9 = Player::GetTransform(pEVar7->player,(void *)0x0);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,pUVar9);
            pvStack_b4 = (void *)auStack_a4._0_4_;
            pUStack_b0 = (UnityEngine_Transform *)auStack_a4._4_4_;
            iStack_ac = auStack_a4._8_4_;
            uStack_a8 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_a4._12_4_);
            if (3.0 <= extraout_r0) {
              return;
            }
            if ((float)UStack_8c.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
              return;
            }
            unaff_d8 = CONCAT44(uVar5,(float)UStack_8c.m_UnityRuntimeReferenceData.instanceID /
                                      (float)UStack_8c.klass);
            fVar16 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
            uVar1 = FloatVectorAbsolute(unaff_d8,4);
            if ((float)uVar1 <= fVar16) {
              return;
            }
            x_00 = (UnityEngine_Transform *)auStack_a4._4_4_;
            iVar14 = auStack_a4._8_4_;
            if (pEVar7->player != (Player *)0x0) {
              Player::OnHit(pEVar7->player,pEVar7->attackDamage,(void *)0x0);
              pEVar7->attacked = true;
              return;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_b8 = 0x14ce43;
  fStack_e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_e0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_dc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &fStack_e8;
  fStack_e8 = 0.0;
  uStack_d8._0_4_ = 0.0;
  uStack_d8._4_4_ = 0.0;
  pUStack_d0 = unaff_r8;
  pEStack_c8 = pEVar7;
  pUStack_c4 = x_00;
  iStack_c0 = iVar14;
  ppuStack_bc = &puStack_4c;
  if (*(Player **)(iVar8 + 0x50) != (Player *)0x0) {
    x_00 = (UnityEngine_Transform *)Player::GetCollider(*(Player **)(iVar8 + 0x50),(void *)0x0);
    cVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    bVar3 = !(bool)cVar4;
    if (!bVar3) {
      cVar4 = *(char *)(iVar8 + 0xe1);
    }
    if (bVar3 || cVar4 != '\0') {
      return;
    }
    if (*(UnityEngine_Collider **)(iVar8 + 0x38) != (UnityEngine_Collider *)0x0) {
      unaff_r8 = &UStack_100;
      UnityEngine.Collider::get_bounds
                (unaff_r8,*(UnityEngine_Collider **)(iVar8 + 0x38),(void *)0x0);
      fStack_e8 = UStack_100.m_Center.x;
      fStack_e4 = UStack_100.m_Center.y;
      fStack_e0 = UStack_100.m_Center.z;
      fStack_dc = UStack_100.m_Extents.x;
      uStack_d8._0_4_ = UStack_100.m_Extents.y;
      uStack_d8._4_4_ = UStack_100.m_Extents.z;
      if (x_00 != (UnityEngine_Transform *)0x0) {
        method_02 = in_stack_fffffef8;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(apvStackY_15c + 0x11),(UnityEngine_Collider *)x_00,
                   (void *)0x0);
        __this_00.m_Extents.z = (float)method_02;
        __this_00.m_Extents.y = in_stack_fffffef4;
        __this_00.m_Center.y = (float)in_stack_fffffee8;
        __this_00.m_Center.x = (float)&fStack_e8;
        __this_00.m_Center.z = (float)(int)in_stack_fffffeec;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffeec >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)pUStack_104;
        bounds.m_Center.z = (float)in_stack_fffffee8;
        bounds.m_Extents.x = (float)(int)in_stack_fffffeec;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffeec >> 0x20);
        bounds.m_Extents.z = in_stack_fffffef4;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,method_02);
        if (!bVar3) {
          return;
        }
        x_00 = pUStack_104;
        if (*(Player **)(iVar8 + 0x50) != (Player *)0x0) {
          Player::UnderAttack(*(Player **)(iVar8 + 0x50),*(int *)(iVar8 + 0xac),(void *)0x0);
          *(undefined1 *)(iVar8 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  __this_02 = (Boomer *)func_0x00e899f0();
  uStackY_12c = 0x14cef7;
  puVar15 = (undefined *)0x141d688;
  fVar16 = extraout_s0_01;
  UStackY_148.m_Center._4_8_ = unaff_d8;
  UStackY_148.m_Extents.x = (float)iVar8;
  UStackY_148.m_Extents.y = (float)x_00;
  UStackY_148.m_Extents.z = (float)method_02;
  pppuStackY_130 = &ppuStack_bc;
  if (cRam0141d688 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    cRam0141d688 = '\x01';
    fVar16 = extraout_s0_02;
  }
  Enemy::DoLogic(__this_02,fVar16,method_01);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pEVar13 = method_01;
  if (__this_03 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar3 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
  if (!bVar3) {
    iVar14 = *(int *)PTR_DAT_0127cb14;
    uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
       (uVar17 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14), *(int *)(iVar14 + 0x60) == 0)) {
      uVar17 = func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
    pGVar11 = (GameMode *)0x0;
    if (pGVar10 != (GameApp *)0x0) {
      pGVar11 = pGVar10->gameMode;
    }
    if (pGVar10 == (GameApp *)0x0 || pGVar11 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar11-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar15 = PTR_DAT_0127dca8;
  pEVar13 = __this_02->state;
  iVar14 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar15;
  }
  puVar15 = PTR_DAT_0127cac4;
  if (pEVar13 != *(EnemyState **)(*(int *)(iVar14 + 0x50) + 4)) {
    pEVar13 = __this_02->state;
    iVar14 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar15;
    }
    if (pEVar13 != (EnemyState *)**(undefined4 **)(iVar14 + 0x50)) {
      if (__this_02->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        pEVar7 = (Enemy *)func_0x00e899f0();
        uStackY_16c = 0x14d0df;
        pUStackY_180 = unaff_r8;
        pBStackY_17c = __this_02;
        pEStackY_178 = pEVar13;
        puStackY_174 = puVar15;
        ppppuStackY_170 = &pppuStackY_130;
        if (cRam0141d68c == '\0') {
          uVar5 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar5;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(pEVar7,(void *)0x0);
        puVar15 = PTR_DAT_0127c980;
        iVar14 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar15;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x58);
        func_0x00e97d5c(&uStackY_188,6,pEVar7);
        (*(code *)*puStackY_184)(uStackY_188,uVar5,8);
        pEVar7->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pEVar7->lastAttackTime = extraout_r0_00;
        return;
      }
      pUVar12 = UnityEngine.GameObject::get_collider(__this_02->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar12 != (UnityEngine_Collider *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127ca48)
         ) {
        x = (UnityEngine_Object *)pUVar12;
      }
      pEVar13 = (EnemyState *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar3) {
        uStackY_14c = 0;
        uStackY_150 = 0;
        UStackY_148.m_Center.x = 0.0;
        uStackY_168 = 0;
        UVar2.y = (float)extraout_s1_00;
        UVar2.x = (float)extraout_s0_03;
        UVar2.z = extraout_s2;
        UnityEngine.Vector3::_ctor(UVar2,x_01,y,z,&uStackY_150);
        uStackY_160 = 0;
        uStackY_168 = UStackY_148.m_Center.x;
        a.y = (float)extraout_s1_01;
        a.x = (float)extraout_s0_04;
        a.z = extraout_s2_00;
        pEStackY_164 = method_01;
        UVar2 = UnityEngine.Vector3::op_Multiply(apvStackY_15c,a,d_00,(void *)0x0);
        __this_02 = (Boomer *)0x0;
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        uStackY_168 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,apvStackY_15c[0]);
      }
    }
  }
  return;
}



// void Zergling__CheckHit (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckHit(Zergling *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  UnityEngine_Bounds bounds;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0;
  float fVar8;
  Boomer *__this_01;
  Lobby *__this_02;
  GameApp *pGVar9;
  GameMode *pGVar10;
  UnityEngine_Collider *pUVar11;
  Enemy *__this_03;
  float extraout_r0_00;
  EnemyState *method_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *x_00;
  EnemyState *pEVar12;
  float *method_01;
  undefined *puVar13;
  UnityEngine_Bounds *unaff_r8;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float x_01;
  float d;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 unaff_d8;
  ulonglong uVar14;
  UnityEngine_Vector3 b;
  undefined4 uStackY_144;
  undefined4 *puStackY_140;
  UnityEngine_Bounds *pUStackY_13c;
  Boomer *pBStackY_138;
  EnemyState *pEStackY_134;
  undefined *puStackY_130;
  undefined1 ***pppuStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  EnemyState *pEStackY_120;
  undefined4 uStackY_11c;
  void *apvStackY_118 [3];
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  UnityEngine_Bounds UStackY_104;
  undefined1 **ppuStackY_ec;
  undefined4 uStackY_e8;
  undefined4 in_stack_ffffff2c;
  undefined8 in_stack_ffffff30;
  float in_stack_ffffff38;
  float *in_stack_ffffff3c;
  UnityEngine_Transform *pUStack_c0;
  UnityEngine_Bounds UStack_bc;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined8 uStack_94;
  UnityEngine_Bounds *pUStack_8c;
  Zergling *pZStack_84;
  UnityEngine_Transform *pUStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  UnityEngine_Transform *pUStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_34;
  
  if (cRam0141d684 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d684 = '\x01';
    in_s0 = extraout_s0;
  }
  x_00 = (UnityEngine_Transform *)PTR_DAT_0127c980;
  if (__this->attacked != false) {
    return;
  }
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar6 = *(int *)x_00;
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),in_s0,
                     (void *)0x3ecccccd);
  if (!bVar3) {
    return;
  }
  if (__this->player != (Player *)0x0) {
    x_00 = __this->enemyTransform;
    pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
    if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
       (UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)&UStack_48.m_UnityRuntimeReferenceData.cachedPtr
                           ,pUVar7), x_00 != (UnityEngine_Transform *)0x0)) {
      pvStack_70 = uStack_34;
      pUStack_6c = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,x_00);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar5,UStack_48.klass);
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
        if (__this->player != (Player *)0x0) {
          unaff_r8 = (UnityEngine_Bounds *)0x0;
          pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_60,pUVar7);
            pvStack_70 = (void *)auStack_60._0_4_;
            pUStack_6c = (UnityEngine_Transform *)auStack_60._4_4_;
            iStack_68 = auStack_60._8_4_;
            uStack_64 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_60._12_4_);
            if (3.0 <= extraout_r0) {
              return;
            }
            if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
              return;
            }
            unaff_d8 = CONCAT44(uVar5,(float)UStack_48.m_UnityRuntimeReferenceData.instanceID /
                                      (float)UStack_48.klass);
            fVar8 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
            uVar2 = FloatVectorAbsolute(unaff_d8,4);
            if ((float)uVar2 <= fVar8) {
              return;
            }
            x_00 = (UnityEngine_Transform *)auStack_60._4_4_;
            if (__this->player != (Player *)0x0) {
              Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
              __this->attacked = true;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_74 = 0x14ce43;
  fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &fStack_a4;
  fStack_a4 = 0.0;
  uStack_94._0_4_ = 0.0;
  uStack_94._4_4_ = 0.0;
  pUStack_8c = unaff_r8;
  pZStack_84 = __this;
  pUStack_80 = x_00;
  puStack_78 = auStack_60 + 0x58;
  if (*(Player **)(iVar6 + 0x50) != (Player *)0x0) {
    x_00 = (UnityEngine_Transform *)Player::GetCollider(*(Player **)(iVar6 + 0x50),(void *)0x0);
    cVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    bVar3 = !(bool)cVar4;
    if (!bVar3) {
      cVar4 = *(char *)(iVar6 + 0xe1);
    }
    if (bVar3 || cVar4 != '\0') {
      return;
    }
    if (*(UnityEngine_Collider **)(iVar6 + 0x38) != (UnityEngine_Collider *)0x0) {
      unaff_r8 = &UStack_bc;
      UnityEngine.Collider::get_bounds
                (unaff_r8,*(UnityEngine_Collider **)(iVar6 + 0x38),(void *)0x0);
      fStack_a4 = UStack_bc.m_Center.x;
      fStack_a0 = UStack_bc.m_Center.y;
      fStack_9c = UStack_bc.m_Center.z;
      fStack_98 = UStack_bc.m_Extents.x;
      uStack_94._0_4_ = UStack_bc.m_Extents.y;
      uStack_94._4_4_ = UStack_bc.m_Extents.z;
      if (x_00 != (UnityEngine_Transform *)0x0) {
        method_01 = in_stack_ffffff3c;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(apvStackY_118 + 0x11),(UnityEngine_Collider *)x_00,
                   (void *)0x0);
        __this_00.m_Extents.z = (float)method_01;
        __this_00.m_Extents.y = in_stack_ffffff38;
        __this_00.m_Center.y = (float)in_stack_ffffff2c;
        __this_00.m_Center.x = (float)&fStack_a4;
        __this_00.m_Center.z = (float)(int)in_stack_ffffff30;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff30 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)pUStack_c0;
        bounds.m_Center.z = (float)in_stack_ffffff2c;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff30;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff30 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff38;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,method_01);
        if (!bVar3) {
          return;
        }
        x_00 = pUStack_c0;
        if (*(Player **)(iVar6 + 0x50) != (Player *)0x0) {
          Player::UnderAttack(*(Player **)(iVar6 + 0x50),*(int *)(iVar6 + 0xac),(void *)0x0);
          *(undefined1 *)(iVar6 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  __this_01 = (Boomer *)func_0x00e899f0();
  uStackY_e8 = 0x14cef7;
  puVar13 = (undefined *)0x141d688;
  fVar8 = extraout_s0_00;
  UStackY_104.m_Center._4_8_ = unaff_d8;
  UStackY_104.m_Extents.x = (float)iVar6;
  UStackY_104.m_Extents.y = (float)x_00;
  UStackY_104.m_Extents.z = (float)method_01;
  ppuStackY_ec = &puStack_78;
  if (cRam0141d688 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    cRam0141d688 = '\x01';
    fVar8 = extraout_s0_01;
  }
  Enemy::DoLogic(__this_01,fVar8,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pEVar12 = method_00;
  if (__this_02 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar3 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (!bVar3) {
    iVar6 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
      uVar14 = func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    pGVar10 = (GameMode *)0x0;
    if (pGVar9 != (GameApp *)0x0) {
      pGVar10 = pGVar9->gameMode;
    }
    if (pGVar9 == (GameApp *)0x0 || pGVar10 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar10-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar13 = PTR_DAT_0127dca8;
  pEVar12 = __this_01->state;
  iVar6 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar13;
  }
  puVar13 = PTR_DAT_0127cac4;
  if (pEVar12 != *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4)) {
    pEVar12 = __this_01->state;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar13;
    }
    if (pEVar12 != (EnemyState *)**(undefined4 **)(iVar6 + 0x50)) {
      if (__this_01->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        __this_03 = (Enemy *)func_0x00e899f0();
        uStackY_128 = 0x14d0df;
        pUStackY_13c = unaff_r8;
        pBStackY_138 = __this_01;
        pEStackY_134 = pEVar12;
        puStackY_130 = puVar13;
        pppuStackY_12c = &ppuStackY_ec;
        if (cRam0141d68c == '\0') {
          uVar5 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar5;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(__this_03,(void *)0x0);
        puVar13 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar13;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
        func_0x00e97d5c(&uStackY_144,6,__this_03);
        (*(code *)*puStackY_140)(uStackY_144,uVar5,8);
        __this_03->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_03->lastAttackTime = extraout_r0_00;
        return;
      }
      pUVar11 = UnityEngine.GameObject::get_collider(__this_01->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48)
         ) {
        x = (UnityEngine_Object *)pUVar11;
      }
      pEVar12 = (EnemyState *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar3) {
        uStackY_108 = 0;
        uStackY_10c = 0;
        UStackY_104.m_Center.x = 0.0;
        uStackY_124 = 0;
        UVar1.y = (float)extraout_s1;
        UVar1.x = (float)extraout_s0_02;
        UVar1.z = extraout_s2;
        UnityEngine.Vector3::_ctor(UVar1,x_01,y,z,&uStackY_10c);
        uStackY_11c = 0;
        uStackY_124 = UStackY_104.m_Center.x;
        a.y = (float)extraout_s1_00;
        a.x = (float)extraout_s0_03;
        a.z = extraout_s2_00;
        pEStackY_120 = method_00;
        UVar1 = UnityEngine.Vector3::op_Multiply(apvStackY_118,a,d,(void *)0x0);
        __this_01 = (Boomer *)0x0;
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        uStackY_124 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar1,apvStackY_118[0]);
      }
    }
  }
  return;
}



// void Zergling__CheckPuAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckPuAttack(Zergling *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds bounds;
  char cVar1;
  UnityEngine_Collider *pUVar2;
  Boomer *__this_01;
  undefined4 uVar3;
  Lobby *__this_02;
  void *__this_03;
  GameApp *pGVar4;
  GameMode *pGVar5;
  int iVar6;
  Enemy *__this_04;
  float extraout_r0;
  EnemyState *method_00;
  void *method_01;
  void *extraout_r1;
  UnityEngine_Object *x;
  EnemyState *pEVar7;
  undefined *puVar8;
  UnityEngine_Bounds *unaff_r8;
  bool bVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 UVar10;
  float x_00;
  float d;
  float y;
  float z;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  UnityEngine_Bounds *pUStackY_cc;
  Boomer *pBStackY_c8;
  EnemyState *pEStackY_c4;
  undefined *puStackY_c0;
  int **ppiStackY_bc;
  undefined4 uStackY_b8;
  undefined4 uStackY_b4;
  EnemyState *pEStackY_b0;
  undefined4 uStackY_ac;
  void *apvStackY_a8 [3];
  undefined4 uStackY_9c;
  undefined4 uStackY_98;
  undefined4 uStackY_94;
  int *piStackY_7c;
  undefined4 uStackY_78;
  undefined4 in_stack_ffffff9c;
  undefined8 in_stack_ffffffa0;
  float in_stack_ffffffa8;
  void *in_stack_ffffffac;
  uint uStack_50;
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  if (__this->player != (Player *)0x0) {
    pUVar2 = Player::GetCollider(__this->player,(void *)0x0);
    cVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    bVar9 = !(bool)cVar1;
    if (!bVar9) {
      cVar1 = __this->attacked;
    }
    if (bVar9 || cVar1 != '\0') {
      return;
    }
    if (__this->collider != (UnityEngine_Collider *)0x0) {
      unaff_r8 = &UStack_4c;
      UnityEngine.Collider::get_bounds(unaff_r8,__this->collider,(void *)0x0);
      fStack_34 = UStack_4c.m_Center.x;
      fStack_30 = UStack_4c.m_Center.y;
      fStack_2c = UStack_4c.m_Center.z;
      fStack_28 = UStack_4c.m_Extents.x;
      uStack_24._0_4_ = UStack_4c.m_Extents.y;
      uStack_24._4_4_ = UStack_4c.m_Extents.z;
      if (pUVar2 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(apvStackY_a8 + 0x11),pUVar2,(void *)0x0);
        __this_00.m_Extents.z = (float)in_stack_ffffffac;
        __this_00.m_Extents.y = in_stack_ffffffa8;
        __this_00.m_Center.y = (float)in_stack_ffffff9c;
        __this_00.m_Center.x = (float)&fStack_34;
        __this_00.m_Center.z = (float)(int)in_stack_ffffffa0;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffffa0 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_50;
        bounds.m_Center.z = (float)in_stack_ffffff9c;
        bounds.m_Extents.x = (float)(int)in_stack_ffffffa0;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffffa0 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffffa8;
        bVar9 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffffac);
        if (!bVar9) {
          return;
        }
        if (__this->player != (Player *)0x0) {
          Player::UnderAttack(__this->player,__this->rushDamage,(void *)0x0);
          __this->attacked = true;
          return;
        }
      }
    }
  }
  __this_01 = (Boomer *)func_0x00e899f0();
  UVar10.y = (float)(int)extraout_var;
  UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar10.x = extraout_s0;
  uStackY_78 = 0x14cef7;
  puVar8 = (undefined *)0x141d688;
  piStackY_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d688 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcc);
    UVar10.y = (float)(int)extraout_var_00;
    UVar10.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar10.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic(__this_01,UVar10.x,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00e97f1c();
    UVar10.y = (float)(int)extraout_var_01;
    UVar10.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pEVar7 = method_00;
  if (__this_02 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar9 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (!bVar9) {
    __this_03 = *(void **)PTR_DAT_0127cb14;
    method_01 = (void *)(uint)*(byte *)((int)__this_03 + 0xad);
    if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
       (method_01 = *(void **)((int)__this_03 + 0x60), method_01 == (void *)0x0)) {
      __this_03 = (void *)func_0x00e97f1c();
      UVar10.y = (float)(int)extraout_var_02;
      UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      UVar10.x = extraout_s0_01;
      method_01 = extraout_r1;
    }
    pGVar4 = GameApp::GetInstance(__this_03,method_01);
    pGVar5 = (GameMode *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pGVar5 = pGVar4->gameMode;
    }
    if (pGVar4 == (GameApp *)0x0 || pGVar5 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar5-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar8 = PTR_DAT_0127dca8;
  pEVar7 = __this_01->state;
  iVar6 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00e97f1c();
    UVar10.y = (float)(int)extraout_var_03;
    UVar10.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    iVar6 = *(int *)puVar8;
  }
  puVar8 = PTR_DAT_0127cac4;
  if (pEVar7 != *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4)) {
    pEVar7 = __this_01->state;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      UVar10.x = (float)func_0x00e97f1c();
      UVar10.y = (float)(int)extraout_var_04;
      UVar10.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      iVar6 = *(int *)puVar8;
    }
    if (pEVar7 != (EnemyState *)**(undefined4 **)(iVar6 + 0x50)) {
      if (__this_01->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        __this_04 = (Enemy *)func_0x00e899f0();
        uStackY_b8 = 0x14d0df;
        pUStackY_cc = unaff_r8;
        pBStackY_c8 = __this_01;
        pEStackY_c4 = pEVar7;
        puStackY_c0 = puVar8;
        ppiStackY_bc = &piStackY_7c;
        if (cRam0141d68c == '\0') {
          uVar3 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar3;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(__this_04,(void *)0x0);
        puVar8 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar8;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
        func_0x00e97d5c(&uStackY_d4,6,__this_04);
        (*(code *)*puStackY_d0)(uStackY_d4,uVar3,8);
        __this_04->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_04->lastAttackTime = extraout_r0;
        return;
      }
      pUVar2 = UnityEngine.GameObject::get_collider(__this_01->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar2 != (UnityEngine_Collider *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127ca48))
      {
        x = (UnityEngine_Object *)pUVar2;
      }
      pEVar7 = (EnemyState *)0x0;
      bVar9 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar9) {
        uStackY_98 = 0;
        uStackY_9c = 0;
        uStackY_94 = 0;
        uStackY_b4 = 0;
        UnityEngine.Vector3::_ctor(UVar10,x_00,y,z,&uStackY_9c);
        uStackY_ac = 0;
        uStackY_b4 = uStackY_94;
        pEStackY_b0 = method_00;
        UVar10 = UnityEngine.Vector3::op_Multiply(apvStackY_a8,UVar10,d,(void *)0x0);
        __this_01 = (Boomer *)0x0;
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        uStackY_b4 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar10,apvStackY_a8[0]);
      }
    }
  }
  return;
}



// void Zergling__DoLogic (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x148ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoLogic(Zergling *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  void *__this_01;
  GameApp *pGVar4;
  GameMode *pGVar5;
  int iVar6;
  UnityEngine_Collider *pUVar7;
  Enemy *__this_02;
  float extraout_r0;
  void *method_00;
  void *extraout_r1;
  UnityEngine_Object *x;
  EnemyState *pEVar8;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar9;
  float x_00;
  float d;
  float y;
  float z;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  void *apvStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  UVar9._4_8_ = in_register_00000304;
  UVar9.x = deltaTime;
  if (cRam0141d688 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcc);
    UVar9.y = (float)(int)extraout_var;
    UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar9.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic((Boomer *)__this,UVar9.x,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00e97f1c();
    UVar9.y = (float)(int)extraout_var_00;
    UVar9.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    __this_01 = *(void **)PTR_DAT_0127cb14;
    method_00 = (void *)(uint)*(byte *)((int)__this_01 + 0xad);
    if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
       (method_00 = *(void **)((int)__this_01 + 0x60), method_00 == (void *)0x0)) {
      __this_01 = (void *)func_0x00e97f1c();
      UVar9.y = (float)(int)extraout_var_01;
      UVar9.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      UVar9.x = extraout_s0_00;
      method_00 = extraout_r1;
    }
    pGVar4 = GameApp::GetInstance(__this_01,method_00);
    pGVar5 = (GameMode *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pGVar5 = pGVar4->gameMode;
    }
    if (pGVar4 == (GameApp *)0x0 || pGVar5 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar5-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar1 = PTR_DAT_0127dca8;
  pEVar8 = __this->state;
  iVar6 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00e97f1c();
    UVar9.y = (float)(int)extraout_var_02;
    UVar9.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cac4;
  if (pEVar8 != *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4)) {
    pEVar8 = __this->state;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      UVar9.x = (float)func_0x00e97f1c();
      UVar9.y = (float)(int)extraout_var_03;
      UVar9.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      iVar6 = *(int *)puVar1;
    }
    if (pEVar8 != (EnemyState *)**(undefined4 **)(iVar6 + 0x50)) {
      if (__this->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        __this_02 = (Enemy *)func_0x00e899f0();
        if (cRam0141d68c == '\0') {
          uVar3 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar3;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(__this_02,(void *)0x0);
        puVar1 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
        func_0x00e97d5c(&uStack_60,6,__this_02);
        (*(code *)*puStack_5c)(uStack_60,uVar3,8);
        __this_02->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_02->lastAttackTime = extraout_r0;
        return;
      }
      pUVar7 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Collider *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127ca48))
      {
        x = (UnityEngine_Object *)pUVar7;
      }
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        uStack_24 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        UnityEngine.Vector3::_ctor(UVar9,x_00,y,z,&uStack_28);
        UVar9 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar9,d,(void *)0x0);
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar9,apvStack_34[0]);
      }
    }
  }
  return;
}



// void Zergling__OnAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1490e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::OnAttack(Zergling *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d68c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d68c = '\x01';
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



// EnemyState_o* Zergling__EnterSpecialState (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x149174

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Zergling::EnterSpecialState(Zergling *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  UnityEngine_Transform *pUVar8;
  NetworkManager *pNVar9;
  float extraout_r0_01;
  Enemy *__this_00;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *__this_02;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar10;
  UnityEngine_Collider *pUVar11;
  EnemyState *extraout_r0_08;
  Enemy *__this_03;
  undefined4 extraout_r0_09;
  void *method_00;
  undefined4 extraout_r1;
  EnemyStateRequest *pEVar12;
  UnityEngine_Animation *__this_04;
  EnemyStateRequest *unaff_r6;
  UnityEngine_Object *pUVar13;
  EnemyStateRequest *unaff_r8;
  EnemyStateRequest *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float percent;
  UnityEngine_Vector3 UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined8 uVar33;
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar32 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar30 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar31 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined8 extraout_d3;
  ulonglong uVar34;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 toDirection;
  void *apvStack_200 [3];
  Enemy *pEStack_1f4;
  EnemyStateRequest *pEStack_1f0;
  Zergling *pZStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined1 ***pppuStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  Zergling *pZStack_1c4;
  undefined4 uStack_1c0;
  void *apvStack_1bc [3];
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [8];
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined1 auStack_19c [8];
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  void *apvStack_184 [3];
  undefined1 auStack_178 [8];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 auStack_154 [8];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined1 **ppuStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  void *pvStack_114;
  void *pvStack_110;
  Zergling *pZStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 auStack_ec [20];
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  EnemyStateRequest *pEStack_98;
  Zergling *pZStack_94;
  EnemyStateRequest *pEStack_90;
  EnemyStateRequest *pEStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  int iStack_7c;
  EnemyStateRequest *pEStack_78;
  EnemyStateRequest *pEStack_74;
  EnemyStateRequest *pEStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  EnemyStateRequest *pEStack_3c;
  EnemyStateRequest *pEStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141d690 == '\0') {
    uVar4 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d690 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar15._0_8_ = extraout_var._0_8_ << 0x20;
  auVar15._12_4_ = extraout_var._8_4_;
  auVar15._8_4_ = __this->lastRushingTime;
  uVar33 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar15._8_8_,2,0x20);
  if ((float)uVar33 <= 3.0) {
    return (EnemyState *)(EnemyStateRequest *)0x0;
  }
  pEVar12 = (EnemyStateRequest *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar16._0_8_ = extraout_var_00._0_8_ << 0x20;
  auVar16._12_4_ = extraout_var_00._8_4_;
  auVar16._8_4_ = __this->lookAroundStartTime;
  uVar33 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar16._8_8_,2,0x20);
  if ((float)uVar33 <= 4.0) {
    return (EnemyState *)(EnemyStateRequest *)0x0;
  }
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (iVar5 < 10) {
    iVar5 = *(int *)PTR_DAT_0127cb14;
    uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (uVar34 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
      uVar34 = func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)uVar34,(void *)(uVar34 >> 0x20));
    pGVar7 = (GameMode *)0x0;
    if (pGVar6 != (GameApp *)0x0) {
      pGVar7 = pGVar6->gameMode;
    }
    if (pGVar6 != (GameApp *)0x0 && pGVar7 != (GameMode *)0x0) {
      if (pGVar7-><TypeOfNetwork>k__BackingField == 0) {
LAB_0014d47c:
        puVar1 = PTR_DAT_0127dca8;
        iVar5 = *(int *)PTR_DAT_0127dca8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        pEVar12 = *(EnemyStateRequest **)(*(int *)(iVar5 + 0x50) + 8);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pEVar12);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lookAroundStartTime = extraout_r0_01;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_58 + 0xc),__this->enemyTransform);
          (__this->spawnCenter).z = (float)UStack_4c.m_UnityRuntimeReferenceData.instanceID;
          (__this->spawnCenter).x = (float)UStack_4c.klass;
          (__this->spawnCenter).y = (float)UStack_4c.monitor;
          return (EnemyState *)(EnemyStateRequest *)0x0;
        }
      }
      else {
        sVar3 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        unaff_r8 = (EnemyStateRequest *)(int)sVar3;
        pUVar8 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_34,pUVar8);
          UnityEngine.Vector3::get_zero((EnemyStateRequest **)((int)&UStack_4c + 0xc),(void *)0x0);
          unaff_r10 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          auVar18._4_12_ = extraout_var_02;
          auVar18._0_4_ = extraout_s0_00;
          pvStack_80 = UStack_34.monitor;
          iStack_7c = UStack_34.m_UnityRuntimeReferenceData.instanceID;
          pEStack_78 = UStack_4c.m_UnityRuntimeReferenceData.cachedPtr;
          pEStack_74 = pEStack_3c;
          pEStack_70 = pEStack_38;
          uStack_6c = 0;
          UVar14.x = extraout_var_02._8_4_;
          UVar14.y = (float)extraout_s4_00;
          UVar14.z = extraout_s5_00;
          EnemyStateRequest::_ctor(unaff_r10,sVar3,2,auVar18._0_12_,UVar14,UStack_34.klass);
          iVar5 = *(int *)puVar1;
          uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (uVar34 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
            uVar34 = func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)uVar34,(void *)(uVar34 >> 0x20));
          pNVar9 = (NetworkManager *)0x0;
          if (pGVar6 != (GameApp *)0x0) {
            pNVar9 = pGVar6->networkMgr;
          }
          pEVar12 = pEStack_38;
          unaff_r6 = pEStack_3c;
          if (pGVar6 != (GameApp *)0x0 && pNVar9 != (NetworkManager *)0x0) {
            NetworkManager::SendRequest(pNVar9,unaff_r10,(void *)0x0);
            goto LAB_0014d47c;
          }
        }
      }
    }
  }
  else {
    bVar2 = ReadyForJump(__this,method_00);
    if (!bVar2) {
      return (EnemyState *)(EnemyStateRequest *)0x0;
    }
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_forward
                ((UnityEngine_Transform *)(auStack_64 + 0xc),__this->enemyTransform);
      (__this->dir).z = (float)auStack_58._8_4_;
      puVar1 = PTR_DAT_0127c980;
      (__this->dir).x = (float)auStack_58._0_4_;
      (__this->dir).y = (float)auStack_58._4_4_;
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      pEVar12 = *(EnemyStateRequest **)(*(int *)(iVar5 + 0x50) + 0x84);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
      unaff_r6 = (EnemyStateRequest *)*uStack_24;
      (*(code *)unaff_r6)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pEVar12,8);
      puVar1 = PTR_DAT_0127cb14;
      iVar5 = *(int *)PTR_DAT_0127cb14;
      uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (uVar34 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
        uVar34 = func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)uVar34,(void *)(uVar34 >> 0x20));
      pGVar7 = (GameMode *)0x0;
      if (pGVar6 != (GameApp *)0x0) {
        pGVar7 = pGVar6->gameMode;
      }
      if (pGVar6 != (GameApp *)0x0 && pGVar7 != (GameMode *)0x0) {
        if (pGVar7-><TypeOfNetwork>k__BackingField == 0) {
LAB_0014d386:
          puVar1 = PTR_DAT_0127dca8;
          iVar5 = *(int *)PTR_DAT_0127dca8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          pEVar12 = *(EnemyStateRequest **)(*(int *)(iVar5 + 0x50) + 4);
          __this->attacked = false;
          return (EnemyState *)pEVar12;
        }
        sVar3 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        iStack_68 = (int)sVar3;
        pUVar8 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,pUVar8);
          unaff_r6 = (EnemyStateRequest *)(__this->speed).x;
          unaff_r10 = (EnemyStateRequest *)(__this->speed).y;
          unaff_r8 = (EnemyStateRequest *)(__this->speed).z;
          pEVar12 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          auVar17._4_12_ = extraout_var_01;
          auVar17._0_4_ = extraout_s0;
          pvStack_80 = (void *)auStack_64._4_4_;
          iStack_7c = auStack_64._8_4_;
          uStack_6c = 0;
          speed.x = extraout_var_01._8_4_;
          speed.y = (float)extraout_s4;
          speed.z = extraout_s5;
          pEStack_78 = unaff_r6;
          pEStack_74 = unaff_r10;
          pEStack_70 = unaff_r8;
          EnemyStateRequest::_ctor
                    (pEVar12,(short)iStack_68,3,auVar17._0_12_,speed,(void *)auStack_64._0_4_);
          iVar5 = *(int *)puVar1;
          uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (uVar34 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
            uVar34 = func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)uVar34,(void *)(uVar34 >> 0x20));
          pNVar9 = (NetworkManager *)0x0;
          if (pGVar6 != (GameApp *)0x0) {
            pNVar9 = pGVar6->networkMgr;
          }
          if (pGVar6 != (GameApp *)0x0 && pNVar9 != (NetworkManager *)0x0) {
            NetworkManager::SendRequest(pNVar9,pEVar12,(void *)0x0);
            goto LAB_0014d386;
          }
        }
      }
    }
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  uStack_84 = 0x14d4ef;
  pEStack_98 = unaff_r8;
  pZStack_94 = __this;
  pEStack_90 = pEVar12;
  pEStack_8c = unaff_r6;
  puStack_88 = auStack_64 + 0x5c;
  if (cRam0141d698 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d698 = '\x01';
  }
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  if (__this_00->seePlayer == false) {
    return (EnemyState *)0x0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar19._0_8_ = extraout_var_03._0_8_ << 0x20;
  auVar19._12_4_ = extraout_var_03._8_4_;
  auVar19._8_4_ = *(undefined4 *)((int)&__this_00[1].rigidbody + 1);
  uVar33 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar19._8_8_,2,0x20);
  if ((float)uVar33 <= 3.5) {
    return (EnemyState *)0x0;
  }
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_c8 + 0xc),__this_00->enemyTransform);
    if (__this_00->target != (UnityEngine_Transform *)0x0) {
      UVar14 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_c8,__this_00->target);
      fStack_118 = (float)uStack_b4;
      pvStack_114 = (void *)auStack_c8._0_4_;
      pvStack_110 = (void *)auStack_c8._4_4_;
      pZStack_10c = (Zergling *)auStack_c8._8_4_;
      uStack_108 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_01;
      UVar14 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar14,b,(void *)0x0);
      uStack_9c = uStack_cc;
      uStack_a4 = uStack_d4;
      UnityEngine.Vector3::get_sqrMagnitude(UVar14,&uStack_a4);
      if (extraout_r0_03 <= 25.0) {
        return (EnemyState *)0x0;
      }
      __this = (Zergling *)auStack_c8._8_4_;
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_ec + 0xc),__this_00->enemyTransform);
        if (__this_00->target != (UnityEngine_Transform *)0x0) {
          UVar14 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_ec,__this_00->target);
          fStack_118 = (float)uStack_d8;
          pvStack_114 = (void *)auStack_ec._0_4_;
          pvStack_110 = (void *)auStack_ec._4_4_;
          pZStack_10c = (Zergling *)auStack_ec._8_4_;
          uStack_108 = 0;
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_02;
          UVar14 = UnityEngine.Vector3::op_Subtraction(&uStack_f8,UVar14,b_00,(void *)0x0);
          uStack_a8 = uStack_f0;
          uStack_b0 = uStack_f8;
          UnityEngine.Vector3::get_sqrMagnitude(UVar14,&uStack_b0);
          puVar1 = PTR_DAT_0127c980;
          if (225.0 <= extraout_r0_04) {
            return (EnemyState *)0x0;
          }
          __this_04 = __this_00->animation;
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this = (Zergling *)auStack_ec._8_4_;
          if (((__this_04 != (UnityEngine_Animation *)0x0) &&
              (__this_01 = UnityEngine.Animation::get_Item
                                     (__this_04,
                                      *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x84),
                                      (void *)0x0), __this_01 != (UnityEngine_AnimationState *)0x0))
             && (__this_02 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
                __this_02 != (UnityEngine_AnimationClip *)0x0)) {
            UnityEngine.AnimationClip::get_length(__this_02,(void *)0x0);
            Enemy::get_SqrDistanceFromPlayer(__this_00,(void *)0x0);
            auVar20._8_8_ = extraout_var_04._4_8_;
            auVar20._4_4_ = extraout_r0_06;
            auVar20._0_4_ = extraout_r0_06;
            auVar21._4_12_ = auVar20._4_12_;
            auVar21._0_4_ = SQRT(extraout_r0_06);
            fStack_118 = (__this_00->dir).z;
            pvStack_110 = (void *)0x0;
            auVar22._0_8_ = auVar21._0_8_;
            auVar22._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
            auVar23._4_12_ = auVar22._4_12_;
            auVar23._0_4_ = auVar21._0_4_ / (float)auVar22._8_8_;
            pvStack_114 = (void *)auVar23._0_4_;
            UnityEngine.Vector3::op_Multiply
                      (&uStack_104,auVar23._0_12_,(float)((ulonglong)auVar22._8_8_ >> 0x20),
                       (void *)0x0);
            *(undefined4 *)((int)&__this_00[1].spawnCenter.z + 1) = uStack_fc;
            *(undefined8 *)((int)&__this_00[1].spawnCenter.x + 1) = uStack_104;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            *(undefined4 *)((int)&__this_00[1].rigidbody + 1) = extraout_r0_07;
            return (EnemyState *)0x1;
          }
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  iVar10 = (int)uVar33;
  iVar5 = (int)__this * (int)((ulonglong)uVar33 >> 0x20);
  uStack_11c = 0x14d6e7;
  auVar32 = extraout_var_05;
  ppuStack_120 = &puStack_88;
  if (cRam0141d694 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar4;
    cRam0141d694 = '\x01';
    auVar32 = extraout_var_06;
  }
  uVar4 = 0x141d694;
  if (*(UnityEngine_GameObject **)(iVar10 + 8) != (UnityEngine_GameObject *)0x0) {
    pUVar11 = UnityEngine.GameObject::get_collider
                        (*(UnityEngine_GameObject **)(iVar10 + 8),(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48))
    {
      pUVar13 = (UnityEngine_Object *)pUVar11;
    }
    __this_00 = (Enemy *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      auVar24._0_4_ = *(undefined4 *)(iVar10 + 0x74);
      auVar24._4_12_ = auVar32;
      uStack_1d8 = *(undefined4 *)(iVar10 + 0x5c);
      iStack_1d0 = 0;
      auVar25._0_8_ = auVar24._0_8_;
      auVar25._8_8_ = auVar32._4_8_;
      iStack_1d4 = auVar24._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_154,auVar25._0_12_,auVar32._8_4_,(void *)0x0);
      UVar14 = UnityEngine.Vector3::get_down(auStack_160,(void *)0x0);
      uStack_1d8 = uStack_158;
      iStack_1d4 = 0x41200000;
      iStack_1d0 = 0;
      UVar14 = UnityEngine.Vector3::op_Multiply(&uStack_16c,UVar14,d,(void *)0x0);
      uStack_1d8 = uStack_14c;
      iStack_1d4 = uStack_16c;
      iStack_1d0 = iStack_168;
      uStack_1cc = uStack_164;
      iStack_1c8 = 0;
      b_01.y = (float)extraout_s4_03;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_03;
      auVar26._0_12_ = UnityEngine.Vector3::op_Addition(auStack_178,UVar14,b_01,(void *)0x0);
      auVar26._12_4_ = d_00;
      iStack_1d0 = 0;
      uStack_1d8 = uStack_170;
      auVar27._0_8_ = auVar26._0_8_;
      auVar27._8_8_ = auVar26._8_8_;
      iStack_1d4 = iVar5;
      UVar14 = UnityEngine.Vector3::op_Multiply(apvStack_184,auVar27._0_12_,d_00,(void *)0x0);
      unaff_r10 = (EnemyStateRequest *)0x0;
      uVar4 = uStack_164;
      iVar5 = iStack_168;
      if (pUVar13 == (UnityEngine_Object *)0x0) goto LAB_0014d894;
      uStack_1d8 = 0;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar13,UVar14,apvStack_184[0]);
    }
    func_0x00e97d5c(&uStack_148,0x26,iVar10);
    (*(code *)*puStack_144)(&uStack_190,uStack_148);
    UVar14 = UnityEngine.Vector3::get_up(auStack_19c,(void *)0x0);
    uStack_1d8 = uStack_194;
    iStack_1d4 = uStack_190;
    iStack_1d0 = uStack_18c;
    uStack_1cc = uStack_188;
    iStack_1c8 = 0;
    toDirection.y = (float)extraout_s4_04;
    toDirection.x = (float)extraout_s3_02;
    toDirection.z = extraout_s5_04;
    lhs = UnityEngine.Quaternion::FromToRotation(auStack_1ac,UVar14,toDirection,(void *)0x0);
    pUVar8 = *(UnityEngine_Transform **)(iVar10 + 0xc);
    iStack_1d0 = *(undefined4 *)(iVar10 + 0x180);
    uStack_1cc = *(undefined4 *)(iVar10 + 0x184);
    iVar5 = *(int *)(iVar10 + 0x188);
    __this = *(Zergling **)(iVar10 + 0x18c);
    uStack_1d8 = uStack_1a4;
    iStack_1d4 = iStack_1a0;
    uStack_1c0 = 0;
    UVar28.y = (float)toDirection.z;
    UVar28.x = (float)toDirection.y;
    UVar28.z = (float)(int)extraout_d3;
    UVar28.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
    iStack_1c8 = iVar5;
    pZStack_1c4 = __this;
    UVar28 = UnityEngine.Quaternion::op_Multiply(apvStack_1bc,lhs,UVar28,(void *)0x0);
    unaff_r10 = (EnemyStateRequest *)0x0;
    uVar4 = uStack_1a4;
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      uStack_1d8 = uStack_1b0;
      iStack_1d4 = 0;
      UnityEngine.Transform::set_rotation(pUVar8,UVar28,apvStack_1bc[0]);
      return extraout_r0_08;
    }
  }
LAB_0014d894:
  __this_03 = (Enemy *)func_0x00e899f0();
  auVar30._4_12_ = extraout_var_07;
  auVar30._0_4_ = extraout_s0_01;
  uStack_1dc = 0x14d899;
  pEStack_1f4 = __this_00;
  pEStack_1f0 = unaff_r10;
  pZStack_1ec = __this;
  uStack_1e8 = uVar4;
  iStack_1e4 = iVar5;
  pppuStack_1e0 = &ppuStack_120;
  if (cRam0141d69c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    auVar30._4_12_ = extraout_var_08;
    auVar30._0_4_ = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d69c = '\x01';
  }
  if (__this_03->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar5 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar31._0_4_ = *(undefined4 *)(iVar5 + 0x208);
    auVar31._4_12_ = extraout_var_11;
    uVar33 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),auVar31._0_8_,2,0x20);
    return (EnemyState *)(uint)(1.0 < (float)uVar33);
  }
  pUVar11 = UnityEngine.GameObject::get_collider(__this_03->enemyObject,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48)) {
    pUVar13 = (UnityEngine_Object *)pUVar11;
  }
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar30._0_4_ = func_0x00e97f1c();
    auVar30._4_12_ = extraout_var_09;
    iVar5 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_03,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),auVar30._0_4_,
                     (void *)0x3e4ccccd);
  if (bVar2) {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar30._0_4_ = func_0x00e97f1c();
      auVar30._4_12_ = extraout_var_10;
      iVar5 = *(int *)puVar1;
    }
    bVar2 = Enemy::AnimationPlayed
                      (__this_03,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),auVar30._0_4_,
                       (void *)0x3f28f5c3);
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
      auVar29._8_8_ = auVar30._8_8_;
      auVar29._4_4_ = extraout_r1;
      auVar29._0_4_ = extraout_r1;
      auVar30._0_12_ =
           UnityEngine.Vector3::op_Multiply(apvStack_200,auVar29._0_12_,auVar30._12_4_,(void *)0x0);
      auVar30._12_4_ = extraout_s3_03;
      if (pUVar13 == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar13,auVar30._0_12_,apvStack_200[0]);
    }
  }
  percent = auVar30._0_4_;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_03,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),percent,
                     (void *)0x3f800000);
  return (EnemyState *)(uint)bVar2;
}



// bool Zergling__ReadyForJump (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1494f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::ReadyForJump(Zergling *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined4 uVar3;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *__this_01;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  int iVar4;
  UnityEngine_Collider *pUVar5;
  Enemy *__this_02;
  undefined4 extraout_r0_06;
  int iVar6;
  undefined4 extraout_r1;
  int unaff_r4;
  UnityEngine_Animation *__this_03;
  UnityEngine_Object *pUVar7;
  undefined4 unaff_r10;
  UnityEngine_Transform *__this_04;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float percent;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined8 uVar23;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar20 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 toDirection;
  void *apvStack_180 [3];
  Zergling *pZStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 **ppuStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int iStack_144;
  undefined4 uStack_140;
  void *apvStack_13c [3];
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  int iStack_120;
  undefined1 auStack_11c [8];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *apvStack_104 [3];
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  void *pvStack_94;
  void *pvStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_6c [20];
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  if (cRam0141d698 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d698 = '\x01';
  }
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  if (__this->seePlayer == false) {
    return false;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar9._0_8_ = extraout_var._0_8_ << 0x20;
  auVar9._12_4_ = extraout_var._8_4_;
  auVar9._8_4_ = __this->lastRushingTime;
  uVar23 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar9._8_8_,2,0x20);
  if ((float)uVar23 <= 3.5) {
    return false;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_48 + 0xc),__this->enemyTransform);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar8 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_48,__this->target);
      fStack_98 = (float)uStack_34;
      pvStack_94 = (void *)auStack_48._0_4_;
      pvStack_90 = (void *)auStack_48._4_4_;
      iStack_8c = auStack_48._8_4_;
      uStack_88 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar8 = UnityEngine.Vector3::op_Subtraction(&uStack_54,UVar8,b,(void *)0x0);
      uStack_1c = uStack_4c;
      uStack_24 = uStack_54;
      UnityEngine.Vector3::get_sqrMagnitude(UVar8,&uStack_24);
      if (extraout_r0_01 <= 25.0) {
        return false;
      }
      unaff_r4 = auStack_48._8_4_;
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->enemyTransform);
        if (__this->target != (UnityEngine_Transform *)0x0) {
          UVar8 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_6c,__this->target);
          fStack_98 = (float)uStack_58;
          pvStack_94 = (void *)auStack_6c._0_4_;
          pvStack_90 = (void *)auStack_6c._4_4_;
          iStack_8c = auStack_6c._8_4_;
          uStack_88 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar8 = UnityEngine.Vector3::op_Subtraction(&uStack_78,UVar8,b_00,(void *)0x0);
          uStack_28 = uStack_70;
          uStack_30 = uStack_78;
          UnityEngine.Vector3::get_sqrMagnitude(UVar8,&uStack_30);
          puVar1 = PTR_DAT_0127c980;
          if (225.0 <= extraout_r0_02) {
            return false;
          }
          __this_03 = __this->animation;
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r4 = auStack_6c._8_4_;
          if (((__this_03 != (UnityEngine_Animation *)0x0) &&
              (__this_00 = UnityEngine.Animation::get_Item
                                     (__this_03,
                                      *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x84),
                                      (void *)0x0), __this_00 != (UnityEngine_AnimationState *)0x0))
             && (__this_01 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0),
                __this_01 != (UnityEngine_AnimationClip *)0x0)) {
            UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
            Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
            auVar10._8_8_ = extraout_var_00._4_8_;
            auVar10._4_4_ = extraout_r0_04;
            auVar10._0_4_ = extraout_r0_04;
            auVar11._4_12_ = auVar10._4_12_;
            auVar11._0_4_ = SQRT(extraout_r0_04);
            fStack_98 = (__this->dir).z;
            pvStack_90 = (void *)0x0;
            auVar12._0_8_ = auVar11._0_8_;
            auVar12._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,0x20);
            auVar13._4_12_ = auVar12._4_12_;
            auVar13._0_4_ = auVar11._0_4_ / (float)auVar12._8_8_;
            pvStack_94 = (void *)auVar13._0_4_;
            UnityEngine.Vector3::op_Multiply
                      (&uStack_84,auVar13._0_12_,(float)((ulonglong)auVar12._8_8_ >> 0x20),
                       (void *)0x0);
            (__this->speed).z = fStack_7c;
            (__this->speed).x = (float)(undefined4)uStack_84;
            (__this->speed).y = (float)uStack_84._4_4_;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastRushingTime = extraout_r0_05;
            return true;
          }
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  iVar4 = (int)uVar23;
  iVar6 = unaff_r4 * (int)((ulonglong)uVar23 >> 0x20);
  uStack_9c = 0x14d6e7;
  auVar22 = extraout_var_01;
  puStack_a0 = auStack_48 + 0x40;
  if (cRam0141d694 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d694 = '\x01';
    auVar22 = extraout_var_02;
  }
  uVar3 = 0x141d694;
  if (*(UnityEngine_GameObject **)(iVar4 + 8) != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_collider
                       (*(UnityEngine_GameObject **)(iVar4 + 8),(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127ca48)) {
      pUVar7 = (UnityEngine_Object *)pUVar5;
    }
    __this = (Zergling *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      auVar14._0_4_ = *(undefined4 *)(iVar4 + 0x74);
      auVar14._4_12_ = auVar22;
      uStack_158 = *(undefined4 *)(iVar4 + 0x5c);
      iStack_150 = 0;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar22._4_8_;
      iStack_154 = auVar14._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_d4,auVar15._0_12_,auVar22._8_4_,(void *)0x0);
      UVar8 = UnityEngine.Vector3::get_down(auStack_e0,(void *)0x0);
      uStack_158 = uStack_d8;
      iStack_154 = 0x41200000;
      iStack_150 = 0;
      UVar8 = UnityEngine.Vector3::op_Multiply(&uStack_ec,UVar8,d,(void *)0x0);
      uStack_158 = uStack_cc;
      iStack_154 = uStack_ec;
      iStack_150 = iStack_e8;
      uStack_14c = uStack_e4;
      iStack_148 = 0;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_01;
      auVar16._0_12_ = UnityEngine.Vector3::op_Addition(auStack_f8,UVar8,b_01,(void *)0x0);
      auVar16._12_4_ = d_00;
      iStack_150 = 0;
      uStack_158 = uStack_f0;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      iStack_154 = iVar6;
      UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_104,auVar17._0_12_,d_00,(void *)0x0);
      unaff_r10 = 0;
      uVar3 = uStack_e4;
      iVar6 = iStack_e8;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_0014d894;
      uStack_158 = 0;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar7,UVar8,apvStack_104[0]);
    }
    func_0x00e97d5c(&uStack_c8,0x26,iVar4);
    (*(code *)*puStack_c4)(&uStack_110,uStack_c8);
    UVar8 = UnityEngine.Vector3::get_up(auStack_11c,(void *)0x0);
    uStack_158 = uStack_114;
    iStack_154 = uStack_110;
    iStack_150 = uStack_10c;
    uStack_14c = uStack_108;
    iStack_148 = 0;
    toDirection.y = (float)extraout_s4_02;
    toDirection.x = (float)extraout_s3_02;
    toDirection.z = extraout_s5_02;
    lhs = UnityEngine.Quaternion::FromToRotation(auStack_12c,UVar8,toDirection,(void *)0x0);
    __this_04 = *(UnityEngine_Transform **)(iVar4 + 0xc);
    iStack_150 = *(undefined4 *)(iVar4 + 0x180);
    uStack_14c = *(undefined4 *)(iVar4 + 0x184);
    iVar6 = *(int *)(iVar4 + 0x188);
    unaff_r4 = *(int *)(iVar4 + 0x18c);
    uStack_158 = uStack_124;
    iStack_154 = iStack_120;
    uStack_140 = 0;
    UVar18.y = (float)toDirection.z;
    UVar18.x = (float)toDirection.y;
    UVar18.z = (float)(int)extraout_d3;
    UVar18.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
    iStack_148 = iVar6;
    iStack_144 = unaff_r4;
    UVar18 = UnityEngine.Quaternion::op_Multiply(apvStack_13c,lhs,UVar18,(void *)0x0);
    unaff_r10 = 0;
    uVar3 = uStack_124;
    if (__this_04 != (UnityEngine_Transform *)0x0) {
      uStack_158 = uStack_130;
      iStack_154 = 0;
      UnityEngine.Transform::set_rotation(__this_04,UVar18,apvStack_13c[0]);
      return (bool)extraout_r0;
    }
  }
LAB_0014d894:
  __this_02 = (Enemy *)func_0x00e899f0();
  auVar20._4_12_ = extraout_var_03;
  auVar20._0_4_ = extraout_s0;
  uStack_15c = 0x14d899;
  pZStack_174 = __this;
  uStack_170 = unaff_r10;
  iStack_16c = unaff_r4;
  uStack_168 = uVar3;
  iStack_164 = iVar6;
  ppuStack_160 = &puStack_a0;
  if (cRam0141d69c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    auVar20._4_12_ = extraout_var_04;
    auVar20._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d69c = '\x01';
  }
  if (__this_02->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar6 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar21._0_4_ = *(undefined4 *)(iVar6 + 0x208);
    auVar21._4_12_ = extraout_var_07;
    uVar23 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar21._0_8_,2,0x20);
    return 1.0 < (float)uVar23;
  }
  pUVar5 = UnityEngine.GameObject::get_collider(__this_02->enemyObject,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127ca48)) {
    pUVar7 = (UnityEngine_Object *)pUVar5;
  }
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00e97f1c();
    auVar20._4_12_ = extraout_var_05;
    iVar6 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x84),auVar20._0_4_,
                     (void *)0x3e4ccccd);
  if (bVar2) {
    iVar6 = *(int *)puVar1;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      auVar20._0_4_ = func_0x00e97f1c();
      auVar20._4_12_ = extraout_var_06;
      iVar6 = *(int *)puVar1;
    }
    bVar2 = Enemy::AnimationPlayed
                      (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x84),auVar20._0_4_,
                       (void *)0x3f28f5c3);
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
      auVar19._8_8_ = auVar20._8_8_;
      auVar19._4_4_ = extraout_r1;
      auVar19._0_4_ = extraout_r1;
      auVar20._0_12_ =
           UnityEngine.Vector3::op_Multiply(apvStack_180,auVar19._0_12_,auVar20._12_4_,(void *)0x0);
      auVar20._12_4_ = extraout_s3_03;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar7,auVar20._0_12_,apvStack_180[0]);
    }
  }
  percent = auVar20._0_4_;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x84),percent,
                     (void *)0x3f800000);
  return bVar2;
}



// void Zergling__DoMove (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1496ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoMove(Zergling *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  Enemy *__this_00;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  float unaff_r4;
  UnityEngine_Object *pUVar6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 in_register_00000304 [12];
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  void *apvStack_e8 [3];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  void *pvStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  void *apvStack_a4 [3];
  undefined4 uStack_98;
  undefined1 auStack_94 [8];
  float fStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [3];
  undefined1 auStack_60 [8];
  float fStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d694 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d694 = '\x01';
    in_register_00000304 = extraout_var;
  }
  fVar7 = 3.5602454e-38;
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
      pUVar6 = (UnityEngine_Object *)pUVar4;
    }
    unaff_r8 = 0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      auVar9._0_4_ = __this->runSpeed;
      auVar9._4_12_ = in_register_00000304;
      fStack_c0 = (__this->dir).z;
      pvStack_b8 = (void *)0x0;
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = in_register_00000304._4_8_;
      pvStack_bc = (void *)auVar9._0_4_;
      UnityEngine.Vector3::op_Multiply
                (auStack_3c,auVar10._0_12_,in_register_00000304._8_4_,(void *)0x0);
      UVar8 = UnityEngine.Vector3::get_down(auStack_48,(void *)0x0);
      fStack_c0 = (float)uStack_40;
      pvStack_bc = (void *)0x41200000;
      pvStack_b8 = (void *)0x0;
      UVar8 = UnityEngine.Vector3::op_Multiply(&uStack_54,UVar8,d,(void *)0x0);
      fStack_c0 = (float)uStack_34;
      pvStack_bc = (void *)uStack_54;
      pvStack_b8 = pvStack_50;
      fStack_b4 = fStack_4c;
      pvStack_b0 = (void *)0x0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      auVar11._0_12_ = UnityEngine.Vector3::op_Addition(auStack_60,UVar8,b,(void *)0x0);
      auVar11._12_4_ = d_00;
      pvStack_b8 = (void *)0x0;
      fStack_c0 = fStack_58;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = auVar11._8_8_;
      pvStack_bc = method;
      UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_6c,auVar12._0_12_,d_00,(void *)0x0);
      unaff_r10 = 0;
      fVar7 = fStack_4c;
      method = pvStack_50;
      if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_0014d894;
      fStack_c0 = 0.0;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar6,UVar8,apvStack_6c[0]);
    }
    func_0x00e97d5c(&uStack_30,0x26,__this);
    (*(code *)*uStack_2c)(&uStack_78,uStack_30);
    UVar8 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
    fStack_c0 = (float)uStack_7c;
    pvStack_bc = (void *)uStack_78;
    pvStack_b8 = (void *)uStack_74;
    fStack_b4 = (float)uStack_70;
    pvStack_b0 = (void *)0x0;
    toDirection.y = (float)extraout_s4_00;
    toDirection.x = (float)extraout_s3_00;
    toDirection.z = extraout_s5_00;
    lhs = UnityEngine.Quaternion::FromToRotation(auStack_94,UVar8,toDirection,(void *)0x0);
    __this_01 = __this->enemyTransform;
    pvStack_b8 = (void *)(__this->enemyRotation).x;
    fStack_b4 = (__this->enemyRotation).y;
    method = (void *)(__this->enemyRotation).z;
    unaff_r4 = (__this->enemyRotation).w;
    fStack_c0 = fStack_8c;
    pvStack_bc = pvStack_88;
    uStack_a8 = 0;
    UVar13.y = (float)toDirection.z;
    UVar13.x = (float)toDirection.y;
    UVar13.z = (float)(int)extraout_d3;
    UVar13.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
    pvStack_b0 = method;
    fStack_ac = unaff_r4;
    UVar13 = UnityEngine.Quaternion::op_Multiply(apvStack_a4,lhs,UVar13,(void *)0x0);
    unaff_r10 = 0;
    fVar7 = fStack_8c;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      fStack_c0 = (float)uStack_98;
      pvStack_bc = (void *)0x0;
      UnityEngine.Transform::set_rotation(__this_01,UVar13,apvStack_a4[0]);
      return;
    }
  }
LAB_0014d894:
  __this_00 = (Enemy *)func_0x00e899f0();
  auVar15._4_12_ = extraout_var_00;
  auVar15._0_4_ = extraout_s0;
  uStack_c4 = 0x14d899;
  uStack_dc = unaff_r8;
  uStack_d8 = unaff_r10;
  fStack_d4 = unaff_r4;
  fStack_d0 = fVar7;
  pvStack_cc = method;
  puStack_c8 = auStack_3c + 0x34;
  if (cRam0141d69c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    auVar15._4_12_ = extraout_var_01;
    auVar15._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d69c = '\x01';
  }
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar5 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar16._0_4_ = *(undefined4 *)(iVar5 + 0x208);
    auVar16._4_12_ = extraout_var_04;
    FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
    return;
  }
  pUVar4 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
    pUVar6 = (UnityEngine_Object *)pUVar4;
  }
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00e97f1c();
    auVar15._4_12_ = extraout_var_02;
    iVar5 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),auVar15._0_4_,
                     (void *)0x3e4ccccd);
  if (bVar2) {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00e97f1c();
      auVar15._4_12_ = extraout_var_03;
      iVar5 = *(int *)puVar1;
    }
    bVar2 = Enemy::AnimationPlayed
                      (__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),auVar15._0_4_,
                       (void *)0x3f28f5c3);
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
      auVar14._8_8_ = auVar15._8_8_;
      auVar14._4_4_ = extraout_r1;
      auVar14._0_4_ = extraout_r1;
      auVar15._0_12_ =
           UnityEngine.Vector3::op_Multiply(apvStack_e8,auVar14._0_12_,auVar15._12_4_,(void *)0x0);
      auVar15._12_4_ = extraout_s3_01;
      if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar6,auVar15._0_12_,apvStack_e8[0]);
    }
  }
  fVar7 = auVar15._0_4_;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    fVar7 = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  Enemy::AnimationPlayed
            (__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),fVar7,(void *)0x3f800000);
  return;
}



// bool Zergling__JumpInOne (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x149898

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::JumpInOne(Zergling *__this,float deltaTime,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Collider *pUVar6;
  int iVar7;
  undefined4 extraout_r0;
  UnityEngine_Object *x;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  float extraout_s2;
  float d;
  void *apvStack_28 [3];
  
  if (cRam0141d69c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d69c = '\x01';
    deltaTime = extraout_s0;
  }
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar7 = func_0x00e899f0(deltaTime);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x208)),2,0x20);
    return 1.0 < (float)uVar1;
  }
  pUVar6 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
  puVar3 = PTR_DAT_0127c980;
  x = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Collider *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127ca48)) {
    x = (UnityEngine_Object *)pUVar6;
  }
  iVar7 = *(int *)PTR_DAT_0127c980;
  fVar8 = extraout_s0_00;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar8 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x84),fVar8,
                     (void *)0x3e4ccccd);
  fVar8 = extraout_s0_01;
  if (bVar4) {
    iVar7 = *(int *)puVar3;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      fVar8 = (float)func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x84),fVar8,
                       (void *)0x3f28f5c3);
    fVar8 = extraout_s0_02;
    if ((!bVar4) &&
       (bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0),
       fVar8 = extraout_s0_03, bVar4)) {
      UVar2.y = (float)method;
      UVar2.x = (float)method;
      UVar2.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_28,UVar2,d,(void *)0x0);
      deltaTime = UVar2.x;
      if (x == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)x,UVar2,apvStack_28[0]);
      fVar8 = extraout_s0_04;
    }
  }
  iVar7 = *(int *)puVar3;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar8 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x84),fVar8,
                     (void *)0x3f800000);
  return bVar4;
}



// bool Zergling__LookAroundTimOut (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1499f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::LookAroundTimOut(Zergling *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lookAroundStartTime),2,0x20);
  return 1.0 < (float)uVar1;
}



// bool Zergling__get_JumpEnded (Zergling_o* __this, const MethodInfo* method);
// RVA 0x149a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::get_JumpEnded(Zergling *__this,void *method)

{
  return __this->jumpended;
}



