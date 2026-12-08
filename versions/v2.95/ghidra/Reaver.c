// Reaver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Reaver___ctor (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::_ctor(Reaver *__this,void *method)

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
  
  if (cRam0141d2e8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2e8 = '\x01';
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



// void Reaver__RandomRunAnimation (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b2a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::RandomRunAnimation(Reaver *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d2ec == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d2ec = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Reaver__OnDead (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnDead(Reaver *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d2f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d2f0 = '\x01';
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



// void Reaver__Init (Reaver_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x12b388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::Init(Reaver *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_AnimationState *__this_00;
  float extraout_r0;
  int *piVar4;
  MonsterConfig *pMVar5;
  UnityEngine_Animation *pUVar6;
  Enemy *__this_01;
  Lobby *__this_02;
  GameApp *pGVar7;
  GameMode *pGVar8;
  float extraout_r0_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  void *pvVar11;
  NetworkManager *__this_03;
  int iVar12;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar13;
  void *method_00;
  int iVar14;
  int extraout_r1;
  EnemyShotRequest *__this_04;
  UnityEngine_SpriteRenderer *pUVar15;
  undefined *puVar16;
  int iVar17;
  void *pvVar18;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar19;
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float x;
  float x_00;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar29;
  float d_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  EnemyShotRequest *pEStack_1b4;
  UnityEngine_SpriteRenderer *pUStack_1b0;
  undefined *puStack_1ac;
  int **ppiStack_1a8;
  undefined4 uStack_1a4;
  EnemyShotRequest *pEStack_1a0;
  void *pvStack_19c;
  UnityEngine_SpriteRenderer *pUStack_198;
  undefined *puStack_194;
  UnityEngine_SpriteRenderer *pUStack_190;
  undefined4 uStack_18c;
  void *pvStack_188;
  undefined *puStack_184;
  void *pvStack_180;
  void *apvStack_17c [2];
  EnemyShotRequest *pEStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [8];
  undefined4 uStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  undefined *puStack_150;
  UnityEngine_SpriteRenderer *pUStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  void *apvStack_13c [2];
  EnemyShotRequest *pEStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [8];
  undefined4 uStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  undefined *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined1 auStack_f4 [8];
  undefined4 uStack_ec;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 auStack_a0 [24];
  UnityEngine_Transform UStack_88;
  undefined8 uStack_70;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  UnityEngine_SpriteRenderer *pUStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  puVar16 = (undefined *)0x141d2f4;
  if (cRam0141d2f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar3;
    uVar3 = func_0x00e8f1d0(0x248);
    *(undefined4 *)PTR_DAT_0127dd24 = uVar3;
    cRam0141d2f4 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  auVar20._0_12_ = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  auVar20._12_4_ = extraout_s3;
  (__this->lastTarget).z = fStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  RandomRunAnimation(__this,method_00);
  bVar2 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar2) {
    __this->hp = __this->hp * 3;
    auVar21._4_12_ = auVar20._4_12_;
    auVar21._0_4_ = __this->runSpeed;
    auVar22._8_8_ = auVar20._8_8_;
    auVar22._0_8_ = FloatVectorAdd(auVar21._0_8_,0,2);
    __this->runSpeed = (float)auVar22._0_8_;
    __this->attackDamage = __this->attackDamage << 1;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (__this_00 = UnityEngine.Animation::get_Item
                              (__this->animation,__this->runAnimationName,(void *)0x0),
       __this_00 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_speed(__this_00,auVar22._0_4_,(void *)0x3fc00000);
      goto LAB_0012f442;
    }
  }
  else {
LAB_0012f442:
    __this->shoutAudioName = *(void **)PTR_DAT_0127dd24;
    pvVar18 = (void *)UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastGotHitStateTime = extraout_r0;
    puVar1 = PTR_DAT_0127dc20;
    iVar14 = __this->attackDamage;
    piVar4 = *(int **)(*(int *)PTR_DAT_0127dc20 + 0x50);
    *piVar4 = iVar14;
    piVar4[1] = iVar14;
    pMVar5 = __this->monsterConfig;
    if (pMVar5 != (MonsterConfig *)0x0) {
      __this = pMVar5->attack;
    }
    if (pMVar5 != (MonsterConfig *)0x0 && __this != (Reaver *)0x0) {
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        pvVar18 = (void *)func_0x00e89944();
        iVar14 = extraout_r1;
      }
      pUVar6 = __this->animation;
      if (pUVar6 != (UnityEngine_Animation *)0x0) {
        iVar14 = *(int *)(*(int *)puVar1 + 0x50);
        pvVar18 = pUVar6[1].monitor;
      }
      if (pUVar6 != (UnityEngine_Animation *)0x0) {
        *(void **)(iVar14 + 8) = pvVar18;
        return;
      }
    }
  }
  __this_01 = (Enemy *)func_0x00e899f0();
  uStack_24 = 0x12f4b3;
  __this_04 = (EnemyShotRequest *)(auStack_68 + 0x18);
  pUVar15 = (UnityEngine_SpriteRenderer *)0x141d2f8;
  percent = extraout_s0;
  piStack_28 = (int *)(auStack_68 + 0x60);
  if (cRam0141d2f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar3;
    uVar3 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar3;
    cRam0141d2f8 = '\x01';
    percent = extraout_s0_00;
  }
  pUStack_60 = (UnityEngine_SpriteRenderer *)0x0;
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_5c = 0;
  auStack_68 = (undefined1  [4])0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
LAB_0012fa28:
    uVar32 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar32 >> 0x20);
    iVar14 = (int)uVar32;
    uStack_1a4 = 0x12fa2d;
    pEStack_1b4 = __this_04;
    pUStack_1b0 = pUVar15;
    puStack_1ac = puVar16;
    ppiStack_1a8 = &piStack_28;
    if (cRam0141d2fc == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cac4;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xe3);
      *(int *)PTR_DAT_0127cac4 = iVar12;
      cRam0141d2fc = '\x01';
    }
    iVar17 = *(int *)(iVar14 + 0x94);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127cac4;
    }
    if (iVar17 != **(int **)(iVar12 + 0x50)) {
      *(undefined1 *)(iVar14 + 0x78) = 1;
      if (iVar13 == 0) {
        iVar14 = func_0x00e899f0();
        *(undefined1 *)(iVar14 + 0xe0) = 0;
        return;
      }
      *(int *)(iVar14 + 0x6c) = *(int *)(iVar14 + 0x6c) - *(int *)(iVar13 + 0x14);
      *(undefined1 *)(iVar14 + 0xe0) = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar31._0_4_ = *(undefined4 *)(iVar14 + 0x200);
      auVar31._4_12_ = extraout_var_00;
      uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar31._0_8_,2,0x20);
      if (11.0 < (float)uVar32) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar14 + 200) = extraout_r0_02;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar14 + 0x200) = extraout_r0_03;
        puVar16 = PTR_DAT_0127cac4;
        iVar13 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar16;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_1bc,0xd,iVar14);
        (*(code *)*puStack_1b8)(uStack_1bc,uVar3);
      }
    }
    return;
  }
  bVar2 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      percent = (float)func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0012fa28;
    bVar2 = GameMode::IsSingle(pGVar8,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127c980;
  if (__this_01->attacked == false) {
    iVar14 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      percent = (float)func_0x00e97f1c();
      iVar14 = *(int *)pUVar15;
    }
    bVar2 = Enemy::AnimationPlayed
                      (__this_01,*(System_String **)(*(int *)(iVar14 + 0x50) + 0x58),percent,
                       (void *)0x3f19999a);
    if (bVar2) {
      func_0x00e97d5c(&uStack_58,0x26,__this_01);
      (*(code *)*puStack_54)(&UStack_88.m_UnityRuntimeReferenceData.cachedPtr,uStack_58);
      if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
        __this_04 = (EnemyShotRequest *)0x0;
        UnityEngine.Transform::get_position(&UStack_88,__this_01->enemyTransform);
        if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
          puVar16 = (undefined *)__this_01->floorHeight;
          UVar19 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this_01->enemyTransform)
          ;
          pEStack_1a0 = (EnemyShotRequest *)0x0;
          UnityEngine.Vector3::_ctor(UVar19,x,y,z,&uStack_64);
          pUVar15 = UStack_88.klass;
          if (__this_01->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_a0,__this_01->target);
            if (__this_01->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_01->target);
              if (__this_01->target != (UnityEngine_Transform *)0x0) {
                auVar23._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_b8,__this_01->target);
                auVar23._12_4_ = x_00;
                auVar24._8_8_ = auVar23._8_8_;
                auVar24._0_8_ =
                     FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_a8),
                                    0x3fc000003fc00000,2);
                uStack_c0 = 0;
                uStack_c4 = 0;
                uStack_bc = 0;
                pEStack_1a0 = (EnemyShotRequest *)0x0;
                UnityEngine.Vector3::_ctor(auVar24._0_12_,x_00,y_00,z_00,&uStack_c4);
                pEStack_1a0 = (EnemyShotRequest *)uStack_bc;
                pvStack_19c = (void *)uStack_64;
                pUStack_198 = pUStack_60;
                puStack_194 = (undefined *)uStack_5c;
                pUStack_190 = (UnityEngine_SpriteRenderer *)0x0;
                UVar19.x = auVar24._12_4_;
                UVar19.y = (float)extraout_s4;
                UVar19.z = extraout_s5;
                UVar19 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_d0,auVar24._0_12_,UVar19,(void *)0x0);
                auStack_68 = (undefined1  [4])uStack_c8;
                uStack_70 = uStack_d0;
                UnityEngine.Vector3::get_magnitude(UVar19,&uStack_70);
                UnityEngine.Physics::get_gravity(auStack_dc,(void *)0x0);
                UnityEngine.Vector3::get_up(auStack_e8,(void *)0x0);
                auVar25._12_4_ = extraout_r0_00;
                auVar25._8_4_ = extraout_r0_00;
                auVar25._0_8_ = 0x4140000041400000;
                auVar26._4_12_ = auVar25._4_12_;
                auVar26._0_4_ = extraout_r0_00 / 12.0;
                pUStack_198 = (UnityEngine_SpriteRenderer *)0x0;
                pEStack_1a0 = (EnemyShotRequest *)uStack_e0;
                uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_d8),
                                         0xbf000000bf000000,2,0x20);
                auVar27._0_8_ = auVar26._0_8_;
                uVar32 = FloatVectorMult(auVar27._0_8_,uVar32,2,0x20);
                uVar32 = FloatVectorMult(auVar27._0_8_,uVar32,2,0x20);
                auVar27._8_8_ = FloatVectorAdd(uVar32,0xc0000000c0000000,2);
                auVar28._4_12_ = auVar27._4_12_;
                auVar28._0_4_ = (float)auVar27._8_8_ / auVar26._0_4_;
                pvStack_19c = (void *)auVar28._0_4_;
                UVar19 = UnityEngine.Vector3::op_Multiply
                                   (auStack_f4,auVar28._0_12_,
                                    (float)((ulonglong)auVar27._8_8_ >> 0x20),(void *)0x0);
                UVar19 = UnityEngine.Vector3::get_normalized(UVar19,auStack_100);
                pEStack_1a0 = (EnemyShotRequest *)uStack_f8;
                pvStack_19c = (void *)0x41400000;
                pUStack_198 = (UnityEngine_SpriteRenderer *)0x0;
                UVar19 = UnityEngine.Vector3::op_Multiply(&uStack_10c,UVar19,d,(void *)0x0);
                pEStack_1a0 = (EnemyShotRequest *)uStack_ec;
                pvStack_19c = (void *)uStack_10c;
                pUStack_198 = (UnityEngine_SpriteRenderer *)uStack_108;
                puStack_194 = (undefined *)uStack_104;
                pUStack_190 = (UnityEngine_SpriteRenderer *)0x0;
                b.y = (float)extraout_s4_00;
                b.x = (float)extraout_s3_00;
                b.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(&pvStack_118,UVar19,b,(void *)0x0);
                pvStack_188 = pvStack_118;
                pvStack_180 = pvStack_114;
                puStack_184 = puStack_110;
                pUVar9 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dd28,(void *)0x0);
                uVar3 = uStack_5c;
                pUVar10 = (UnityEngine_Object *)0x0;
                if (pUVar9 != (UnityEngine_Object *)0x0) {
                  if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar9 = (UnityEngine_Object *)0x0;
                  }
                  pUVar10 = pUVar9;
                }
                UVar19 = UnityEngine.Vector3::get_up(auStack_124,(void *)0x0);
                pEStack_1a0 = (EnemyShotRequest *)uStack_11c;
                pvStack_19c = (void *)0x40000000;
                pUStack_198 = (UnityEngine_SpriteRenderer *)0x0;
                UVar19 = UnityEngine.Vector3::op_Multiply(&uStack_130,UVar19,d_00,(void *)0x0);
                pEStack_1a0 = (EnemyShotRequest *)uVar3;
                pvStack_19c = (void *)uStack_130;
                pUStack_198 = (UnityEngine_SpriteRenderer *)uStack_12c;
                puStack_194 = (undefined *)uStack_128;
                pUStack_190 = (UnityEngine_SpriteRenderer *)0x0;
                b_00.y = (float)extraout_s4_01;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_01;
                UVar19 = UnityEngine.Vector3::op_Addition(apvStack_13c,UVar19,b_00,(void *)0x0);
                pEStack_1a0 = (EnemyShotRequest *)puStack_184;
                pvStack_19c = (void *)0x0;
                UVar19 = UnityEngine.Vector3::op_UnaryNegation(auStack_148,UVar19,(void *)0x0);
                pEStack_1a0 = (EnemyShotRequest *)uStack_140;
                pvStack_19c = (void *)0x0;
                UVar29 = UnityEngine.Quaternion::LookRotation(&pvStack_158,UVar19,(void *)0x0);
                pEStack_1a0 = pEStack_134;
                pvStack_19c = pvStack_158;
                pUStack_198 = pvStack_154;
                puStack_194 = puStack_150;
                pUStack_190 = pUStack_14c;
                uStack_18c = 0;
                rotation.x = UVar29.w;
                rotation.y = (float)extraout_s4_02;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_02;
                pUVar10 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar10,UVar29._0_12_,rotation,apvStack_13c[0]);
                __this_04 = pEStack_134;
                pUVar15 = pUStack_14c;
                puVar16 = puStack_150;
                if ((((pUVar10 != (UnityEngine_Object *)0x0) &&
                     (pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
                    (pUVar10 != (UnityEngine_Object *)0x0)) &&
                   (pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar10,
                                         *(void **)PTR_DAT_0127d790), pvVar18 = pvStack_188,
                   pUVar15 != (UnityEngine_SpriteRenderer *)0x0)) {
                  pUVar15[2].m_UnityRuntimeReferenceData.instanceID = 1;
                  pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x2;
                  pUVar15[1].klass = pvStack_188;
                  pUVar15[1].monitor = pvStack_180;
                  pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)puStack_184;
                  pvVar11 = (void *)__this_01->attackDamage;
                  pUVar15[2].klass = pvVar11;
                  pUVar15[2].monitor = pvVar11;
                  pMVar5 = __this_01->monsterConfig;
                  if (pMVar5 != (MonsterConfig *)0x0) {
                    puVar16 = pMVar5->attack;
                  }
                  if (pMVar5 != (MonsterConfig *)0x0 && puVar16 != (undefined *)0x0) {
                    if (*(int *)(puVar16 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)(puVar16 + 0x10) != 0) {
                      pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr =
                           *(void **)(*(int *)(puVar16 + 0x10) + 0x14);
                      puVar16 = PTR_DAT_0127cb14;
                      pUVar15[3].klass = (void *)__this_01->enemyType;
                      __this_01->attacked = true;
                      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                         pGVar8 != (GameMode *)0x0)) {
                        bVar2 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                        uVar3 = uStack_5c;
                        pUVar15 = pUStack_60;
                        if (!bVar2) {
                          return;
                        }
                        UVar19 = UnityEngine.Vector3::get_up(auStack_164,(void *)0x0);
                        pEStack_1a0 = (EnemyShotRequest *)uStack_15c;
                        pvStack_19c = (void *)0x40000000;
                        pUStack_198 = (UnityEngine_SpriteRenderer *)0x0;
                        UVar19 = UnityEngine.Vector3::op_Multiply
                                           (&uStack_170,UVar19,d_01,(void *)0x0);
                        pEStack_1a0 = (EnemyShotRequest *)uVar3;
                        pvStack_19c = (void *)uStack_170;
                        pUStack_198 = (UnityEngine_SpriteRenderer *)uStack_16c;
                        puStack_194 = (undefined *)uStack_168;
                        pUStack_190 = (UnityEngine_SpriteRenderer *)0x0;
                        b_01.y = (float)extraout_s4_03;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_03;
                        UnityEngine.Vector3::op_Addition(apvStack_17c,UVar19,b_01,(void *)0x0);
                        __this_04 = (EnemyShotRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                        auVar30._4_12_ = extraout_var;
                        auVar30._0_4_ = extraout_s0_01;
                        pEStack_1a0 = pEStack_174;
                        pvStack_19c = pvVar18;
                        pUStack_198 = pvStack_180;
                        puStack_194 = puStack_184;
                        pUStack_190 = (UnityEngine_SpriteRenderer *)0x0;
                        speed.x = extraout_var._8_4_;
                        speed.y = (float)extraout_s4_04;
                        speed.z = extraout_s5_04;
                        EnemyShotRequest::_ctor(__this_04,5,auVar30._0_12_,speed,apvStack_17c[0]);
                        if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           __this_03 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_03,__this_04,(void *)0x0);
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
      goto LAB_0012fa28;
    }
  }
  return;
}



// void Reaver__CheckHit (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b4b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::CheckHit(Reaver *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  int iVar7;
  float extraout_r0;
  UnityEngine_Object *pUVar8;
  UnityEngine_Object *pUVar9;
  void *pvVar10;
  MonsterConfig *pMVar11;
  NetworkManager *__this_01;
  int iVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar13;
  EnemyShotRequest *__this_02;
  UnityEngine_SpriteRenderer *pUVar14;
  undefined *unaff_r6;
  int iVar15;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar16;
  float x;
  float x_00;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar23;
  float d_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar26;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 speed;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  EnemyShotRequest *pEStack_194;
  UnityEngine_SpriteRenderer *pUStack_190;
  undefined *puStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  EnemyShotRequest *pEStack_180;
  void *pvStack_17c;
  UnityEngine_SpriteRenderer *pUStack_178;
  undefined *puStack_174;
  UnityEngine_SpriteRenderer *pUStack_170;
  undefined4 uStack_16c;
  void *pvStack_168;
  undefined *puStack_164;
  void *pvStack_160;
  void *apvStack_15c [2];
  EnemyShotRequest *pEStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [8];
  undefined4 uStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  undefined *puStack_130;
  UnityEngine_SpriteRenderer *pUStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  void *apvStack_11c [2];
  EnemyShotRequest *pEStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [8];
  undefined4 uStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  undefined *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined1 auStack_80 [24];
  UnityEngine_Transform UStack_68;
  undefined8 uStack_50;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  UnityEngine_SpriteRenderer *pUStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  __this_02 = (EnemyShotRequest *)(auStack_48 + 0x18);
  pUVar14 = (UnityEngine_SpriteRenderer *)0x141d2f8;
  if (cRam0141d2f8 == '\0') {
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
    uVar4 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar4;
    cRam0141d2f8 = '\x01';
    in_s0 = extraout_s0;
  }
  pUStack_40 = (UnityEngine_SpriteRenderer *)0x0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  auStack_48 = (undefined1  [4])0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
LAB_0012fa28:
    uVar26 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar26 >> 0x20);
    iVar7 = (int)uVar26;
    uStack_184 = 0x12fa2d;
    pEStack_194 = __this_02;
    pUStack_190 = pUVar14;
    puStack_18c = unaff_r6;
    puStack_188 = auStack_48 + 0x40;
    if (cRam0141d2fc == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cac4;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xe3);
      *(int *)PTR_DAT_0127cac4 = iVar12;
      cRam0141d2fc = '\x01';
    }
    iVar15 = *(int *)(iVar7 + 0x94);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127cac4;
    }
    if (iVar15 != **(int **)(iVar12 + 0x50)) {
      *(undefined1 *)(iVar7 + 0x78) = 1;
      if (iVar13 == 0) {
        iVar7 = func_0x00e899f0();
        *(undefined1 *)(iVar7 + 0xe0) = 0;
        return;
      }
      *(int *)(iVar7 + 0x6c) = *(int *)(iVar7 + 0x6c) - *(int *)(iVar13 + 0x14);
      *(undefined1 *)(iVar7 + 0xe0) = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar25._0_4_ = *(undefined4 *)(iVar7 + 0x200);
      auVar25._4_12_ = extraout_var_00;
      uVar26 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar25._0_8_,2,0x20);
      if (11.0 < (float)uVar26) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar7 + 200) = extraout_r0_01;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar7 + 0x200) = extraout_r0_02;
        puVar1 = PTR_DAT_0127cac4;
        iVar13 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_19c,0xd,iVar7);
        (*(code *)*puStack_198)(uStack_19c,uVar4);
      }
    }
    return;
  }
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0012fa28;
    bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
  }
  pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127c980;
  if (__this->attacked == false) {
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar7 = *(int *)pUVar14;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),in_s0,
                       (void *)0x3f19999a);
    if (bVar3) {
      func_0x00e97d5c(&uStack_38,0x26,__this);
      (*(code *)*uStack_34)(&UStack_68.m_UnityRuntimeReferenceData.cachedPtr,uStack_38);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        __this_02 = (EnemyShotRequest *)0x0;
        UnityEngine.Transform::get_position(&UStack_68,__this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (undefined *)__this->floorHeight;
          UVar16 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_80 + 0xc),__this->enemyTransform);
          pEStack_180 = (EnemyShotRequest *)0x0;
          UnityEngine.Vector3::_ctor(UVar16,x,y,z,&uStack_44);
          pUVar14 = UStack_68.klass;
          if (__this->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_80,__this->target);
            if (__this->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_98 + 0xc),__this->target);
              if (__this->target != (UnityEngine_Transform *)0x0) {
                auVar17._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_98,__this->target);
                auVar17._12_4_ = x_00;
                auVar18._8_8_ = auVar17._8_8_;
                auVar18._0_8_ =
                     FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_88),
                                    0x3fc000003fc00000,2);
                uStack_a0 = 0;
                uStack_a4 = 0;
                uStack_9c = 0;
                pEStack_180 = (EnemyShotRequest *)0x0;
                UnityEngine.Vector3::_ctor(auVar18._0_12_,x_00,y_00,z_00,&uStack_a4);
                pEStack_180 = (EnemyShotRequest *)uStack_9c;
                pvStack_17c = (void *)uStack_44;
                pUStack_178 = pUStack_40;
                puStack_174 = (undefined *)uStack_3c;
                pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                UVar16.x = auVar18._12_4_;
                UVar16.y = (float)extraout_s4;
                UVar16.z = extraout_s5;
                UVar16 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_b0,auVar18._0_12_,UVar16,(void *)0x0);
                auStack_48 = (undefined1  [4])uStack_a8;
                uStack_50 = uStack_b0;
                UnityEngine.Vector3::get_magnitude(UVar16,&uStack_50);
                UnityEngine.Physics::get_gravity(auStack_bc,(void *)0x0);
                UnityEngine.Vector3::get_up(auStack_c8,(void *)0x0);
                auVar19._12_4_ = extraout_r0;
                auVar19._8_4_ = extraout_r0;
                auVar19._0_8_ = 0x4140000041400000;
                auVar20._4_12_ = auVar19._4_12_;
                auVar20._0_4_ = extraout_r0 / 12.0;
                pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                pEStack_180 = (EnemyShotRequest *)uStack_c0;
                uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_b8),
                                         0xbf000000bf000000,2,0x20);
                auVar21._0_8_ = auVar20._0_8_;
                uVar26 = FloatVectorMult(auVar21._0_8_,uVar26,2,0x20);
                uVar26 = FloatVectorMult(auVar21._0_8_,uVar26,2,0x20);
                auVar21._8_8_ = FloatVectorAdd(uVar26,0xc0000000c0000000,2);
                auVar22._4_12_ = auVar21._4_12_;
                auVar22._0_4_ = (float)auVar21._8_8_ / auVar20._0_4_;
                pvStack_17c = (void *)auVar22._0_4_;
                UVar16 = UnityEngine.Vector3::op_Multiply
                                   (auStack_d4,auVar22._0_12_,
                                    (float)((ulonglong)auVar21._8_8_ >> 0x20),(void *)0x0);
                UVar16 = UnityEngine.Vector3::get_normalized(UVar16,auStack_e0);
                pEStack_180 = (EnemyShotRequest *)uStack_d8;
                pvStack_17c = (void *)0x41400000;
                pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_ec,UVar16,d,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uStack_cc;
                pvStack_17c = (void *)uStack_ec;
                pUStack_178 = (UnityEngine_SpriteRenderer *)uStack_e8;
                puStack_174 = (undefined *)uStack_e4;
                pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                b.y = (float)extraout_s4_00;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(&pvStack_f8,UVar16,b,(void *)0x0);
                pvStack_168 = pvStack_f8;
                pvStack_160 = pvStack_f4;
                puStack_164 = puStack_f0;
                pUVar8 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dd28,(void *)0x0);
                uVar4 = uStack_3c;
                pUVar9 = (UnityEngine_Object *)0x0;
                if (pUVar8 != (UnityEngine_Object *)0x0) {
                  if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar8 = (UnityEngine_Object *)0x0;
                  }
                  pUVar9 = pUVar8;
                }
                UVar16 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uStack_fc;
                pvStack_17c = (void *)0x40000000;
                pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_110,UVar16,d_00,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uVar4;
                pvStack_17c = (void *)uStack_110;
                pUStack_178 = (UnityEngine_SpriteRenderer *)uStack_10c;
                puStack_174 = (undefined *)uStack_108;
                pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                b_00.y = (float)extraout_s4_01;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_01;
                UVar16 = UnityEngine.Vector3::op_Addition(apvStack_11c,UVar16,b_00,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)puStack_164;
                pvStack_17c = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_UnaryNegation(auStack_128,UVar16,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uStack_120;
                pvStack_17c = (void *)0x0;
                UVar23 = UnityEngine.Quaternion::LookRotation(&pvStack_138,UVar16,(void *)0x0);
                pEStack_180 = pEStack_114;
                pvStack_17c = pvStack_138;
                pUStack_178 = pvStack_134;
                puStack_174 = puStack_130;
                pUStack_170 = pUStack_12c;
                uStack_16c = 0;
                rotation.x = UVar23.w;
                rotation.y = (float)extraout_s4_02;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_02;
                pUVar9 = UnityEngine.Object::Instantiate
                                   ((void *)0x0,pUVar9,UVar23._0_12_,rotation,apvStack_11c[0]);
                __this_02 = pEStack_114;
                pUVar14 = pUStack_12c;
                unaff_r6 = puStack_130;
                if ((((pUVar9 != (UnityEngine_Object *)0x0) &&
                     (pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
                    (pUVar9 != (UnityEngine_Object *)0x0)) &&
                   (pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127d790
                                        ), pvVar2 = pvStack_168,
                   pUVar14 != (UnityEngine_SpriteRenderer *)0x0)) {
                  pUVar14[2].m_UnityRuntimeReferenceData.instanceID = 1;
                  pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x2;
                  pUVar14[1].klass = pvStack_168;
                  pUVar14[1].monitor = pvStack_160;
                  pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)puStack_164;
                  pvVar10 = (void *)__this->attackDamage;
                  pUVar14[2].klass = pvVar10;
                  pUVar14[2].monitor = pvVar10;
                  pMVar11 = __this->monsterConfig;
                  if (pMVar11 != (MonsterConfig *)0x0) {
                    unaff_r6 = pMVar11->attack;
                  }
                  if (pMVar11 != (MonsterConfig *)0x0 && unaff_r6 != (undefined *)0x0) {
                    if (*(int *)(unaff_r6 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)(unaff_r6 + 0x10) != 0) {
                      pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                           *(void **)(*(int *)(unaff_r6 + 0x10) + 0x14);
                      unaff_r6 = PTR_DAT_0127cb14;
                      pUVar14[3].klass = (void *)__this->enemyType;
                      __this->attacked = true;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar5 != (GameApp *)0x0) &&
                         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0),
                         pGVar6 != (GameMode *)0x0)) {
                        bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
                        uVar4 = uStack_3c;
                        pUVar14 = pUStack_40;
                        if (!bVar3) {
                          return;
                        }
                        UVar16 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
                        pEStack_180 = (EnemyShotRequest *)uStack_13c;
                        pvStack_17c = (void *)0x40000000;
                        pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                        UVar16 = UnityEngine.Vector3::op_Multiply
                                           (&uStack_150,UVar16,d_01,(void *)0x0);
                        pEStack_180 = (EnemyShotRequest *)uVar4;
                        pvStack_17c = (void *)uStack_150;
                        pUStack_178 = (UnityEngine_SpriteRenderer *)uStack_14c;
                        puStack_174 = (undefined *)uStack_148;
                        pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                        b_01.y = (float)extraout_s4_03;
                        b_01.x = (float)extraout_s3_01;
                        b_01.z = extraout_s5_03;
                        UnityEngine.Vector3::op_Addition(apvStack_15c,UVar16,b_01,(void *)0x0);
                        __this_02 = (EnemyShotRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                        auVar24._4_12_ = extraout_var;
                        auVar24._0_4_ = extraout_s0_00;
                        pEStack_180 = pEStack_154;
                        pvStack_17c = pvVar2;
                        pUStack_178 = pvStack_160;
                        puStack_174 = puStack_164;
                        pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                        speed.x = extraout_var._8_4_;
                        speed.y = (float)extraout_s4_04;
                        speed.z = extraout_s5_04;
                        EnemyShotRequest::_ctor(__this_02,5,auVar24._0_12_,speed,apvStack_15c[0]);
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar5 != (GameApp *)0x0) &&
                           (__this_01 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
                           __this_01 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_01,__this_02,(void *)0x0);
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
      goto LAB_0012fa28;
    }
  }
  return;
}



// void Reaver__OnHit (Reaver_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x12ba2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHit(Reaver *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar3;
  EnemyState *pEVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d2fc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d2fc = '\x01';
  }
  pEVar4 = __this->state;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar4 != (EnemyState *)**(undefined4 **)(iVar2 + 0x50)) {
    __this->beWokeUp = true;
    if (dp == (DamageProperty *)0x0) {
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0xe0) = 0;
      return;
    }
    __this->hp = __this->hp - dp->damage;
    __this->criticalAttacked = false;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,__this->lastGotHitStateTime),2,0x20);
    if (11.0 < (float)uVar5) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->gotHitTime = extraout_r0_00;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastGotHitStateTime = extraout_r0_01;
      puVar1 = PTR_DAT_0127cac4;
      iVar2 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
    }
  }
  return;
}



// void Reaver__SetCriticalAttack (Reaver_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x12bb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::SetCriticalAttack(Reaver *__this,bool criticalAttack,void *method)

{
  __this->criticalAttacked = false;
  return;
}



// void Reaver__OnHitResponse (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12bb38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHitResponse(Reaver *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  bool bVar1;
  UnityEngine_GameObject *x;
  Lobby *pLVar2;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *method_00;
  uint uVar5;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar6;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  undefined4 uVar7;
  ObjectPool *__this_07;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar8;
  MainMantis *__this_08;
  EnemyState *pEVar9;
  Player *method_01;
  Player *pPVar10;
  Player *unaff_r6;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_02 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined *puStack_10c;
  MainMantis *pMStack_108;
  EnemyState *pEStack_104;
  Player *pPStack_100;
  Player *pPStack_fc;
  void ***pppvStack_f8;
  undefined4 uStack_f4;
  bool abStack_dc [4];
  void *pvStack_d8;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 *puStack_9c;
  void **ppvStack_78;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *apvStack_34 [3];
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  
  method_01 = (Player *)0x141d300;
  if (cRam0141d300 == '\0') {
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141d300 = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->gameWorld != (GameWorld *)0x0) {
    __this_07 = GameWorld::GetHitBloodPool(__this->gameWorld,(void *)0x0);
    Enemy::GetPosition((Enemy *)apvStack_34,__this);
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    UVar22 = UnityEngine.Quaternion::get_identity(&uStack_50,(void *)0x0);
    if (__this_07 != (ObjectPool *)0x0) {
      uStack_70 = uStack_40;
      uStack_6c = uStack_3c;
      uStack_68 = uStack_38;
      uStack_64 = uStack_50;
      uStack_60 = uStack_4c;
      uStack_5c = uStack_48;
      uStack_58 = uStack_44;
      uStack_54 = 0;
      UVar14.x = UVar22.w;
      UVar14.y = (float)extraout_s4_00;
      UVar14.z = extraout_s5_00;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_07,UVar22._0_12_,UVar14,rotation,apvStack_34[0]);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar23._0_4_ = __this->lastGotHitStateTime;
      auVar23._4_12_ = extraout_var_02;
      uVar13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar23._0_8_,2,0x20);
      if (11.0 < (float)uVar13) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->gotHitTime = extraout_r0_05;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastGotHitStateTime = extraout_r0_06;
        puVar11 = PTR_DAT_0127cac4;
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar11;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
        func_0x00e97d5c(&pUStack_28,0xd,__this);
        (*pUStack_24->klass)(pUStack_28,uVar7);
      }
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
  __this_08 = (MainMantis *)uVar13;
  uStack_74 = 0x12fc55;
  ppvStack_78 = apvStack_34 + 0xb;
  if (cRam0141d168 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc,puVar11,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141d168 = '\x01';
  }
  if (__this_08->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_08->state;
LAB_0010bcd0:
    pEVar9 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar9;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar10 = (Player *)__this_08->state;
      if (pPVar10 != (Player *)0x0) {
        method_01 = __this_08->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_a0,0x23,__this_08);
    (*(code *)*puStack_9c)(pvStack_a0);
    if (__this_08->mAim != false) {
      if (__this_08->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar9 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mAim = false;
        __this_08->isAiming = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->mIsSlowDown != false) {
      if (__this_08->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar9 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mIsSlowDown = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_08->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_01 = (Player *)(__this_08->lastPos).x;
        unaff_r6 = (Player *)(__this_08->lastPos).y;
        pEVar9 = (EnemyState *)(__this_08->lastPos).z;
        UVar14 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_08->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar14,b,method_01);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_08->lastMoveTime = extraout_r0_00;
        }
        puVar11 = (undefined *)0x0;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar9 = (EnemyState *)&__this_08->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_b8,__this_08->enemyTransform);
          (__this_08->lastPos).z = (float)auStack_b8._8_4_;
          ((UnityEngine_Vector3 *)pEVar9)->x = (float)auStack_b8._0_4_;
          ((UnityEngine_Vector3 *)pEVar9)->y = (float)auStack_b8._4_4_;
          if (__this_08->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_08->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar11 = puVar12;
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if ((bVar1) && (6 < __this_08->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar15._0_4_ = __this_08->gotHitTime;
      auVar15._4_12_ = extraout_var;
      uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar15._0_8_,2,0x20);
      if ((float)uVar13 <= 15.0) {
LAB_0010beee:
        if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar18._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_d0 + 0xc),__this_08->enemyTransform);
        auVar18._12_4_ = extraout_s3_00;
        auVar19._4_12_ = auVar18._4_12_;
        auVar19._0_4_ = auStack_d0._12_4_;
        uVar13 = FloatVectorAbsolute(auVar19._0_8_,4);
        if ((float)uVar13 <= 100.0) {
          if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar20._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_d0,__this_08->enemyTransform);
          auVar20._12_4_ = extraout_s3_01;
          auVar21._4_12_ = auVar20._4_12_;
          auVar21._0_4_ = auStack_d0._8_4_;
          uVar13 = FloatVectorAbsolute(auVar21._0_8_,4);
          if ((float)uVar13 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar16._0_4_ = __this_08->lastAttackTime;
        auVar16._4_12_ = extraout_var_00;
        uVar13 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar16._0_8_,2,0x20);
        if ((float)uVar13 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar17._0_4_ = __this_08->lastMoveTime;
        auVar17._4_12_ = extraout_var_01;
        uVar13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar17._0_8_,2,0x20);
        if ((float)uVar13 <= 15.0) goto LAB_0010beee;
      }
      if (__this_08->gameWorld != (GameWorld *)0x0) {
        method_01 = (Player *)GameWorld::GetEnemies(__this_08->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_08->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_08->enemyObject,(void *)0x0),
           method_01 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_a0,0x25,method_01);
          (*(code *)*puStack_9c)(pvStack_a0,unaff_r6);
          if (__this_08->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_08->enemyObject,false,(void *)0x0);
            pEVar9 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar9;
            }
            method_01 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                   (void *)0x0);
            if (method_01 != (Player *)0x0) {
              puVar11 = (undefined *)__this_08->enemyType;
              unaff_r6 = (Player *)__this_08->gameWorld;
              enemyID = __this_08-><EnemyID>k__BackingField;
              pEVar9 = (EnemyState *)(uint)enemyID;
              if (method_01->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_01->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)method_01->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  method_01 = (Player *)0x0;
                  UVar14 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_dc,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar11,enemyID,UVar14,abStack_dc[0],
                               pvStack_d8);
                    if (__this_08->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_08->gameWorld,(void *)0x0);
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
    puVar11 = puVar12;
    if (__this_08->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_08->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_08->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_08->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar11 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar5 = __this_08->enemyType;
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      pEVar9 = __this_08->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar11;
      }
      if (pEVar9 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_a0,0x25,__this_08);
      iVar8 = (*(code *)*puStack_9c)(pvStack_a0);
      method_01 = (Player *)puVar11;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar11 = puVar12;
      if (__this_08->player != (Player *)0x0) {
        Player::OnWin(__this_08->player,(void *)0x0);
        pEVar9 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_08->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          method_01 = *(Player **)(*(int *)(*(int *)pEVar9 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_a0,5,unaff_r6);
          (*(code *)*puStack_9c)(pvStack_a0,method_01);
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar1 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar3,(void *)0x0);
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
    if (uVar5 != 0xb) {
      return;
    }
    if (__this_08 != (MainMantis *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)((int)__this_08->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_08->klass + 0x58) + uVar5 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_08,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_a0,0x25,__this_08);
        iVar8 = (*(code *)*puStack_9c)(pvStack_a0);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar9 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_08->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar10 = (Player *)__this_08->state;
      method_01 = __this_08->targetPlayer;
      unaff_r6 = pPVar10;
      if (method_01 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar10 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_a0,4,pPVar10);
      unaff_r6 = (Player *)*puStack_9c;
      (*(code *)unaff_r6)(pvStack_a0,__this_08,puVar11,method_01);
      goto LAB_0010bd20;
    }
    __this_08->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_a0,0x1e,__this_08);
        (*(code *)*puStack_9c)(pvStack_a0);
        func_0x00e97d5c(&pvStack_a0,0x19,__this_08);
        (*(code *)*puStack_9c)(pvStack_a0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar12 = puVar11;
  }
  iVar8 = func_0x00e899f0();
  uStack_f4 = 0x10c235;
  puStack_10c = puVar12;
  pMStack_108 = __this_08;
  pEStack_104 = pEVar9;
  pPStack_100 = method_01;
  pPStack_fc = unaff_r6;
  pppvStack_f8 = &ppvStack_78;
  if (cRam0141cf90 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    cRam0141cf90 = '\x01';
  }
  puVar11 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar11;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_114,6,iVar8);
  (*(code *)*puStack_110)(uStack_114,uVar7,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    puVar11 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar1) {
        damage = *(short *)(iVar8 + 0x6c);
        enemyID_00 = *(short *)(iVar8 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_114,0x11,iVar8);
          (*(code *)*puStack_110)(uStack_114,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Reaver__DoLogic (Reaver_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12bc54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::DoLogic(Reaver *__this,float deltaTime,void *method)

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
  Reaver *pRStack_98;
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
    if (__this != (Reaver *)0x0) {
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
  pRStack_98 = __this;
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



// bool Reaver__RaycastTargetPlayer (Reaver_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x12bc5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Reaver::RaycastTargetPlayer(Reaver *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  Enemy *__this_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float distance;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  float x_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float z_01;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  UnityEngine_Transform UStack_50;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if (cRam0141d304 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d304 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_2c,__this->enemyTransform);
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    UnityEngine.Vector3::_ctor(UVar2,x,y,z,&uStack_38);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    UnityEngine.Vector3::op_Addition
              (&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_50,__this->target);
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_54 = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,&uStack_5c);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      a.y = (float)extraout_s1_00;
      a.x = (float)extraout_s0_00;
      a.z = extraout_s2_00;
      UnityEngine.Vector3::op_Addition
                (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position(&UStack_74,__this->enemyTransform);
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        UnityEngine.Vector3::_ctor(UVar2,x_01,y_01,z_01,&uStack_80);
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_01;
        a_00.y = (float)extraout_s1_01;
        a_00.x = (float)extraout_s0_01;
        a_00.z = extraout_s2_01;
        UVar2 = UnityEngine.Vector3::op_Addition(auStack_8c,a_00,b_01,(void *)0x0);
        b_02.y = (float)b_01.y;
        b_02.x = (float)extraout_s3_02;
        b_02.z = b_01.z;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_98,UVar2,b_02,(void *)0x0);
        fStack_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fStack_b0 = 0.0;
        uStack_9c = 0;
        uStack_a0 = 0;
        UVar1.m_Direction.z = (float)uStack_94;
        UVar1.m_Direction.y = (float)uStack_98;
        UVar1.m_Origin.y = (float)UStack_50.m_UnityRuntimeReferenceData.cachedPtr;
        UVar1.m_Origin.x = (float)&fStack_b0;
        UVar1.m_Origin.z = (float)(undefined4)uStack_40;
        UVar1.m_Direction.x = (float)uStack_40._4_4_;
        direction.y = (float)b_02.y;
        direction.x = (float)extraout_s3_03;
        direction.z = b_02.z;
        UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_90);
        puVar4 = PTR_DAT_0127cc1c;
        (__this->ray).m_Origin.x = fStack_b0;
        (__this->ray).m_Origin.y = fStack_ac;
        (__this->ray).m_Origin.z = fStack_a8;
        (__this->ray).m_Direction.x = fStack_a4;
        (__this->ray).m_Direction.y = (float)uStack_a0;
        (__this->ray).m_Direction.z = (float)uStack_9c;
        iVar7 = *(int *)puVar4;
        UVar1 = __this->ray;
        distance = extraout_s0_02;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,UVar1,rayhit,distance,0x42c80000,
                           (void *)(1 << (*(uint *)(iVar7 + 0x30) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 0x14) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 0x24) & 0x1f)));
        return bVar5;
      }
    }
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  if (((float)uVar3 <= extraout_r0) || (__this_00->seePlayer == false)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}



// bool Reaver__CouldEnterAttackState (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12be98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Reaver::CouldEnterAttackState(Reaver *__this,void *method)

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



// void Reaver__OnAttack (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12bee8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnAttack(Reaver *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d308 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d308 = '\x01';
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



