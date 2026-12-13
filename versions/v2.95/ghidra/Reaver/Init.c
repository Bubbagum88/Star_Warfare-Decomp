// Reaver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
