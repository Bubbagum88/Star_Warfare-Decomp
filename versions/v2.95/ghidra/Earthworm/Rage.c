// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__Rage (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1158f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Rage(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_AnimationState *pUVar5;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar6;
  float extraout_r0_00;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  Earthworm *pEVar10;
  undefined1 *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined1 *extraout_r0_03;
  void *method_00;
  float extraout_r0_04;
  EnemyBoss *__this_02;
  UnityEngine_Object *extraout_r0_05;
  float extraout_r0_06;
  Timer *pTVar11;
  UnityEngine_Object *pUVar12;
  Earthworm *pEVar13;
  int iVar14;
  int iVar15;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  uint extraout_r3;
  int extraout_r3_00;
  void *pvVar16;
  UnityEngine_Animation *__this_03;
  undefined1 *puVar17;
  undefined *puVar18;
  UnityEngine_Animation *__this_04;
  UnityEngine_Object *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  undefined4 unaff_r10;
  void **ppvVar19;
  char cVar20;
  UnityEngine_Vector3 *pUVar21;
  float fVar22;
  float extraout_s0;
  UnityEngine_Vector3 UVar23;
  float extraout_s3;
  float x;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar25;
  float extraout_s3_00;
  float x_00;
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  float x_01;
  float extraout_s3_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar28 [16];
  float x_02;
  undefined1 auVar29 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  float x_03;
  undefined4 extraout_s3_04;
  float x_04;
  undefined1 auVar31 [16];
  float x_05;
  undefined1 auVar32 [16];
  float x_06;
  float extraout_s3_05;
  undefined1 extraout_var_05 [12];
  float x_07;
  float extraout_s3_06;
  undefined1 extraout_var_06 [12];
  float x_08;
  undefined1 auVar33 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_00;
  float y_01;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 uVar35;
  float y_02;
  undefined4 extraout_s4_09;
  float y_03;
  float y_04;
  float y_05;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float y_06;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float y_07;
  undefined4 extraout_s4_14;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float z;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float z_00;
  float z_01;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar36;
  float z_02;
  float extraout_s5_09;
  float z_03;
  float z_04;
  float z_05;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float z_06;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float z_07;
  undefined4 extraout_s5_14;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float fVar37;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 a_03;
  Earthworm aEStackY_1e638 [128];
  undefined1 auStackY_368 [8];
  undefined1 *puStackY_360;
  UnityEngine_Object *pUStackY_35c;
  UnityEngine_Animation *pUStackY_358;
  undefined1 ***pppuStackY_354;
  int iStackY_350;
  void *pvStackY_34c;
  void *pvStackY_348;
  undefined4 uStackY_344;
  UnityEngine_Animation *pUStackY_340;
  undefined4 uStackY_33c;
  undefined4 uStackY_338;
  UnityEngine_Object *pUStackY_334;
  void *pvStackY_330;
  undefined4 uStackY_32c;
  UnityEngine_Animation *pUStackY_328;
  undefined4 uStackY_324;
  undefined1 auStackY_320 [24];
  void *pvStackY_308;
  undefined4 uStackY_304;
  UnityEngine_Animation *pUStackY_300;
  undefined4 uStackY_2fc;
  UnityEngine_Animation *pUStackY_2f8;
  UnityEngine_Object *pUStackY_2f4;
  void *pvStackY_2f0;
  undefined4 uStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 uStackY_2e4;
  UnityEngine_Transform UStackY_2e0;
  undefined4 uStackY_2d0;
  void *pvStackY_2cc;
  undefined1 auStackY_2c8 [24];
  void *pvStackY_2b0;
  undefined4 uStackY_2ac;
  void *pvStackY_2a8;
  undefined8 uStackY_2a4;
  UnityEngine_Object *pUStackY_29c;
  undefined4 uStackY_298;
  Earthworm *pEStackY_294;
  Earthworm *pEStackY_290;
  undefined1 *puStackY_28c;
  UnityEngine_Animation *pUStackY_288;
  undefined1 **ppuStackY_284;
  undefined4 uStackY_280;
  UnityEngine_RaycastHit *pUVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  void *in_stack_fffffda0;
  undefined1 auStack_258 [16];
  void *apvStack_248 [3];
  undefined1 auStack_23c [12];
  UnityEngine_Transform UStack_230;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [24];
  void *pvStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  UnityEngine_Transform UStack_1f4;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1dc [16];
  UnityEngine_Animation *pUStack_1cc;
  UnityEngine_Transform UStack_1c4;
  undefined1 auStack_1ac [8];
  undefined1 *puStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [20];
  undefined4 uStack_180;
  undefined8 uStack_17c;
  float fStack_174;
  Timer *pTStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  UnityEngine_Vector3 UStack_158;
  undefined1 auStack_14c [24];
  undefined8 uStack_134;
  undefined4 uStack_12c;
  UnityEngine_Vector3 UStack_128;
  Timer *pTStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  UnityEngine_Object *pUStack_fc;
  undefined4 uStack_f8;
  undefined1 *puStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  Timer *pTStack_d8;
  void *pvStack_d4;
  undefined *puStack_d0;
  UnityEngine_Animation *pUStack_cc;
  undefined4 uStack_c8;
  Timer *pTStack_c4;
  void *pvStack_c0;
  undefined *puStack_bc;
  UnityEngine_Animation *pUStack_b8;
  Timer *apTStack_b4 [2];
  undefined4 uStack_ac;
  Timer *pTStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [16];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [12];
  Timer *pTStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [20];
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  Timer *pTStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141d0c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8f1d0(0x20e);
    *(undefined4 *)PTR_DAT_0127dad4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar4;
    cRam0141d0c8 = '\x01';
  }
  puVar18 = PTR_DAT_0127c980;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  uStack_40 = 0;
  pvStack_44 = (void *)0x0;
  uStack_30 = 0;
  uStack_3c = 0;
  __this_03 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (pUVar5 = UnityEngine.Animation::get_Item
                         (__this_03,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 0xbc),
                          (void *)0x0), pUVar5 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    __this_03 = extraout_r0;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar5 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 0xbc),
                             (void *)0x0), pUVar5 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar6 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
        pUVar6 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar6,(void *)0x0);
      if (__this->rageAudioTimer != (Timer *)0x0) {
        fVar37 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar37);
        bVar3 = Timer::Ready(__this->rageAudioTimer,(void *)0x0);
        pvVar16 = extraout_r1;
        if ((bVar3) && (0.25 < fVar37)) {
          if (__this->rageAudioTimer == (Timer *)0x0) goto LAB_00119dea;
          Timer::Do(__this->rageAudioTimer,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dad4,(void *)0x0);
          pvVar16 = extraout_r1_00;
        }
        DoRageContinuousShot(__this,pvVar16);
        bVar3 = EnemyBoss::get_CanShot((EnemyBoss *)__this,(void *)0x0);
        if ((bVar3) && (0.27 < fVar37)) {
          __this->isContinuousShot = true;
          EnemyBoss::set_CanShot((EnemyBoss *)__this,false,(void *)0x0);
        }
        bVar3 = EnemyBoss::get_CanShot((EnemyBoss *)__this,(void *)0x0);
        if ((0.73 < fVar37) && (!bVar3)) {
          __this->isContinuousShot = false;
        }
        pvVar16 = extraout_r1_01;
        if (fVar37 <= 0.32) {
LAB_00119c42:
          if (fVar37 <= 0.65) {
LAB_00119db8:
            if (0.2 < fVar37) {
              func_0x00e97d5c(&pTStack_2c,0xe,__this);
              (*(code *)*uStack_28)(pTStack_2c);
              pvVar16 = extraout_r1_06;
            }
            CheckRageHit(__this,pvVar16);
            return;
          }
          if (__this->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            bVar3 = Timer::Ready(__this->earthwormTailGroundAudioTimer,(void *)0x0);
            pvVar16 = extraout_r1_04;
            if (!bVar3) goto LAB_00119db8;
            EnemyBoss::PlaySound
                      ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
            if (__this->earthwormTailGroundAudioTimer != (Timer *)0x0) {
              Timer::Do(__this->earthwormTailGroundAudioTimer,(void *)0x0);
              pUVar7 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                 (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar7;
              }
              if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar8 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
                __this_03 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar18 = (undefined *)0x0;
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  unaff_r10 = 0;
                  pUVar8 = UnityEngine.Transform::FindChild
                                     (pUVar8,*(System_String **)
                                              (*(int *)(*(int *)__this_03 + 0x50) + 0xa0),
                                      (void *)0x0);
                  puVar18 = (undefined *)0x0;
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar8);
                    UVar23 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)auStack_9c,pUVar8);
                    pvStack_dc = (void *)auStack_9c._4_4_;
                    pTStack_d8 = (Timer *)auStack_9c._8_4_;
                    pvStack_d4 = (void *)0x0;
                    a_00.z = extraout_s3_00;
                    a_00.x = UVar23.y;
                    a_00.y = UVar23.z;
                    UVar23 = UnityEngine.Vector3::op_Multiply(&pTStack_a8,UVar23.x,a_00,(void *)0x0)
                    ;
                    pvStack_dc = (void *)uStack_88;
                    pTStack_d8 = pTStack_a8;
                    pvStack_d4 = (void *)uStack_a4;
                    puStack_d0 = (undefined *)uStack_a0;
                    pUStack_cc = (UnityEngine_Animation *)0x0;
                    b_00.y = (float)extraout_s4_01;
                    b_00.x = (float)a_00.z;
                    b_00.z = extraout_s5_01;
                    auVar26._0_12_ =
                         UnityEngine.Vector3::op_Subtraction(apTStack_b4,UVar23,b_00,(void *)0x0);
                    auVar26._12_4_ = x_00;
                    pvStack_dc = (void *)0x0;
                    UnityEngine.Vector3::_ctor(auVar26._0_12_,x_00,b_00.y,b_00.z,&pvStack_44);
                    fVar22 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar26._0_4_,auVar26._4_4_,(void *)0x0);
                    pvStack_dc = (void *)0x0;
                    pTStack_d8 = (Timer *)0x0;
                    UVar25 = UnityEngine.Quaternion::EulerAngles
                                       (&pTStack_c4,fVar22,extraout_var_00._0_4_,
                                        extraout_var_00._4_4_,(void *)0x0);
                    pvStack_dc = (void *)uStack_3c;
                    pTStack_d8 = pTStack_c4;
                    pvStack_d4 = pvStack_c0;
                    puStack_d0 = puStack_bc;
                    pUStack_cc = pUStack_b8;
                    uStack_c8 = 0;
                    rotation_00.x = UVar25.w;
                    rotation_00.y = (float)extraout_s4_02;
                    rotation_00.w = (float)extraout_s6_00;
                    rotation_00.z = (float)extraout_s5_02;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar25._0_12_,rotation_00,pvStack_44);
                    pvVar16 = extraout_r1_05;
                    goto LAB_00119db8;
                  }
                }
              }
            }
          }
        }
        else if (__this->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
          bVar3 = Timer::Ready(__this->earthwormTailGroundAudioTimer2,(void *)0x0);
          pvVar16 = extraout_r1_02;
          if (!bVar3) goto LAB_00119c42;
          EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
          if (__this->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
            Timer::Do(__this->earthwormTailGroundAudioTimer2,(void *)0x0);
            pUVar7 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar7 != (UnityEngine_Object *)0x0) &&
               (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar7;
            }
            if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
              pUVar8 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
              __this_03 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar18 = (undefined *)0x0;
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0;
                pUVar8 = UnityEngine.Transform::FindChild
                                   (pUVar8,*(System_String **)
                                            (*(int *)(*(int *)__this_03 + 0x50) + 0xa0),(void *)0x0)
                ;
                puVar18 = (undefined *)0x0;
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar8);
                  UVar23 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_5c,pUVar8);
                  pvStack_dc = (void *)auStack_5c._4_4_;
                  pTStack_d8 = (Timer *)auStack_5c._8_4_;
                  pvStack_d4 = (void *)0x0;
                  a.z = extraout_s3;
                  a.x = UVar23.y;
                  a.y = UVar23.z;
                  UVar23 = UnityEngine.Vector3::op_Multiply(&pTStack_68,UVar23.x,a,(void *)0x0);
                  pvStack_dc = (void *)uStack_48;
                  pTStack_d8 = pTStack_68;
                  pvStack_d4 = (void *)uStack_64;
                  puStack_d0 = (undefined *)uStack_60;
                  pUStack_cc = (UnityEngine_Animation *)0x0;
                  b.y = (float)extraout_s4;
                  b.x = (float)a.z;
                  b.z = extraout_s5;
                  auVar24._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(auStack_74,UVar23,b,(void *)0x0);
                  auVar24._12_4_ = x;
                  pvStack_dc = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar24._0_12_,x,b.y,b.z,&pvStack_38);
                  fVar22 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar24._0_4_,auVar24._4_4_,(void *)0x0);
                  pvStack_dc = (void *)0x0;
                  pTStack_d8 = (Timer *)0x0;
                  UVar25 = UnityEngine.Quaternion::EulerAngles
                                     (auStack_84,fVar22,extraout_var._0_4_,extraout_var._4_4_,
                                      (void *)0x0);
                  __this_03 = (UnityEngine_Animation *)auStack_84._12_4_;
                  pvStack_dc = (void *)uStack_30;
                  pTStack_d8 = (Timer *)auStack_84._0_4_;
                  pvStack_d4 = (void *)auStack_84._4_4_;
                  puStack_d0 = (undefined *)auStack_84._8_4_;
                  pUStack_cc = (UnityEngine_Animation *)auStack_84._12_4_;
                  uStack_c8 = 0;
                  rotation.x = UVar25.w;
                  rotation.y = (float)extraout_s4_00;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_00;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r8,UVar25._0_12_,rotation,pvStack_38);
                  pvVar16 = extraout_r1_03;
                  puVar18 = (undefined *)auStack_84._8_4_;
                  goto LAB_00119c42;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00119dea:
  uVar4 = func_0x00e899f0();
  __this_04 = (UnityEngine_Animation *)(puVar18 + -0x8a);
  *(undefined4 *)PTR_DAT_0127c980 = uVar4;
  uVar4 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar4;
  uVar4 = func_0x00e8f1d0(0x20f);
  *(undefined4 *)PTR_DAT_0127dad8 = uVar4;
  uVar4 = func_0x00e8f1d0(0x210);
  *(undefined4 *)PTR_DAT_0127dadc = uVar4;
  *(undefined1 *)((int)&__this_03[-8].m_UnityRuntimeReferenceData.cachedPtr + 3) = 1;
  if (__this->drillInTimer != (Timer *)0x0) {
    fVar37 = extraout_s0;
    bVar3 = Timer::Ready(__this->drillInTimer,(void *)0x0);
    puVar18 = PTR_DAT_0127c980;
    if (!bVar3) {
      return;
    }
    iVar9 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      fVar37 = (float)func_0x00e97f1c();
      iVar9 = *(int *)puVar18;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x130),fVar37,
                       (void *)0x3e4ccccd);
    if (!bVar3) {
      return;
    }
    if (__this->drillInTimer != (Timer *)0x0) {
      Timer::Do(__this->drillInTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pUVar7 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r8 = pUVar7;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_84 + 0xc),__this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar23 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_84,__this->enemyTransform);
          uStack_8c = 0;
          auStack_9c._12_4_ = (void *)0x0;
          uStack_88 = 0;
          pvStack_dc = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar23,x_01,y,z,auStack_9c + 0xc);
          __this_04 = (UnityEngine_Animation *)auStack_84._12_4_;
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar23 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)auStack_9c,__this->enemyTransform);
            pvStack_dc = (void *)auStack_9c._4_4_;
            pTStack_d8 = (Timer *)auStack_9c._8_4_;
            pvStack_d4 = (void *)0x0;
            a_01.z = extraout_s3_01;
            a_01.x = UVar23.y;
            a_01.y = UVar23.z;
            UVar23 = UnityEngine.Vector3::op_Multiply(&pTStack_a8,UVar23.x,a_01,(void *)0x0);
            pvStack_dc = (void *)uStack_88;
            pTStack_d8 = pTStack_a8;
            pvStack_d4 = (void *)uStack_a4;
            puStack_d0 = (undefined *)uStack_a0;
            pUStack_cc = (UnityEngine_Animation *)0x0;
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)a_01.z;
            b_01.z = extraout_s5_03;
            UVar23 = UnityEngine.Vector3::op_Addition(apTStack_b4,UVar23,b_01,(void *)0x0);
            fVar37 = UnityEngine.Random::Range((void *)0x0,UVar23.x,UVar23.y,(void *)0x0);
            pvStack_dc = (void *)0x0;
            pTStack_d8 = (Timer *)0x0;
            UVar25 = UnityEngine.Quaternion::EulerAngles
                               (&pTStack_c4,fVar37,extraout_var_01._0_4_,extraout_var_01._4_4_,
                                (void *)0x0);
            pvStack_dc = (void *)uStack_ac;
            pTStack_d8 = pTStack_c4;
            pvStack_d4 = pvStack_c0;
            puStack_d0 = puStack_bc;
            pUStack_cc = pUStack_b8;
            uStack_c8 = 0;
            rotation_01.x = UVar25.w;
            rotation_01.y = (float)extraout_s4_04;
            rotation_01.w = (float)extraout_s6_01;
            rotation_01.z = (float)extraout_s5_04;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r8,UVar25._0_12_,rotation_01,apTStack_b4[0]);
            return;
          }
        }
      }
    }
  }
  pEVar10 = (Earthworm *)func_0x00e899f0();
  uStack_e0 = 0x11a257;
  uStack_104 = unaff_d8;
  pUStack_fc = unaff_r8;
  uStack_f8 = unaff_r10;
  puStack_e4 = auStack_5c + 0x54;
  if (cRam0141d0d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar4;
    cRam0141d0d4 = '\x01';
  }
  uStack_10c = 0;
  fStack_110 = 0.0;
  uStack_118 = 0;
  pTStack_11c = (Timer *)0x0;
  UStack_128.x = 0.0;
  UStack_128.y = 0.0;
  uStack_134 = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  UStack_128.z = 0.0;
  uStack_12c = 0;
  puVar17 = (undefined1 *)0x141d0d4;
  if (pEVar10->drillIdleTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(pEVar10->drillIdleTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar4,pEVar10->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar10,method_01);
    auVar27._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2,0x20);
    auVar27._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0400000c0400000,2);
    if ((float)auVar27._0_8_ <= (float)auVar27._8_8_) {
      return;
    }
    puVar17 = extraout_r0_01;
    if (pEVar10->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar10->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar10,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar37 = UnityEngine.Random::Range
                         ((void *)0x0,auVar27._0_4_,auVar27._4_4_,(void *)pEVar10->centerAreaMinX);
      auVar28._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar37,extraout_var_02._0_4_,(void *)pEVar10->centerAreaMinZ);
      auVar28._4_12_ = extraout_var_03;
      UnityEngine.Vector3::_ctor(auVar28._0_12_,extraout_var_03._8_4_,y_00,z_00,&fStack_110);
      puVar17 = extraout_r0_03;
      __this_04 = (UnityEngine_Animation *)0x0;
      if (pEVar10->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_14c + 0xc),pEVar10->target);
        puVar17 = extraout_r0_03;
        if (pEVar10->target != (UnityEngine_Transform *)0x0) {
          auVar29._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_14c,pEVar10->target);
          auVar29._12_4_ = x_02;
          UnityEngine.Vector3::_ctor(auVar29._0_12_,x_02,y_01,z_01,&pTStack_11c);
          UVar23.x = auVar29._12_4_;
          UVar23.y = (float)extraout_s4_05;
          UVar23.z = extraout_s5_05;
          auVar30._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&UStack_158,auVar29._0_12_,UVar23,(void *)0x0);
          auVar30._12_4_ = extraout_s3_02;
          UStack_128.z = UStack_158.z;
          UStack_128.x = UStack_158.x;
          UStack_128.y = UStack_158.y;
          UnityEngine.Vector3::Normalize(auVar30._0_12_,&UStack_128);
          fStack_16c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fStack_168 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fStack_164 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_00.m_Direction.x = (float)uStack_108;
          __this_00.m_Origin.z = (float)uStack_10c;
          pTStack_170 = (Timer *)0x0;
          uStack_15c = 0;
          uStack_160 = 0;
          __this_00.m_Origin.y = fStack_110;
          __this_00.m_Origin.x = (float)&pTStack_170;
          __this_00.m_Direction.y = UStack_128.x;
          __this_00.m_Direction.z = UStack_128.y;
          direction.x = auVar30._12_4_;
          direction.y = (float)extraout_s4_06;
          direction.z = extraout_s5_06;
          UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,direction,(void *)UStack_128.z);
          (pEVar10->ray).m_Origin.x = (float)pTStack_170;
          (pEVar10->ray).m_Origin.y = fStack_16c;
          (pEVar10->ray).m_Origin.z = fStack_168;
          (pEVar10->ray).m_Direction.x = fStack_164;
          (pEVar10->ray).m_Direction.y = (float)uStack_160;
          puVar18 = PTR_DAT_0127cc1c;
          (pEVar10->ray).m_Direction.z = (float)uStack_15c;
          UVar23 = (pEVar10->ray).m_Origin;
          pUVar21 = &(pEVar10->ray).m_Direction;
          fVar37 = pUVar21->x;
          fVar22 = (pEVar10->ray).m_Direction.y;
          uVar1 = pUVar21->x;
          uVar2 = pUVar21->y;
          ray.m_Direction.y = (float)uVar2;
          ray.m_Direction.x = (float)uVar1;
          pvVar16 = (void *)(pEVar10->ray).m_Direction.z;
          iVar9 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
            if (*(int *)(iVar9 + 0x60) == 0) {
              auVar30._0_4_ = func_0x00e97f1c();
              auVar30._4_12_ = extraout_var_04;
              iVar9 = *(int *)puVar18;
            }
            in_stack_fffffda0 = pvVar16;
          }
          hitInfo = &pEVar10->rayhit;
          unaff_r10 = 0;
          method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 4) & 0x1f));
          puVar17 = auStack_258 + -0x1c;
          uVar39 = 0x42c80000;
          uVar40 = 0;
          ray.m_Direction.z = (float)pvVar16;
          ray.m_Origin = UVar23;
          pUVar38 = hitInfo;
          bVar3 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,auVar30._0_4_,0x42c80000,method_00);
          uVar35 = extraout_s4_07;
          fVar36 = extraout_s5_07;
          if (bVar3) {
            __this_01.m_Normal.z = fVar22;
            __this_01.m_Normal.y = fVar37;
            __this_01.m_FaceID = (int)pvVar16;
            __this_01.m_Distance = (float)pUVar38;
            __this_01.m_UV.x = (float)uVar39;
            __this_01.m_UV.y = (float)method_00;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar40;
            __this_01.m_Point.y = (float)hitInfo;
            __this_01.m_Point.x = (float)&uStack_17c;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            auVar30._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffda0);
            auVar30._12_4_ = extraout_s3_03;
            (pEVar10->wallHitPosition).z = fStack_174;
            (pEVar10->wallHitPosition).x = (float)(undefined4)uStack_17c;
            (pEVar10->wallHitPosition).y = (float)uStack_17c._4_4_;
            uVar35 = extraout_s4_08;
            fVar36 = extraout_s5_08;
          }
          __this = (Earthworm *)(auStack_258 + -0x20);
          __this_04 = (UnityEngine_Animation *)0x0;
          b_02.x = auVar30._12_4_;
          b_02.y = (float)uVar35;
          b_02.z = fVar36;
          UVar23 = UnityEngine.Vector3::op_Subtraction
                             (auStack_194 + 0xc,auVar30._0_12_,b_02,(void *)0x0);
          uStack_12c = uStack_180;
          uStack_134 = auStack_194._12_8_;
          UnityEngine.Vector3::get_sqrMagnitude(UVar23,&uStack_134);
          unaff_r8 = (UnityEngine_Object *)pEVar10->enemyTransform;
          if (100.0 <= extraout_r0_04) {
            if (pEVar10->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_1c4,pEVar10->target);
              if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar4,UStack_1c4.klass);
                puVar17 = (undefined1 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_1dc + 0xc),pEVar10->enemyTransform);
                if (pEVar10->target != (UnityEngine_Transform *)0x0) {
                  auVar31._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_1dc,pEVar10->target);
                  auVar31._12_4_ = x_04;
                  uStack_1e4 = 0;
                  UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_1e0 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,x_04,y_03,z_03,
                             &UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar23 = auVar31._0_12_;
                  __this_04 = pUStack_1cc;
                  if (unaff_r8 != (UnityEngine_Object *)0x0) {
                    UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (UnityEngine_Object *)0x0) {
            UVar23 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_194,unaff_r8);
            uStack_19c = 0;
            pUStack_1a0 = (UnityEngine_GameObject *)0x0;
            uStack_198 = 0;
            fVar37 = x_03;
            UnityEngine.Vector3::_ctor(UVar23,x_03,y_02,z_02,&pUStack_1a0);
            UVar23 = UnityEngine.Vector3::op_Multiply(auStack_1ac,UVar23,fVar37,(void *)0x0);
            b_03.y = (float)extraout_s4_09;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_09;
            UVar23 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar23,b_03,
                                (void *)0x0);
            puVar17 = puStack_1a4;
LAB_0011a600:
            unaff_r10 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar23,
                       UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr);
            __this_04 = (UnityEngine_Animation *)pEVar10->enemyTransform;
            if (__this_04 != (UnityEngine_Animation *)0x0) {
              puVar17 = (undefined1 *)(pEVar10->wallHitPosition).x;
              auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_1f4,__this_04);
              auVar32._12_4_ = x_05;
              uStack_1fc = 0;
              pvStack_200 = (void *)0x0;
              uStack_1f8 = 0;
              UnityEngine.Vector3::_ctor(auVar32._0_12_,x_05,y_04,z_04,&pvStack_200);
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)__this_04,auVar32._0_12_,pvStack_200);
              pUVar7 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                 (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar7;
              }
              if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_218 + 0xc),pEVar10->enemyTransform);
                __this_04 = (UnityEngine_Animation *)0x0;
                if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar23 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_218,pEVar10->enemyTransform);
                  uStack_220 = 0;
                  UStack_230.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_21c = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar23,x_06,y_05,z_05,&UStack_230.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar17 = (undefined1 *)auStack_218._12_4_;
                  if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar23 = UnityEngine.Transform::get_forward(&UStack_230,pEVar10->enemyTransform)
                    ;
                    a_02.z = extraout_s3_05;
                    a_02.x = UVar23.y;
                    a_02.y = UVar23.z;
                    UVar23 = UnityEngine.Vector3::op_Multiply(auStack_23c,UVar23.x,a_02,(void *)0x0)
                    ;
                    b_04.y = (float)extraout_s4_10;
                    b_04.x = (float)a_02.z;
                    b_04.z = extraout_s5_10;
                    UVar23 = UnityEngine.Vector3::op_Subtraction
                                       (apvStack_248,UVar23,b_04,(void *)0x0);
                    fVar37 = UnityEngine.Random::Range((void *)0x0,UVar23.x,UVar23.y,(void *)0x0);
                    UVar25 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_258,fVar37,extraout_var_05._0_4_,
                                        extraout_var_05._4_4_,(void *)0x0);
                    rotation_02.x = UVar25.w;
                    rotation_02.y = (float)extraout_s4_11;
                    rotation_02.w = (float)extraout_s6_02;
                    rotation_02.z = (float)extraout_s5_11;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar25._0_12_,rotation_02,apvStack_248[0]);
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
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStackY_280 = 0x11a759;
  ppvVar19 = &pvStackY_34c;
  uStackY_2a4 = unaff_d8;
  pUStackY_29c = unaff_r8;
  uStackY_298 = unaff_r10;
  pEStackY_294 = pEVar10;
  pEStackY_290 = __this;
  puStackY_28c = puVar17;
  pUStackY_288 = __this_04;
  ppuStackY_284 = &puStack_e4;
  if (cRam0141d0d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar4;
    uVar4 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar4;
    cRam0141d0d8 = '\x01';
  }
  pEVar10 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_2ac = 0;
  pvStackY_2b0 = (void *)0x0;
  pvStackY_2a8 = (void *)0x0;
  pUVar7 = (UnityEngine_Object *)__this_02->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar20 = '\0';
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    pUVar5 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pUVar7,
                        *(System_String **)(*(int *)(*(int *)pEVar10 + 0x50) + 0x134),(void *)0x0);
    cVar20 = '\0';
    if (pUVar5 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
      cVar20 = '\0';
      pUVar7 = extraout_r0_05;
      if (__this_02->animation != (UnityEngine_Animation *)0x0) {
        pUVar5 = UnityEngine.Animation::get_Item
                           (__this_02->animation,
                            *(System_String **)(*(int *)(*(int *)pEVar10 + 0x50) + 0x134),
                            (void *)0x0);
        cVar20 = '\0';
        pUVar7 = extraout_r0_05;
        if (pUVar5 != (UnityEngine_AnimationState *)0x0) {
          pUVar6 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0);
          cVar20 = '\0';
          pUVar7 = extraout_r0_05;
          if (pUVar6 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar6,(void *)0x0);
            pTVar11 = (Timer *)__this_02[1].patrolTarget.z;
            cVar20 = '\0';
            pUVar7 = extraout_r0_05;
            if (pTVar11 != (Timer *)0x0) {
              UVar25.w = extraout_r0_06;
              UVar25.z = extraout_r0_06;
              UVar25.y = (float)extraout_r0_05;
              UVar25.x = (float)extraout_r0_05;
              fVar37 = (float)extraout_r0_05 / extraout_r0_06;
              bVar3 = Timer::Ready(pTVar11,(void *)0x0);
              pUVar12 = extraout_r0_05;
              if ((bVar3) && (UVar25.x = 0.02, pUVar12 = extraout_r0_05, 0.02 < fVar37)) {
                pTVar11 = (Timer *)__this_02[1].patrolTarget.z;
                cVar20 = '\0';
                pUVar7 = extraout_r0_05;
                if (pTVar11 == (Timer *)0x0) goto LAB_0011ab38;
                Timer::Do(pTVar11,(void *)0x0);
                EnemyBoss::PlaySoundSingle
                          (__this_02,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                pUVar12 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                pUVar7 = (UnityEngine_Object *)0x0;
                if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                   (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar7 = pUVar12;
                }
                cVar20 = '\0';
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                __this_04 = (UnityEngine_Animation *)0x0;
                pUStackY_334 = pUVar7;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStackY_2c8 + 0xc),__this_02->enemyTransform);
                cVar20 = '\0';
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar23 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_2c8,__this_02->enemyTransform)
                ;
                uStackY_2d0 = 0;
                UStackY_2e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pvStackY_2cc = (void *)0x0;
                pvStackY_34c = (void *)0x0;
                UnityEngine.Vector3::_ctor
                          (UVar23,x_07,y_06,z_06,&UStackY_2e0.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                cVar20 = '\0';
                pUVar7 = (UnityEngine_Object *)auStackY_2c8._12_4_;
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar23 = UnityEngine.Transform::get_forward(&UStackY_2e0,__this_02->enemyTransform);
                pvStackY_34c = UStackY_2e0.monitor;
                pvStackY_348 = (void *)UStackY_2e0.m_UnityRuntimeReferenceData.instanceID;
                uStackY_344 = 0;
                a_03.z = extraout_s3_06;
                a_03.x = UVar23.y;
                a_03.y = UVar23.z;
                UVar23 = UnityEngine.Vector3::op_Multiply(&uStackY_2ec,UVar23.x,a_03,(void *)0x0);
                pvStackY_34c = pvStackY_2cc;
                pvStackY_348 = (void *)uStackY_2ec;
                uStackY_344 = uStackY_2e8;
                pUStackY_340 = (UnityEngine_Animation *)uStackY_2e4;
                uStackY_33c = 0;
                b_05.y = (float)extraout_s4_12;
                b_05.x = (float)a_03.z;
                b_05.z = extraout_s5_12;
                UVar23 = UnityEngine.Vector3::op_Subtraction(&pUStackY_2f8,UVar23,b_05,(void *)0x0);
                fVar22 = UnityEngine.Random::Range((void *)0x0,UVar23.x,UVar23.y,(void *)0x0);
                pvStackY_34c = (void *)0x0;
                pvStackY_348 = (void *)0x0;
                UVar25 = UnityEngine.Quaternion::EulerAngles
                                   (&pvStackY_308,fVar22,extraout_var_06._0_4_,extraout_var_06._4_4_
                                    ,(void *)0x0);
                pvStackY_34c = pvStackY_2f0;
                pvStackY_348 = pvStackY_308;
                uStackY_344 = uStackY_304;
                pUStackY_340 = pUStackY_300;
                uStackY_33c = uStackY_2fc;
                uStackY_338 = 0;
                rotation_03.x = UVar25.w;
                rotation_03.y = (float)extraout_s4_13;
                rotation_03.w = (float)extraout_s6_03;
                rotation_03.z = (float)extraout_s5_13;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUStackY_334,UVar25._0_12_,rotation_03,pUStackY_2f8);
                pUVar12 = pUStackY_2f4;
                __this_04 = pUStackY_2f8;
              }
              cVar20 = '\0';
              pUVar7 = pUVar12;
              if ((Timer *)__this_02[1].collider != (Timer *)0x0) {
                bVar3 = Timer::Ready((Timer *)__this_02[1].collider,(void *)0x0);
                pUVar7 = (UnityEngine_Object *)pEVar10;
                if ((bVar3) && (UVar25.x = 0.33, 0.33 < fVar37)) {
                  cVar20 = '\0';
                  pUVar7 = pUVar12;
                  if ((Timer *)__this_02[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do((Timer *)__this_02[1].collider,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (__this_02,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                  pUVar7 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0);
                  original = (UnityEngine_Object *)0x0;
                  if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                     (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                    original = pUVar7;
                  }
                  cVar20 = '\0';
                  pUVar7 = pUVar12;
                  if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUStackY_334 = (UnityEngine_Object *)pEVar10;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_320 + 0xc),__this_02->enemyTransform
                            );
                  cVar20 = '\0';
                  if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  auVar33._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStackY_320,__this_02->enemyTransform);
                  auVar33._12_4_ = x_08;
                  pvStackY_34c = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar33._0_12_,x_08,y_07,z_07,&pvStackY_2b0);
                  fVar22 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar33._0_4_,auVar33._4_4_,(void *)0x0);
                  pvStackY_34c = (void *)0x0;
                  pvStackY_348 = (void *)0x0;
                  UVar25 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_330,fVar22,extraout_var_07._0_4_,
                                      extraout_var_07._4_4_,(void *)0x0);
                  pvStackY_34c = pvStackY_2a8;
                  pvStackY_348 = pvStackY_330;
                  uStackY_344 = uStackY_32c;
                  pUStackY_340 = pUStackY_328;
                  uStackY_33c = uStackY_324;
                  uStackY_338 = 0;
                  rotation_04.x = UVar25.w;
                  rotation_04.y = (float)extraout_s4_14;
                  rotation_04.w = (float)extraout_s6_04;
                  rotation_04.z = (float)extraout_s5_14;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,original,UVar25._0_12_,rotation_04,pvStackY_2b0);
                  pUVar7 = pUStackY_334;
                  __this_04 = pUStackY_328;
                }
                auVar34._8_8_ = UVar25._8_8_;
                auVar34._0_8_ = 0x3f0000003f000000;
                cVar20 = NAN(fVar37);
                if (0.5 < fVar37) {
                  pEVar10 = (Earthworm *)__this_02->animation;
                  if (((*(byte *)((int)pUVar7->klass + 0xad) & 1) != 0) &&
                     (cVar20 = '\0', *(int *)((int)pUVar7->klass + 0x60) == 0)) {
                    auVar34._0_4_ = func_0x00e97f1c();
                    auVar34._4_12_ = extraout_var_08;
                  }
                  if ((pEVar10 == (Earthworm *)0x0) ||
                     (pUVar5 = UnityEngine.Animation::get_Item
                                         ((UnityEngine_Animation *)pEVar10,
                                          *(System_String **)
                                           (*(int *)((int)pUVar7->klass + 0x50) + 0x134),(void *)0x0
                                         ), pUVar5 == (UnityEngine_AnimationState *)0x0))
                  goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar5,auVar34._0_4_,(void *)0x3fc00000);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0011ab38:
  pEVar13 = (Earthworm *)func_0x00e899f0();
  pUVar12 = pUVar7;
  if (cVar20 != '\0') {
    puStackY_360 = (undefined1 *)((int)&pEVar10[-1].superRushTimeOut + 1);
    iStackY_350 = (int)&UNK_00015000 - extraout_r3_00;
    ppvVar19 = (void **)auStackY_368;
    pUVar12 = (UnityEngine_Object *)0x1302584;
    pEVar10 = pEVar13;
    pUStackY_35c = pUVar7;
    pUStackY_358 = __this_04;
    pppuStackY_354 = &ppuStackY_284;
  }
  if ((char)pUVar12[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    *(undefined1 *)&pUVar12[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar14 = get_Probability1(pEVar10,method_02);
  puVar18 = PTR_DAT_0127cac4;
  if (iVar9 < iVar14) {
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar18;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
    func_0x00e97d5c(ppvVar19,0xd,pEVar10);
    (**(code **)ppvVar19[1])(*ppvVar19,uVar4);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar10,(void *)0x0);
  }
  else {
    iVar14 = get_Probability2(pEVar10,method_03);
    puVar18 = PTR_DAT_0127d734;
    if (iVar9 < iVar14) {
      iVar9 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar18;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
      func_0x00e97d5c(ppvVar19,0xd,pEVar10);
      (**(code **)ppvVar19[1])(*ppvVar19,uVar4);
    }
    else {
      iVar14 = get_Probability3(pEVar10,method_04);
      puVar18 = PTR_DAT_0127d734;
      if (iVar9 < iVar14) {
        iVar9 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar18;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
        func_0x00e97d5c(ppvVar19,0xd,pEVar10);
        (**(code **)ppvVar19[1])(*ppvVar19,uVar4);
      }
      else {
        iVar14 = get_Probability4(pEVar10,method_05);
        puVar18 = PTR_DAT_0127d734;
        iVar15 = *(int *)PTR_DAT_0127d734;
        if (iVar9 < iVar14) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar18;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar19,0xd,pEVar10);
          (**(code **)ppvVar19[1])(*ppvVar19,uVar4);
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar18;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar19,0xd,pEVar10);
          (**(code **)ppvVar19[1])(*ppvVar19,uVar4);
        }
      }
    }
  }
  return;
}
