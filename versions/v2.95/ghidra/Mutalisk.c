// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Mutalisk___ctor (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::_ctor(Mutalisk *__this,void *method)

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
  
  if (cRam0141d2bc == '\0') {
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2bc = '\x01';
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



// void Mutalisk__RandomRunAnimation (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::RandomRunAnimation(Mutalisk *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d2c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d2c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Mutalisk__OnDead (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnDead(Mutalisk *__this,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Rigidbody *pUVar6;
  int iVar7;
  UnityEngine_AnimationState *__this_02;
  MonsterConfig *pMVar8;
  UnityEngine_Animation *pUVar9;
  int iVar10;
  Enemy *__this_03;
  Lobby *pLVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Enemy *pEVar14;
  UnityEngine_Object *__this_04;
  NetworkManager *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar15;
  WayPoint *pWVar16;
  Boomer *__this_06;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  int extraout_r1;
  void *pvVar17;
  void *method_02;
  EnemyState *pEVar18;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  Mutalisk *__this_07;
  void **ppvVar19;
  void *pvVar20;
  UnityEngine_Transform *pUVar21;
  UnityEngine_GameObject *pUVar22;
  Enemy *pEVar23;
  UnityEngine_RaycastHit *hitInfo;
  void *pvVar24;
  Enemy *pEVar25;
  void *pvVar26;
  EnemyState *pEVar27;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar28;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar29;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar57 [12];
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [16];
  float d;
  float d_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 auVar36 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar37 [16];
  float x;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float x_00;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float d_02;
  undefined4 extraout_s3_01;
  undefined1 auVar44 [16];
  UnityEngine_Quaternion UVar45;
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_02;
  float d_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar50 [16];
  undefined1 extraout_var_05 [12];
  float x_01;
  undefined1 auVar51 [16];
  float x_02;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar54 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  float d_04;
  undefined4 extraout_s3_06;
  float x_03;
  undefined1 extraout_var_10 [12];
  undefined1 auVar56 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  undefined8 unaff_d9;
  undefined8 uVar58;
  undefined8 uVar59;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined4 in_stack_00000098;
  void *apvStackY_3ec [3];
  undefined4 uStackY_3e0;
  undefined4 uStackY_3dc;
  undefined4 uStackY_3d8;
  undefined1 auStackY_3d4 [24];
  undefined1 auStackY_3bc [24];
  undefined1 auStackY_3a4 [12];
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  void *pvStackY_390;
  void *pvStackY_38c;
  undefined8 uStackY_388;
  Player *pPStackY_374;
  Enemy *pEStackY_370;
  void *pvStackY_36c;
  Enemy *pEStackY_368;
  void *pvStackY_364;
  int *piStackY_360;
  undefined4 uStackY_35c;
  Player *pPVar60;
  UnityEngine_RaycastHit *pUVar61;
  undefined4 uVar62;
  undefined1 fly;
  void *method_03;
  int iStack_324;
  bool bStack_320;
  void *pvStack_31c;
  undefined1 auStack_318 [12];
  undefined1 auStack_30c [12];
  WayPoint WStack_300;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  void *pvStack_2d4;
  undefined1 auStack_2d0 [12];
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  UnityEngine_Transform UStack_2a0;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined1 auStack_27c [24];
  undefined1 auStack_264 [12];
  int iStack_258;
  bool bStack_254;
  void *pvStack_250;
  undefined1 auStack_24c [4];
  void *pvStack_248;
  Enemy *pEStack_244;
  undefined1 auStack_240 [12];
  UnityEngine_Transform UStack_234;
  undefined1 auStack_21c [20];
  void *pvStack_208;
  Player *pPStack_204;
  Enemy *pEStack_200;
  void *pvStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  Player *pPStack_1f0;
  Enemy *pEStack_1ec;
  undefined *puStack_1e8;
  void **ppvStack_1e4;
  Enemy *pEStack_1e0;
  void *pvStack_1dc;
  int aiStack_1d8 [2];
  UnityEngine_Transform *pUStack_1d0;
  Enemy *pEStack_1cc;
  Player *pPStack_1c8;
  UnityEngine_Transform *pUStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  UnityEngine_Transform *pUStack_1b8;
  UnityEngine_Rigidbody *pUStack_1b4;
  UnityEngine_CharacterController *pUStack_1b0;
  UnityEngine_CharacterController *pUStack_1ac;
  UnityEngine_Rigidbody *pUStack_1a8;
  UnityEngine_Transform *pUStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [8];
  undefined4 uStack_194;
  UnityEngine_CharacterController *pUStack_190;
  UnityEngine_Rigidbody *pUStack_18c;
  UnityEngine_Transform *pUStack_188;
  undefined1 auStack_184 [8];
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  undefined8 uStack_118;
  undefined4 uStack_110;
  Enemy *pEStack_10c;
  Player *pPStack_108;
  void **ppvStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  UnityEngine_Transform UStack_c4;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined8 uStack_4c;
  void *pvStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  Mutalisk *pMStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d2c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d2c4 = '\x01';
  }
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
LAB_0012df6a:
      Enemy::OnDead((Enemy *)__this,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x70);
      func_0x00e97d5c(&iStack_18,6,__this);
      (*(code *)*puStack_14)(iStack_18,uVar5,8);
      return;
    }
    if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
       pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
      goto LAB_0012df6a;
    }
  }
  uVar58 = func_0x00e899f0();
  __this_07 = (Mutalisk *)uVar58;
  uStack_1c = 0x12dfb7;
  uStack_28 = 0x141d2c4;
  pvVar24 = (void *)0x141d2c8;
  pMStack_2c = __this;
  piStack_20 = (int *)(auStack_60 + 0x58);
  if (cRam0141d2c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    uVar5 = func_0x00e8f1d0(0x246);
    *(undefined4 *)PTR_DAT_0127dd1c = uVar5;
    cRam0141d2c8 = '\x01';
  }
  Enemy::Init((Enemy *)__this_07,(UnityEngine_GameObject *)((ulonglong)uVar58 >> 0x20),(void *)0x0);
  auVar31._0_12_ = UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
  auVar31._12_4_ = extraout_s3;
  (__this_07->lastTarget).z = fStack_30;
  (__this_07->lastTarget).x = (float)(undefined4)uStack_38;
  (__this_07->lastTarget).y = (float)uStack_38._4_4_;
  RandomRunAnimation(__this_07,method_01);
  bVar4 = Enemy::get_IsElite((Enemy *)__this_07,(void *)0x0);
  if (bVar4) {
    __this_07->hp = __this_07->hp * 3;
    auVar30._4_12_ = auVar31._4_12_;
    auVar30._0_4_ = __this_07->runSpeed;
    auVar31._0_8_ = FloatVectorAdd(auVar30._0_8_,0,2);
    __this_07->runSpeed = (float)auVar31._0_8_;
    __this_07->attackDamage = __this_07->attackDamage << 1;
    if (__this_07->animation != (UnityEngine_Animation *)0x0) {
      __this_02 = UnityEngine.Animation::get_Item
                            (__this_07->animation,__this_07->runAnimationName,(void *)0x0);
      if (__this_02 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::set_speed(__this_02,auVar31._0_4_,(void *)0x3fc00000);
        goto LAB_0012e076;
      }
    }
  }
  else {
LAB_0012e076:
    __this_07->shoutAudioName = *(void **)PTR_DAT_0127dd1c;
    if ((UnityEngine_Component *)__this_07->enemyTransform != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_rigidbody
                         ((UnityEngine_Component *)__this_07->enemyTransform,(void *)0x0);
      if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
        UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
        if ((UnityEngine_Component *)__this_07->enemyTransform != (UnityEngine_Component *)0x0) {
          pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_07->enemyTransform,(void *)0x0);
          if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
            UnityEngine.Rigidbody::set_isKinematic(pUVar6,true,(void *)0x0);
            puVar2 = PTR_DAT_0127dc1c;
            uVar59 = CONCAT44(PTR_DAT_0127dc1c,__this_07);
            uVar58 = CONCAT44(PTR_DAT_0127dc1c,__this_07);
            auVar57 = auVar31._4_12_;
            **(int **)(*(int *)PTR_DAT_0127dc1c + 0x50) = __this_07->attackDamage;
            pMVar8 = __this_07->monsterConfig;
            if (pMVar8 != (MonsterConfig *)0x0) {
              pvVar24 = pMVar8->attack;
            }
            if (pMVar8 != (MonsterConfig *)0x0 && pvVar24 != (void *)0x0) {
              if (*(int *)((int)pvVar24 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar57 = extraout_var;
              }
              uVar58 = uVar59;
              if (*(int *)((int)pvVar24 + 0x10) != 0) {
                auVar32._0_4_ = *(undefined4 *)(*(int *)((int)pvVar24 + 0x10) + 0x18);
                auVar32._4_12_ = auVar57;
                auVar33._8_8_ = auVar57._4_8_;
                auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
                iVar7 = *(int *)(*(int *)puVar2 + 0x50);
                *(int *)(iVar7 + 4) = (int)auVar33._0_8_;
                pMVar8 = __this_07->monsterConfig;
                if (pMVar8 != (MonsterConfig *)0x0) {
                  __this_07 = pMVar8->attack;
                }
                uVar58 = CONCAT44(puVar2,__this_07);
                if (pMVar8 != (MonsterConfig *)0x0 && __this_07 != (Mutalisk *)0x0) {
                  if (__this_07->enemyTransform == (UnityEngine_Transform *)0x0) {
                    func_0x00e89b48();
                    auVar33._0_4_ = (void *)func_0x00e89944();
                    auVar33._4_12_ = extraout_var_00;
                    iVar7 = extraout_r1;
                  }
                  pUVar9 = __this_07->animation;
                  if (pUVar9 != (UnityEngine_Animation *)0x0) {
                    iVar7 = *(int *)(*(int *)puVar2 + 0x50);
                    auVar33._0_4_ = pUVar9[2].klass;
                  }
                  uVar58 = CONCAT44(puVar2,__this_07);
                  if (pUVar9 != (UnityEngine_Animation *)0x0) {
                    *(int *)(iVar7 + 8) = auVar33._0_4_;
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
  uVar59 = func_0x00e899f0();
  iVar7 = (int)uVar59;
  uStack_3c = 0x12e13b;
  pvStack_44 = pvVar24;
  ppiStack_40 = &piStack_20;
  uStack_4c = uVar58;
  if (cRam0141d2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2cc = '\x01';
  }
  puVar3 = PTR_DAT_0127cc1c;
  puVar2 = PTR_DAT_0127cac4;
  if ((int)((ulonglong)uVar59 >> 0x20) == 1) {
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    uVar5 = **(undefined4 **)(iVar10 + 0x50);
    func_0x00e97d5c(&uStack_54,0xd,iVar7);
    (*(code *)*puStack_50)(uStack_54,uVar5);
    pUVar21 = *(UnityEngine_Transform **)(iVar7 + 0xc);
    UVar29 = UnityEngine.Vector3::get_down(auStack_60,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(apvStack_6c,UVar29,d,(void *)0x0);
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar21,UVar29,apvStack_6c[0]);
      puVar2 = PTR_DAT_0127cc1c;
      pUVar22 = *(UnityEngine_GameObject **)(iVar7 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar22,**(int **)(*(int *)puVar2 + 0x50),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) {
          pUVar6 = UnityEngine.GameObject::get_rigidbody
                             (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          if (*(UnityEngine_Component **)(iVar7 + 0xc) != (UnityEngine_Component *)0x0) {
            pUVar6 = UnityEngine.Component::get_rigidbody
                               (*(UnityEngine_Component **)(iVar7 + 0xc),(void *)0x0);
            if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
              UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pUVar22 = *(UnityEngine_GameObject **)(iVar7 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar22,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
      if (*(UnityEngine_Component **)(iVar7 + 0xc) != (UnityEngine_Component *)0x0) {
        pUVar6 = UnityEngine.Component::get_rigidbody
                           (*(UnityEngine_Component **)(iVar7 + 0xc),(void *)0x0);
        if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
          if (pcRam01423cf8 == (code *)0x0) {
            pcRam01423cf8 =
                 (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423cf8)(pUVar6,1);
          return;
        }
      }
    }
  }
  uVar58 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar58 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d2d0 = '\x01';
  }
  pUVar21 = *(UnityEngine_Transform **)((int)uVar58 + 0xc);
  auVar34._0_12_ = UnityEngine.Vector3::get_up(auStack_a0,(void *)0x0);
  auVar34._12_4_ = d_00;
  auVar35._0_8_ = auVar34._0_8_;
  auVar35._8_8_ = auVar34._8_8_;
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_ac,auVar35._0_12_,d_00,(void *)0x0);
  UVar29 = UnityEngine.Vector3::op_Multiply
                     (&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,UVar29,d_01,(void *)0x0);
  if (pUVar21 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar21,UVar29,UStack_c4.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    pvVar17 = *(void **)((int)uVar58 + 0xc);
    if (pvVar17 != (void *)0x0) {
      auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_c4,pvVar17);
      puVar2 = PTR_DAT_0127cb44;
      auVar36._12_4_ = extraout_s3_00;
      auVar57 = auVar36._4_12_;
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
        auVar57 = extraout_var_01;
      }
      auVar37._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
      auVar37._4_12_ = auVar57;
      FixedToFP(auVar37._0_8_,0,0,0,0x20);
      return;
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  ppvVar19 = &pvStack_100;
  pEVar23 = (Enemy *)0x141d2d4;
  fVar28 = extraout_s0;
  pvStack_100 = pvVar24;
  pvStack_fc = pvVar24;
  if (cRam0141d2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar5;
    uVar5 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar5;
    uVar5 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar5;
    cRam0141d2d4 = '\x01';
    fVar28 = extraout_s0_00;
  }
  pPStack_108 = (Player *)0x0;
  pEStack_10c = (Enemy *)0x0;
  uStack_118 = 0;
  ppvStack_104 = (void **)0x0;
  uStack_110 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar28 = (float)func_0x00e97f1c();
  }
  pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar17 = pvVar24;
  if (pLVar11 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar11,(void *)0x0);
    if (bVar4) {
LAB_0012e4e2:
      pEVar23 = (Enemy *)PTR_DAT_0127c980;
      if (__this_03->attacked != false) {
        return;
      }
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        fVar28 = (float)func_0x00e97f1c();
        iVar7 = *(int *)pEVar23;
      }
      bVar4 = Enemy::AnimationPlayed
                        (__this_03,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),fVar28,
                         (void *)0x3f19999a);
      if (!bVar4) {
        return;
      }
      if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_130 + 0xc),__this_03->enemyTransform);
        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar23 = (Enemy *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_130,__this_03->enemyTransform);
          pvVar17 = (void *)auStack_130._12_4_;
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar5,auStack_130._4_4_);
            auVar38._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_148 + 0xc),__this_03->enemyTransform);
            auVar38._12_4_ = x;
            auVar39._4_12_ = auVar38._4_12_;
            auVar39._0_4_ = 0x3f4ccccd;
            auVar40._8_8_ = auVar38._8_8_;
            auVar40._0_8_ = FloatVectorAdd(unaff_d9,auVar39._0_8_,2);
            pUStack_1d0 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector3::_ctor
                      (auVar40._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                       &pEStack_10c);
            if (__this_03->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_148,__this_03->target);
              if (__this_03->target != (UnityEngine_Transform *)0x0) {
                pEVar23 = (Enemy *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_160 + 0xc),__this_03->target);
                pvVar17 = (void *)auStack_148._0_4_;
                if (__this_03->target != (UnityEngine_Transform *)0x0) {
                  unaff_d9 = CONCAT44(uVar5,uStack_150);
                  auVar41._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_160,__this_03->target);
                  auVar41._12_4_ = x_00;
                  auVar42._4_12_ = auVar41._4_12_;
                  auVar42._0_4_ = 0x3f19999a;
                  auVar43._8_8_ = auVar41._8_8_;
                  auVar43._0_8_ = FloatVectorAdd(unaff_d9,auVar42._0_8_,2);
                  uStack_168 = 0;
                  uStack_16c = 0;
                  uStack_164 = 0;
                  pUStack_1d0 = (UnityEngine_Transform *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar43._0_12_,x_00,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_16c);
                  pUStack_1d0 = (UnityEngine_Transform *)uStack_164;
                  pEStack_1cc = pEStack_10c;
                  pPStack_1c8 = pPStack_108;
                  pUStack_1c4 = (UnityEngine_Transform *)ppvStack_104;
                  uStack_1c0 = 0;
                  UVar29.x = auVar43._12_4_;
                  UVar29.y = (undefined4)extraout_d2_01;
                  UVar29.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                  UVar29 = UnityEngine.Vector3::op_Subtraction
                                     (&uStack_178,auVar43._0_12_,UVar29,(void *)0x0);
                  uStack_110 = uStack_170;
                  uStack_118 = uStack_178;
                  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_184);
                  pUStack_1d0 = (UnityEngine_Transform *)uStack_17c;
                  pEStack_1cc = (Enemy *)0x41400000;
                  pPStack_1c8 = (Player *)0x0;
                  auVar44._0_12_ =
                       UnityEngine.Vector3::op_Multiply(&pUStack_190,UVar29,d_02,(void *)0x0);
                  auVar44._12_4_ = extraout_s3_01;
                  pUStack_1b0 = pUStack_190;
                  pUStack_1b4 = pUStack_18c;
                  pUStack_1b8 = pUStack_188;
                  pEVar14 = (Enemy *)UnityEngine.Resources::Load
                                               ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                                (void *)0x0);
                  ppvVar19 = ppvStack_104;
                  unaff_r8 = pPStack_108;
                  pEVar25 = pEStack_10c;
                  if (pEVar14 != (Enemy *)0x0) {
                    if (pEVar14->klass != *(void **)PTR_DAT_0127c750) {
                      pEVar14 = (Enemy *)0x0;
                    }
                    pEVar23 = pEVar14;
                  }
                  unaff_r11 = (undefined *)0x0;
                  pUStack_1d0 = pUStack_1b8;
                  pEStack_1cc = (Enemy *)0x0;
                  UVar29 = UnityEngine.Vector3::op_UnaryNegation
                                     (auStack_19c,auVar44._0_12_,(void *)0x0);
                  pUStack_1d0 = (UnityEngine_Transform *)uStack_194;
                  pEStack_1cc = (Enemy *)0x0;
                  UVar45 = UnityEngine.Quaternion::LookRotation(&pUStack_1ac,UVar29,(void *)0x0);
                  pUStack_1d0 = (UnityEngine_Transform *)ppvVar19;
                  pEStack_1cc = (Enemy *)pUStack_1ac;
                  pPStack_1c8 = (Player *)pUStack_1a8;
                  pUStack_1c4 = pUStack_1a4;
                  uStack_1c0 = uStack_1a0;
                  uStack_1bc = 0;
                  rotation.x = UVar45.w;
                  rotation.y = (undefined4)extraout_d2_02;
                  rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                  rotation.w = (float)extraout_s6;
                  __this_04 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,(UnityEngine_Object *)pEVar23,UVar45._0_12_,
                                         rotation,pEVar25);
                  if (((__this_04 != (UnityEngine_Object *)0x0) &&
                      (__this_04->klass == *(void **)PTR_DAT_0127c750)) &&
                     (__this_04 != (UnityEngine_Object *)0x0)) {
                    pEVar23 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 ((UnityEngine_GameObject *)__this_04,
                                                  *(void **)PTR_DAT_0127d790);
                    auVar57 = UVar45._4_12_;
                    if (pEVar23 != (Enemy *)0x0) {
                      pEVar23->animation = (UnityEngine_Animation *)pUStack_1b0;
                      pEVar23->rigidbody = pUStack_1b4;
                      pEVar23->aimedTransform = pUStack_1b8;
                      (pEVar23->spawnCenter).x = (float)__this_03->attackDamage;
                      pMVar8 = __this_03->monsterConfig;
                      if (pMVar8 != (MonsterConfig *)0x0) {
                        pEVar25 = pMVar8->attack;
                      }
                      if (pMVar8 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
                        if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          auVar57 = extraout_var_02;
                        }
                        if ((UnityEngine_CharacterController *)pEVar25->animation !=
                            (UnityEngine_CharacterController *)0x0) {
                          auVar46._0_4_ =
                               ((UnityEngine_CharacterController *)pEVar25->animation)[1].
                               m_UnityRuntimeReferenceData.instanceID;
                          auVar46._4_12_ = auVar57;
                          uVar58 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
                          (pEVar23->spawnCenter).y = (float)(Timer *)uVar58;
                          (pEVar23->spawnCenter).z = 0.0;
                          (pEVar23->patrolTarget).x = 1.4013e-45;
                          pMVar8 = __this_03->monsterConfig;
                          if (pMVar8 != (MonsterConfig *)0x0) {
                            pEVar25 = pMVar8->attack;
                          }
                          if (pMVar8 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
                            if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((UnityEngine_CharacterController *)pEVar25->animation !=
                                (UnityEngine_CharacterController *)0x0) {
                              pEVar23->target =
                                   (UnityEngine_Transform *)
                                   ((UnityEngine_CharacterController *)pEVar25->animation)[2].klass;
                              unaff_r11 = PTR_DAT_0127cb14;
                              (pEVar23->patrolTarget).y = (float)__this_03->enemyType;
                              __this_03->attacked = true;
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar12 != (GameApp *)0x0) {
                                pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0);
                                if (pGVar13 != (GameMode *)0x0) {
                                  unaff_r8 = (Player *)0x0;
                                  bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                                  ppvVar19 = ppvStack_104;
                                  pEVar23 = pEStack_10c;
                                  if (!bVar4) {
                                    return;
                                  }
                                  __this_03 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127db48);
                                  auVar47._4_12_ = extraout_var_03;
                                  auVar47._0_4_ = extraout_s0_01;
                                  pUStack_1d0 = (UnityEngine_Transform *)ppvVar19;
                                  pEStack_1cc = (Enemy *)pUStack_1b0;
                                  pPStack_1c8 = (Player *)pUStack_1b4;
                                  pUStack_1c4 = pUStack_1b8;
                                  uStack_1c0 = 0;
                                  speed.x = extraout_var_03._8_4_;
                                  speed.y = (float)extraout_s4;
                                  speed.z = extraout_s5;
                                  EnemyShotRequest::_ctor
                                            ((EnemyShotRequest *)__this_03,6,auVar47._0_12_,speed,
                                             pEVar23);
                                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar12 != (GameApp *)0x0) {
                                    __this_05 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
                                    if (__this_05 != (NetworkManager *)0x0) {
                                      NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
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
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar28 = (float)func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0);
        if (pGVar13 != (GameMode *)0x0) {
          bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
          if (!bVar4) {
            return;
          }
          goto LAB_0012e4e2;
        }
      }
    }
  }
  func_0x00e899f0();
  pEVar25 = *ppvVar19;
  pvVar26 = ppvVar19[3];
  ppvStack_1e4 = ppvVar19 + 5;
  aiStack_1d8[0] = (int)ppvVar19[4] + -0x65;
  aiStack_1d8[1] = 0x12e839;
  pvVar20 = (void *)0x141d2d8;
  pPStack_1f0 = unaff_r8;
  pEStack_1ec = __this_03;
  puStack_1e8 = unaff_r11;
  pEStack_1e0 = pEVar23;
  pvStack_1dc = pvVar26;
  if (cRam0141d2d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,in_stack_00000098,ppvVar19[1],ppvVar19[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2d8 = '\x01';
  }
  pEStack_200 = (Enemy *)0x0;
  pPStack_204 = (Player *)0x0;
  pvStack_1fc = (void *)0x0;
  func_0x00e97d5c(&uStack_1f8,0x1a,pEVar25);
  (*(code *)*puStack_1f4)(uStack_1f8);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_21c + 0xc),pEVar25->target);
  bVar4 = Enemy::ArriveAtTargetWaypoint(pEVar25,(void *)0x0);
  if (!bVar4) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar48._0_4_ = pEVar25->runSpeed;
    auVar48._4_12_ = extraout_var_04;
    auVar49._12_4_ = extraout_var_04._8_4_;
    auVar49._0_8_ = auVar48._0_8_;
    auVar49._8_4_ = pEVar25->lastPathFindingTime;
    uVar58 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar49._8_8_,2,0x20);
    if ((float)uVar58 <= 3.0 / auVar48._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar25->lastPathFindingTime = extraout_r0_00;
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_21c,pEVar25->enemyTransform);
  pEVar23 = (Enemy *)(pEVar25->lastTarget).x;
  pvVar26 = (void *)(pEVar25->lastTarget).y;
  pvVar20 = (void *)(pEVar25->lastTarget).z;
  UVar29 = UnityEngine.Vector3::get_zero
                     (&UStack_234.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_02;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar29,rhs,pEVar23);
  method_03 = (void *)auStack_21c._4_4_;
  if (bVar4) {
    if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_234,pEVar25->target);
    UVar29 = UnityEngine.Vector3::get_up(auStack_240,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_24c,UVar29,d_03,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_03;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar50._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_258,UVar29,b,(void *)0x0);
    auVar50._12_4_ = extraout_s3_04;
    method_03 = (void *)auStack_21c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar50._0_4_ = func_0x00e97f1c();
      auVar50._4_12_ = extraout_var_05;
      method_03 = (void *)auStack_21c._4_4_;
    }
    pvVar20 = (void *)0x0;
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar23 = pEStack_244;
    pvVar26 = pvStack_248;
    if (pLVar11 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar11,(void *)0x0);
    Enemy::ChangeTarget(pEVar25,auVar50._0_12_,iStack_258,bStack_254,pvStack_250);
  }
  func_0x00e97d5c(&uStack_1f8,0x26,pEVar25);
  (*(code *)*puStack_1f4)(auStack_264,uStack_1f8);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar26 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_27c + 0xc),pEVar25->enemyTransform);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar51._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_27c,pEVar25->enemyTransform);
  auVar51._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_204);
  pvVar20 = pvStack_1fc;
  pEVar23 = pEStack_200;
  unaff_r8 = pPStack_204;
  uStack_284 = 0;
  uStack_288 = 0;
  uStack_280 = 0;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,auVar51._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_288);
  b_00.x = auVar51._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_00,(void *)0x0);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar52._0_12_ = UnityEngine.Transform::get_position(&UStack_2a0,pEVar25->target);
  auVar52._12_4_ = x_02;
  uStack_2a8 = 0;
  uStack_2ac = 0;
  uStack_2a4 = 0;
  UnityEngine.Vector3::_ctor
            (auVar52._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_2ac);
  b_01.x = auVar52._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar53._0_12_ = UnityEngine.Vector3::op_Addition(auStack_2b8,auVar52._0_12_,b_01,(void *)0x0);
  auVar53._12_4_ = b_01.x;
  uStack_2c0 = 0;
  uStack_2c4 = 0;
  uStack_2bc = 0;
  UnityEngine.Vector3::_ctor
            (auVar53._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_2c4);
  b_02.x = auVar53._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar29 = UnityEngine.Vector3::op_Addition(auStack_2d0,auVar53._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar54._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2dc,UVar29,b_03,(void *)0x0);
  WStack_300.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_300.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_300.distances = (void *)0x0;
  uStack_2e0 = 0;
  uStack_2e4 = 0;
  UVar1.m_Direction.z = (float)uStack_2d8;
  UVar1.m_Direction.y = (float)uStack_2dc;
  UVar1.m_Origin.y = (float)UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_300.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_290;
  UVar1.m_Direction.x = (float)uStack_290._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_05;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar54._12_4_ = extraout_s3_05;
  UnityEngine.Ray::_ctor(UVar1,auVar54._0_12_,direction,pvStack_2d4);
  distance = auVar54._0_4_;
  (pEVar25->ray).m_Origin.x = (float)WStack_300.distances;
  (pEVar25->ray).m_Origin.y = (float)WStack_300.adjacentWayPoints;
  *(ulonglong *)&(pEVar25->ray).m_Origin.z =
       CONCAT44(uStack_2e8,WStack_300.<HelpDistance>k__BackingField);
  (pEVar25->ray).m_Direction.y = (float)uStack_2e4;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar25->ray).m_Direction.z = (float)uStack_2e0;
  unaff_r8 = (Player *)(pEVar25->ray).m_Direction.x;
  __this_03 = (Enemy *)(pEVar25->ray).m_Direction.y;
  fVar28 = (pEVar25->ray).m_Direction.z;
  UVar1 = pEVar25->ray;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  hitInfo = &pEVar25->rayhit;
  uVar62 = 0;
  uVar5 = 0x42c80000;
  pvVar26 = (void *)0x1;
  pvVar20 = (void *)(1 << (*(uint *)(iVar7 + 0x14) & 0x1f));
  pEVar23 = (Enemy *)(1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                     (uint)pvVar20);
  method_00 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | (uint)pEVar23);
  pPVar60 = unaff_r8;
  pEVar14 = __this_03;
  pUVar61 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar4) {
    return;
  }
  if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1f8,4);
  iVar7 = (*(code *)*puStack_1f4)(uStack_1f8);
  auVar55._4_12_ = extraout_var_06;
  auVar55._0_4_ = extraout_s0_02;
  if (iVar7 == 1) {
    __this_00.m_Normal.z = (float)pEVar14;
    __this_00.m_Normal.y = (float)pPVar60;
    __this_00.m_FaceID = (int)fVar28;
    __this_00.m_Distance = (float)pUVar61;
    __this_00.m_UV.x = (float)uVar5;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar62;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar15 = UnityEngine.RaycastHit::get_collider(__this_00,method_03);
    if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_0012ed88;
    pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_0012ed88;
    pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
    iVar7 = *(int *)puVar2;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      auVar55._0_4_ = func_0x00e97f1c();
      auVar55._4_12_ = extraout_var_07;
      iVar7 = *(int *)puVar2;
    }
    if (pvVar26 != *(void **)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_03,0);
    if (pEVar25->targetPlayer != (Player *)0x0) {
      pvVar20 = (void *)0x0;
      Player::GetUserID(pEVar25->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar25,auVar55._0_12_,auStack_21c._12_4_,(bool)fly,pvStack_208);
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar25->aStarPathFinding,(void *)0x0);
        pEVar25->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1f8,4);
    iVar7 = (*(code *)*puStack_1f4)(uStack_1f8);
    auVar55._4_12_ = extraout_var_08;
    auVar55._0_4_ = extraout_s0_03;
    UVar29 = auVar55._0_12_;
    if (iVar7 == 0) {
      __this_01.m_Normal.z = (float)pEVar14;
      __this_01.m_Normal.y = (float)pPVar60;
      __this_01.m_FaceID = (int)fVar28;
      __this_01.m_Distance = (float)pUVar61;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar62;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_01,method_03);
      if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_0012ed88;
      pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_0012ed88;
      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        auVar55._0_4_ = func_0x00e97f1c();
        auVar55._4_12_ = extraout_var_09;
        iVar7 = *(int *)puVar2;
      }
      UVar29 = auVar55._0_12_;
      if (pEVar23 == *(Enemy **)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar26 = (void *)0x0;
    pEVar25->seePlayer = false;
    if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar23 = (Enemy *)pEVar25->targetPlayer;
      bVar4 = AStarPathFinding::GetNextWayPoint
                        (pEVar25->aStarPathFinding,UVar29,pPStack_204,pEStack_200,pvStack_1fc);
      if (!bVar4) {
        return;
      }
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar16 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
        if (pWVar16 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar20 = (void *)0x0;
          pWVar16 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
          if (pWVar16 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_300,pWVar16);
            UVar29 = UnityEngine.Vector3::get_up(auStack_30c,(void *)0x0);
            UVar29 = UnityEngine.Vector3::op_Multiply(auStack_318,UVar29,d_04,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_06;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar29 = UnityEngine.Vector3::op_Addition(&iStack_324,UVar29,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar25,UVar29,iStack_324,bStack_320,pvStack_31c);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_06 = (Boomer *)func_0x00e899f0();
  uStackY_35c = 0x12ed8d;
  fVar28 = extraout_s0_04;
  uStackY_388 = unaff_d9;
  pPStackY_374 = unaff_r8;
  pEStackY_370 = __this_03;
  pvStackY_36c = pvVar20;
  pEStackY_368 = pEVar23;
  pvStackY_364 = pvVar26;
  piStackY_360 = aiStack_1d8;
  pvStackY_390 = pvVar17;
  pvStackY_38c = pvVar24;
  if (cRam0141d2dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2dc = '\x01';
    fVar28 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_06,fVar28,method_02);
  func_0x00e97d5c(&uStackY_398,0x26,__this_06);
  (*(code *)*puStackY_394)(auStackY_3a4,uStackY_398);
  puVar2 = PTR_DAT_0127cac4;
  pEVar27 = __this_06->state;
  iVar7 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  pEVar18 = *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x14);
  if (pEVar27 == pEVar18) {
    if ((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_rigidbody
                         ((UnityEngine_Component *)__this_06->collider,(void *)0x0);
      if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
        UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
        if ((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) {
          pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_06->collider,(void *)0x0);
          if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
            UnityEngine.Rigidbody::set_isKinematic(pUVar6,false,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pEVar27 = __this_06->state;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar18 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar27 == pEVar18) {
      if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_3bc + 0xc),__this_06->enemyTransform);
        return;
      }
    }
    else {
      pUVar21 = __this_06->enemyTransform;
      fVar28 = __this_06->floorHeight;
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_3bc,pUVar21);
        if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_3d4 + 0xc),__this_06->enemyTransform);
          if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar28),
                           CONCAT44(pvVar24,0x4019999a),2);
            UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_3d4,__this_06->enemyTransform);
            uStackY_3dc = 0;
            uStackY_3e0 = 0;
            uStackY_3d8 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar29,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_3e0);
            auVar56._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar56._4_12_ = extraout_var_10;
            to.x = extraout_var_10._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar29 = UnityEngine.Vector3::Lerp(apvStackY_3ec,auVar56._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar21,UVar29,apvStackY_3ec[0]);
            return;
          }
        }
      }
    }
  }
  pEVar23 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar23,(void *)0x0);
  Enemy::get_AttackRange(pEVar23,(void *)0x0);
  Enemy::get_AttackRange(pEVar23,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}



// void Mutalisk__Init (Mutalisk_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x129fb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::Init(Mutalisk *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_AnimationState *__this_02;
  UnityEngine_Rigidbody *pUVar6;
  MonsterConfig *pMVar7;
  UnityEngine_Animation *pUVar8;
  int iVar9;
  Enemy *__this_03;
  Lobby *pLVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  Enemy *pEVar13;
  UnityEngine_Object *__this_04;
  NetworkManager *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar14;
  WayPoint *pWVar15;
  Boomer *__this_06;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  int iVar16;
  int extraout_r1;
  void *pvVar17;
  void *method_02;
  EnemyState *pEVar18;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar19;
  void *pvVar20;
  UnityEngine_Transform *pUVar21;
  UnityEngine_GameObject *pUVar22;
  Enemy *pEVar23;
  UnityEngine_RaycastHit *hitInfo;
  void *pvVar24;
  Enemy *pEVar25;
  void *pvVar26;
  EnemyState *pEVar27;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar28;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar29;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar57 [12];
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [16];
  float d;
  float d_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 auVar36 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar37 [16];
  float x;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float x_00;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float d_02;
  undefined4 extraout_s3_01;
  undefined1 auVar44 [16];
  UnityEngine_Quaternion UVar45;
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_02;
  float d_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar50 [16];
  undefined1 extraout_var_05 [12];
  float x_01;
  undefined1 auVar51 [16];
  float x_02;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar54 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  float d_04;
  undefined4 extraout_s3_06;
  float x_03;
  undefined1 extraout_var_10 [12];
  undefined1 auVar56 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  undefined8 unaff_d9;
  undefined8 uVar58;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  undefined4 in_stack_000000a8;
  void *apvStackY_3dc [3];
  undefined4 uStackY_3d0;
  undefined4 uStackY_3cc;
  undefined4 uStackY_3c8;
  undefined1 auStackY_3c4 [24];
  undefined1 auStackY_3ac [24];
  undefined1 auStackY_394 [12];
  undefined4 uStackY_388;
  undefined4 *puStackY_384;
  void *pvStackY_380;
  void *pvStackY_37c;
  undefined8 uStackY_378;
  Player *pPStackY_364;
  Enemy *pEStackY_360;
  void *pvStackY_35c;
  Enemy *pEStackY_358;
  void *pvStackY_354;
  int *piStackY_350;
  undefined4 uStackY_34c;
  Player *pPVar59;
  UnityEngine_RaycastHit *pUVar60;
  undefined4 uVar61;
  undefined1 fly;
  void *method_03;
  int iStack_314;
  bool bStack_310;
  void *pvStack_30c;
  undefined1 auStack_308 [12];
  undefined1 auStack_2fc [12];
  WayPoint WStack_2f0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  void *pvStack_2c4;
  undefined1 auStack_2c0 [12];
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [12];
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_290;
  undefined8 uStack_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined1 auStack_26c [24];
  undefined1 auStack_254 [12];
  int iStack_248;
  bool bStack_244;
  void *pvStack_240;
  undefined1 auStack_23c [4];
  void *pvStack_238;
  Enemy *pEStack_234;
  undefined1 auStack_230 [12];
  UnityEngine_Transform UStack_224;
  undefined1 auStack_20c [20];
  void *pvStack_1f8;
  Player *pPStack_1f4;
  Enemy *pEStack_1f0;
  void *pvStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  Player *pPStack_1e0;
  Enemy *pEStack_1dc;
  undefined *puStack_1d8;
  void **ppvStack_1d4;
  Enemy *pEStack_1d0;
  void *pvStack_1cc;
  int aiStack_1c8 [2];
  UnityEngine_Transform *pUStack_1c0;
  Enemy *pEStack_1bc;
  Player *pPStack_1b8;
  UnityEngine_Transform *pUStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  UnityEngine_Transform *pUStack_1a8;
  UnityEngine_Rigidbody *pUStack_1a4;
  UnityEngine_CharacterController *pUStack_1a0;
  UnityEngine_CharacterController *pUStack_19c;
  UnityEngine_Rigidbody *pUStack_198;
  UnityEngine_Transform *pUStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [8];
  undefined4 uStack_184;
  UnityEngine_CharacterController *pUStack_180;
  UnityEngine_Rigidbody *pUStack_17c;
  UnityEngine_Transform *pUStack_178;
  undefined1 auStack_174 [8];
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  undefined8 uStack_108;
  undefined4 uStack_100;
  Enemy *pEStack_fc;
  Player *pPStack_f8;
  void **ppvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  UnityEngine_Transform UStack_ac;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  Mutalisk *pMStack_34;
  UnityEngine_GameObject *pUStack_30;
  void *pvStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  pvVar24 = (void *)0x141d2c8;
  if (cRam0141d2c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    uVar5 = func_0x00e8f1d0(0x246);
    *(undefined4 *)PTR_DAT_0127dd1c = uVar5;
    cRam0141d2c8 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  auVar31._0_12_ = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  auVar31._12_4_ = extraout_s3;
  (__this->lastTarget).z = uStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  RandomRunAnimation(__this,method_01);
  bVar4 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar4) {
    __this->hp = __this->hp * 3;
    auVar30._4_12_ = auVar31._4_12_;
    auVar30._0_4_ = __this->runSpeed;
    auVar31._0_8_ = FloatVectorAdd(auVar30._0_8_,0,2);
    __this->runSpeed = (float)auVar31._0_8_;
    __this->attackDamage = __this->attackDamage << 1;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (__this_02 = UnityEngine.Animation::get_Item
                              (__this->animation,__this->runAnimationName,(void *)0x0),
       __this_02 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_speed(__this_02,auVar31._0_4_,(void *)0x3fc00000);
      goto LAB_0012e076;
    }
  }
  else {
LAB_0012e076:
    __this->shoutAudioName = *(void **)PTR_DAT_0127dd1c;
    if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
       pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
      if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
         (pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
         pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar6,true,(void *)0x0);
        gObject = (UnityEngine_GameObject *)PTR_DAT_0127dc1c;
        auVar57 = auVar31._4_12_;
        **(int **)(*(int *)PTR_DAT_0127dc1c + 0x50) = __this->attackDamage;
        pMVar7 = __this->monsterConfig;
        if (pMVar7 != (MonsterConfig *)0x0) {
          pvVar24 = pMVar7->attack;
        }
        if (pMVar7 != (MonsterConfig *)0x0 && pvVar24 != (void *)0x0) {
          if (*(int *)((int)pvVar24 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar57 = extraout_var;
          }
          if (*(int *)((int)pvVar24 + 0x10) != 0) {
            auVar32._0_4_ = *(undefined4 *)(*(int *)((int)pvVar24 + 0x10) + 0x18);
            auVar32._4_12_ = auVar57;
            auVar33._8_8_ = auVar57._4_8_;
            auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
            iVar16 = *(int *)(*(int *)gObject + 0x50);
            *(int *)(iVar16 + 4) = (int)auVar33._0_8_;
            pMVar7 = __this->monsterConfig;
            if (pMVar7 != (MonsterConfig *)0x0) {
              __this = pMVar7->attack;
            }
            if (pMVar7 != (MonsterConfig *)0x0 && __this != (Mutalisk *)0x0) {
              if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                auVar33._0_4_ = (void *)func_0x00e89944();
                auVar33._4_12_ = extraout_var_00;
                iVar16 = extraout_r1;
              }
              pUVar8 = __this->animation;
              if (pUVar8 != (UnityEngine_Animation *)0x0) {
                iVar16 = *(int *)(*(int *)gObject + 0x50);
                auVar33._0_4_ = pUVar8[2].klass;
              }
              if (pUVar8 != (UnityEngine_Animation *)0x0) {
                *(int *)(iVar16 + 8) = auVar33._0_4_;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar58 = func_0x00e899f0();
  iVar16 = (int)uVar58;
  uStack_24 = 0x12e13b;
  pMStack_34 = __this;
  pUStack_30 = gObject;
  pvStack_2c = pvVar24;
  puStack_28 = auStack_48 + 0x40;
  if (cRam0141d2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2cc = '\x01';
  }
  puVar3 = PTR_DAT_0127cc1c;
  puVar2 = PTR_DAT_0127cac4;
  if ((int)((ulonglong)uVar58 >> 0x20) == 1) {
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    uVar5 = **(undefined4 **)(iVar9 + 0x50);
    func_0x00e97d5c(&uStack_3c,0xd,iVar16);
    (*(code *)*puStack_38)(uStack_3c,uVar5);
    pUVar21 = *(UnityEngine_Transform **)(iVar16 + 0xc);
    UVar29 = UnityEngine.Vector3::get_down(auStack_48,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar29,d,(void *)0x0);
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar21,UVar29,apvStack_54[0]);
      puVar2 = PTR_DAT_0127cc1c;
      pUVar22 = *(UnityEngine_GameObject **)(iVar16 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar22,**(int **)(*(int *)puVar2 + 0x50),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar16 + 8) != (UnityEngine_GameObject *)0x0) {
          pUVar6 = UnityEngine.GameObject::get_rigidbody
                             (*(UnityEngine_GameObject **)(iVar16 + 8),(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          if ((*(UnityEngine_Component **)(iVar16 + 0xc) != (UnityEngine_Component *)0x0) &&
             (pUVar6 = UnityEngine.Component::get_rigidbody
                                 (*(UnityEngine_Component **)(iVar16 + 0xc),(void *)0x0),
             pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
            UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pUVar22 = *(UnityEngine_GameObject **)(iVar16 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar22,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
      if ((*(UnityEngine_Component **)(iVar16 + 0xc) != (UnityEngine_Component *)0x0) &&
         (pUVar6 = UnityEngine.Component::get_rigidbody
                             (*(UnityEngine_Component **)(iVar16 + 0xc),(void *)0x0),
         pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
        if (pcRam01423cf8 == (code *)0x0) {
          pcRam01423cf8 =
               (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423cf8)(pUVar6,1);
        return;
      }
    }
  }
  uVar58 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar58 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d2d0 = '\x01';
  }
  pUVar21 = *(UnityEngine_Transform **)((int)uVar58 + 0xc);
  auVar34._0_12_ = UnityEngine.Vector3::get_up(auStack_88,(void *)0x0);
  auVar34._12_4_ = d_00;
  auVar35._0_8_ = auVar34._0_8_;
  auVar35._8_8_ = auVar34._8_8_;
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_94,auVar35._0_12_,d_00,(void *)0x0);
  UVar29 = UnityEngine.Vector3::op_Multiply
                     (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,UVar29,d_01,(void *)0x0);
  if (pUVar21 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar21,UVar29,UStack_ac.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    pvVar17 = *(void **)((int)uVar58 + 0xc);
    if (pvVar17 != (void *)0x0) {
      auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_ac,pvVar17);
      puVar2 = PTR_DAT_0127cb44;
      auVar36._12_4_ = extraout_s3_00;
      auVar57 = auVar36._4_12_;
      iVar16 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar2;
        auVar57 = extraout_var_01;
      }
      auVar37._0_4_ = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x4c);
      auVar37._4_12_ = auVar57;
      FixedToFP(auVar37._0_8_,0,0,0,0x20);
      return;
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  ppvVar19 = &pvStack_f0;
  pEVar23 = (Enemy *)0x141d2d4;
  fVar28 = extraout_s0;
  pvStack_f0 = pvVar24;
  pvStack_ec = pvVar24;
  if (cRam0141d2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar5;
    uVar5 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar5;
    uVar5 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar5;
    cRam0141d2d4 = '\x01';
    fVar28 = extraout_s0_00;
  }
  pPStack_f8 = (Player *)0x0;
  pEStack_fc = (Enemy *)0x0;
  uStack_108 = 0;
  ppvStack_f4 = (void **)0x0;
  uStack_100 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar28 = (float)func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar17 = pvVar24;
  if (pLVar10 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar28 = (float)func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar4 = GameMode::IsSingle(pGVar12,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    pEVar23 = (Enemy *)PTR_DAT_0127c980;
    if (__this_03->attacked != false) {
      return;
    }
    iVar16 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      fVar28 = (float)func_0x00e97f1c();
      iVar16 = *(int *)pEVar23;
    }
    bVar4 = Enemy::AnimationPlayed
                      (__this_03,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x58),fVar28,
                       (void *)0x3f19999a);
    if (!bVar4) {
      return;
    }
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_120 + 0xc),__this_03->enemyTransform);
      if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
        pEVar23 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_120,__this_03->enemyTransform);
        pvVar17 = (void *)auStack_120._12_4_;
        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar5,auStack_120._4_4_);
          auVar38._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_138 + 0xc),__this_03->enemyTransform);
          auVar38._12_4_ = x;
          auVar39._4_12_ = auVar38._4_12_;
          auVar39._0_4_ = 0x3f4ccccd;
          auVar40._8_8_ = auVar38._8_8_;
          auVar40._0_8_ = FloatVectorAdd(unaff_d9,auVar39._0_8_,2);
          pUStack_1c0 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar40._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_fc);
          if (__this_03->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_138,__this_03->target);
            if (__this_03->target != (UnityEngine_Transform *)0x0) {
              pEVar23 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_150 + 0xc),__this_03->target);
              pvVar17 = (void *)auStack_138._0_4_;
              if (__this_03->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar5,uStack_140);
                auVar41._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_150,__this_03->target);
                auVar41._12_4_ = x_00;
                auVar42._4_12_ = auVar41._4_12_;
                auVar42._0_4_ = 0x3f19999a;
                auVar43._8_8_ = auVar41._8_8_;
                auVar43._0_8_ = FloatVectorAdd(unaff_d9,auVar42._0_8_,2);
                uStack_158 = 0;
                uStack_15c = 0;
                uStack_154 = 0;
                pUStack_1c0 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar43._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_15c);
                pUStack_1c0 = (UnityEngine_Transform *)uStack_154;
                pEStack_1bc = pEStack_fc;
                pPStack_1b8 = pPStack_f8;
                pUStack_1b4 = (UnityEngine_Transform *)ppvStack_f4;
                uStack_1b0 = 0;
                UVar29.x = auVar43._12_4_;
                UVar29.y = (undefined4)extraout_d2_01;
                UVar29.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar29 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_168,auVar43._0_12_,UVar29,(void *)0x0);
                uStack_100 = uStack_160;
                uStack_108 = uStack_168;
                UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_174);
                pUStack_1c0 = (UnityEngine_Transform *)uStack_16c;
                pEStack_1bc = (Enemy *)0x41400000;
                pPStack_1b8 = (Player *)0x0;
                auVar44._0_12_ =
                     UnityEngine.Vector3::op_Multiply(&pUStack_180,UVar29,d_02,(void *)0x0);
                auVar44._12_4_ = extraout_s3_01;
                pUStack_1a0 = pUStack_180;
                pUStack_1a4 = pUStack_17c;
                pUStack_1a8 = pUStack_178;
                pEVar13 = (Enemy *)UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                              (void *)0x0);
                ppvVar19 = ppvStack_f4;
                unaff_r8 = pPStack_f8;
                pEVar25 = pEStack_fc;
                if (pEVar13 != (Enemy *)0x0) {
                  if (pEVar13->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar13 = (Enemy *)0x0;
                  }
                  pEVar23 = pEVar13;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_1c0 = pUStack_1a8;
                pEStack_1bc = (Enemy *)0x0;
                UVar29 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_18c,auVar44._0_12_,(void *)0x0);
                pUStack_1c0 = (UnityEngine_Transform *)uStack_184;
                pEStack_1bc = (Enemy *)0x0;
                UVar45 = UnityEngine.Quaternion::LookRotation(&pUStack_19c,UVar29,(void *)0x0);
                pUStack_1c0 = (UnityEngine_Transform *)ppvVar19;
                pEStack_1bc = (Enemy *)pUStack_19c;
                pPStack_1b8 = (Player *)pUStack_198;
                pUStack_1b4 = pUStack_194;
                uStack_1b0 = uStack_190;
                uStack_1ac = 0;
                rotation.x = UVar45.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_04 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar23,UVar45._0_12_,
                                       rotation,pEVar25);
                if (((__this_04 != (UnityEngine_Object *)0x0) &&
                    (__this_04->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_04 != (UnityEngine_Object *)0x0)) {
                  pEVar23 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_04,
                                                *(void **)PTR_DAT_0127d790);
                  auVar57 = UVar45._4_12_;
                  if (pEVar23 != (Enemy *)0x0) {
                    pEVar23->animation = (UnityEngine_Animation *)pUStack_1a0;
                    pEVar23->rigidbody = pUStack_1a4;
                    pEVar23->aimedTransform = pUStack_1a8;
                    (pEVar23->spawnCenter).x = (float)__this_03->attackDamage;
                    pMVar7 = __this_03->monsterConfig;
                    if (pMVar7 != (MonsterConfig *)0x0) {
                      pEVar25 = pMVar7->attack;
                    }
                    if (pMVar7 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
                      if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar57 = extraout_var_02;
                      }
                      if ((UnityEngine_CharacterController *)pEVar25->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar46._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar25->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar46._4_12_ = auVar57;
                        uVar58 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
                        (pEVar23->spawnCenter).y = (float)(Timer *)uVar58;
                        (pEVar23->spawnCenter).z = 0.0;
                        (pEVar23->patrolTarget).x = 1.4013e-45;
                        pMVar7 = __this_03->monsterConfig;
                        if (pMVar7 != (MonsterConfig *)0x0) {
                          pEVar25 = pMVar7->attack;
                        }
                        if (pMVar7 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
                          if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar25->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar23->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar25->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar23->patrolTarget).y = (float)__this_03->enemyType;
                            __this_03->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar11 != (GameApp *)0x0) &&
                               (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                               pGVar12 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar4 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
                              ppvVar19 = ppvStack_f4;
                              pEVar23 = pEStack_fc;
                              if (!bVar4) {
                                return;
                              }
                              __this_03 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar47._4_12_ = extraout_var_03;
                              auVar47._0_4_ = extraout_s0_01;
                              pUStack_1c0 = (UnityEngine_Transform *)ppvVar19;
                              pEStack_1bc = (Enemy *)pUStack_1a0;
                              pPStack_1b8 = (Player *)pUStack_1a4;
                              pUStack_1b4 = pUStack_1a8;
                              uStack_1b0 = 0;
                              speed.x = extraout_var_03._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this_03,6,auVar47._0_12_,speed,
                                         pEVar23);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar11 != (GameApp *)0x0) &&
                                 (__this_05 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                                 __this_05 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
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
LAB_0012e834:
  func_0x00e899f0();
  pEVar25 = *ppvVar19;
  pvVar26 = ppvVar19[3];
  ppvStack_1d4 = ppvVar19 + 5;
  aiStack_1c8[0] = (int)ppvVar19[4] + -0x65;
  aiStack_1c8[1] = 0x12e839;
  pvVar20 = (void *)0x141d2d8;
  pPStack_1e0 = unaff_r8;
  pEStack_1dc = __this_03;
  puStack_1d8 = unaff_r11;
  pEStack_1d0 = pEVar23;
  pvStack_1cc = pvVar26;
  if (cRam0141d2d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,in_stack_000000a8,ppvVar19[1],ppvVar19[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2d8 = '\x01';
  }
  pEStack_1f0 = (Enemy *)0x0;
  pPStack_1f4 = (Player *)0x0;
  pvStack_1ec = (void *)0x0;
  func_0x00e97d5c(&uStack_1e8,0x1a,pEVar25);
  (*(code *)*puStack_1e4)(uStack_1e8);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_20c + 0xc),pEVar25->target);
  bVar4 = Enemy::ArriveAtTargetWaypoint(pEVar25,(void *)0x0);
  if (!bVar4) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar48._0_4_ = pEVar25->runSpeed;
    auVar48._4_12_ = extraout_var_04;
    auVar49._12_4_ = extraout_var_04._8_4_;
    auVar49._0_8_ = auVar48._0_8_;
    auVar49._8_4_ = pEVar25->lastPathFindingTime;
    uVar58 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar49._8_8_,2,0x20);
    if ((float)uVar58 <= 3.0 / auVar48._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar25->lastPathFindingTime = extraout_r0_00;
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20c,pEVar25->enemyTransform);
  pEVar23 = (Enemy *)(pEVar25->lastTarget).x;
  pvVar26 = (void *)(pEVar25->lastTarget).y;
  pvVar20 = (void *)(pEVar25->lastTarget).z;
  UVar29 = UnityEngine.Vector3::get_zero
                     (&UStack_224.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_02;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar29,rhs,pEVar23);
  method_03 = (void *)auStack_20c._4_4_;
  if (bVar4) {
    if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_224,pEVar25->target);
    UVar29 = UnityEngine.Vector3::get_up(auStack_230,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_23c,UVar29,d_03,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_03;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar50._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_248,UVar29,b,(void *)0x0);
    auVar50._12_4_ = extraout_s3_04;
    method_03 = (void *)auStack_20c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar50._0_4_ = func_0x00e97f1c();
      auVar50._4_12_ = extraout_var_05;
      method_03 = (void *)auStack_20c._4_4_;
    }
    pvVar20 = (void *)0x0;
    pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar23 = pEStack_234;
    pvVar26 = pvStack_238;
    if (pLVar10 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar10,(void *)0x0);
    Enemy::ChangeTarget(pEVar25,auVar50._0_12_,iStack_248,bStack_244,pvStack_240);
  }
  func_0x00e97d5c(&uStack_1e8,0x26,pEVar25);
  (*(code *)*puStack_1e4)(auStack_254,uStack_1e8);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar26 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_26c + 0xc),pEVar25->enemyTransform);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar51._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_26c,pEVar25->enemyTransform);
  auVar51._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_1f4);
  pvVar20 = pvStack_1ec;
  pEVar23 = pEStack_1f0;
  unaff_r8 = pPStack_1f4;
  uStack_274 = 0;
  uStack_278 = 0;
  uStack_270 = 0;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,auVar51._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_278);
  b_00.x = auVar51._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_290.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_00,(void *)0x0);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar52._0_12_ = UnityEngine.Transform::get_position(&UStack_290,pEVar25->target);
  auVar52._12_4_ = x_02;
  uStack_298 = 0;
  uStack_29c = 0;
  uStack_294 = 0;
  UnityEngine.Vector3::_ctor
            (auVar52._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_29c);
  b_01.x = auVar52._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar53._0_12_ = UnityEngine.Vector3::op_Addition(auStack_2a8,auVar52._0_12_,b_01,(void *)0x0);
  auVar53._12_4_ = b_01.x;
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  uStack_2ac = 0;
  UnityEngine.Vector3::_ctor
            (auVar53._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_2b4);
  b_02.x = auVar53._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar29 = UnityEngine.Vector3::op_Addition(auStack_2c0,auVar53._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar54._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2cc,UVar29,b_03,(void *)0x0);
  WStack_2f0.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_2f0.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_2f0.distances = (void *)0x0;
  uStack_2d0 = 0;
  uStack_2d4 = 0;
  UVar1.m_Direction.z = (float)uStack_2c8;
  UVar1.m_Direction.y = (float)uStack_2cc;
  UVar1.m_Origin.y = (float)UStack_290.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_2f0.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_280;
  UVar1.m_Direction.x = (float)uStack_280._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_05;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar54._12_4_ = extraout_s3_05;
  UnityEngine.Ray::_ctor(UVar1,auVar54._0_12_,direction,pvStack_2c4);
  distance = auVar54._0_4_;
  (pEVar25->ray).m_Origin.x = (float)WStack_2f0.distances;
  (pEVar25->ray).m_Origin.y = (float)WStack_2f0.adjacentWayPoints;
  *(ulonglong *)&(pEVar25->ray).m_Origin.z =
       CONCAT44(uStack_2d8,WStack_2f0.<HelpDistance>k__BackingField);
  (pEVar25->ray).m_Direction.y = (float)uStack_2d4;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar25->ray).m_Direction.z = (float)uStack_2d0;
  unaff_r8 = (Player *)(pEVar25->ray).m_Direction.x;
  __this_03 = (Enemy *)(pEVar25->ray).m_Direction.y;
  fVar28 = (pEVar25->ray).m_Direction.z;
  UVar1 = pEVar25->ray;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar2;
  }
  iVar16 = *(int *)(iVar16 + 0x50);
  hitInfo = &pEVar25->rayhit;
  uVar61 = 0;
  uVar5 = 0x42c80000;
  pvVar26 = (void *)0x1;
  pvVar20 = (void *)(1 << (*(uint *)(iVar16 + 0x14) & 0x1f));
  pEVar23 = (Enemy *)(1 << (*(uint *)(iVar16 + 4) & 0x1f) | 1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                     (uint)pvVar20);
  method_00 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) | (uint)pEVar23);
  pPVar59 = unaff_r8;
  pEVar13 = __this_03;
  pUVar60 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar4) {
    return;
  }
  if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1e8,4);
  iVar16 = (*(code *)*puStack_1e4)(uStack_1e8);
  auVar55._4_12_ = extraout_var_06;
  auVar55._0_4_ = extraout_s0_02;
  if (iVar16 == 1) {
    __this_00.m_Normal.z = (float)pEVar13;
    __this_00.m_Normal.y = (float)pPVar59;
    __this_00.m_FaceID = (int)fVar28;
    __this_00.m_Distance = (float)pUVar60;
    __this_00.m_UV.x = (float)uVar5;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar61;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar14 = UnityEngine.RaycastHit::get_collider(__this_00,method_03);
    if ((pUVar14 == (UnityEngine_Collider *)0x0) ||
       (pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar14,(void *)0x0),
       pUVar22 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
    iVar16 = *(int *)puVar2;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      auVar55._0_4_ = func_0x00e97f1c();
      auVar55._4_12_ = extraout_var_07;
      iVar16 = *(int *)puVar2;
    }
    if (pvVar26 != *(void **)(*(int *)(iVar16 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_03,0);
    if (pEVar25->targetPlayer != (Player *)0x0) {
      pvVar20 = (void *)0x0;
      Player::GetUserID(pEVar25->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar25,auVar55._0_12_,auStack_20c._12_4_,(bool)fly,pvStack_1f8);
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar25->aStarPathFinding,(void *)0x0);
        pEVar25->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1e8,4);
    iVar16 = (*(code *)*puStack_1e4)(uStack_1e8);
    auVar55._4_12_ = extraout_var_08;
    auVar55._0_4_ = extraout_s0_03;
    UVar29 = auVar55._0_12_;
    if (iVar16 == 0) {
      __this_01.m_Normal.z = (float)pEVar13;
      __this_01.m_Normal.y = (float)pPVar59;
      __this_01.m_FaceID = (int)fVar28;
      __this_01.m_Distance = (float)pUVar60;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar61;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar14 = UnityEngine.RaycastHit::get_collider(__this_01,method_03);
      if ((pUVar14 == (UnityEngine_Collider *)0x0) ||
         (pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0),
         pUVar22 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      iVar16 = *(int *)puVar2;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        auVar55._0_4_ = func_0x00e97f1c();
        auVar55._4_12_ = extraout_var_09;
        iVar16 = *(int *)puVar2;
      }
      UVar29 = auVar55._0_12_;
      if (pEVar23 == *(Enemy **)(*(int *)(iVar16 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar26 = (void *)0x0;
    pEVar25->seePlayer = false;
    if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar23 = (Enemy *)pEVar25->targetPlayer;
      bVar4 = AStarPathFinding::GetNextWayPoint
                        (pEVar25->aStarPathFinding,UVar29,pPStack_1f4,pEStack_1f0,pvStack_1ec);
      if (!bVar4) {
        return;
      }
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar15 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
        if (pWVar15 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar20 = (void *)0x0;
          pWVar15 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
          if (pWVar15 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_2f0,pWVar15);
            UVar29 = UnityEngine.Vector3::get_up(auStack_2fc,(void *)0x0);
            UVar29 = UnityEngine.Vector3::op_Multiply(auStack_308,UVar29,d_04,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_06;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar29 = UnityEngine.Vector3::op_Addition(&iStack_314,UVar29,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar25,UVar29,iStack_314,bStack_310,pvStack_30c);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_06 = (Boomer *)func_0x00e899f0();
  uStackY_34c = 0x12ed8d;
  fVar28 = extraout_s0_04;
  uStackY_378 = unaff_d9;
  pPStackY_364 = unaff_r8;
  pEStackY_360 = __this_03;
  pvStackY_35c = pvVar20;
  pEStackY_358 = pEVar23;
  pvStackY_354 = pvVar26;
  piStackY_350 = aiStack_1c8;
  pvStackY_380 = pvVar17;
  pvStackY_37c = pvVar24;
  if (cRam0141d2dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2dc = '\x01';
    fVar28 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_06,fVar28,method_02);
  func_0x00e97d5c(&uStackY_388,0x26,__this_06);
  (*(code *)*puStackY_384)(auStackY_394,uStackY_388);
  puVar2 = PTR_DAT_0127cac4;
  pEVar27 = __this_06->state;
  iVar16 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar2;
  }
  pEVar18 = *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14);
  if (pEVar27 == pEVar18) {
    if (((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this_06->collider,(void *)0x0),
       pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) &&
         (pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_06->collider,(void *)0x0),
         pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar6,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar27 = __this_06->state;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar18 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar27 == pEVar18) {
      if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_3ac + 0xc),__this_06->enemyTransform);
        return;
      }
    }
    else {
      pUVar21 = __this_06->enemyTransform;
      fVar28 = __this_06->floorHeight;
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_3ac,pUVar21);
        if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_3c4 + 0xc),__this_06->enemyTransform);
          if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar28),
                           CONCAT44(pvVar24,0x4019999a),2);
            UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_3c4,__this_06->enemyTransform);
            uStackY_3cc = 0;
            uStackY_3d0 = 0;
            uStackY_3c8 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar29,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_3d0);
            auVar56._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar56._4_12_ = extraout_var_10;
            to.x = extraout_var_10._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar29 = UnityEngine.Vector3::Lerp(apvStackY_3dc,auVar56._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar21,UVar29,apvStackY_3dc[0]);
            return;
          }
        }
      }
    }
  }
  pEVar23 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar23,(void *)0x0);
  Enemy::get_AttackRange(pEVar23,(void *)0x0);
  Enemy::get_AttackRange(pEVar23,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}



// void Mutalisk__SetInGrave (Mutalisk_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x12a13c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::SetInGrave(Mutalisk *__this,bool inGrave,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Rigidbody *pUVar7;
  Enemy *__this_02;
  Lobby *pLVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  Enemy *pEVar11;
  UnityEngine_Object *__this_03;
  MonsterConfig *pMVar12;
  NetworkManager *__this_04;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar13;
  WayPoint *pWVar14;
  Boomer *__this_05;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar15;
  void *pvVar16;
  void *method_01;
  EnemyState *pEVar17;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar18;
  char *pcVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_GameObject *pUVar21;
  Enemy *pEVar22;
  UnityEngine_RaycastHit *hitInfo;
  Enemy *pEVar23;
  void *pvVar24;
  EnemyState *pEVar25;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar26;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar27;
  float d;
  float d_00;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float d_01;
  undefined4 extraout_s3;
  undefined1 auVar51 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  float x;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float x_00;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float d_02;
  undefined4 extraout_s3_00;
  undefined1 auVar38 [16];
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_00 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_01;
  float d_03;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar44 [16];
  undefined1 extraout_var_03 [12];
  float x_01;
  undefined1 auVar45 [16];
  float x_02;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar48 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_04;
  undefined4 extraout_s3_05;
  float x_03;
  undefined1 extraout_var_08 [12];
  undefined1 auVar50 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  undefined8 unaff_d9;
  undefined8 uVar52;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  undefined4 in_stack_000000c8;
  void *apvStackY_3bc [3];
  undefined4 uStackY_3b0;
  undefined4 uStackY_3ac;
  undefined4 uStackY_3a8;
  undefined1 auStackY_3a4 [24];
  undefined1 auStackY_38c [24];
  undefined1 auStackY_374 [12];
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  void *pvStackY_360;
  void *pvStackY_35c;
  undefined8 uStackY_358;
  Player *pPStackY_344;
  Enemy *pEStackY_340;
  char *pcStackY_33c;
  Enemy *pEStackY_338;
  void *pvStackY_334;
  int *piStackY_330;
  undefined4 uStackY_32c;
  Player *pPVar53;
  UnityEngine_RaycastHit *pUVar54;
  undefined4 uVar55;
  undefined1 fly;
  void *method_02;
  int iStack_2f4;
  bool bStack_2f0;
  void *pvStack_2ec;
  undefined1 auStack_2e8 [12];
  undefined1 auStack_2dc [12];
  WayPoint WStack_2d0;
  float fStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  void *pvStack_2a4;
  undefined1 auStack_2a0 [12];
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [12];
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  UnityEngine_Transform UStack_270;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [24];
  undefined1 auStack_234 [12];
  int iStack_228;
  bool bStack_224;
  void *pvStack_220;
  undefined1 auStack_21c [4];
  void *pvStack_218;
  Enemy *pEStack_214;
  undefined1 auStack_210 [12];
  UnityEngine_Transform UStack_204;
  undefined1 auStack_1ec [20];
  void *pvStack_1d8;
  Player *pPStack_1d4;
  Enemy *pEStack_1d0;
  char *pcStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  Player *pPStack_1c0;
  Enemy *pEStack_1bc;
  undefined *puStack_1b8;
  void **ppvStack_1b4;
  Enemy *pEStack_1b0;
  void *pvStack_1ac;
  int aiStack_1a8 [2];
  UnityEngine_Transform *pUStack_1a0;
  Enemy *pEStack_19c;
  Player *pPStack_198;
  UnityEngine_Transform *pUStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  UnityEngine_Transform *pUStack_188;
  UnityEngine_Rigidbody *pUStack_184;
  UnityEngine_CharacterController *pUStack_180;
  UnityEngine_CharacterController *pUStack_17c;
  UnityEngine_Rigidbody *pUStack_178;
  UnityEngine_Transform *pUStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [8];
  undefined4 uStack_164;
  UnityEngine_CharacterController *pUStack_160;
  UnityEngine_Rigidbody *pUStack_15c;
  UnityEngine_Transform *pUStack_158;
  undefined1 auStack_154 [8];
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  Enemy *pEStack_dc;
  Player *pPStack_d8;
  void **ppvStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  UnityEngine_Transform UStack_8c;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  void *apvStack_34 [3];
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2cc = '\x01';
  }
  puVar3 = PTR_DAT_0127cc1c;
  puVar2 = PTR_DAT_0127cac4;
  if (inGrave) {
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    uVar5 = **(undefined4 **)(iVar6 + 0x50);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar5);
    pUVar20 = __this->enemyTransform;
    UVar27 = UnityEngine.Vector3::get_down(auStack_28,(void *)0x0);
    UVar27 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar27,d,(void *)0x0);
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar20,UVar27,apvStack_34[0]);
      puVar2 = PTR_DAT_0127cc1c;
      pUVar21 = __this->enemyObject;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar21 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar21,**(int **)(*(int *)puVar2 + 0x50),(void *)0x0);
        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar7 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
             (pUVar7 = UnityEngine.Component::get_rigidbody
                                 ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
             pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
            UnityEngine.Rigidbody::set_useGravity(pUVar7,false,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pUVar21 = __this->enemyObject;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar21,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
      if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
         (pUVar7 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
         pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
        if (pcRam01423cf8 == (code *)0x0) {
          pcRam01423cf8 =
               (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423cf8)(pUVar7,1);
        return;
      }
    }
  }
  uVar52 = func_0x00e899f0();
  pvVar15 = (void *)((ulonglong)uVar52 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d2d0 = '\x01';
  }
  pUVar20 = *(UnityEngine_Transform **)((int)uVar52 + 0xc);
  auVar28._0_12_ = UnityEngine.Vector3::get_up(auStack_68,(void *)0x0);
  auVar28._12_4_ = d_00;
  auVar29._0_8_ = auVar28._0_8_;
  auVar29._8_8_ = auVar28._8_8_;
  UVar27 = UnityEngine.Vector3::op_Multiply(auStack_74,auVar29._0_12_,d_00,(void *)0x0);
  UVar27 = UnityEngine.Vector3::op_Multiply
                     (&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,UVar27,d_01,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar20,UVar27,UStack_8c.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    pvVar16 = *(void **)((int)uVar52 + 0xc);
    if (pvVar16 != (void *)0x0) {
      auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_8c,pvVar16);
      puVar2 = PTR_DAT_0127cb44;
      auVar30._12_4_ = extraout_s3;
      auVar51 = auVar30._4_12_;
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
        auVar51 = extraout_var;
      }
      auVar31._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
      auVar31._4_12_ = auVar51;
      FixedToFP(auVar31._0_8_,0,0,0,0x20);
      return;
    }
  }
  __this_02 = (Enemy *)func_0x00e899f0();
  ppvVar18 = &pvStack_d0;
  pEVar22 = (Enemy *)&cRam0141d2d4;
  fVar26 = extraout_s0;
  pvStack_d0 = pvVar15;
  pvStack_cc = pvVar15;
  if (cRam0141d2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar5;
    uVar5 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar5;
    uVar5 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar5;
    cRam0141d2d4 = '\x01';
    fVar26 = extraout_s0_00;
  }
  pPStack_d8 = (Player *)0x0;
  pEStack_dc = (Enemy *)0x0;
  uStack_e8 = 0;
  ppvStack_d4 = (void **)0x0;
  uStack_e0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar26 = (float)func_0x00e97f1c();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar16 = pvVar15;
  if (pLVar8 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar26 = (float)func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar4 = GameMode::IsSingle(pGVar10,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    pEVar22 = (Enemy *)PTR_DAT_0127c980;
    if (__this_02->attacked != false) {
      return;
    }
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      fVar26 = (float)func_0x00e97f1c();
      iVar6 = *(int *)pEVar22;
    }
    bVar4 = Enemy::AnimationPlayed
                      (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),fVar26,
                       (void *)0x3f19999a);
    if (!bVar4) {
      return;
    }
    if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_100 + 0xc),__this_02->enemyTransform);
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        pEVar22 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_100,__this_02->enemyTransform);
        pvVar16 = (void *)auStack_100._12_4_;
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar5,auStack_100._4_4_);
          auVar32._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_118 + 0xc),__this_02->enemyTransform);
          auVar32._12_4_ = x;
          auVar33._4_12_ = auVar32._4_12_;
          auVar33._0_4_ = 0x3f4ccccd;
          auVar34._8_8_ = auVar32._8_8_;
          auVar34._0_8_ = FloatVectorAdd(unaff_d9,auVar33._0_8_,2);
          pUStack_1a0 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar34._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_dc);
          if (__this_02->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_118,__this_02->target);
            if (__this_02->target != (UnityEngine_Transform *)0x0) {
              pEVar22 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_130 + 0xc),__this_02->target);
              pvVar16 = (void *)auStack_118._0_4_;
              if (__this_02->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar5,uStack_120);
                auVar35._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_130,__this_02->target);
                auVar35._12_4_ = x_00;
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = 0x3f19999a;
                auVar37._8_8_ = auVar35._8_8_;
                auVar37._0_8_ = FloatVectorAdd(unaff_d9,auVar36._0_8_,2);
                uStack_138 = 0;
                uStack_13c = 0;
                uStack_134 = 0;
                pUStack_1a0 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar37._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_13c);
                pUStack_1a0 = (UnityEngine_Transform *)uStack_134;
                pEStack_19c = pEStack_dc;
                pPStack_198 = pPStack_d8;
                pUStack_194 = (UnityEngine_Transform *)ppvStack_d4;
                uStack_190 = 0;
                UVar27.x = auVar37._12_4_;
                UVar27.y = (undefined4)extraout_d2_01;
                UVar27.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar27 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_148,auVar37._0_12_,UVar27,(void *)0x0);
                uStack_e0 = uStack_140;
                uStack_e8 = uStack_148;
                UVar27 = UnityEngine.Vector3::get_normalized(UVar27,auStack_154);
                pUStack_1a0 = (UnityEngine_Transform *)uStack_14c;
                pEStack_19c = (Enemy *)0x41400000;
                pPStack_198 = (Player *)0x0;
                auVar38._0_12_ =
                     UnityEngine.Vector3::op_Multiply(&pUStack_160,UVar27,d_02,(void *)0x0);
                auVar38._12_4_ = extraout_s3_00;
                pUStack_180 = pUStack_160;
                pUStack_184 = pUStack_15c;
                pUStack_188 = pUStack_158;
                pEVar11 = (Enemy *)UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                              (void *)0x0);
                ppvVar18 = ppvStack_d4;
                unaff_r8 = pPStack_d8;
                pEVar23 = pEStack_dc;
                if (pEVar11 != (Enemy *)0x0) {
                  if (pEVar11->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar11 = (Enemy *)0x0;
                  }
                  pEVar22 = pEVar11;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_1a0 = pUStack_188;
                pEStack_19c = (Enemy *)0x0;
                UVar27 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_16c,auVar38._0_12_,(void *)0x0);
                pUStack_1a0 = (UnityEngine_Transform *)uStack_164;
                pEStack_19c = (Enemy *)0x0;
                UVar39 = UnityEngine.Quaternion::LookRotation(&pUStack_17c,UVar27,(void *)0x0);
                pUStack_1a0 = (UnityEngine_Transform *)ppvVar18;
                pEStack_19c = (Enemy *)pUStack_17c;
                pPStack_198 = (Player *)pUStack_178;
                pUStack_194 = pUStack_174;
                uStack_190 = uStack_170;
                uStack_18c = 0;
                rotation.x = UVar39.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_03 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar22,UVar39._0_12_,
                                       rotation,pEVar23);
                if (((__this_03 != (UnityEngine_Object *)0x0) &&
                    (__this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_03 != (UnityEngine_Object *)0x0)) {
                  pEVar22 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_03,
                                                *(void **)PTR_DAT_0127d790);
                  auVar51 = UVar39._4_12_;
                  if (pEVar22 != (Enemy *)0x0) {
                    pEVar22->animation = (UnityEngine_Animation *)pUStack_180;
                    pEVar22->rigidbody = pUStack_184;
                    pEVar22->aimedTransform = pUStack_188;
                    (pEVar22->spawnCenter).x = (float)__this_02->attackDamage;
                    pMVar12 = __this_02->monsterConfig;
                    if (pMVar12 != (MonsterConfig *)0x0) {
                      pEVar23 = pMVar12->attack;
                    }
                    if (pMVar12 != (MonsterConfig *)0x0 && pEVar23 != (Enemy *)0x0) {
                      if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar51 = extraout_var_00;
                      }
                      if ((UnityEngine_CharacterController *)pEVar23->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar40._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar23->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar40._4_12_ = auVar51;
                        uVar52 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
                        (pEVar22->spawnCenter).y = (float)(Timer *)uVar52;
                        (pEVar22->spawnCenter).z = 0.0;
                        (pEVar22->patrolTarget).x = 1.4013e-45;
                        pMVar12 = __this_02->monsterConfig;
                        if (pMVar12 != (MonsterConfig *)0x0) {
                          pEVar23 = pMVar12->attack;
                        }
                        if (pMVar12 != (MonsterConfig *)0x0 && pEVar23 != (Enemy *)0x0) {
                          if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar23->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar22->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar23->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar22->patrolTarget).y = (float)__this_02->enemyType;
                            __this_02->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                               pGVar10 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar4 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
                              ppvVar18 = ppvStack_d4;
                              pEVar22 = pEStack_dc;
                              if (!bVar4) {
                                return;
                              }
                              __this_02 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar41._4_12_ = extraout_var_01;
                              auVar41._0_4_ = extraout_s0_01;
                              pUStack_1a0 = (UnityEngine_Transform *)ppvVar18;
                              pEStack_19c = (Enemy *)pUStack_180;
                              pPStack_198 = (Player *)pUStack_184;
                              pUStack_194 = pUStack_188;
                              uStack_190 = 0;
                              speed.x = extraout_var_01._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this_02,6,auVar41._0_12_,speed,
                                         pEVar22);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar9 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                                 __this_04 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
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
LAB_0012e834:
  func_0x00e899f0();
  pEVar23 = *ppvVar18;
  pvVar24 = ppvVar18[3];
  ppvStack_1b4 = ppvVar18 + 5;
  aiStack_1a8[0] = (int)ppvVar18[4] + -0x65;
  aiStack_1a8[1] = 0x12e839;
  pcVar19 = &cRam0141d2d8;
  pPStack_1c0 = unaff_r8;
  pEStack_1bc = __this_02;
  puStack_1b8 = unaff_r11;
  pEStack_1b0 = pEVar22;
  pvStack_1ac = pvVar24;
  if (cRam0141d2d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,in_stack_000000c8,ppvVar18[1],ppvVar18[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2d8 = '\x01';
  }
  pEStack_1d0 = (Enemy *)0x0;
  pPStack_1d4 = (Player *)0x0;
  pcStack_1cc = (char *)0x0;
  func_0x00e97d5c(&uStack_1c8,0x1a,pEVar23);
  (*(code *)*puStack_1c4)(uStack_1c8);
  if (pEVar23->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ec + 0xc),pEVar23->target);
  bVar4 = Enemy::ArriveAtTargetWaypoint(pEVar23,(void *)0x0);
  if (!bVar4) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar42._0_4_ = pEVar23->runSpeed;
    auVar42._4_12_ = extraout_var_02;
    auVar43._12_4_ = extraout_var_02._8_4_;
    auVar43._0_8_ = auVar42._0_8_;
    auVar43._8_4_ = pEVar23->lastPathFindingTime;
    uVar52 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar43._8_8_,2,0x20);
    if ((float)uVar52 <= 3.0 / auVar42._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar23->lastPathFindingTime = extraout_r0_00;
  if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ec,pEVar23->enemyTransform);
  pEVar22 = (Enemy *)(pEVar23->lastTarget).x;
  pvVar24 = (void *)(pEVar23->lastTarget).y;
  pcVar19 = (char *)(pEVar23->lastTarget).z;
  UVar27 = UnityEngine.Vector3::get_zero
                     (&UStack_204.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_01;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar27,rhs,pEVar22);
  method_02 = (void *)auStack_1ec._4_4_;
  if (bVar4) {
    if (pEVar23->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_204,pEVar23->target);
    UVar27 = UnityEngine.Vector3::get_up(auStack_210,(void *)0x0);
    UVar27 = UnityEngine.Vector3::op_Multiply(auStack_21c,UVar27,d_03,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_02;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar44._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_228,UVar27,b,(void *)0x0);
    auVar44._12_4_ = extraout_s3_03;
    method_02 = (void *)auStack_1ec._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar44._0_4_ = func_0x00e97f1c();
      auVar44._4_12_ = extraout_var_03;
      method_02 = (void *)auStack_1ec._4_4_;
    }
    pcVar19 = (char *)0x0;
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar22 = pEStack_214;
    pvVar24 = pvStack_218;
    if (pLVar8 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar8,(void *)0x0);
    Enemy::ChangeTarget(pEVar23,auVar44._0_12_,iStack_228,bStack_224,pvStack_220);
  }
  func_0x00e97d5c(&uStack_1c8,0x26,pEVar23);
  (*(code *)*puStack_1c4)(auStack_234,uStack_1c8);
  if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar24 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_24c + 0xc),pEVar23->enemyTransform);
  if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar45._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_24c,pEVar23->enemyTransform);
  auVar45._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar45._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_1d4);
  pcVar19 = pcStack_1cc;
  pEVar22 = pEStack_1d0;
  unaff_r8 = pPStack_1d4;
  uStack_254 = 0;
  uStack_258 = 0;
  uStack_250 = 0;
  UnityEngine.Vector3::_ctor
            (auVar45._0_12_,auVar45._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_258);
  b_00.x = auVar45._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_270.m_UnityRuntimeReferenceData.cachedPtr,auVar45._0_12_,b_00,(void *)0x0);
  if (pEVar23->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar46._0_12_ = UnityEngine.Transform::get_position(&UStack_270,pEVar23->target);
  auVar46._12_4_ = x_02;
  uStack_278 = 0;
  uStack_27c = 0;
  uStack_274 = 0;
  UnityEngine.Vector3::_ctor
            (auVar46._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_27c);
  b_01.x = auVar46._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar47._0_12_ = UnityEngine.Vector3::op_Addition(auStack_288,auVar46._0_12_,b_01,(void *)0x0);
  auVar47._12_4_ = b_01.x;
  uStack_290 = 0;
  uStack_294 = 0;
  uStack_28c = 0;
  UnityEngine.Vector3::_ctor
            (auVar47._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_294);
  b_02.x = auVar47._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar27 = UnityEngine.Vector3::op_Addition(auStack_2a0,auVar47._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar48._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2ac,UVar27,b_03,(void *)0x0);
  WStack_2d0.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_2d0.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_2d0.distances = (void *)0x0;
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  UVar1.m_Direction.z = (float)uStack_2a8;
  UVar1.m_Direction.y = (float)uStack_2ac;
  UVar1.m_Origin.y = (float)UStack_270.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_2d0.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_260;
  UVar1.m_Direction.x = (float)uStack_260._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_04;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar48._12_4_ = extraout_s3_04;
  UnityEngine.Ray::_ctor(UVar1,auVar48._0_12_,direction,pvStack_2a4);
  distance = auVar48._0_4_;
  (pEVar23->ray).m_Origin.x = (float)WStack_2d0.distances;
  (pEVar23->ray).m_Origin.y = (float)WStack_2d0.adjacentWayPoints;
  (pEVar23->ray).m_Origin.z = WStack_2d0.<HelpDistance>k__BackingField;
  (pEVar23->ray).m_Direction.x = fStack_2b8;
  (pEVar23->ray).m_Direction.y = (float)uStack_2b4;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar23->ray).m_Direction.z = (float)uStack_2b0;
  unaff_r8 = (Player *)(pEVar23->ray).m_Direction.x;
  __this_02 = (Enemy *)(pEVar23->ray).m_Direction.y;
  fVar26 = (pEVar23->ray).m_Direction.z;
  UVar1 = pEVar23->ray;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  hitInfo = &pEVar23->rayhit;
  uVar55 = 0;
  uVar5 = 0x42c80000;
  pvVar24 = (void *)0x1;
  pcVar19 = (char *)(1 << (*(uint *)(iVar6 + 0x14) & 0x1f));
  pEVar22 = (Enemy *)(1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                     (uint)pcVar19);
  method_00 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) | (uint)pEVar22);
  pPVar53 = unaff_r8;
  pEVar11 = __this_02;
  pUVar54 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar4) {
    return;
  }
  if (pEVar23->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1c8,4);
  iVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
  auVar49._4_12_ = extraout_var_04;
  auVar49._0_4_ = extraout_s0_02;
  if (iVar6 == 1) {
    __this_00.m_Normal.z = (float)pEVar11;
    __this_00.m_Normal.y = (float)pPVar53;
    __this_00.m_FaceID = (int)fVar26;
    __this_00.m_Distance = (float)pUVar54;
    __this_00.m_UV.x = (float)uVar5;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar55;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar13 = UnityEngine.RaycastHit::get_collider(__this_00,method_02);
    if ((pUVar13 == (UnityEngine_Collider *)0x0) ||
       (pUVar21 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar13,(void *)0x0),
       pUVar21 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    pvVar24 = (void *)UnityEngine.GameObject::get_layer(pUVar21,(void *)0x0);
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      auVar49._0_4_ = func_0x00e97f1c();
      auVar49._4_12_ = extraout_var_05;
      iVar6 = *(int *)puVar2;
    }
    if (pvVar24 != *(void **)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_02,0);
    if (pEVar23->targetPlayer != (Player *)0x0) {
      pcVar19 = (char *)0x0;
      Player::GetUserID(pEVar23->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar23,auVar49._0_12_,auStack_1ec._12_4_,(bool)fly,pvStack_1d8);
      if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar23->aStarPathFinding,(void *)0x0);
        pEVar23->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar23->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1c8,4);
    iVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
    auVar49._4_12_ = extraout_var_06;
    auVar49._0_4_ = extraout_s0_03;
    UVar27 = auVar49._0_12_;
    if (iVar6 == 0) {
      __this_01.m_Normal.z = (float)pEVar11;
      __this_01.m_Normal.y = (float)pPVar53;
      __this_01.m_FaceID = (int)fVar26;
      __this_01.m_Distance = (float)pUVar54;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar55;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar13 = UnityEngine.RaycastHit::get_collider(__this_01,method_02);
      if ((pUVar13 == (UnityEngine_Collider *)0x0) ||
         (pUVar21 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar13,(void *)0x0),
         pUVar21 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar22 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar21,(void *)0x0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        auVar49._0_4_ = func_0x00e97f1c();
        auVar49._4_12_ = extraout_var_07;
        iVar6 = *(int *)puVar2;
      }
      UVar27 = auVar49._0_12_;
      if (pEVar22 == *(Enemy **)(*(int *)(iVar6 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar24 = (void *)0x0;
    pEVar23->seePlayer = false;
    if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar22 = (Enemy *)pEVar23->targetPlayer;
      bVar4 = AStarPathFinding::GetNextWayPoint
                        (pEVar23->aStarPathFinding,UVar27,pPStack_1d4,pEStack_1d0,pcStack_1cc);
      if (!bVar4) {
        return;
      }
      if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar14 = AStarPathFinding::get_Target(pEVar23->aStarPathFinding,(void *)0x0);
        if (pWVar14 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
          pcVar19 = (char *)0x0;
          pWVar14 = AStarPathFinding::get_Target(pEVar23->aStarPathFinding,(void *)0x0);
          if (pWVar14 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_2d0,pWVar14);
            UVar27 = UnityEngine.Vector3::get_up(auStack_2dc,(void *)0x0);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStack_2e8,UVar27,d_04,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_05;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar27 = UnityEngine.Vector3::op_Addition(&iStack_2f4,UVar27,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar23,UVar27,iStack_2f4,bStack_2f0,pvStack_2ec);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_05 = (Boomer *)func_0x00e899f0();
  uStackY_32c = 0x12ed8d;
  fVar26 = extraout_s0_04;
  uStackY_358 = unaff_d9;
  pPStackY_344 = unaff_r8;
  pEStackY_340 = __this_02;
  pcStackY_33c = pcVar19;
  pEStackY_338 = pEVar22;
  pvStackY_334 = pvVar24;
  piStackY_330 = aiStack_1a8;
  pvStackY_360 = pvVar16;
  pvStackY_35c = pvVar15;
  if (cRam0141d2dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2dc = '\x01';
    fVar26 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_05,fVar26,method_01);
  func_0x00e97d5c(&uStackY_368,0x26,__this_05);
  (*(code *)*puStackY_364)(auStackY_374,uStackY_368);
  puVar2 = PTR_DAT_0127cac4;
  pEVar25 = __this_05->state;
  iVar6 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  pEVar17 = *(EnemyState **)(*(int *)(iVar6 + 0x50) + 0x14);
  if (pEVar25 == pEVar17) {
    if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
       (pUVar7 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
       pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar7,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
         (pUVar7 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
         pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar7,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar25 = __this_05->state;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar17 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar25 == pEVar17) {
      if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_38c + 0xc),__this_05->enemyTransform);
        return;
      }
    }
    else {
      pUVar20 = __this_05->enemyTransform;
      fVar26 = __this_05->floorHeight;
      if (pUVar20 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_38c,pUVar20);
        if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_3a4 + 0xc),__this_05->enemyTransform);
          if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar26),
                           CONCAT44(pvVar15,0x4019999a),2);
            UVar27 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_3a4,__this_05->enemyTransform);
            uStackY_3ac = 0;
            uStackY_3b0 = 0;
            uStackY_3a8 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar27,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_3b0);
            auVar50._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar50._4_12_ = extraout_var_08;
            to.x = extraout_var_08._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar27 = UnityEngine.Vector3::Lerp(apvStackY_3bc,auVar50._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar20,UVar27,apvStackY_3bc[0]);
            return;
          }
        }
      }
    }
  }
  pEVar22 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar22,(void *)0x0);
  Enemy::get_AttackRange(pEVar22,(void *)0x0);
  Enemy::get_AttackRange(pEVar22,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}



// bool Mutalisk__MoveFromGrave (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12a2b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::MoveFromGrave(Mutalisk *__this,float deltaTime,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined4 uVar4;
  int iVar5;
  Enemy *__this_02;
  Lobby *pLVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  Enemy *pEVar9;
  UnityEngine_Object *__this_03;
  MonsterConfig *pMVar10;
  NetworkManager *__this_04;
  uint extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  uint uVar13;
  WayPoint *pWVar14;
  uint extraout_r0_05;
  Boomer *__this_05;
  UnityEngine_Rigidbody *pUVar15;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_01;
  EnemyState *pEVar16;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar17;
  void *pvVar18;
  UnityEngine_Transform *pUVar19;
  Enemy *pEVar20;
  UnityEngine_RaycastHit *hitInfo;
  Enemy *pEVar21;
  void *pvVar22;
  EnemyState *pEVar23;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar24;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined8 uVar25;
  UnityEngine_Vector3 UVar26;
  float d;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float d_00;
  undefined4 extraout_s3;
  undefined1 auVar50 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  float x;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float x_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 auVar37 [16];
  UnityEngine_Quaternion UVar38;
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  float x_01;
  undefined1 auVar44 [16];
  float x_02;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar47 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_03;
  undefined4 extraout_s3_05;
  float x_03;
  undefined1 extraout_var_08 [12];
  undefined1 auVar49 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  void *pvVar51;
  undefined8 unaff_d9;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  undefined4 in_stack_00000108;
  void *apvStackY_37c [3];
  undefined4 uStackY_370;
  undefined4 uStackY_36c;
  undefined4 uStackY_368;
  undefined1 auStackY_364 [24];
  undefined1 auStackY_34c [24];
  undefined1 auStackY_334 [12];
  undefined4 uStackY_328;
  undefined4 *puStackY_324;
  void *pvStackY_320;
  void *pvStackY_31c;
  undefined8 uStackY_318;
  Player *pPStackY_304;
  Enemy *pEStackY_300;
  void *pvStackY_2fc;
  Enemy *pEStackY_2f8;
  void *pvStackY_2f4;
  int *piStackY_2f0;
  undefined4 uStackY_2ec;
  Player *pPVar52;
  UnityEngine_RaycastHit *pUVar53;
  undefined4 uVar54;
  undefined1 fly;
  void *method_02;
  int iStack_2b4;
  bool bStack_2b0;
  void *pvStack_2ac;
  undefined1 auStack_2a8 [12];
  undefined1 auStack_29c [12];
  WayPoint WStack_290;
  float fStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  void *pvStack_264;
  undefined1 auStack_260 [12];
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [12];
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  UnityEngine_Transform UStack_230;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_20c [24];
  undefined1 auStack_1f4 [12];
  int iStack_1e8;
  bool bStack_1e4;
  void *pvStack_1e0;
  undefined1 auStack_1dc [4];
  void *pvStack_1d8;
  Enemy *pEStack_1d4;
  undefined1 auStack_1d0 [12];
  UnityEngine_Transform UStack_1c4;
  undefined1 auStack_1ac [20];
  void *pvStack_198;
  Player *pPStack_194;
  Enemy *pEStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  Player *pPStack_180;
  Enemy *pEStack_17c;
  undefined *puStack_178;
  void **ppvStack_174;
  Enemy *pEStack_170;
  void *pvStack_16c;
  int aiStack_168 [2];
  UnityEngine_Transform *pUStack_160;
  Enemy *pEStack_15c;
  Player *pPStack_158;
  UnityEngine_Transform *pUStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  UnityEngine_Transform *pUStack_148;
  UnityEngine_Rigidbody *pUStack_144;
  UnityEngine_CharacterController *pUStack_140;
  UnityEngine_CharacterController *pUStack_13c;
  UnityEngine_Rigidbody *pUStack_138;
  UnityEngine_Transform *pUStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  UnityEngine_CharacterController *pUStack_120;
  UnityEngine_Rigidbody *pUStack_11c;
  UnityEngine_Transform *pUStack_118;
  undefined1 auStack_114 [8];
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  Enemy *pEStack_9c;
  Player *pPStack_98;
  void **ppvStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  UnityEngine_Transform UStack_4c;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  if (cRam0141d2d0 == '\0') {
    uVar4 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d2d0 = '\x01';
  }
  pUVar19 = __this->enemyTransform;
  auVar27._0_12_ = UnityEngine.Vector3::get_up(auStack_28,(void *)0x0);
  auVar27._12_4_ = d;
  auVar28._0_8_ = auVar27._0_8_;
  auVar28._8_8_ = auVar27._8_8_;
  UVar26 = UnityEngine.Vector3::op_Multiply(auStack_34,auVar28._0_12_,d,(void *)0x0);
  UVar26 = UnityEngine.Vector3::op_Multiply
                     (&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,UVar26,d_00,(void *)0x0);
  if (pUVar19 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar19,UVar26,UStack_4c.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_4c,__this->enemyTransform);
      puVar2 = PTR_DAT_0127cb44;
      auVar29._12_4_ = extraout_s3;
      auVar50 = auVar29._4_12_;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
        auVar50 = extraout_var;
      }
      auVar30._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
      auVar30._4_12_ = auVar50;
      uVar25 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
      return (float)uVar25 <= (float)UStack_4c.monitor;
    }
  }
  __this_02 = (Enemy *)func_0x00e899f0();
  ppvVar17 = &pvStack_90;
  pEVar20 = (Enemy *)0x141d2d4;
  fVar24 = extraout_s0;
  pvStack_90 = method;
  pvStack_8c = method;
  if (cRam0141d2d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar4;
    cRam0141d2d4 = '\x01';
    fVar24 = extraout_s0_00;
  }
  pPStack_98 = (Player *)0x0;
  pEStack_9c = (Enemy *)0x0;
  uStack_a8 = 0;
  ppvStack_94 = (void **)0x0;
  uStack_a0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar24 = (float)func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar51 = method;
  if (pLVar6 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar3 = GameMode::IsSingle(pGVar8,(void *)0x0);
      if (!bVar3) {
        return bVar3;
      }
    }
    pEVar20 = (Enemy *)PTR_DAT_0127c980;
    if (__this_02->attacked != false) {
      return __this_02->attacked;
    }
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar24 = (float)func_0x00e97f1c();
      iVar5 = *(int *)pEVar20;
    }
    bVar3 = Enemy::AnimationPlayed
                      (__this_02,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x58),fVar24,
                       (void *)0x3f19999a);
    if (!bVar3) {
      return bVar3;
    }
    if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_c0 + 0xc),__this_02->enemyTransform);
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        pEVar20 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_c0,__this_02->enemyTransform);
        pvVar51 = (void *)auStack_c0._12_4_;
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar4,auStack_c0._4_4_);
          auVar31._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_d8 + 0xc),__this_02->enemyTransform);
          auVar31._12_4_ = x;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = 0x3f4ccccd;
          auVar33._8_8_ = auVar31._8_8_;
          auVar33._0_8_ = FloatVectorAdd(unaff_d9,auVar32._0_8_,2);
          pUStack_160 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar33._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_9c);
          if (__this_02->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_d8,__this_02->target);
            if (__this_02->target != (UnityEngine_Transform *)0x0) {
              pEVar20 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_f0 + 0xc),__this_02->target);
              pvVar51 = (void *)auStack_d8._0_4_;
              if (__this_02->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar4,uStack_e0);
                auVar34._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_f0,__this_02->target);
                auVar34._12_4_ = x_00;
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = 0x3f19999a;
                auVar36._8_8_ = auVar34._8_8_;
                auVar36._0_8_ = FloatVectorAdd(unaff_d9,auVar35._0_8_,2);
                uStack_f8 = 0;
                uStack_fc = 0;
                uStack_f4 = 0;
                pUStack_160 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar36._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_fc);
                pUStack_160 = (UnityEngine_Transform *)uStack_f4;
                pEStack_15c = pEStack_9c;
                pPStack_158 = pPStack_98;
                pUStack_154 = (UnityEngine_Transform *)ppvStack_94;
                uStack_150 = 0;
                UVar26.x = auVar36._12_4_;
                UVar26.y = (undefined4)extraout_d2_01;
                UVar26.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar26 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_108,auVar36._0_12_,UVar26,(void *)0x0);
                uStack_a0 = uStack_100;
                uStack_a8 = uStack_108;
                UVar26 = UnityEngine.Vector3::get_normalized(UVar26,auStack_114);
                pUStack_160 = (UnityEngine_Transform *)uStack_10c;
                pEStack_15c = (Enemy *)0x41400000;
                pPStack_158 = (Player *)0x0;
                auVar37._0_12_ =
                     UnityEngine.Vector3::op_Multiply(&pUStack_120,UVar26,d_01,(void *)0x0);
                auVar37._12_4_ = extraout_s3_00;
                pUStack_140 = pUStack_120;
                pUStack_144 = pUStack_11c;
                pUStack_148 = pUStack_118;
                pEVar9 = (Enemy *)UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                             (void *)0x0);
                ppvVar17 = ppvStack_94;
                unaff_r8 = pPStack_98;
                pEVar21 = pEStack_9c;
                if (pEVar9 != (Enemy *)0x0) {
                  if (pEVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar9 = (Enemy *)0x0;
                  }
                  pEVar20 = pEVar9;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_160 = pUStack_148;
                pEStack_15c = (Enemy *)0x0;
                UVar26 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_12c,auVar37._0_12_,(void *)0x0);
                pUStack_160 = (UnityEngine_Transform *)uStack_124;
                pEStack_15c = (Enemy *)0x0;
                UVar38 = UnityEngine.Quaternion::LookRotation(&pUStack_13c,UVar26,(void *)0x0);
                pUStack_160 = (UnityEngine_Transform *)ppvVar17;
                pEStack_15c = (Enemy *)pUStack_13c;
                pPStack_158 = (Player *)pUStack_138;
                pUStack_154 = pUStack_134;
                uStack_150 = uStack_130;
                uStack_14c = 0;
                rotation.x = UVar38.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_03 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar20,UVar38._0_12_,
                                       rotation,pEVar21);
                if (((__this_03 != (UnityEngine_Object *)0x0) &&
                    (__this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_03 != (UnityEngine_Object *)0x0)) {
                  pEVar20 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_03,
                                                *(void **)PTR_DAT_0127d790);
                  auVar50 = UVar38._4_12_;
                  if (pEVar20 != (Enemy *)0x0) {
                    pEVar20->animation = (UnityEngine_Animation *)pUStack_140;
                    pEVar20->rigidbody = pUStack_144;
                    pEVar20->aimedTransform = pUStack_148;
                    (pEVar20->spawnCenter).x = (float)__this_02->attackDamage;
                    pMVar10 = __this_02->monsterConfig;
                    if (pMVar10 != (MonsterConfig *)0x0) {
                      pEVar21 = pMVar10->attack;
                    }
                    if (pMVar10 != (MonsterConfig *)0x0 && pEVar21 != (Enemy *)0x0) {
                      if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar50 = extraout_var_00;
                      }
                      if ((UnityEngine_CharacterController *)pEVar21->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar39._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar21->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar39._4_12_ = auVar50;
                        uVar25 = FPToFixed(auVar39._0_8_,0,0,3,0x20);
                        (pEVar20->spawnCenter).y = (float)(Timer *)uVar25;
                        (pEVar20->spawnCenter).z = 0.0;
                        (pEVar20->patrolTarget).x = 1.4013e-45;
                        pMVar10 = __this_02->monsterConfig;
                        if (pMVar10 != (MonsterConfig *)0x0) {
                          pEVar21 = pMVar10->attack;
                        }
                        if (pMVar10 != (MonsterConfig *)0x0 && pEVar21 != (Enemy *)0x0) {
                          if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar21->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar20->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar21->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar20->patrolTarget).y = (float)__this_02->enemyType;
                            __this_02->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                               pGVar8 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar3 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                              ppvVar17 = ppvStack_94;
                              pEVar20 = pEStack_9c;
                              if (!bVar3) {
                                return bVar3;
                              }
                              __this_02 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar40._4_12_ = extraout_var_01;
                              auVar40._0_4_ = extraout_s0_01;
                              pUStack_160 = (UnityEngine_Transform *)ppvVar17;
                              pEStack_15c = (Enemy *)pUStack_140;
                              pPStack_158 = (Player *)pUStack_144;
                              pUStack_154 = pUStack_148;
                              uStack_150 = 0;
                              speed.x = extraout_var_01._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this_02,6,auVar40._0_12_,speed,
                                         pEVar20);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar7 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                                 __this_04 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
                                return (bool)extraout_r0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0012e834:
  func_0x00e899f0();
  pEVar21 = *ppvVar17;
  pvVar22 = ppvVar17[3];
  ppvStack_174 = ppvVar17 + 5;
  aiStack_168[0] = (int)ppvVar17[4] + -0x65;
  aiStack_168[1] = 0x12e839;
  pvVar18 = (void *)0x141d2d8;
  pPStack_180 = unaff_r8;
  pEStack_17c = __this_02;
  puStack_178 = unaff_r11;
  pEStack_170 = pEVar20;
  pvStack_16c = pvVar22;
  if (cRam0141d2d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc,in_stack_00000108,ppvVar17[1],ppvVar17[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d2d8 = '\x01';
  }
  pEStack_190 = (Enemy *)0x0;
  pPStack_194 = (Player *)0x0;
  pvStack_18c = (void *)0x0;
  func_0x00e97d5c(&uStack_188,0x1a,pEVar21);
  (*(code *)*puStack_184)(uStack_188);
  if (pEVar21->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pEVar21->target);
  bVar3 = Enemy::ArriveAtTargetWaypoint(pEVar21,(void *)0x0);
  if (!bVar3) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar41._0_4_ = pEVar21->runSpeed;
    auVar41._4_12_ = extraout_var_02;
    auVar42._12_4_ = extraout_var_02._8_4_;
    auVar42._0_8_ = auVar41._0_8_;
    auVar42._8_4_ = pEVar21->lastPathFindingTime;
    uVar25 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._8_8_,2,0x20);
    uVar13 = extraout_r0_03;
    if ((float)uVar25 <= 3.0 / auVar41._0_4_) goto LAB_0012ed80;
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar21->lastPathFindingTime = extraout_r0_04;
  if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pEVar21->enemyTransform);
  pEVar20 = (Enemy *)(pEVar21->lastTarget).x;
  pvVar22 = (void *)(pEVar21->lastTarget).y;
  pvVar18 = (void *)(pEVar21->lastTarget).z;
  UVar26 = UnityEngine.Vector3::get_zero
                     (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_01;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar3 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar26,rhs,pEVar20);
  method_02 = (void *)auStack_1ac._4_4_;
  if (bVar3) {
    if (pEVar21->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_1c4,pEVar21->target);
    UVar26 = UnityEngine.Vector3::get_up(auStack_1d0,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_1dc,UVar26,d_02,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_02;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar43._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_1e8,UVar26,b,(void *)0x0);
    auVar43._12_4_ = extraout_s3_03;
    method_02 = (void *)auStack_1ac._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar43._0_4_ = func_0x00e97f1c();
      auVar43._4_12_ = extraout_var_03;
      method_02 = (void *)auStack_1ac._4_4_;
    }
    pvVar18 = (void *)0x0;
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar20 = pEStack_1d4;
    pvVar22 = pvStack_1d8;
    if (pLVar6 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar6,(void *)0x0);
    Enemy::ChangeTarget(pEVar21,auVar43._0_12_,iStack_1e8,bStack_1e4,pvStack_1e0);
  }
  func_0x00e97d5c(&uStack_188,0x26,pEVar21);
  (*(code *)*puStack_184)(auStack_1f4,uStack_188);
  if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar22 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_20c + 0xc),pEVar21->enemyTransform);
  if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar44._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_20c,pEVar21->enemyTransform);
  auVar44._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar44._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_194);
  pvVar18 = pvStack_18c;
  pEVar20 = pEStack_190;
  unaff_r8 = pPStack_194;
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_210 = 0;
  UnityEngine.Vector3::_ctor
            (auVar44._0_12_,auVar44._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_218);
  b_00.x = auVar44._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_230.m_UnityRuntimeReferenceData.cachedPtr,auVar44._0_12_,b_00,(void *)0x0);
  if (pEVar21->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar45._0_12_ = UnityEngine.Transform::get_position(&UStack_230,pEVar21->target);
  auVar45._12_4_ = x_02;
  uStack_238 = 0;
  uStack_23c = 0;
  uStack_234 = 0;
  UnityEngine.Vector3::_ctor
            (auVar45._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_23c);
  b_01.x = auVar45._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar46._0_12_ = UnityEngine.Vector3::op_Addition(auStack_248,auVar45._0_12_,b_01,(void *)0x0);
  auVar46._12_4_ = b_01.x;
  uStack_250 = 0;
  uStack_254 = 0;
  uStack_24c = 0;
  UnityEngine.Vector3::_ctor
            (auVar46._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_254);
  b_02.x = auVar46._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar26 = UnityEngine.Vector3::op_Addition(auStack_260,auVar46._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar47._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_26c,UVar26,b_03,(void *)0x0);
  WStack_290.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_290.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_278 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_290.distances = (void *)0x0;
  uStack_270 = 0;
  uStack_274 = 0;
  UVar1.m_Direction.z = (float)uStack_268;
  UVar1.m_Direction.y = (float)uStack_26c;
  UVar1.m_Origin.y = (float)UStack_230.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_290.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_220;
  UVar1.m_Direction.x = (float)uStack_220._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_04;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar47._12_4_ = extraout_s3_04;
  UnityEngine.Ray::_ctor(UVar1,auVar47._0_12_,direction,pvStack_264);
  distance = auVar47._0_4_;
  (pEVar21->ray).m_Origin.x = (float)WStack_290.distances;
  (pEVar21->ray).m_Origin.y = (float)WStack_290.adjacentWayPoints;
  (pEVar21->ray).m_Origin.z = WStack_290.<HelpDistance>k__BackingField;
  (pEVar21->ray).m_Direction.x = fStack_278;
  (pEVar21->ray).m_Direction.y = (float)uStack_274;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar21->ray).m_Direction.z = (float)uStack_270;
  unaff_r8 = (Player *)(pEVar21->ray).m_Direction.x;
  __this_02 = (Enemy *)(pEVar21->ray).m_Direction.y;
  fVar24 = (pEVar21->ray).m_Direction.z;
  UVar1 = pEVar21->ray;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  hitInfo = &pEVar21->rayhit;
  uVar54 = 0;
  uVar4 = 0x42c80000;
  pvVar22 = (void *)0x1;
  pvVar18 = (void *)(1 << (*(uint *)(iVar5 + 0x14) & 0x1f));
  pEVar20 = (Enemy *)(1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                     (uint)pvVar18);
  method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) | (uint)pEVar20);
  pPVar52 = unaff_r8;
  pEVar9 = __this_02;
  pUVar53 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  uVar13 = (uint)bVar3;
  if (uVar13 != 1) goto LAB_0012ed80;
  if (pEVar21->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_188,4);
  iVar5 = (*(code *)*puStack_184)(uStack_188);
  auVar48._4_12_ = extraout_var_04;
  auVar48._0_4_ = extraout_s0_02;
  if (iVar5 == 1) {
    __this_00.m_Normal.z = (float)pEVar9;
    __this_00.m_Normal.y = (float)pPVar52;
    __this_00.m_FaceID = (int)fVar24;
    __this_00.m_Distance = (float)pUVar53;
    __this_00.m_UV.x = (float)uVar4;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar54;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,method_02);
    if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
       (pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0),
       pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    pvVar22 = (void *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar48._0_4_ = func_0x00e97f1c();
      auVar48._4_12_ = extraout_var_05;
      iVar5 = *(int *)puVar2;
    }
    if (pvVar22 != *(void **)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_02,0);
    if (pEVar21->targetPlayer != (Player *)0x0) {
      pvVar18 = (void *)0x0;
      Player::GetUserID(pEVar21->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar21,auVar48._0_12_,auStack_1ac._12_4_,(bool)fly,pvStack_198);
      if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar21->aStarPathFinding,(void *)0x0);
        uVar13 = 1;
        pEVar21->seePlayer = true;
        goto LAB_0012ed80;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar21->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_188,4);
    iVar5 = (*(code *)*puStack_184)(uStack_188);
    auVar48._4_12_ = extraout_var_06;
    auVar48._0_4_ = extraout_s0_03;
    UVar26 = auVar48._0_12_;
    if (iVar5 == 0) {
      __this_01.m_Normal.z = (float)pEVar9;
      __this_01.m_Normal.y = (float)pPVar52;
      __this_01.m_FaceID = (int)fVar24;
      __this_01.m_Distance = (float)pUVar53;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar54;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,method_02);
      if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar20 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        auVar48._0_4_ = func_0x00e97f1c();
        auVar48._4_12_ = extraout_var_07;
        iVar5 = *(int *)puVar2;
      }
      UVar26 = auVar48._0_12_;
      if (pEVar20 == *(Enemy **)(*(int *)(iVar5 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar22 = (void *)0x0;
    pEVar21->seePlayer = false;
    if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar20 = (Enemy *)pEVar21->targetPlayer;
      bVar3 = AStarPathFinding::GetNextWayPoint
                        (pEVar21->aStarPathFinding,UVar26,pPStack_194,pEStack_190,pvStack_18c);
      uVar13 = (uint)bVar3;
      if (uVar13 != 1) {
LAB_0012ed80:
        return SUB41(uVar13,0);
      }
      if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar14 = AStarPathFinding::get_Target(pEVar21->aStarPathFinding,(void *)0x0);
        uVar13 = 0;
        if (pWVar14 == (WayPoint *)0x0) goto LAB_0012ed80;
        if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar18 = (void *)0x0;
          pWVar14 = AStarPathFinding::get_Target(pEVar21->aStarPathFinding,(void *)0x0);
          if (pWVar14 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_290,pWVar14);
            UVar26 = UnityEngine.Vector3::get_up(auStack_29c,(void *)0x0);
            UVar26 = UnityEngine.Vector3::op_Multiply(auStack_2a8,UVar26,d_03,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_05;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar26 = UnityEngine.Vector3::op_Addition(&iStack_2b4,UVar26,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar21,UVar26,iStack_2b4,bStack_2b0,pvStack_2ac);
            uVar13 = extraout_r0_05;
            goto LAB_0012ed80;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_05 = (Boomer *)func_0x00e899f0();
  uStackY_2ec = 0x12ed8d;
  fVar24 = extraout_s0_04;
  uStackY_318 = unaff_d9;
  pPStackY_304 = unaff_r8;
  pEStackY_300 = __this_02;
  pvStackY_2fc = pvVar18;
  pEStackY_2f8 = pEVar20;
  pvStackY_2f4 = pvVar22;
  piStackY_2f0 = aiStack_168;
  pvStackY_320 = pvVar51;
  pvStackY_31c = method;
  if (cRam0141d2dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d2dc = '\x01';
    fVar24 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_05,fVar24,method_01);
  func_0x00e97d5c(&uStackY_328,0x26,__this_05);
  (*(code *)*puStackY_324)(auStackY_334,uStackY_328);
  puVar2 = PTR_DAT_0127cac4;
  pEVar23 = __this_05->state;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  pEVar16 = *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14);
  if (pEVar23 == pEVar16) {
    if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
       (pUVar15 = UnityEngine.Component::get_rigidbody
                            ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
       pUVar15 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar15,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
         (pUVar15 = UnityEngine.Component::get_rigidbody
                              ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
         pUVar15 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar15,false,(void *)0x0);
        return (bool)extraout_r0_01;
      }
    }
  }
  else {
    pEVar23 = __this_05->state;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar16 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar23 == pEVar16) {
      if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_34c + 0xc),__this_05->enemyTransform);
        return (bool)extraout_r0_02;
      }
    }
    else {
      pUVar19 = __this_05->enemyTransform;
      fVar24 = __this_05->floorHeight;
      if (pUVar19 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_34c,pUVar19);
        if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_364 + 0xc),__this_05->enemyTransform);
          if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar24),
                           CONCAT44(method,0x4019999a),2);
            UVar26 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_364,__this_05->enemyTransform);
            uStackY_36c = 0;
            uStackY_370 = 0;
            uStackY_368 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar26,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_370);
            auVar49._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar49._4_12_ = extraout_var_08;
            to.x = extraout_var_08._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar26 = UnityEngine.Vector3::Lerp(apvStackY_37c,auVar49._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar19,UVar26,apvStackY_37c[0]);
            return (bool)extraout_r0_00;
          }
        }
      }
    }
  }
  pEVar20 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar20,(void *)0x0);
  Enemy::get_AttackRange(pEVar20,(void *)0x0);
  Enemy::get_AttackRange(pEVar20,(void *)0x0);
  uVar25 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                           CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
  if (((float)uVar25 <= extraout_r0_06) || (pEVar20->seePlayer == false)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}



// void Mutalisk__CheckHit (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12a390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::CheckHit(Mutalisk *__this,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  int iVar8;
  Enemy *pEVar9;
  UnityEngine_Object *__this_02;
  MonsterConfig *pMVar10;
  NetworkManager *__this_03;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  WayPoint *pWVar13;
  Boomer *__this_04;
  UnityEngine_Rigidbody *pUVar14;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  EnemyState *pEVar15;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar16;
  void *pvVar17;
  float fVar18;
  Enemy *pEVar19;
  UnityEngine_RaycastHit *hitInfo;
  Enemy *pEVar20;
  float fVar21;
  EnemyState *pEVar22;
  Player *unaff_r8;
  UnityEngine_Transform *__this_05;
  undefined *unaff_r11;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float distance;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar23;
  UnityEngine_Vector3 UVar24;
  float x;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float x_00;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float d;
  undefined4 extraout_s3;
  undefined1 auVar31 [16];
  UnityEngine_Quaternion UVar32;
  undefined1 auVar44 [12];
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar37 [16];
  undefined1 extraout_var_02 [12];
  float x_01;
  undefined1 auVar38 [16];
  float x_02;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar41 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_04;
  float x_03;
  undefined1 extraout_var_07 [12];
  undefined1 auVar43 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined4 in_stack_00000168;
  void *apvStackY_31c [3];
  undefined4 uStackY_310;
  undefined4 uStackY_30c;
  undefined4 uStackY_308;
  undefined1 auStackY_304 [24];
  undefined1 auStackY_2ec [24];
  undefined1 auStackY_2d4 [12];
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined8 uStackY_2c0;
  undefined8 uStackY_2b8;
  Player *pPStackY_2a4;
  Mutalisk *pMStackY_2a0;
  void *pvStackY_29c;
  Enemy *pEStackY_298;
  float fStackY_294;
  int *piStackY_290;
  undefined4 uStackY_28c;
  Player *pPVar45;
  Mutalisk *pMVar46;
  UnityEngine_RaycastHit *pUVar47;
  undefined4 uVar48;
  undefined1 fly;
  void *method_02;
  int iStack_254;
  bool bStack_250;
  void *pvStack_24c;
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [12];
  WayPoint WStack_230;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  void *pvStack_204;
  undefined1 auStack_200 [12];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  UnityEngine_Transform UStack_1d0;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [24];
  undefined1 auStack_194 [12];
  int iStack_188;
  bool bStack_184;
  void *pvStack_180;
  undefined1 auStack_17c [4];
  float fStack_178;
  Enemy *pEStack_174;
  undefined1 auStack_170 [12];
  UnityEngine_Transform UStack_164;
  undefined1 auStack_14c [20];
  void *pvStack_138;
  Player *pPStack_134;
  Enemy *pEStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  Player *pPStack_120;
  Mutalisk *pMStack_11c;
  undefined *puStack_118;
  undefined4 *puStack_114;
  Enemy *pEStack_110;
  float fStack_10c;
  int aiStack_108 [2];
  UnityEngine_Transform *pUStack_100;
  Enemy *pEStack_fc;
  Player *pPStack_f8;
  UnityEngine_Transform *pUStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  UnityEngine_Transform *pUStack_e8;
  UnityEngine_Rigidbody *pUStack_e4;
  UnityEngine_CharacterController *pUStack_e0;
  UnityEngine_CharacterController *pUStack_dc;
  UnityEngine_Rigidbody *pUStack_d8;
  UnityEngine_Transform *pUStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  UnityEngine_CharacterController *pUStack_c0;
  UnityEngine_Rigidbody *pUStack_bc;
  UnityEngine_Transform *pUStack_b8;
  undefined1 auStack_b4 [8];
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined8 uStack_48;
  undefined4 uStack_40;
  Enemy *pEStack_3c;
  Player *pPStack_38;
  undefined4 *puStack_34;
  
  puVar16 = (undefined4 *)(auStack_60 + 0x30);
  pEVar19 = (Enemy *)0x141d2d4;
  if (cRam0141d2d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar4;
    cRam0141d2d4 = '\x01';
    in_s0 = extraout_s0;
  }
  pPStack_38 = (Player *)0x0;
  pEStack_3c = (Enemy *)0x0;
  uStack_48 = 0;
  puStack_34 = (undefined4 *)0x0;
  uStack_40 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar3 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pEVar19 = (Enemy *)PTR_DAT_0127c980;
    if (__this->attacked != false) {
      return;
    }
    iVar8 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar8 = *(int *)pEVar19;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x58),in_s0,
                       (void *)0x3f19999a);
    if (!bVar3) {
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar4,auStack_60._12_4_);
        pEVar19 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_60,__this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar48 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar48,auStack_60._4_4_);
          auVar25._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->enemyTransform);
          auVar25._12_4_ = x;
          auVar26._4_12_ = auVar25._4_12_;
          auVar26._0_4_ = 0x3f4ccccd;
          auVar27._8_8_ = auVar25._8_8_;
          auVar27._0_8_ = FloatVectorAdd(unaff_d9,auVar26._0_8_,2);
          pUStack_100 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar27._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_3c);
          if (__this->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,__this->target);
            if (__this->target != (UnityEngine_Transform *)0x0) {
              unaff_d8 = CONCAT44(uVar4,auStack_78._0_4_);
              pEVar19 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_90 + 0xc),__this->target);
              if (__this->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar48,uStack_80);
                auVar28._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_90,__this->target);
                auVar28._12_4_ = x_00;
                auVar29._4_12_ = auVar28._4_12_;
                auVar29._0_4_ = 0x3f19999a;
                auVar30._8_8_ = auVar28._8_8_;
                auVar30._0_8_ = FloatVectorAdd(unaff_d9,auVar29._0_8_,2);
                uStack_98 = 0;
                uStack_9c = 0;
                uStack_94 = 0;
                pUStack_100 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar30._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_9c);
                pUStack_100 = (UnityEngine_Transform *)uStack_94;
                pEStack_fc = pEStack_3c;
                pPStack_f8 = pPStack_38;
                pUStack_f4 = (UnityEngine_Transform *)puStack_34;
                uStack_f0 = 0;
                UVar24.x = auVar30._12_4_;
                UVar24.y = (undefined4)extraout_d2_01;
                UVar24.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar24 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_a8,auVar30._0_12_,UVar24,(void *)0x0);
                uStack_40 = uStack_a0;
                uStack_48 = uStack_a8;
                UVar24 = UnityEngine.Vector3::get_normalized(UVar24,auStack_b4);
                pUStack_100 = (UnityEngine_Transform *)uStack_ac;
                pEStack_fc = (Enemy *)0x41400000;
                pPStack_f8 = (Player *)0x0;
                auVar31._0_12_ = UnityEngine.Vector3::op_Multiply(&pUStack_c0,UVar24,d,(void *)0x0);
                auVar31._12_4_ = extraout_s3;
                pUStack_e0 = pUStack_c0;
                pUStack_e4 = pUStack_bc;
                pUStack_e8 = pUStack_b8;
                pEVar9 = (Enemy *)UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                             (void *)0x0);
                puVar16 = puStack_34;
                unaff_r8 = pPStack_38;
                pEVar20 = pEStack_3c;
                if (pEVar9 != (Enemy *)0x0) {
                  if (pEVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar9 = (Enemy *)0x0;
                  }
                  pEVar19 = pEVar9;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_100 = pUStack_e8;
                pEStack_fc = (Enemy *)0x0;
                UVar24 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_cc,auVar31._0_12_,(void *)0x0);
                pUStack_100 = (UnityEngine_Transform *)uStack_c4;
                pEStack_fc = (Enemy *)0x0;
                UVar32 = UnityEngine.Quaternion::LookRotation(&pUStack_dc,UVar24,(void *)0x0);
                pUStack_100 = (UnityEngine_Transform *)puVar16;
                pEStack_fc = (Enemy *)pUStack_dc;
                pPStack_f8 = (Player *)pUStack_d8;
                pUStack_f4 = pUStack_d4;
                uStack_f0 = uStack_d0;
                uStack_ec = 0;
                rotation.x = UVar32.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_02 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar19,UVar32._0_12_,
                                       rotation,pEVar20);
                if (((__this_02 != (UnityEngine_Object *)0x0) &&
                    (__this_02->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_02 != (UnityEngine_Object *)0x0)) {
                  pEVar19 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_02,
                                                *(void **)PTR_DAT_0127d790);
                  auVar44 = UVar32._4_12_;
                  if (pEVar19 != (Enemy *)0x0) {
                    pEVar19->animation = (UnityEngine_Animation *)pUStack_e0;
                    pEVar19->rigidbody = pUStack_e4;
                    pEVar19->aimedTransform = pUStack_e8;
                    (pEVar19->spawnCenter).x = (float)__this->attackDamage;
                    pMVar10 = __this->monsterConfig;
                    if (pMVar10 != (MonsterConfig *)0x0) {
                      pEVar20 = pMVar10->attack;
                    }
                    if (pMVar10 != (MonsterConfig *)0x0 && pEVar20 != (Enemy *)0x0) {
                      if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar44 = extraout_var;
                      }
                      if ((UnityEngine_CharacterController *)pEVar20->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar33._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar20->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar33._4_12_ = auVar44;
                        uVar23 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                        (pEVar19->spawnCenter).y = (float)(Timer *)uVar23;
                        (pEVar19->spawnCenter).z = 0.0;
                        (pEVar19->patrolTarget).x = 1.4013e-45;
                        pMVar10 = __this->monsterConfig;
                        if (pMVar10 != (MonsterConfig *)0x0) {
                          pEVar20 = pMVar10->attack;
                        }
                        if (pMVar10 != (MonsterConfig *)0x0 && pEVar20 != (Enemy *)0x0) {
                          if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar20->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar19->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar20->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar19->patrolTarget).y = (float)__this->enemyType;
                            __this->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar6 != (GameApp *)0x0) &&
                               (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                               pGVar7 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                              puVar16 = puStack_34;
                              pEVar19 = pEStack_3c;
                              if (!bVar3) {
                                return;
                              }
                              __this = (Mutalisk *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar34._4_12_ = extraout_var_00;
                              auVar34._0_4_ = extraout_s0_00;
                              pUStack_100 = (UnityEngine_Transform *)puVar16;
                              pEStack_fc = (Enemy *)pUStack_e0;
                              pPStack_f8 = (Player *)pUStack_e4;
                              pUStack_f4 = pUStack_e8;
                              uStack_f0 = 0;
                              speed.x = extraout_var_00._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this,6,auVar34._0_12_,speed,pEVar19);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar6 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,__this,(void *)0x0);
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
LAB_0012e834:
  func_0x00e899f0();
  pEVar20 = (Enemy *)*puVar16;
  fVar21 = (float)puVar16[3];
  puStack_114 = puVar16 + 5;
  aiStack_108[0] = puVar16[4] + -0x65;
  aiStack_108[1] = 0x12e839;
  pvVar17 = (void *)0x141d2d8;
  pPStack_120 = unaff_r8;
  pMStack_11c = __this;
  puStack_118 = unaff_r11;
  pEStack_110 = pEVar19;
  fStack_10c = fVar21;
  if (cRam0141d2d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc,in_stack_00000168,puVar16[1],puVar16[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d2d8 = '\x01';
  }
  pEStack_130 = (Enemy *)0x0;
  pPStack_134 = (Player *)0x0;
  pvStack_12c = (void *)0x0;
  func_0x00e97d5c(&uStack_128,0x1a,pEVar20);
  (*(code *)*puStack_124)(uStack_128);
  if (pEVar20->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_14c + 0xc),pEVar20->target);
  bVar3 = Enemy::ArriveAtTargetWaypoint(pEVar20,(void *)0x0);
  if (!bVar3) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar35._0_4_ = pEVar20->runSpeed;
    auVar35._4_12_ = extraout_var_01;
    auVar36._12_4_ = extraout_var_01._8_4_;
    auVar36._0_8_ = auVar35._0_8_;
    auVar36._8_4_ = pEVar20->lastPathFindingTime;
    uVar23 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar36._8_8_,2,0x20);
    if ((float)uVar23 <= 3.0 / auVar35._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar20->lastPathFindingTime = extraout_r0_00;
  if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_14c,pEVar20->enemyTransform);
  pEVar19 = (Enemy *)(pEVar20->lastTarget).x;
  fVar21 = (pEVar20->lastTarget).y;
  pvVar17 = (void *)(pEVar20->lastTarget).z;
  UVar24 = UnityEngine.Vector3::get_zero
                     (&UStack_164.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_00;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar3 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar24,rhs,pEVar19);
  method_02 = (void *)auStack_14c._4_4_;
  if (bVar3) {
    if (pEVar20->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_164,pEVar20->target);
    UVar24 = UnityEngine.Vector3::get_up(auStack_170,(void *)0x0);
    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_17c,UVar24,d_00,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_01;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar37._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_188,UVar24,b,(void *)0x0);
    auVar37._12_4_ = extraout_s3_02;
    method_02 = (void *)auStack_14c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar37._0_4_ = func_0x00e97f1c();
      auVar37._4_12_ = extraout_var_02;
      method_02 = (void *)auStack_14c._4_4_;
    }
    pvVar17 = (void *)0x0;
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar19 = pEStack_174;
    fVar21 = fStack_178;
    if (pLVar5 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar5,(void *)0x0);
    Enemy::ChangeTarget(pEVar20,auVar37._0_12_,iStack_188,bStack_184,pvStack_180);
  }
  func_0x00e97d5c(&uStack_128,0x26,pEVar20);
  (*(code *)*puStack_124)(auStack_194,uStack_128);
  if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  fVar21 = 0.0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_1ac + 0xc),pEVar20->enemyTransform);
  if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar38._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_1ac,pEVar20->enemyTransform);
  auVar38._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_134);
  pvVar17 = pvStack_12c;
  pEVar19 = pEStack_130;
  unaff_r8 = pPStack_134;
  uStack_1b4 = 0;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,auVar38._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_1b8);
  b_00.x = auVar38._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr,auVar38._0_12_,b_00,(void *)0x0);
  if (pEVar20->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar39._0_12_ = UnityEngine.Transform::get_position(&UStack_1d0,pEVar20->target);
  auVar39._12_4_ = x_02;
  uStack_1d8 = 0;
  uStack_1dc = 0;
  uStack_1d4 = 0;
  UnityEngine.Vector3::_ctor
            (auVar39._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_1dc);
  b_01.x = auVar39._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar40._0_12_ = UnityEngine.Vector3::op_Addition(auStack_1e8,auVar39._0_12_,b_01,(void *)0x0);
  auVar40._12_4_ = b_01.x;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_1ec = 0;
  UnityEngine.Vector3::_ctor
            (auVar40._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_1f4);
  b_02.x = auVar40._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar24 = UnityEngine.Vector3::op_Addition(auStack_200,auVar40._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar41._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_20c,UVar24,b_03,(void *)0x0);
  WStack_230.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_230.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_230.distances = (void *)0x0;
  uStack_210 = 0;
  uStack_214 = 0;
  UVar1.m_Direction.z = (float)uStack_208;
  UVar1.m_Direction.y = (float)uStack_20c;
  UVar1.m_Origin.y = (float)UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_230.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_1c0;
  UVar1.m_Direction.x = (float)uStack_1c0._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_03;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar41._12_4_ = extraout_s3_03;
  UnityEngine.Ray::_ctor(UVar1,auVar41._0_12_,direction,pvStack_204);
  distance = auVar41._0_4_;
  (pEVar20->ray).m_Origin.x = (float)WStack_230.distances;
  (pEVar20->ray).m_Origin.y = (float)WStack_230.adjacentWayPoints;
  (pEVar20->ray).m_Origin.z = WStack_230.<HelpDistance>k__BackingField;
  (pEVar20->ray).m_Direction.x = fStack_218;
  (pEVar20->ray).m_Direction.y = (float)uStack_214;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar20->ray).m_Direction.z = (float)uStack_210;
  unaff_r8 = (Player *)(pEVar20->ray).m_Direction.x;
  __this = (Mutalisk *)(pEVar20->ray).m_Direction.y;
  fVar18 = (pEVar20->ray).m_Direction.z;
  UVar1 = pEVar20->ray;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  hitInfo = &pEVar20->rayhit;
  uVar48 = 0;
  uVar4 = 0x42c80000;
  fVar21 = 1.4013e-45;
  pvVar17 = (void *)(1 << (*(uint *)(iVar8 + 0x14) & 0x1f));
  pEVar19 = (Enemy *)(1 << (*(uint *)(iVar8 + 4) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                     (uint)pvVar17);
  method_00 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)pEVar19);
  pPVar45 = unaff_r8;
  pMVar46 = __this;
  pUVar47 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar3) {
    return;
  }
  if (pEVar20->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_128,4);
  iVar8 = (*(code *)*puStack_124)(uStack_128);
  auVar42._4_12_ = extraout_var_03;
  auVar42._0_4_ = extraout_s0_01;
  if (iVar8 == 1) {
    __this_00.m_Normal.z = (float)pMVar46;
    __this_00.m_Normal.y = (float)pPVar45;
    __this_00.m_FaceID = (int)fVar18;
    __this_00.m_Distance = (float)pUVar47;
    __this_00.m_UV.x = (float)uVar4;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar48;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,method_02);
    if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
       (pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0),
       pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    fVar21 = (float)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
    iVar8 = *(int *)puVar2;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      auVar42._0_4_ = func_0x00e97f1c();
      auVar42._4_12_ = extraout_var_04;
      iVar8 = *(int *)puVar2;
    }
    if (fVar21 != *(float *)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_02,0);
    if (pEVar20->targetPlayer != (Player *)0x0) {
      pvVar17 = (void *)0x0;
      Player::GetUserID(pEVar20->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar20,auVar42._0_12_,auStack_14c._12_4_,(bool)fly,pvStack_138);
      if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar20->aStarPathFinding,(void *)0x0);
        pEVar20->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar20->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_128,4);
    iVar8 = (*(code *)*puStack_124)(uStack_128);
    auVar42._4_12_ = extraout_var_05;
    auVar42._0_4_ = extraout_s0_02;
    UVar24 = auVar42._0_12_;
    if (iVar8 == 0) {
      __this_01.m_Normal.z = (float)pMVar46;
      __this_01.m_Normal.y = (float)pPVar45;
      __this_01.m_FaceID = (int)fVar18;
      __this_01.m_Distance = (float)pUVar47;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,method_02);
      if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar19 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar8 = *(int *)puVar2;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        auVar42._0_4_ = func_0x00e97f1c();
        auVar42._4_12_ = extraout_var_06;
        iVar8 = *(int *)puVar2;
      }
      UVar24 = auVar42._0_12_;
      if (pEVar19 == *(Enemy **)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    fVar21 = 0.0;
    pEVar20->seePlayer = false;
    if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar19 = (Enemy *)pEVar20->targetPlayer;
      bVar3 = AStarPathFinding::GetNextWayPoint
                        (pEVar20->aStarPathFinding,UVar24,pPStack_134,pEStack_130,pvStack_12c);
      if (!bVar3) {
        return;
      }
      if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar13 = AStarPathFinding::get_Target(pEVar20->aStarPathFinding,(void *)0x0);
        if (pWVar13 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar17 = (void *)0x0;
          pWVar13 = AStarPathFinding::get_Target(pEVar20->aStarPathFinding,(void *)0x0);
          if (pWVar13 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_230,pWVar13);
            UVar24 = UnityEngine.Vector3::get_up(auStack_23c,(void *)0x0);
            UVar24 = UnityEngine.Vector3::op_Multiply(auStack_248,UVar24,d_01,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_04;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar24 = UnityEngine.Vector3::op_Addition(&iStack_254,UVar24,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar20,UVar24,iStack_254,bStack_250,pvStack_24c);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_04 = (Boomer *)func_0x00e899f0();
  uStackY_28c = 0x12ed8d;
  fVar18 = extraout_s0_03;
  uStackY_2c0 = unaff_d8;
  uStackY_2b8 = unaff_d9;
  pPStackY_2a4 = unaff_r8;
  pMStackY_2a0 = __this;
  pvStackY_29c = pvVar17;
  pEStackY_298 = pEVar19;
  fStackY_294 = fVar21;
  piStackY_290 = aiStack_108;
  if (cRam0141d2dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d2dc = '\x01';
    fVar18 = extraout_s0_04;
  }
  Enemy::DoLogic(__this_04,fVar18,method_01);
  func_0x00e97d5c(&uStackY_2c8,0x26,__this_04);
  (*(code *)*puStackY_2c4)(auStackY_2d4,uStackY_2c8);
  puVar2 = PTR_DAT_0127cac4;
  pEVar22 = __this_04->state;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  pEVar15 = *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14);
  if (pEVar22 == pEVar15) {
    if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
       (pUVar14 = UnityEngine.Component::get_rigidbody
                            ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
       pUVar14 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar14,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
         (pUVar14 = UnityEngine.Component::get_rigidbody
                              ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
         pUVar14 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar14,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar22 = __this_04->state;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar15 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar22 == pEVar15) {
      if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_2ec + 0xc),__this_04->enemyTransform);
        return;
      }
    }
    else {
      __this_05 = __this_04->enemyTransform;
      fVar21 = __this_04->floorHeight;
      if (__this_05 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_2ec,__this_05);
        if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_304 + 0xc),__this_04->enemyTransform);
          if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar21),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x4019999a),2);
            UVar24 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_304,__this_04->enemyTransform);
            uStackY_30c = 0;
            uStackY_310 = 0;
            uStackY_308 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar24,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_310);
            auVar43._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar43._4_12_ = extraout_var_07;
            to.x = extraout_var_07._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar24 = UnityEngine.Vector3::Lerp(apvStackY_31c,auVar43._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(__this_05,UVar24,apvStackY_31c[0]);
            return;
          }
        }
      }
    }
  }
  pEVar19 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar19,(void *)0x0);
  Enemy::get_AttackRange(pEVar19,(void *)0x0);
  Enemy::get_AttackRange(pEVar19,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}



// void Mutalisk__FindPath (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12a840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::FindPath(Mutalisk *__this,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 enemyPos;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  float extraout_r0_00;
  Lobby *__this_03;
  int iVar7;
  void *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  WayPoint *pWVar11;
  Boomer *__this_04;
  UnityEngine_Rigidbody *pUVar12;
  Enemy *__this_05;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  EnemyState *pEVar13;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  float fVar14;
  void *pvVar15;
  UnityEngine_RaycastHit *hitInfo;
  EnemyState *pEVar16;
  float fVar17;
  UnityEngine_Transform *__this_06;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float fVar19;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 uVar20;
  undefined4 extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 uVar21;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float x;
  float x_00;
  undefined4 extraout_s3_02;
  float x_01;
  undefined4 extraout_s3_03;
  float x_02;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_00;
  undefined4 extraout_s3_07;
  float x_03;
  undefined4 extraout_s3_08;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  float t;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  void *apvStackY_21c [3];
  undefined4 uStackY_210;
  undefined4 uStackY_20c;
  undefined4 uStackY_208;
  undefined1 auStackY_204 [24];
  undefined1 auStackY_1ec [24];
  undefined1 auStackY_1d4 [12];
  undefined4 uStackY_1c8;
  undefined4 *puStackY_1c4;
  UnityEngine_RaycastHit *pUVar22;
  undefined4 uVar23;
  undefined1 fly;
  int iStack_154;
  bool bStack_150;
  void *pvStack_14c;
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [12];
  WayPoint WStack_130;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined1 auStack_100 [12];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [24];
  undefined1 auStack_94 [12];
  int iStack_88;
  bool bStack_84;
  void *pvStack_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  UnityEngine_Transform UStack_64;
  undefined1 auStack_4c [20];
  void *pvStack_38;
  Player *pPStack_34;
  Enemy *pEStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d2d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d2d8 = '\x01';
  }
  pEStack_30 = (Enemy *)0x0;
  pPStack_34 = (Player *)0x0;
  pvStack_2c = (void *)0x0;
  func_0x00e97d5c(&uStack_28,0x1a,__this);
  (*(code *)*puStack_24)(uStack_28);
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_4c + 0xc),__this->target);
  bVar5 = Enemy::ArriveAtTargetWaypoint((Enemy *)__this,(void *)0x0);
  if (!bVar5) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s3,__this->lastPathFindingTime),2,0x20);
    if ((float)uVar3 <= 3.0 / __this->runSpeed) {
      return;
    }
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastPathFindingTime = extraout_r0_00;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
  pvVar15 = (void *)(__this->lastTarget).x;
  UVar2 = UnityEngine.Vector3::get_zero
                    (&UStack_64.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2;
  rhs.x = (float)extraout_s3_00;
  rhs.z = (float)((ulonglong)extraout_d2 >> 0x20);
  bVar5 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar2,rhs,pvVar15);
  pvVar15 = (void *)auStack_4c._4_4_;
  if (bVar5) {
    if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_64,__this->target);
    UVar2 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar2 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar2,d,(void *)0x0);
    b.y = (undefined4)extraout_d2_00;
    b.x = (float)extraout_s3_01;
    b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition(&iStack_88,UVar2,b,(void *)0x0);
    pvVar15 = (void *)auStack_4c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
      pvVar15 = (void *)auStack_4c._4_4_;
    }
    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(__this_03,(void *)0x0);
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    Enemy::ChangeTarget((Enemy *)__this,UVar2,iStack_88,bStack_84,pvStack_80);
  }
  func_0x00e97d5c(&uStack_28,0x26,__this);
  (*(code *)*puStack_24)(auStack_94,uStack_28);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_ac + 0xc),__this->enemyTransform);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UVar2 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_ac,__this->enemyTransform);
  UnityEngine.Vector3::_ctor
            (UVar2,x,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),&pPStack_34);
  uStack_b4 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  __this_02.y = (float)extraout_s1_00;
  __this_02.x = (float)extraout_s0_00;
  __this_02.z = extraout_s2_00;
  UnityEngine.Vector3::_ctor
            (__this_02,x_00,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
             &uStack_b8);
  b_00.y = (undefined4)extraout_d2_03;
  b_00.x = (float)extraout_s3_02;
  b_00.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  a.y = (float)extraout_s1_01;
  a.x = (float)extraout_s0_01;
  a.z = extraout_s2_01;
  UnityEngine.Vector3::op_Addition
            (&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UVar2 = UnityEngine.Transform::get_position(&UStack_d0,__this->target);
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_d4 = 0;
  UnityEngine.Vector3::_ctor
            (UVar2,x_01,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),&uStack_dc)
  ;
  b_01.y = (undefined4)extraout_d2_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
  a_00.y = (float)extraout_s1_02;
  a_00.x = (float)extraout_s0_02;
  a_00.z = extraout_s2_02;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_e8,a_00,b_01,(void *)0x0);
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  UnityEngine.Vector3::_ctor
            (UVar2,x_02,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),&uStack_f4);
  b_02.y = (undefined4)extraout_d2_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
  a_01.y = (float)extraout_s1_03;
  a_01.x = (float)extraout_s0_03;
  a_01.z = extraout_s2_03;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_100,a_01,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)extraout_s3_05;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_10c,UVar2,b_03,(void *)0x0);
  WStack_130.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_130.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_130.distances = (void *)0x0;
  uStack_110 = 0;
  uStack_114 = 0;
  UVar1.m_Direction.z = (float)uStack_108;
  UVar1.m_Direction.y = (float)uStack_10c;
  UVar1.m_Origin.y = (float)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_130.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_c0;
  UVar1.m_Direction.x = (float)uStack_c0._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_06;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_104);
  (__this->ray).m_Origin.x = (float)WStack_130.distances;
  (__this->ray).m_Origin.y = (float)WStack_130.adjacentWayPoints;
  (__this->ray).m_Origin.z = WStack_130.<HelpDistance>k__BackingField;
  (__this->ray).m_Direction.x = fStack_118;
  (__this->ray).m_Direction.y = (float)uStack_114;
  puVar4 = PTR_DAT_0127cc1c;
  (__this->ray).m_Direction.z = (float)uStack_110;
  fVar17 = (__this->ray).m_Direction.x;
  fVar18 = (__this->ray).m_Direction.y;
  fVar14 = (__this->ray).m_Direction.z;
  UVar1 = __this->ray;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  fVar19 = extraout_s0_04;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar19 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  hitInfo = &__this->rayhit;
  uVar23 = 0;
  uVar6 = 0x42c80000;
  method_00 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar7 + 0x14) & 0x1f));
  pUVar22 = hitInfo;
  bVar5 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,fVar19,0x42c80000,method_00);
  if (!bVar5) {
    return;
  }
  if (__this->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_28,4);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  if (iVar7 == 1) {
    __this_00.m_Normal.z = fVar18;
    __this_00.m_Normal.y = fVar17;
    __this_00.m_FaceID = (int)fVar14;
    __this_00.m_Distance = (float)pUVar22;
    __this_00.m_UV.x = (float)uVar6;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar8 = UnityEngine.RaycastHit::get_collider(__this_00,pvVar15);
    if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(pvVar15,0);
    if (__this->targetPlayer != (Player *)0x0) {
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      target.y = (float)extraout_s1_07;
      target.x = (float)extraout_s0_08;
      target.z = extraout_s2_07;
      Enemy::ChangeTarget((Enemy *)__this,target,auStack_4c._12_4_,(bool)fly,pvStack_38);
      if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(__this->aStarPathFinding,(void *)0x0);
        __this->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (__this->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_28,4);
    iVar7 = (*(code *)*puStack_24)(uStack_28);
    uVar20 = extraout_s0_05;
    uVar21 = extraout_s1_04;
    fVar19 = extraout_s2_04;
    if (iVar7 == 0) {
      __this_01.m_Normal.z = fVar18;
      __this_01.m_Normal.y = fVar17;
      __this_01.m_FaceID = (int)fVar14;
      __this_01.m_Distance = (float)pUVar22;
      __this_01.m_UV.x = (float)uVar6;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar8 = UnityEngine.RaycastHit::get_collider(__this_01,pvVar15);
      if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar10 = *(int *)puVar4;
      uVar20 = extraout_s0_06;
      uVar21 = extraout_s1_05;
      fVar19 = extraout_s2_05;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
        uVar20 = extraout_s0_07;
        uVar21 = extraout_s1_06;
        fVar19 = extraout_s2_06;
      }
      if (iVar7 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    __this->seePlayer = false;
    if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
      enemyPos.y = (float)uVar21;
      enemyPos.x = (float)uVar20;
      enemyPos.z = fVar19;
      bVar5 = AStarPathFinding::GetNextWayPoint
                        (__this->aStarPathFinding,enemyPos,pPStack_34,pEStack_30,pvStack_2c);
      if (!bVar5) {
        return;
      }
      if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar11 = AStarPathFinding::get_Target(__this->aStarPathFinding,(void *)0x0);
        if (pWVar11 == (WayPoint *)0x0) {
          return;
        }
        if ((__this->aStarPathFinding != (AStarPathFinding *)0x0) &&
           (pWVar11 = AStarPathFinding::get_Target(__this->aStarPathFinding,(void *)0x0),
           pWVar11 != (WayPoint *)0x0)) {
          WayPoint::get_Position(&WStack_130,pWVar11);
          UVar2 = UnityEngine.Vector3::get_up(auStack_13c,(void *)0x0);
          UVar2 = UnityEngine.Vector3::op_Multiply(auStack_148,UVar2,d_00,(void *)0x0);
          b_04.y = (undefined4)extraout_d2_07;
          b_04.x = (float)extraout_s3_07;
          b_04.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition(&iStack_154,UVar2,b_04,(void *)0x0);
          Enemy::ChangeTarget((Enemy *)__this,UVar2,iStack_154,bStack_150,pvStack_14c);
          return;
        }
      }
    }
  }
LAB_0012ed88:
  __this_04 = (Boomer *)func_0x00e899f0();
  fVar19 = extraout_s0_09;
  if (cRam0141d2dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141d2dc = '\x01';
    fVar19 = extraout_s0_10;
  }
  Enemy::DoLogic(__this_04,fVar19,method_01);
  func_0x00e97d5c(&uStackY_1c8,0x26,__this_04);
  (*(code *)*puStackY_1c4)(auStackY_1d4,uStackY_1c8);
  puVar4 = PTR_DAT_0127cac4;
  pEVar16 = __this_04->state;
  iVar7 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  pEVar13 = *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x14);
  if (pEVar16 == pEVar13) {
    if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
       (pUVar12 = UnityEngine.Component::get_rigidbody
                            ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
       pUVar12 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar12,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
         (pUVar12 = UnityEngine.Component::get_rigidbody
                              ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
         pUVar12 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar12,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar16 = __this_04->state;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar13 = *(EnemyState **)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
    }
    if (pEVar16 == pEVar13) {
      if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_1ec + 0xc),__this_04->enemyTransform);
        return;
      }
    }
    else {
      __this_06 = __this_04->enemyTransform;
      fVar19 = __this_04->floorHeight;
      if (__this_06 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_1ec,__this_06);
        if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_204 + 0xc),__this_04->enemyTransform);
          if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar19),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x4019999a),2);
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStackY_204,__this_04->enemyTransform);
            uStackY_20c = 0;
            uStackY_210 = 0;
            uStackY_208 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar2,x_03,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
                       &uStackY_210);
            fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            to.y = (undefined4)extraout_d2_09;
            to.x = (float)extraout_s3_08;
            to.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
            from.y = (float)extraout_s1_08;
            from.x = fVar19;
            from.z = extraout_s2_08;
            UVar2 = UnityEngine.Vector3::Lerp(apvStackY_21c,from,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(__this_06,UVar2,apvStackY_21c[0]);
            return;
          }
        }
      }
    }
  }
  __this_05 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(__this_05,(void *)0x0);
  Enemy::get_AttackRange(__this_05,(void *)0x0);
  Enemy::get_AttackRange(__this_05,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}



// void Mutalisk__DoLogic (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12ad8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::DoLogic(Mutalisk *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Rigidbody *pUVar5;
  Enemy *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  EnemyState *pEVar6;
  EnemyState *pEVar7;
  UnityEngine_Transform *__this_01;
  float extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  float t;
  undefined8 unaff_d8;
  float fVar8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 to;
  void *apvStack_8c [3];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d2dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d2dc = '\x01';
    deltaTime = extraout_s0;
  }
  Enemy::DoLogic((Boomer *)__this,deltaTime,method);
  func_0x00e97d5c(&uStack_38,0x26,__this);
  (*(code *)*puStack_34)(auStack_44,uStack_38);
  puVar2 = PTR_DAT_0127cac4;
  pEVar7 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  pEVar6 = *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14);
  if (pEVar7 == pEVar6) {
    if (((UnityEngine_Component *)__this->collider != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this->collider,(void *)0x0),
       pUVar5 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar5,true,(void *)0x0);
      if (((UnityEngine_Component *)__this->collider != (UnityEngine_Component *)0x0) &&
         (pUVar5 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this->collider,(void *)0x0),
         pUVar5 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar5,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar7 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar6 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar7 == pEVar6) {
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->enemyTransform);
        return;
      }
    }
    else {
      __this_01 = __this->enemyTransform;
      fVar8 = __this->floorHeight;
      if (__this_01 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,__this_01);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_74 + 0xc),__this->enemyTransform);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar8),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x4019999a),2);
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_74,__this->enemyTransform);
            uStack_7c = 0;
            uStack_80 = 0;
            uStack_78 = 0;
            UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_80);
            fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            to.y = (float)extraout_s4;
            to.x = (float)extraout_s3;
            to.z = extraout_s5;
            UVar1.y = (float)extraout_s1;
            UVar1.x = fVar8;
            UVar1.z = extraout_s2;
            UVar1 = UnityEngine.Vector3::Lerp(apvStack_8c,UVar1,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(__this_01,UVar1,apvStack_8c[0]);
            return;
          }
        }
      }
    }
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
  return;
}



// bool Mutalisk__CouldEnterAttackState (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12af20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::CouldEnterAttackState(Mutalisk *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined8 uVar2;
  
  Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  if (((float)uVar2 <= extraout_r0) || (__this->seePlayer == false)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



// UnityEngine_Vector3_o Mutalisk__GetGround (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12af70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mutalisk::GetGround(Mutalisk *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  Enemy *__this_03;
  float extraout_r0;
  uint extraout_r3;
  void *pvVar5;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar8 [12];
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 origin;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  undefined4 uStackY_e4;
  undefined *puStackY_e0;
  UnityEngine_RaycastHit *pUVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  void *in_stack_ffffff50;
  void *pvStack_98;
  void *pvStack_94;
  UnityEngine_GameObject *pUStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  UnityEngine_GameObject *pUStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  void *pvStack_28;
  UnityEngine_GameObject *pUStack_24;
  
  uVar7 = in_q0._4_8_;
  if (cRam0141d2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2e0 = '\x01';
    uVar7 = extraout_var;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar7 = extraout_var_00;
  }
  auVar8._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
  auVar8._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar8._0_8_,0,0,0,0x20);
  *(int *)((int)method + 0x174) = (int)uVar7;
  UnityEngine.Vector3::get_up(&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)((int)method + 0xc) == (void *)0x0) {
    __this_03 = (Enemy *)func_0x00e899f0();
    puStackY_e0 = puVar1;
    uStackY_e4 = 0;
    if (cRam0141d2e4 == '\0') {
      uVar3 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar3;
      cRam0141d2e4 = '\x01';
    }
    Enemy::OnAttack(__this_03,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
    func_0x00e97d5c(&uStackY_ec,6,__this_03);
    (*(code *)*puStackY_e8)(uStackY_ec,uVar3,8);
    __this_03->attacked = false;
    UVar9.x = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    UVar9.y = (float)(int)extraout_var_02;
    UVar9.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    __this_03->lastAttackTime = extraout_r0;
    return UVar9;
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_38,*(void **)((int)method + 0xc));
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  UnityEngine.Vector3::_ctor(UVar9,x,y,z,&uStack_44);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_50,UVar9,b,(void *)0x0);
  origin = UnityEngine.Vector3::get_down(&uStack_5c,(void *)0x0);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_74 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  __this_00.m_Direction.z = (float)uStack_58;
  __this_00.m_Direction.y = (float)uStack_5c;
  __this_00.m_Origin.y = (float)uStack_50;
  __this_00.m_Origin.x = (float)&uStack_74;
  __this_00.m_Origin.z = (float)(undefined4)uStack_4c;
  __this_00.m_Direction.x = (float)uStack_4c._4_4_;
  direction.y = (float)extraout_s4_00;
  direction.x = (float)extraout_s3_00;
  direction.z = extraout_s5_00;
  UnityEngine.Ray::_ctor(__this_00,origin,direction,pvStack_54);
  *(undefined4 *)((int)method + 0x114) = uStack_74;
  *(undefined4 *)((int)method + 0x118) = uStack_70;
  *(undefined4 *)((int)method + 0x11c) = uStack_6c;
  *(undefined4 *)((int)method + 0x120) = uStack_68;
  *(ulonglong *)((int)method + 0x124) = CONCAT44(uStack_60,uStack_64);
  puVar1 = PTR_DAT_0127cc1c;
  UVar9 = *(UnityEngine_Vector3 *)((int)method + 0x114);
  uVar3 = *(undefined4 *)((int)method + 0x120);
  uVar6 = *(undefined4 *)((int)method + 0x124);
  uVar7 = *(undefined8 *)((int)method + 0x120);
  pvVar5 = *(void **)((int)method + 0x128);
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
    if (*(int *)(iVar4 + 0x60) == 0) {
      origin.x = (float)func_0x00e97f1c();
      origin.y = (float)(int)extraout_var_01;
      origin.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      iVar4 = *(int *)puVar1;
    }
    in_stack_ffffff50 = pvVar5;
  }
  hitInfo = (UnityEngine_RaycastHit *)((int)method + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 8) & 0x1f));
  uVar11 = 0x42c80000;
  uVar12 = 0;
  ray.m_Direction.z = (float)pvVar5;
  ray.m_Direction._0_8_ = uVar7;
  ray.m_Origin = UVar9;
  pUVar10 = hitInfo;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,origin.x,0x42c80000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar6;
    __this_01.m_Normal.y = (float)uVar3;
    __this_01.m_FaceID = (int)pvVar5;
    __this_01.m_Distance = (float)pUVar10;
    __this_01.m_UV.x = (float)uVar11;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar12;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_80;
    __this_01.m_Point.z = (float)(int)(ZEXT48(pvStack_28) << 0x20);
    __this_01.m_Normal.x = (float)(int)((ZEXT48(pvStack_28) << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_ffffff50);
    *(undefined4 *)((int)method + 0x174) = uStack_7c;
    __this_02.m_Normal.z = (float)uVar6;
    __this_02.m_Normal.y = (float)uVar3;
    __this_02.m_FaceID = (int)pvVar5;
    __this_02.m_Distance = (float)pUVar10;
    __this_02.m_UV.x = (float)uVar11;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar12;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_8c;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    origin = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_ffffff50);
    pUStack_24 = pUStack_84;
    UStack_38.m_UnityRuntimeReferenceData.cachedPtr = pvStack_8c;
    pvStack_28 = pvStack_88;
  }
  a.z = origin.z;
  a.y = (float)pvStack_28;
  a.x = (float)pvStack_28;
  if ((float)pvStack_28 < 0.0) {
    a = UnityEngine.Vector3::op_UnaryNegation(&pvStack_98,a,(void *)0x0);
    pUStack_24 = pUStack_90;
    UStack_38.m_UnityRuntimeReferenceData.cachedPtr = pvStack_98;
    pvStack_28 = pvStack_94;
  }
  __this->klass = UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
  __this->monitor = pvStack_28;
  __this->enemyObject = pUStack_24;
  return a;
}



// void Mutalisk__OnAttack (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12b184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnAttack(Mutalisk *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d2e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d2e4 = '\x01';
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



