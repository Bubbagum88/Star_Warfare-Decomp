// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Worm__Init (Worm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x147f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::Init(Worm *__this,UnityEngine_GameObject *gObject,void *method)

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
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *pvVar6;
  undefined4 uVar7;
  UnityEngine_AnimationState *__this_06;
  int iVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *pUVar10;
  Player *__this_07;
  int iVar11;
  Enemy *__this_08;
  float extraout_r0_04;
  MainMantis *__this_09;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *path;
  EnemyState *pEVar12;
  int *piVar13;
  void **index;
  Player *method_01;
  Player *pPVar14;
  undefined *puVar15;
  undefined *puVar16;
  int *unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_02;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_03;
  undefined8 uVar30;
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
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined *puStack_1ac;
  MainMantis *pMStack_1a8;
  EnemyState *pEStack_1a4;
  Player *pPStack_1a0;
  Player *pPStack_19c;
  undefined1 ****ppppuStack_198;
  undefined4 uStack_194;
  bool abStack_17c [4];
  void *pvStack_178;
  undefined1 auStack_170 [24];
  undefined1 auStack_158 [24];
  void *pvStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  int *piStack_130;
  UnityEngine_Object *pUStack_12c;
  int iStack_128;
  Enemy *pEStack_124;
  Player *pPStack_120;
  Player *pPStack_11c;
  undefined1 ***pppuStack_118;
  undefined4 uStack_114;
  UnityEngine_Object *pUStack_110;
  Player *pPStack_10c;
  Player *pPStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [24];
  UnityEngine_Transform UStack_e8;
  UnityEngine_Object *pUStack_d4;
  undefined1 **ppuStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  Player *pPStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  UnityEngine_Transform UStack_80;
  void *apvStack_70 [2];
  int iStack_68;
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
  
  if (cRam0141d654 == '\0') {
    uVar7 = func_0x00e8f1d0(0x281);
    *(undefined4 *)PTR_DAT_0127dfd8 = uVar7;
    cRam0141d654 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = uStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  __this->attackRange = 4.5;
  UVar18 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  uStack_44 = uStack_24;
  uStack_40 = 0x3f333333;
  uStack_3c = 0;
  auVar26._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar18,d,(void *)0x0);
  auVar26._12_4_ = extraout_s3_02;
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  RandomRunAnimation(__this,method_00);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  pvVar6 = extraout_r1;
  if (!bVar1) {
LAB_0014c00a:
    __this->shoutAudioName = *(void **)PTR_DAT_0127dfd8;
    CreateDefent(__this,pvVar6);
    return;
  }
  __this->hp = __this->hp * 3;
  auVar27._4_12_ = auVar26._4_12_;
  auVar27._0_4_ = __this->runSpeed;
  auVar28._8_8_ = auVar26._8_8_;
  auVar28._0_8_ = FloatVectorAdd(auVar27._0_8_,0,2);
  __this->runSpeed = (float)auVar28._0_8_;
  __this->attackDamage = __this->attackDamage << 1;
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (__this_06 = UnityEngine.Animation::get_Item
                            (__this->animation,__this->runAnimationName,(void *)0x0),
     __this_06 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_speed(__this_06,auVar28._0_4_,(void *)0x3fc00000);
    pvVar6 = extraout_r1_00;
    goto LAB_0014c00a;
  }
  iVar8 = func_0x00e899f0();
  uStack_48 = 0x14c02b;
  puStack_4c = auStack_2c + 0x24;
  if (cRam0141d66c == '\x01') {
    path = *(System_String **)PTR_DAT_0127dfdc;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar7;
    uVar7 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar7;
    path = (System_String *)func_0x00e8f1d0(0x282);
    *(System_String **)PTR_DAT_0127dfdc = path;
    cRam0141d66c = '\x01';
  }
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar9;
  }
  __this_07 = (Player *)0x0;
  if (*(void **)(iVar8 + 0xc) == (void *)0x0) {
LAB_0014c262:
    func_0x00e899f0();
LAB_0014c266:
    *(undefined4 *)(iVar8 + 0x200) = 0;
  }
  else {
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)apvStack_70,*(void **)(iVar8 + 0xc));
    if (*(void **)(iVar8 + 0xc) == (void *)0x0) goto LAB_0014c262;
    UVar29 = UnityEngine.Transform::get_rotation(&UStack_80,*(void **)(iVar8 + 0xc));
    iStack_a0 = iStack_68;
    pvStack_9c = UStack_80.klass;
    pvStack_98 = UStack_80.monitor;
    pPStack_94 = (Player *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
    pvStack_90 = UStack_80.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_8c = 0;
    rotation.x = UVar29.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar9 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar29._0_12_,rotation,apvStack_70[0]);
    __this_07 = (Player *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
    if ((pUVar9 == (UnityEngine_Object *)0x0) || (pUVar9->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0014c266;
    *(UnityEngine_Object **)(iVar8 + 0x200) = pUVar9;
    if (pUVar9 != (UnityEngine_Object *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent
                  (pUVar10,*(UnityEngine_Transform **)(iVar8 + 0xc),(void *)0x0);
        puStack_84 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_88 = (undefined4 *)PTR_DAT_0127ca74;
        pUVar9 = (UnityEngine_Object *)0x4;
        do {
          original = pUVar9;
          if (*(UnityEngine_GameObject **)(iVar8 + 0x200) == (UnityEngine_GameObject *)0x0)
          goto LAB_0014c256;
          unaff_r8 = *(int **)(iVar8 + 0x204);
          pUVar10 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 0x200),(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          index = &original[-1].m_UnityRuntimeReferenceData.cachedPtr;
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,(int)index,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          __this_07 = (Player *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar10,(void *)*puStack_84);
          if (unaff_r8 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)unaff_r8[3] <= index) {
            func_0x00e89b48();
            UVar29.x = (float)func_0x00e89944();
            UVar29.y = (float)extraout_var_02._0_4_;
            UVar29.z = (float)extraout_var_02._4_4_;
            UVar29.w = (float)extraout_var_02._8_4_;
          }
          if (__this_07 != (Player *)0x0) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),__this_07->klass);
            UVar29.y = (float)extraout_var_03._0_4_;
            UVar29.z = (float)extraout_var_03._4_4_;
            UVar29.w = (float)extraout_var_03._8_4_;
            UVar29.x = extraout_s0;
            if (iVar11 == 0) goto LAB_0014c25a;
          }
          unaff_r8[(int)original] = (int)__this_07;
          if (*(UnityEngine_GameObject **)(iVar8 + 0x200) == (UnityEngine_GameObject *)0x0)
          goto LAB_0014c256;
          piVar13 = *(int **)(iVar8 + 0x208);
          pUVar10 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 0x200),(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,(int)index,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          __this_07 = (Player *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar10,(void *)*puStack_88);
          if (piVar13 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)piVar13[3] <= index) {
            func_0x00e89b48();
            UVar29.x = (float)func_0x00e89944();
            UVar29.y = (float)extraout_var_04._0_4_;
            UVar29.z = (float)extraout_var_04._4_4_;
            UVar29.w = (float)extraout_var_04._8_4_;
          }
          if (__this_07 != (Player *)0x0) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),__this_07->klass);
            UVar29.y = (float)extraout_var_05._0_4_;
            UVar29.z = (float)extraout_var_05._4_4_;
            UVar29.w = (float)extraout_var_05._8_4_;
            UVar29.x = extraout_s0_00;
            if (iVar11 == 0) goto LAB_0014c25a;
          }
          piVar13[(int)original] = (int)__this_07;
          pUVar9 = (UnityEngine_Object *)((int)&original->klass + 1);
        } while ((int)((int)&original[-1].m_UnityRuntimeReferenceData.cachedPtr + 1) < 3);
        if (*(Timer **)(iVar8 + 0x20c) != (Timer *)0x0) {
          Timer::SetTimer(*(Timer **)(iVar8 + 0x20c),UVar29.x,true,(void *)0x0);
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
  __this_08 = (Enemy *)func_0x00e899f0();
  uStack_a4 = 0x14c271;
  fVar17 = extraout_s0_01;
  ppuStack_a8 = &puStack_4c;
  if (cRam0141d658 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    cRam0141d658 = '\x01';
    fVar17 = extraout_s0_02;
  }
  method_01 = (Player *)PTR_DAT_0127c980;
  if (__this_08->attacked != false) {
    return;
  }
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    fVar17 = (float)func_0x00e97f1c();
    iVar11 = *(int *)method_01;
  }
  bVar1 = Enemy::AnimationPlayed
                    (__this_08,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x58),fVar17,
                     (void *)0x3f000000);
  if (!bVar1) {
    return;
  }
  if (__this_08->player != (Player *)0x0) {
    method_01 = (Player *)__this_08->enemyTransform;
    pUVar10 = Player::GetTransform(__this_08->player,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      iVar8 = 0;
      UVar18 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,
                          pUVar10);
      if (method_01 != (Player *)0x0) {
        pUStack_110 = pUStack_d4;
        pPStack_10c = (Player *)0x0;
        UnityEngine.Transform::InverseTransformPoint(&UStack_e8,UVar18,method_01);
        original = pUStack_d4;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar7,UStack_e8.klass);
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_100 + 0xc),__this_08->enemyTransform);
          if (__this_08->player != (Player *)0x0) {
            unaff_r8 = (int *)0x0;
            pUVar10 = Player::GetTransform(__this_08->player,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar18 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_100,pUVar10);
              pUStack_110 = (UnityEngine_Object *)auStack_100._0_4_;
              pPStack_10c = (Player *)auStack_100._4_4_;
              pPStack_108 = (Player *)auStack_100._8_4_;
              uStack_104 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_03;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::Distance((void *)0x0,UVar18,b_00,(void *)auStack_100._12_4_);
              if (5.0 <= extraout_r0_04) {
                return;
              }
              if ((float)UStack_e8.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar7,(float)UStack_e8.m_UnityRuntimeReferenceData.instanceID /
                                        (float)UStack_e8.klass);
              fVar17 = (float)_tanf(0x3f860a92);
              uVar30 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar30 <= fVar17) {
                return;
              }
              method_01 = (Player *)auStack_100._4_4_;
              __this_07 = (Player *)auStack_100._8_4_;
              if (__this_08->player != (Player *)0x0) {
                Player::OnHit(__this_08->player,__this_08->attackDamage,(void *)0x0);
                __this_08->attacked = true;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  puVar15 = (undefined *)((ulonglong)uVar30 >> 0x20);
  __this_09 = (MainMantis *)uVar30;
  uStack_114 = 0x14c3cf;
  uStack_138 = unaff_d8;
  piStack_130 = unaff_r8;
  pUStack_12c = original;
  iStack_128 = iVar8;
  pEStack_124 = __this_08;
  pPStack_120 = method_01;
  pPStack_11c = __this_07;
  pppuStack_118 = &ppuStack_a8;
  if (cRam0141d168 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc,puVar15,0);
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
  if (__this_09->targetPlayer == (Player *)0x0) {
    __this_07 = (Player *)__this_09->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar12;
    }
    if (__this_07 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar14 = (Player *)__this_09->state;
      if (pPVar14 != (Player *)0x0) {
        method_01 = __this_09->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_140,0x23,__this_09);
    (*(code *)*puStack_13c)(pvStack_140);
    if (__this_09->mAim != false) {
      if (__this_09->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_09->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_09->mAim = false;
        __this_09->isAiming = false;
        __this_09->runSpeed = __this_09->runSpeed / 0.7;
      }
    }
    if (__this_09->mIsSlowDown != false) {
      if (__this_09->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_09->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_09->mIsSlowDown = false;
        __this_09->runSpeed = __this_09->runSpeed / 0.7;
      }
    }
    if (__this_09->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_09->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_09->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_01 = (Player *)(__this_09->lastPos).x;
        __this_07 = (Player *)(__this_09->lastPos).y;
        pEVar12 = (EnemyState *)(__this_09->lastPos).z;
        UVar18 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_158 + 0xc),__this_09->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar18,b,method_01);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_09->lastMoveTime = extraout_r0_00;
        }
        puVar15 = (undefined *)0x0;
        if (__this_09->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this_09->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_158,__this_09->enemyTransform);
          (__this_09->lastPos).z = (float)auStack_158._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_158._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_158._4_4_;
          if (__this_09->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_09->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar16 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar15 = puVar16;
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if ((bVar1) && (6 < __this_09->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar19._0_4_ = __this_09->gotHitTime;
      auVar19._4_12_ = extraout_var;
      uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar19._0_8_,2,0x20);
      if ((float)uVar30 <= 15.0) {
LAB_0010beee:
        if (__this_09->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar22._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_170 + 0xc),__this_09->enemyTransform);
        auVar22._12_4_ = extraout_s3_00;
        auVar23._4_12_ = auVar22._4_12_;
        auVar23._0_4_ = auStack_170._12_4_;
        uVar30 = FloatVectorAbsolute(auVar23._0_8_,4);
        if ((float)uVar30 <= 100.0) {
          if (__this_09->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar24._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_170,__this_09->enemyTransform);
          auVar24._12_4_ = extraout_s3_01;
          auVar25._4_12_ = auVar24._4_12_;
          auVar25._0_4_ = auStack_170._8_4_;
          uVar30 = FloatVectorAbsolute(auVar25._0_8_,4);
          if ((float)uVar30 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar20._0_4_ = __this_09->lastAttackTime;
        auVar20._4_12_ = extraout_var_00;
        uVar30 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar20._0_8_,2,0x20);
        if ((float)uVar30 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar21._0_4_ = __this_09->lastMoveTime;
        auVar21._4_12_ = extraout_var_01;
        uVar30 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar21._0_8_,2,0x20);
        if ((float)uVar30 <= 15.0) goto LAB_0010beee;
      }
      if (__this_09->gameWorld != (GameWorld *)0x0) {
        method_01 = (Player *)GameWorld::GetEnemies(__this_09->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_09->enemyObject != (UnityEngine_Object *)0x0) &&
           (__this_07 = (Player *)
                        UnityEngine.Object::get_name
                                  ((UnityEngine_Object *)__this_09->enemyObject,(void *)0x0),
           method_01 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_140,0x25,method_01);
          (*(code *)*puStack_13c)(pvStack_140,__this_07);
          if (__this_09->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_09->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar12;
            }
            method_01 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                   (void *)0x0);
            if (method_01 != (Player *)0x0) {
              puVar15 = (undefined *)__this_09->enemyType;
              __this_07 = (Player *)__this_09->gameWorld;
              enemyID = __this_09-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (method_01->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_01->cc != (UnityEngine_GameObject *)0x0) {
                pUVar10 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)method_01->cc,(void *)0x0);
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  method_01 = (Player *)0x0;
                  UVar18 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_17c,pUVar10);
                  if (__this_07 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)__this_07,(int)puVar15,enemyID,UVar18,abStack_17c[0],
                               pvStack_178);
                    if (__this_09->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_09->gameWorld,(void *)0x0);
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
    puVar15 = puVar16;
    if (__this_09->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_09->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_09->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_09->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar15 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar5 = __this_09->enemyType;
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this_09->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_140,0x25,__this_09);
      iVar8 = (*(code *)*puStack_13c)(pvStack_140);
      method_01 = (Player *)puVar15;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar15 = puVar16;
      if (__this_09->player != (Player *)0x0) {
        Player::OnWin(__this_09->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        __this_07 = __this_09->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this_07 != (Player *)0x0) {
          method_01 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_140,5,__this_07);
          (*(code *)*puStack_13c)(pvStack_140,method_01);
          if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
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
                if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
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
    if (__this_09 != (MainMantis *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)((int)__this_09->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_09->klass + 0x58) + uVar5 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_09,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_140,0x25,__this_09);
        iVar8 = (*(code *)*puStack_13c)(pvStack_140);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_09->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar14 = (Player *)__this_09->state;
      method_01 = __this_09->targetPlayer;
      __this_07 = pPVar14;
      if (method_01 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar14 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_140,4,pPVar14);
      __this_07 = (Player *)*puStack_13c;
      (*(code *)__this_07)(pvStack_140,__this_09,puVar15,method_01);
      goto LAB_0010bd20;
    }
    __this_09->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_140,0x1e,__this_09);
        (*(code *)*puStack_13c)(pvStack_140);
        func_0x00e97d5c(&pvStack_140,0x19,__this_09);
        (*(code *)*puStack_13c)(pvStack_140);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar16 = puVar15;
  }
  iVar8 = func_0x00e899f0();
  uStack_194 = 0x10c235;
  puStack_1ac = puVar16;
  pMStack_1a8 = __this_09;
  pEStack_1a4 = pEVar12;
  pPStack_1a0 = method_01;
  pPStack_19c = __this_07;
  ppppuStack_198 = &pppuStack_118;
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
  puVar15 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar15;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_1b4,6,iVar8);
  (*(code *)*puStack_1b0)(uStack_1b4,uVar7,8);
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
    puVar15 = PTR_DAT_0127cb14;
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
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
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
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(pvVar6,(void *)0x0);
        if (pvVar6 != (void *)0x0) {
          *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)pvVar6 + 0x29) = 1;
          *(undefined1 *)((int)pvVar6 + 0x28) = 1;
          *(undefined4 *)((int)pvVar6 + 0x18) = 0;
          func_0x00e97d5c(&uStack_1b4,0x11,iVar8);
          (*(code *)*puStack_1b0)(uStack_1b4,pvVar6);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
