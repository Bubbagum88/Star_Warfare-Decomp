// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Dragon__NearGround (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10d568

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::NearGround(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined1 extraout_r0_03;
  undefined1 extraout_r0_04;
  undefined1 extraout_r0_05;
  System_Collections_ArrayList *pSVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  System_Type *pSVar9;
  undefined4 uVar10;
  int iVar11;
  UnityEngine_GameObject *pUVar12;
  undefined4 uVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Collider *pUVar15;
  EnemyBoss *pEVar16;
  UnityEngine_Transform *pUVar17;
  float extraout_r0_06;
  EnemyBoss *pEVar18;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  Timer *pTVar19;
  UnityEngine_AnimationState *pUVar20;
  float extraout_r0_10;
  UnityEngine_AnimationClip *pUVar21;
  undefined4 extraout_r0_11;
  Dragon *__this_00;
  UnityEngine_GUILayer *pUVar22;
  EnemyBoss *__this_01;
  UnityEngine_Object *pUVar23;
  UnityEngine_SpriteRenderer *pUVar24;
  UnityEngine_Animation *extraout_r0_12;
  float extraout_r0_13;
  float extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  AudioManager *__this_02;
  AudioManager *__this_03;
  float extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar25;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  void *pvVar26;
  System_String *pSVar27;
  undefined4 extraout_r1_11;
  undefined4 uVar28;
  undefined4 *puVar29;
  void *method_00;
  undefined4 extraout_r1_12;
  code *pcVar30;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  EnemyBoss *extraout_r2_03;
  undefined4 uVar31;
  undefined4 extraout_r2_04;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar32;
  undefined8 *puVar33;
  UnityEngine_Component *pUVar34;
  UnityEngine_Animation *pUVar35;
  TimerInfo *pTVar36;
  float *pfVar37;
  System_String *pSVar38;
  uint uVar39;
  UnityEngine_Transform *pUVar40;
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
  undefined8 uVar50;
  UnityEngine_Vector3 UVar51;
  undefined4 extraout_s3;
  undefined1 auVar94 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var [12];
  undefined1 auVar54 [16];
  float d;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar60 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar61 [16];
  UnityEngine_Vector3 a;
  undefined4 extraout_s3_02;
  float x;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float x_00;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar65 [16];
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar66 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar67 [16];
  UnityEngine_Vector3 a_00;
  undefined4 extraout_s3_08;
  float x_01;
  undefined4 extraout_s3_09;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar70 [16];
  undefined4 extraout_s3_10;
  undefined1 extraout_var_11 [12];
  undefined1 auVar71 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_12 [12];
  undefined1 auVar72 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_13 [12];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float d_00;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar79 [16];
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar49;
  UnityEngine_Quaternion UVar80;
  undefined1 extraout_var_15 [12];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float d_01;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  UnityEngine_Vector3 UVar52;
  float extraout_s3_11;
  UnityEngine_Quaternion UVar87;
  float d_02;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined4 extraout_s3_12;
  undefined1 extraout_var_16 [12];
  undefined1 auVar91 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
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
  undefined8 uVar95;
  ulonglong uVar96;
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
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 axis;
  int iStack_3e0;
  System_String *pSStack_3dc;
  undefined4 *******pppppppuStack_3d8;
  undefined4 uStack_3d4;
  undefined8 uStack_3d0;
  undefined4 *******pppppppuStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  Player *pPStack_398;
  undefined4 uStack_394;
  int iStack_390;
  void *pvStack_38c;
  undefined1 auStack_384 [8];
  undefined4 uStack_37c;
  UnityEngine_Transform UStack_378;
  int iStack_368;
  undefined4 uStack_364;
  UnityEngine_Animation *******pppppppUStack_360;
  undefined4 uStack_35c;
  int iStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  ulonglong uStack_344;
  undefined4 uStack_33c;
  ulonglong uStack_338;
  undefined4 uStack_330;
  undefined1 auStack_32c [12];
  undefined8 uStack_320;
  undefined4 uStack_318;
  ulonglong uStack_314;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined4 uStack_300;
  EnemyBoss *pEStack_2fc;
  UnityEngine_Transform *pUStack_2f8;
  undefined4 uStack_2f4;
  UnityEngine_Animation ******ppppppUStack_2f0;
  undefined4 uStack_2ec;
  float fStack_2e8;
  GameWorld *pGStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  void *pvStack_2d8;
  undefined1 auStack_2d0 [8];
  undefined4 uStack_2c8;
  EnemyBoss *pEStack_2c4;
  float *pfStack_2c0;
  void *pvStack_2bc;
  UnityEngine_Animation *****pppppUStack_2b8;
  undefined4 uStack_2b4;
  float *pfStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  float fStack_2a4;
  undefined4 uStack_2a0;
  void *apvStack_29c [3];
  undefined8 uStack_290;
  undefined4 uStack_288;
  UnityEngine_Transform UStack_284;
  void *pvStack_274;
  float *pfStack_270;
  UnityEngine_Transform UStack_26c;
  undefined4 uStack_25c;
  float fStack_258;
  void *pvStack_254;
  float fStack_250;
  float fStack_24c;
  ulonglong uStack_248;
  undefined4 uStack_240;
  undefined8 uStack_23c;
  float fStack_234;
  undefined1 auStack_230 [16];
  void *pvStack_220;
  float *pfStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  ulonglong uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  UnityEngine_Object *pUStack_1ec;
  EnemyBoss *pEStack_1e8;
  UnityEngine_Transform *pUStack_1e4;
  undefined4 uStack_1e0;
  UnityEngine_Animation ****ppppUStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  void *pvStack_1c4;
  undefined1 auStack_1bc [8];
  undefined4 uStack_1b4;
  EnemyBoss *pEStack_1b0;
  UnityEngine_GameObject *pUStack_1ac;
  UnityEngine_Transform *pUStack_1a8;
  UnityEngine_Animation ***pppUStack_1a4;
  undefined4 uStack_1a0;
  UnityEngine_GameObject *pUStack_19c;
  UnityEngine_Transform *pUStack_198;
  void *pvStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  void *apvStack_188 [3];
  undefined8 uStack_17c;
  undefined4 uStack_174;
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform *pUStack_160;
  UnityEngine_GameObject *pUStack_15c;
  float fStack_158;
  void *pvStack_154;
  UnityEngine_GameObject *pUStack_150;
  UnityEngine_Transform *pUStack_14c;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_140 [4];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [20];
  undefined4 uStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  float fStack_fc;
  UnityEngine_Transform *pUStack_f8;
  float fStack_f4;
  float fStack_f0;
  ulonglong uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  float fStack_d8;
  undefined1 auStack_d4 [16];
  UnityEngine_Transform *pUStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  ulonglong uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UnityEngine_Animation **ppUStack_80;
  undefined4 uStack_7c;
  UnityEngine_GameObject *pUStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [3];
  UnityEngine_Object *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_GameObject *pUStack_58;
  UnityEngine_Transform UStack_54;
  undefined4 *puStack_44;
  UnityEngine_Animation *pUStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  void *pvStack_20;
  
  if (cRam0141cfe0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    cRam0141cfe0 = '\x01';
  }
  uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    auVar53._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_24,__this->enemyTransform);
    puVar41 = PTR_DAT_0127cb44;
    auVar53._12_4_ = extraout_s3;
    auVar94 = auVar53._4_12_;
    iVar11 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar41;
      auVar94 = extraout_var;
    }
    auVar54._0_4_ = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x4c);
    auVar54._4_12_ = auVar94;
    uVar95 = FixedToFP(auVar54._0_8_,0,0,0,0x20);
    uVar95 = FloatVectorSub(CONCAT44(uVar10,pvStack_20),uVar95,2,0x20);
    return (float)uVar95 < 0.1;
  }
  func_0x00e899f0();
  pUVar12 = __this->klass;
  pUVar40 = __this->enemyTransform;
  pUStack_2c = __this->animation;
  uStack_28 = 0x1115fb;
  if (cRam0141cfe4 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcc,extraout_r1_10,__this->monitor,__this->enemyObject);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar13;
    cRam0141cfe4 = '\x01';
  }
  func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x18,pUVar12);
  (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar14 = (UnityEngine_GameObject *)
            ((UnityEngine_Quaternion *)&pUVar12->m_UnityRuntimeReferenceData)->x;
  if (pUVar14 != (UnityEngine_GameObject *)0x0) {
    pUVar15 = UnityEngine.GameObject::get_collider(pUVar14,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar15 != (UnityEngine_Collider *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127ca48))
    {
      pUVar7 = (UnityEngine_Object *)pUVar15;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return bVar3;
    }
    pvVar26 = (void *)((UnityEngine_Quaternion *)&pUVar12->m_UnityRuntimeReferenceData)->y;
    if (pvVar26 != (void *)0x0) {
      unaff_r8 = 0;
      auVar55._0_12_ = UnityEngine.Transform::get_forward(&UStack_54,pvVar26);
      auVar55._12_4_ = d;
      auVar56._4_12_ = auVar55._4_12_;
      auVar56._0_4_ = pUVar12[0x2d].klass;
      uStack_70 = 0;
      pUStack_78 = (UnityEngine_GameObject *)UStack_54.m_UnityRuntimeReferenceData.instanceID;
      auVar57._0_8_ = auVar56._0_8_;
      auVar57._8_8_ = auVar55._8_8_;
      pvStack_74 = auVar56._0_4_;
      UnityEngine.Vector3::op_Multiply(&pUStack_60,auVar57._0_12_,d,(void *)0x0);
      auVar58._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar58._4_12_ = extraout_var_00;
      pUStack_78 = pUStack_58;
      uStack_70 = 0;
      UVar51 = UnityEngine.Vector3::op_Multiply
                         (apvStack_6c,auVar58._0_12_,extraout_var_00._8_4_,(void *)0x0);
      pUVar12 = pUStack_58;
      pUVar40 = pUStack_5c;
      unaff_r10 = pUStack_60;
      if (pUVar7 != (UnityEngine_Object *)0x0) {
        pUStack_78 = (UnityEngine_GameObject *)0x0;
        iVar11 = UnityEngine.CharacterController::Move
                           ((UnityEngine_CharacterController *)pUVar7,UVar51,apvStack_6c[0]);
        return (bool)(char)iVar11;
      }
    }
  }
  pEVar16 = (EnemyBoss *)func_0x00e899f0();
  uStack_7c = 0x1116eb;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  auVar59._0_4_ = pEVar16->maxTurnRadian;
  auVar59._4_12_ = extraout_var_01;
  uVar95 = FloatVectorMult(auVar59._0_8_,0x40a0000040a00000,2,0x20);
  pEVar16->maxTurnRadian = (float)uVar95;
  ppUStack_80 = &pUStack_2c;
  if ((pEVar16->targetPlayer != (Player *)0x0) &&
     (pUVar17 = Player::GetTransform(pEVar16->targetPlayer,(void *)0x0),
     pUVar17 != (UnityEngine_Transform *)0x0)) {
    unaff_r8 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d4 + 0xc),pUVar17);
    pEVar16[1].onhitRate = (float)auStack_d4._12_4_;
    *(UnityEngine_Transform **)&pEVar16[1].criticalAttacked = pUStack_c4;
    pEVar16[1].deadRotation.x = (float)pUStack_c0;
    pUVar12 = pUStack_c0;
    pUVar40 = pUStack_c4;
    unaff_r10 = (UnityEngine_Object *)auStack_d4._12_4_;
    if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar51 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_d4,pEVar16->enemyTransform);
      pUStack_19c = pUStack_c0;
      pUStack_198 = (UnityEngine_Transform *)auStack_d4._0_4_;
      pvStack_194 = (void *)auStack_d4._4_4_;
      fStack_190 = (float)auStack_d4._8_4_;
      uStack_18c = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5;
      auVar60._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_e0,UVar51,b,(void *)0x0);
      auVar60._12_4_ = extraout_s3_01;
      (pEVar16->dir).z = fStack_d8;
      (pEVar16->dir).x = (float)(undefined4)uStack_e0;
      (pEVar16->dir).y = (float)uStack_e0._4_4_;
      (pEVar16->dir).y = 0.0;
      UnityEngine.Vector3::Normalize(auVar60._0_12_,&pEVar16->dir);
      pvStack_194 = (void *)(pEVar16->areaCenter).y;
      fStack_190 = (pEVar16->areaCenter).z;
      pUVar40 = (UnityEngine_Transform *)(pEVar16->areaCenter).x;
      pUVar12 = (UnityEngine_GameObject *)pEVar16[1].deadRotation.x;
      uStack_18c = 0;
      UVar51.x = auVar60._12_4_;
      UVar51.y = (float)extraout_s4_00;
      UVar51.z = extraout_s5_00;
      pUStack_19c = pUVar12;
      pUStack_198 = pUVar40;
      UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_ec,auVar60._0_12_,UVar51,(void *)0x0);
      uStack_a8 = uStack_e4;
      uStack_b0 = uStack_ec & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar51,&uStack_b0);
      auVar61._0_8_ = CONCAT44(extraout_r0_06,extraout_r0_06);
      auVar61._12_4_ = extraout_var_02._8_4_;
      auVar61._8_4_ = pEVar16->areaRadius;
      if (auVar61._8_4_ <= extraout_r0_06) {
        unaff_d8 = CONCAT44(uVar10,pEVar16[1].onhitRate);
      }
      else {
        uVar95 = FloatVectorSub(auVar61._8_8_,auVar61._0_8_,2,0x20);
        uVar95 = FloatVectorMult(uVar95,0x3f0000003f000000,2,0x20);
        fVar48 = UnityEngine.Mathf::Min
                           ((void *)0x0,(float)uVar95,(float)((ulonglong)uVar95 >> 0x20),
                            (void *)(float)uVar95);
        pUStack_19c = (UnityEngine_GameObject *)(pEVar16->dir).y;
        pUStack_198 = (UnityEngine_Transform *)(pEVar16->dir).z;
        unaff_r10 = (UnityEngine_Object *)pEVar16[1].onhitRate;
        pUVar40 = *(UnityEngine_Transform **)&pEVar16[1].criticalAttacked;
        pUVar12 = (UnityEngine_GameObject *)pEVar16[1].deadRotation.x;
        pvStack_194 = (void *)0x0;
        UVar51 = UnityEngine.Vector3::op_Multiply(&pUStack_f8,fVar48,a,(void *)0x0);
        pUStack_198 = pUStack_f8;
        pvStack_194 = (void *)fStack_f4;
        fStack_190 = fStack_f0;
        uStack_18c = 0;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_02;
        b_00.z = extraout_s5_01;
        pUStack_19c = pUVar12;
        UnityEngine.Vector3::op_Addition
                  (&UStack_110.m_UnityRuntimeReferenceData.cachedPtr,UVar51,b_00,(void *)0x0);
        pUVar12 = (UnityEngine_GameObject *)&pEVar16[1].onhitRate;
        *(void **)pUVar12 = UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
        pEVar16[1].criticalAttacked = (bool)(undefined1)uStack_100;
        pEVar16[1].attacked = (bool)uStack_100._1_1_;
        *(undefined2 *)&pEVar16[1].field_0xe2 = uStack_100._2_2_;
        pEVar16[1].deadRotation.x = fStack_fc;
        unaff_d8 = CONCAT44(UStack_110.m_UnityRuntimeReferenceData.cachedPtr,
                            UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
      }
      unaff_r8 = 0;
      if (pEVar16->targetPlayer != (Player *)0x0) {
        pUVar12 = (UnityEngine_GameObject *)0x0;
        pUVar17 = Player::GetTransform(pEVar16->targetPlayer,(void *)0x0);
        if (pUVar17 != (UnityEngine_Transform *)0x0) {
          UVar51 = UnityEngine.Transform::get_position(&UStack_110,pUVar17);
          uStack_118 = 0;
          pvStack_11c = (void *)0x0;
          fStack_114 = 0.0;
          pUStack_19c = (UnityEngine_GameObject *)0x0;
          UnityEngine.Vector3::_ctor(UVar51,x,y,z,&pvStack_11c);
          pEVar16[1].onhitRate = (float)pvStack_11c;
          pEVar16[1].criticalAttacked = (bool)(char)uStack_118;
          pEVar16[1].attacked = (bool)(char)((uint)uStack_118 >> 8);
          *(short *)&pEVar16[1].field_0xe2 = (short)((uint)uStack_118 >> 0x10);
          pEVar16[1].deadRotation.x = fStack_114;
          if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
            unaff_r8 = 0;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_134 + 0xc),pEVar16->enemyTransform);
            if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
              fVar48 = pEVar16[1].deadRotation.x;
              UVar51 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_134,pEVar16->enemyTransform);
              pUStack_198 = (UnityEngine_Transform *)auStack_134._0_4_;
              pvStack_194 = (void *)auStack_134._4_4_;
              fStack_190 = (float)auStack_134._8_4_;
              uStack_18c = 0;
              b_01.y = (float)extraout_s4_02;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_02;
              pUStack_19c = (UnityEngine_GameObject *)fVar48;
              UVar51 = UnityEngine.Vector3::op_Subtraction(auStack_140,UVar51,b_01,(void *)0x0);
              pUStack_19c = (UnityEngine_GameObject *)uStack_13c;
              pUStack_198 = (UnityEngine_Transform *)uStack_138;
              pvStack_194 = (void *)0x0;
              a_01.z = extraout_s3_04;
              a_01.x = UVar51.y;
              a_01.y = UVar51.z;
              UVar51 = UnityEngine.Vector3::op_Multiply(&pUStack_14c,UVar51.x,a_01,(void *)0x0);
              pUStack_19c = (UnityEngine_GameObject *)uStack_120;
              pUStack_198 = pUStack_14c;
              pvStack_194 = (void *)fStack_148;
              fStack_190 = fStack_144;
              uStack_18c = 0;
              b_02.y = (float)extraout_s4_03;
              b_02.x = (float)a_01.z;
              b_02.z = extraout_s5_03;
              UVar51 = UnityEngine.Vector3::op_Addition(&fStack_158,UVar51,b_02,(void *)0x0);
              pEVar16[1].lastAttackTime = fStack_158;
              pEVar16[1].runAnimationName = pvStack_154;
              pEVar16[1].targetObj = pUStack_150;
              pUStack_160 = (UnityEngine_Transform *)0x0;
              UStack_170.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Object *)0x0;
              pUStack_15c = (UnityEngine_GameObject *)0x0;
              pUStack_19c = (UnityEngine_GameObject *)0x0;
              UnityEngine.Vector3::_ctor
                        (UVar51,x_00,b_02.y,b_02.z,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr
                        );
              pUVar12 = pUStack_15c;
              pEVar16[1].lastAttackTime = (float)UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
              pEVar16[1].runAnimationName = pUStack_160;
              pEVar16[1].targetObj = pUStack_15c;
              pUVar40 = pUStack_160;
              unaff_r10 = UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
              if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
                UVar51 = UnityEngine.Transform::get_position(&UStack_170,pEVar16->enemyTransform);
                pUStack_19c = pUVar12;
                pUStack_198 = UStack_170.klass;
                pvStack_194 = UStack_170.monitor;
                fStack_190 = (float)UStack_170.m_UnityRuntimeReferenceData.instanceID;
                uStack_18c = 0;
                b_03.y = (float)extraout_s4_04;
                b_03.x = (float)extraout_s3_05;
                b_03.z = extraout_s5_04;
                UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_17c,UVar51,b_03,(void *)0x0);
                uStack_b4 = uStack_174;
                uStack_bc = uStack_17c;
                UVar51 = UnityEngine.Vector3::get_normalized(UVar51,apvStack_188);
                pUStack_19c = (UnityEngine_GameObject *)0x0;
                EnemyBoss::SetDir(pEVar16,UVar51,apvStack_188[0]);
                func_0x00e97d5c(&uStack_a4,0x31,pEVar16);
                uVar4 = (*(code *)*puStack_a0)(uStack_a4,1);
                return (bool)uVar4;
              }
            }
          }
        }
      }
    }
  }
  pEVar18 = (EnemyBoss *)func_0x00e899f0();
  uStack_1a0 = 0x1119c7;
  auVar94 = extraout_var_03;
  pEStack_1b0 = pEVar16;
  pUStack_1ac = pUVar12;
  pUStack_1a8 = pUVar40;
  pppUStack_1a4 = &ppUStack_80;
  if (cRam0141cfe8 == '\0') {
    uVar10 = func_0x00e8f1d0(0x1ef);
    *(undefined4 *)PTR_DAT_0127da58 = uVar10;
    cRam0141cfe8 = '\x01';
    auVar94 = extraout_var_04;
  }
  auVar62._0_4_ = pEVar18[1].lastTarget.z;
  auVar62._4_12_ = auVar94;
  fStack_1d4 = (pEVar18->dir).z;
  pUVar40 = pEVar18->enemyTransform;
  uStack_1cc = 0;
  auVar63._0_8_ = auVar62._0_8_;
  auVar63._8_8_ = auVar94._4_8_;
  fStack_1d0 = auVar62._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_1bc,auVar63._0_12_,auVar94._8_4_,(void *)0x0);
  auVar64._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar64._4_12_ = extraout_var_05;
  fStack_1d4 = (float)uStack_1b4;
  uStack_1cc = 0;
  UVar51 = UnityEngine.Vector3::op_Multiply
                     (&iStack_1c8,auVar64._0_12_,extraout_var_05._8_4_,(void *)0x0);
  if (pUVar40 != (UnityEngine_Transform *)0x0) {
    fStack_1d4 = 0.0;
    fStack_1d0 = 0.0;
    UnityEngine.Transform::Translate(pUVar40,UVar51,iStack_1c8,pvStack_1c4);
    EnemyBoss::PlaySoundSingle(pEVar18,*(System_String **)PTR_DAT_0127da58,(void *)0x0);
    return (bool)extraout_r0;
  }
  pEVar16 = (EnemyBoss *)func_0x00e899f0();
  uStack_1d8 = 0x111a65;
  uStack_1e0 = 0;
  uVar96 = 0x40a0000040a00000;
  uStack_20c = 0;
  uStack_218 = 0;
  uStack_204 = 0;
  uStack_210 = 0;
  auVar65._0_4_ = pEVar16->maxTurnRadian;
  auVar65._4_12_ = extraout_var_06;
  uVar95 = FloatVectorMult(auVar65._0_8_,0x40a0000040a00000,2,0x20);
  pEVar16->maxTurnRadian = (float)uVar95;
  pfVar37 = (float *)0x0;
  pvVar26 = (void *)0x0;
  uStack_1f8 = unaff_d8;
  uStack_1f0 = unaff_r8;
  pUStack_1ec = unaff_r10;
  pEStack_1e8 = pEVar18;
  pUStack_1e4 = pUVar40;
  ppppUStack_1dc = &pppUStack_1a4;
  if ((pEVar16->targetPlayer != (Player *)0x0) &&
     (pUVar40 = Player::GetTransform(pEVar16->targetPlayer,(void *)0x0),
     pUVar40 != (UnityEngine_Transform *)0x0)) {
    unaff_r8 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_230 + 0xc),pUVar40);
    pEVar16[1].onhitRate = (float)auStack_230._12_4_;
    *(void **)&pEVar16[1].criticalAttacked = pvStack_220;
    pEVar16[1].deadRotation.x = (float)pfStack_21c;
    pfVar37 = pfStack_21c;
    pvVar26 = pvStack_220;
    unaff_r10 = (UnityEngine_Object *)auStack_230._12_4_;
    if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar51 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_230,pEVar16->enemyTransform);
      pfStack_2b0 = pfStack_21c;
      pvStack_2ac = (void *)auStack_230._0_4_;
      pvStack_2a8 = (void *)auStack_230._4_4_;
      fStack_2a4 = (float)auStack_230._8_4_;
      uStack_2a0 = 0;
      b_04.y = (float)extraout_s4_05;
      b_04.x = (float)extraout_s3_06;
      b_04.z = extraout_s5_05;
      auVar66._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_23c,UVar51,b_04,(void *)0x0);
      auVar66._12_4_ = extraout_s3_07;
      (pEVar16->dir).z = fStack_234;
      (pEVar16->dir).x = (float)(undefined4)uStack_23c;
      (pEVar16->dir).y = (float)uStack_23c._4_4_;
      (pEVar16->dir).y = 0.0;
      UnityEngine.Vector3::Normalize(auVar66._0_12_,&pEVar16->dir);
      pvStack_2a8 = (void *)(pEVar16->areaCenter).y;
      fStack_2a4 = (pEVar16->areaCenter).z;
      pvVar26 = (void *)(pEVar16->areaCenter).x;
      pfVar37 = (float *)pEVar16[1].deadRotation.x;
      uStack_2a0 = 0;
      b_05.x = auVar66._12_4_;
      b_05.y = (float)extraout_s4_06;
      b_05.z = extraout_s5_06;
      pfStack_2b0 = pfVar37;
      pvStack_2ac = pvVar26;
      UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_248,auVar66._0_12_,b_05,(void *)0x0);
      uStack_204 = uStack_240;
      uStack_20c = uStack_248 & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar51,&uStack_20c);
      auVar67._0_8_ = CONCAT44(extraout_r0_07,extraout_r0_07);
      auVar67._12_4_ = extraout_var_07._8_4_;
      auVar67._8_4_ = pEVar16->areaRadius;
      if (auVar67._8_4_ <= extraout_r0_07) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pEVar16[1].onhitRate);
        uVar96 = uStack_248;
      }
      else {
        uVar95 = FloatVectorSub(auVar67._8_8_,auVar67._0_8_,2,0x20);
        uVar96 = 0x3f0000003f000000;
        uVar95 = FloatVectorMult(uVar95,0x3f0000003f000000,2,0x20);
        fVar48 = UnityEngine.Mathf::Min
                           ((void *)0x0,(float)uVar95,(float)((ulonglong)uVar95 >> 0x20),
                            (void *)(float)uVar95);
        pfStack_2b0 = (float *)(pEVar16->dir).y;
        pvStack_2ac = (void *)(pEVar16->dir).z;
        unaff_r10 = (UnityEngine_Object *)pEVar16[1].onhitRate;
        pvVar26 = *(void **)&pEVar16[1].criticalAttacked;
        pfVar37 = (float *)pEVar16[1].deadRotation.x;
        pvStack_2a8 = (void *)0x0;
        UVar51 = UnityEngine.Vector3::op_Multiply(&pvStack_254,fVar48,a_00,(void *)0x0);
        pvStack_2ac = pvStack_254;
        pvStack_2a8 = (void *)fStack_250;
        fStack_2a4 = fStack_24c;
        uStack_2a0 = 0;
        b_06.y = (float)extraout_s4_07;
        b_06.x = (float)extraout_s3_08;
        b_06.z = extraout_s5_07;
        pfStack_2b0 = pfVar37;
        UnityEngine.Vector3::op_Addition
                  (&UStack_26c.m_UnityRuntimeReferenceData.cachedPtr,UVar51,b_06,(void *)0x0);
        pfVar37 = &pEVar16[1].onhitRate;
        *pfVar37 = (float)UStack_26c.m_UnityRuntimeReferenceData.cachedPtr;
        pEVar16[1].criticalAttacked = (bool)(undefined1)uStack_25c;
        pEVar16[1].attacked = (bool)uStack_25c._1_1_;
        *(undefined2 *)&pEVar16[1].field_0xe2 = uStack_25c._2_2_;
        pEVar16[1].deadRotation.x = fStack_258;
        unaff_d8 = CONCAT44(UStack_26c.m_UnityRuntimeReferenceData.cachedPtr,
                            UStack_26c.m_UnityRuntimeReferenceData.cachedPtr);
      }
      unaff_r8 = 0;
      if (pEVar16->targetPlayer != (Player *)0x0) {
        pfVar37 = (float *)0x0;
        pUVar40 = Player::GetTransform(pEVar16->targetPlayer,(void *)0x0);
        if (pUVar40 != (UnityEngine_Transform *)0x0) {
          UVar51 = UnityEngine.Transform::get_position(&UStack_26c,pUVar40);
          pvStack_274 = (void *)0x0;
          UStack_284.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Object *)0x0;
          pfStack_270 = (float *)0x0;
          pfStack_2b0 = (float *)0x0;
          UnityEngine.Vector3::_ctor
                    (UVar51,x_01,y_00,z_00,&UStack_284.m_UnityRuntimeReferenceData.cachedPtr);
          pfVar37 = pfStack_270;
          pEVar16[1].onhitRate = (float)UStack_284.m_UnityRuntimeReferenceData.cachedPtr;
          *(void **)&pEVar16[1].criticalAttacked = pvStack_274;
          pEVar16[1].deadRotation.x = (float)pfStack_270;
          pvVar26 = pvStack_274;
          unaff_r10 = UStack_284.m_UnityRuntimeReferenceData.cachedPtr;
          if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar51 = UnityEngine.Transform::get_position(&UStack_284,pEVar16->enemyTransform);
            pfStack_2b0 = pfVar37;
            pvStack_2ac = UStack_284.klass;
            pvStack_2a8 = UStack_284.monitor;
            fStack_2a4 = (float)UStack_284.m_UnityRuntimeReferenceData.instanceID;
            uStack_2a0 = 0;
            b_07.y = (float)extraout_s4_08;
            b_07.x = (float)extraout_s3_09;
            b_07.z = extraout_s5_08;
            UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_290,UVar51,b_07,(void *)0x0);
            uStack_210 = uStack_288;
            uStack_218 = uStack_290;
            UVar51 = UnityEngine.Vector3::get_normalized(UVar51,apvStack_29c);
            pfStack_2b0 = (float *)0x0;
            EnemyBoss::SetDir(pEVar16,UVar51,apvStack_29c[0]);
            func_0x00e97d5c(&uStack_200,0x31,pEVar16);
            uVar4 = (*(code *)*puStack_1fc)(uStack_200,1);
            return (bool)uVar4;
          }
        }
      }
    }
  }
  pEVar18 = (EnemyBoss *)func_0x00e899f0();
  uStack_2b4 = 0x111c89;
  auVar94 = extraout_var_08;
  pEStack_2c4 = pEVar16;
  pfStack_2c0 = pfVar37;
  pvStack_2bc = pvVar26;
  pppppUStack_2b8 = &ppppUStack_1dc;
  if (cRam0141cfec == '\0') {
    uVar10 = func_0x00e8f1d0(0x1ef);
    *(undefined4 *)PTR_DAT_0127da58 = uVar10;
    cRam0141cfec = '\x01';
    auVar94 = extraout_var_09;
  }
  auVar68._0_4_ = pEVar18[1].gameWorld;
  auVar68._4_12_ = auVar94;
  fVar48 = 0.0;
  fStack_2e8 = (pEVar18->dir).z;
  pUVar40 = pEVar18->enemyTransform;
  uStack_2e0 = 0;
  auVar69._0_8_ = auVar68._0_8_;
  auVar69._8_8_ = auVar94._4_8_;
  pGStack_2e4 = auVar68._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_2d0,auVar69._0_12_,auVar94._8_4_,(void *)0x0);
  auVar70._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar70._4_12_ = extraout_var_10;
  fStack_2e8 = (float)uStack_2c8;
  uStack_2e0 = 0;
  UVar51 = UnityEngine.Vector3::op_Multiply
                     (&iStack_2dc,auVar70._0_12_,extraout_var_10._8_4_,(void *)0x0);
  if (pUVar40 != (UnityEngine_Transform *)0x0) {
    fStack_2e8 = 0.0;
    pGStack_2e4 = (GameWorld *)0x0;
    UnityEngine.Transform::Translate(pUVar40,UVar51,iStack_2dc,pvStack_2d8);
    EnemyBoss::PlaySoundSingle(pEVar18,*(System_String **)PTR_DAT_0127da58,(void *)0x0);
    return (bool)extraout_r0_00;
  }
  iVar11 = func_0x00e899f0();
  uStack_2ec = 0x111d25;
  uStack_2f4 = 0;
  bVar3 = false;
  uStack_314 = 0;
  uStack_320 = 0;
  uStack_30c = 0;
  uStack_318 = 0;
  uStack_308 = unaff_d8;
  uStack_300 = unaff_r8;
  pEStack_2fc = pEVar18;
  pUStack_2f8 = pUVar40;
  ppppppUStack_2f0 = &pppppUStack_2b8;
  if (*(void **)(iVar11 + 0xc) != (void *)0x0) {
    UVar51 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_32c,*(void **)(iVar11 + 0xc));
    uStack_354 = *(undefined4 *)(iVar11 + 0x230);
    uStack_350 = *(undefined4 *)(iVar11 + 0x234);
    uStack_34c = *(undefined4 *)(iVar11 + 0x238);
    iStack_358 = auStack_32c._8_4_;
    uStack_348 = 0;
    b_08.y = (float)extraout_s4_09;
    b_08.x = (float)extraout_s3_10;
    b_08.z = extraout_s5_09;
    UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_338,UVar51,b_08,(void *)0x0);
    uStack_30c = uStack_330;
    uStack_314 = uStack_338 & 0xffffffff;
    auVar71._0_4_ = UnityEngine.Vector3::get_sqrMagnitude(UVar51,&uStack_314);
    auVar71._4_12_ = extraout_var_11;
    iStack_358 = *(undefined4 *)(iVar11 + 0x210);
    uStack_354 = *(undefined4 *)(iVar11 + 0x230);
    uStack_350 = *(undefined4 *)(iVar11 + 0x234);
    uStack_34c = *(undefined4 *)(iVar11 + 0x238);
    uStack_348 = 0;
    b_09.x = extraout_var_11._8_4_;
    b_09.y = (float)extraout_s4_10;
    b_09.z = extraout_s5_10;
    UVar51 = UnityEngine.Vector3::op_Subtraction(&uStack_344,auVar71._0_12_,b_09,(void *)0x0);
    uStack_318 = uStack_33c;
    uStack_320 = uStack_344 & 0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar51,&uStack_320);
    if ((330.0 < extraout_r0_08) && (bVar3 = false, 330.0 < extraout_r0_09)) {
      bVar3 = true;
    }
    return bVar3;
  }
  pEVar16 = (EnemyBoss *)func_0x00e899f0();
  auVar72._4_12_ = extraout_var_12;
  auVar72._0_4_ = extraout_s0;
  uStack_35c = 0x111e01;
  uStack_364 = 0;
  UStack_378.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iStack_368 = iVar11;
  pppppppUStack_360 = &ppppppUStack_2f0;
  if (cRam0141cff0 == '\0') {
    uVar10 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar10;
    uVar10 = func_0x00e8f1d0(0x1f1);
    auVar72._4_12_ = extraout_var_13;
    auVar72._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127da60 = uVar10;
    cRam0141cff0 = '\x01';
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)pEVar16,(System_String *)pEVar16[1].idleStartTime,auVar72._0_4_,
                     (void *)0x3ed1eb85);
  puVar41 = PTR_DAT_0127da5c;
  if (bVar3) {
    uVar96 = 0;
    auVar73._4_12_ = auVar72._4_12_;
    auVar73._0_4_ = pEVar16[1].player;
    auVar74._12_4_ = auVar72._12_4_;
    auVar74._0_8_ = auVar73._0_8_;
    auVar74._8_4_ = pEVar16[1].dir.z;
    auVar75._8_8_ = auVar74._8_8_;
    uVar95 = FloatVectorSub(auVar74._0_8_,auVar75._8_8_,2,0x20);
    auVar75._0_8_ = FloatVectorMax(0,uVar95,2,0x20);
    pEVar16[1].player = (Player *)auVar75._0_8_;
    EnemyBoss::PlaySoundSingle(pEVar16,*(System_String **)puVar41,(void *)0x0);
    fVar49 = auVar75._0_4_;
LAB_00111eca:
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar16,(System_String *)pEVar16[1].idleStartTime,fVar49,
                       (void *)0x3f19999a);
    if (!bVar3) {
      EnemyBoss::EnableLeftArmTrail(pEVar16,true,(void *)0x0);
    }
    else {
      EnemyBoss::EnableLeftArmTrail(pEVar16,false,(void *)0x0);
    }
    EnemyBoss::EnableRightArmTrail(pEVar16,!bVar3,(void *)0x0);
    pUVar40 = pEVar16->enemyTransform;
    if (pUVar40 != (UnityEngine_Transform *)0x0) {
      auVar76._0_12_ = UnityEngine.Transform::get_forward(&UStack_378,pUVar40);
      auVar76._12_4_ = d_00;
      auVar77._4_12_ = auVar76._4_12_;
      auVar77._0_4_ = pEVar16[1].player;
      uStack_394 = 0;
      iStack_39c = UStack_378.m_UnityRuntimeReferenceData.instanceID;
      auVar78._0_8_ = auVar77._0_8_;
      auVar78._8_8_ = auVar76._8_8_;
      pPStack_398 = auVar77._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_384,auVar78._0_12_,d_00,(void *)0x0);
      auVar79._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar79._4_12_ = extraout_var_14;
      iStack_39c = uStack_37c;
      uStack_394 = 0;
      UVar51 = UnityEngine.Vector3::op_Multiply
                         (&iStack_390,auVar79._0_12_,extraout_var_14._8_4_,(void *)0x0);
      iStack_39c = 0;
      pPStack_398 = (Player *)0x0;
      UnityEngine.Transform::Translate(pUVar40,UVar51,iStack_390,pvStack_38c);
      return (bool)extraout_r0_01;
    }
  }
  else {
    pTVar19 = (Timer *)pEVar16[1].spawnCenter.z;
    if (pTVar19 != (Timer *)0x0) {
      bVar3 = Timer::Ready(pTVar19,(void *)0x0);
      fVar49 = auVar72._0_4_;
      if (bVar3) {
        EnemyBoss::PlaySound(pEVar16,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
        pTVar19 = (Timer *)pEVar16[1].spawnCenter.z;
        if (pTVar19 == (Timer *)0x0) goto LAB_00111f60;
        Timer::Do(pTVar19,(void *)0x0);
        fVar49 = auVar72._0_4_;
      }
      goto LAB_00111eca;
    }
  }
LAB_00111f60:
  uVar95 = func_0x00e899f0();
  pSVar38 = (System_String *)((ulonglong)uVar95 >> 0x20);
  iVar11 = (int)uVar95;
  uStack_3a0 = 0x111f65;
  uStack_3d0 = unaff_d8;
  pppppppuStack_3a4 = &pppppppUStack_360;
  if ((*(UnityEngine_Animation **)(iVar11 + 0x10) != (UnityEngine_Animation *)0x0) &&
     (pUVar20 = UnityEngine.Animation::get_Item
                          (*(UnityEngine_Animation **)(iVar11 + 0x10),pSVar38,(void *)0x0),
     pUVar20 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar20,(void *)0x0);
    fVar48 = extraout_r0_10;
    if ((*(UnityEngine_Animation **)(iVar11 + 0x10) != (UnityEngine_Animation *)0x0) &&
       (pUVar20 = UnityEngine.Animation::get_Item
                            (*(UnityEngine_Animation **)(iVar11 + 0x10),pSVar38,(void *)0x0),
       pUVar20 != (UnityEngine_AnimationState *)0x0)) {
      pSVar38 = (System_String *)0x0;
      pUVar21 = UnityEngine.AnimationState::get_clip(pUVar20,(void *)0x0);
      if (pUVar21 != (UnityEngine_AnimationClip *)0x0) {
        UnityEngine.AnimationClip::get_length(pUVar21,(void *)0x0);
        uVar95 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),
                                 CONCAT44(extraout_r2_03,extraout_r2_03),2,0x20);
        return (float)uVar95 <= extraout_r0_10;
      }
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  uStack_3d4 = 0x111fe9;
  piVar47 = &iStack_3e0;
  pppppppuVar44 = &pppppppuStack_3d8;
  fVar49 = extraout_s0_01;
  iStack_3e0 = iVar11;
  pSStack_3dc = pSVar38;
  pppppppuStack_3d8 = &pppppppuStack_3a4;
  if (cRam0141cff4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar10;
    uVar10 = func_0x00e8f1d0(0x1f1);
    *(undefined4 *)PTR_DAT_0127da60 = uVar10;
    cRam0141cff4 = '\x01';
    fVar49 = extraout_s0_02;
  }
  puVar41 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    fVar49 = (float)func_0x00e97f1c();
    iVar11 = *(int *)puVar41;
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)__this_00,*(System_String **)(*(int *)(iVar11 + 0x50) + 0xa8),fVar49,
                     (void *)0x3ef5c28f);
  pEVar16 = extraout_r2_03;
  if (!bVar3) {
    if (__this_00->dragonSmallFlyAudioTimer != (Timer *)0x0) {
      bVar3 = Timer::Ready(__this_00->dragonSmallFlyAudioTimer,(void *)0x0);
      if (!bVar3) {
        return false;
      }
      EnemyBoss::PlaySound((EnemyBoss *)__this_00,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
      if (__this_00->dragonSmallFlyAudioTimer != (Timer *)0x0) {
        pSStack_3dc = (System_String *)iStack_3e0;
        pTVar36 = __this_00->dragonSmallFlyAudioTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar36 != (TimerInfo *)0x0) {
          pTVar36->lastDoTime = extraout_r0_18;
          return SUB41(extraout_r0_18,0);
        }
        iVar11 = func_0x00e899f0();
        iStack_3e0 = 0x19943d;
        if (*(char *)(iVar11 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar11 = *(int *)(iVar11 + 8);
          if (iVar11 == 0) {
            iVar11 = func_0x00e899f0();
            if (*(int *)(iVar11 + 8) != 0) {
              return SUB41(*(undefined4 *)(*(int *)(iVar11 + 8) + 0xc),0);
            }
            iVar11 = func_0x00e899f0();
            if (*(char *)(iVar11 + 0xc) == '\0') {
              return false;
            }
            fVar48 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar11 = *(int *)(iVar11 + 8);
            if (iVar11 != 0) {
              uVar96 = CONCAT44(extraout_r0_20,extraout_r0_20);
              fVar48 = *(float *)(iVar11 + 8);
            }
            auVar92._4_12_ = extraout_var_17;
            auVar92._0_4_ = fVar48;
            uVar96 = FloatVectorSub(uVar96,auVar92._0_8_,2,0x20);
            if (iVar11 != 0) {
              fVar48 = *(float *)(iVar11 + 0xc);
              auVar93._0_8_ = (uVar96 << 0x20) + (uVar96 & 0xffffffff);
              auVar93._12_4_ = fVar48;
              auVar93._8_4_ = fVar48;
              if ((float)auVar93._0_8_ < fVar48) {
                auVar93._8_4_ = (float)auVar93._0_8_;
              }
              return auVar93[8];
            }
            iVar11 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar10 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar10;
              uVar10 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar10;
              cRam0141dc80 = '\x01';
            }
            puVar45 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar11 + 0x10) = 1;
            *(undefined1 *)(iVar11 + 0x11) = 1;
            *(undefined4 *)(iVar11 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar11 + 0x18) = 1;
            *(undefined1 *)(iVar11 + 0x19) = 1;
            *(undefined4 *)(iVar11 + 0x1c) = 0x3f800000;
            puVar41 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)puVar45;
            *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)puVar41;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*pcRam014249f4)(iVar11);
            return (bool)uVar4;
          }
          auVar91._0_4_ = *(undefined4 *)(iVar11 + 8);
          auVar91._4_12_ = extraout_var_16;
          uVar95 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),auVar91._0_8_,2,0x20);
          if (*(float *)(iVar11 + 0xc) < (float)uVar95) {
            return true;
          }
        }
        return false;
      }
    }
    iVar11 = 0x1120d3;
    uVar96 = func_0x00e899f0();
    pEVar18 = unaff_r11;
    do {
      iVar6 = (int)uVar96;
      piVar47[-1] = iVar11;
      piVar47[-2] = (int)pppppppuVar44;
      piVar47[-3] = (int)fVar48;
      piVar47[-4] = (int)puVar41;
      piVar47[-5] = (int)__this_00;
      puVar41 = (undefined *)0x141cff8;
      if (cRam0141cff8 == '\0') {
        uVar10 = func_0x00e8e864(0x8000013a);
        *(undefined4 *)PTR_DAT_0127d698 = uVar10;
        cRam0141cff8 = '\x01';
      }
      if ((((*(UnityEngine_GameObject **)(iVar6 + 0x290) != (UnityEngine_GameObject *)0x0) &&
           (pUVar40 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)(iVar6 + 0x290),(void *)0x0),
           pUVar40 != (UnityEngine_Transform *)0x0)) &&
          (pUVar40 = UnityEngine.Transform::GetChild(pUVar40,0,(void *)0x0),
          puVar45 = PTR_DAT_0127d698, pUVar40 != (UnityEngine_Transform *)0x0)) &&
         (pUVar22 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar40,*(void **)PTR_DAT_0127d698),
         puVar41 = puVar45, pUVar22 != (UnityEngine_GUILayer *)0x0)) {
        if ((int)(uVar96 >> 0x20) == 1) {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar22,true,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar6 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar40 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)(iVar6 + 0x290),(void *)0x0),
              pUVar40 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar40 = UnityEngine.Transform::GetChild(pUVar40,1,(void *)0x0),
              pUVar40 != (UnityEngine_Transform *)0x0 &&
              (pUVar22 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar40,*(void **)puVar45),
              pUVar22 != (UnityEngine_GUILayer *)0x0)))) {
            uVar10 = 1;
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
            uVar4 = (*pcRam0142438c)(pUVar22,uVar10);
            return (bool)uVar4;
          }
        }
        else {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar22,false,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar6 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar40 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)(iVar6 + 0x290),(void *)0x0),
              pUVar40 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar40 = UnityEngine.Transform::GetChild(pUVar40,1,(void *)0x0),
              pUVar40 != (UnityEngine_Transform *)0x0 &&
              (pUVar22 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar40,*(void **)puVar45),
              pUVar22 != (UnityEngine_GUILayer *)0x0)))) {
            uVar10 = 0;
            goto LAB_00112196;
          }
        }
      }
      __this_01 = (EnemyBoss *)func_0x00e899f0();
      piVar47[-6] = 0x1121a5;
      piVar47[-7] = (int)(piVar47 + -2);
      *(ulonglong *)(piVar47 + -9) = uVar96;
      if (cRam0141cffc == '\0') {
        uVar10 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar10;
        cRam0141cffc = '\x01';
      }
      EnemyBoss::set_CanShot(__this_01,true,(void *)0x0);
      puVar45 = PTR_DAT_0127c980;
      pUVar35 = __this_01->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar35 != (UnityEngine_Animation *)0x0) &&
         (pUVar20 = UnityEngine.Animation::get_Item
                              (pUVar35,*(System_String **)(*(int *)(*(int *)puVar45 + 0x50) + 0xac),
                               (void *)0x0), pUVar20 != (UnityEngine_AnimationState *)0x0)) {
        iVar11 = (int)*(ulonglong *)(piVar47 + -9);
        iVar6 = piVar47[-8];
        iVar42 = piVar47[-7];
        iVar46 = piVar47[-6];
        piVar47 = piVar47 + -5;
UnityEngine_AnimationState_set_time:
        piVar47[-1] = iVar46;
        piVar47[-2] = iVar42;
        piVar47[-3] = (int)puVar41;
        piVar47[-4] = iVar6;
        piVar47[-5] = iVar11;
        if (pcRam01423e20 == (code *)0x0) {
          pcRam01423e20 =
               (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*pcRam01423e20)(pUVar20,0);
        return (bool)uVar4;
      }
      unaff_r11 = (EnemyBoss *)func_0x00e899f0();
      piVar47[-10] = 0x112225;
      piVar47[-0xb] = (int)(piVar47 + -7);
      piVar47[-0xc] = (int)puVar41;
      piVar47[-0xd] = (int)puVar45;
      piVar47[-0xe] = (int)pUVar35;
      piVar47[-0xf] = (int)pEVar18;
      piVar47[-0x10] = (int)unaff_r10;
      piVar47[-0x11] = (int)pEVar16;
      *(undefined8 *)(piVar47 + -0x13) = unaff_d8;
      if (cRam0141d000 == '\0') {
        uVar10 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar10;
        uVar10 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
        uVar10 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
        uVar10 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar10;
        uVar10 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar10;
        uVar10 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar10;
        uVar10 = func_0x00e8f1d0(500);
        *(undefined4 *)PTR_DAT_0127da6c = uVar10;
        cRam0141d000 = '\x01';
      }
      piVar47[-0x15] = 0;
      piVar47[-0x16] = 0;
      piVar47[-0x18] = 0;
      piVar47[-0x19] = 0;
      pSVar38 = *(System_String **)PTR_DAT_0127da64;
      piVar47[-0x14] = 0;
      piVar47[-0x17] = 0;
      pUVar23 = UnityEngine.Resources::Load((void *)0x0,pSVar38,(void *)0x0);
      pUVar12 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar23 != (UnityEngine_Object *)0x0) && (pUVar23->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar7 = pUVar23;
      }
      pUVar40 = unaff_r11->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar40 != (UnityEngine_Transform *)0x0) {
        iVar11 = *(int *)pUVar12;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        pUVar17 = UnityEngine.Transform::FindChild
                            (pUVar40,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x28),(void *)0x0
                            );
        if (pUVar17 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar47 + -0x1c),pUVar17);
          pEVar16 = (EnemyBoss *)piVar47[-0x1c];
          unaff_r10 = (UnityEngine_Object *)piVar47[-0x1b];
          pUVar40 = (UnityEngine_Transform *)piVar47[-0x1a];
          UVar80 = UnityEngine.Quaternion::get_identity(piVar47 + -0x20,(void *)0x0);
          piVar47[-0x2f] = (int)pUVar40;
          piVar47[-0x2e] = piVar47[-0x20];
          piVar47[-0x2d] = piVar47[-0x1f];
          piVar47[-0x2c] = piVar47[-0x1e];
          piVar47[-0x2b] = piVar47[-0x1d];
          piVar47[-0x2a] = 0;
          UVar87.x = UVar80.w;
          UVar87.y = (float)extraout_s4_11;
          UVar87.w = (float)extraout_s6;
          UVar87.z = (float)extraout_s5_11;
          pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar80._0_12_,UVar87,pEVar16);
          puVar41 = PTR_DAT_0127cb44;
          pUVar14 = pUVar12;
          if (pUVar7 != (UnityEngine_Object *)0x0) {
            if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
              pUVar7 = (UnityEngine_Object *)0x0;
            }
            pUVar14 = (UnityEngine_GameObject *)pUVar7;
          }
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
          iVar11 = *(int *)PTR_DAT_0127cb44;
          fVar48 = extraout_s4_12;
          fVar49 = extraout_s5_12;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var_15;
            UVar80 = (UnityEngine_Quaternion)(auVar1 << 0x20);
            iVar11 = *(int *)puVar41;
            fVar48 = extraout_s4_13;
            fVar49 = extraout_s5_13;
          }
          auVar81._12_4_ = UVar80.w;
          auVar81._0_8_ = UVar80._0_8_;
          auVar81._8_4_ = 0x3dcccccd;
          auVar82._4_12_ = auVar81._4_12_;
          auVar82._0_4_ = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x4c);
          piVar47[-0x2f] = 0;
          uVar95 = FixedToFP(auVar82._0_8_,0,0,0,0x20);
          auVar83._8_8_ = auVar81._8_8_;
          auVar83._0_8_ = FloatVectorAdd(uVar95,auVar83._8_8_,2);
          UnityEngine.Vector3::_ctor(auVar83._0_12_,auVar81._12_4_,fVar48,fVar49,piVar47 + -0x16);
          pUVar12 = (UnityEngine_GameObject *)0x0;
          if (pUVar14 != (UnityEngine_GameObject *)0x0) {
            pUVar24 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar14,*(void **)PTR_DAT_0127d790);
            piVar47[-0x2f] = piVar47[-0x14];
            piVar47[-0x2e] = (int)pEVar16;
            piVar47[-0x2d] = (int)unaff_r10;
            piVar47[-0x2c] = (int)pUVar40;
            piVar47[-0x2b] = 0;
            b_10.x = auVar83._12_4_;
            b_10.y = (float)extraout_s4_14;
            b_10.z = extraout_s5_14;
            UVar51 = UnityEngine.Vector3::op_Subtraction
                               (piVar47 + -0x23,auVar83._0_12_,b_10,(void *)0x0);
            piVar47[-0x17] = piVar47[-0x21];
            *(undefined8 *)(piVar47 + -0x19) = *(undefined8 *)(piVar47 + -0x23);
            auVar84._0_12_ = UnityEngine.Vector3::get_normalized(UVar51,piVar47 + -0x26);
            auVar84._12_4_ = d_01;
            auVar85._4_12_ = auVar84._4_12_;
            auVar85._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
            piVar47[-0x2d] = 0;
            piVar47[-0x2e] = (int)auVar85._0_4_;
            piVar47[-0x2f] = piVar47[-0x24];
            auVar86._0_8_ = auVar85._0_8_;
            auVar86._8_8_ = auVar84._8_8_;
            UnityEngine.Vector3::op_Multiply(piVar47 + -0x29,auVar86._0_12_,d_01,(void *)0x0);
            pUVar12 = (UnityEngine_GameObject *)0x0;
            if (pUVar24 != (UnityEngine_SpriteRenderer *)0x0) {
              iVar11 = piVar47[-0xffffffff00000029];
              iVar6 = piVar47[-0xffffffff00000028];
              pUVar24[1].m_UnityRuntimeReferenceData.instanceID = piVar47[-0x27];
              pUVar24[1].klass = (void *)iVar11;
              pUVar24[1].monitor = (void *)iVar6;
              pUVar24[2].klass = (void *)unaff_r11[1].maxHp;
              pUVar24[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
              pUVar24[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
              pUVar24[2].m_UnityRuntimeReferenceData.instanceID = 0;
              puVar41 = PTR_DAT_0127da68;
              pUVar24[3].klass = (void *)unaff_r11->enemyType;
              pUVar24[3].monitor = *(void **)puVar41;
              puVar41 = PTR_DAT_0127da6c;
              pUVar24[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
              EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar41,(void *)0x0);
              return (bool)extraout_r0_02;
            }
          }
        }
      }
      func_0x00e899f0();
      pEVar18 = pUVar40->klass;
      pvVar26 = pUVar40->monitor;
      iVar11 = (pUVar40->m_UnityRuntimeReferenceData).instanceID;
      puVar41 = (pUVar40->m_UnityRuntimeReferenceData).cachedPtr;
      pvVar43 = pUVar40[1].klass;
      piVar47[-0x30] = 0x1124c7;
      piVar47[-0x31] = (int)pvVar43;
      piVar47[-0x32] = (int)&pUVar12[-0xd].monitor;
      piVar47[-0x33] = (int)&pUVar40[1].monitor;
      if (cRam0141d004 == '\0') {
        uVar10 = func_0x00e8e7f8(0xc2,extraout_r1_11,pvVar26,iVar11);
        *(undefined4 *)PTR_DAT_0127c980 = uVar10;
        cRam0141d004 = '\x01';
      }
      EnemyBoss::set_CanShot(pEVar18,true,(void *)0x0);
      puVar45 = PTR_DAT_0127c980;
      pUVar35 = pEVar18->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar35 != (UnityEngine_Animation *)0x0) &&
         (pUVar20 = UnityEngine.Animation::get_Item
                              (pUVar35,*(System_String **)(*(int *)(*(int *)puVar45 + 0x50) + 0x58),
                               (void *)0x0), pUVar20 != (UnityEngine_AnimationState *)0x0)) {
        iVar11 = piVar47[-0x33];
        iVar6 = piVar47[-0x32];
        iVar42 = piVar47[-0x31];
        iVar46 = piVar47[-0x30];
        piVar47 = piVar47 + -0x2f;
        goto UnityEngine_AnimationState_set_time;
      }
      pEVar18 = (EnemyBoss *)func_0x00e899f0();
      piVar47[-0x34] = 0x11254b;
      piVar47[-0x35] = (int)(piVar47 + -0x31);
      piVar47[-0x36] = (int)puVar41;
      piVar47[-0x37] = (int)puVar45;
      piVar47[-0x38] = (int)pUVar35;
      piVar47[-0x39] = (int)unaff_r11;
      piVar47[-0x3a] = (int)unaff_r10;
      piVar47[-0x3b] = (int)pEVar16;
      puVar33 = (undefined8 *)((uint)(piVar47 + -0x3f) & 0xfffffff0);
      *puVar33 = unaff_d8;
      puVar33[1] = unaff_d9;
      uVar10 = 0x141d008;
      if (cRam0141d008 == '\0') {
        uVar13 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar13;
        uVar13 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
        uVar13 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar13;
        uVar13 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar13;
        uVar13 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar13;
        uVar13 = func_0x00e8f1d0(0x1f5);
        *(undefined4 *)PTR_DAT_0127da70 = uVar13;
        cRam0141d008 = '\x01';
      }
      pUVar7 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
      unaff_r10 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pUVar7;
      }
      *(UnityEngine_Object **)((int)puVar33 - 0x8c) = unaff_r10;
      pUVar24 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
      pUVar40 = pEVar18->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar40 != (UnityEngine_Transform *)0x0) &&
         (pUVar17 = UnityEngine.Transform::FindChild
                              (pUVar40,*(System_String **)(*(int *)(*(int *)pUVar24 + 0x50) + 0x28),
                               (void *)0x0), pUVar17 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar33 - 0xc),pUVar17);
        pUVar40 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)(puVar33 + -0xf) = *(undefined4 *)((int)puVar33 - 0xc);
        *(undefined4 *)((int)puVar33 - 0x7c) = *(undefined4 *)(puVar33 + -1);
        *(undefined4 *)(puVar33 + -0x10) = *(undefined4 *)((int)puVar33 - 4);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
        *(undefined **)((int)puVar33 - 0x84) = PTR_DAT_0127c750;
        *(undefined **)(puVar33 + -0x11) = PTR_DAT_0127d790;
        *(undefined **)(puVar33 + -0x12) = PTR_DAT_0127da68;
        while( true ) {
          uVar10 = 0;
          UVar80 = UnityEngine.Quaternion::get_identity((void *)((int)puVar33 - 0x1c),(void *)0x0);
          uVar13 = *(undefined4 *)((int)puVar33 - 0x1c);
          uVar28 = *(undefined4 *)(puVar33 + -3);
          uVar31 = *(undefined4 *)((int)puVar33 - 0x14);
          uVar32 = *(undefined4 *)(puVar33 + -2);
          pUVar24 = *(UnityEngine_SpriteRenderer **)(puVar33 + -0x10);
          *(UnityEngine_SpriteRenderer **)(puVar33 + -0x16) = pUVar24;
          *(undefined4 *)((int)puVar33 - 0xac) = uVar13;
          *(undefined4 *)(puVar33 + -0x15) = uVar28;
          *(undefined4 *)((int)puVar33 - 0xa4) = uVar31;
          *(undefined4 *)(puVar33 + -0x14) = uVar32;
          *(undefined4 *)((int)puVar33 - 0x9c) = 0;
          rotation.x = UVar80.w;
          rotation.y = (float)extraout_s4_15;
          rotation.w = (float)extraout_s6_00;
          rotation.z = (float)extraout_s5_15;
          unaff_r11 = (EnemyBoss *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,unaff_r10,UVar80._0_12_,rotation,
                                 *(void **)(puVar33 + -0xf));
          if (((unaff_r11 == (EnemyBoss *)0x0) ||
              (unaff_r11->klass != (void *)**(undefined4 **)((int)puVar33 - 0x84))) ||
             (unaff_r11 == (EnemyBoss *)0x0)) break;
          unaff_r10 = (UnityEngine_Object *)
                      UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pEVar18->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar52 = UnityEngine.Transform::get_up
                             ((UnityEngine_Transform *)(puVar33 + -5),pEVar18->enemyTransform);
          uVar13 = *(undefined4 *)((int)puVar33 - 0x24);
          uVar95 = FixedToFP(CONCAT44(pUVar40,pUVar40),0,0,0,0x20);
          *(UnityEngine_Transform **)((int)puVar33 - 0x74) = pUVar40;
          *(undefined4 *)(puVar33 + -0x16) = uVar13;
          *(undefined4 *)((int)puVar33 - 0xac) = *(undefined4 *)(puVar33 + -4);
          *(undefined4 *)(puVar33 + -0x15) = 0;
          uVar95 = FloatVectorMult(uVar95,unaff_d8,2,0x20);
          uVar50 = FloatVectorAdd(uVar95,unaff_d9,2);
          axis.z = extraout_s3_11;
          axis.x = (float)SUB84(uVar50,4);
          axis.y = UVar52.z;
          UnityEngine.Quaternion::AngleAxis(puVar33 + -7,(float)uVar50,axis,(void *)0x0);
          if (pEVar18->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar87 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(puVar33 + -9),pEVar18->enemyTransform);
          uVar13 = *(undefined4 *)((int)puVar33 - 0x2c);
          pUVar24 = *(UnityEngine_SpriteRenderer **)(puVar33 + -9);
          uVar10 = *(undefined4 *)((int)puVar33 - 0x44);
          uVar28 = *(undefined4 *)(puVar33 + -8);
          uVar31 = *(undefined4 *)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -0x16) = *(undefined4 *)(puVar33 + -6);
          *(undefined4 *)((int)puVar33 - 0xac) = uVar13;
          *(UnityEngine_SpriteRenderer **)(puVar33 + -0x15) = pUVar24;
          *(undefined4 *)((int)puVar33 - 0xa4) = uVar10;
          *(undefined4 *)(puVar33 + -0x14) = uVar28;
          pUVar40 = (UnityEngine_Transform *)0x0;
          *(undefined4 *)((int)puVar33 - 0x9c) = uVar31;
          *(undefined4 *)(puVar33 + -0x13) = 0;
          UVar80.y = (float)extraout_s5_16;
          UVar80.x = (float)extraout_s4_16;
          UVar80.z = (float)extraout_s6_01;
          UVar80.w = extraout_s7;
          UVar80 = UnityEngine.Quaternion::op_Multiply(puVar33 + -0xb,UVar87,UVar80,(void *)0x0);
          if (unaff_r10 == (UnityEngine_Object *)0x0) break;
          pvVar26 = *(void **)(puVar33 + -0xb);
          *(undefined4 *)(puVar33 + -0x16) = *(undefined4 *)((int)puVar33 - 0x4c);
          *(undefined4 *)((int)puVar33 - 0xac) = 0;
          UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar80,pvVar26);
          pUVar24 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)unaff_r11,
                               (void *)**(undefined4 **)(puVar33 + -0x11));
          pUVar17 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pUVar17 == (UnityEngine_Transform *)0x0) break;
          auVar88._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)((int)puVar33 - 100),pUVar17);
          auVar88._12_4_ = d_02;
          auVar89._4_12_ = auVar88._4_12_;
          auVar89._0_4_ = pEVar18[1].aStarPathFinding;
          uVar10 = *(undefined4 *)((int)puVar33 - 0x5c);
          *(undefined4 *)(puVar33 + -0x15) = 0;
          *(AStarPathFinding **)((int)puVar33 - 0xac) = auVar89._0_4_;
          *(undefined4 *)(puVar33 + -0x16) = uVar10;
          auVar90._0_8_ = auVar89._0_8_;
          auVar90._8_8_ = auVar88._8_8_;
          UnityEngine.Vector3::op_Multiply(puVar33 + -0xe,auVar90._0_12_,d_02,(void *)0x0);
          unaff_r10 = *(UnityEngine_Object **)((int)puVar33 - 0x8c);
          uVar10 = 0;
          pUVar40 = *(UnityEngine_Transform **)((int)puVar33 - 0x74);
          if (pUVar24 == (UnityEngine_SpriteRenderer *)0x0) break;
          uVar95 = puVar33[-0xe];
          pUVar40 = (UnityEngine_Transform *)((int)&pUVar40->klass + 1);
          pUVar24[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar33 + -0xd);
          pUVar24[1].klass = (void *)(int)uVar95;
          pUVar24[1].monitor = (void *)(int)((ulonglong)uVar95 >> 0x20);
          pUVar24[2].klass = (void *)pEVar18->shotDamage;
          pUVar24[2].monitor = (void *)pEVar18[1].runSpeed;
          pUVar24[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
          pUVar24[2].m_UnityRuntimeReferenceData.instanceID = 0;
          pUVar24[3].klass = (void *)pEVar18->enemyType;
          pUVar24[3].monitor = (void *)**(undefined4 **)(puVar33 + -0x12);
          pUVar24[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar18[1].enemyType;
          if (4 < (int)pUVar40) {
            EnemyBoss::PlaySoundSingle(pEVar18,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
            return (bool)extraout_r0_03;
          }
        }
      }
      uVar95 = func_0x00e899f0();
      puVar29 = (undefined4 *)((ulonglong)uVar95 >> 0x20);
      pEVar16 = (EnemyBoss *)uVar95;
      *puVar29 = extraout_r2_04;
      puVar29[1] = pUVar40;
      puVar29[2] = uVar10;
      puVar29[3] = piVar47 + -0x35;
      *(undefined4 *)((int)puVar33 - 0xb4) = 0x11284b;
      *(int **)(puVar33 + -0x17) = piVar47 + -0x35;
      *(UnityEngine_SpriteRenderer **)((int)puVar33 - 0xbc) = pUVar24;
      *(undefined4 *)(puVar33 + -0x18) = uVar10;
      *(UnityEngine_Transform **)((int)puVar33 - 0xc4) = pUVar40;
      *(EnemyBoss **)(puVar33 + -0x19) = pEVar18;
      puVar33[-0x1c] = unaff_d8;
      puVar33[-0x1b] = unaff_d9;
      puVar33[-0x1a] = unaff_d10;
      uVar10 = 0x141d00c;
      if (cRam0141d00c == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar11 = func_0x00e8e7f8(0xc2,puVar29 + 4);
        *(int *)PTR_DAT_0127c980 = iVar11;
        cRam0141d00c = '\x01';
      }
      pUVar35 = pEVar16->animation;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar41 = PTR_DAT_0127c980;
      if ((pUVar35 != (UnityEngine_Animation *)0x0) &&
         (pUVar20 = UnityEngine.Animation::get_Item
                              (pUVar35,*(System_String **)
                                        (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                               (void *)0x0), pUVar24 = (UnityEngine_SpriteRenderer *)puVar41,
         pUVar20 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar20,(void *)0x0);
        pUVar35 = extraout_r0_12;
        if ((pEVar16->animation != (UnityEngine_Animation *)0x0) &&
           ((pUVar20 = UnityEngine.Animation::get_Item
                                 (pEVar16->animation,
                                  *(System_String **)(*(int *)(*(int *)puVar41 + 0x50) + 0xb4),
                                  (void *)0x0), pUVar20 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar21 = UnityEngine.AnimationState::get_clip(pUVar20,(void *)0x0),
            pUVar21 != (UnityEngine_AnimationClip *)0x0)))) {
          pUVar35 = (UnityEngine_Animation *)0x0;
          UnityEngine.AnimationClip::get_length(pUVar21,(void *)0x0);
          fVar48 = (float)extraout_r0_12 / extraout_r0_13;
          unaff_d8 = CONCAT44(extraout_r0_12,fVar48);
          EnemyBoss::GetPlayerHorizontalAngle(pEVar16,(void *)0x0);
          unaff_d9 = CONCAT44(extraout_r0_14,extraout_r0_14);
          Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)pEVar16,method_00);
          unaff_d10 = CONCAT44(extraout_r0_15,extraout_r0_15);
          pUVar24 = (UnityEngine_SpriteRenderer *)0x10;
          while( true ) {
            pvVar26 = pEVar16[1].klass;
            uVar10 = 0;
            if (pvVar26 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar35) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&pUVar24->klass + (int)pvVar26) < fVar48) {
              pvVar26 = pEVar16[1].klass;
              uVar10 = 0;
              if (pvVar26 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar35) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (fVar48 < *(float *)((int)&pUVar24->monitor + (int)pvVar26)) {
                pvVar26 = pEVar16[1].klass;
                uVar10 = 0;
                if (pvVar26 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar35) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(float *)((int)&(pUVar24->m_UnityRuntimeReferenceData).instanceID +
                              (int)pvVar26) < extraout_r0_14) {
                  pvVar26 = pEVar16[1].klass;
                  uVar10 = 0;
                  if (pvVar26 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar35) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_14 <
                      *(float *)((int)pvVar26 +
                                (int)&(pUVar24->m_UnityRuntimeReferenceData).cachedPtr)) {
                    pvVar26 = pEVar16[1].klass;
                    uVar10 = 0;
                    if (pvVar26 == (void *)0x0) break;
                    if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar35) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (extraout_r0_15 < *(float *)((int)&pUVar24[1].klass + (int)pvVar26)) {
                      return true;
                    }
                  }
                }
              }
            }
            pUVar35 = (UnityEngine_Animation *)((int)&pUVar35->klass + 1);
            pUVar24 = (UnityEngine_SpriteRenderer *)&pUVar24[1].monitor;
            if (4 < (int)pUVar35) {
              return false;
            }
          }
        }
      }
      iVar11 = func_0x00e899f0();
      *(undefined4 *)((int)puVar33 - 0xe4) = 0x112a29;
      *(undefined8 **)(puVar33 + -0x1d) = puVar33 + -0x17;
      *(UnityEngine_SpriteRenderer **)((int)puVar33 - 0xec) = pUVar24;
      *(UnityEngine_Animation **)(puVar33 + -0x1e) = pUVar35;
      *(undefined4 *)((int)puVar33 - 0xf4) = uVar10;
      *(undefined4 *)((int)puVar33 - 0xfc) = 0;
      *(undefined4 *)(puVar33 + -0x20) = 0;
      *(undefined4 *)(puVar33 + -0x1f) = 0;
      if ((*(Player **)(iVar11 + 0x50) != (Player *)0x0) &&
         (pUVar40 = Player::GetTransform(*(Player **)(iVar11 + 0x50),(void *)0x0),
         pUVar40 != (UnityEngine_Transform *)0x0)) {
        pUVar24 = (UnityEngine_SpriteRenderer *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar33 - 0x10c),pUVar40)
        ;
        if (*(void **)(iVar11 + 0xc) != (void *)0x0) {
          UVar51 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar33 + -0x23),*(void **)(iVar11 + 0xc));
          uVar10 = *(undefined4 *)((int)puVar33 - 0x114);
          uVar13 = *(undefined4 *)(puVar33 + -0x22);
          *(undefined4 *)(puVar33 + -0x27) = *(undefined4 *)((int)puVar33 - 0x104);
          *(undefined4 *)((int)puVar33 - 0x134) = *(undefined4 *)(puVar33 + -0x23);
          *(undefined4 *)(puVar33 + -0x26) = uVar10;
          *(undefined4 *)((int)puVar33 - 300) = uVar13;
          *(undefined4 *)(puVar33 + -0x25) = 0;
          b_11.y = (float)extraout_s4_17;
          b_11.x = (float)extraout_s3_12;
          b_11.z = extraout_s5_17;
          UVar51 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar33 - 0x124),UVar51,b_11,(void *)0x0);
          *(undefined4 *)(puVar33 + -0x1f) = *(undefined4 *)((int)puVar33 - 0x11c);
          puVar33[-0x20] = *(undefined8 *)((int)puVar33 - 0x124);
          *(undefined4 *)((int)puVar33 - 0xfc) = 0;
          UnityEngine.Vector3::get_sqrMagnitude(UVar51,puVar33 + -0x20);
          return (bool)extraout_r0_04;
        }
      }
      __this_00 = (Dragon *)func_0x00e899f0();
      *(undefined4 *)((int)puVar33 - 0x13c) = 0x112a91;
      *(undefined8 **)(puVar33 + -0x28) = puVar33 + -0x1d;
      *(UnityEngine_SpriteRenderer **)((int)puVar33 - 0x144) = pUVar24;
      *(UnityEngine_Animation **)(puVar33 + -0x29) = pUVar35;
      piVar47 = (int *)((int)puVar33 - 0x14c);
      *piVar47 = iVar11;
      *(undefined8 *)((int)puVar33 - 0x154) = unaff_d8;
      if (cRam0141d010 == '\0') {
        uVar10 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar10;
        uVar10 = func_0x00e8f1d0(0x1f6);
        *(undefined4 *)PTR_DAT_0127da74 = uVar10;
        cRam0141d010 = '\x01';
      }
      puVar41 = PTR_DAT_0127c980;
      pUVar35 = __this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar35 == (UnityEngine_Animation *)0x0) ||
         (pUVar20 = UnityEngine.Animation::get_Item
                              (pUVar35,*(System_String **)(*(int *)(*(int *)puVar41 + 0x50) + 0xbc),
                               (void *)0x0), pUVar20 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
        func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      UnityEngine.AnimationState::get_time(pUVar20,(void *)0x0);
      if ((__this_00->animation == (UnityEngine_Animation *)0x0) ||
         ((pUVar20 = UnityEngine.Animation::get_Item
                               (__this_00->animation,
                                *(System_String **)(*(int *)(*(int *)puVar41 + 0x50) + 0xbc),
                                (void *)0x0), pUVar20 == (UnityEngine_AnimationState *)0x0 ||
          (pUVar21 = UnityEngine.AnimationState::get_clip(pUVar20,(void *)0x0),
          pUVar21 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
      UnityEngine.AnimationClip::get_length(pUVar21,(void *)0x0);
      if ((0.24 < extraout_r0_16 / extraout_r0_17) && (extraout_r0_16 / extraout_r0_17 < 0.74))
      goto code_r0x00112b6a;
      uVar96 = ZEXT48(__this_00);
      unaff_d8 = *(undefined8 *)((int)puVar33 - 0x154);
      __this_00 = (Dragon *)*piVar47;
      puVar41 = *(undefined **)(puVar33 + -0x29);
      fVar48 = *(float *)((int)puVar33 - 0x144);
      pppppppuVar44 = *(undefined4 ********)(puVar33 + -0x28);
      iVar11 = *(int *)((int)puVar33 - 0x13c);
      piVar47 = (int *)(puVar33 + -0x27);
      pEVar18 = unaff_r11;
    } while( true );
  }
  pSVar27 = *(System_String **)PTR_DAT_0127da5c;
  puVar33 = &uStack_3d0;
  iVar11 = iStack_3e0;
  pSVar38 = pSStack_3dc;
  pppppppuVar44 = pppppppuStack_3d8;
  uVar10 = uStack_3d4;
code_r0x00122758:
  *(undefined4 *)((int)puVar33 + -4) = uVar10;
  *(undefined4 ********)(puVar33 + -1) = pppppppuVar44;
  *(float *)((int)puVar33 + -0xc) = fVar48;
  *(System_String **)(puVar33 + -2) = pSVar38;
  *(int *)((int)puVar33 + -0x14) = iVar11;
  *(EnemyBoss **)(puVar33 + -3) = unaff_r11;
  *(UnityEngine_Object **)((int)puVar33 + -0x1c) = unaff_r10;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar51 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar33 + -5),__this_00->enemyTransform);
    if (__this_02 != (AudioManager *)0x0) {
      *(undefined4 *)(puVar33 + -6) = *(undefined4 *)(puVar33 + -4);
      *(undefined4 *)((int)puVar33 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt(__this_02,pSVar27,UVar51,*(void **)(puVar33 + -5));
      return (bool)extraout_r0_05;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar33 + -0x34) = 0x1227a3;
  piVar47 = (int *)(puVar33 + -7);
  *piVar47 = (int)(puVar33 + -1);
  *(undefined4 *)((int)puVar33 + -0x3c) = pSVar27;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) {
    __this_03 = (AudioManager *)func_0x00e899f0();
  }
  uVar10 = *(undefined4 *)((int)puVar33 + -0x3c);
  *(undefined4 *)((int)puVar33 + -0x34) = *(undefined4 *)((int)puVar33 + -0x34);
  *piVar47 = *piVar47;
  *(Dragon **)((int)puVar33 + -0x3c) = __this_00;
  *(AudioManager **)(puVar33 + -8) = __this_02;
  *(undefined4 *)((int)puVar33 + -0x44) = uVar10;
  *(EnemyBoss **)(puVar33 + -9) = unaff_r11;
  *(UnityEngine_Object **)((int)puVar33 + -0x4c) = unaff_r10;
  *(EnemyBoss **)(puVar33 + -10) = pEVar16;
  puVar33 = (undefined8 *)((uint)(puVar33 + -0x12) & 0xfffffff0);
  *puVar33 = unaff_d8;
  puVar33[1] = unaff_d9;
  puVar33[2] = unaff_d10;
  puVar33[3] = unaff_d11;
  puVar33[4] = unaff_d12;
  puVar33[5] = unaff_d13;
  puVar33[6] = unaff_d14;
  puVar33[7] = unaff_d15;
  uVar39 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -3) = &UNK_01257d10;
  *(int **)((int)puVar33 - 0x14) = piVar47;
  *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0x10;
  *(undefined **)(puVar33 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar33 - 0x34,&UNK_00066661,0);
  if (uVar39 == 0) {
    uVar39 = 0xffffffff;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    pEVar16 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar33 - 0x3c) = uVar10;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar33 - 0x3c);
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  pUVar40 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar40 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar11 = -1;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00047c54(pEVar16);
  }
  else {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar33 - 0x44,4);
    uVar10 = *(undefined4 *)((int)puVar33 - 0x44);
    pcVar30 = (code *)**(undefined4 **)(puVar33 + -8);
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar10 = (*pcVar30)(uVar10);
    *(undefined4 *)(puVar33 + -7) = uVar10;
    if (*(int *)(puVar33 + -7) == 0) {
      *(undefined4 *)(puVar33 + -6) = 0x11;
      uVar95 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar33 + -0xe) = extraout_r1_12;
      uVar39 = 0x12;
      uVar95 = CONCAT44(PTR_DAT_0127c754,(int)puVar33 - 0x4c);
      *(undefined **)(puVar33 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar33 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar33 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar33 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar95 >> 0x20);
      *(uint *)(puVar33 + -6) = uVar39;
      func_0x00e97d9c((int)uVar95,1,uVar10,*(undefined4 *)(puVar33 + -7));
      uVar10 = *(undefined4 *)((int)puVar33 - 0x4c);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -9);
      *(undefined4 *)(puVar33 + -6) = 0x13;
      iVar11 = (*pcVar30)(uVar10);
      __this_03 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uVar10 = **(undefined4 **)(puVar33 + -0xc);
      *(undefined4 *)(puVar33 + -6) = 1;
      func_0x00e97d9c((int)puVar33 - 0x5c,0,uVar10,*(undefined4 *)(puVar33 + -7));
      uVar10 = *(undefined4 *)((int)puVar33 - 0x5c);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -0xb);
      *(undefined4 *)(puVar33 + -6) = 2;
      uVar10 = (*pcVar30)(uVar10);
      uVar13 = **(undefined4 **)(puVar33 + -0xd);
      *(undefined4 *)(puVar33 + -6) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar33 + -6) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      *(undefined4 *)(puVar33 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar33 - 0x74) = pUVar7;
      pSVar38 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar38 == (System_String *)0x0) {
        *(undefined4 *)(puVar33 + -6) = 6;
        pSVar38 = (System_String *)func_0x00e899f0();
      }
      pSVar27 = (System_String *)**(undefined4 **)((int)puVar33 - 100);
      *(undefined4 *)(puVar33 + -6) = 7;
      bVar3 = System.String::StartsWith(pSVar38,pSVar27,(void *)0x0);
      uVar95 = CONCAT44(*(undefined4 *)(puVar33 + -0xc),(int)puVar33 - 0x4c);
      uVar39 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar33 + -6) = 8;
        pSVar38 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar33 - 0x74),(void *)0x0);
        *(System_String **)(puVar33 + -0xf) = pSVar38;
        if (((*(byte *)(**(int **)((int)puVar33 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar33 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar33 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar38 = (System_String *)**(undefined4 **)((int)puVar33 - 100);
        *(undefined4 *)(puVar33 + -6) = 10;
        pSVar38 = System.String::Concat
                            ((void *)0x0,pSVar38,*(System_String **)(puVar33 + -0xe),(void *)0x0);
        pSVar27 = *(System_String **)(puVar33 + -0xf);
        if (pSVar27 == (System_String *)0x0) {
          *(undefined4 *)(puVar33 + -6) = 0xb;
          func_0x00e899f0();
          pSVar38 = extraout_r1_01;
          pSVar27 = extraout_r2;
        }
        *(undefined4 *)(puVar33 + -6) = 0xc;
        bVar3 = System.String::Equals(pSVar27,pSVar38,(void *)0x0);
        uVar95 = CONCAT44(*(undefined4 *)(puVar33 + -0xc),(int)puVar33 - 0x4c);
        uVar39 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar33 + -6) = 0xd;
          pUVar12 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar33 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar33 - 0x74) = pUVar12;
          if (*(int *)((int)puVar33 - 0x3c) == 0) {
            *(undefined4 *)(puVar33 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar10 = *(undefined4 *)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xf;
          func_0x00e97d5c((int)puVar33 - 0x54,0x1e,uVar10);
          uVar13 = *(undefined4 *)((int)puVar33 - 0x74);
          uVar10 = *(undefined4 *)((int)puVar33 - 0x54);
          pcVar30 = (code *)**(undefined4 **)(puVar33 + -10);
          *(undefined4 *)(puVar33 + -6) = 0x10;
          (*pcVar30)(uVar10,uVar13);
          uVar39 = 0x12;
          uVar95 = CONCAT44(*(undefined4 *)(puVar33 + -0xc),(int)puVar33 - 0x4c);
        }
      }
    }
    pEVar16 = (EnemyBoss *)0x0;
    iVar11 = 0x85;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -7),uVar10);
    if (iVar6 != 0) {
      uVar10 = __this_03->klass;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar33 - 0x44,0,uVar10);
      uVar10 = *(undefined4 *)((int)puVar33 - 0x44);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -8);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      (*pcVar30)(uVar10);
    }
    if (*(int *)((int)puVar33 - 0x3c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar33 - 0x3c);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar33 - 0x44,0x17,uVar10);
      uVar10 = *(undefined4 *)((int)puVar33 - 0x44);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -8);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      iVar11 = (*pcVar30)(uVar10);
      puVar41 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar6 = 0;
        do {
          uVar10 = *(undefined4 *)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar33 - 0x44,0x15,uVar10);
          uVar10 = *(undefined4 *)((int)puVar33 - 0x44);
          pcVar30 = (code *)**(undefined4 **)(puVar33 + -8);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          uVar10 = (*pcVar30)(uVar10,iVar6);
          uVar13 = *(undefined4 *)puVar41;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar10,uVar13);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
      uVar4 = func_0x00e0bfa4((int)puVar33 - 0x34);
      return (bool)uVar4;
    }
  }
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)(extraout_r2_00 + iVar11);
  *(undefined4 *)((int)puVar33 - 0x84) = 0x66795;
  *(int *)(puVar33 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar33 - 0x8c) = (int)pUVar8 * 0x400;
  *(int *)(puVar33 + -0x12) = iVar11;
  *(AudioManager **)((int)puVar33 - 0x94) = __this_03;
  *(EnemyBoss **)(puVar33 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar33 - 0x9c) = extraout_r1_12;
  *(EnemyBoss **)(puVar33 + -0x14) = pEVar16;
  puVar33[-0x1c] = unaff_d8;
  puVar33[-0x1b] = unaff_d9;
  puVar33[-0x1a] = unaff_d10;
  puVar33[-0x19] = unaff_d11;
  puVar33[-0x18] = unaff_d12;
  puVar33[-0x17] = unaff_d13;
  puVar33[-0x16] = unaff_d14;
  puVar33[-0x15] = unaff_d15;
  uVar39 = (uint)bRam0141c440;
  *(undefined **)((int)puVar33 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar33 - 0xf4) = puVar33 + -0x11;
  *(undefined8 **)((int)puVar33 - 0xec) = puVar33 + -0x2c;
  *(undefined **)(puVar33 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar33 - 0x114);
  if (uVar39 == 0) {
    uVar39 = 0xffffffff;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    pEVar16 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar33 - 0x11c) = uVar10;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar33 - 0x11c);
  *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
  pUVar40 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar40 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar10 = 0xffffffff;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    func_0x00047c54(pEVar16);
  }
  else {
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar33 - 0x124,4);
    uVar10 = *(undefined4 *)((int)puVar33 - 0x124);
    pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x24);
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    uVar10 = (*pcVar30)(uVar10);
    *(undefined4 *)(puVar33 + -0x23) = uVar10;
    if (*(int *)(puVar33 + -0x23) == 0) {
      *(undefined4 *)(puVar33 + -0x22) = 0x11;
      uVar95 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar33 - 0x154) = extraout_r1_02;
      uVar39 = 0x12;
      *(undefined **)(puVar33 + -0x2a) = extraout_r2_00;
      uVar95 = CONCAT44(PTR_DAT_0127c754,(int)puVar33 - 300);
      *(undefined **)(puVar33 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar33 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar33 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar33 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar95 >> 0x20);
      *(uint *)(puVar33 + -0x22) = uVar39;
      func_0x00e97d9c((int)uVar95,1,uVar10,*(undefined4 *)(puVar33 + -0x23));
      uVar10 = *(undefined4 *)((int)puVar33 - 300);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x25);
      *(undefined4 *)(puVar33 + -0x22) = 0x13;
      iVar11 = (*pcVar30)(uVar10);
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uVar10 = **(undefined4 **)(puVar33 + -0x28);
      *(undefined4 *)(puVar33 + -0x22) = 1;
      func_0x00e97d9c((int)puVar33 - 0x13c,0,uVar10,*(undefined4 *)(puVar33 + -0x23));
      uVar10 = *(undefined4 *)((int)puVar33 - 0x13c);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x27);
      *(undefined4 *)(puVar33 + -0x22) = 2;
      uVar10 = (*pcVar30)(uVar10);
      uVar13 = **(undefined4 **)(puVar33 + -0x29);
      *(undefined4 *)(puVar33 + -0x22) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar33 + -0x22) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      *(undefined4 *)(puVar33 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar33 + -0x2b) = pUVar7;
      pSVar38 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar38 == (System_String *)0x0) {
        *(undefined4 *)(puVar33 + -0x22) = 6;
        pSVar38 = (System_String *)func_0x00e899f0();
      }
      pSVar27 = (System_String *)**(undefined4 **)((int)puVar33 - 0x144);
      *(undefined4 *)(puVar33 + -0x22) = 7;
      bVar3 = System.String::StartsWith(pSVar38,pSVar27,(void *)0x0);
      uVar95 = CONCAT44(*(undefined4 *)(puVar33 + -0x28),(int)puVar33 - 300);
      uVar39 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar33 + -0x22) = 8;
        pSVar38 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar33 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar33 - 0x15c) = pSVar38;
        if (((*(byte *)(**(int **)((int)puVar33 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar33 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar33 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar38 = (System_String *)**(undefined4 **)((int)puVar33 - 0x144);
        *(undefined4 *)(puVar33 + -0x22) = 10;
        pSVar27 = *(System_String **)((int)puVar33 - 0x154);
        *(undefined4 *)(puVar33 + -0x2c) = 0;
        pSVar38 = System.String::Concat
                            ((void *)0x0,pSVar38,pSVar27,*(System_String **)(puVar33 + -0x2a),
                             *(void **)(puVar33 + -0x2c));
        pSVar27 = *(System_String **)((int)puVar33 - 0x15c);
        if (pSVar27 == (System_String *)0x0) {
          *(undefined4 *)(puVar33 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar38 = extraout_r1_04;
          pSVar27 = extraout_r2_01;
        }
        *(undefined4 *)(puVar33 + -0x22) = 0xc;
        bVar3 = System.String::Equals(pSVar27,pSVar38,(void *)0x0);
        uVar95 = CONCAT44(*(undefined4 *)(puVar33 + -0x28),(int)puVar33 - 300);
        uVar39 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar33 + -0x22) = 0xd;
          pUVar12 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar33 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar33 + -0x2b) = pUVar12;
          if (*(int *)((int)puVar33 - 0x11c) == 0) {
            *(undefined4 *)(puVar33 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar10 = *(undefined4 *)((int)puVar33 - 0x11c);
          *(undefined4 *)(puVar33 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar33 - 0x134,0x1e,uVar10);
          uVar10 = *(undefined4 *)((int)puVar33 - 0x134);
          pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x26);
          *(undefined4 *)(puVar33 + -0x22) = 0x10;
          (*pcVar30)(uVar10,*(undefined4 *)(puVar33 + -0x2b));
          uVar39 = 0x12;
          uVar95 = CONCAT44(*(undefined4 *)(puVar33 + -0x28),(int)puVar33 - 300);
        }
      }
    }
    pEVar16 = (EnemyBoss *)0x0;
    uVar10 = 0x86;
    uVar13 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
    iVar11 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -0x23),uVar13);
    if (iVar11 != 0) {
      uVar13 = pUVar8->klass;
      *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar33 - 0x124,0,uVar13);
      uVar13 = *(undefined4 *)((int)puVar33 - 0x124);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x24);
      *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
      (*pcVar30)(uVar13);
    }
    if (*(int *)((int)puVar33 - 0x11c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar33 - 0x11c);
      *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar33 - 0x124,0x17,uVar10);
      uVar10 = *(undefined4 *)((int)puVar33 - 0x124);
      pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x24);
      *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
      iVar11 = (*pcVar30)(uVar10);
      puVar41 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar6 = 0;
        do {
          uVar10 = *(undefined4 *)((int)puVar33 - 0x11c);
          *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar33 - 0x124,0x15,uVar10);
          uVar10 = *(undefined4 *)((int)puVar33 - 0x124);
          pcVar30 = (code *)**(undefined4 **)(puVar33 + -0x24);
          *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
          uVar10 = (*pcVar30)(uVar10,iVar6);
          uVar13 = *(undefined4 *)puVar41;
          *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar10,uVar13);
          *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
      uVar4 = func_0x00e0bfa4((int)puVar33 - 0x114);
      return (bool)uVar4;
    }
  }
  *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -0x22) = 0xffffffff;
  uVar95 = func_0x00e0bfa0();
  pUVar34 = (UnityEngine_Component *)uVar95;
  *(undefined4 *)((int)puVar33 - 0x164) = 0x66bb7;
  *(int *)(puVar33 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar33 - 0x16c) = (int)((ulonglong)uVar95 >> 0x20) << 10;
  *(undefined4 *)(puVar33 + -0x2e) = uVar10;
  *(UnityEngine_Component **)((int)puVar33 - 0x174) = pUVar8;
  *(undefined **)(puVar33 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar33 - 0x17c) = extraout_r2_00;
  *(EnemyBoss **)(puVar33 + -0x30) = pEVar16;
  puVar33[-0x38] = unaff_d8;
  puVar33[-0x37] = unaff_d9;
  puVar33[-0x36] = unaff_d10;
  puVar33[-0x35] = unaff_d11;
  puVar33[-0x34] = unaff_d12;
  puVar33[-0x33] = unaff_d13;
  puVar33[-0x32] = unaff_d14;
  puVar33[-0x31] = unaff_d15;
  *(char *)(puVar33 + -0x40) = (char)((ulonglong)uVar95 >> 0x20);
  pUVar12 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar33 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar33 - 0x1d4) = puVar33 + -0x2d;
  *(undefined8 **)((int)puVar33 - 0x1cc) = puVar33 + -0x46;
  *(undefined **)(puVar33 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar33 - 500);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c444 = 1;
  }
  iVar11 = -1;
  *(undefined1 *)&pUVar34[1].klass = *(undefined1 *)(puVar33 + -0x40);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar33 - 0x1fc) = uVar10;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar33 - 0x1fc);
  *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
  pUVar40 = UnityEngine.Component::get_transform(pUVar34,(void *)0x0);
  puVar45 = extraout_r2_00;
  puVar41 = extraout_r1_02;
  if (pUVar40 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar33 + -0x41,4);
    pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x204);
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x41));
    *(undefined4 *)(puVar33 + -0x3f) = uVar10;
    if (*(int *)(puVar33 + -0x3f) == 0) {
      *(undefined4 *)(puVar33 + -0x3e) = 0xc;
      uVar95 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar95 = CONCAT44(PTR_DAT_0127c754,puVar33 + -0x42);
      *(undefined **)((int)puVar33 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar33 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar33 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar95 >> 0x20);
      *(UnityEngine_GameObject **)(puVar33 + -0x3e) = pUVar12;
      func_0x00e97d9c((int)uVar95,1,uVar10,*(undefined4 *)(puVar33 + -0x3f));
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x20c);
      *(undefined4 *)(puVar33 + -0x3e) = 0xe;
      iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x42));
      pUVar34 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uVar10 = **(undefined4 **)((int)puVar33 - 0x224);
      *(undefined4 *)(puVar33 + -0x3e) = 1;
      func_0x00e97d9c(puVar33 + -0x44,0,uVar10,*(undefined4 *)(puVar33 + -0x3f));
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x21c);
      *(undefined4 *)(puVar33 + -0x3e) = 2;
      uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x44));
      uVar13 = **(undefined4 **)(puVar33 + -0x45);
      *(undefined4 *)(puVar33 + -0x3e) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar33 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      *(undefined4 *)(puVar33 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar33 + -0x46) = pUVar7;
      pSVar38 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar38 == (System_String *)0x0) {
        *(undefined4 *)(puVar33 + -0x3e) = 6;
        pSVar38 = (System_String *)func_0x00e899f0();
      }
      pSVar27 = (System_String *)**(undefined4 **)((int)puVar33 - 0x22c);
      *(undefined4 *)(puVar33 + -0x3e) = 7;
      bVar3 = System.String::StartsWith(pSVar38,pSVar27,(void *)0x0);
      uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x224),puVar33 + -0x42);
      pUVar12 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar33 + -0x3e) = 8;
        pUVar12 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar33 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar33 + -0x46) = pUVar12;
        if (*(int *)((int)puVar33 - 0x1fc) == 0) {
          *(undefined4 *)(puVar33 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar10 = *(undefined4 *)((int)puVar33 - 0x1fc);
        *(undefined4 *)(puVar33 + -0x3e) = 10;
        func_0x00e97d5c(puVar33 + -0x43,0x1e,uVar10);
        pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x214);
        *(undefined4 *)(puVar33 + -0x3e) = 0xb;
        (*pcVar30)(*(undefined4 *)(puVar33 + -0x43),*(undefined4 *)(puVar33 + -0x46));
        pUVar12 = (UnityEngine_GameObject *)0xd;
        uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x224),puVar33 + -0x42);
      }
    }
    pEVar16 = (EnemyBoss *)0x0;
    iVar11 = 0x71;
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -0x3f),uVar10);
    if (iVar6 != 0) {
      uVar10 = pUVar34->klass;
      *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar33 + -0x41,0,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x204);
      *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
      (*pcVar30)(*(undefined4 *)(puVar33 + -0x41));
    }
    if (*(int *)((int)puVar33 - 0x1fc) != 0) {
      uVar10 = *(undefined4 *)((int)puVar33 - 0x1fc);
      pUVar34 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar33 + -0x41,0x17,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x204);
      *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
      iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x41));
      *(int *)((int)puVar33 - 0x224) = iVar11;
      if (0 < iVar11) {
        iVar11 = 0;
        *(undefined **)(puVar33 + -0x45) = PTR_DAT_0127c750;
        puVar45 = PTR_DAT_0127c9a8;
        puVar41 = PTR_DAT_0127c9a4;
        pEVar16 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar10 = *(undefined4 *)((int)puVar33 - 0x1fc);
          *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar33 + -0x41,0x15,uVar10);
          pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x204);
          *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
          uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x41),iVar11);
          uVar13 = **(undefined4 **)(puVar33 + -0x45);
          *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
          if (((*(byte *)(*(int *)pEVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar16 + 0x60) == 0)) {
            *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar25.value = *(void **)puVar41;
          *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar25,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar45)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar33 + -0x40),(void *)0x0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((int)puVar33 - 0x224));
      }
      uVar4 = func_0x00e0bfa4((int)puVar33 - 500);
      return (bool)uVar4;
    }
LAB_00066fce:
    *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar33 + -0x3e) = iVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
  func_0x00047c54(pEVar16);
  *(undefined4 *)(puVar33 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar33 - 0x234) = 0x66ff5;
  *(int *)(puVar33 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar33 - 0x23c) = pUVar12;
  *(int *)(puVar33 + -0x48) = iVar11;
  *(UnityEngine_Component **)((int)puVar33 - 0x244) = pUVar34;
  *(undefined **)(puVar33 + -0x49) = puVar41;
  *(undefined **)((int)puVar33 - 0x24c) = puVar45;
  *(EnemyBoss **)(puVar33 + -0x4a) = pEVar16;
  puVar33[-0x52] = unaff_d8;
  puVar33[-0x51] = unaff_d9;
  puVar33[-0x50] = unaff_d10;
  puVar33[-0x4f] = unaff_d11;
  puVar33[-0x4e] = unaff_d12;
  puVar33[-0x4d] = unaff_d13;
  puVar33[-0x4c] = unaff_d14;
  puVar33[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar33 + -0x5a) = extraout_r1;
  pUVar12 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar33 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar33 - 0x2a4) = puVar33 + -0x47;
  *(undefined8 **)((int)puVar33 - 0x29c) = puVar33 + -0x60;
  *(undefined **)(puVar33 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar33 - 0x2c4);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar11 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar33 + -0x5a);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar33 - 0x2cc) = uVar10;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar33 - 0x2cc);
  *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
  pUVar40 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar11 >> 5),(void *)0x0)
  ;
  if (pUVar40 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar33 + -0x5b,4);
    pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2d4);
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x5b));
    *(undefined4 *)(puVar33 + -0x59) = uVar10;
    if (*(int *)(puVar33 + -0x59) == 0) {
      *(undefined4 *)(puVar33 + -0x58) = 0xc;
      uVar95 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar95 = CONCAT44(PTR_DAT_0127c754,puVar33 + -0x5c);
      *(undefined **)((int)puVar33 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar33 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar33 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar95 >> 0x20);
      *(UnityEngine_GameObject **)(puVar33 + -0x58) = pUVar12;
      func_0x00e97d9c((int)uVar95,1,uVar10,*(undefined4 *)(puVar33 + -0x59));
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2dc);
      *(undefined4 *)(puVar33 + -0x58) = 0xe;
      iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uVar10 = **(undefined4 **)((int)puVar33 - 0x2f4);
      *(undefined4 *)(puVar33 + -0x58) = 1;
      func_0x00e97d9c(puVar33 + -0x5e,0,uVar10,*(undefined4 *)(puVar33 + -0x59));
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2ec);
      *(undefined4 *)(puVar33 + -0x58) = 2;
      uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x5e));
      uVar13 = **(undefined4 **)(puVar33 + -0x5f);
      *(undefined4 *)(puVar33 + -0x58) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar33 + -0x58) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      *(undefined4 *)(puVar33 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar33 + -0x60) = pUVar7;
      pSVar38 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar38 == (System_String *)0x0) {
        *(undefined4 *)(puVar33 + -0x58) = 6;
        pSVar38 = (System_String *)func_0x00e899f0();
      }
      pSVar27 = (System_String *)**(undefined4 **)((int)puVar33 - 0x2fc);
      *(undefined4 *)(puVar33 + -0x58) = 7;
      bVar3 = System.String::StartsWith(pSVar38,pSVar27,(void *)0x0);
      uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x2f4),puVar33 + -0x5c);
      pUVar12 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar33 + -0x58) = 8;
        pUVar12 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar33 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar33 + -0x60) = pUVar12;
        if (*(int *)((int)puVar33 - 0x2cc) == 0) {
          *(undefined4 *)(puVar33 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar10 = *(undefined4 *)((int)puVar33 - 0x2cc);
        *(undefined4 *)(puVar33 + -0x58) = 10;
        func_0x00e97d5c(puVar33 + -0x5d,0x1e,uVar10);
        pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2e4);
        *(undefined4 *)(puVar33 + -0x58) = 0xb;
        (*pcVar30)(*(undefined4 *)(puVar33 + -0x5d),*(undefined4 *)(puVar33 + -0x60));
        pUVar12 = (UnityEngine_GameObject *)0xd;
        uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x2f4),puVar33 + -0x5c);
      }
    }
    pEVar16 = (EnemyBoss *)0x0;
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    iVar11 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -0x59),uVar10);
    if (iVar11 != 0) {
      uVar10 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar33 + -0x5b,0,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2d4);
      *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
      (*pcVar30)(*(undefined4 *)(puVar33 + -0x5b));
    }
    pSVar38 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar38,(void *)0x0);
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      SVar25.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar25,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar9,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar33 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (*(int *)((int)puVar33 - 0x2cc) != 0) {
        uVar10 = *(undefined4 *)((int)puVar33 - 0x2cc);
        *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar33 + -0x5b,0x17,uVar10);
        pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2d4);
        *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
        iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x5b));
        *(int *)((int)puVar33 - 0x2f4) = iVar11;
        if (0 < iVar11) {
          iVar6 = 0;
          *(undefined **)(puVar33 + -0x5f) = PTR_DAT_0127c750;
          puVar45 = PTR_DAT_0127c9a8;
          puVar41 = PTR_DAT_0127c9a4;
          pEVar16 = (EnemyBoss *)PTR_DAT_0127c388;
          do {
            uVar10 = *(undefined4 *)((int)puVar33 - 0x2cc);
            *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar33 + -0x5b,0x15,uVar10);
            pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x2d4);
            *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
            uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x5b),iVar6);
            uVar13 = **(undefined4 **)(puVar33 + -0x5f);
            *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
            pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
            if (((*(byte *)(*(int *)pEVar16 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar16 + 0x60) == 0)) {
              *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar25.value = *(void **)puVar41;
            *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar25,(void *)0x0);
            if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar45))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar33 + -0x5a),(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)puVar33 - 0x2f4));
        }
        uVar4 = func_0x00e0bfa4((int)puVar33 - 0x2c4);
        return (bool)uVar4;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar33 + -0x58) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
  func_0x00047c54(pEVar16);
  *(undefined4 *)(puVar33 + -0x58) = 0xffffffff;
  uVar95 = func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)uVar95;
  *(undefined4 *)((int)puVar33 - 0x304) = 0x674ff;
  *(int *)(puVar33 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar33 - 0x30c) = pUVar12;
  *(int *)(puVar33 + -0x62) = iVar6;
  *(uint *)((int)puVar33 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar33 + -99) = puVar41;
  *(undefined **)((int)puVar33 - 0x31c) = puVar45;
  *(EnemyBoss **)(puVar33 + -100) = pEVar16;
  puVar33[-0x6c] = unaff_d8;
  puVar33[-0x6b] = unaff_d9;
  puVar33[-0x6a] = unaff_d10;
  puVar33[-0x69] = unaff_d11;
  puVar33[-0x68] = unaff_d12;
  puVar33[-0x67] = unaff_d13;
  puVar33[-0x66] = unaff_d14;
  puVar33[-0x65] = unaff_d15;
  *(int *)(puVar33 + -0x74) = (int)((ulonglong)uVar95 >> 0x20);
  pUVar12 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar33 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar33 - 0x374) = puVar33 + -0x61;
  *(undefined8 **)((int)puVar33 - 0x36c) = puVar33 + -0x7a;
  *(undefined **)(puVar33 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar33 - 0x394);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c44c = 1;
  }
  iVar11 = -1;
  pUVar8[1].monitor = *(void **)(puVar33 + -0x74);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar33 - 0x39c) = uVar10;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar33 - 0x39c);
  *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
  pUVar40 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar40 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar33 + -0x75,4);
    pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3a4);
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x75));
    *(undefined4 *)(puVar33 + -0x73) = uVar10;
    if (*(int *)(puVar33 + -0x73) == 0) {
      *(undefined4 *)(puVar33 + -0x72) = 0xc;
      uVar95 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar95 = CONCAT44(PTR_DAT_0127c754,puVar33 + -0x76);
      *(undefined **)((int)puVar33 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar33 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar33 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar95 >> 0x20);
      *(UnityEngine_GameObject **)(puVar33 + -0x72) = pUVar12;
      func_0x00e97d9c((int)uVar95,1,uVar10,*(undefined4 *)(puVar33 + -0x73));
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3ac);
      *(undefined4 *)(puVar33 + -0x72) = 0xe;
      iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x76));
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uVar10 = **(undefined4 **)((int)puVar33 - 0x3c4);
      *(undefined4 *)(puVar33 + -0x72) = 1;
      func_0x00e97d9c(puVar33 + -0x78,0,uVar10,*(undefined4 *)(puVar33 + -0x73));
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3bc);
      *(undefined4 *)(puVar33 + -0x72) = 2;
      uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x78));
      uVar13 = **(undefined4 **)(puVar33 + -0x79);
      *(undefined4 *)(puVar33 + -0x72) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar33 + -0x72) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      *(undefined4 *)(puVar33 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar33 + -0x7a) = pUVar7;
      pSVar38 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar38 == (System_String *)0x0) {
        *(undefined4 *)(puVar33 + -0x72) = 6;
        pSVar38 = (System_String *)func_0x00e899f0();
      }
      pSVar27 = (System_String *)**(undefined4 **)((int)puVar33 - 0x3cc);
      *(undefined4 *)(puVar33 + -0x72) = 7;
      bVar3 = System.String::StartsWith(pSVar38,pSVar27,(void *)0x0);
      uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x3c4),puVar33 + -0x76);
      pUVar12 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar33 + -0x72) = 8;
        pUVar12 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar33 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar33 + -0x7a) = pUVar12;
        if (*(int *)((int)puVar33 - 0x39c) == 0) {
          *(undefined4 *)(puVar33 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar10 = *(undefined4 *)((int)puVar33 - 0x39c);
        *(undefined4 *)(puVar33 + -0x72) = 10;
        func_0x00e97d5c(puVar33 + -0x77,0x1e,uVar10);
        pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3b4);
        *(undefined4 *)(puVar33 + -0x72) = 0xb;
        (*pcVar30)(*(undefined4 *)(puVar33 + -0x77),*(undefined4 *)(puVar33 + -0x7a));
        pUVar12 = (UnityEngine_GameObject *)0xd;
        uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x3c4),puVar33 + -0x76);
      }
    }
    pEVar16 = (EnemyBoss *)0x0;
    iVar11 = 0x71;
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -0x73),uVar10);
    if (iVar6 != 0) {
      uVar10 = pUVar8->klass;
      *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar33 + -0x75,0,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3a4);
      *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
      (*pcVar30)(*(undefined4 *)(puVar33 + -0x75));
    }
    if (*(int *)((int)puVar33 - 0x39c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar33 - 0x39c);
      pUVar8 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar33 + -0x75,0x17,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3a4);
      *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
      iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x75));
      *(int *)((int)puVar33 - 0x3c4) = iVar11;
      if (0 < iVar11) {
        iVar11 = 0;
        *(undefined **)(puVar33 + -0x79) = PTR_DAT_0127c750;
        puVar45 = PTR_DAT_0127c9a8;
        puVar41 = PTR_DAT_0127c9a4;
        pEVar16 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar10 = *(undefined4 *)((int)puVar33 - 0x39c);
          *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar33 + -0x75,0x15,uVar10);
          pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x3a4);
          *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
          uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x75),iVar11);
          uVar13 = **(undefined4 **)(puVar33 + -0x79);
          *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
          if (((*(byte *)(*(int *)pEVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar16 + 0x60) == 0)) {
            *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar25.value = *(void **)puVar41;
          *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar25,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
          pUVar34 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
          if (((pUVar34 == (UnityEngine_Component *)0x0) || (pUVar34->klass != *(void **)puVar45))
             || (pUVar34 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar34,*(float *)(puVar33 + -0x74),
                     (void *)*(float *)(puVar33 + -0x74));
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((int)puVar33 - 0x3c4));
      }
      uVar4 = func_0x00e0bfa4((int)puVar33 - 0x394);
      return (bool)uVar4;
    }
LAB_00067916:
    *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar33 + -0x72) = iVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
  func_0x00047c54(pEVar16);
  *(undefined4 *)(puVar33 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar33 - 0x3d4) = 0x6793d;
  *(int *)(puVar33 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar33 - 0x3dc) = pUVar12;
  *(int *)(puVar33 + -0x7c) = iVar11;
  *(UnityEngine_Component **)((int)puVar33 - 0x3e4) = pUVar8;
  *(undefined **)(puVar33 + -0x7d) = puVar41;
  *(undefined **)((int)puVar33 - 0x3ec) = puVar45;
  *(EnemyBoss **)(puVar33 + -0x7e) = pEVar16;
  puVar33[-0x86] = unaff_d8;
  puVar33[-0x85] = unaff_d9;
  puVar33[-0x84] = unaff_d10;
  puVar33[-0x83] = unaff_d11;
  puVar33[-0x82] = unaff_d12;
  puVar33[-0x81] = unaff_d13;
  puVar33[-0x80] = unaff_d14;
  puVar33[-0x7f] = unaff_d15;
  *(int *)(puVar33 + -0x8e) = extraout_r1_08;
  uVar39 = (uint)bRam0141c450;
  *(undefined **)((int)puVar33 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar33 - 0x444) = puVar33 + -0x7b;
  *(undefined8 **)((int)puVar33 - 0x43c) = puVar33 + -0x94;
  *(undefined **)(puVar33 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar33 - 0x464);
  if (uVar39 == 0) {
    uVar39 = 0xffffffff;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c450 = 1;
  }
  iVar11 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar33 + -0x8e);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar33 - 0x46c) = uVar10;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar33 - 0x46c);
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  pUVar40 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar40 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar33 + -0x8f,4);
  pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x474);
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x8f));
  *(undefined4 *)(puVar33 + -0x8d) = uVar10;
  if (*(int *)(puVar33 + -0x8d) == 0) {
    *(undefined4 *)(puVar33 + -0x8c) = 0xc;
    uVar95 = func_0x00e899f0();
  }
  else {
    uVar39 = 0xd;
    uVar95 = CONCAT44(PTR_DAT_0127c754,puVar33 + -0x90);
    *(undefined **)((int)puVar33 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar33 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar33 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar10 = *(undefined4 *)((ulonglong)uVar95 >> 0x20);
    *(uint *)(puVar33 + -0x8c) = uVar39;
    func_0x00e97d9c((int)uVar95,1,uVar10,*(undefined4 *)(puVar33 + -0x8d));
    pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x47c);
    *(undefined4 *)(puVar33 + -0x8c) = 0xe;
    iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x90));
    puVar41 = PTR_DAT_0127c314;
    if (iVar11 == 0) break;
    uVar10 = **(undefined4 **)((int)puVar33 - 0x494);
    *(undefined4 *)(puVar33 + -0x8c) = 1;
    func_0x00e97d9c(puVar33 + -0x92,0,uVar10,*(undefined4 *)(puVar33 + -0x8d));
    pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x48c);
    *(undefined4 *)(puVar33 + -0x8c) = 2;
    uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x92));
    uVar13 = **(undefined4 **)(puVar33 + -0x93);
    *(undefined4 *)(puVar33 + -0x8c) = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar33 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_09;
    }
    *(undefined4 *)(puVar33 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar33 + -0x94) = pUVar7;
    pSVar38 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar38 == (System_String *)0x0) {
      *(undefined4 *)(puVar33 + -0x8c) = 6;
      pSVar38 = (System_String *)func_0x00e899f0();
    }
    pSVar27 = (System_String *)**(undefined4 **)((int)puVar33 - 0x49c);
    *(undefined4 *)(puVar33 + -0x8c) = 7;
    bVar3 = System.String::StartsWith(pSVar38,pSVar27,(void *)0x0);
    uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x494),puVar33 + -0x90);
    uVar39 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar33 + -0x8c) = 8;
      pUVar12 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar33 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar33 + -0x94) = pUVar12;
      if (*(int *)((int)puVar33 - 0x46c) == 0) {
        *(undefined4 *)(puVar33 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar10 = *(undefined4 *)((int)puVar33 - 0x46c);
      *(undefined4 *)(puVar33 + -0x8c) = 10;
      func_0x00e97d5c(puVar33 + -0x91,0x1e,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x484);
      *(undefined4 *)(puVar33 + -0x8c) = 0xb;
      (*pcVar30)(*(undefined4 *)(puVar33 + -0x91),*(undefined4 *)(puVar33 + -0x94));
      uVar39 = 0xd;
      uVar95 = CONCAT44(*(undefined4 *)((int)puVar33 - 0x494),puVar33 + -0x90);
    }
  }
  pEVar16 = (EnemyBoss *)0x0;
  uVar10 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  iVar11 = func_0x00e91ac4(*(undefined4 *)(puVar33 + -0x8d),uVar10);
  if (iVar11 != 0) {
    uVar10 = *(undefined4 *)puVar41;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar33 + -0x8f,0,uVar10);
    pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x474);
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    (*pcVar30)(*(undefined4 *)(puVar33 + -0x8f));
  }
  pSVar38 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  pUVar12 = UnityEngine.GameObject::Find((void *)0x0,pSVar38,(void *)0x0);
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar11 = -1;
    SVar25.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar25,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar33 + -0x8e),
                 (void *)*(float *)(puVar33 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar11 = -1;
    if (*(int *)((int)puVar33 - 0x46c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar33 - 0x46c);
      *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar33 + -0x8f,0x17,uVar10);
      pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x474);
      *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
      iVar11 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x8f));
      *(int *)((int)puVar33 - 0x494) = iVar11;
      if (0 < iVar11) {
        iVar11 = 0;
        *(undefined **)(puVar33 + -0x93) = PTR_DAT_0127c750;
        puVar45 = PTR_DAT_0127c9a8;
        puVar41 = PTR_DAT_0127c9a4;
        pEVar16 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar10 = *(undefined4 *)((int)puVar33 - 0x46c);
          *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar33 + -0x8f,0x15,uVar10);
          pcVar30 = (code *)**(undefined4 **)((int)puVar33 - 0x474);
          *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
          uVar10 = (*pcVar30)(*(undefined4 *)(puVar33 + -0x8f),iVar11);
          uVar13 = **(undefined4 **)(puVar33 + -0x93);
          *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
          if (((*(byte *)(*(int *)pEVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pEVar16 + 0x60) == 0)) {
            *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar25.value = *(void **)puVar41;
          *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar25,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar45)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar33 + -0x8e),
                     (void *)*(float *)(puVar33 + -0x8e));
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((int)puVar33 - 0x494));
      }
      uVar4 = func_0x00e0bfa4((int)puVar33 - 0x464);
      return (bool)uVar4;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar33 + -0x8c) = iVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  func_0x00047c54(pEVar16);
  *(undefined4 *)(puVar33 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return false;
code_r0x00112b6a:
  EnableMouthFire(__this_00,true,method_01);
  pSVar27 = *(System_String **)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar33 - 0x154);
  iVar11 = *piVar47;
  pSVar38 = *(System_String **)(puVar33 + -0x29);
  fVar48 = *(float *)((int)puVar33 - 0x144);
  pppppppuVar44 = *(undefined4 ********)(puVar33 + -0x28);
  uVar10 = *(undefined4 *)((int)puVar33 - 0x13c);
  puVar33 = puVar33 + -0x27;
  goto code_r0x00122758;
}
