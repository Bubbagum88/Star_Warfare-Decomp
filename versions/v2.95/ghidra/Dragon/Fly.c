// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__Fly (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10d600

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Fly(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Component *pUVar6;
  System_Type *pSVar7;
  UnityEngine_GameObject *pUVar8;
  undefined4 uVar9;
  UnityEngine_Collider *pUVar10;
  EnemyBoss *pEVar11;
  UnityEngine_Transform *pUVar12;
  float extraout_r0;
  EnemyBoss *pEVar13;
  float extraout_r0_00;
  int iVar14;
  Timer *pTVar15;
  UnityEngine_AnimationState *pUVar16;
  int extraout_r0_01;
  UnityEngine_AnimationClip *pUVar17;
  undefined4 extraout_r0_02;
  UnityEngine_GUILayer *pUVar18;
  EnemyBoss *__this_00;
  UnityEngine_Object *pUVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_SpriteRenderer *pUVar21;
  UnityEngine_Animation *extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  AudioManager *__this_01;
  AudioManager *__this_02;
  float extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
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
  undefined4 uVar28;
  undefined4 extraout_r2_04;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar29;
  undefined8 *puVar30;
  UnityEngine_Component *pUVar31;
  UnityEngine_Animation *pUVar32;
  TimerInfo *pTVar33;
  Dragon *pDVar34;
  float *pfVar35;
  System_String *pSVar36;
  uint uVar37;
  UnityEngine_GameObject *pUVar38;
  void *unaff_r6;
  void *pvVar39;
  int iVar40;
  undefined *puVar41;
  int iVar42;
  void *pvVar43;
  undefined4 *******pppppppuVar44;
  undefined4 unaff_r8;
  undefined *puVar45;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  int iVar46;
  int *piVar47;
  float fVar48;
  undefined8 uVar49;
  UnityEngine_Vector3 UVar51;
  float d;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar57 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar58 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar59 [16];
  UnityEngine_Vector3 a;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float x_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar91 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar63 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar64 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar65 [16];
  UnityEngine_Vector3 a_00;
  undefined4 extraout_s3_07;
  float x_01;
  undefined4 extraout_s3_08;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar68 [16];
  undefined4 extraout_s3_09;
  undefined1 extraout_var_10 [12];
  undefined1 auVar69 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_11 [12];
  undefined1 auVar70 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_12 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float d_00;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar77 [16];
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Quaternion UVar78;
  undefined1 extraout_var_14 [12];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  float d_01;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined8 uVar50;
  UnityEngine_Vector3 UVar52;
  float extraout_s3_10;
  UnityEngine_Quaternion UVar85;
  float d_02;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined4 extraout_s3_11;
  undefined1 extraout_var_15 [12];
  undefined1 auVar89 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar90 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float y_00;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_00;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z_01;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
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
  ulonglong uVar92;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  int iStack_3b0;
  System_String *pSStack_3ac;
  undefined4 *******pppppppuStack_3a8;
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
  int ******ppppppiStack_380;
  undefined4 uStack_37c;
  int iStack_378;
  Player *pPStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  void *pvStack_368;
  undefined1 auStack_360 [8];
  undefined4 uStack_358;
  UnityEngine_Transform UStack_354;
  int iStack_344;
  undefined4 uStack_340;
  void *******pppppppvStack_33c;
  undefined4 uStack_338;
  int iStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  ulonglong uStack_320;
  undefined4 uStack_318;
  ulonglong uStack_314;
  undefined4 uStack_30c;
  undefined1 auStack_308 [12];
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  ulonglong uStack_2f0;
  undefined4 uStack_2e8;
  undefined8 uStack_2e4;
  undefined4 uStack_2dc;
  EnemyBoss *pEStack_2d8;
  UnityEngine_Transform *pUStack_2d4;
  undefined4 uStack_2d0;
  void ******ppppppvStack_2cc;
  undefined4 uStack_2c8;
  float fStack_2c4;
  GameWorld *pGStack_2c0;
  undefined4 uStack_2bc;
  int iStack_2b8;
  void *pvStack_2b4;
  undefined1 auStack_2ac [8];
  undefined4 uStack_2a4;
  EnemyBoss *pEStack_2a0;
  float *pfStack_29c;
  void *pvStack_298;
  void *****pppppvStack_294;
  undefined4 uStack_290;
  float *pfStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  void *apvStack_278 [3];
  undefined8 uStack_26c;
  undefined4 uStack_264;
  UnityEngine_Transform UStack_260;
  void *pvStack_250;
  float *pfStack_24c;
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  float fStack_234;
  void *pvStack_230;
  float fStack_22c;
  float fStack_228;
  ulonglong uStack_224;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  float fStack_210;
  undefined1 auStack_20c [16];
  void *pvStack_1fc;
  float *pfStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  ulonglong uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  UnityEngine_Object *pUStack_1c8;
  EnemyBoss *pEStack_1c4;
  UnityEngine_Transform *pUStack_1c0;
  undefined4 uStack_1bc;
  void ****ppppvStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  void *pvStack_1a0;
  undefined1 auStack_198 [8];
  undefined4 uStack_190;
  EnemyBoss *pEStack_18c;
  Dragon *pDStack_188;
  void *pvStack_184;
  void ***pppvStack_180;
  undefined4 uStack_17c;
  Dragon *pDStack_178;
  void *pvStack_174;
  void *pvStack_170;
  float fStack_16c;
  undefined4 uStack_168;
  void *apvStack_164 [3];
  undefined8 uStack_158;
  undefined4 uStack_150;
  UnityEngine_Transform UStack_14c;
  void *pvStack_13c;
  Dragon *pDStack_138;
  float fStack_134;
  void *pvStack_130;
  UnityEngine_GameObject *pUStack_12c;
  void *pvStack_128;
  float fStack_124;
  float fStack_120;
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [20];
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  UnityEngine_Transform UStack_ec;
  undefined4 uStack_dc;
  float fStack_d8;
  void *pvStack_d4;
  float fStack_d0;
  float fStack_cc;
  ulonglong uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  float fStack_b4;
  undefined1 auStack_b0 [16];
  void *pvStack_a0;
  Dragon *pDStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  ulonglong uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  void **ppvStack_5c;
  undefined4 uStack_58;
  Dragon *pDStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [3];
  UnityEngine_Object *pUStack_3c;
  void *pvStack_38;
  Dragon *pDStack_34;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141cfe4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar9;
    cRam0141cfe4 = '\x01';
  }
  func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar10 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar10 != (UnityEngine_Collider *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127ca48))
    {
      pUVar5 = (UnityEngine_Object *)pUVar10;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r8 = 0;
      auVar53._0_12_ = UnityEngine.Transform::get_forward(&UStack_30,__this->enemyTransform);
      auVar53._12_4_ = d;
      auVar54._4_12_ = auVar53._4_12_;
      auVar54._0_4_ = __this->flySpeed;
      uStack_4c = 0;
      pDStack_54 = (Dragon *)UStack_30.m_UnityRuntimeReferenceData.instanceID;
      auVar55._0_8_ = auVar54._0_8_;
      auVar55._8_8_ = auVar53._8_8_;
      fStack_50 = auVar54._0_4_;
      UnityEngine.Vector3::op_Multiply(&pUStack_3c,auVar55._0_12_,d,(void *)0x0);
      auVar56._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar56._4_12_ = extraout_var;
      pDStack_54 = pDStack_34;
      uStack_4c = 0;
      UVar51 = UnityEngine.Vector3::op_Multiply
                         (apvStack_48,auVar56._0_12_,extraout_var._8_4_,(void *)0x0);
      __this = pDStack_34;
      unaff_r6 = pvStack_38;
      unaff_r10 = pUStack_3c;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        pDStack_54 = (Dragon *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pUVar5,UVar51,apvStack_48[0]);
        return;
      }
    }
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  uStack_58 = 0x1116eb;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  auVar57._0_4_ = pEVar11->maxTurnRadian;
  auVar57._4_12_ = extraout_var_00;
  uVar49 = FloatVectorMult(auVar57._0_8_,0x40a0000040a00000,2,0x20);
  pEVar11->maxTurnRadian = (float)uVar49;
  ppvStack_5c = apvStack_48 + 0x10;
  if ((pEVar11->targetPlayer != (Player *)0x0) &&
     (pUVar12 = Player::GetTransform(pEVar11->targetPlayer,(void *)0x0),
     pUVar12 != (UnityEngine_Transform *)0x0)) {
    unaff_r8 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar12);
    pEVar11[1].onhitRate = (float)auStack_b0._12_4_;
    *(void **)&pEVar11[1].criticalAttacked = pvStack_a0;
    pEVar11[1].deadRotation.x = (float)pDStack_9c;
    __this = pDStack_9c;
    unaff_r6 = pvStack_a0;
    unaff_r10 = (UnityEngine_Object *)auStack_b0._12_4_;
    if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar51 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_b0,pEVar11->enemyTransform);
      pDStack_178 = pDStack_9c;
      pvStack_174 = (void *)auStack_b0._0_4_;
      pvStack_170 = (void *)auStack_b0._4_4_;
      fStack_16c = (float)auStack_b0._8_4_;
      uStack_168 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      auVar58._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar51,b,(void *)0x0);
      auVar58._12_4_ = extraout_s3_00;
      (pEVar11->dir).z = fStack_b4;
      (pEVar11->dir).x = (float)(undefined4)uStack_bc;
      (pEVar11->dir).y = (float)uStack_bc._4_4_;
      (pEVar11->dir).y = 0.0;
      UnityEngine.Vector3::Normalize(auVar58._0_12_,&pEVar11->dir);
      pvStack_170 = (void *)(pEVar11->areaCenter).y;
      fStack_16c = (pEVar11->areaCenter).z;
      unaff_r6 = (void *)(pEVar11->areaCenter).x;
      __this = (Dragon *)pEVar11[1].deadRotation.x;
      uStack_168 = 0;
      UVar51.x = auVar58._12_4_;
      UVar51.y = (float)extraout_s4_00;
      UVar51.z = extraout_s5_00;
      pDStack_178 = __this;
      pvStack_174 = unaff_r6;
      UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,auVar58._0_12_,UVar51,(void *)0x0);
      uStack_84 = uStack_c0;
      uStack_8c = uStack_c8 & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar51,&uStack_8c);
      auVar59._0_8_ = CONCAT44(extraout_r0,extraout_r0);
      auVar59._12_4_ = extraout_var_01._8_4_;
      auVar59._8_4_ = pEVar11->areaRadius;
      if (auVar59._8_4_ <= extraout_r0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pEVar11[1].onhitRate);
      }
      else {
        uVar49 = FloatVectorSub(auVar59._8_8_,auVar59._0_8_,2,0x20);
        uVar49 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
        fVar48 = UnityEngine.Mathf::Min
                           ((void *)0x0,(float)uVar49,(float)((ulonglong)uVar49 >> 0x20),
                            (void *)(float)uVar49);
        pDStack_178 = (Dragon *)(pEVar11->dir).y;
        pvStack_174 = (void *)(pEVar11->dir).z;
        unaff_r10 = (UnityEngine_Object *)pEVar11[1].onhitRate;
        unaff_r6 = *(void **)&pEVar11[1].criticalAttacked;
        pDVar34 = (Dragon *)pEVar11[1].deadRotation.x;
        pvStack_170 = (void *)0x0;
        UVar51 = UnityEngine.Vector3::op_Multiply(&pvStack_d4,fVar48,a,(void *)0x0);
        pvStack_174 = pvStack_d4;
        pvStack_170 = (void *)fStack_d0;
        fStack_16c = fStack_cc;
        uStack_168 = 0;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_01;
        b_00.z = extraout_s5_01;
        pDStack_178 = pDVar34;
        UnityEngine.Vector3::op_Addition
                  (&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr,UVar51,b_00,(void *)0x0);
        __this = (Dragon *)&pEVar11[1].onhitRate;
        *(void **)__this = UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
        pEVar11[1].criticalAttacked = (bool)(undefined1)uStack_dc;
        pEVar11[1].attacked = (bool)uStack_dc._1_1_;
        *(undefined2 *)&pEVar11[1].field_0xe2 = uStack_dc._2_2_;
        pEVar11[1].deadRotation.x = fStack_d8;
        unaff_d8 = CONCAT44(UStack_ec.m_UnityRuntimeReferenceData.cachedPtr,
                            UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
      }
      unaff_r8 = 0;
      if (pEVar11->targetPlayer != (Player *)0x0) {
        __this = (Dragon *)0x0;
        pUVar12 = Player::GetTransform(pEVar11->targetPlayer,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          UVar51 = UnityEngine.Transform::get_position(&UStack_ec,pUVar12);
          uStack_f4 = 0;
          pvStack_f8 = (void *)0x0;
          fStack_f0 = 0.0;
          pDStack_178 = (Dragon *)0x0;
          UnityEngine.Vector3::_ctor(UVar51,x,y,z,&pvStack_f8);
          pEVar11[1].onhitRate = (float)pvStack_f8;
          pEVar11[1].criticalAttacked = (bool)(char)uStack_f4;
          pEVar11[1].attacked = (bool)(char)((uint)uStack_f4 >> 8);
          *(short *)&pEVar11[1].field_0xe2 = (short)((uint)uStack_f4 >> 0x10);
          pEVar11[1].deadRotation.x = fStack_f0;
          if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
            unaff_r8 = 0;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_110 + 0xc),pEVar11->enemyTransform);
            if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
              fVar48 = pEVar11[1].deadRotation.x;
              UVar51 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_110,pEVar11->enemyTransform);
              pvStack_174 = (void *)auStack_110._0_4_;
              pvStack_170 = (void *)auStack_110._4_4_;
              fStack_16c = (float)auStack_110._8_4_;
              uStack_168 = 0;
              b_01.y = (float)extraout_s4_02;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_02;
              pDStack_178 = (Dragon *)fVar48;
              UVar51 = UnityEngine.Vector3::op_Subtraction(auStack_11c,UVar51,b_01,(void *)0x0);
              pDStack_178 = (Dragon *)uStack_118;
              pvStack_174 = (void *)uStack_114;
              pvStack_170 = (void *)0x0;
              a_01.z = extraout_s3_03;
              a_01.x = UVar51.y;
              a_01.y = UVar51.z;
              UVar51 = UnityEngine.Vector3::op_Multiply(&pvStack_128,UVar51.x,a_01,(void *)0x0);
              pDStack_178 = (Dragon *)uStack_fc;
              pvStack_174 = pvStack_128;
              pvStack_170 = (void *)fStack_124;
              fStack_16c = fStack_120;
              uStack_168 = 0;
              b_02.y = (float)extraout_s4_03;
              b_02.x = (float)a_01.z;
              b_02.z = extraout_s5_03;
              UVar51 = UnityEngine.Vector3::op_Addition(&fStack_134,UVar51,b_02,(void *)0x0);
              pEVar11[1].lastAttackTime = fStack_134;
              pEVar11[1].runAnimationName = pvStack_130;
              pEVar11[1].targetObj = pUStack_12c;
              pvStack_13c = (void *)0x0;
              UStack_14c.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Object *)0x0;
              pDStack_138 = (Dragon *)0x0;
              pDStack_178 = (Dragon *)0x0;
              UnityEngine.Vector3::_ctor
                        (UVar51,x_00,b_02.y,b_02.z,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr
                        );
              pDVar34 = pDStack_138;
              pEVar11[1].lastAttackTime = (float)UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
              pEVar11[1].runAnimationName = pvStack_13c;
              pEVar11[1].targetObj = (UnityEngine_GameObject *)pDStack_138;
              __this = pDStack_138;
              unaff_r6 = pvStack_13c;
              unaff_r10 = UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
              if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
                UVar51 = UnityEngine.Transform::get_position(&UStack_14c,pEVar11->enemyTransform);
                pDStack_178 = pDVar34;
                pvStack_174 = UStack_14c.klass;
                pvStack_170 = UStack_14c.monitor;
                fStack_16c = (float)UStack_14c.m_UnityRuntimeReferenceData.instanceID;
                uStack_168 = 0;
                b_03.y = (float)extraout_s4_04;
                b_03.x = (float)extraout_s3_04;
                b_03.z = extraout_s5_04;
                UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_158,UVar51,b_03,(void *)0x0);
                uStack_90 = uStack_150;
                uStack_98 = uStack_158;
                UVar51 = UnityEngine.Vector3::get_normalized(UVar51,apvStack_164);
                pDStack_178 = (Dragon *)0x0;
                EnemyBoss::SetDir(pEVar11,UVar51,apvStack_164[0]);
                func_0x00e97d5c(&uStack_80,0x31,pEVar11);
                (*(code *)*puStack_7c)(uStack_80,1);
                return;
              }
            }
          }
        }
      }
    }
  }
  pEVar13 = (EnemyBoss *)func_0x00e899f0();
  uStack_17c = 0x1119c7;
  auVar91 = extraout_var_02;
  pEStack_18c = pEVar11;
  pDStack_188 = __this;
  pvStack_184 = unaff_r6;
  pppvStack_180 = &ppvStack_5c;
  if (cRam0141cfe8 == '\0') {
    uVar9 = func_0x00e8f1d0(0x1ef);
    *(undefined4 *)PTR_DAT_0127da58 = uVar9;
    cRam0141cfe8 = '\x01';
    auVar91 = extraout_var_03;
  }
  auVar60._0_4_ = pEVar13[1].lastTarget.z;
  auVar60._4_12_ = auVar91;
  fStack_1b0 = (pEVar13->dir).z;
  pUVar12 = pEVar13->enemyTransform;
  uStack_1a8 = 0;
  auVar61._0_8_ = auVar60._0_8_;
  auVar61._8_8_ = auVar91._4_8_;
  fStack_1ac = auVar60._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_198,auVar61._0_12_,auVar91._8_4_,(void *)0x0);
  auVar62._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar62._4_12_ = extraout_var_04;
  fStack_1b0 = (float)uStack_190;
  uStack_1a8 = 0;
  UVar51 = UnityEngine.Vector3::op_Multiply
                     (&iStack_1a4,auVar62._0_12_,extraout_var_04._8_4_,(void *)0x0);
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    fStack_1b0 = 0.0;
    fStack_1ac = 0.0;
    UnityEngine.Transform::Translate(pUVar12,UVar51,iStack_1a4,pvStack_1a0);
    EnemyBoss::PlaySoundSingle(pEVar13,*(System_String **)PTR_DAT_0127da58,(void *)0x0);
    return;
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  uStack_1b4 = 0x111a65;
  uStack_1bc = 0;
  uVar92 = 0x40a0000040a00000;
  uStack_1e8 = 0;
  uStack_1f4 = 0;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  auVar63._0_4_ = pEVar11->maxTurnRadian;
  auVar63._4_12_ = extraout_var_05;
  uVar49 = FloatVectorMult(auVar63._0_8_,0x40a0000040a00000,2,0x20);
  pEVar11->maxTurnRadian = (float)uVar49;
  pfVar35 = (float *)0x0;
  pvVar39 = (void *)0x0;
  uStack_1d4 = unaff_d8;
  uStack_1cc = unaff_r8;
  pUStack_1c8 = unaff_r10;
  pEStack_1c4 = pEVar13;
  pUStack_1c0 = pUVar12;
  ppppvStack_1b8 = &pppvStack_180;
  if ((pEVar11->targetPlayer != (Player *)0x0) &&
     (pUVar12 = Player::GetTransform(pEVar11->targetPlayer,(void *)0x0),
     pUVar12 != (UnityEngine_Transform *)0x0)) {
    unaff_r8 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_20c + 0xc),pUVar12);
    pEVar11[1].onhitRate = (float)auStack_20c._12_4_;
    *(void **)&pEVar11[1].criticalAttacked = pvStack_1fc;
    pEVar11[1].deadRotation.x = (float)pfStack_1f8;
    pfVar35 = pfStack_1f8;
    pvVar39 = pvStack_1fc;
    unaff_r10 = (UnityEngine_Object *)auStack_20c._12_4_;
    if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar51 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_20c,pEVar11->enemyTransform);
      pfStack_28c = pfStack_1f8;
      pvStack_288 = (void *)auStack_20c._0_4_;
      pvStack_284 = (void *)auStack_20c._4_4_;
      fStack_280 = (float)auStack_20c._8_4_;
      uStack_27c = 0;
      b_04.y = (float)extraout_s4_05;
      b_04.x = (float)extraout_s3_05;
      b_04.z = extraout_s5_05;
      auVar64._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_218,UVar51,b_04,(void *)0x0);
      auVar64._12_4_ = extraout_s3_06;
      (pEVar11->dir).z = fStack_210;
      (pEVar11->dir).x = (float)(undefined4)uStack_218;
      (pEVar11->dir).y = (float)uStack_218._4_4_;
      (pEVar11->dir).y = 0.0;
      UnityEngine.Vector3::Normalize(auVar64._0_12_,&pEVar11->dir);
      pvStack_284 = (void *)(pEVar11->areaCenter).y;
      fStack_280 = (pEVar11->areaCenter).z;
      pvVar39 = (void *)(pEVar11->areaCenter).x;
      pfVar35 = (float *)pEVar11[1].deadRotation.x;
      uStack_27c = 0;
      b_05.x = auVar64._12_4_;
      b_05.y = (float)extraout_s4_06;
      b_05.z = extraout_s5_06;
      pfStack_28c = pfVar35;
      pvStack_288 = pvVar39;
      UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_224,auVar64._0_12_,b_05,(void *)0x0);
      uStack_1e0 = uStack_21c;
      uStack_1e8 = uStack_224 & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar51,&uStack_1e8);
      auVar65._0_8_ = CONCAT44(extraout_r0_00,extraout_r0_00);
      auVar65._12_4_ = extraout_var_06._8_4_;
      auVar65._8_4_ = pEVar11->areaRadius;
      if (auVar65._8_4_ <= extraout_r0_00) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pEVar11[1].onhitRate);
        uVar92 = uStack_224;
      }
      else {
        uVar49 = FloatVectorSub(auVar65._8_8_,auVar65._0_8_,2,0x20);
        uVar92 = 0x3f0000003f000000;
        uVar49 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
        fVar48 = UnityEngine.Mathf::Min
                           ((void *)0x0,(float)uVar49,(float)((ulonglong)uVar49 >> 0x20),
                            (void *)(float)uVar49);
        pfStack_28c = (float *)(pEVar11->dir).y;
        pvStack_288 = (void *)(pEVar11->dir).z;
        unaff_r10 = (UnityEngine_Object *)pEVar11[1].onhitRate;
        pvVar39 = *(void **)&pEVar11[1].criticalAttacked;
        pfVar35 = (float *)pEVar11[1].deadRotation.x;
        pvStack_284 = (void *)0x0;
        UVar51 = UnityEngine.Vector3::op_Multiply(&pvStack_230,fVar48,a_00,(void *)0x0);
        pvStack_288 = pvStack_230;
        pvStack_284 = (void *)fStack_22c;
        fStack_280 = fStack_228;
        uStack_27c = 0;
        b_06.y = (float)extraout_s4_07;
        b_06.x = (float)extraout_s3_07;
        b_06.z = extraout_s5_07;
        pfStack_28c = pfVar35;
        UnityEngine.Vector3::op_Addition
                  (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,UVar51,b_06,(void *)0x0);
        pfVar35 = &pEVar11[1].onhitRate;
        *pfVar35 = (float)UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
        pEVar11[1].criticalAttacked = (bool)(undefined1)uStack_238;
        pEVar11[1].attacked = (bool)uStack_238._1_1_;
        *(undefined2 *)&pEVar11[1].field_0xe2 = uStack_238._2_2_;
        pEVar11[1].deadRotation.x = fStack_234;
        unaff_d8 = CONCAT44(UStack_248.m_UnityRuntimeReferenceData.cachedPtr,
                            UStack_248.m_UnityRuntimeReferenceData.cachedPtr);
      }
      unaff_r8 = 0;
      if (pEVar11->targetPlayer != (Player *)0x0) {
        pfVar35 = (float *)0x0;
        pUVar12 = Player::GetTransform(pEVar11->targetPlayer,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          UVar51 = UnityEngine.Transform::get_position(&UStack_248,pUVar12);
          pvStack_250 = (void *)0x0;
          UStack_260.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Object *)0x0;
          pfStack_24c = (float *)0x0;
          pfStack_28c = (float *)0x0;
          UnityEngine.Vector3::_ctor
                    (UVar51,x_01,y_00,z_00,&UStack_260.m_UnityRuntimeReferenceData.cachedPtr);
          pfVar35 = pfStack_24c;
          pEVar11[1].onhitRate = (float)UStack_260.m_UnityRuntimeReferenceData.cachedPtr;
          *(void **)&pEVar11[1].criticalAttacked = pvStack_250;
          pEVar11[1].deadRotation.x = (float)pfStack_24c;
          pvVar39 = pvStack_250;
          unaff_r10 = UStack_260.m_UnityRuntimeReferenceData.cachedPtr;
          if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar51 = UnityEngine.Transform::get_position(&UStack_260,pEVar11->enemyTransform);
            pfStack_28c = pfVar35;
            pvStack_288 = UStack_260.klass;
            pvStack_284 = UStack_260.monitor;
            fStack_280 = (float)UStack_260.m_UnityRuntimeReferenceData.instanceID;
            uStack_27c = 0;
            b_07.y = (float)extraout_s4_08;
            b_07.x = (float)extraout_s3_08;
            b_07.z = extraout_s5_08;
            UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_26c,UVar51,b_07,(void *)0x0);
            uStack_1ec = uStack_264;
            uStack_1f4 = uStack_26c;
            UVar51 = UnityEngine.Vector3::get_normalized(UVar51,apvStack_278);
            pfStack_28c = (float *)0x0;
            EnemyBoss::SetDir(pEVar11,UVar51,apvStack_278[0]);
            func_0x00e97d5c(&uStack_1dc,0x31,pEVar11);
            (*(code *)*puStack_1d8)(uStack_1dc,1);
            return;
          }
        }
      }
    }
  }
  pEVar13 = (EnemyBoss *)func_0x00e899f0();
  uStack_290 = 0x111c89;
  auVar91 = extraout_var_07;
  pEStack_2a0 = pEVar11;
  pfStack_29c = pfVar35;
  pvStack_298 = pvVar39;
  pppppvStack_294 = &ppppvStack_1b8;
  if (cRam0141cfec == '\0') {
    uVar9 = func_0x00e8f1d0(0x1ef);
    *(undefined4 *)PTR_DAT_0127da58 = uVar9;
    cRam0141cfec = '\x01';
    auVar91 = extraout_var_08;
  }
  auVar66._0_4_ = pEVar13[1].gameWorld;
  auVar66._4_12_ = auVar91;
  iVar40 = 0;
  fStack_2c4 = (pEVar13->dir).z;
  pUVar12 = pEVar13->enemyTransform;
  uStack_2bc = 0;
  auVar67._0_8_ = auVar66._0_8_;
  auVar67._8_8_ = auVar91._4_8_;
  pGStack_2c0 = auVar66._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_2ac,auVar67._0_12_,auVar91._8_4_,(void *)0x0);
  auVar68._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar68._4_12_ = extraout_var_09;
  fStack_2c4 = (float)uStack_2a4;
  uStack_2bc = 0;
  UVar51 = UnityEngine.Vector3::op_Multiply
                     (&iStack_2b8,auVar68._0_12_,extraout_var_09._8_4_,(void *)0x0);
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    fStack_2c4 = 0.0;
    pGStack_2c0 = (GameWorld *)0x0;
    UnityEngine.Transform::Translate(pUVar12,UVar51,iStack_2b8,pvStack_2b4);
    EnemyBoss::PlaySoundSingle(pEVar13,*(System_String **)PTR_DAT_0127da58,(void *)0x0);
    return;
  }
  iVar14 = func_0x00e899f0();
  uStack_2c8 = 0x111d25;
  uStack_2d0 = 0;
  uStack_2f0 = 0;
  uStack_2fc = 0;
  uStack_2e8 = 0;
  uStack_2f4 = 0;
  uStack_2e4 = unaff_d8;
  uStack_2dc = unaff_r8;
  pEStack_2d8 = pEVar13;
  pUStack_2d4 = pUVar12;
  ppppppvStack_2cc = &pppppvStack_294;
  if (*(void **)(iVar14 + 0xc) != (void *)0x0) {
    UVar51 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_308,*(void **)(iVar14 + 0xc));
    uStack_330 = *(undefined4 *)(iVar14 + 0x230);
    uStack_32c = *(undefined4 *)(iVar14 + 0x234);
    uStack_328 = *(undefined4 *)(iVar14 + 0x238);
    iStack_334 = auStack_308._8_4_;
    uStack_324 = 0;
    b_08.y = (float)extraout_s4_09;
    b_08.x = (float)extraout_s3_09;
    b_08.z = extraout_s5_09;
    UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_314,UVar51,b_08,(void *)0x0);
    uStack_2e8 = uStack_30c;
    uStack_2f0 = uStack_314 & 0xffffffff;
    auVar69._0_4_ = UnityEngine.Vector3::get_sqrMagnitude(UVar51,&uStack_2f0);
    auVar69._4_12_ = extraout_var_10;
    iStack_334 = *(undefined4 *)(iVar14 + 0x210);
    uStack_330 = *(undefined4 *)(iVar14 + 0x230);
    uStack_32c = *(undefined4 *)(iVar14 + 0x234);
    uStack_328 = *(undefined4 *)(iVar14 + 0x238);
    uStack_324 = 0;
    b_09.x = extraout_var_10._8_4_;
    b_09.y = (float)extraout_s4_10;
    b_09.z = extraout_s5_10;
    UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_320,auVar69._0_12_,b_09,(void *)0x0);
    uStack_2f4 = uStack_318;
    uStack_2fc = uStack_320 & 0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar51,&uStack_2fc);
    return;
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  auVar70._4_12_ = extraout_var_11;
  auVar70._0_4_ = extraout_s0;
  uStack_338 = 0x111e01;
  uStack_340 = 0;
  UStack_354.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iStack_344 = iVar14;
  pppppppvStack_33c = &ppppppvStack_2cc;
  if (cRam0141cff0 == '\0') {
    uVar9 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar9;
    uVar9 = func_0x00e8f1d0(0x1f1);
    auVar70._4_12_ = extraout_var_12;
    auVar70._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127da60 = uVar9;
    cRam0141cff0 = '\x01';
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)pEVar11,(System_String *)pEVar11[1].idleStartTime,auVar70._0_4_,
                     (void *)0x3ed1eb85);
  puVar41 = PTR_DAT_0127da5c;
  if (bVar3) {
    uVar92 = 0;
    auVar71._4_12_ = auVar70._4_12_;
    auVar71._0_4_ = pEVar11[1].player;
    auVar72._12_4_ = auVar70._12_4_;
    auVar72._0_8_ = auVar71._0_8_;
    auVar72._8_4_ = pEVar11[1].dir.z;
    auVar73._8_8_ = auVar72._8_8_;
    uVar49 = FloatVectorSub(auVar72._0_8_,auVar73._8_8_,2,0x20);
    auVar73._0_8_ = FloatVectorMax(0,uVar49,2,0x20);
    pEVar11[1].player = (Player *)auVar73._0_8_;
    EnemyBoss::PlaySoundSingle(pEVar11,*(System_String **)puVar41,(void *)0x0);
    fVar48 = auVar73._0_4_;
LAB_00111eca:
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar11,(System_String *)pEVar11[1].idleStartTime,fVar48,
                       (void *)0x3f19999a);
    if (!bVar3) {
      EnemyBoss::EnableLeftArmTrail(pEVar11,true,(void *)0x0);
    }
    else {
      EnemyBoss::EnableLeftArmTrail(pEVar11,false,(void *)0x0);
    }
    EnemyBoss::EnableRightArmTrail(pEVar11,!bVar3,(void *)0x0);
    pUVar12 = pEVar11->enemyTransform;
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      auVar74._0_12_ = UnityEngine.Transform::get_forward(&UStack_354,pUVar12);
      auVar74._12_4_ = d_00;
      auVar75._4_12_ = auVar74._4_12_;
      auVar75._0_4_ = pEVar11[1].player;
      uStack_370 = 0;
      iStack_378 = UStack_354.m_UnityRuntimeReferenceData.instanceID;
      auVar76._0_8_ = auVar75._0_8_;
      auVar76._8_8_ = auVar74._8_8_;
      pPStack_374 = auVar75._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_360,auVar76._0_12_,d_00,(void *)0x0);
      auVar77._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar77._4_12_ = extraout_var_13;
      iStack_378 = uStack_358;
      uStack_370 = 0;
      UVar51 = UnityEngine.Vector3::op_Multiply
                         (&iStack_36c,auVar77._0_12_,extraout_var_13._8_4_,(void *)0x0);
      iStack_378 = 0;
      pPStack_374 = (Player *)0x0;
      UnityEngine.Transform::Translate(pUVar12,UVar51,iStack_36c,pvStack_368);
      return;
    }
  }
  else {
    pTVar15 = (Timer *)pEVar11[1].spawnCenter.z;
    if (pTVar15 != (Timer *)0x0) {
      bVar3 = Timer::Ready(pTVar15,(void *)0x0);
      fVar48 = auVar70._0_4_;
      if (bVar3) {
        EnemyBoss::PlaySound(pEVar11,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
        pTVar15 = (Timer *)pEVar11[1].spawnCenter.z;
        if (pTVar15 == (Timer *)0x0) goto LAB_00111f60;
        Timer::Do(pTVar15,(void *)0x0);
        fVar48 = auVar70._0_4_;
      }
      goto LAB_00111eca;
    }
  }
LAB_00111f60:
  uVar49 = func_0x00e899f0();
  pSVar36 = (System_String *)((ulonglong)uVar49 >> 0x20);
  iVar14 = (int)uVar49;
  uStack_37c = 0x111f65;
  uStack_3a0 = unaff_d8;
  ppppppiStack_380 = (int ******)&pppppppvStack_33c;
  if ((*(UnityEngine_Animation **)(iVar14 + 0x10) != (UnityEngine_Animation *)0x0) &&
     (pUVar16 = UnityEngine.Animation::get_Item
                          (*(UnityEngine_Animation **)(iVar14 + 0x10),pSVar36,(void *)0x0),
     pUVar16 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar16,(void *)0x0);
    iVar40 = extraout_r0_01;
    if ((*(UnityEngine_Animation **)(iVar14 + 0x10) != (UnityEngine_Animation *)0x0) &&
       (pUVar16 = UnityEngine.Animation::get_Item
                            (*(UnityEngine_Animation **)(iVar14 + 0x10),pSVar36,(void *)0x0),
       pUVar16 != (UnityEngine_AnimationState *)0x0)) {
      pSVar36 = (System_String *)0x0;
      pUVar17 = UnityEngine.AnimationState::get_clip(pUVar16,(void *)0x0);
      if (pUVar17 != (UnityEngine_AnimationClip *)0x0) {
        UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
        FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                        CONCAT44(extraout_r2_03,extraout_r2_03),2,0x20);
        return;
      }
    }
  }
  pDVar34 = (Dragon *)func_0x00e899f0();
  uStack_3a4 = 0x111fe9;
  piVar47 = &iStack_3b0;
  pppppppuVar44 = &pppppppuStack_3a8;
  fVar48 = extraout_s0_01;
  iStack_3b0 = iVar14;
  pSStack_3ac = pSVar36;
  pppppppuStack_3a8 = &ppppppiStack_380;
  if (cRam0141cff4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar9;
    uVar9 = func_0x00e8f1d0(0x1f1);
    *(undefined4 *)PTR_DAT_0127da60 = uVar9;
    cRam0141cff4 = '\x01';
    fVar48 = extraout_s0_02;
  }
  puVar41 = PTR_DAT_0127c980;
  iVar14 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    fVar48 = (float)func_0x00e97f1c();
    iVar14 = *(int *)puVar41;
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)pDVar34,*(System_String **)(*(int *)(iVar14 + 0x50) + 0xa8),fVar48,
                     (void *)0x3ef5c28f);
  pEVar11 = extraout_r2_03;
  if (!bVar3) {
    if (pDVar34->dragonSmallFlyAudioTimer != (Timer *)0x0) {
      bVar3 = Timer::Ready(pDVar34->dragonSmallFlyAudioTimer,(void *)0x0);
      if (!bVar3) {
        return;
      }
      EnemyBoss::PlaySound((EnemyBoss *)pDVar34,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
      if (pDVar34->dragonSmallFlyAudioTimer != (Timer *)0x0) {
        pSStack_3ac = (System_String *)iStack_3b0;
        pTVar33 = pDVar34->dragonSmallFlyAudioTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar33 != (TimerInfo *)0x0) {
          pTVar33->lastDoTime = extraout_r0_09;
          return;
        }
        iVar40 = func_0x00e899f0();
        iStack_3b0 = 0x19943d;
        if (*(char *)(iVar40 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar40 = *(int *)(iVar40 + 8);
          if (iVar40 == 0) {
            iVar40 = func_0x00e899f0();
            if (*(int *)(iVar40 + 8) != 0) {
              return;
            }
            iVar40 = func_0x00e899f0(0);
            if (*(char *)(iVar40 + 0xc) == '\0') {
              return;
            }
            fVar48 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar40 = *(int *)(iVar40 + 8);
            if (iVar40 != 0) {
              uVar92 = CONCAT44(extraout_r0_11,extraout_r0_11);
              fVar48 = *(float *)(iVar40 + 8);
            }
            auVar90._4_12_ = extraout_var_16;
            auVar90._0_4_ = fVar48;
            FloatVectorSub(uVar92,auVar90._0_8_,2,0x20);
            if (iVar40 != 0) {
              return;
            }
            iVar40 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar9 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar9;
              uVar9 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar9;
              cRam0141dc80 = '\x01';
            }
            puVar45 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar40 + 0x10) = 1;
            *(undefined1 *)(iVar40 + 0x11) = 1;
            *(undefined4 *)(iVar40 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar40 + 0x18) = 1;
            *(undefined1 *)(iVar40 + 0x19) = 1;
            *(undefined4 *)(iVar40 + 0x1c) = 0x3f800000;
            puVar41 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar40 + 0x28) = *(undefined4 *)puVar45;
            *(undefined4 *)(iVar40 + 0x2c) = *(undefined4 *)puVar41;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar40);
            return;
          }
          auVar89._0_4_ = *(undefined4 *)(iVar40 + 8);
          auVar89._4_12_ = extraout_var_15;
          uVar49 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar89._0_8_,2,0x20);
          if (*(float *)(iVar40 + 0xc) < (float)uVar49) {
            return;
          }
        }
        return;
      }
    }
    iVar14 = 0x1120d3;
    uVar92 = func_0x00e899f0();
    pEVar13 = unaff_r11;
    do {
      iVar42 = (int)uVar92;
      piVar47[-1] = iVar14;
      piVar47[-2] = (int)pppppppuVar44;
      piVar47[-3] = iVar40;
      piVar47[-4] = (int)puVar41;
      piVar47[-5] = (int)pDVar34;
      puVar41 = (undefined *)0x141cff8;
      if (cRam0141cff8 == '\0') {
        uVar9 = func_0x00e8e864(0x8000013a);
        *(undefined4 *)PTR_DAT_0127d698 = uVar9;
        cRam0141cff8 = '\x01';
      }
      if ((((*(UnityEngine_GameObject **)(iVar42 + 0x290) != (UnityEngine_GameObject *)0x0) &&
           (pUVar12 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)(iVar42 + 0x290),(void *)0x0),
           pUVar12 != (UnityEngine_Transform *)0x0)) &&
          (pUVar12 = UnityEngine.Transform::GetChild(pUVar12,0,(void *)0x0),
          puVar45 = PTR_DAT_0127d698, pUVar12 != (UnityEngine_Transform *)0x0)) &&
         (pUVar18 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar12,*(void **)PTR_DAT_0127d698),
         puVar41 = puVar45, pUVar18 != (UnityEngine_GUILayer *)0x0)) {
        if ((int)(uVar92 >> 0x20) == 1) {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar18,true,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar42 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar12 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)(iVar42 + 0x290),(void *)0x0),
              pUVar12 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar12 = UnityEngine.Transform::GetChild(pUVar12,1,(void *)0x0),
              pUVar12 != (UnityEngine_Transform *)0x0 &&
              (pUVar18 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar12,*(void **)puVar45),
              pUVar18 != (UnityEngine_GUILayer *)0x0)))) {
            uVar9 = 1;
LAB_00112196:
            piVar47[-1] = piVar47[-1];
            piVar47[-2] = piVar47[-2];
            piVar47[-3] = piVar47[-3];
            piVar47[-4] = piVar47[-4];
            piVar47[-5] = piVar47[-5];
            if (pcRam0142438c == (code *)0x0) {
              pcRam0142438c =
                   (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0142438c)(pUVar18,uVar9);
            return;
          }
        }
        else {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar18,false,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar42 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar12 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)(iVar42 + 0x290),(void *)0x0),
              pUVar12 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar12 = UnityEngine.Transform::GetChild(pUVar12,1,(void *)0x0),
              pUVar12 != (UnityEngine_Transform *)0x0 &&
              (pUVar18 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar12,*(void **)puVar45),
              pUVar18 != (UnityEngine_GUILayer *)0x0)))) {
            uVar9 = 0;
            goto LAB_00112196;
          }
        }
      }
      __this_00 = (EnemyBoss *)func_0x00e899f0();
      piVar47[-6] = 0x1121a5;
      piVar47[-7] = (int)(piVar47 + -2);
      *(ulonglong *)(piVar47 + -9) = uVar92;
      if (cRam0141cffc == '\0') {
        uVar9 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar9;
        cRam0141cffc = '\x01';
      }
      EnemyBoss::set_CanShot(__this_00,true,(void *)0x0);
      puVar45 = PTR_DAT_0127c980;
      pUVar32 = __this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar32 != (UnityEngine_Animation *)0x0) &&
         (pUVar16 = UnityEngine.Animation::get_Item
                              (pUVar32,*(System_String **)(*(int *)(*(int *)puVar45 + 0x50) + 0xac),
                               (void *)0x0), pUVar16 != (UnityEngine_AnimationState *)0x0)) {
        iVar40 = (int)*(ulonglong *)(piVar47 + -9);
        iVar14 = piVar47[-8];
        iVar42 = piVar47[-7];
        iVar46 = piVar47[-6];
        piVar47 = piVar47 + -5;
UnityEngine_AnimationState_set_time:
        piVar47[-1] = iVar46;
        piVar47[-2] = iVar42;
        piVar47[-3] = (int)puVar41;
        piVar47[-4] = iVar14;
        piVar47[-5] = iVar40;
        if (pcRam01423e20 == (code *)0x0) {
          pcRam01423e20 =
               (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e20)(pUVar16,0);
        return;
      }
      unaff_r11 = (EnemyBoss *)func_0x00e899f0();
      piVar47[-10] = 0x112225;
      piVar47[-0xb] = (int)(piVar47 + -7);
      piVar47[-0xc] = (int)puVar41;
      piVar47[-0xd] = (int)puVar45;
      piVar47[-0xe] = (int)pUVar32;
      piVar47[-0xf] = (int)pEVar13;
      piVar47[-0x10] = (int)unaff_r10;
      piVar47[-0x11] = (int)pEVar11;
      *(undefined8 *)(piVar47 + -0x13) = unaff_d8;
      if (cRam0141d000 == '\0') {
        uVar9 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar9;
        uVar9 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
        uVar9 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
        uVar9 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar9;
        uVar9 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar9;
        uVar9 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar9;
        uVar9 = func_0x00e8f1d0(500);
        *(undefined4 *)PTR_DAT_0127da6c = uVar9;
        cRam0141d000 = '\x01';
      }
      piVar47[-0x15] = 0;
      piVar47[-0x16] = 0;
      piVar47[-0x18] = 0;
      piVar47[-0x19] = 0;
      pSVar36 = *(System_String **)PTR_DAT_0127da64;
      piVar47[-0x14] = 0;
      piVar47[-0x17] = 0;
      pUVar19 = UnityEngine.Resources::Load((void *)0x0,pSVar36,(void *)0x0);
      pUVar38 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
      pUVar5 = (UnityEngine_Object *)0x0;
      if ((pUVar19 != (UnityEngine_Object *)0x0) && (pUVar19->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar5 = pUVar19;
      }
      pUVar12 = unaff_r11->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        iVar40 = *(int *)pUVar38;
        pUVar38 = (UnityEngine_GameObject *)0x0;
        pUVar20 = UnityEngine.Transform::FindChild
                            (pUVar12,*(System_String **)(*(int *)(iVar40 + 0x50) + 0x28),(void *)0x0
                            );
        if (pUVar20 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar47 + -0x1c),pUVar20);
          pEVar11 = (EnemyBoss *)piVar47[-0x1c];
          unaff_r10 = (UnityEngine_Object *)piVar47[-0x1b];
          pUVar12 = (UnityEngine_Transform *)piVar47[-0x1a];
          UVar78 = UnityEngine.Quaternion::get_identity(piVar47 + -0x20,(void *)0x0);
          piVar47[-0x2f] = (int)pUVar12;
          piVar47[-0x2e] = piVar47[-0x20];
          piVar47[-0x2d] = piVar47[-0x1f];
          piVar47[-0x2c] = piVar47[-0x1e];
          piVar47[-0x2b] = piVar47[-0x1d];
          piVar47[-0x2a] = 0;
          UVar85.x = UVar78.w;
          UVar85.y = (float)extraout_s4_11;
          UVar85.w = (float)extraout_s6;
          UVar85.z = (float)extraout_s5_11;
          pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar78._0_12_,UVar85,pEVar11);
          puVar41 = PTR_DAT_0127cb44;
          pUVar8 = pUVar38;
          if (pUVar5 != (UnityEngine_Object *)0x0) {
            if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
              pUVar5 = (UnityEngine_Object *)0x0;
            }
            pUVar8 = (UnityEngine_GameObject *)pUVar5;
          }
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
          iVar40 = *(int *)PTR_DAT_0127cb44;
          fVar48 = extraout_s4_12;
          z_01 = extraout_s5_12;
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var_14;
            UVar78 = (UnityEngine_Quaternion)(auVar1 << 0x20);
            iVar40 = *(int *)puVar41;
            fVar48 = extraout_s4_13;
            z_01 = extraout_s5_13;
          }
          auVar79._12_4_ = UVar78.w;
          auVar79._0_8_ = UVar78._0_8_;
          auVar79._8_4_ = 0x3dcccccd;
          auVar80._4_12_ = auVar79._4_12_;
          auVar80._0_4_ = *(undefined4 *)(*(int *)(iVar40 + 0x50) + 0x4c);
          piVar47[-0x2f] = 0;
          uVar49 = FixedToFP(auVar80._0_8_,0,0,0,0x20);
          auVar81._8_8_ = auVar79._8_8_;
          auVar81._0_8_ = FloatVectorAdd(uVar49,auVar81._8_8_,2);
          UnityEngine.Vector3::_ctor(auVar81._0_12_,auVar79._12_4_,fVar48,z_01,piVar47 + -0x16);
          pUVar38 = (UnityEngine_GameObject *)0x0;
          if (pUVar8 != (UnityEngine_GameObject *)0x0) {
            pUVar21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar8,*(void **)PTR_DAT_0127d790);
            piVar47[-0x2f] = piVar47[-0x14];
            piVar47[-0x2e] = (int)pEVar11;
            piVar47[-0x2d] = (int)unaff_r10;
            piVar47[-0x2c] = (int)pUVar12;
            piVar47[-0x2b] = 0;
            b_10.x = auVar81._12_4_;
            b_10.y = (float)extraout_s4_14;
            b_10.z = extraout_s5_14;
            UVar51 = UnityEngine.Vector3::op_Subtraction
                               (piVar47 + -0x23,auVar81._0_12_,b_10,(void *)0x0);
            piVar47[-0x17] = piVar47[-0x21];
            *(undefined8 *)(piVar47 + -0x19) = *(undefined8 *)(piVar47 + -0x23);
            auVar82._0_12_ = UnityEngine.Vector3::get_normalized(UVar51,piVar47 + -0x26);
            auVar82._12_4_ = d_01;
            auVar83._4_12_ = auVar82._4_12_;
            auVar83._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
            piVar47[-0x2d] = 0;
            piVar47[-0x2e] = (int)auVar83._0_4_;
            piVar47[-0x2f] = piVar47[-0x24];
            auVar84._0_8_ = auVar83._0_8_;
            auVar84._8_8_ = auVar82._8_8_;
            UnityEngine.Vector3::op_Multiply(piVar47 + -0x29,auVar84._0_12_,d_01,(void *)0x0);
            pUVar38 = (UnityEngine_GameObject *)0x0;
            if (pUVar21 != (UnityEngine_SpriteRenderer *)0x0) {
              iVar40 = piVar47[-0xffffffff00000029];
              iVar14 = piVar47[-0xffffffff00000028];
              pUVar21[1].m_UnityRuntimeReferenceData.instanceID = piVar47[-0x27];
              pUVar21[1].klass = (void *)iVar40;
              pUVar21[1].monitor = (void *)iVar14;
              pUVar21[2].klass = (void *)unaff_r11[1].maxHp;
              pUVar21[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
              pUVar21[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
              pUVar21[2].m_UnityRuntimeReferenceData.instanceID = 0;
              puVar41 = PTR_DAT_0127da68;
              pUVar21[3].klass = (void *)unaff_r11->enemyType;
              pUVar21[3].monitor = *(void **)puVar41;
              puVar41 = PTR_DAT_0127da6c;
              pUVar21[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
              EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar41,(void *)0x0);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      pEVar13 = pUVar12->klass;
      pvVar39 = pUVar12->monitor;
      iVar40 = (pUVar12->m_UnityRuntimeReferenceData).instanceID;
      puVar41 = (pUVar12->m_UnityRuntimeReferenceData).cachedPtr;
      pvVar43 = pUVar12[1].klass;
      piVar47[-0x30] = 0x1124c7;
      piVar47[-0x31] = (int)pvVar43;
      piVar47[-0x32] = (int)&pUVar38[-0xd].monitor;
      piVar47[-0x33] = (int)&pUVar12[1].monitor;
      if (cRam0141d004 == '\0') {
        uVar9 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar39,iVar40);
        *(undefined4 *)PTR_DAT_0127c980 = uVar9;
        cRam0141d004 = '\x01';
      }
      EnemyBoss::set_CanShot(pEVar13,true,(void *)0x0);
      puVar45 = PTR_DAT_0127c980;
      pUVar32 = pEVar13->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar32 != (UnityEngine_Animation *)0x0) &&
         (pUVar16 = UnityEngine.Animation::get_Item
                              (pUVar32,*(System_String **)(*(int *)(*(int *)puVar45 + 0x50) + 0x58),
                               (void *)0x0), pUVar16 != (UnityEngine_AnimationState *)0x0)) {
        iVar40 = piVar47[-0x33];
        iVar14 = piVar47[-0x32];
        iVar42 = piVar47[-0x31];
        iVar46 = piVar47[-0x30];
        piVar47 = piVar47 + -0x2f;
        goto UnityEngine_AnimationState_set_time;
      }
      pEVar13 = (EnemyBoss *)func_0x00e899f0();
      piVar47[-0x34] = 0x11254b;
      piVar47[-0x35] = (int)(piVar47 + -0x31);
      piVar47[-0x36] = (int)puVar41;
      piVar47[-0x37] = (int)puVar45;
      piVar47[-0x38] = (int)pUVar32;
      piVar47[-0x39] = (int)unaff_r11;
      piVar47[-0x3a] = (int)unaff_r10;
      piVar47[-0x3b] = (int)pEVar11;
      puVar30 = (undefined8 *)((uint)(piVar47 + -0x3f) & 0xfffffff0);
      *puVar30 = unaff_d8;
      puVar30[1] = unaff_d9;
      uVar9 = 0x141d008;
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
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
      unaff_r10 = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pUVar5;
      }
      *(UnityEngine_Object **)((int)puVar30 - 0x8c) = unaff_r10;
      pUVar21 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
      pUVar12 = pEVar13->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
         (pUVar20 = UnityEngine.Transform::FindChild
                              (pUVar12,*(System_String **)(*(int *)(*(int *)pUVar21 + 0x50) + 0x28),
                               (void *)0x0), pUVar20 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar30 - 0xc),pUVar20);
        pUVar12 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)(puVar30 + -0xf) = *(undefined4 *)((int)puVar30 - 0xc);
        *(undefined4 *)((int)puVar30 - 0x7c) = *(undefined4 *)(puVar30 + -1);
        *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)((int)puVar30 - 4);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
        *(undefined **)((int)puVar30 - 0x84) = PTR_DAT_0127c750;
        *(undefined **)(puVar30 + -0x11) = PTR_DAT_0127d790;
        *(undefined **)(puVar30 + -0x12) = PTR_DAT_0127da68;
        while( true ) {
          uVar9 = 0;
          UVar78 = UnityEngine.Quaternion::get_identity((void *)((int)puVar30 - 0x1c),(void *)0x0);
          uVar22 = *(undefined4 *)((int)puVar30 - 0x1c);
          uVar25 = *(undefined4 *)(puVar30 + -3);
          uVar28 = *(undefined4 *)((int)puVar30 - 0x14);
          uVar29 = *(undefined4 *)(puVar30 + -2);
          pUVar21 = *(UnityEngine_SpriteRenderer **)(puVar30 + -0x10);
          *(UnityEngine_SpriteRenderer **)(puVar30 + -0x16) = pUVar21;
          *(undefined4 *)((int)puVar30 - 0xac) = uVar22;
          *(undefined4 *)(puVar30 + -0x15) = uVar25;
          *(undefined4 *)((int)puVar30 - 0xa4) = uVar28;
          *(undefined4 *)(puVar30 + -0x14) = uVar29;
          *(undefined4 *)((int)puVar30 - 0x9c) = 0;
          rotation.x = UVar78.w;
          rotation.y = (float)extraout_s4_15;
          rotation.w = (float)extraout_s6_00;
          rotation.z = (float)extraout_s5_15;
          unaff_r11 = (EnemyBoss *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,unaff_r10,UVar78._0_12_,rotation,
                                 *(void **)(puVar30 + -0xf));
          if (((unaff_r11 == (EnemyBoss *)0x0) ||
              (unaff_r11->klass != (void *)**(undefined4 **)((int)puVar30 - 0x84))) ||
             (unaff_r11 == (EnemyBoss *)0x0)) break;
          unaff_r10 = (UnityEngine_Object *)
                      UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar52 = UnityEngine.Transform::get_up
                             ((UnityEngine_Transform *)(puVar30 + -5),pEVar13->enemyTransform);
          uVar22 = *(undefined4 *)((int)puVar30 - 0x24);
          uVar49 = FixedToFP(CONCAT44(pUVar12,pUVar12),0,0,0,0x20);
          *(UnityEngine_Transform **)((int)puVar30 - 0x74) = pUVar12;
          *(undefined4 *)(puVar30 + -0x16) = uVar22;
          *(undefined4 *)((int)puVar30 - 0xac) = *(undefined4 *)(puVar30 + -4);
          *(undefined4 *)(puVar30 + -0x15) = 0;
          uVar49 = FloatVectorMult(uVar49,unaff_d8,2,0x20);
          uVar50 = FloatVectorAdd(uVar49,unaff_d9,2);
          axis.z = extraout_s3_10;
          axis.x = (float)SUB84(uVar50,4);
          axis.y = UVar52.z;
          UnityEngine.Quaternion::AngleAxis(puVar30 + -7,(float)uVar50,axis,(void *)0x0);
          if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar85 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(puVar30 + -9),pEVar13->enemyTransform);
          uVar22 = *(undefined4 *)((int)puVar30 - 0x2c);
          pUVar21 = *(UnityEngine_SpriteRenderer **)(puVar30 + -9);
          uVar9 = *(undefined4 *)((int)puVar30 - 0x44);
          uVar25 = *(undefined4 *)(puVar30 + -8);
          uVar28 = *(undefined4 *)((int)puVar30 - 0x3c);
          *(undefined4 *)(puVar30 + -0x16) = *(undefined4 *)(puVar30 + -6);
          *(undefined4 *)((int)puVar30 - 0xac) = uVar22;
          *(UnityEngine_SpriteRenderer **)(puVar30 + -0x15) = pUVar21;
          *(undefined4 *)((int)puVar30 - 0xa4) = uVar9;
          *(undefined4 *)(puVar30 + -0x14) = uVar25;
          pUVar12 = (UnityEngine_Transform *)0x0;
          *(undefined4 *)((int)puVar30 - 0x9c) = uVar28;
          *(undefined4 *)(puVar30 + -0x13) = 0;
          UVar78.y = (float)extraout_s5_16;
          UVar78.x = (float)extraout_s4_16;
          UVar78.z = (float)extraout_s6_01;
          UVar78.w = extraout_s7;
          UVar78 = UnityEngine.Quaternion::op_Multiply(puVar30 + -0xb,UVar85,UVar78,(void *)0x0);
          if (unaff_r10 == (UnityEngine_Object *)0x0) break;
          pvVar39 = *(void **)(puVar30 + -0xb);
          *(undefined4 *)(puVar30 + -0x16) = *(undefined4 *)((int)puVar30 - 0x4c);
          *(undefined4 *)((int)puVar30 - 0xac) = 0;
          UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar78,pvVar39);
          pUVar21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)unaff_r11,
                               (void *)**(undefined4 **)(puVar30 + -0x11));
          pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pUVar20 == (UnityEngine_Transform *)0x0) break;
          auVar86._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)((int)puVar30 - 100),pUVar20);
          auVar86._12_4_ = d_02;
          auVar87._4_12_ = auVar86._4_12_;
          auVar87._0_4_ = pEVar13[1].aStarPathFinding;
          uVar9 = *(undefined4 *)((int)puVar30 - 0x5c);
          *(undefined4 *)(puVar30 + -0x15) = 0;
          *(AStarPathFinding **)((int)puVar30 - 0xac) = auVar87._0_4_;
          *(undefined4 *)(puVar30 + -0x16) = uVar9;
          auVar88._0_8_ = auVar87._0_8_;
          auVar88._8_8_ = auVar86._8_8_;
          UnityEngine.Vector3::op_Multiply(puVar30 + -0xe,auVar88._0_12_,d_02,(void *)0x0);
          unaff_r10 = *(UnityEngine_Object **)((int)puVar30 - 0x8c);
          uVar9 = 0;
          pUVar12 = *(UnityEngine_Transform **)((int)puVar30 - 0x74);
          if (pUVar21 == (UnityEngine_SpriteRenderer *)0x0) break;
          uVar49 = puVar30[-0xe];
          pUVar12 = (UnityEngine_Transform *)((int)&pUVar12->klass + 1);
          pUVar21[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar30 + -0xd);
          pUVar21[1].klass = (void *)(int)uVar49;
          pUVar21[1].monitor = (void *)(int)((ulonglong)uVar49 >> 0x20);
          pUVar21[2].klass = (void *)pEVar13->shotDamage;
          pUVar21[2].monitor = (void *)pEVar13[1].runSpeed;
          pUVar21[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
          pUVar21[2].m_UnityRuntimeReferenceData.instanceID = 0;
          pUVar21[3].klass = (void *)pEVar13->enemyType;
          pUVar21[3].monitor = (void *)**(undefined4 **)(puVar30 + -0x12);
          pUVar21[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar13[1].enemyType;
          if (4 < (int)pUVar12) {
            EnemyBoss::PlaySoundSingle(pEVar13,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
            return;
          }
        }
      }
      uVar49 = func_0x00e899f0();
      puVar26 = (undefined4 *)((ulonglong)uVar49 >> 0x20);
      pEVar11 = (EnemyBoss *)uVar49;
      *puVar26 = extraout_r2_04;
      puVar26[1] = pUVar12;
      puVar26[2] = uVar9;
      puVar26[3] = piVar47 + -0x35;
      *(undefined4 *)((int)puVar30 - 0xb4) = 0x11284b;
      *(int **)(puVar30 + -0x17) = piVar47 + -0x35;
      *(UnityEngine_SpriteRenderer **)((int)puVar30 - 0xbc) = pUVar21;
      *(undefined4 *)(puVar30 + -0x18) = uVar9;
      *(UnityEngine_Transform **)((int)puVar30 - 0xc4) = pUVar12;
      *(EnemyBoss **)(puVar30 + -0x19) = pEVar13;
      puVar30[-0x1c] = unaff_d8;
      puVar30[-0x1b] = unaff_d9;
      puVar30[-0x1a] = unaff_d10;
      uVar9 = 0x141d00c;
      if (cRam0141d00c == '\x01') {
        iVar40 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar40 = func_0x00e8e7f8(0xc2,puVar26 + 4);
        *(int *)PTR_DAT_0127c980 = iVar40;
        cRam0141d00c = '\x01';
      }
      pUVar32 = pEVar11->animation;
      if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar41 = PTR_DAT_0127c980;
      if ((pUVar32 != (UnityEngine_Animation *)0x0) &&
         (pUVar16 = UnityEngine.Animation::get_Item
                              (pUVar32,*(System_String **)
                                        (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                               (void *)0x0), pUVar21 = (UnityEngine_SpriteRenderer *)puVar41,
         pUVar16 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar16,(void *)0x0);
        pUVar32 = extraout_r0_03;
        if ((pEVar11->animation != (UnityEngine_Animation *)0x0) &&
           ((pUVar16 = UnityEngine.Animation::get_Item
                                 (pEVar11->animation,
                                  *(System_String **)(*(int *)(*(int *)puVar41 + 0x50) + 0xb4),
                                  (void *)0x0), pUVar16 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar16,(void *)0x0),
            pUVar17 != (UnityEngine_AnimationClip *)0x0)))) {
          pUVar32 = (UnityEngine_Animation *)0x0;
          UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
          fVar48 = (float)extraout_r0_03 / extraout_r0_04;
          unaff_d8 = CONCAT44(extraout_r0_03,fVar48);
          EnemyBoss::GetPlayerHorizontalAngle(pEVar11,(void *)0x0);
          unaff_d9 = CONCAT44(extraout_r0_05,extraout_r0_05);
          Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)pEVar11,method_00);
          unaff_d10 = CONCAT44(extraout_r0_06,extraout_r0_06);
          pUVar21 = (UnityEngine_SpriteRenderer *)0x10;
          while( true ) {
            pvVar39 = pEVar11[1].klass;
            uVar9 = 0;
            if (pvVar39 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar39 + 0xc) <= pUVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&pUVar21->klass + (int)pvVar39) < fVar48) {
              pvVar39 = pEVar11[1].klass;
              uVar9 = 0;
              if (pvVar39 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar39 + 0xc) <= pUVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (fVar48 < *(float *)((int)&pUVar21->monitor + (int)pvVar39)) {
                pvVar39 = pEVar11[1].klass;
                uVar9 = 0;
                if (pvVar39 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar39 + 0xc) <= pUVar32) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(float *)((int)&(pUVar21->m_UnityRuntimeReferenceData).instanceID +
                              (int)pvVar39) < extraout_r0_05) {
                  pvVar39 = pEVar11[1].klass;
                  uVar9 = 0;
                  if (pvVar39 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar39 + 0xc) <= pUVar32) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_05 <
                      *(float *)((int)pvVar39 +
                                (int)&(pUVar21->m_UnityRuntimeReferenceData).cachedPtr)) {
                    pvVar39 = pEVar11[1].klass;
                    uVar9 = 0;
                    if (pvVar39 == (void *)0x0) break;
                    if (*(UnityEngine_Animation **)((int)pvVar39 + 0xc) <= pUVar32) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (extraout_r0_06 < *(float *)((int)&pUVar21[1].klass + (int)pvVar39)) {
                      return;
                    }
                  }
                }
              }
            }
            pUVar32 = (UnityEngine_Animation *)((int)&pUVar32->klass + 1);
            pUVar21 = (UnityEngine_SpriteRenderer *)&pUVar21[1].monitor;
            if (4 < (int)pUVar32) {
              return;
            }
          }
        }
      }
      iVar40 = func_0x00e899f0();
      *(undefined4 *)((int)puVar30 - 0xe4) = 0x112a29;
      *(undefined8 **)(puVar30 + -0x1d) = puVar30 + -0x17;
      *(UnityEngine_SpriteRenderer **)((int)puVar30 - 0xec) = pUVar21;
      *(UnityEngine_Animation **)(puVar30 + -0x1e) = pUVar32;
      *(undefined4 *)((int)puVar30 - 0xf4) = uVar9;
      *(undefined4 *)((int)puVar30 - 0xfc) = 0;
      *(undefined4 *)(puVar30 + -0x20) = 0;
      *(undefined4 *)(puVar30 + -0x1f) = 0;
      if ((*(Player **)(iVar40 + 0x50) != (Player *)0x0) &&
         (pUVar12 = Player::GetTransform(*(Player **)(iVar40 + 0x50),(void *)0x0),
         pUVar12 != (UnityEngine_Transform *)0x0)) {
        pUVar21 = (UnityEngine_SpriteRenderer *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar30 - 0x10c),pUVar12)
        ;
        if (*(void **)(iVar40 + 0xc) != (void *)0x0) {
          UVar51 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar30 + -0x23),*(void **)(iVar40 + 0xc));
          uVar9 = *(undefined4 *)((int)puVar30 - 0x114);
          uVar22 = *(undefined4 *)(puVar30 + -0x22);
          *(undefined4 *)(puVar30 + -0x27) = *(undefined4 *)((int)puVar30 - 0x104);
          *(undefined4 *)((int)puVar30 - 0x134) = *(undefined4 *)(puVar30 + -0x23);
          *(undefined4 *)(puVar30 + -0x26) = uVar9;
          *(undefined4 *)((int)puVar30 - 300) = uVar22;
          *(undefined4 *)(puVar30 + -0x25) = 0;
          b_11.y = (float)extraout_s4_17;
          b_11.x = (float)extraout_s3_11;
          b_11.z = extraout_s5_17;
          UVar51 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar30 - 0x124),UVar51,b_11,(void *)0x0);
          *(undefined4 *)(puVar30 + -0x1f) = *(undefined4 *)((int)puVar30 - 0x11c);
          puVar30[-0x20] = *(undefined8 *)((int)puVar30 - 0x124);
          *(undefined4 *)((int)puVar30 - 0xfc) = 0;
          UnityEngine.Vector3::get_sqrMagnitude(UVar51,puVar30 + -0x20);
          return;
        }
      }
      pDVar34 = (Dragon *)func_0x00e899f0();
      *(undefined4 *)((int)puVar30 - 0x13c) = 0x112a91;
      *(undefined8 **)(puVar30 + -0x28) = puVar30 + -0x1d;
      *(UnityEngine_SpriteRenderer **)((int)puVar30 - 0x144) = pUVar21;
      *(UnityEngine_Animation **)(puVar30 + -0x29) = pUVar32;
      piVar47 = (int *)((int)puVar30 - 0x14c);
      *piVar47 = iVar40;
      *(undefined8 *)((int)puVar30 - 0x154) = unaff_d8;
      if (cRam0141d010 == '\0') {
        uVar9 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar9;
        uVar9 = func_0x00e8f1d0(0x1f6);
        *(undefined4 *)PTR_DAT_0127da74 = uVar9;
        cRam0141d010 = '\x01';
      }
      puVar41 = PTR_DAT_0127c980;
      pUVar32 = pDVar34->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar32 == (UnityEngine_Animation *)0x0) ||
         (pUVar16 = UnityEngine.Animation::get_Item
                              (pUVar32,*(System_String **)(*(int *)(*(int *)puVar41 + 0x50) + 0xbc),
                               (void *)0x0), pUVar16 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
        func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      UnityEngine.AnimationState::get_time(pUVar16,(void *)0x0);
      if ((pDVar34->animation == (UnityEngine_Animation *)0x0) ||
         ((pUVar16 = UnityEngine.Animation::get_Item
                               (pDVar34->animation,
                                *(System_String **)(*(int *)(*(int *)puVar41 + 0x50) + 0xbc),
                                (void *)0x0), pUVar16 == (UnityEngine_AnimationState *)0x0 ||
          (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar16,(void *)0x0),
          pUVar17 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
      UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
      if ((0.24 < extraout_r0_07 / extraout_r0_08) && (extraout_r0_07 / extraout_r0_08 < 0.74))
      goto code_r0x00112b6a;
      uVar92 = ZEXT48(pDVar34);
      unaff_d8 = *(undefined8 *)((int)puVar30 - 0x154);
      pDVar34 = (Dragon *)*piVar47;
      puVar41 = *(undefined **)(puVar30 + -0x29);
      iVar40 = *(int *)((int)puVar30 - 0x144);
      pppppppuVar44 = *(undefined4 ********)(puVar30 + -0x28);
      iVar14 = *(int *)((int)puVar30 - 0x13c);
      piVar47 = (int *)(puVar30 + -0x27);
      pEVar13 = unaff_r11;
    } while( true );
  }
  pSVar24 = *(System_String **)PTR_DAT_0127da5c;
  puVar30 = &uStack_3a0;
  iVar14 = iStack_3b0;
  pSVar36 = pSStack_3ac;
  pppppppuVar44 = pppppppuStack_3a8;
  uVar9 = uStack_3a4;
code_r0x00122758:
  *(undefined4 *)((int)puVar30 + -4) = uVar9;
  *(undefined4 ********)(puVar30 + -1) = pppppppuVar44;
  *(int *)((int)puVar30 + -0xc) = iVar40;
  *(System_String **)(puVar30 + -2) = pSVar36;
  *(int *)((int)puVar30 + -0x14) = iVar14;
  *(EnemyBoss **)(puVar30 + -3) = unaff_r11;
  *(UnityEngine_Object **)((int)puVar30 + -0x1c) = unaff_r10;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pDVar34->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar51 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar30 + -5),pDVar34->enemyTransform);
    if (__this_01 != (AudioManager *)0x0) {
      *(undefined4 *)(puVar30 + -6) = *(undefined4 *)(puVar30 + -4);
      *(undefined4 *)((int)puVar30 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt(__this_01,pSVar24,UVar51,*(void **)(puVar30 + -5));
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar30 + -0x34) = 0x1227a3;
  piVar47 = (int *)(puVar30 + -7);
  *piVar47 = (int)(puVar30 + -1);
  *(undefined4 *)((int)puVar30 + -0x3c) = pSVar24;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) {
    __this_02 = (AudioManager *)func_0x00e899f0();
  }
  uVar9 = *(undefined4 *)((int)puVar30 + -0x3c);
  *(undefined4 *)((int)puVar30 + -0x34) = *(undefined4 *)((int)puVar30 + -0x34);
  *piVar47 = *piVar47;
  *(Dragon **)((int)puVar30 + -0x3c) = pDVar34;
  *(AudioManager **)(puVar30 + -8) = __this_01;
  *(undefined4 *)((int)puVar30 + -0x44) = uVar9;
  *(EnemyBoss **)(puVar30 + -9) = unaff_r11;
  *(UnityEngine_Object **)((int)puVar30 + -0x4c) = unaff_r10;
  *(EnemyBoss **)(puVar30 + -10) = pEVar11;
  puVar30 = (undefined8 *)((uint)(puVar30 + -0x12) & 0xfffffff0);
  *puVar30 = unaff_d8;
  puVar30[1] = unaff_d9;
  puVar30[2] = unaff_d10;
  puVar30[3] = unaff_d11;
  puVar30[4] = unaff_d12;
  puVar30[5] = unaff_d13;
  puVar30[6] = unaff_d14;
  puVar30[7] = unaff_d15;
  uVar37 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar30 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar30 + -3) = &UNK_01257d10;
  *(int **)((int)puVar30 - 0x14) = piVar47;
  *(undefined8 **)((int)puVar30 - 0xc) = puVar30 + -0x10;
  *(undefined **)(puVar30 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar30 - 0x34,&UNK_00066661,0);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    pEVar11 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar30 + -6) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar30 - 0x3c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar30 - 0x3c);
  *(undefined4 *)(puVar30 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar30 + -6) = 0xffffffff;
  pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar40 = -1;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    func_0x00047c54(pEVar11);
  }
  else {
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar30 - 0x44,4);
    uVar9 = *(undefined4 *)((int)puVar30 - 0x44);
    pcVar27 = (code *)**(undefined4 **)(puVar30 + -8);
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    uVar9 = (*pcVar27)(uVar9);
    *(undefined4 *)(puVar30 + -7) = uVar9;
    if (*(int *)(puVar30 + -7) == 0) {
      *(undefined4 *)(puVar30 + -6) = 0x11;
      uVar49 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar30 + -0xe) = extraout_r1_11;
      uVar37 = 0x12;
      uVar49 = CONCAT44(PTR_DAT_0127c754,(int)puVar30 - 0x4c);
      *(undefined **)(puVar30 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar30 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar30 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar30 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar49 >> 0x20);
      *(uint *)(puVar30 + -6) = uVar37;
      func_0x00e97d9c((int)uVar49,1,uVar9,*(undefined4 *)(puVar30 + -7));
      uVar9 = *(undefined4 *)((int)puVar30 - 0x4c);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -9);
      *(undefined4 *)(puVar30 + -6) = 0x13;
      iVar40 = (*pcVar27)(uVar9);
      __this_02 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar40 == 0) break;
      uVar9 = **(undefined4 **)(puVar30 + -0xc);
      *(undefined4 *)(puVar30 + -6) = 1;
      func_0x00e97d9c((int)puVar30 - 0x5c,0,uVar9,*(undefined4 *)(puVar30 + -7));
      uVar9 = *(undefined4 *)((int)puVar30 - 0x5c);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -0xb);
      *(undefined4 *)(puVar30 + -6) = 2;
      uVar9 = (*pcVar27)(uVar9);
      uVar22 = **(undefined4 **)(puVar30 + -0xd);
      *(undefined4 *)(puVar30 + -6) = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar22);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar30 + -6) = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_00;
      }
      *(undefined4 *)(puVar30 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar30 - 0x74) = pUVar5;
      pSVar36 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar30 + -6) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar30 - 100);
      *(undefined4 *)(puVar30 + -6) = 7;
      bVar3 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar49 = CONCAT44(*(undefined4 *)(puVar30 + -0xc),(int)puVar30 - 0x4c);
      uVar37 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar30 + -6) = 8;
        pSVar36 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar30 - 0x74),(void *)0x0);
        *(System_String **)(puVar30 + -0xf) = pSVar36;
        if (((*(byte *)(**(int **)((int)puVar30 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar30 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar30 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar36 = (System_String *)**(undefined4 **)((int)puVar30 - 100);
        *(undefined4 *)(puVar30 + -6) = 10;
        pSVar36 = System.String::Concat
                            ((void *)0x0,pSVar36,*(System_String **)(puVar30 + -0xe),(void *)0x0);
        pSVar24 = *(System_String **)(puVar30 + -0xf);
        if (pSVar24 == (System_String *)0x0) {
          *(undefined4 *)(puVar30 + -6) = 0xb;
          func_0x00e899f0();
          pSVar36 = extraout_r1_01;
          pSVar24 = extraout_r2;
        }
        *(undefined4 *)(puVar30 + -6) = 0xc;
        bVar3 = System.String::Equals(pSVar24,pSVar36,(void *)0x0);
        uVar49 = CONCAT44(*(undefined4 *)(puVar30 + -0xc),(int)puVar30 - 0x4c);
        uVar37 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar30 + -6) = 0xd;
          pUVar38 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar30 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar30 - 0x74) = pUVar38;
          if (*(int *)((int)puVar30 - 0x3c) == 0) {
            *(undefined4 *)(puVar30 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar9 = *(undefined4 *)((int)puVar30 - 0x3c);
          *(undefined4 *)(puVar30 + -6) = 0xf;
          func_0x00e97d5c((int)puVar30 - 0x54,0x1e,uVar9);
          uVar22 = *(undefined4 *)((int)puVar30 - 0x74);
          uVar9 = *(undefined4 *)((int)puVar30 - 0x54);
          pcVar27 = (code *)**(undefined4 **)(puVar30 + -10);
          *(undefined4 *)(puVar30 + -6) = 0x10;
          (*pcVar27)(uVar9,uVar22);
          uVar37 = 0x12;
          uVar49 = CONCAT44(*(undefined4 *)(puVar30 + -0xc),(int)puVar30 - 0x4c);
        }
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    iVar40 = 0x85;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar30 + -6) = 0xffffffff;
    iVar14 = func_0x00e91ac4(*(undefined4 *)(puVar30 + -7),uVar9);
    if (iVar14 != 0) {
      uVar9 = __this_02->klass;
      *(undefined4 *)(puVar30 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar30 - 0x44,0,uVar9);
      uVar9 = *(undefined4 *)((int)puVar30 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -8);
      *(undefined4 *)(puVar30 + -6) = 0xffffffff;
      (*pcVar27)(uVar9);
    }
    if (*(int *)((int)puVar30 - 0x3c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar30 - 0x3c);
      *(undefined4 *)(puVar30 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar30 - 0x44,0x17,uVar9);
      uVar9 = *(undefined4 *)((int)puVar30 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -8);
      *(undefined4 *)(puVar30 + -6) = 0xffffffff;
      iVar40 = (*pcVar27)(uVar9);
      puVar41 = PTR_DAT_0127c750;
      if (0 < iVar40) {
        iVar14 = 0;
        do {
          uVar9 = *(undefined4 *)((int)puVar30 - 0x3c);
          *(undefined4 *)(puVar30 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar30 - 0x44,0x15,uVar9);
          uVar9 = *(undefined4 *)((int)puVar30 - 0x44);
          pcVar27 = (code *)**(undefined4 **)(puVar30 + -8);
          *(undefined4 *)(puVar30 + -6) = 0xffffffff;
          uVar9 = (*pcVar27)(uVar9,iVar14);
          uVar22 = *(undefined4 *)puVar41;
          *(undefined4 *)(puVar30 + -6) = 0xffffffff;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar9,uVar22);
          *(undefined4 *)(puVar30 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar40);
      }
      func_0x00e0bfa4((int)puVar30 - 0x34);
      return;
    }
  }
  *(undefined4 *)(puVar30 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar30 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar6 = (UnityEngine_Component *)(extraout_r2_00 + iVar40);
  *(undefined4 *)((int)puVar30 - 0x84) = 0x66795;
  *(int *)(puVar30 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar30 - 0x8c) = (int)pUVar6 * 0x400;
  *(int *)(puVar30 + -0x12) = iVar40;
  *(AudioManager **)((int)puVar30 - 0x94) = __this_02;
  *(EnemyBoss **)(puVar30 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar30 - 0x9c) = extraout_r1_11;
  *(EnemyBoss **)(puVar30 + -0x14) = pEVar11;
  puVar30[-0x1c] = unaff_d8;
  puVar30[-0x1b] = unaff_d9;
  puVar30[-0x1a] = unaff_d10;
  puVar30[-0x19] = unaff_d11;
  puVar30[-0x18] = unaff_d12;
  puVar30[-0x17] = unaff_d13;
  puVar30[-0x16] = unaff_d14;
  puVar30[-0x15] = unaff_d15;
  uVar37 = (uint)bRam0141c440;
  *(undefined **)((int)puVar30 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar30 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar30 - 0xf4) = puVar30 + -0x11;
  *(undefined8 **)((int)puVar30 - 0xec) = puVar30 + -0x2c;
  *(undefined **)(puVar30 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar30 - 0x114);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    pEVar11 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar30 - 0x11c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar30 - 0x11c);
  *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
  pUVar12 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar9 = 0xffffffff;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    func_0x00047c54(pEVar11);
  }
  else {
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar30 - 0x124,4);
    uVar9 = *(undefined4 *)((int)puVar30 - 0x124);
    pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x24);
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    uVar9 = (*pcVar27)(uVar9);
    *(undefined4 *)(puVar30 + -0x23) = uVar9;
    if (*(int *)(puVar30 + -0x23) == 0) {
      *(undefined4 *)(puVar30 + -0x22) = 0x11;
      uVar49 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar30 - 0x154) = extraout_r1_02;
      uVar37 = 0x12;
      *(undefined **)(puVar30 + -0x2a) = extraout_r2_00;
      uVar49 = CONCAT44(PTR_DAT_0127c754,(int)puVar30 - 300);
      *(undefined **)(puVar30 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar30 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar30 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar30 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar49 >> 0x20);
      *(uint *)(puVar30 + -0x22) = uVar37;
      func_0x00e97d9c((int)uVar49,1,uVar9,*(undefined4 *)(puVar30 + -0x23));
      uVar9 = *(undefined4 *)((int)puVar30 - 300);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x25);
      *(undefined4 *)(puVar30 + -0x22) = 0x13;
      iVar40 = (*pcVar27)(uVar9);
      pUVar6 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar40 == 0) break;
      uVar9 = **(undefined4 **)(puVar30 + -0x28);
      *(undefined4 *)(puVar30 + -0x22) = 1;
      func_0x00e97d9c((int)puVar30 - 0x13c,0,uVar9,*(undefined4 *)(puVar30 + -0x23));
      uVar9 = *(undefined4 *)((int)puVar30 - 0x13c);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x27);
      *(undefined4 *)(puVar30 + -0x22) = 2;
      uVar9 = (*pcVar27)(uVar9);
      uVar22 = **(undefined4 **)(puVar30 + -0x29);
      *(undefined4 *)(puVar30 + -0x22) = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar22);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar30 + -0x22) = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_03;
      }
      *(undefined4 *)(puVar30 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar30 + -0x2b) = pUVar5;
      pSVar36 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar30 + -0x22) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar30 - 0x144);
      *(undefined4 *)(puVar30 + -0x22) = 7;
      bVar3 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar49 = CONCAT44(*(undefined4 *)(puVar30 + -0x28),(int)puVar30 - 300);
      uVar37 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar30 + -0x22) = 8;
        pSVar36 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar30 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar30 - 0x15c) = pSVar36;
        if (((*(byte *)(**(int **)((int)puVar30 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar30 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar30 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar36 = (System_String *)**(undefined4 **)((int)puVar30 - 0x144);
        *(undefined4 *)(puVar30 + -0x22) = 10;
        pSVar24 = *(System_String **)((int)puVar30 - 0x154);
        *(undefined4 *)(puVar30 + -0x2c) = 0;
        pSVar36 = System.String::Concat
                            ((void *)0x0,pSVar36,pSVar24,*(System_String **)(puVar30 + -0x2a),
                             *(void **)(puVar30 + -0x2c));
        pSVar24 = *(System_String **)((int)puVar30 - 0x15c);
        if (pSVar24 == (System_String *)0x0) {
          *(undefined4 *)(puVar30 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar36 = extraout_r1_04;
          pSVar24 = extraout_r2_01;
        }
        *(undefined4 *)(puVar30 + -0x22) = 0xc;
        bVar3 = System.String::Equals(pSVar24,pSVar36,(void *)0x0);
        uVar49 = CONCAT44(*(undefined4 *)(puVar30 + -0x28),(int)puVar30 - 300);
        uVar37 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar30 + -0x22) = 0xd;
          pUVar38 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar30 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar30 + -0x2b) = pUVar38;
          if (*(int *)((int)puVar30 - 0x11c) == 0) {
            *(undefined4 *)(puVar30 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar9 = *(undefined4 *)((int)puVar30 - 0x11c);
          *(undefined4 *)(puVar30 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar30 - 0x134,0x1e,uVar9);
          uVar9 = *(undefined4 *)((int)puVar30 - 0x134);
          pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x26);
          *(undefined4 *)(puVar30 + -0x22) = 0x10;
          (*pcVar27)(uVar9,*(undefined4 *)(puVar30 + -0x2b));
          uVar37 = 0x12;
          uVar49 = CONCAT44(*(undefined4 *)(puVar30 + -0x28),(int)puVar30 - 300);
        }
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    uVar9 = 0x86;
    uVar22 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
    iVar40 = func_0x00e91ac4(*(undefined4 *)(puVar30 + -0x23),uVar22);
    if (iVar40 != 0) {
      uVar22 = pUVar6->klass;
      *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar30 - 0x124,0,uVar22);
      uVar22 = *(undefined4 *)((int)puVar30 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x24);
      *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
      (*pcVar27)(uVar22);
    }
    if (*(int *)((int)puVar30 - 0x11c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar30 - 0x11c);
      *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar30 - 0x124,0x17,uVar9);
      uVar9 = *(undefined4 *)((int)puVar30 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x24);
      *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
      iVar40 = (*pcVar27)(uVar9);
      puVar41 = PTR_DAT_0127c750;
      if (0 < iVar40) {
        iVar14 = 0;
        do {
          uVar9 = *(undefined4 *)((int)puVar30 - 0x11c);
          *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar30 - 0x124,0x15,uVar9);
          uVar9 = *(undefined4 *)((int)puVar30 - 0x124);
          pcVar27 = (code *)**(undefined4 **)(puVar30 + -0x24);
          *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
          uVar9 = (*pcVar27)(uVar9,iVar14);
          uVar22 = *(undefined4 *)puVar41;
          *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar9,uVar22);
          *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar40);
      }
      func_0x00e0bfa4((int)puVar30 - 0x114);
      return;
    }
  }
  *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar30 + -0x22) = 0xffffffff;
  uVar49 = func_0x00e0bfa0();
  pUVar31 = (UnityEngine_Component *)uVar49;
  *(undefined4 *)((int)puVar30 - 0x164) = 0x66bb7;
  *(int *)(puVar30 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar30 - 0x16c) = (int)((ulonglong)uVar49 >> 0x20) << 10;
  *(undefined4 *)(puVar30 + -0x2e) = uVar9;
  *(UnityEngine_Component **)((int)puVar30 - 0x174) = pUVar6;
  *(undefined **)(puVar30 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar30 - 0x17c) = extraout_r2_00;
  *(EnemyBoss **)(puVar30 + -0x30) = pEVar11;
  puVar30[-0x38] = unaff_d8;
  puVar30[-0x37] = unaff_d9;
  puVar30[-0x36] = unaff_d10;
  puVar30[-0x35] = unaff_d11;
  puVar30[-0x34] = unaff_d12;
  puVar30[-0x33] = unaff_d13;
  puVar30[-0x32] = unaff_d14;
  puVar30[-0x31] = unaff_d15;
  *(char *)(puVar30 + -0x40) = (char)((ulonglong)uVar49 >> 0x20);
  pUVar38 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar30 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar30 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar30 - 0x1d4) = puVar30 + -0x2d;
  *(undefined8 **)((int)puVar30 - 0x1cc) = puVar30 + -0x46;
  *(undefined **)(puVar30 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar30 - 500);
  if (pUVar38 == (UnityEngine_GameObject *)0x0) {
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c444 = 1;
  }
  iVar40 = -1;
  *(undefined1 *)&pUVar31[1].klass = *(undefined1 *)(puVar30 + -0x40);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar30 - 0x1fc) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar30 - 0x1fc);
  *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
  pUVar12 = UnityEngine.Component::get_transform(pUVar31,(void *)0x0);
  puVar45 = extraout_r2_00;
  puVar41 = extraout_r1_02;
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar30 + -0x41,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x204);
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x41));
    *(undefined4 *)(puVar30 + -0x3f) = uVar9;
    if (*(int *)(puVar30 + -0x3f) == 0) {
      *(undefined4 *)(puVar30 + -0x3e) = 0xc;
      uVar49 = func_0x00e899f0();
    }
    else {
      pUVar38 = (UnityEngine_GameObject *)0xd;
      uVar49 = CONCAT44(PTR_DAT_0127c754,puVar30 + -0x42);
      *(undefined **)((int)puVar30 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar30 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar30 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar49 >> 0x20);
      *(UnityEngine_GameObject **)(puVar30 + -0x3e) = pUVar38;
      func_0x00e97d9c((int)uVar49,1,uVar9,*(undefined4 *)(puVar30 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x20c);
      *(undefined4 *)(puVar30 + -0x3e) = 0xe;
      iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x42));
      pUVar31 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar40 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar30 - 0x224);
      *(undefined4 *)(puVar30 + -0x3e) = 1;
      func_0x00e97d9c(puVar30 + -0x44,0,uVar9,*(undefined4 *)(puVar30 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x21c);
      *(undefined4 *)(puVar30 + -0x3e) = 2;
      uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x44));
      uVar22 = **(undefined4 **)(puVar30 + -0x45);
      *(undefined4 *)(puVar30 + -0x3e) = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar22);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar30 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_05;
      }
      *(undefined4 *)(puVar30 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar30 + -0x46) = pUVar5;
      pSVar36 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar30 + -0x3e) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar30 - 0x22c);
      *(undefined4 *)(puVar30 + -0x3e) = 7;
      bVar3 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x224),puVar30 + -0x42);
      pUVar38 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar30 + -0x3e) = 8;
        pUVar38 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar30 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar30 + -0x46) = pUVar38;
        if (*(int *)((int)puVar30 - 0x1fc) == 0) {
          *(undefined4 *)(puVar30 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar30 - 0x1fc);
        *(undefined4 *)(puVar30 + -0x3e) = 10;
        func_0x00e97d5c(puVar30 + -0x43,0x1e,uVar9);
        pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x214);
        *(undefined4 *)(puVar30 + -0x3e) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar30 + -0x43),*(undefined4 *)(puVar30 + -0x46));
        pUVar38 = (UnityEngine_GameObject *)0xd;
        uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x224),puVar30 + -0x42);
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    iVar40 = 0x71;
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    iVar14 = func_0x00e91ac4(*(undefined4 *)(puVar30 + -0x3f),uVar9);
    if (iVar14 != 0) {
      uVar9 = pUVar31->klass;
      *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar30 + -0x41,0,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x204);
      *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar30 + -0x41));
    }
    if (*(int *)((int)puVar30 - 0x1fc) != 0) {
      uVar9 = *(undefined4 *)((int)puVar30 - 0x1fc);
      pUVar31 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar30 + -0x41,0x17,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x204);
      *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
      iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x41));
      *(int *)((int)puVar30 - 0x224) = iVar40;
      if (0 < iVar40) {
        iVar40 = 0;
        *(undefined **)(puVar30 + -0x45) = PTR_DAT_0127c750;
        puVar45 = PTR_DAT_0127c9a8;
        puVar41 = PTR_DAT_0127c9a4;
        pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar9 = *(undefined4 *)((int)puVar30 - 0x1fc);
          *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar30 + -0x41,0x15,uVar9);
          pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x204);
          *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
          uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x41),iVar40);
          uVar22 = **(undefined4 **)(puVar30 + -0x45);
          *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
          pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar22);
          if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
            *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar23.value = *(void **)puVar41;
          *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
          if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar7,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar45)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar30 + -0x40),(void *)0x0);
          iVar40 = iVar40 + 1;
        } while (iVar40 < *(int *)((int)puVar30 - 0x224));
      }
      func_0x00e0bfa4((int)puVar30 - 500);
      return;
    }
LAB_00066fce:
    *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar30 + -0x3e) = iVar40;
  func_0x00e899f0();
  *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar30 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar30 - 0x234) = 0x66ff5;
  *(int *)(puVar30 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar30 - 0x23c) = pUVar38;
  *(int *)(puVar30 + -0x48) = iVar40;
  *(UnityEngine_Component **)((int)puVar30 - 0x244) = pUVar31;
  *(undefined **)(puVar30 + -0x49) = puVar41;
  *(undefined **)((int)puVar30 - 0x24c) = puVar45;
  *(EnemyBoss **)(puVar30 + -0x4a) = pEVar11;
  puVar30[-0x52] = unaff_d8;
  puVar30[-0x51] = unaff_d9;
  puVar30[-0x50] = unaff_d10;
  puVar30[-0x4f] = unaff_d11;
  puVar30[-0x4e] = unaff_d12;
  puVar30[-0x4d] = unaff_d13;
  puVar30[-0x4c] = unaff_d14;
  puVar30[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar30 + -0x5a) = extraout_r1;
  pUVar38 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar30 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar30 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar30 - 0x2a4) = puVar30 + -0x47;
  *(undefined8 **)((int)puVar30 - 0x29c) = puVar30 + -0x60;
  *(undefined **)(puVar30 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar30 - 0x2c4);
  if (pUVar38 == (UnityEngine_GameObject *)0x0) {
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c448 = 1;
  }
  iVar14 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar40 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar30 + -0x5a);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar30 - 0x2cc) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar30 - 0x2cc);
  *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
  pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar40 >> 5),(void *)0x0)
  ;
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar30 + -0x5b,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2d4);
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x5b));
    *(undefined4 *)(puVar30 + -0x59) = uVar9;
    if (*(int *)(puVar30 + -0x59) == 0) {
      *(undefined4 *)(puVar30 + -0x58) = 0xc;
      uVar49 = func_0x00e899f0();
    }
    else {
      pUVar38 = (UnityEngine_GameObject *)0xd;
      uVar49 = CONCAT44(PTR_DAT_0127c754,puVar30 + -0x5c);
      *(undefined **)((int)puVar30 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar30 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar30 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar49 >> 0x20);
      *(UnityEngine_GameObject **)(puVar30 + -0x58) = pUVar38;
      func_0x00e97d9c((int)uVar49,1,uVar9,*(undefined4 *)(puVar30 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2dc);
      *(undefined4 *)(puVar30 + -0x58) = 0xe;
      iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar40 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar30 - 0x2f4);
      *(undefined4 *)(puVar30 + -0x58) = 1;
      func_0x00e97d9c(puVar30 + -0x5e,0,uVar9,*(undefined4 *)(puVar30 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2ec);
      *(undefined4 *)(puVar30 + -0x58) = 2;
      uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x5e));
      uVar22 = **(undefined4 **)(puVar30 + -0x5f);
      *(undefined4 *)(puVar30 + -0x58) = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar22);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar30 + -0x58) = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_06;
      }
      *(undefined4 *)(puVar30 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar30 + -0x60) = pUVar5;
      pSVar36 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar30 + -0x58) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar30 - 0x2fc);
      *(undefined4 *)(puVar30 + -0x58) = 7;
      bVar3 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x2f4),puVar30 + -0x5c);
      pUVar38 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar30 + -0x58) = 8;
        pUVar38 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar30 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar30 + -0x60) = pUVar38;
        if (*(int *)((int)puVar30 - 0x2cc) == 0) {
          *(undefined4 *)(puVar30 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar30 - 0x2cc);
        *(undefined4 *)(puVar30 + -0x58) = 10;
        func_0x00e97d5c(puVar30 + -0x5d,0x1e,uVar9);
        pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2e4);
        *(undefined4 *)(puVar30 + -0x58) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar30 + -0x5d),*(undefined4 *)(puVar30 + -0x60));
        pUVar38 = (UnityEngine_GameObject *)0xd;
        uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x2f4),puVar30 + -0x5c);
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    iVar40 = func_0x00e91ac4(*(undefined4 *)(puVar30 + -0x59),uVar9);
    if (iVar40 != 0) {
      uVar9 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar30 + -0x5b,0,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2d4);
      *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar30 + -0x5b));
    }
    pSVar36 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::Find((void *)0x0,pSVar36,(void *)0x0);
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar14 = -1;
      SVar23.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
      pUVar6 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar7,(void *)0x0);
      if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar6 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar30 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar14 = -1;
      if (*(int *)((int)puVar30 - 0x2cc) != 0) {
        uVar9 = *(undefined4 *)((int)puVar30 - 0x2cc);
        *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar30 + -0x5b,0x17,uVar9);
        pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2d4);
        *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
        iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x5b));
        *(int *)((int)puVar30 - 0x2f4) = iVar40;
        if (0 < iVar40) {
          iVar14 = 0;
          *(undefined **)(puVar30 + -0x5f) = PTR_DAT_0127c750;
          puVar45 = PTR_DAT_0127c9a8;
          puVar41 = PTR_DAT_0127c9a4;
          pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
          do {
            uVar9 = *(undefined4 *)((int)puVar30 - 0x2cc);
            *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar30 + -0x5b,0x15,uVar9);
            pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x2d4);
            *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
            uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x5b),iVar14);
            uVar22 = **(undefined4 **)(puVar30 + -0x5f);
            *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
            pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar22);
            if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
              *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar23.value = *(void **)puVar41;
            *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
            if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
            pUVar6 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar7,(void *)0x0);
            if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar45))
               || (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar30 + -0x5a),(void *)0x0);
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)((int)puVar30 - 0x2f4));
        }
        func_0x00e0bfa4((int)puVar30 - 0x2c4);
        return;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar30 + -0x58) = iVar14;
  func_0x00e899f0();
  *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar30 + -0x58) = 0xffffffff;
  uVar49 = func_0x00e0bfa0();
  pUVar6 = (UnityEngine_Component *)uVar49;
  *(undefined4 *)((int)puVar30 - 0x304) = 0x674ff;
  *(int *)(puVar30 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar30 - 0x30c) = pUVar38;
  *(int *)(puVar30 + -0x62) = iVar14;
  *(uint *)((int)puVar30 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar30 + -99) = puVar41;
  *(undefined **)((int)puVar30 - 0x31c) = puVar45;
  *(EnemyBoss **)(puVar30 + -100) = pEVar11;
  puVar30[-0x6c] = unaff_d8;
  puVar30[-0x6b] = unaff_d9;
  puVar30[-0x6a] = unaff_d10;
  puVar30[-0x69] = unaff_d11;
  puVar30[-0x68] = unaff_d12;
  puVar30[-0x67] = unaff_d13;
  puVar30[-0x66] = unaff_d14;
  puVar30[-0x65] = unaff_d15;
  *(int *)(puVar30 + -0x74) = (int)((ulonglong)uVar49 >> 0x20);
  pUVar38 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar30 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar30 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar30 - 0x374) = puVar30 + -0x61;
  *(undefined8 **)((int)puVar30 - 0x36c) = puVar30 + -0x7a;
  *(undefined **)(puVar30 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar30 - 0x394);
  if (pUVar38 == (UnityEngine_GameObject *)0x0) {
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c44c = 1;
  }
  iVar40 = -1;
  pUVar6[1].monitor = *(void **)(puVar30 + -0x74);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar30 - 0x39c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar30 - 0x39c);
  *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
  pUVar12 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar30 + -0x75,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3a4);
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x75));
    *(undefined4 *)(puVar30 + -0x73) = uVar9;
    if (*(int *)(puVar30 + -0x73) == 0) {
      *(undefined4 *)(puVar30 + -0x72) = 0xc;
      uVar49 = func_0x00e899f0();
    }
    else {
      pUVar38 = (UnityEngine_GameObject *)0xd;
      uVar49 = CONCAT44(PTR_DAT_0127c754,puVar30 + -0x76);
      *(undefined **)((int)puVar30 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar30 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar30 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar49 >> 0x20);
      *(UnityEngine_GameObject **)(puVar30 + -0x72) = pUVar38;
      func_0x00e97d9c((int)uVar49,1,uVar9,*(undefined4 *)(puVar30 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3ac);
      *(undefined4 *)(puVar30 + -0x72) = 0xe;
      iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x76));
      pUVar6 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar40 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar30 - 0x3c4);
      *(undefined4 *)(puVar30 + -0x72) = 1;
      func_0x00e97d9c(puVar30 + -0x78,0,uVar9,*(undefined4 *)(puVar30 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3bc);
      *(undefined4 *)(puVar30 + -0x72) = 2;
      uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x78));
      uVar22 = **(undefined4 **)(puVar30 + -0x79);
      *(undefined4 *)(puVar30 + -0x72) = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar22);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar30 + -0x72) = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_07;
      }
      *(undefined4 *)(puVar30 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar30 + -0x7a) = pUVar5;
      pSVar36 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar36 == (System_String *)0x0) {
        *(undefined4 *)(puVar30 + -0x72) = 6;
        pSVar36 = (System_String *)func_0x00e899f0();
      }
      pSVar24 = (System_String *)**(undefined4 **)((int)puVar30 - 0x3cc);
      *(undefined4 *)(puVar30 + -0x72) = 7;
      bVar3 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
      uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x3c4),puVar30 + -0x76);
      pUVar38 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar30 + -0x72) = 8;
        pUVar38 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar30 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar30 + -0x7a) = pUVar38;
        if (*(int *)((int)puVar30 - 0x39c) == 0) {
          *(undefined4 *)(puVar30 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar30 - 0x39c);
        *(undefined4 *)(puVar30 + -0x72) = 10;
        func_0x00e97d5c(puVar30 + -0x77,0x1e,uVar9);
        pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3b4);
        *(undefined4 *)(puVar30 + -0x72) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar30 + -0x77),*(undefined4 *)(puVar30 + -0x7a));
        pUVar38 = (UnityEngine_GameObject *)0xd;
        uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x3c4),puVar30 + -0x76);
      }
    }
    pEVar11 = (EnemyBoss *)0x0;
    iVar40 = 0x71;
    pUVar38 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    iVar14 = func_0x00e91ac4(*(undefined4 *)(puVar30 + -0x73),uVar9);
    if (iVar14 != 0) {
      uVar9 = pUVar6->klass;
      *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar30 + -0x75,0,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3a4);
      *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar30 + -0x75));
    }
    if (*(int *)((int)puVar30 - 0x39c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar30 - 0x39c);
      pUVar6 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar30 + -0x75,0x17,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3a4);
      *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
      iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x75));
      *(int *)((int)puVar30 - 0x3c4) = iVar40;
      if (0 < iVar40) {
        iVar40 = 0;
        *(undefined **)(puVar30 + -0x79) = PTR_DAT_0127c750;
        puVar45 = PTR_DAT_0127c9a8;
        puVar41 = PTR_DAT_0127c9a4;
        pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar9 = *(undefined4 *)((int)puVar30 - 0x39c);
          *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar30 + -0x75,0x15,uVar9);
          pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x3a4);
          *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
          uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x75),iVar40);
          uVar22 = **(undefined4 **)(puVar30 + -0x79);
          *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
          pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar22);
          if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
            *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar23.value = *(void **)puVar41;
          *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
          if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
          pUVar31 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar7,(void *)0x0);
          if (((pUVar31 == (UnityEngine_Component *)0x0) || (pUVar31->klass != *(void **)puVar45))
             || (pUVar31 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar31,*(float *)(puVar30 + -0x74),
                     (void *)*(float *)(puVar30 + -0x74));
          iVar40 = iVar40 + 1;
        } while (iVar40 < *(int *)((int)puVar30 - 0x3c4));
      }
      func_0x00e0bfa4((int)puVar30 - 0x394);
      return;
    }
LAB_00067916:
    *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar30 + -0x72) = iVar40;
  func_0x00e899f0();
  *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar30 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar30 - 0x3d4) = 0x6793d;
  *(int *)(puVar30 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar30 - 0x3dc) = pUVar38;
  *(int *)(puVar30 + -0x7c) = iVar40;
  *(UnityEngine_Component **)((int)puVar30 - 0x3e4) = pUVar6;
  *(undefined **)(puVar30 + -0x7d) = puVar41;
  *(undefined **)((int)puVar30 - 0x3ec) = puVar45;
  *(EnemyBoss **)(puVar30 + -0x7e) = pEVar11;
  puVar30[-0x86] = unaff_d8;
  puVar30[-0x85] = unaff_d9;
  puVar30[-0x84] = unaff_d10;
  puVar30[-0x83] = unaff_d11;
  puVar30[-0x82] = unaff_d12;
  puVar30[-0x81] = unaff_d13;
  puVar30[-0x80] = unaff_d14;
  puVar30[-0x7f] = unaff_d15;
  *(int *)(puVar30 + -0x8e) = extraout_r1_08;
  uVar37 = (uint)bRam0141c450;
  *(undefined **)((int)puVar30 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar30 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar30 - 0x444) = puVar30 + -0x7b;
  *(undefined8 **)((int)puVar30 - 0x43c) = puVar30 + -0x94;
  *(undefined **)(puVar30 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar30 - 0x464);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c450 = 1;
  }
  iVar40 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar30 + -0x8e);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar30 - 0x46c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar30 - 0x46c);
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  pUVar12 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar30 + -0x8f,4);
  pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x474);
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x8f));
  *(undefined4 *)(puVar30 + -0x8d) = uVar9;
  if (*(int *)(puVar30 + -0x8d) == 0) {
    *(undefined4 *)(puVar30 + -0x8c) = 0xc;
    uVar49 = func_0x00e899f0();
  }
  else {
    uVar37 = 0xd;
    uVar49 = CONCAT44(PTR_DAT_0127c754,puVar30 + -0x90);
    *(undefined **)((int)puVar30 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar30 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar30 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar9 = *(undefined4 *)((ulonglong)uVar49 >> 0x20);
    *(uint *)(puVar30 + -0x8c) = uVar37;
    func_0x00e97d9c((int)uVar49,1,uVar9,*(undefined4 *)(puVar30 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x47c);
    *(undefined4 *)(puVar30 + -0x8c) = 0xe;
    iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x90));
    puVar41 = PTR_DAT_0127c314;
    if (iVar40 == 0) break;
    uVar9 = **(undefined4 **)((int)puVar30 - 0x494);
    *(undefined4 *)(puVar30 + -0x8c) = 1;
    func_0x00e97d9c(puVar30 + -0x92,0,uVar9,*(undefined4 *)(puVar30 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x48c);
    *(undefined4 *)(puVar30 + -0x8c) = 2;
    uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x92));
    uVar22 = **(undefined4 **)(puVar30 + -0x93);
    *(undefined4 *)(puVar30 + -0x8c) = 3;
    pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar22);
    if (pUVar5 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar30 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar5 = extraout_r1_09;
    }
    *(undefined4 *)(puVar30 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar30 + -0x94) = pUVar5;
    pSVar36 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
    if (pSVar36 == (System_String *)0x0) {
      *(undefined4 *)(puVar30 + -0x8c) = 6;
      pSVar36 = (System_String *)func_0x00e899f0();
    }
    pSVar24 = (System_String *)**(undefined4 **)((int)puVar30 - 0x49c);
    *(undefined4 *)(puVar30 + -0x8c) = 7;
    bVar3 = System.String::StartsWith(pSVar36,pSVar24,(void *)0x0);
    uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x494),puVar30 + -0x90);
    uVar37 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar30 + -0x8c) = 8;
      pUVar38 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar30 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar30 + -0x94) = pUVar38;
      if (*(int *)((int)puVar30 - 0x46c) == 0) {
        *(undefined4 *)(puVar30 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar9 = *(undefined4 *)((int)puVar30 - 0x46c);
      *(undefined4 *)(puVar30 + -0x8c) = 10;
      func_0x00e97d5c(puVar30 + -0x91,0x1e,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x484);
      *(undefined4 *)(puVar30 + -0x8c) = 0xb;
      (*pcVar27)(*(undefined4 *)(puVar30 + -0x91),*(undefined4 *)(puVar30 + -0x94));
      uVar37 = 0xd;
      uVar49 = CONCAT44(*(undefined4 *)((int)puVar30 - 0x494),puVar30 + -0x90);
    }
  }
  pEVar11 = (EnemyBoss *)0x0;
  uVar9 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  iVar40 = func_0x00e91ac4(*(undefined4 *)(puVar30 + -0x8d),uVar9);
  if (iVar40 != 0) {
    uVar9 = *(undefined4 *)puVar41;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar30 + -0x8f,0,uVar9);
    pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x474);
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    (*pcVar27)(*(undefined4 *)(puVar30 + -0x8f));
  }
  pSVar36 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  pUVar38 = UnityEngine.GameObject::Find((void *)0x0,pSVar36,(void *)0x0);
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar38,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar40 = -1;
    SVar23.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
    if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
    pUVar6 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar7,(void *)0x0);
    if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar6 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar6,*(float *)(puVar30 + -0x8e),
                 (void *)*(float *)(puVar30 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar40 = -1;
    if (*(int *)((int)puVar30 - 0x46c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar30 - 0x46c);
      *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar30 + -0x8f,0x17,uVar9);
      pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x474);
      *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
      iVar40 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x8f));
      *(int *)((int)puVar30 - 0x494) = iVar40;
      if (0 < iVar40) {
        iVar40 = 0;
        *(undefined **)(puVar30 + -0x93) = PTR_DAT_0127c750;
        puVar45 = PTR_DAT_0127c9a8;
        puVar41 = PTR_DAT_0127c9a4;
        pEVar11 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar9 = *(undefined4 *)((int)puVar30 - 0x46c);
          *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar30 + -0x8f,0x15,uVar9);
          pcVar27 = (code *)**(undefined4 **)((int)puVar30 - 0x474);
          *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
          uVar9 = (*pcVar27)(*(undefined4 *)(puVar30 + -0x8f),iVar40);
          uVar22 = **(undefined4 **)(puVar30 + -0x93);
          *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
          pUVar38 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar22);
          if (((*(byte *)(*(int *)pEVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar11 + 0x60) == 0)) {
            *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar23.value = *(void **)puVar41;
          *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
          if (pUVar38 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar38,pSVar7,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar45)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar6,*(float *)(puVar30 + -0x8e),
                     (void *)*(float *)(puVar30 + -0x8e));
          iVar40 = iVar40 + 1;
        } while (iVar40 < *(int *)((int)puVar30 - 0x494));
      }
      func_0x00e0bfa4((int)puVar30 - 0x464);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar30 + -0x8c) = iVar40;
  func_0x00e899f0();
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  func_0x00047c54(pEVar11);
  *(undefined4 *)(puVar30 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return;
code_r0x00112b6a:
  EnableMouthFire(pDVar34,true,method_01);
  pSVar24 = *(System_String **)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar30 - 0x154);
  iVar14 = *piVar47;
  pSVar36 = *(System_String **)(puVar30 + -0x29);
  iVar40 = *(int *)((int)puVar30 - 0x144);
  pppppppuVar44 = *(undefined4 ********)(puVar30 + -0x28);
  uVar9 = *(undefined4 *)((int)puVar30 - 0x13c);
  puVar30 = puVar30 + -0x27;
  goto code_r0x00122758;
}
