// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Worm__CreateDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x14802c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::CreateDefent(Worm *__this,void *method)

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
  uint uVar5;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar6;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  Enemy *__this_07;
  undefined4 uVar10;
  float extraout_r0_04;
  MainMantis *__this_08;
  System_String *path;
  EnemyState *pEVar11;
  int *piVar12;
  void **index;
  Player *method_00;
  Player *pPVar13;
  Player *__this_09;
  Player *unaff_r6;
  undefined *puVar14;
  undefined *puVar15;
  int *unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_02;
  undefined8 uVar26;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined *puStack_168;
  MainMantis *pMStack_164;
  EnemyState *pEStack_160;
  Player *pPStack_15c;
  Player *pPStack_158;
  void ****ppppvStack_154;
  undefined4 uStack_150;
  bool abStack_138 [4];
  void *pvStack_134;
  undefined1 auStack_12c [24];
  undefined1 auStack_114 [24];
  void *pvStack_fc;
  undefined4 *puStack_f8;
  undefined8 uStack_f4;
  int *piStack_ec;
  UnityEngine_Object *pUStack_e8;
  Worm *pWStack_e4;
  Enemy *pEStack_e0;
  Player *pPStack_dc;
  Player *pPStack_d8;
  void ***pppvStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Object *pUStack_cc;
  Player *pPStack_c8;
  Player *pPStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [24];
  UnityEngine_Transform UStack_a4;
  UnityEngine_Object *pUStack_90;
  void **ppvStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  Player *pPStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  UnityEngine_Transform UStack_3c;
  void *apvStack_2c [2];
  void *pvStack_24;
  
  if (cRam0141d66c == '\x01') {
    path = *(System_String **)PTR_DAT_0127dfdc;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar10;
    uVar10 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar10;
    path = (System_String *)func_0x00e8f1d0(0x282);
    *(System_String **)PTR_DAT_0127dfdc = path;
    cRam0141d66c = '\x01';
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar7;
  }
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
LAB_0014c262:
    func_0x00e899f0();
    UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)unaff_r6;
LAB_0014c266:
    __this->defentObj = (UnityEngine_GameObject *)0x0;
    __this_09 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
  }
  else {
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,__this->enemyTransform)
    ;
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014c262;
    UVar25 = UnityEngine.Transform::get_rotation(&UStack_3c,__this->enemyTransform);
    iStack_5c = (int)pvStack_24;
    pvStack_58 = UStack_3c.klass;
    pvStack_54 = UStack_3c.monitor;
    pPStack_50 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
    pvStack_4c = UStack_3c.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_48 = 0;
    rotation.x = UVar25.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar25._0_12_,rotation,apvStack_2c[0]);
    if ((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0014c266;
    __this->defentObj = (UnityEngine_GameObject *)pUVar7;
    __this_09 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      unaff_r6 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,__this->enemyTransform,(void *)0x0);
        puStack_40 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_44 = (undefined4 *)PTR_DAT_0127ca74;
        pUVar7 = (UnityEngine_Object *)0x4;
        do {
          original = pUVar7;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0014c256;
          unaff_r8 = __this->defentScript;
          pUVar8 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          index = &original[-1].m_UnityRuntimeReferenceData.cachedPtr;
          pUVar8 = UnityEngine.Transform::GetChild(pUVar8,(int)index,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          unaff_r6 = (Player *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar8,(void *)*puStack_40);
          if (unaff_r8 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)unaff_r8[3] <= index) {
            func_0x00e89b48();
            UVar25.x = (float)func_0x00e89944();
            UVar25.y = (float)extraout_var_02._0_4_;
            UVar25.z = (float)extraout_var_02._4_4_;
            UVar25.w = (float)extraout_var_02._8_4_;
          }
          if (unaff_r6 != (Player *)0x0) {
            iVar9 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),unaff_r6->klass);
            UVar25.y = (float)extraout_var_03._0_4_;
            UVar25.z = (float)extraout_var_03._4_4_;
            UVar25.w = (float)extraout_var_03._8_4_;
            UVar25.x = extraout_s0;
            if (iVar9 == 0) goto LAB_0014c25a;
          }
          unaff_r8[(int)original] = (int)unaff_r6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0014c256;
          piVar12 = __this->defentOnebyOneScript;
          pUVar8 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          pUVar8 = UnityEngine.Transform::GetChild(pUVar8,(int)index,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          unaff_r6 = (Player *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar8,(void *)*puStack_44);
          if (piVar12 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)piVar12[3] <= index) {
            func_0x00e89b48();
            UVar25.x = (float)func_0x00e89944();
            UVar25.y = (float)extraout_var_04._0_4_;
            UVar25.z = (float)extraout_var_04._4_4_;
            UVar25.w = (float)extraout_var_04._8_4_;
          }
          if (unaff_r6 != (Player *)0x0) {
            iVar9 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),unaff_r6->klass);
            UVar25.y = (float)extraout_var_05._0_4_;
            UVar25.z = (float)extraout_var_05._4_4_;
            UVar25.w = (float)extraout_var_05._8_4_;
            UVar25.x = extraout_s0_00;
            if (iVar9 == 0) goto LAB_0014c25a;
          }
          piVar12[(int)original] = (int)unaff_r6;
          pUVar7 = (UnityEngine_Object *)((int)&original->klass + 1);
        } while ((int)((int)&original[-1].m_UnityRuntimeReferenceData.cachedPtr + 1) < 3);
        if (__this->showDefentTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->showDefentTimer,UVar25.x,true,(void *)0x0);
          return;
        }
LAB_0014c256:
        func_0x00e899f0();
LAB_0014c25a:
        func_0x00e89c8c();
        func_0x0014db34();
      }
      goto LAB_0014c262;
    }
  }
  __this_07 = (Enemy *)func_0x00e899f0();
  uStack_60 = 0x14c271;
  fVar16 = extraout_s0_01;
  ppvStack_64 = apvStack_2c + 9;
  if (cRam0141d658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    cRam0141d658 = '\x01';
    fVar16 = extraout_s0_02;
  }
  method_00 = (Player *)PTR_DAT_0127c980;
  if (__this_07->attacked != false) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    fVar16 = (float)func_0x00e97f1c();
    iVar9 = *(int *)method_00;
  }
  bVar1 = Enemy::AnimationPlayed
                    (__this_07,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x58),fVar16,
                     (void *)0x3f000000);
  if (!bVar1) {
    return;
  }
  if (__this_07->player != (Player *)0x0) {
    method_00 = (Player *)__this_07->enemyTransform;
    pUVar8 = Player::GetTransform(__this_07->player,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      __this = (Worm *)0x0;
      UVar17 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,
                          pUVar8);
      if (method_00 != (Player *)0x0) {
        pUStack_cc = pUStack_90;
        pPStack_c8 = (Player *)0x0;
        UnityEngine.Transform::InverseTransformPoint(&UStack_a4,UVar17,method_00);
        original = pUStack_90;
        if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar10,UStack_a4.klass);
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_bc + 0xc),__this_07->enemyTransform);
          if (__this_07->player != (Player *)0x0) {
            unaff_r8 = (int *)0x0;
            pUVar8 = Player::GetTransform(__this_07->player,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UVar17 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_bc,pUVar8);
              pUStack_cc = (UnityEngine_Object *)auStack_bc._0_4_;
              pPStack_c8 = (Player *)auStack_bc._4_4_;
              pPStack_c4 = (Player *)auStack_bc._8_4_;
              uStack_c0 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_02;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::Distance((void *)0x0,UVar17,b_00,(void *)auStack_bc._12_4_);
              if (5.0 <= extraout_r0_04) {
                return;
              }
              if ((float)UStack_a4.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar10,(float)UStack_a4.m_UnityRuntimeReferenceData.instanceID /
                                         (float)UStack_a4.klass);
              fVar16 = (float)_tanf(0x3f860a92);
              uVar26 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar26 <= fVar16) {
                return;
              }
              method_00 = (Player *)auStack_bc._4_4_;
              __this_09 = (Player *)auStack_bc._8_4_;
              if (__this_07->player != (Player *)0x0) {
                Player::OnHit(__this_07->player,__this_07->attackDamage,(void *)0x0);
                __this_07->attacked = true;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar26 >> 0x20);
  __this_08 = (MainMantis *)uVar26;
  uStack_d0 = 0x14c3cf;
  uStack_f4 = unaff_d8;
  piStack_ec = unaff_r8;
  pUStack_e8 = original;
  pWStack_e4 = __this;
  pEStack_e0 = __this_07;
  pPStack_dc = method_00;
  pPStack_d8 = __this_09;
  pppvStack_d4 = &ppvStack_64;
  if (cRam0141d168 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc,puVar14,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    uVar10 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    cRam0141d168 = '\x01';
  }
  if (__this_08->targetPlayer == (Player *)0x0) {
    __this_09 = (Player *)__this_08->state;
LAB_0010bcd0:
    pEVar11 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar11;
    }
    if (__this_09 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this_08->state;
      if (pPVar13 != (Player *)0x0) {
        method_00 = __this_08->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_fc,0x23,__this_08);
    (*(code *)*puStack_f8)(pvStack_fc);
    if (__this_08->mAim != false) {
      if (__this_08->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mAim = false;
        __this_08->isAiming = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->mIsSlowDown != false) {
      if (__this_08->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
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
        method_00 = (Player *)(__this_08->lastPos).x;
        __this_09 = (Player *)(__this_08->lastPos).y;
        pEVar11 = (EnemyState *)(__this_08->lastPos).z;
        UVar17 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_114 + 0xc),__this_08->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar17,b,method_00);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_08->lastMoveTime = extraout_r0_00;
        }
        puVar14 = (undefined *)0x0;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar11 = (EnemyState *)&__this_08->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_114,__this_08->enemyTransform);
          (__this_08->lastPos).z = (float)auStack_114._8_4_;
          ((UnityEngine_Vector3 *)pEVar11)->x = (float)auStack_114._0_4_;
          ((UnityEngine_Vector3 *)pEVar11)->y = (float)auStack_114._4_4_;
          if (__this_08->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_08->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = puVar15;
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if ((bVar1) && (6 < __this_08->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar18._0_4_ = __this_08->gotHitTime;
      auVar18._4_12_ = extraout_var;
      uVar26 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar18._0_8_,2,0x20);
      if ((float)uVar26 <= 15.0) {
LAB_0010beee:
        if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar21._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_12c + 0xc),__this_08->enemyTransform);
        auVar21._12_4_ = extraout_s3_00;
        auVar22._4_12_ = auVar21._4_12_;
        auVar22._0_4_ = auStack_12c._12_4_;
        uVar26 = FloatVectorAbsolute(auVar22._0_8_,4);
        if ((float)uVar26 <= 100.0) {
          if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar23._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_12c,__this_08->enemyTransform);
          auVar23._12_4_ = extraout_s3_01;
          auVar24._4_12_ = auVar23._4_12_;
          auVar24._0_4_ = auStack_12c._8_4_;
          uVar26 = FloatVectorAbsolute(auVar24._0_8_,4);
          if ((float)uVar26 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar19._0_4_ = __this_08->lastAttackTime;
        auVar19._4_12_ = extraout_var_00;
        uVar26 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar19._0_8_,2,0x20);
        if ((float)uVar26 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar20._0_4_ = __this_08->lastMoveTime;
        auVar20._4_12_ = extraout_var_01;
        uVar26 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar20._0_8_,2,0x20);
        if ((float)uVar26 <= 15.0) goto LAB_0010beee;
      }
      if (__this_08->gameWorld != (GameWorld *)0x0) {
        method_00 = (Player *)GameWorld::GetEnemies(__this_08->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_08->enemyObject != (UnityEngine_Object *)0x0) &&
           (__this_09 = (Player *)
                        UnityEngine.Object::get_name
                                  ((UnityEngine_Object *)__this_08->enemyObject,(void *)0x0),
           method_00 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_fc,0x25,method_00);
          (*(code *)*puStack_f8)(pvStack_fc,__this_09);
          if (__this_08->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_08->enemyObject,false,(void *)0x0);
            pEVar11 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar11;
            }
            method_00 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                   (void *)0x0);
            if (method_00 != (Player *)0x0) {
              puVar14 = (undefined *)__this_08->enemyType;
              __this_09 = (Player *)__this_08->gameWorld;
              enemyID = __this_08-><EnemyID>k__BackingField;
              pEVar11 = (EnemyState *)(uint)enemyID;
              if (method_00->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_00->cc != (UnityEngine_GameObject *)0x0) {
                pUVar8 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)method_00->cc,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  method_00 = (Player *)0x0;
                  UVar17 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_138,pUVar8);
                  if (__this_09 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)__this_09,(int)puVar14,enemyID,UVar17,abStack_138[0],
                               pvStack_134);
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
    puVar14 = puVar15;
    if (__this_08->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this_08->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this_08->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_08->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar14 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar5 = __this_08->enemyType;
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      pEVar11 = __this_08->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar14;
      }
      if (pEVar11 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_fc,0x25,__this_08);
      iVar9 = (*(code *)*puStack_f8)(pvStack_fc);
      method_00 = (Player *)puVar14;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      puVar14 = puVar15;
      if (__this_08->player != (Player *)0x0) {
        Player::OnWin(__this_08->player,(void *)0x0);
        pEVar11 = (EnemyState *)PTR_DAT_0127cc68;
        __this_09 = __this_08->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this_09 != (Player *)0x0) {
          method_00 = *(Player **)(*(int *)(*(int *)pEVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_fc,5,__this_09);
          (*(code *)*puStack_f8)(pvStack_fc,method_00);
          if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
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
                if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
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
        func_0x00e97d5c(&pvStack_fc,0x25,__this_08);
        iVar9 = (*(code *)*puStack_f8)(pvStack_fc);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar11 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_08->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this_08->state;
      method_00 = __this_08->targetPlayer;
      __this_09 = pPVar13;
      if (method_00 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_fc,4,pPVar13);
      __this_09 = (Player *)*puStack_f8;
      (*(code *)__this_09)(pvStack_fc,__this_08,puVar14,method_00);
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
        func_0x00e97d5c(&pvStack_fc,0x1e,__this_08);
        (*(code *)*puStack_f8)(pvStack_fc);
        func_0x00e97d5c(&pvStack_fc,0x19,__this_08);
        (*(code *)*puStack_f8)(pvStack_fc);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar15 = puVar14;
  }
  iVar9 = func_0x00e899f0();
  uStack_150 = 0x10c235;
  puStack_168 = puVar15;
  pMStack_164 = __this_08;
  pEStack_160 = pEVar11;
  pPStack_15c = method_00;
  pPStack_158 = __this_09;
  ppppvStack_154 = &pppvStack_d4;
  if (cRam0141cf90 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar14;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_170,6,iVar9);
  (*(code *)*puStack_16c)(uStack_170,uVar10,8);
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
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar1) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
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
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_170,0x11,iVar9);
          (*(code *)*puStack_16c)(uStack_170,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
