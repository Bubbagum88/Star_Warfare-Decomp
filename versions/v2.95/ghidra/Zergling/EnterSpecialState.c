// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
