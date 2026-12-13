// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Dragon__IsEasyToCollideWall (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10dd24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::IsEasyToCollideWall(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined1 extraout_r0_03;
  System_Collections_ArrayList *pSVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  System_Type *pSVar9;
  UnityEngine_GameObject *pUVar10;
  float extraout_r0_04;
  float extraout_r0_05;
  EnemyBoss *pEVar11;
  undefined4 uVar12;
  Timer *pTVar13;
  UnityEngine_AnimationState *pUVar14;
  float extraout_r0_06;
  UnityEngine_AnimationClip *pUVar15;
  undefined4 extraout_r0_07;
  Dragon *__this_00;
  int iVar16;
  UnityEngine_GUILayer *pUVar17;
  EnemyBoss *__this_01;
  UnityEngine_Object *pUVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_SpriteRenderer *pUVar20;
  EnemyBoss *pEVar21;
  UnityEngine_Animation *extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  AudioManager *__this_02;
  AudioManager *__this_03;
  float extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar22;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar23;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  UnityEngine_Object *extraout_r1_09;
  System_String *pSVar24;
  undefined4 extraout_r1_10;
  undefined4 uVar25;
  undefined4 *puVar26;
  void *method_00;
  undefined4 extraout_r1_11;
  code *pcVar27;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  EnemyBoss *extraout_r2_03;
  void *pvVar28;
  undefined4 uVar29;
  undefined4 extraout_r2_04;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar30;
  undefined8 *puVar31;
  UnityEngine_Component *pUVar32;
  UnityEngine_Animation *pUVar33;
  TimerInfo *pTVar34;
  UnityEngine_Transform *pUVar35;
  System_String *pSVar36;
  uint uVar37;
  UnityEngine_GameObject *pUVar38;
  float unaff_r6;
  undefined *puVar39;
  int iVar40;
  void *pvVar41;
  undefined1 ***pppuVar42;
  undefined1 ****ppppuVar43;
  undefined *puVar44;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  int iVar45;
  int *piVar46;
  undefined4 extraout_s0;
  undefined8 uVar48;
  ulonglong uVar49;
  UnityEngine_Vector3 UVar50;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar53 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float d;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar60 [16];
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar47;
  UnityEngine_Quaternion UVar61;
  undefined1 extraout_var_03 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float d_00;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  UnityEngine_Vector3 UVar51;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar68;
  float d_01;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 uVar75;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  int iStack_f0;
  System_String *pSStack_ec;
  undefined1 ***pppuStack_e8;
  undefined4 uStack_e4;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  Player *pPStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  UnityEngine_Transform UStack_90;
  Dragon *pDStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  ulonglong uStack_5c;
  undefined4 uStack_54;
  ulonglong uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined8 uStack_38;
  undefined4 uStack_30;
  ulonglong uStack_2c;
  undefined4 uStack_24;
  
  bVar4 = false;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar50 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_44,__this->enemyTransform);
    fStack_6c = (__this->areaCenter).x;
    fStack_68 = (__this->areaCenter).y;
    fStack_64 = (__this->areaCenter).z;
    fStack_70 = (float)auStack_44._8_4_;
    uStack_60 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar50 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar50,b,(void *)0x0);
    uStack_24 = uStack_48;
    uStack_2c = uStack_50 & 0xffffffff;
    auVar52._0_4_ = UnityEngine.Vector3::get_sqrMagnitude(UVar50,&uStack_2c);
    auVar52._4_12_ = extraout_var;
    fStack_70 = (__this->targetToLookAt).z;
    fStack_6c = (__this->areaCenter).x;
    fStack_68 = (__this->areaCenter).y;
    fStack_64 = (__this->areaCenter).z;
    uStack_60 = 0;
    UVar50.x = extraout_var._8_4_;
    UVar50.y = (float)extraout_s4_00;
    UVar50.z = extraout_s5_00;
    UVar50 = UnityEngine.Vector3::op_Subtraction(&uStack_5c,auVar52._0_12_,UVar50,(void *)0x0);
    uStack_30 = uStack_54;
    uStack_38 = uStack_5c & 0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar50,&uStack_38);
    if ((330.0 < extraout_r0_04) && (bVar4 = false, 330.0 < extraout_r0_05)) {
      bVar4 = true;
    }
    return bVar4;
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  auVar53._4_12_ = extraout_var_00;
  auVar53._0_4_ = extraout_s0;
  uStack_74 = 0x111e01;
  UStack_90.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pDStack_80 = __this;
  puStack_78 = auStack_44 + 0x3c;
  if (cRam0141cff0 == '\0') {
    uVar12 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar12;
    uVar12 = func_0x00e8f1d0(0x1f1);
    auVar53._4_12_ = extraout_var_01;
    auVar53._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127da60 = uVar12;
    cRam0141cff0 = '\x01';
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)pEVar11,(System_String *)pEVar11[1].idleStartTime,auVar53._0_4_,
                     (void *)0x3ed1eb85);
  puVar39 = PTR_DAT_0127da5c;
  if (bVar4) {
    in_d16 = 0;
    auVar54._4_12_ = auVar53._4_12_;
    auVar54._0_4_ = pEVar11[1].player;
    auVar55._12_4_ = auVar53._12_4_;
    auVar55._0_8_ = auVar54._0_8_;
    auVar55._8_4_ = pEVar11[1].dir.z;
    auVar56._8_8_ = auVar55._8_8_;
    uVar75 = FloatVectorSub(auVar55._0_8_,auVar56._8_8_,2,0x20);
    auVar56._0_8_ = FloatVectorMax(0,uVar75,2,0x20);
    pEVar11[1].player = (Player *)auVar56._0_8_;
    EnemyBoss::PlaySoundSingle(pEVar11,*(System_String **)puVar39,(void *)0x0);
    fVar47 = auVar56._0_4_;
LAB_00111eca:
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar11,(System_String *)pEVar11[1].idleStartTime,fVar47,
                       (void *)0x3f19999a);
    if (!bVar4) {
      EnemyBoss::EnableLeftArmTrail(pEVar11,true,(void *)0x0);
    }
    else {
      EnemyBoss::EnableLeftArmTrail(pEVar11,false,(void *)0x0);
    }
    EnemyBoss::EnableRightArmTrail(pEVar11,!bVar4,(void *)0x0);
    pUVar35 = pEVar11->enemyTransform;
    if (pUVar35 != (UnityEngine_Transform *)0x0) {
      auVar57._0_12_ = UnityEngine.Transform::get_forward(&UStack_90,pUVar35);
      auVar57._12_4_ = d;
      auVar58._4_12_ = auVar57._4_12_;
      auVar58._0_4_ = pEVar11[1].player;
      uStack_ac = 0;
      iStack_b4 = UStack_90.m_UnityRuntimeReferenceData.instanceID;
      auVar59._0_8_ = auVar58._0_8_;
      auVar59._8_8_ = auVar57._8_8_;
      pPStack_b0 = auVar58._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_9c,auVar59._0_12_,d,(void *)0x0);
      auVar60._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar60._4_12_ = extraout_var_02;
      iStack_b4 = uStack_94;
      uStack_ac = 0;
      UVar50 = UnityEngine.Vector3::op_Multiply
                         (&iStack_a8,auVar60._0_12_,extraout_var_02._8_4_,(void *)0x0);
      iStack_b4 = 0;
      pPStack_b0 = (Player *)0x0;
      UnityEngine.Transform::Translate(pUVar35,UVar50,iStack_a8,pvStack_a4);
      return (bool)extraout_r0;
    }
  }
  else {
    pTVar13 = (Timer *)pEVar11[1].spawnCenter.z;
    if (pTVar13 != (Timer *)0x0) {
      bVar4 = Timer::Ready(pTVar13,(void *)0x0);
      fVar47 = auVar53._0_4_;
      if (bVar4) {
        EnemyBoss::PlaySound(pEVar11,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
        pTVar13 = (Timer *)pEVar11[1].spawnCenter.z;
        if (pTVar13 == (Timer *)0x0) goto LAB_00111f60;
        Timer::Do(pTVar13,(void *)0x0);
        fVar47 = auVar53._0_4_;
      }
      goto LAB_00111eca;
    }
  }
LAB_00111f60:
  uVar75 = func_0x00e899f0();
  pSVar36 = (System_String *)((ulonglong)uVar75 >> 0x20);
  iVar16 = (int)uVar75;
  uStack_b8 = 0x111f65;
  ppuStack_bc = &puStack_78;
  if ((*(UnityEngine_Animation **)(iVar16 + 0x10) != (UnityEngine_Animation *)0x0) &&
     (pUVar14 = UnityEngine.Animation::get_Item
                          (*(UnityEngine_Animation **)(iVar16 + 0x10),pSVar36,(void *)0x0),
     pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar14,(void *)0x0);
    unaff_r6 = extraout_r0_06;
    if ((*(UnityEngine_Animation **)(iVar16 + 0x10) != (UnityEngine_Animation *)0x0) &&
       (pUVar14 = UnityEngine.Animation::get_Item
                            (*(UnityEngine_Animation **)(iVar16 + 0x10),pSVar36,(void *)0x0),
       pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      pSVar36 = (System_String *)0x0;
      pUVar15 = UnityEngine.AnimationState::get_clip(pUVar14,(void *)0x0);
      if (pUVar15 != (UnityEngine_AnimationClip *)0x0) {
        UnityEngine.AnimationClip::get_length(pUVar15,(void *)0x0);
        uVar75 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                 CONCAT44(extraout_r2_03,extraout_r2_03),2,0x20);
        return (float)uVar75 <= extraout_r0_06;
      }
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  uStack_e4 = 0x111fe9;
  piVar46 = &iStack_f0;
  ppppuVar43 = &pppuStack_e8;
  fVar47 = extraout_s0_01;
  iStack_f0 = iVar16;
  pSStack_ec = pSVar36;
  pppuStack_e8 = &ppuStack_bc;
  if (cRam0141cff4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar12;
    uVar12 = func_0x00e8f1d0(0x1f1);
    *(undefined4 *)PTR_DAT_0127da60 = uVar12;
    cRam0141cff4 = '\x01';
    fVar47 = extraout_s0_02;
  }
  puVar39 = PTR_DAT_0127c980;
  iVar16 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    fVar47 = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar39;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this_00,*(System_String **)(*(int *)(iVar16 + 0x50) + 0xa8),fVar47,
                     (void *)0x3ef5c28f);
  pEVar11 = extraout_r2_03;
  if (!bVar4) {
    if (__this_00->dragonSmallFlyAudioTimer != (Timer *)0x0) {
      bVar4 = Timer::Ready(__this_00->dragonSmallFlyAudioTimer,(void *)0x0);
      if (!bVar4) {
        return false;
      }
      EnemyBoss::PlaySound((EnemyBoss *)__this_00,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
      if (__this_00->dragonSmallFlyAudioTimer != (Timer *)0x0) {
        pSStack_ec = (System_String *)iStack_f0;
        pTVar34 = __this_00->dragonSmallFlyAudioTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar34 != (TimerInfo *)0x0) {
          pTVar34->lastDoTime = extraout_r0_14;
          return SUB41(extraout_r0_14,0);
        }
        iVar16 = func_0x00e899f0();
        iStack_f0 = 0x19943d;
        if (*(char *)(iVar16 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar16 = *(int *)(iVar16 + 8);
          if (iVar16 == 0) {
            iVar16 = func_0x00e899f0();
            if (*(int *)(iVar16 + 8) != 0) {
              return SUB41(*(undefined4 *)(*(int *)(iVar16 + 8) + 0xc),0);
            }
            iVar16 = func_0x00e899f0();
            if (*(char *)(iVar16 + 0xc) == '\0') {
              return false;
            }
            fVar47 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar16 = *(int *)(iVar16 + 8);
            if (iVar16 != 0) {
              in_d16 = CONCAT44(extraout_r0_16,extraout_r0_16);
              fVar47 = *(float *)(iVar16 + 8);
            }
            auVar73._4_12_ = extraout_var_05;
            auVar73._0_4_ = fVar47;
            uVar49 = FloatVectorSub(in_d16,auVar73._0_8_,2,0x20);
            if (iVar16 != 0) {
              fVar47 = *(float *)(iVar16 + 0xc);
              auVar74._0_8_ = (uVar49 << 0x20) + (uVar49 & 0xffffffff);
              auVar74._12_4_ = fVar47;
              auVar74._8_4_ = fVar47;
              if ((float)auVar74._0_8_ < fVar47) {
                auVar74._8_4_ = (float)auVar74._0_8_;
              }
              return auVar74[8];
            }
            iVar16 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar12 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar12;
              uVar12 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar12;
              cRam0141dc80 = '\x01';
            }
            puVar44 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar16 + 0x10) = 1;
            *(undefined1 *)(iVar16 + 0x11) = 1;
            *(undefined4 *)(iVar16 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar16 + 0x18) = 1;
            *(undefined1 *)(iVar16 + 0x19) = 1;
            *(undefined4 *)(iVar16 + 0x1c) = 0x3f800000;
            puVar39 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar16 + 0x28) = *(undefined4 *)puVar44;
            *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)puVar39;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*pcRam014249f4)(iVar16);
            return (bool)uVar3;
          }
          auVar72._0_4_ = *(undefined4 *)(iVar16 + 8);
          auVar72._4_12_ = extraout_var_04;
          uVar75 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),auVar72._0_8_,2,0x20);
          if (*(float *)(iVar16 + 0xc) < (float)uVar75) {
            return true;
          }
        }
        return false;
      }
    }
    iVar16 = 0x1120d3;
    uVar49 = func_0x00e899f0();
    pEVar21 = unaff_r11;
    do {
      iVar6 = (int)uVar49;
      piVar46[-1] = iVar16;
      piVar46[-2] = (int)ppppuVar43;
      piVar46[-3] = (int)unaff_r6;
      piVar46[-4] = (int)puVar39;
      piVar46[-5] = (int)__this_00;
      puVar39 = (undefined *)0x141cff8;
      if (cRam0141cff8 == '\0') {
        uVar12 = func_0x00e8e864(0x8000013a);
        *(undefined4 *)PTR_DAT_0127d698 = uVar12;
        cRam0141cff8 = '\x01';
      }
      if ((((*(UnityEngine_GameObject **)(iVar6 + 0x290) != (UnityEngine_GameObject *)0x0) &&
           (pUVar35 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)(iVar6 + 0x290),(void *)0x0),
           pUVar35 != (UnityEngine_Transform *)0x0)) &&
          (pUVar35 = UnityEngine.Transform::GetChild(pUVar35,0,(void *)0x0),
          puVar44 = PTR_DAT_0127d698, pUVar35 != (UnityEngine_Transform *)0x0)) &&
         (pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar35,*(void **)PTR_DAT_0127d698),
         puVar39 = puVar44, pUVar17 != (UnityEngine_GUILayer *)0x0)) {
        if ((int)(uVar49 >> 0x20) == 1) {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar17,true,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar6 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar35 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)(iVar6 + 0x290),(void *)0x0),
              pUVar35 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar35 = UnityEngine.Transform::GetChild(pUVar35,1,(void *)0x0),
              pUVar35 != (UnityEngine_Transform *)0x0 &&
              (pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar35,*(void **)puVar44),
              pUVar17 != (UnityEngine_GUILayer *)0x0)))) {
            uVar12 = 1;
LAB_00112196:
            piVar46[-1] = piVar46[-1];
            piVar46[-2] = piVar46[-2];
            piVar46[-3] = piVar46[-3];
            piVar46[-4] = piVar46[-4];
            piVar46[-5] = piVar46[-5];
            if (pcRam0142438c == (code *)0x0) {
              pcRam0142438c =
                   (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*pcRam0142438c)(pUVar17,uVar12);
            return (bool)uVar3;
          }
        }
        else {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar17,false,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar6 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar35 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)(iVar6 + 0x290),(void *)0x0),
              pUVar35 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar35 = UnityEngine.Transform::GetChild(pUVar35,1,(void *)0x0),
              pUVar35 != (UnityEngine_Transform *)0x0 &&
              (pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar35,*(void **)puVar44),
              pUVar17 != (UnityEngine_GUILayer *)0x0)))) {
            uVar12 = 0;
            goto LAB_00112196;
          }
        }
      }
      __this_01 = (EnemyBoss *)func_0x00e899f0();
      piVar46[-6] = 0x1121a5;
      piVar46[-7] = (int)(piVar46 + -2);
      *(ulonglong *)(piVar46 + -9) = uVar49;
      if (cRam0141cffc == '\0') {
        uVar12 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar12;
        cRam0141cffc = '\x01';
      }
      EnemyBoss::set_CanShot(__this_01,true,(void *)0x0);
      puVar44 = PTR_DAT_0127c980;
      pUVar33 = __this_01->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar33,*(System_String **)(*(int *)(*(int *)puVar44 + 0x50) + 0xac),
                               (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        iVar16 = (int)*(ulonglong *)(piVar46 + -9);
        iVar6 = piVar46[-8];
        iVar40 = piVar46[-7];
        iVar45 = piVar46[-6];
        piVar46 = piVar46 + -5;
UnityEngine_AnimationState_set_time:
        piVar46[-1] = iVar45;
        piVar46[-2] = iVar40;
        piVar46[-3] = (int)puVar39;
        piVar46[-4] = iVar6;
        piVar46[-5] = iVar16;
        if (pcRam01423e20 == (code *)0x0) {
          pcRam01423e20 =
               (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*pcRam01423e20)(pUVar14,0);
        return (bool)uVar3;
      }
      unaff_r11 = (EnemyBoss *)func_0x00e899f0();
      piVar46[-10] = 0x112225;
      piVar46[-0xb] = (int)(piVar46 + -7);
      piVar46[-0xc] = (int)puVar39;
      piVar46[-0xd] = (int)puVar44;
      piVar46[-0xe] = (int)pUVar33;
      piVar46[-0xf] = (int)pEVar21;
      piVar46[-0x10] = (int)unaff_r10;
      piVar46[-0x11] = (int)pEVar11;
      *(undefined8 *)(piVar46 + -0x13) = unaff_d8;
      if (cRam0141d000 == '\0') {
        uVar12 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar12;
        uVar12 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
        uVar12 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
        uVar12 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar12;
        uVar12 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar12;
        uVar12 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar12;
        uVar12 = func_0x00e8f1d0(500);
        *(undefined4 *)PTR_DAT_0127da6c = uVar12;
        cRam0141d000 = '\x01';
      }
      piVar46[-0x15] = 0;
      piVar46[-0x16] = 0;
      piVar46[-0x18] = 0;
      piVar46[-0x19] = 0;
      pSVar36 = *(System_String **)PTR_DAT_0127da64;
      piVar46[-0x14] = 0;
      piVar46[-0x17] = 0;
      pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar36,(void *)0x0);
      pUVar38 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar7 = pUVar18;
      }
      pUVar35 = unaff_r11->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar35 != (UnityEngine_Transform *)0x0) {
        iVar16 = *(int *)pUVar38;
        pUVar38 = (UnityEngine_GameObject *)0x0;
        pUVar19 = UnityEngine.Transform::FindChild
                            (pUVar35,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x28),(void *)0x0
                            );
        if (pUVar19 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar46 + -0x1c),pUVar19);
          pEVar11 = (EnemyBoss *)piVar46[-0x1c];
          unaff_r10 = (UnityEngine_Object *)piVar46[-0x1b];
          pUVar35 = (UnityEngine_Transform *)piVar46[-0x1a];
          UVar61 = UnityEngine.Quaternion::get_identity(piVar46 + -0x20,(void *)0x0);
          piVar46[-0x2f] = (int)pUVar35;
          piVar46[-0x2e] = piVar46[-0x20];
          piVar46[-0x2d] = piVar46[-0x1f];
          piVar46[-0x2c] = piVar46[-0x1e];
          piVar46[-0x2b] = piVar46[-0x1d];
          piVar46[-0x2a] = 0;
          UVar68.x = UVar61.w;
          UVar68.y = (float)extraout_s4_01;
          UVar68.w = (float)extraout_s6;
          UVar68.z = (float)extraout_s5_01;
          pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar61._0_12_,UVar68,pEVar11);
          puVar39 = PTR_DAT_0127cb44;
          pUVar10 = pUVar38;
          if (pUVar7 != (UnityEngine_Object *)0x0) {
            if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
              pUVar7 = (UnityEngine_Object *)0x0;
            }
            pUVar10 = (UnityEngine_GameObject *)pUVar7;
          }
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
          iVar16 = *(int *)PTR_DAT_0127cb44;
          fVar47 = extraout_s4_02;
          z = extraout_s5_02;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var_03;
            UVar61 = (UnityEngine_Quaternion)(auVar1 << 0x20);
            iVar16 = *(int *)puVar39;
            fVar47 = extraout_s4_03;
            z = extraout_s5_03;
          }
          auVar62._12_4_ = UVar61.w;
          auVar62._0_8_ = UVar61._0_8_;
          auVar62._8_4_ = 0x3dcccccd;
          auVar63._4_12_ = auVar62._4_12_;
          auVar63._0_4_ = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x4c);
          piVar46[-0x2f] = 0;
          uVar75 = FixedToFP(auVar63._0_8_,0,0,0,0x20);
          auVar64._8_8_ = auVar62._8_8_;
          auVar64._0_8_ = FloatVectorAdd(uVar75,auVar64._8_8_,2);
          UnityEngine.Vector3::_ctor(auVar64._0_12_,auVar62._12_4_,fVar47,z,piVar46 + -0x16);
          pUVar38 = (UnityEngine_GameObject *)0x0;
          if (pUVar10 != (UnityEngine_GameObject *)0x0) {
            pUVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar10,*(void **)PTR_DAT_0127d790);
            piVar46[-0x2f] = piVar46[-0x14];
            piVar46[-0x2e] = (int)pEVar11;
            piVar46[-0x2d] = (int)unaff_r10;
            piVar46[-0x2c] = (int)pUVar35;
            piVar46[-0x2b] = 0;
            b_00.x = auVar64._12_4_;
            b_00.y = (float)extraout_s4_04;
            b_00.z = extraout_s5_04;
            UVar50 = UnityEngine.Vector3::op_Subtraction
                               (piVar46 + -0x23,auVar64._0_12_,b_00,(void *)0x0);
            piVar46[-0x17] = piVar46[-0x21];
            *(undefined8 *)(piVar46 + -0x19) = *(undefined8 *)(piVar46 + -0x23);
            auVar65._0_12_ = UnityEngine.Vector3::get_normalized(UVar50,piVar46 + -0x26);
            auVar65._12_4_ = d_00;
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
            piVar46[-0x2d] = 0;
            piVar46[-0x2e] = (int)auVar66._0_4_;
            piVar46[-0x2f] = piVar46[-0x24];
            auVar67._0_8_ = auVar66._0_8_;
            auVar67._8_8_ = auVar65._8_8_;
            UnityEngine.Vector3::op_Multiply(piVar46 + -0x29,auVar67._0_12_,d_00,(void *)0x0);
            pUVar38 = (UnityEngine_GameObject *)0x0;
            if (pUVar20 != (UnityEngine_SpriteRenderer *)0x0) {
              iVar16 = piVar46[-0xffffffff00000029];
              iVar6 = piVar46[-0xffffffff00000028];
              pUVar20[1].m_UnityRuntimeReferenceData.instanceID = piVar46[-0x27];
              pUVar20[1].klass = (void *)iVar16;
              pUVar20[1].monitor = (void *)iVar6;
              pUVar20[2].klass = (void *)unaff_r11[1].maxHp;
              pUVar20[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
              pUVar20[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
              pUVar20[2].m_UnityRuntimeReferenceData.instanceID = 0;
              puVar39 = PTR_DAT_0127da68;
              pUVar20[3].klass = (void *)unaff_r11->enemyType;
              pUVar20[3].monitor = *(void **)puVar39;
              puVar39 = PTR_DAT_0127da6c;
              pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
              EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar39,(void *)0x0);
              return (bool)extraout_r0_00;
            }
          }
        }
      }
      func_0x00e899f0();
      pEVar21 = pUVar35->klass;
      pvVar28 = pUVar35->monitor;
      iVar16 = (pUVar35->m_UnityRuntimeReferenceData).instanceID;
      puVar39 = (pUVar35->m_UnityRuntimeReferenceData).cachedPtr;
      pvVar41 = pUVar35[1].klass;
      piVar46[-0x30] = 0x1124c7;
      piVar46[-0x31] = (int)pvVar41;
      piVar46[-0x32] = (int)&pUVar38[-0xd].monitor;
      piVar46[-0x33] = (int)&pUVar35[1].monitor;
      if (cRam0141d004 == '\0') {
        uVar12 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar28,iVar16);
        *(undefined4 *)PTR_DAT_0127c980 = uVar12;
        cRam0141d004 = '\x01';
      }
      EnemyBoss::set_CanShot(pEVar21,true,(void *)0x0);
      puVar44 = PTR_DAT_0127c980;
      pUVar33 = pEVar21->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar33,*(System_String **)(*(int *)(*(int *)puVar44 + 0x50) + 0x58),
                               (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        iVar16 = piVar46[-0x33];
        iVar6 = piVar46[-0x32];
        iVar40 = piVar46[-0x31];
        iVar45 = piVar46[-0x30];
        piVar46 = piVar46 + -0x2f;
        goto UnityEngine_AnimationState_set_time;
      }
      pEVar21 = (EnemyBoss *)func_0x00e899f0();
      piVar46[-0x34] = 0x11254b;
      piVar46[-0x35] = (int)(piVar46 + -0x31);
      piVar46[-0x36] = (int)puVar39;
      piVar46[-0x37] = (int)puVar44;
      piVar46[-0x38] = (int)pUVar33;
      piVar46[-0x39] = (int)unaff_r11;
      piVar46[-0x3a] = (int)unaff_r10;
      piVar46[-0x3b] = (int)pEVar11;
      puVar31 = (undefined8 *)((uint)(piVar46 + -0x3f) & 0xfffffff0);
      *puVar31 = unaff_d8;
      puVar31[1] = unaff_d9;
      uVar12 = 0x141d008;
      if (cRam0141d008 == '\0') {
        uVar22 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar22;
        uVar22 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar22;
        uVar22 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar22;
        uVar22 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar22;
        uVar22 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar22;
        uVar22 = func_0x00e8f1d0(0x1f5);
        *(undefined4 *)PTR_DAT_0127da70 = uVar22;
        cRam0141d008 = '\x01';
      }
      pUVar7 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
      unaff_r10 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pUVar7;
      }
      *(UnityEngine_Object **)((int)puVar31 - 0x8c) = unaff_r10;
      pUVar20 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
      pUVar35 = pEVar21->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar35 != (UnityEngine_Transform *)0x0) &&
         (pUVar19 = UnityEngine.Transform::FindChild
                              (pUVar35,*(System_String **)(*(int *)(*(int *)pUVar20 + 0x50) + 0x28),
                               (void *)0x0), pUVar19 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0xc),pUVar19);
        pUVar35 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)(puVar31 + -0xf) = *(undefined4 *)((int)puVar31 - 0xc);
        *(undefined4 *)((int)puVar31 - 0x7c) = *(undefined4 *)(puVar31 + -1);
        *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)((int)puVar31 - 4);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
        *(undefined **)((int)puVar31 - 0x84) = PTR_DAT_0127c750;
        *(undefined **)(puVar31 + -0x11) = PTR_DAT_0127d790;
        *(undefined **)(puVar31 + -0x12) = PTR_DAT_0127da68;
        while( true ) {
          uVar12 = 0;
          UVar61 = UnityEngine.Quaternion::get_identity((void *)((int)puVar31 - 0x1c),(void *)0x0);
          uVar22 = *(undefined4 *)((int)puVar31 - 0x1c);
          uVar25 = *(undefined4 *)(puVar31 + -3);
          uVar29 = *(undefined4 *)((int)puVar31 - 0x14);
          uVar30 = *(undefined4 *)(puVar31 + -2);
          pUVar20 = *(UnityEngine_SpriteRenderer **)(puVar31 + -0x10);
          *(UnityEngine_SpriteRenderer **)(puVar31 + -0x16) = pUVar20;
          *(undefined4 *)((int)puVar31 - 0xac) = uVar22;
          *(undefined4 *)(puVar31 + -0x15) = uVar25;
          *(undefined4 *)((int)puVar31 - 0xa4) = uVar29;
          *(undefined4 *)(puVar31 + -0x14) = uVar30;
          *(undefined4 *)((int)puVar31 - 0x9c) = 0;
          rotation.x = UVar61.w;
          rotation.y = (float)extraout_s4_05;
          rotation.w = (float)extraout_s6_00;
          rotation.z = (float)extraout_s5_05;
          unaff_r11 = (EnemyBoss *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,unaff_r10,UVar61._0_12_,rotation,
                                 *(void **)(puVar31 + -0xf));
          if (((unaff_r11 == (EnemyBoss *)0x0) ||
              (unaff_r11->klass != (void *)**(undefined4 **)((int)puVar31 - 0x84))) ||
             (unaff_r11 == (EnemyBoss *)0x0)) break;
          unaff_r10 = (UnityEngine_Object *)
                      UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar51 = UnityEngine.Transform::get_up
                             ((UnityEngine_Transform *)(puVar31 + -5),pEVar21->enemyTransform);
          uVar22 = *(undefined4 *)((int)puVar31 - 0x24);
          uVar75 = FixedToFP(CONCAT44(pUVar35,pUVar35),0,0,0,0x20);
          *(UnityEngine_Transform **)((int)puVar31 - 0x74) = pUVar35;
          *(undefined4 *)(puVar31 + -0x16) = uVar22;
          *(undefined4 *)((int)puVar31 - 0xac) = *(undefined4 *)(puVar31 + -4);
          *(undefined4 *)(puVar31 + -0x15) = 0;
          uVar75 = FloatVectorMult(uVar75,unaff_d8,2,0x20);
          uVar48 = FloatVectorAdd(uVar75,unaff_d9,2);
          axis.z = extraout_s3_00;
          axis.x = (float)SUB84(uVar48,4);
          axis.y = UVar51.z;
          UnityEngine.Quaternion::AngleAxis(puVar31 + -7,(float)uVar48,axis,(void *)0x0);
          if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar68 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(puVar31 + -9),pEVar21->enemyTransform);
          uVar22 = *(undefined4 *)((int)puVar31 - 0x2c);
          pUVar20 = *(UnityEngine_SpriteRenderer **)(puVar31 + -9);
          uVar12 = *(undefined4 *)((int)puVar31 - 0x44);
          uVar25 = *(undefined4 *)(puVar31 + -8);
          uVar29 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)(puVar31 + -6);
          *(undefined4 *)((int)puVar31 - 0xac) = uVar22;
          *(UnityEngine_SpriteRenderer **)(puVar31 + -0x15) = pUVar20;
          *(undefined4 *)((int)puVar31 - 0xa4) = uVar12;
          *(undefined4 *)(puVar31 + -0x14) = uVar25;
          pUVar35 = (UnityEngine_Transform *)0x0;
          *(undefined4 *)((int)puVar31 - 0x9c) = uVar29;
          *(undefined4 *)(puVar31 + -0x13) = 0;
          UVar61.y = (float)extraout_s5_06;
          UVar61.x = (float)extraout_s4_06;
          UVar61.z = (float)extraout_s6_01;
          UVar61.w = extraout_s7;
          UVar61 = UnityEngine.Quaternion::op_Multiply(puVar31 + -0xb,UVar68,UVar61,(void *)0x0);
          if (unaff_r10 == (UnityEngine_Object *)0x0) break;
          pvVar28 = *(void **)(puVar31 + -0xb);
          *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)((int)puVar31 - 0x4c);
          *(undefined4 *)((int)puVar31 - 0xac) = 0;
          UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar61,pvVar28);
          pUVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)unaff_r11,
                               (void *)**(undefined4 **)(puVar31 + -0x11));
          pUVar19 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) break;
          auVar69._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)((int)puVar31 - 100),pUVar19);
          auVar69._12_4_ = d_01;
          auVar70._4_12_ = auVar69._4_12_;
          auVar70._0_4_ = pEVar21[1].aStarPathFinding;
          uVar12 = *(undefined4 *)((int)puVar31 - 0x5c);
          *(undefined4 *)(puVar31 + -0x15) = 0;
          *(AStarPathFinding **)((int)puVar31 - 0xac) = auVar70._0_4_;
          *(undefined4 *)(puVar31 + -0x16) = uVar12;
          auVar71._0_8_ = auVar70._0_8_;
          auVar71._8_8_ = auVar69._8_8_;
          UnityEngine.Vector3::op_Multiply(puVar31 + -0xe,auVar71._0_12_,d_01,(void *)0x0);
          unaff_r10 = *(UnityEngine_Object **)((int)puVar31 - 0x8c);
          uVar12 = 0;
          pUVar35 = *(UnityEngine_Transform **)((int)puVar31 - 0x74);
          if (pUVar20 == (UnityEngine_SpriteRenderer *)0x0) break;
          uVar75 = puVar31[-0xe];
          pUVar35 = (UnityEngine_Transform *)((int)&pUVar35->klass + 1);
          pUVar20[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar31 + -0xd);
          pUVar20[1].klass = (void *)(int)uVar75;
          pUVar20[1].monitor = (void *)(int)((ulonglong)uVar75 >> 0x20);
          pUVar20[2].klass = (void *)pEVar21->shotDamage;
          pUVar20[2].monitor = (void *)pEVar21[1].runSpeed;
          pUVar20[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
          pUVar20[2].m_UnityRuntimeReferenceData.instanceID = 0;
          pUVar20[3].klass = (void *)pEVar21->enemyType;
          pUVar20[3].monitor = (void *)**(undefined4 **)(puVar31 + -0x12);
          pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar21[1].enemyType;
          if (4 < (int)pUVar35) {
            EnemyBoss::PlaySoundSingle(pEVar21,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
            return (bool)extraout_r0_01;
          }
        }
      }
      uVar75 = func_0x00e899f0();
      puVar26 = (undefined4 *)((ulonglong)uVar75 >> 0x20);
      pEVar11 = (EnemyBoss *)uVar75;
      *puVar26 = extraout_r2_04;
      puVar26[1] = pUVar35;
      puVar26[2] = uVar12;
      puVar26[3] = piVar46 + -0x35;
      *(undefined4 *)((int)puVar31 - 0xb4) = 0x11284b;
      *(int **)(puVar31 + -0x17) = piVar46 + -0x35;
      *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xbc) = pUVar20;
      *(undefined4 *)(puVar31 + -0x18) = uVar12;
      *(UnityEngine_Transform **)((int)puVar31 - 0xc4) = pUVar35;
      *(EnemyBoss **)(puVar31 + -0x19) = pEVar21;
      puVar31[-0x1c] = unaff_d8;
      puVar31[-0x1b] = unaff_d9;
      puVar31[-0x1a] = unaff_d10;
      uVar12 = 0x141d00c;
      if (cRam0141d00c == '\x01') {
        iVar16 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar16 = func_0x00e8e7f8(0xc2,puVar26 + 4);
        *(int *)PTR_DAT_0127c980 = iVar16;
        cRam0141d00c = '\x01';
      }
      pUVar33 = pEVar11->animation;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar39 = PTR_DAT_0127c980;
      if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar33,*(System_String **)
                                        (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                               (void *)0x0), pUVar20 = (UnityEngine_SpriteRenderer *)puVar39,
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar14,(void *)0x0);
        pUVar33 = extraout_r0_08;
        if ((pEVar11->animation != (UnityEngine_Animation *)0x0) &&
           ((pUVar14 = UnityEngine.Animation::get_Item
                                 (pEVar11->animation,
                                  *(System_String **)(*(int *)(*(int *)puVar39 + 0x50) + 0xb4),
                                  (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar15 = UnityEngine.AnimationState::get_clip(pUVar14,(void *)0x0),
            pUVar15 != (UnityEngine_AnimationClip *)0x0)))) {
          pUVar33 = (UnityEngine_Animation *)0x0;
          UnityEngine.AnimationClip::get_length(pUVar15,(void *)0x0);
          fVar47 = (float)extraout_r0_08 / extraout_r0_09;
          unaff_d8 = CONCAT44(extraout_r0_08,fVar47);
          EnemyBoss::GetPlayerHorizontalAngle(pEVar11,(void *)0x0);
          unaff_d9 = CONCAT44(extraout_r0_10,extraout_r0_10);
          Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)pEVar11,method_00);
          unaff_d10 = CONCAT44(extraout_r0_11,extraout_r0_11);
          pUVar20 = (UnityEngine_SpriteRenderer *)0x10;
          while( true ) {
            pvVar28 = pEVar11[1].klass;
            uVar12 = 0;
            if (pvVar28 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar33) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&pUVar20->klass + (int)pvVar28) < fVar47) {
              pvVar28 = pEVar11[1].klass;
              uVar12 = 0;
              if (pvVar28 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (fVar47 < *(float *)((int)&pUVar20->monitor + (int)pvVar28)) {
                pvVar28 = pEVar11[1].klass;
                uVar12 = 0;
                if (pvVar28 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar33) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(float *)((int)&(pUVar20->m_UnityRuntimeReferenceData).instanceID +
                              (int)pvVar28) < extraout_r0_10) {
                  pvVar28 = pEVar11[1].klass;
                  uVar12 = 0;
                  if (pvVar28 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar33) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_10 <
                      *(float *)((int)pvVar28 +
                                (int)&(pUVar20->m_UnityRuntimeReferenceData).cachedPtr)) {
                    pvVar28 = pEVar11[1].klass;
                    uVar12 = 0;
                    if (pvVar28 == (void *)0x0) break;
                    if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (extraout_r0_11 < *(float *)((int)&pUVar20[1].klass + (int)pvVar28)) {
                      return true;
                    }
                  }
                }
              }
            }
            pUVar33 = (UnityEngine_Animation *)((int)&pUVar33->klass + 1);
            pUVar20 = (UnityEngine_SpriteRenderer *)&pUVar20[1].monitor;
            if (4 < (int)pUVar33) {
              return false;
            }
          }
        }
      }
      iVar16 = func_0x00e899f0();
      *(undefined4 *)((int)puVar31 - 0xe4) = 0x112a29;
      *(undefined8 **)(puVar31 + -0x1d) = puVar31 + -0x17;
      *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xec) = pUVar20;
      *(UnityEngine_Animation **)(puVar31 + -0x1e) = pUVar33;
      *(undefined4 *)((int)puVar31 - 0xf4) = uVar12;
      *(undefined4 *)((int)puVar31 - 0xfc) = 0;
      *(undefined4 *)(puVar31 + -0x20) = 0;
      *(undefined4 *)(puVar31 + -0x1f) = 0;
      if ((*(Player **)(iVar16 + 0x50) != (Player *)0x0) &&
         (pUVar35 = Player::GetTransform(*(Player **)(iVar16 + 0x50),(void *)0x0),
         pUVar35 != (UnityEngine_Transform *)0x0)) {
        pUVar20 = (UnityEngine_SpriteRenderer *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0x10c),pUVar35)
        ;
        if (*(void **)(iVar16 + 0xc) != (void *)0x0) {
          UVar50 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar31 + -0x23),*(void **)(iVar16 + 0xc));
          uVar12 = *(undefined4 *)((int)puVar31 - 0x114);
          uVar22 = *(undefined4 *)(puVar31 + -0x22);
          *(undefined4 *)(puVar31 + -0x27) = *(undefined4 *)((int)puVar31 - 0x104);
          *(undefined4 *)((int)puVar31 - 0x134) = *(undefined4 *)(puVar31 + -0x23);
          *(undefined4 *)(puVar31 + -0x26) = uVar12;
          *(undefined4 *)((int)puVar31 - 300) = uVar22;
          *(undefined4 *)(puVar31 + -0x25) = 0;
          b_01.y = (float)extraout_s4_07;
          b_01.x = (float)extraout_s3_01;
          b_01.z = extraout_s5_07;
          UVar50 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar31 - 0x124),UVar50,b_01,(void *)0x0);
          *(undefined4 *)(puVar31 + -0x1f) = *(undefined4 *)((int)puVar31 - 0x11c);
          puVar31[-0x20] = *(undefined8 *)((int)puVar31 - 0x124);
          *(undefined4 *)((int)puVar31 - 0xfc) = 0;
          UnityEngine.Vector3::get_sqrMagnitude(UVar50,puVar31 + -0x20);
          return (bool)extraout_r0_02;
        }
      }
      __this_00 = (Dragon *)func_0x00e899f0();
      *(undefined4 *)((int)puVar31 - 0x13c) = 0x112a91;
      *(undefined8 **)(puVar31 + -0x28) = puVar31 + -0x1d;
      *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0x144) = pUVar20;
      *(UnityEngine_Animation **)(puVar31 + -0x29) = pUVar33;
      piVar46 = (int *)((int)puVar31 - 0x14c);
      *piVar46 = iVar16;
      *(undefined8 *)((int)puVar31 - 0x154) = unaff_d8;
      if (cRam0141d010 == '\0') {
        uVar12 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar12;
        uVar12 = func_0x00e8f1d0(0x1f6);
        *(undefined4 *)PTR_DAT_0127da74 = uVar12;
        cRam0141d010 = '\x01';
      }
      puVar39 = PTR_DAT_0127c980;
      pUVar33 = __this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar33 == (UnityEngine_Animation *)0x0) ||
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar33,*(System_String **)(*(int *)(*(int *)puVar39 + 0x50) + 0xbc),
                               (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
        func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      UnityEngine.AnimationState::get_time(pUVar14,(void *)0x0);
      if ((__this_00->animation == (UnityEngine_Animation *)0x0) ||
         ((pUVar14 = UnityEngine.Animation::get_Item
                               (__this_00->animation,
                                *(System_String **)(*(int *)(*(int *)puVar39 + 0x50) + 0xbc),
                                (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0 ||
          (pUVar15 = UnityEngine.AnimationState::get_clip(pUVar14,(void *)0x0),
          pUVar15 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
      UnityEngine.AnimationClip::get_length(pUVar15,(void *)0x0);
      if ((0.24 < extraout_r0_12 / extraout_r0_13) && (extraout_r0_12 / extraout_r0_13 < 0.74))
      goto code_r0x00112b6a;
      uVar49 = ZEXT48(__this_00);
      unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
      __this_00 = (Dragon *)*piVar46;
      puVar39 = *(undefined **)(puVar31 + -0x29);
      unaff_r6 = *(float *)((int)puVar31 - 0x144);
      ppppuVar43 = *(undefined1 *****)(puVar31 + -0x28);
      iVar16 = *(int *)((int)puVar31 - 0x13c);
      piVar46 = (int *)(puVar31 + -0x27);
      pEVar21 = unaff_r11;
    } while( true );
  }
  pSVar24 = *(System_String **)PTR_DAT_0127da5c;
  puVar31 = (undefined8 *)(auStack_9c + -0x44);
  iVar16 = iStack_f0;
  pSVar36 = pSStack_ec;
  pppuVar42 = pppuStack_e8;
  uVar12 = uStack_e4;
code_r0x00122758:
  *(undefined4 *)((int)puVar31 + -4) = uVar12;
  *(undefined1 ****)(puVar31 + -1) = pppuVar42;
  *(float *)((int)puVar31 + -0xc) = unaff_r6;
  *(System_String **)(puVar31 + -2) = pSVar36;
  *(int *)((int)puVar31 + -0x14) = iVar16;
  *(EnemyBoss **)(puVar31 + -3) = unaff_r11;
  *(UnityEngine_Object **)((int)puVar31 + -0x1c) = unaff_r10;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar50 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar31 + -5),__this_00->enemyTransform);
    if (__this_02 != (AudioManager *)0x0) {
      *(undefined4 *)(puVar31 + -6) = *(undefined4 *)(puVar31 + -4);
      *(undefined4 *)((int)puVar31 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt(__this_02,pSVar24,UVar50,*(void **)(puVar31 + -5));
      return (bool)extraout_r0_03;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar31 + -0x34) = 0x1227a3;
  piVar46 = (int *)(puVar31 + -7);
  *piVar46 = (int)(puVar31 + -1);
  *(undefined4 *)((int)puVar31 + -0x3c) = pSVar24;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) {
    __this_03 = (AudioManager *)func_0x00e899f0();
  }
  uVar12 = *(undefined4 *)((int)puVar31 + -0x3c);
  *(undefined4 *)((int)puVar31 + -0x34) = *(undefined4 *)((int)puVar31 + -0x34);
  *piVar46 = *piVar46;
  *(Dragon **)((int)puVar31 + -0x3c) = __this_00;
  *(AudioManager **)(puVar31 + -8) = __this_02;
  *(undefined4 *)((int)puVar31 + -0x44) = uVar12;
  *(EnemyBoss **)(puVar31 + -9) = unaff_r11;
  *(UnityEngine_Object **)((int)puVar31 + -0x4c) = unaff_r10;
  *(EnemyBoss **)(puVar31 + -10) = pEVar11;
  puVar31 = (undefined8 *)((uint)(puVar31 + -0x12) & 0xfffffff0);
  *puVar31 = unaff_d8;
  puVar31[1] = unaff_d9;
  puVar31[2] = unaff_d10;
  puVar31[3] = unaff_d11;
  puVar31[4] = unaff_d12;
  puVar31[5] = unaff_d13;
  puVar31[6] = unaff_d14;
  puVar31[7] = unaff_d15;
  uVar37 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar31 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -3) = &UNK_01257d10;
  *(int **)((int)puVar31 - 0x14) = piVar46;
  *(undefined8 **)((int)puVar31 - 0xc) = puVar31 + -0x10;
  *(undefined **)(puVar31 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar31 - 0x34,&UNK_00066661,0);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    pEVar11 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar31 - 0x3c) = uVar12;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar31 - 0x3c);
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  pUVar35 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar35 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar16 = -1;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    func_0x00047c54(pEVar11);
  }
  else {
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x44,4);
    uVar12 = *(undefined4 *)((int)puVar31 - 0x44);
    pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar12 = (*pcVar27)(uVar12);
    *(undefined4 *)(puVar31 + -7) = uVar12;
    if (*(int *)(puVar31 + -7) == 0) {
      *(undefined4 *)(puVar31 + -6) = 0x11;
      uVar75 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar31 + -0xe) = extraout_r1_11;
      uVar37 = 0x12;
      uVar75 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x4c);
      *(undefined **)(puVar31 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar75 >> 0x20);
      *(uint *)(puVar31 + -6) = uVar37;
      func_0x00e97d9c((int)uVar75,1,uVar12,*(undefined4 *)(puVar31 + -7));
      uVar12 = *(undefined4 *)((int)puVar31 - 0x4c);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -9);
      *(undefined4 *)(puVar31 + -6) = 0x13;
      iVar16 = (*pcVar27)(uVar12);
      __this_03 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar12 = **(undefined4 **)(puVar31 + -0xc);
      *(undefined4 *)(puVar31 + -6) = 1;
      func_0x00e97d9c((int)puVar31 - 0x5c,0,uVar12,*(undefined4 *)(puVar31 + -7));
      uVar12 = *(undefined4 *)((int)puVar31 - 0x5c);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0xb);
      *(undefined4 *)(puVar31 + -6) = 2;
      uVar12 = (*pcVar27)(uVar12);
      uVar22 = **(undefined4 **)(puVar31 + -0xd);
      *(undefined4 *)(puVar31 + -6) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar22);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -6) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      *(undefined4 *)(puVar31 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar31 - 0x74) = pUVar7;
      pSVar36 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -6) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar31 - 100);
      *(undefined4 *)(puVar31 + -6) = 7;
      bVar4 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar75 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
      uVar37 = 0x12;
      if (bVar4) {
        *(undefined4 *)(puVar31 + -6) = 8;
        pSVar36 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar31 - 0x74),(void *)0x0);
        *(System_String **)(puVar31 + -0xf) = pSVar36;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar36 = (System_String *)**(undefined4 **)((int)puVar31 - 100);
        *(undefined4 *)(puVar31 + -6) = 10;
        pSVar36 = System.String::Concat
                            ((void *)0x0,pSVar36,*(System_String **)(puVar31 + -0xe),(void *)0x0);
        pSVar24 = *(System_String **)(puVar31 + -0xf);
        if (pSVar24 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -6) = 0xb;
          func_0x00e899f0();
          pSVar36 = extraout_r1_01;
          pSVar24 = extraout_r2;
        }
        *(undefined4 *)(puVar31 + -6) = 0xc;
        bVar4 = System.String::Equals(pSVar24,pSVar36,(void *)0x0);
        uVar75 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
        uVar37 = 0x12;
        if (bVar4) {
          *(undefined4 *)(puVar31 + -6) = 0xd;
          pUVar38 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar31 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar31 - 0x74) = pUVar38;
          if (*(int *)((int)puVar31 - 0x3c) == 0) {
            *(undefined4 *)(puVar31 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar12 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -6) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x54,0x1e,uVar12);
          uVar22 = *(undefined4 *)((int)puVar31 - 0x74);
          uVar12 = *(undefined4 *)((int)puVar31 - 0x54);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -10);
          *(undefined4 *)(puVar31 + -6) = 0x10;
          (*pcVar27)(uVar12,uVar22);
          uVar37 = 0x12;
          uVar75 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
        }
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    iVar16 = 0x85;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -7),uVar12);
    if (iVar6 != 0) {
      uVar12 = __this_03->klass;
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x44,0,uVar12);
      uVar12 = *(undefined4 *)((int)puVar31 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      (*pcVar27)(uVar12);
    }
    if (*(int *)((int)puVar31 - 0x3c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar31 - 0x3c);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x44,0x17,uVar12);
      uVar12 = *(undefined4 *)((int)puVar31 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      iVar16 = (*pcVar27)(uVar12);
      puVar39 = PTR_DAT_0127c750;
      if (0 < iVar16) {
        iVar6 = 0;
        do {
          uVar12 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x44,0x15,uVar12);
          uVar12 = *(undefined4 *)((int)puVar31 - 0x44);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          uVar12 = (*pcVar27)(uVar12,iVar6);
          uVar22 = *(undefined4 *)puVar39;
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,uVar22);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar16);
      }
      uVar3 = func_0x00e0bfa4((int)puVar31 - 0x34);
      return (bool)uVar3;
    }
  }
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)(extraout_r2_00 + iVar16);
  *(undefined4 *)((int)puVar31 - 0x84) = 0x66795;
  *(int *)(puVar31 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar31 - 0x8c) = (int)pUVar8 * 0x400;
  *(int *)(puVar31 + -0x12) = iVar16;
  *(AudioManager **)((int)puVar31 - 0x94) = __this_03;
  *(EnemyBoss **)(puVar31 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar31 - 0x9c) = extraout_r1_11;
  *(EnemyBoss **)(puVar31 + -0x14) = pEVar11;
  puVar31[-0x1c] = unaff_d8;
  puVar31[-0x1b] = unaff_d9;
  puVar31[-0x1a] = unaff_d10;
  puVar31[-0x19] = unaff_d11;
  puVar31[-0x18] = unaff_d12;
  puVar31[-0x17] = unaff_d13;
  puVar31[-0x16] = unaff_d14;
  puVar31[-0x15] = unaff_d15;
  uVar37 = (uint)bRam0141c440;
  *(undefined **)((int)puVar31 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar31 - 0xf4) = puVar31 + -0x11;
  *(undefined8 **)((int)puVar31 - 0xec) = puVar31 + -0x2c;
  *(undefined **)(puVar31 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar31 - 0x114);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    pEVar11 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar31 - 0x11c) = uVar12;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar31 - 0x11c);
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  pUVar35 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar35 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar12 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00047c54(pEVar11);
  }
  else {
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x124,4);
    uVar12 = *(undefined4 *)((int)puVar31 - 0x124);
    pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar12 = (*pcVar27)(uVar12);
    *(undefined4 *)(puVar31 + -0x23) = uVar12;
    if (*(int *)(puVar31 + -0x23) == 0) {
      *(undefined4 *)(puVar31 + -0x22) = 0x11;
      uVar75 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar31 - 0x154) = extraout_r1_02;
      uVar37 = 0x12;
      *(undefined **)(puVar31 + -0x2a) = extraout_r2_00;
      uVar75 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 300);
      *(undefined **)(puVar31 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar75 >> 0x20);
      *(uint *)(puVar31 + -0x22) = uVar37;
      func_0x00e97d9c((int)uVar75,1,uVar12,*(undefined4 *)(puVar31 + -0x23));
      uVar12 = *(undefined4 *)((int)puVar31 - 300);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x25);
      *(undefined4 *)(puVar31 + -0x22) = 0x13;
      iVar16 = (*pcVar27)(uVar12);
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar12 = **(undefined4 **)(puVar31 + -0x28);
      *(undefined4 *)(puVar31 + -0x22) = 1;
      func_0x00e97d9c((int)puVar31 - 0x13c,0,uVar12,*(undefined4 *)(puVar31 + -0x23));
      uVar12 = *(undefined4 *)((int)puVar31 - 0x13c);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x27);
      *(undefined4 *)(puVar31 + -0x22) = 2;
      uVar12 = (*pcVar27)(uVar12);
      uVar22 = **(undefined4 **)(puVar31 + -0x29);
      *(undefined4 *)(puVar31 + -0x22) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar22);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x22) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      *(undefined4 *)(puVar31 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x2b) = pUVar7;
      pSVar36 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x22) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar31 - 0x144);
      *(undefined4 *)(puVar31 + -0x22) = 7;
      bVar4 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar75 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
      uVar37 = 0x12;
      if (bVar4) {
        *(undefined4 *)(puVar31 + -0x22) = 8;
        pSVar36 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar31 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar31 - 0x15c) = pSVar36;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar36 = (System_String *)**(undefined4 **)((int)puVar31 - 0x144);
        *(undefined4 *)(puVar31 + -0x22) = 10;
        pSVar24 = *(System_String **)((int)puVar31 - 0x154);
        *(undefined4 *)(puVar31 + -0x2c) = 0;
        pSVar36 = System.String::Concat
                            ((void *)0x0,pSVar36,pSVar24,*(System_String **)(puVar31 + -0x2a),
                             *(void **)(puVar31 + -0x2c));
        pSVar24 = *(System_String **)((int)puVar31 - 0x15c);
        if (pSVar24 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar36 = extraout_r1_04;
          pSVar24 = extraout_r2_01;
        }
        *(undefined4 *)(puVar31 + -0x22) = 0xc;
        bVar4 = System.String::Equals(pSVar24,pSVar36,(void *)0x0);
        uVar75 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
        uVar37 = 0x12;
        if (bVar4) {
          *(undefined4 *)(puVar31 + -0x22) = 0xd;
          pUVar38 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar31 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar31 + -0x2b) = pUVar38;
          if (*(int *)((int)puVar31 - 0x11c) == 0) {
            *(undefined4 *)(puVar31 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar12 = *(undefined4 *)((int)puVar31 - 0x11c);
          *(undefined4 *)(puVar31 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x134,0x1e,uVar12);
          uVar12 = *(undefined4 *)((int)puVar31 - 0x134);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x26);
          *(undefined4 *)(puVar31 + -0x22) = 0x10;
          (*pcVar27)(uVar12,*(undefined4 *)(puVar31 + -0x2b));
          uVar37 = 0x12;
          uVar75 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
        }
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    uVar12 = 0x86;
    uVar22 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    iVar16 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x23),uVar22);
    if (iVar16 != 0) {
      uVar22 = pUVar8->klass;
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x124,0,uVar22);
      uVar22 = *(undefined4 *)((int)puVar31 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      (*pcVar27)(uVar22);
    }
    if (*(int *)((int)puVar31 - 0x11c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar31 - 0x11c);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x124,0x17,uVar12);
      uVar12 = *(undefined4 *)((int)puVar31 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      iVar16 = (*pcVar27)(uVar12);
      puVar39 = PTR_DAT_0127c750;
      if (0 < iVar16) {
        iVar6 = 0;
        do {
          uVar12 = *(undefined4 *)((int)puVar31 - 0x11c);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x124,0x15,uVar12);
          uVar12 = *(undefined4 *)((int)puVar31 - 0x124);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          uVar12 = (*pcVar27)(uVar12,iVar6);
          uVar22 = *(undefined4 *)puVar39;
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,uVar22);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar16);
      }
      uVar3 = func_0x00e0bfa4((int)puVar31 - 0x114);
      return (bool)uVar3;
    }
  }
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  uVar75 = func_0x00e0bfa0();
  pUVar32 = (UnityEngine_Component *)uVar75;
  *(undefined4 *)((int)puVar31 - 0x164) = 0x66bb7;
  *(int *)(puVar31 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar31 - 0x16c) = (int)((ulonglong)uVar75 >> 0x20) << 10;
  *(undefined4 *)(puVar31 + -0x2e) = uVar12;
  *(UnityEngine_Component **)((int)puVar31 - 0x174) = pUVar8;
  *(undefined **)(puVar31 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar31 - 0x17c) = extraout_r2_00;
  *(EnemyBoss **)(puVar31 + -0x30) = pEVar11;
  puVar31[-0x38] = unaff_d8;
  puVar31[-0x37] = unaff_d9;
  puVar31[-0x36] = unaff_d10;
  puVar31[-0x35] = unaff_d11;
  puVar31[-0x34] = unaff_d12;
  puVar31[-0x33] = unaff_d13;
  puVar31[-0x32] = unaff_d14;
  puVar31[-0x31] = unaff_d15;
  *(char *)(puVar31 + -0x40) = (char)((ulonglong)uVar75 >> 0x20);
  pUVar38 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar31 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar31 - 0x1d4) = puVar31 + -0x2d;
  *(undefined8 **)((int)puVar31 - 0x1cc) = puVar31 + -0x46;
  *(undefined **)(puVar31 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar31 - 500);
  if (pUVar38 == (UnityEngine_GameObject *)0x0) {
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c444 = 1;
  }
  iVar16 = -1;
  *(undefined1 *)&pUVar32[1].klass = *(undefined1 *)(puVar31 + -0x40);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar31 - 0x1fc) = uVar12;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar31 - 0x1fc);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  pUVar35 = UnityEngine.Component::get_transform(pUVar32,(void *)0x0);
  puVar44 = extraout_r2_00;
  puVar39 = extraout_r1_02;
  if (pUVar35 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x41,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x41));
    *(undefined4 *)(puVar31 + -0x3f) = uVar12;
    if (*(int *)(puVar31 + -0x3f) == 0) {
      *(undefined4 *)(puVar31 + -0x3e) = 0xc;
      uVar75 = func_0x00e899f0();
    }
    else {
      pUVar38 = (UnityEngine_GameObject *)0xd;
      uVar75 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x42);
      *(undefined **)((int)puVar31 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar75 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x3e) = pUVar38;
      func_0x00e97d9c((int)uVar75,1,uVar12,*(undefined4 *)(puVar31 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x20c);
      *(undefined4 *)(puVar31 + -0x3e) = 0xe;
      iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x42));
      pUVar32 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar31 - 0x224);
      *(undefined4 *)(puVar31 + -0x3e) = 1;
      func_0x00e97d9c(puVar31 + -0x44,0,uVar12,*(undefined4 *)(puVar31 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x21c);
      *(undefined4 *)(puVar31 + -0x3e) = 2;
      uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x44));
      uVar22 = **(undefined4 **)(puVar31 + -0x45);
      *(undefined4 *)(puVar31 + -0x3e) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar22);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      *(undefined4 *)(puVar31 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x46) = pUVar7;
      pSVar36 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x3e) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar31 - 0x22c);
      *(undefined4 *)(puVar31 + -0x3e) = 7;
      bVar4 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x224),puVar31 + -0x42);
      pUVar38 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)(puVar31 + -0x3e) = 8;
        pUVar38 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x46) = pUVar38;
        if (*(int *)((int)puVar31 - 0x1fc) == 0) {
          *(undefined4 *)(puVar31 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar31 - 0x1fc);
        *(undefined4 *)(puVar31 + -0x3e) = 10;
        func_0x00e97d5c(puVar31 + -0x43,0x1e,uVar12);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x214);
        *(undefined4 *)(puVar31 + -0x3e) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar31 + -0x43),*(undefined4 *)(puVar31 + -0x46));
        pUVar38 = (UnityEngine_GameObject *)0xd;
        uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x224),puVar31 + -0x42);
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    iVar16 = 0x71;
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x3f),uVar12);
    if (iVar6 != 0) {
      uVar12 = pUVar32->klass;
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x41,0,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x41));
    }
    if (*(int *)((int)puVar31 - 0x1fc) != 0) {
      uVar12 = *(undefined4 *)((int)puVar31 - 0x1fc);
      pUVar32 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x41,0x17,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x41));
      *(int *)((int)puVar31 - 0x224) = iVar16;
      if (0 < iVar16) {
        iVar16 = 0;
        *(undefined **)(puVar31 + -0x45) = PTR_DAT_0127c750;
        puVar44 = PTR_DAT_0127c9a8;
        puVar39 = PTR_DAT_0127c9a4;
        pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar31 - 0x1fc);
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x41,0x15,uVar12);
          pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x41),iVar16);
          uVar22 = **(undefined4 **)(puVar31 + -0x45);
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar22);
          if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar23.value = *(void **)puVar39;
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
          if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar44)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar31 + -0x40),(void *)0x0);
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)((int)puVar31 - 0x224));
      }
      uVar3 = func_0x00e0bfa4((int)puVar31 - 500);
      return (bool)uVar3;
    }
LAB_00066fce:
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0x3e) = iVar16;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x234) = 0x66ff5;
  *(int *)(puVar31 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x23c) = pUVar38;
  *(int *)(puVar31 + -0x48) = iVar16;
  *(UnityEngine_Component **)((int)puVar31 - 0x244) = pUVar32;
  *(undefined **)(puVar31 + -0x49) = puVar39;
  *(undefined **)((int)puVar31 - 0x24c) = puVar44;
  *(EnemyBoss **)(puVar31 + -0x4a) = pEVar11;
  puVar31[-0x52] = unaff_d8;
  puVar31[-0x51] = unaff_d9;
  puVar31[-0x50] = unaff_d10;
  puVar31[-0x4f] = unaff_d11;
  puVar31[-0x4e] = unaff_d12;
  puVar31[-0x4d] = unaff_d13;
  puVar31[-0x4c] = unaff_d14;
  puVar31[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar31 + -0x5a) = extraout_r1;
  pUVar38 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar31 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar31 - 0x2a4) = puVar31 + -0x47;
  *(undefined8 **)((int)puVar31 - 0x29c) = puVar31 + -0x60;
  *(undefined **)(puVar31 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar31 - 0x2c4);
  if (pUVar38 == (UnityEngine_GameObject *)0x0) {
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar16 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar31 + -0x5a);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar31 - 0x2cc) = uVar12;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar31 - 0x2cc);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  pUVar35 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar16 >> 5),(void *)0x0)
  ;
  if (pUVar35 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x5b,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b));
    *(undefined4 *)(puVar31 + -0x59) = uVar12;
    if (*(int *)(puVar31 + -0x59) == 0) {
      *(undefined4 *)(puVar31 + -0x58) = 0xc;
      uVar75 = func_0x00e899f0();
    }
    else {
      pUVar38 = (UnityEngine_GameObject *)0xd;
      uVar75 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x5c);
      *(undefined **)((int)puVar31 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar75 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x58) = pUVar38;
      func_0x00e97d9c((int)uVar75,1,uVar12,*(undefined4 *)(puVar31 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2dc);
      *(undefined4 *)(puVar31 + -0x58) = 0xe;
      iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar31 - 0x2f4);
      *(undefined4 *)(puVar31 + -0x58) = 1;
      func_0x00e97d9c(puVar31 + -0x5e,0,uVar12,*(undefined4 *)(puVar31 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2ec);
      *(undefined4 *)(puVar31 + -0x58) = 2;
      uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5e));
      uVar22 = **(undefined4 **)(puVar31 + -0x5f);
      *(undefined4 *)(puVar31 + -0x58) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar22);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x58) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      *(undefined4 *)(puVar31 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x60) = pUVar7;
      pSVar36 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x58) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar31 - 0x2fc);
      *(undefined4 *)(puVar31 + -0x58) = 7;
      bVar4 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x2f4),puVar31 + -0x5c);
      pUVar38 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)(puVar31 + -0x58) = 8;
        pUVar38 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x60) = pUVar38;
        if (*(int *)((int)puVar31 - 0x2cc) == 0) {
          *(undefined4 *)(puVar31 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar31 - 0x2cc);
        *(undefined4 *)(puVar31 + -0x58) = 10;
        func_0x00e97d5c(puVar31 + -0x5d,0x1e,uVar12);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2e4);
        *(undefined4 *)(puVar31 + -0x58) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar31 + -0x5d),*(undefined4 *)(puVar31 + -0x60));
        pUVar38 = (UnityEngine_GameObject *)0xd;
        uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x2f4),puVar31 + -0x5c);
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    iVar16 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x59),uVar12);
    if (iVar16 != 0) {
      uVar12 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x5b,0,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b));
    }
    pSVar36 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar36,(void *)0x0);
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      SVar23.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar9,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar31 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (*(int *)((int)puVar31 - 0x2cc) != 0) {
        uVar12 = *(undefined4 *)((int)puVar31 - 0x2cc);
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x5b,0x17,uVar12);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b));
        *(int *)((int)puVar31 - 0x2f4) = iVar16;
        if (0 < iVar16) {
          iVar6 = 0;
          *(undefined **)(puVar31 + -0x5f) = PTR_DAT_0127c750;
          puVar44 = PTR_DAT_0127c9a8;
          puVar39 = PTR_DAT_0127c9a4;
          pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
          do {
            uVar12 = *(undefined4 *)((int)puVar31 - 0x2cc);
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar31 + -0x5b,0x15,uVar12);
            pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b),iVar6);
            uVar22 = **(undefined4 **)(puVar31 + -0x5f);
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar22);
            if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
              *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar23.value = *(void **)puVar39;
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
            if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar9,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar44))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar31 + -0x5a),(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)puVar31 - 0x2f4));
        }
        uVar3 = func_0x00e0bfa4((int)puVar31 - 0x2c4);
        return (bool)uVar3;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar31 + -0x58) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  uVar75 = func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)uVar75;
  *(undefined4 *)((int)puVar31 - 0x304) = 0x674ff;
  *(int *)(puVar31 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x30c) = pUVar38;
  *(int *)(puVar31 + -0x62) = iVar6;
  *(uint *)((int)puVar31 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar31 + -99) = puVar39;
  *(undefined **)((int)puVar31 - 0x31c) = puVar44;
  *(EnemyBoss **)(puVar31 + -100) = pEVar11;
  puVar31[-0x6c] = unaff_d8;
  puVar31[-0x6b] = unaff_d9;
  puVar31[-0x6a] = unaff_d10;
  puVar31[-0x69] = unaff_d11;
  puVar31[-0x68] = unaff_d12;
  puVar31[-0x67] = unaff_d13;
  puVar31[-0x66] = unaff_d14;
  puVar31[-0x65] = unaff_d15;
  *(int *)(puVar31 + -0x74) = (int)((ulonglong)uVar75 >> 0x20);
  pUVar38 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar31 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar31 - 0x374) = puVar31 + -0x61;
  *(undefined8 **)((int)puVar31 - 0x36c) = puVar31 + -0x7a;
  *(undefined **)(puVar31 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar31 - 0x394);
  if (pUVar38 == (UnityEngine_GameObject *)0x0) {
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c44c = 1;
  }
  iVar16 = -1;
  pUVar8[1].monitor = *(void **)(puVar31 + -0x74);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar31 - 0x39c) = uVar12;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar31 - 0x39c);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  pUVar35 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar35 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x75,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x75));
    *(undefined4 *)(puVar31 + -0x73) = uVar12;
    if (*(int *)(puVar31 + -0x73) == 0) {
      *(undefined4 *)(puVar31 + -0x72) = 0xc;
      uVar75 = func_0x00e899f0();
    }
    else {
      pUVar38 = (UnityEngine_GameObject *)0xd;
      uVar75 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x76);
      *(undefined **)((int)puVar31 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar75 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x72) = pUVar38;
      func_0x00e97d9c((int)uVar75,1,uVar12,*(undefined4 *)(puVar31 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3ac);
      *(undefined4 *)(puVar31 + -0x72) = 0xe;
      iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x76));
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar31 - 0x3c4);
      *(undefined4 *)(puVar31 + -0x72) = 1;
      func_0x00e97d9c(puVar31 + -0x78,0,uVar12,*(undefined4 *)(puVar31 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3bc);
      *(undefined4 *)(puVar31 + -0x72) = 2;
      uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x78));
      uVar22 = **(undefined4 **)(puVar31 + -0x79);
      *(undefined4 *)(puVar31 + -0x72) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar22);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x72) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      *(undefined4 *)(puVar31 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x7a) = pUVar7;
      pSVar36 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x72) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar31 - 0x3cc);
      *(undefined4 *)(puVar31 + -0x72) = 7;
      bVar4 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3c4),puVar31 + -0x76);
      pUVar38 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)(puVar31 + -0x72) = 8;
        pUVar38 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x7a) = pUVar38;
        if (*(int *)((int)puVar31 - 0x39c) == 0) {
          *(undefined4 *)(puVar31 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar31 - 0x39c);
        *(undefined4 *)(puVar31 + -0x72) = 10;
        func_0x00e97d5c(puVar31 + -0x77,0x1e,uVar12);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3b4);
        *(undefined4 *)(puVar31 + -0x72) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar31 + -0x77),*(undefined4 *)(puVar31 + -0x7a));
        pUVar38 = (UnityEngine_GameObject *)0xd;
        uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3c4),puVar31 + -0x76);
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    iVar16 = 0x71;
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x73),uVar12);
    if (iVar6 != 0) {
      uVar12 = pUVar8->klass;
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x75,0,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x75));
    }
    if (*(int *)((int)puVar31 - 0x39c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar31 - 0x39c);
      pUVar8 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x75,0x17,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x75));
      *(int *)((int)puVar31 - 0x3c4) = iVar16;
      if (0 < iVar16) {
        iVar16 = 0;
        *(undefined **)(puVar31 + -0x79) = PTR_DAT_0127c750;
        puVar44 = PTR_DAT_0127c9a8;
        puVar39 = PTR_DAT_0127c9a4;
        pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar31 - 0x39c);
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x75,0x15,uVar12);
          pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x75),iVar16);
          uVar22 = **(undefined4 **)(puVar31 + -0x79);
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar22);
          if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar23.value = *(void **)puVar39;
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
          if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          pUVar32 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar9,(void *)0x0);
          if (((pUVar32 == (UnityEngine_Component *)0x0) || (pUVar32->klass != *(void **)puVar44))
             || (pUVar32 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar32,*(float *)(puVar31 + -0x74),
                     (void *)*(float *)(puVar31 + -0x74));
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)((int)puVar31 - 0x3c4));
      }
      uVar3 = func_0x00e0bfa4((int)puVar31 - 0x394);
      return (bool)uVar3;
    }
LAB_00067916:
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0x72) = iVar16;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x3d4) = 0x6793d;
  *(int *)(puVar31 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x3dc) = pUVar38;
  *(int *)(puVar31 + -0x7c) = iVar16;
  *(UnityEngine_Component **)((int)puVar31 - 0x3e4) = pUVar8;
  *(undefined **)(puVar31 + -0x7d) = puVar39;
  *(undefined **)((int)puVar31 - 0x3ec) = puVar44;
  *(EnemyBoss **)(puVar31 + -0x7e) = pEVar11;
  puVar31[-0x86] = unaff_d8;
  puVar31[-0x85] = unaff_d9;
  puVar31[-0x84] = unaff_d10;
  puVar31[-0x83] = unaff_d11;
  puVar31[-0x82] = unaff_d12;
  puVar31[-0x81] = unaff_d13;
  puVar31[-0x80] = unaff_d14;
  puVar31[-0x7f] = unaff_d15;
  *(int *)(puVar31 + -0x8e) = extraout_r1_08;
  uVar37 = (uint)bRam0141c450;
  *(undefined **)((int)puVar31 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar31 - 0x444) = puVar31 + -0x7b;
  *(undefined8 **)((int)puVar31 - 0x43c) = puVar31 + -0x94;
  *(undefined **)(puVar31 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar31 - 0x464);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c450 = 1;
  }
  iVar16 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar31 + -0x8e);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar31 - 0x46c) = uVar12;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar31 - 0x46c);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  pUVar35 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar35 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar31 + -0x8f,4);
  pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f));
  *(undefined4 *)(puVar31 + -0x8d) = uVar12;
  if (*(int *)(puVar31 + -0x8d) == 0) {
    *(undefined4 *)(puVar31 + -0x8c) = 0xc;
    uVar75 = func_0x00e899f0();
  }
  else {
    uVar37 = 0xd;
    uVar75 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x90);
    *(undefined **)((int)puVar31 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar31 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar31 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar12 = *(undefined4 *)((ulonglong)uVar75 >> 0x20);
    *(uint *)(puVar31 + -0x8c) = uVar37;
    func_0x00e97d9c((int)uVar75,1,uVar12,*(undefined4 *)(puVar31 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x47c);
    *(undefined4 *)(puVar31 + -0x8c) = 0xe;
    iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x90));
    puVar39 = PTR_DAT_0127c314;
    if (iVar16 == 0) break;
    uVar12 = **(undefined4 **)((int)puVar31 - 0x494);
    *(undefined4 *)(puVar31 + -0x8c) = 1;
    func_0x00e97d9c(puVar31 + -0x92,0,uVar12,*(undefined4 *)(puVar31 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x48c);
    *(undefined4 *)(puVar31 + -0x8c) = 2;
    uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x92));
    uVar22 = **(undefined4 **)(puVar31 + -0x93);
    *(undefined4 *)(puVar31 + -0x8c) = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar22);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar31 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_09;
    }
    *(undefined4 *)(puVar31 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar31 + -0x94) = pUVar7;
    pSVar36 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar36 == (System_String *)0x0) {
      *(undefined4 *)(puVar31 + -0x8c) = 6;
      pSVar36 = (System_String *)func_0x00e899f0();
    }
    pSVar24 = (System_String *)**(undefined4 **)((int)puVar31 - 0x49c);
    *(undefined4 *)(puVar31 + -0x8c) = 7;
    bVar4 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
    uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x494),puVar31 + -0x90);
    uVar37 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar31 + -0x8c) = 8;
      pUVar38 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar31 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar31 + -0x94) = pUVar38;
      if (*(int *)((int)puVar31 - 0x46c) == 0) {
        *(undefined4 *)(puVar31 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar12 = *(undefined4 *)((int)puVar31 - 0x46c);
      *(undefined4 *)(puVar31 + -0x8c) = 10;
      func_0x00e97d5c(puVar31 + -0x91,0x1e,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x484);
      *(undefined4 *)(puVar31 + -0x8c) = 0xb;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x91),*(undefined4 *)(puVar31 + -0x94));
      uVar37 = 0xd;
      uVar75 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x494),puVar31 + -0x90);
    }
  }
  pEVar11 = (EnemyBoss *)0x0;
  uVar12 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  iVar16 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x8d),uVar12);
  if (iVar16 != 0) {
    uVar12 = *(undefined4 *)puVar39;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar31 + -0x8f,0,uVar12);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f));
  }
  pSVar36 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  pUVar38 = UnityEngine.GameObject::Find((void *)0x0,pSVar36,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar38,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar16 = -1;
    SVar23.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
    if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar9,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar31 + -0x8e),
                 (void *)*(float *)(puVar31 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar16 = -1;
    if (*(int *)((int)puVar31 - 0x46c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar31 - 0x46c);
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x8f,0x17,uVar12);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      iVar16 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f));
      *(int *)((int)puVar31 - 0x494) = iVar16;
      if (0 < iVar16) {
        iVar16 = 0;
        *(undefined **)(puVar31 + -0x93) = PTR_DAT_0127c750;
        puVar44 = PTR_DAT_0127c9a8;
        puVar39 = PTR_DAT_0127c9a4;
        pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar31 - 0x46c);
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x8f,0x15,uVar12);
          pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          uVar12 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f),iVar16);
          uVar22 = **(undefined4 **)(puVar31 + -0x93);
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar22);
          if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar23.value = *(void **)puVar39;
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
          if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar44)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar31 + -0x8e),
                     (void *)*(float *)(puVar31 + -0x8e));
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)((int)puVar31 - 0x494));
      }
      uVar3 = func_0x00e0bfa4((int)puVar31 - 0x464);
      return (bool)uVar3;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar31 + -0x8c) = iVar16;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return false;
code_r0x00112b6a:
  EnableMouthFire(__this_00,true,method_01);
  pSVar24 = *(System_String **)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
  iVar16 = *piVar46;
  pSVar36 = *(System_String **)(puVar31 + -0x29);
  unaff_r6 = *(float *)((int)puVar31 - 0x144);
  pppuVar42 = *(undefined1 ****)(puVar31 + -0x28);
  uVar12 = *(undefined4 *)((int)puVar31 - 0x13c);
  puVar31 = puVar31 + -0x27;
  goto code_r0x00122758;
}
