// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Earthworm__NeedMoveDown (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x114eb8

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::NeedMoveDown(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_07;
  undefined1 uVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined1 extraout_r0_03;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  System_Type *pSVar6;
  UnityEngine_Component *pUVar7;
  System_String *pSVar8;
  undefined4 uVar9;
  int iVar10;
  EnemyBoss *pEVar11;
  undefined4 uVar12;
  UnityEngine_AnimationState *pUVar13;
  float distance;
  UnityEngine_Collider *pUVar14;
  UnityEngine_Object *pUVar15;
  Lobby *__this_08;
  GameApp *__this_09;
  GameMode *__this_10;
  uint extraout_r0_04;
  Earthworm *pEVar16;
  UnityEngine_Animation *extraout_r0_05;
  UnityEngine_AnimationClip *pUVar17;
  float extraout_r0_06;
  GameWorld *pGVar18;
  Earthworm *pEVar19;
  undefined4 *extraout_r0_07;
  UnityEngine_Object *extraout_r0_08;
  undefined4 *extraout_r0_09;
  void *pvVar20;
  float extraout_r0_10;
  UnityEngine_Object *extraout_r0_11;
  float extraout_r0_12;
  Timer *pTVar21;
  int iVar22;
  AudioManager *__this_11;
  AudioManager *__this_12;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  float extraout_r1_08;
  UnityEngine_Object *extraout_r1_09;
  void *method_00;
  System_String *pSVar23;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *extraout_r1_15;
  void *extraout_r1_16;
  void *extraout_r1_17;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  System_String *extraout_r1_18;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *pSVar24;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  uint extraout_r3_08;
  int extraout_r3_09;
  UnityEngine_Component *pUVar25;
  void *pvVar26;
  float fVar27;
  int iVar28;
  void *pvVar29;
  UnityEngine_Animation *pUVar30;
  undefined *puVar31;
  undefined4 *puVar32;
  uint uVar33;
  UnityEngine_GameObject *pUVar34;
  UnityEngine_GameObject *__this_13;
  undefined *puVar35;
  GameWorld *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  float unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar36;
  undefined4 **ppuVar37;
  char cVar38;
  UnityEngine_Vector3 *pUVar39;
  float fVar40;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar41;
  undefined4 extraout_s3;
  undefined1 auVar65 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var [12];
  undefined1 auVar43 [16];
  float x;
  float d;
  undefined4 extraout_s3_00;
  float x_00;
  float x_01;
  undefined1 auVar44 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float x_02;
  UnityEngine_Quaternion UVar47;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar48 [16];
  float x_03;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_05;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s3_06;
  float x_04;
  undefined1 auVar54 [16];
  float extraout_s3_07;
  float x_05;
  undefined1 auVar55 [16];
  undefined1 extraout_var_04 [12];
  float extraout_s3_08;
  float x_06;
  undefined1 auVar56 [16];
  undefined1 extraout_var_05 [12];
  float x_07;
  float extraout_s3_09;
  undefined1 extraout_var_06 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar58 [16];
  float x_08;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_10;
  float x_09;
  undefined4 extraout_s3_11;
  float x_10;
  undefined1 auVar61 [16];
  float x_11;
  undefined1 auVar62 [16];
  float x_12;
  float extraout_s3_12;
  undefined1 extraout_var_10 [12];
  float x_13;
  float extraout_s3_13;
  undefined1 extraout_var_11 [12];
  float x_14;
  undefined1 auVar63 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_13 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  float y_01;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_02;
  float y_03;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float y_04;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float y_05;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float y_06;
  float y_07;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  float y_08;
  undefined4 extraout_s4_19;
  float y_09;
  float y_10;
  float y_11;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  float y_12;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  float y_13;
  undefined4 extraout_s4_24;
  float z;
  float extraout_s5;
  float z_00;
  float z_01;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_02;
  float z_03;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float z_04;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float z_05;
  float extraout_s5_13;
  undefined4 extraout_s5_14;
  float z_06;
  float z_07;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float fVar66;
  float z_08;
  float extraout_s5_19;
  float z_09;
  float z_10;
  float z_11;
  float extraout_s5_20;
  undefined4 extraout_s5_21;
  float z_12;
  float extraout_s5_22;
  undefined4 extraout_s5_23;
  float z_13;
  undefined4 extraout_s5_24;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined8 unaff_d8;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar67;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 a_04;
  Earthworm aEStackY_1e924 [128];
  undefined1 auStackY_654 [8];
  undefined1 *puStackY_64c;
  UnityEngine_Object *pUStackY_648;
  UnityEngine_Animation *pUStackY_644;
  undefined1 ****ppppuStackY_640;
  int iStackY_63c;
  undefined4 *puStackY_638;
  undefined4 *puStackY_634;
  undefined4 uStackY_630;
  UnityEngine_GameObject *pUStackY_62c;
  undefined4 uStackY_628;
  undefined4 uStackY_624;
  UnityEngine_Object *pUStackY_620;
  void *pvStackY_61c;
  undefined4 uStackY_618;
  UnityEngine_Animation *pUStackY_614;
  undefined4 uStackY_610;
  undefined1 auStackY_60c [24];
  void *pvStackY_5f4;
  undefined4 uStackY_5f0;
  UnityEngine_Animation *pUStackY_5ec;
  undefined4 uStackY_5e8;
  UnityEngine_Animation *pUStackY_5e4;
  UnityEngine_Object *pUStackY_5e0;
  undefined4 *puStackY_5dc;
  undefined4 uStackY_5d8;
  undefined4 uStackY_5d4;
  UnityEngine_GameObject *pUStackY_5d0;
  UnityEngine_Transform UStackY_5cc;
  undefined4 *puStackY_5bc;
  undefined4 *puStackY_5b8;
  undefined1 auStackY_5b4 [16];
  undefined4 *puStackY_5a4;
  float fStackY_5a0;
  System_Collections_ArrayList *pSStackY_59c;
  int iStackY_598;
  undefined4 *puStackY_594;
  undefined8 uStackY_590;
  GameWorld *pGStackY_588;
  float fStackY_584;
  Earthworm *pEStackY_580;
  Earthworm *pEStackY_57c;
  undefined4 *puStackY_578;
  UnityEngine_Animation *pUStackY_574;
  undefined1 ***pppuStackY_570;
  undefined1 *puStackY_56c;
  UnityEngine_RaycastHit *pUVar68;
  void *in_stack_fffffab4;
  undefined8 in_stack_fffffac8;
  undefined1 auStack_51e [2];
  UnityEngine_Transform UStack_51c;
  UnityEngine_GameObject *pUStack_50c;
  float fStack_508;
  undefined1 auStack_504 [16];
  undefined4 *puStack_4f4;
  float fStack_4f0;
  undefined4 *puStack_4ec;
  float fStack_4e8;
  undefined4 *puStack_4e4;
  UnityEngine_Transform UStack_4e0;
  void *pvStack_4d0;
  System_Collections_ArrayList *pSStack_4cc;
  undefined1 auStack_4c8 [16];
  UnityEngine_Animation *pUStack_4b8;
  UnityEngine_Transform UStack_4b0;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  undefined1 auStack_498 [8];
  undefined4 *in_stack_fffffb70;
  void *pvStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined8 in_stack_fffffb98;
  uint in_stack_fffffba0;
  float fVar69;
  ulonglong uVar70;
  undefined1 auStack_44e [10];
  undefined4 *puStack_444;
  UnityEngine_Collider *pUStack_440;
  UnityEngine_GameObject *pUStack_43c;
  undefined1 auStack_438 [16];
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined8 uStack_420;
  float fStack_418;
  undefined4 *puStack_414;
  UnityEngine_Collider *pUStack_410;
  undefined4 *puStack_40c;
  Timer *pTStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  System_Collections_ArrayList *pSStack_3fc;
  int iStack_3f8;
  float fStack_3f4;
  undefined8 uStack_3f0;
  GameWorld *pGStack_3e8;
  float fStack_3e4;
  EnemyBoss *pEStack_3e0;
  Earthworm *pEStack_3dc;
  undefined *puStack_3d8;
  UnityEngine_Animation *pUStack_3d4;
  undefined1 **ppuStack_3d0;
  undefined1 *puStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 uStack_3c4;
  void *in_stack_fffffc50;
  void *in_stack_fffffc60;
  undefined8 in_stack_fffffc68;
  undefined8 in_stack_fffffc78;
  undefined1 auStack_37e [2];
  undefined1 auStack_37c [8];
  UnityEngine_Component *pUStack_374;
  undefined1 auStack_370 [16];
  UnityEngine_GameObject *pUStack_360;
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  Timer *pTStack_354;
  float fStack_350;
  undefined4 *puStack_34c;
  undefined1 auStack_348 [16];
  void *pvStack_338;
  undefined4 *puStack_334;
  void *pvStack_330;
  System_Collections_ArrayList *pSStack_32c;
  int iStack_328;
  void *pvStack_324;
  UnityEngine_GameObject *pUStack_320;
  undefined4 uStack_31c;
  Timer *pTStack_318;
  undefined4 *puStack_314;
  undefined1 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined8 in_stack_fffffd30;
  undefined4 uStack_2b0;
  UnityEngine_Transform UStack_2ac;
  int iStack_29c;
  Timer *pTStack_298;
  undefined4 uStack_294;
  float in_stack_fffffd70;
  UnityEngine_Transform UStack_28c;
  int *piStack_27c;
  Player *pPStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  float fStack_26c;
  undefined4 *puStack_268;
  float fStack_264;
  undefined4 *puStack_260;
  Timer *pTStack_25c;
  undefined4 *puStack_258;
  void *pvStack_254;
  undefined1 auStack_250 [16];
  uint uStack_240;
  Timer *pTStack_238;
  undefined4 *puStack_234;
  void *pvStack_230;
  undefined *puStack_22c;
  undefined *puStack_228;
  void **ppvStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  undefined4 uStack_218;
  GameWorld *pGStack_214;
  undefined1 auStack_1f6 [2];
  undefined4 uVar71;
  undefined8 in_stack_fffffe28;
  System_String *pSStack_1cc;
  undefined4 uStack_1c8;
  AudioManager *pAStack_1c4;
  void *pvStack_1c0;
  int iStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  undefined1 auStack_1b0 [8];
  System_String *pSStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  System_String *pSStack_1a0;
  int *piStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  System_Collections_ArrayList *pSStack_16c;
  undefined1 auStack_168 [12];
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [12];
  UnityEngine_Transform UStack_140;
  void *in_stack_fffffed0;
  UnityEngine_ReferenceData UStack_f0;
  undefined4 uStack_e8;
  AudioManager *pAStack_d8;
  System_String *pSStack_d4;
  UnityEngine_Animation ***pppUStack_d0;
  GameWorld *pGStack_cc;
  void *pvStack_c0;
  UnityEngine_Animation *pUStack_bc;
  undefined *puStack_b8;
  UnityEngine_Animation **ppUStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_54;
  UnityEngine_Animation *pUStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  void *pvStack_20;
  
  pvVar29 = (void *)((ulonglong)in_stack_fffffac8 >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_stack_fffffc78 >> 0x20);
  if (cRam0141d0b8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141d0b8 = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    auVar42._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_24,__this->enemyTransform);
    puVar35 = PTR_DAT_0127cb44;
    auVar42._12_4_ = extraout_s3;
    auVar65 = auVar42._4_12_;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar35;
      auVar65 = extraout_var;
    }
    auVar43._0_4_ = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x4c);
    auVar43._4_12_ = auVar65;
    uVar67 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
    uVar67 = FloatVectorSub(CONCAT44(uVar9,pvStack_20),uVar67,2,0x20);
    return 0.1 < (float)uVar67;
  }
  fVar40 = (float)func_0x00e899f0();
  pEVar11 = __this->klass;
  pUStack_2c = __this->animation;
  uStack_28 = 0x118f4b;
  EnemyBoss::DoLogic(pEVar11,fVar40,method_00);
  pvVar26 = pEVar11->trails;
  if (pvVar26 != (void *)0x0) {
    if (*(int *)((int)pvVar26 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar26 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = (GameWorld *)
                 UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar26 + 0x10),(void *)0x0);
      if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,
                   pEVar11->enemyTransform);
        if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar41 = UnityEngine.Transform::get_position(&UStack_54,pEVar11->enemyTransform);
          uStack_5c = 0;
          UStack_6c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_58 = 0;
          iStack_98 = 0;
          UnityEngine.Vector3::_ctor(UVar41,x,y,z,&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
          if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar41 = UnityEngine.Transform::get_forward(&UStack_6c,pEVar11->enemyTransform);
            iStack_98 = UStack_6c.m_UnityRuntimeReferenceData.instanceID;
            uStack_94 = 0x40800000;
            uStack_90 = 0;
            UVar41 = UnityEngine.Vector3::op_Multiply(&uStack_78,UVar41,d,(void *)0x0);
            iStack_98 = uStack_58;
            uStack_94 = uStack_78;
            uStack_90 = uStack_74;
            uStack_8c = uStack_70;
            uStack_88 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3_00;
            b.z = extraout_s5;
            UVar41 = UnityEngine.Vector3::op_Addition(apvStack_84,UVar41,b,(void *)0x0);
            if (unaff_r8 != (GameWorld *)0x0) {
              iStack_98 = 0;
              UnityEngine.Transform::set_position
                        ((UnityEngine_Transform *)unaff_r8,UVar41,apvStack_84[0]);
              return (bool)extraout_r0;
            }
          }
        }
      }
    }
  }
  pvVar26 = (void *)func_0x00e899f0();
  uStack_9c = 0x119019;
  fVar40 = extraout_s0;
  ppUStack_a0 = &pUStack_2c;
  if (cRam0141d0bc == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar12;
    cRam0141d0bc = '\x01';
    fVar40 = extraout_s0_00;
  }
  puVar35 = PTR_DAT_0127c980;
  pUVar30 = *(UnityEngine_Animation **)((int)pvVar26 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    fVar40 = (float)func_0x00e97f1c();
  }
  if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
     (pUVar13 = UnityEngine.Animation::get_Item
                          (pUVar30,*(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0x128),
                           (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar13,fVar40,(void *)0x0);
    pSVar23 = *(System_String **)PTR_DAT_0127dad0;
    __this_11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(void **)((int)pvVar26 + 0xc) != (void *)0x0) {
      unaff_r11 = 0;
      UVar41 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&pvStack_c0,*(void **)((int)pvVar26 + 0xc));
      if (__this_11 != (AudioManager *)0x0) {
        AudioManager::PlaySoundSingleAt(__this_11,pSVar23,UVar41,pvStack_c0);
        return (bool)extraout_r0_03;
      }
    }
    func_0x00e899f0();
    pGStack_cc = (GameWorld *)0x1227a3;
    pSStack_d4 = pSVar23;
    pppUStack_d0 = &ppUStack_a0;
    __this_12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_12 == (AudioManager *)0x0) {
      __this_12 = (AudioManager *)func_0x00e899f0();
    }
    UStack_140.monitor = auStack_1b0;
    uVar33 = (uint)bRam0141c43c;
    auStack_14c._0_4_ = PTR____gxx_personality_sj0_0127c070;
    auStack_14c._4_4_ = &UNK_01257d10;
    UStack_140.klass = &UNK_00066661;
    auStack_14c._8_4_ = &pppUStack_d0;
    uStack_e8 = unaff_r8;
    pAStack_d8 = __this_11;
    pSStack_d4 = pvVar26;
    func_0x00e0bfbc(auStack_168 + 4,&UNK_00066661,0);
    if (uVar33 == 0) {
      uVar33 = 0xffffffff;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x3c);
      unaff_r8 = (GameWorld *)0x1;
      *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      auStack_168._8_4_ = -1;
      uVar3 = func_0x00e8f1d0(0x127);
      bRam0141c43c = 1;
      *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    }
    auStack_168._8_4_ = -1;
    pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auStack_168._8_4_ = -1;
    System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
    auStack_168._8_4_ = -1;
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      auStack_168._8_4_ = -1;
      func_0x00e899f0();
      pvVar29 = (void *)0xffffffff;
      auStack_168._8_4_ = -1;
      func_0x00047c54(unaff_r8);
    }
    else {
      auStack_168._8_4_ = -1;
      func_0x00e97d5c(&uStack_174,4);
      auStack_168._8_4_ = -1;
      auStack_168._0_4_ = (*(code *)*puStack_170)(uStack_174);
      if ((void *)auStack_168._0_4_ == (void *)0x0) {
        auStack_168._8_4_ = 0x11;
        uVar67 = func_0x00e899f0();
      }
      else {
        uVar33 = 0x12;
        uVar67 = CONCAT44(PTR_DAT_0127c754,&uStack_17c);
        puStack_190 = (undefined4 *)PTR_DAT_0127c754;
        puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_194 = (undefined4 *)PTR_DAT_0127cf5c;
        piStack_19c = (int *)PTR_DAT_0127c380;
        pSStack_1a0 = extraout_r1_18;
      }
      while( true ) {
        auStack_168._8_4_ = uVar33;
        func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),auStack_168._0_4_);
        auStack_168._8_4_ = 0x13;
        iVar10 = (*(code *)*puStack_178)(uStack_17c);
        __this_12 = (AudioManager *)PTR_DAT_0127c314;
        if (iVar10 == 0) break;
        auStack_168._8_4_ = 1;
        func_0x00e97d9c(&uStack_18c,0,*puStack_190,auStack_168._0_4_);
        auStack_168._8_4_ = 2;
        uVar3 = (*(code *)*puStack_188)(uStack_18c);
        auStack_168._8_4_ = 3;
        pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStack_198);
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          auStack_168._8_4_ = 4;
          func_0x00e899f0();
          pUVar5 = extraout_r1_00;
        }
        auStack_168._8_4_ = 5;
        pUStack_1a4 = (UnityEngine_GameObject *)pUVar5;
        pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          auStack_168._8_4_ = 6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        auStack_168._8_4_ = 7;
        bVar2 = System.String::StartsWith(pSVar23,(System_String *)*puStack_194,(void *)0x0);
        uVar67 = CONCAT44(puStack_190,&uStack_17c);
        uVar33 = 0x12;
        if (bVar2) {
          auStack_168._8_4_ = 8;
          pSStack_1a8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1a4,(void *)0x0);
          if (((*(byte *)(*piStack_19c + 0xad) & 1) != 0) && (*(int *)(*piStack_19c + 0x60) == 0)) {
            auStack_168._8_4_ = 9;
            func_0x00e97f1c();
          }
          auStack_168._8_4_ = 10;
          pSVar23 = System.String::Concat
                              ((void *)0x0,(System_String *)*puStack_194,pSStack_1a0,(void *)0x0);
          pSVar24 = pSStack_1a8;
          if (pSStack_1a8 == (System_String *)0x0) {
            auStack_168._8_4_ = 0xb;
            func_0x00e899f0();
            pSVar23 = extraout_r1_01;
            pSVar24 = extraout_r2;
          }
          auStack_168._8_4_ = 0xc;
          bVar2 = System.String::Equals(pSVar24,pSVar23,(void *)0x0);
          uVar67 = CONCAT44(puStack_190,&uStack_17c);
          uVar33 = 0x12;
          if (bVar2) {
            auStack_168._8_4_ = 0xd;
            pUStack_1a4 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUStack_1a4,(void *)0x0);
            if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
              auStack_168._8_4_ = 0xe;
              func_0x00e899f0();
            }
            auStack_168._8_4_ = 0xf;
            func_0x00e97d5c(&uStack_184,0x1e,pSStack_16c);
            auStack_168._8_4_ = 0x10;
            (*(code *)*puStack_180)(uStack_184,pUStack_1a4);
            uVar33 = 0x12;
            uVar67 = CONCAT44(puStack_190,&uStack_17c);
          }
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pvVar29 = (void *)0x85;
      auStack_168._8_4_ = -1;
      iVar10 = func_0x00e91ac4(auStack_168._0_4_,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar10 != 0) {
        auStack_168._8_4_ = -1;
        func_0x00e97d9c(&uStack_174,0,__this_12->klass);
        auStack_168._8_4_ = -1;
        (*(code *)*puStack_170)(uStack_174);
      }
      if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
        auStack_168._8_4_ = -1;
        func_0x00e97d5c(&uStack_174,0x17,pSStack_16c);
        auStack_168._8_4_ = -1;
        iVar10 = (*(code *)*puStack_170)(uStack_174);
        puVar35 = PTR_DAT_0127c750;
        if (0 < iVar10) {
          iVar28 = 0;
          do {
            auStack_168._8_4_ = -1;
            func_0x00e97d5c(&uStack_174,0x15,pSStack_16c);
            auStack_168._8_4_ = -1;
            uVar3 = (*(code *)*puStack_170)(uStack_174,iVar28);
            auStack_168._8_4_ = -1;
            pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar3,*(undefined4 *)puVar35);
            auStack_168._8_4_ = -1;
            UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
            iVar28 = iVar28 + 1;
          } while (iVar28 < iVar10);
        }
        uVar1 = func_0x00e0bfa4(auStack_168 + 4);
        return (bool)uVar1;
      }
    }
    auStack_168._8_4_ = -1;
    func_0x00e899f0();
    auStack_168._8_4_ = -1;
    func_0x00e0bfa0();
    pUVar7 = (UnityEngine_Component *)((int)&extraout_r2_00->klass + (int)pvVar29);
    pvStack_1b8 = (void *)(extraout_r3 << 4);
    iStack_1bc = (int)pUVar7 * 0x400;
    pvStack_1b4 = (void *)0x66795;
    ppvStack_224 = &pvStack_1b8;
    puStack_21c = auStack_250 + -0x40;
    uVar33 = (uint)bRam0141c440;
    puStack_22c = PTR____gxx_personality_sj0_0127c070;
    puStack_228 = &UNK_01257d44;
    puStack_220 = &UNK_00066a83;
    pSStack_1cc = extraout_r1_18;
    uStack_1c8 = unaff_r11;
    pAStack_1c4 = __this_12;
    pvStack_1c0 = pvVar29;
    func_0x00e0bfbc(auStack_250 + 0xc);
    if (uVar33 == 0) {
      uVar33 = 0xffffffff;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x3c);
      unaff_r8 = (GameWorld *)0x1;
      *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uStack_240 = 0xffffffff;
      uVar3 = func_0x00e8f1d0(0x127);
      bRam0141c440 = 1;
      *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    }
    uStack_240 = 0xffffffff;
    auStack_250._4_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    uStack_240 = 0xffffffff;
    System.Collections.ArrayList::_ctor
              ((System_Collections_ArrayList *)auStack_250._4_4_,(void *)0x0);
    uStack_240 = 0xffffffff;
    pUVar4 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      uStack_240 = 0xffffffff;
      func_0x00e899f0();
      pvVar29 = (void *)0xffffffff;
      uStack_240 = 0xffffffff;
      func_0x00047c54(unaff_r8);
    }
    else {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&pvStack_254,4);
      uStack_240 = 0xffffffff;
      auStack_250._8_4_ = (**(code **)auStack_250._0_4_)(pvStack_254);
      if (auStack_250._8_4_ == 0) {
        uStack_240 = 0x11;
        uVar67 = func_0x00e899f0();
      }
      else {
        uVar33 = 0x12;
        uVar67 = CONCAT44(PTR_DAT_0127c754,&pTStack_25c);
        puStack_270 = (undefined4 *)PTR_DAT_0127c754;
        pPStack_278 = (Player *)PTR_DAT_0127ccbc;
        puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
        piStack_27c = (int *)PTR_DAT_0127c380;
        UStack_28c.m_UnityRuntimeReferenceData.instanceID = (int)extraout_r1_02;
        UStack_28c.m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_00;
      }
      while( true ) {
        uStack_240 = uVar33;
        func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),auStack_250._8_4_);
        uStack_240 = 0x13;
        iVar10 = (*(code *)*puStack_258)(pTStack_25c);
        pUVar7 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar10 == 0) break;
        uStack_240 = 1;
        func_0x00e97d9c(&fStack_26c,0,*puStack_270,auStack_250._8_4_);
        uStack_240 = 2;
        uVar3 = (*(code *)*puStack_268)(fStack_26c);
        uStack_240 = 3;
        pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar3,pPStack_278->klass);
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          uStack_240 = 4;
          func_0x00e899f0();
          pUVar5 = extraout_r1_03;
        }
        uStack_240 = 5;
        UStack_28c.monitor = pUVar5;
        pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          uStack_240 = 6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        uStack_240 = 7;
        bVar2 = System.String::StartsWith(pSVar23,(System_String *)*puStack_274,(void *)0x0);
        uVar67 = CONCAT44(puStack_270,&pTStack_25c);
        uVar33 = 0x12;
        if (bVar2) {
          uStack_240 = 8;
          UStack_28c.klass = UnityEngine.Object::get_name(UStack_28c.monitor,(void *)0x0);
          if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
            uStack_240 = 9;
            func_0x00e97f1c();
          }
          uStack_240 = 10;
          pSVar23 = System.String::Concat
                              ((void *)0x0,(System_String *)*puStack_274,
                               (System_String *)UStack_28c.m_UnityRuntimeReferenceData.instanceID,
                               UStack_28c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pSVar24 = UStack_28c.klass;
          if (UStack_28c.klass == (System_String *)0x0) {
            uStack_240 = 0xb;
            func_0x00e899f0();
            pSVar23 = extraout_r1_04;
            pSVar24 = extraout_r2_01;
          }
          uStack_240 = 0xc;
          bVar2 = System.String::Equals(pSVar24,pSVar23,(void *)0x0);
          uVar67 = CONCAT44(puStack_270,&pTStack_25c);
          uVar33 = 0x12;
          if (bVar2) {
            uStack_240 = 0xd;
            UStack_28c.monitor =
                 UnityEngine.Component::get_gameObject(UStack_28c.monitor,(void *)0x0);
            if ((System_Collections_ArrayList *)auStack_250._4_4_ ==
                (System_Collections_ArrayList *)0x0) {
              uStack_240 = 0xe;
              func_0x00e899f0();
            }
            uStack_240 = 0xf;
            func_0x00e97d5c(&fStack_264,0x1e,auStack_250._4_4_);
            uStack_240 = 0x10;
            (*(code *)*puStack_260)(fStack_264,UStack_28c.monitor);
            uVar33 = 0x12;
            uVar67 = CONCAT44(puStack_270,&pTStack_25c);
          }
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pvVar29 = (void *)0x86;
      uStack_240 = 0xffffffff;
      iVar10 = func_0x00e91ac4(auStack_250._8_4_,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar10 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&pvStack_254,0,pUVar7->klass);
        uStack_240 = 0xffffffff;
        (**(code **)auStack_250._0_4_)(pvStack_254);
      }
      if ((System_Collections_ArrayList *)auStack_250._4_4_ != (System_Collections_ArrayList *)0x0)
      {
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&pvStack_254,0x17,auStack_250._4_4_);
        uStack_240 = 0xffffffff;
        iVar10 = (**(code **)auStack_250._0_4_)(pvStack_254);
        puVar35 = PTR_DAT_0127c750;
        if (0 < iVar10) {
          iVar28 = 0;
          do {
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&pvStack_254,0x15,auStack_250._4_4_);
            uStack_240 = 0xffffffff;
            uVar3 = (**(code **)auStack_250._0_4_)(pvStack_254,iVar28);
            uStack_240 = 0xffffffff;
            pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar3,*(undefined4 *)puVar35);
            uStack_240 = 0xffffffff;
            UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
            iVar28 = iVar28 + 1;
          } while (iVar28 < iVar10);
        }
        uVar1 = func_0x00e0bfa4(auStack_250 + 0xc);
        return (bool)uVar1;
      }
    }
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    uVar67 = func_0x00e0bfa0();
    pUVar25 = (UnityEngine_Component *)uVar67;
    pTStack_298 = (Timer *)(extraout_r3_00 << 4);
    iStack_29c = (int)((ulonglong)uVar67 >> 0x20) << 10;
    uStack_294 = 0x66bb7;
    uStack_2f0 = (undefined4)unaff_d8;
    pvStack_330 = (void *)CONCAT31(pvStack_330._1_3_,(char)((ulonglong)uVar67 >> 0x20));
    pUVar34 = (UnityEngine_GameObject *)(uint)bRam0141c444;
    uStack_2b0 = unaff_r8;
    UStack_2ac.monitor = extraout_r1_02;
    UStack_2ac.m_UnityRuntimeReferenceData.instanceID = (int)pUVar7;
    UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = pvVar29;
    func_0x00e0bfbc(&pvStack_324);
    if (pUVar34 == (UnityEngine_GameObject *)0x0) {
      pUVar34 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
      bRam0141c444 = 1;
    }
    pvVar29 = (void *)0xffffffff;
    *(undefined1 *)&pUVar25[1].klass = pvStack_330._0_1_;
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    pSStack_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_32c,(void *)0x0);
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    pUVar4 = UnityEngine.Component::get_transform(pUVar25,(void *)0x0);
    pSVar24 = extraout_r2_00;
    pSVar23 = extraout_r1_02;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(&pvStack_338,4);
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      iStack_328 = (*(code *)*puStack_334)(pvStack_338);
      if (iStack_328 == 0) {
        pUStack_320 = (UnityEngine_GameObject *)0xc;
        uVar67 = func_0x00e899f0();
      }
      else {
        pUVar34 = (UnityEngine_GameObject *)0xd;
        uVar67 = CONCAT44(PTR_DAT_0127c754,auStack_348 + 8);
        pTStack_354 = (Timer *)PTR_DAT_0127c754;
        puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_35c = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        pUStack_320 = pUVar34;
        func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),iStack_328);
        pUStack_320 = (UnityEngine_GameObject *)0xe;
        iVar10 = (**(code **)auStack_348._12_4_)(auStack_348._8_4_);
        pUVar25 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar10 == 0) break;
        pUStack_320 = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&fStack_350,0,pTStack_354->klass,iStack_328);
        pUStack_320 = (UnityEngine_GameObject *)0x2;
        uVar3 = (*(code *)*puStack_34c)(fStack_350);
        pUStack_320 = (UnityEngine_GameObject *)0x3;
        pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStack_358);
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          pUStack_320 = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar5 = extraout_r1_05;
        }
        pUStack_320 = (UnityEngine_GameObject *)0x5;
        pUStack_360 = (UnityEngine_GameObject *)pUVar5;
        pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (pSVar8 == (System_String *)0x0) {
          pUStack_320 = (UnityEngine_GameObject *)0x6;
          pSVar8 = (System_String *)func_0x00e899f0();
        }
        pUStack_320 = (UnityEngine_GameObject *)0x7;
        bVar2 = System.String::StartsWith(pSVar8,(System_String *)*puStack_35c,(void *)0x0);
        uVar67 = CONCAT44(pTStack_354,auStack_348 + 8);
        pUVar34 = (UnityEngine_GameObject *)0xd;
        if (bVar2) {
          pUStack_320 = (UnityEngine_GameObject *)0x8;
          pUStack_360 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_360,(void *)0x0);
          if (pSStack_32c == (System_Collections_ArrayList *)0x0) {
            pUStack_320 = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          pUStack_320 = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c(auStack_348,0x1e,pSStack_32c);
          pUStack_320 = (UnityEngine_GameObject *)0xb;
          (**(code **)auStack_348._4_4_)(auStack_348._0_4_,pUStack_360);
          pUVar34 = (UnityEngine_GameObject *)0xd;
          uVar67 = CONCAT44(pTStack_354,auStack_348 + 8);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pvVar29 = (void *)0x71;
      pUVar34 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar10 != 0) {
        pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&pvStack_338,0,pUVar25->klass);
        pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_334)(pvStack_338);
      }
      if (pSStack_32c != (System_Collections_ArrayList *)0x0) {
        pUVar25 = (UnityEngine_Component *)0xffffffff;
        pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(&pvStack_338,0x17,pSStack_32c);
        pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
        pTStack_354 = (Timer *)(*(code *)*puStack_334)(pvStack_338);
        pSVar24 = (System_String *)PTR_DAT_0127c9a8;
        pSVar23 = (System_String *)PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)pTStack_354) {
          pvVar29 = (void *)0x0;
          puStack_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&pvStack_338,0x15,pSStack_32c);
            pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
            uVar3 = (*(code *)*puStack_334)(pvStack_338,pvVar29);
            pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
            pUVar34 = (UnityEngine_GameObject *)func_0x00065ed8(uVar3,*puStack_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
            pSVar6 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)pSVar23->klass,(void *)0x0);
            if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
            pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
            pUVar7 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar6,(void *)0x0);
            if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != pSVar24->klass)) ||
               (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
            pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar7,(bool)pvStack_330._0_1_,(void *)0x0);
            pvVar29 = (void *)((int)pvVar29 + 1);
          } while ((int)pvVar29 < (int)pTStack_354);
        }
        uVar1 = func_0x00e0bfa4(&pvStack_324);
        return (bool)uVar1;
      }
LAB_00066fce:
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_320 = pvVar29;
    func_0x00e899f0();
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e0bfa0();
    auStack_370._8_4_ = extraout_r3_01 << 4;
    auStack_370._12_4_ = (void *)0x66ff5;
    pUStack_3d4 = (UnityEngine_Animation *)(auStack_370 + 8);
    puStack_3cc = auStack_438 + 8;
    uStack_400 = CONCAT31(uStack_400._1_3_,extraout_r1);
    __this_13 = (UnityEngine_GameObject *)(uint)bRam0141c448;
    pEStack_3dc = (Earthworm *)PTR____gxx_personality_sj0_0127c070;
    puStack_3d8 = &UNK_01257da0;
    ppuStack_3d0 = (undefined1 **)&UNK_000672a9;
    auStack_37c._0_4_ = pSVar24;
    auStack_37c._4_4_ = pSVar23;
    pUStack_374 = pUVar25;
    auStack_370._0_4_ = pvVar29;
    auStack_370._4_4_ = pUVar34;
    func_0x00e0bfbc(&fStack_3f4);
    if (__this_13 == (UnityEngine_GameObject *)0x0) {
      __this_13 = (UnityEngine_GameObject *)0xffffffff;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      uVar3 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
      uStack_3f0 = CONCAT44(uStack_3f0._4_4_,0xffffffff);
      uVar3 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
      bRam0141c448 = 1;
    }
    iVar10 = -1;
    *(undefined1 *)((int)&((UnityEngine_Component *)((int)pvVar29 >> 5))[1].klass + 1) =
         (undefined1)uStack_400;
    uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
    pSStack_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_3fc,(void *)0x0);
    uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
    pUVar4 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)((int)pvVar29 >> 5),(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(&pTStack_408,4);
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      iStack_3f8 = (*(code *)*puStack_404)(pTStack_408);
      if (iStack_3f8 == 0) {
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xc;
        uVar67 = func_0x00e899f0();
      }
      else {
        __this_13 = (UnityEngine_GameObject *)0xd;
        uVar67 = CONCAT44(PTR_DAT_0127c754,&pUStack_410);
        puStack_424 = (undefined4 *)PTR_DAT_0127c754;
        puStack_428 = (undefined4 *)PTR_DAT_0127ccbc;
        auStack_438._12_4_ = PTR_DAT_0127cf58;
      }
      while( true ) {
        uStack_3f0._0_4_ = __this_13;
        func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),iStack_3f8);
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xe;
        iVar10 = (*(code *)*puStack_40c)(pUStack_410);
        puVar35 = PTR_DAT_0127c314;
        if (iVar10 == 0) break;
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_3f8);
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x2;
        uVar3 = (*(code *)*uStack_420._4_4_)((undefined4)uStack_420);
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x3;
        pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStack_428);
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar5 = extraout_r1_06;
        }
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x5;
        auStack_438._8_4_ = pUVar5;
        pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (pSVar8 == (System_String *)0x0) {
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x6;
          pSVar8 = (System_String *)func_0x00e899f0();
        }
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x7;
        bVar2 = System.String::StartsWith(pSVar8,*(System_String **)auStack_438._12_4_,(void *)0x0);
        uVar67 = CONCAT44(puStack_424,&pUStack_410);
        __this_13 = (UnityEngine_GameObject *)0xd;
        if (bVar2) {
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x8;
          auStack_438._8_4_ =
               UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)auStack_438._8_4_,(void *)0x0);
          if (pSStack_3fc == (System_Collections_ArrayList *)0x0) {
            uStack_3f0._0_4_ = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c(&fStack_418,0x1e,pSStack_3fc);
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xb;
          (*(code *)*puStack_414)(fStack_418,auStack_438._8_4_);
          __this_13 = (UnityEngine_GameObject *)0xd;
          uVar67 = CONCAT44(puStack_424,&pUStack_410);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      __this_13 = (UnityEngine_GameObject *)0xffffffff;
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar10 != 0) {
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&pTStack_408,0,*(undefined4 *)puVar35);
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_404)(pTStack_408);
      }
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      pUVar34 = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar34,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar10 = -1;
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                            (void *)0x0);
        if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
        uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
        pUVar7 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar6,(void *)0x0);
        if (((pUVar7 != (UnityEngine_Component *)0x0) &&
            (pUVar7->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar7 != (UnityEngine_Component *)0x0)) {
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar7,(bool)(undefined1)uStack_400,(void *)0x0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        iVar10 = -1;
        if (pSStack_3fc != (System_Collections_ArrayList *)0x0) {
          uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&pTStack_408,0x17,pSStack_3fc);
          uStack_3f0 = CONCAT44(uStack_3f0._4_4_,0xffffffff);
          puStack_424 = (undefined4 *)(*(code *)*puStack_404)(pTStack_408);
          pSVar24 = (System_String *)PTR_DAT_0127c9a8;
          pSVar23 = (System_String *)PTR_DAT_0127c9a4;
          unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
          if (0 < (int)puStack_424) {
            iVar10 = 0;
            puStack_428 = (undefined4 *)PTR_DAT_0127c750;
            do {
              uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97d5c(&pTStack_408,0x15,pSStack_3fc);
              uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
              uVar3 = (*(code *)*puStack_404)(pTStack_408,iVar10);
              uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
              __this_13 = (UnityEngine_GameObject *)func_0x00065ed8(uVar3,*puStack_428);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e97f1c();
              }
              uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
              pSVar6 = System.Type::GetTypeFromHandle
                                 ((void *)0x0,(System_RuntimeTypeHandle)pSVar23->klass,(void *)0x0);
              if (__this_13 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
              uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
              pUVar7 = UnityEngine.GameObject::GetComponent(__this_13,pSVar6,(void *)0x0);
              if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != pSVar24->klass)) ||
                 (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
              uStack_3f0 = CONCAT44(uStack_3f0._4_4_,0xffffffff);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar7,(bool)(undefined1)uStack_400,(void *)0x0)
              ;
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)puStack_424);
          }
          uVar1 = func_0x00e0bfa4(&fStack_3f4);
          return (bool)uVar1;
        }
      }
LAB_000674d8:
      uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
LAB_000674e2:
    uStack_3f0._0_4_ = (UnityEngine_GameObject *)iVar10;
    func_0x00e899f0();
    uStack_3f0._0_4_ = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    uStack_3f0 = CONCAT44(uStack_3f0._4_4_,0xffffffff);
    uVar67 = func_0x00e0bfa0();
    pvStack_4d0 = (void *)((ulonglong)uVar67 >> 0x20);
    pUVar7 = (UnityEngine_Component *)uVar67;
    puStack_444 = (undefined4 *)(extraout_r2_02 >> 0x15);
    auStack_438._0_4_ = extraout_r3_02 << 4;
    auStack_438._4_4_ = (void *)0x674ff;
    UStack_4b0.m_UnityRuntimeReferenceData.cachedPtr = auStack_438;
    puStack_49c = auStack_504 + 4;
    pUVar34 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    UStack_4b0.monitor = PTR____gxx_personality_sj0_0127c070;
    UStack_4b0.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_01257dc8;
    puStack_4a0 = &UNK_00067799;
    pvStack_474 = (void *)((ulonglong)unaff_d11 >> 0x20);
    uStack_470 = (int)unaff_d12;
    uStack_46c = (float)(int)((ulonglong)unaff_d12 >> 0x20);
    pUStack_440 = (UnityEngine_Collider *)iVar10;
    pUStack_43c = __this_13;
    func_0x00e0bfbc(auStack_4c8 + 4);
    if (pUVar34 == (UnityEngine_GameObject *)0x0) {
      pUVar34 = (UnityEngine_GameObject *)0xffffffff;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
      auStack_4c8._8_4_ = -1;
      uVar3 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
      bRam0141c44c = 1;
    }
    pvVar29 = (void *)0xffffffff;
    pUVar7[1].monitor = pvStack_4d0;
    auStack_4c8._8_4_ = -1;
    pSStack_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auStack_4c8._8_4_ = -1;
    System.Collections.ArrayList::_ctor(pSStack_4cc,(void *)0x0);
    auStack_4c8._8_4_ = -1;
    pUVar4 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      auStack_4c8._8_4_ = -1;
      func_0x00e97d5c(&UStack_4e0.m_UnityRuntimeReferenceData,4);
      auStack_4c8._8_4_ = -1;
      auStack_4c8._0_4_ =
           (**(code **)UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr)
                     (UStack_4e0.m_UnityRuntimeReferenceData.instanceID);
      if ((void *)auStack_4c8._0_4_ == (void *)0x0) {
        auStack_4c8._8_4_ = 0xc;
        uVar67 = func_0x00e899f0();
      }
      else {
        pUVar34 = (UnityEngine_GameObject *)0xd;
        uVar67 = CONCAT44(PTR_DAT_0127c754,&UStack_4e0);
        puStack_4f4 = (undefined4 *)PTR_DAT_0127c754;
        auStack_504._12_4_ = PTR_DAT_0127ccbc;
        auStack_504._8_4_ = PTR_DAT_0127cf5c;
      }
      while( true ) {
        auStack_4c8._8_4_ = pUVar34;
        func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),auStack_4c8._0_4_);
        auStack_4c8._8_4_ = 0xe;
        iVar10 = (**(code **)UStack_4e0.monitor)(UStack_4e0.klass);
        pUVar7 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar10 == 0) break;
        auStack_4c8._8_4_ = 1;
        func_0x00e97d9c(&fStack_4f0,0,*puStack_4f4,auStack_4c8._0_4_);
        auStack_4c8._8_4_ = 2;
        uVar3 = (*(code *)*puStack_4ec)(fStack_4f0);
        auStack_4c8._8_4_ = 3;
        pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*(undefined4 *)auStack_504._12_4_);
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          auStack_4c8._8_4_ = 4;
          func_0x00e899f0();
          pUVar5 = extraout_r1_07;
        }
        auStack_4c8._8_4_ = 5;
        auStack_504._4_4_ = pUVar5;
        pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (pSVar8 == (System_String *)0x0) {
          auStack_4c8._8_4_ = 6;
          pSVar8 = (System_String *)func_0x00e899f0();
        }
        auStack_4c8._8_4_ = 7;
        bVar2 = System.String::StartsWith(pSVar8,*(System_String **)auStack_504._8_4_,(void *)0x0);
        uVar67 = CONCAT44(puStack_4f4,&UStack_4e0);
        pUVar34 = (UnityEngine_GameObject *)0xd;
        if (bVar2) {
          auStack_4c8._8_4_ = 8;
          auStack_504._4_4_ =
               UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)auStack_504._4_4_,(void *)0x0);
          if (pSStack_4cc == (System_Collections_ArrayList *)0x0) {
            auStack_4c8._8_4_ = 9;
            func_0x00e899f0();
          }
          auStack_4c8._8_4_ = 10;
          func_0x00e97d5c(&fStack_4e8,0x1e,pSStack_4cc);
          auStack_4c8._8_4_ = 0xb;
          (*(code *)*puStack_4e4)(fStack_4e8,auStack_504._4_4_);
          pUVar34 = (UnityEngine_GameObject *)0xd;
          uVar67 = CONCAT44(puStack_4f4,&UStack_4e0);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pvVar29 = (void *)0x71;
      pUVar34 = (UnityEngine_GameObject *)0xffffffff;
      auStack_4c8._8_4_ = -1;
      iVar10 = func_0x00e91ac4(auStack_4c8._0_4_,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar10 != 0) {
        auStack_4c8._8_4_ = -1;
        func_0x00e97d9c(&UStack_4e0.m_UnityRuntimeReferenceData,0,pUVar7->klass);
        auStack_4c8._8_4_ = -1;
        (**(code **)UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_4e0.m_UnityRuntimeReferenceData.instanceID);
      }
      if (pSStack_4cc != (System_Collections_ArrayList *)0x0) {
        pUVar7 = (UnityEngine_Component *)0xffffffff;
        auStack_4c8._8_4_ = -1;
        func_0x00e97d5c(&UStack_4e0.m_UnityRuntimeReferenceData,0x17,pSStack_4cc);
        auStack_4c8._8_4_ = -1;
        puStack_4f4 = (undefined4 *)
                      (**(code **)UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_4e0.m_UnityRuntimeReferenceData.instanceID);
        pSVar24 = (System_String *)PTR_DAT_0127c9a8;
        pSVar23 = (System_String *)PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)puStack_4f4) {
          pvVar29 = (void *)0x0;
          auStack_504._12_4_ = PTR_DAT_0127c750;
          do {
            auStack_4c8._8_4_ = -1;
            func_0x00e97d5c(&UStack_4e0.m_UnityRuntimeReferenceData,0x15,pSStack_4cc);
            auStack_4c8._8_4_ = -1;
            uVar3 = (**(code **)UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_4e0.m_UnityRuntimeReferenceData.instanceID,pvVar29);
            auStack_4c8._8_4_ = -1;
            pUVar34 = (UnityEngine_GameObject *)
                      func_0x00065ed8(uVar3,*(undefined4 *)auStack_504._12_4_);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              auStack_4c8._8_4_ = -1;
              func_0x00e97f1c();
            }
            auStack_4c8._8_4_ = -1;
            pSVar6 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)pSVar23->klass,(void *)0x0);
            if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            auStack_4c8._8_4_ = -1;
            pUVar25 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar6,(void *)0x0);
            if (((pUVar25 == (UnityEngine_Component *)0x0) || (pUVar25->klass != pSVar24->klass)) ||
               (pUVar25 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            auStack_4c8._8_4_ = -1;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar25,(float)pvStack_4d0,pvStack_4d0);
            pvVar29 = (void *)((int)pvVar29 + 1);
          } while ((int)pvVar29 < (int)puStack_4f4);
        }
        uVar1 = func_0x00e0bfa4(auStack_4c8 + 4);
        return (bool)uVar1;
      }
LAB_00067916:
      auStack_4c8._8_4_ = -1;
      func_0x00e899f0();
    }
    auStack_4c8._8_4_ = pvVar29;
    func_0x00e899f0();
    auStack_4c8._8_4_ = -1;
    func_0x00047c54(unaff_r8);
    auStack_4c8._8_4_ = -1;
    func_0x00e0bfa0();
    fStack_508 = (float)(extraout_r3_03 << 4);
    auStack_504._0_4_ = (void *)0x6793d;
    pUStackY_574 = (UnityEngine_Animation *)&fStack_508;
    puStackY_56c = (undefined1 *)&pUStackY_5d0;
    uVar33 = (uint)bRam0141c450;
    pEStackY_57c = (Earthworm *)PTR____gxx_personality_sj0_0127c070;
    puStackY_578 = (undefined4 *)&UNK_01257df0;
    pppuStackY_570 = (undefined1 ***)&UNK_00067bed;
    fStackY_5a0 = extraout_r1_08;
    UStack_51c.klass = pSVar24;
    UStack_51c.monitor = pSVar23;
    UStack_51c.m_UnityRuntimeReferenceData.instanceID = (int)pUVar7;
    UStack_51c.m_UnityRuntimeReferenceData.cachedPtr = pvVar29;
    pUStack_50c = pUVar34;
    func_0x00e0bfbc(&puStackY_594);
    if (uVar33 == 0) {
      uVar33 = 0xffffffff;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uStackY_590._0_4_ = 0xffffffff;
      uVar3 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
      uStackY_590 = CONCAT44(uStackY_590._4_4_,0xffffffff);
      uVar3 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
      bRam0141c450 = 1;
    }
    iVar10 = -1;
    ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.
    instanceID = (int)fStackY_5a0;
    uStackY_590._0_4_ = 0xffffffff;
    pSStackY_59c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    uStackY_590._0_4_ = 0xffffffff;
    System.Collections.ArrayList::_ctor(pSStackY_59c,(void *)0x0);
    uStackY_590._0_4_ = 0xffffffff;
    pUVar4 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200),(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
    uStackY_590._0_4_ = 0xffffffff;
    func_0x00e97d5c(auStackY_5b4 + 0xc,4);
    uStackY_590._0_4_ = 0xffffffff;
    iStackY_598 = (*(code *)*puStackY_5a4)(auStackY_5b4._12_4_);
    if (iStackY_598 == 0) {
      uStackY_590._0_4_ = 0xc;
      uVar67 = func_0x00e899f0();
    }
    else {
      uVar33 = 0xd;
      uVar67 = CONCAT44(PTR_DAT_0127c754,auStackY_5b4 + 4);
      UStackY_5cc.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127c754;
      UStackY_5cc.monitor = PTR_DAT_0127ccbc;
      UStackY_5cc.klass = PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_590._0_4_ = uVar33;
      func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),iStackY_598);
      uStackY_590._0_4_ = 0xe;
      iVar10 = (**(code **)auStackY_5b4._8_4_)(auStackY_5b4._4_4_);
      puVar35 = PTR_DAT_0127c314;
      if (iVar10 == 0) break;
      uStackY_590._0_4_ = 1;
      func_0x00e97d9c(&UStackY_5cc.m_UnityRuntimeReferenceData.cachedPtr,0,
                      *(undefined4 *)UStackY_5cc.m_UnityRuntimeReferenceData.instanceID,iStackY_598)
      ;
      uStackY_590._0_4_ = 2;
      uVar3 = (*(code *)*puStackY_5bc)(UStackY_5cc.m_UnityRuntimeReferenceData.cachedPtr);
      uStackY_590._0_4_ = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*(undefined4 *)UStackY_5cc.monitor);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_590._0_4_ = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_09;
      }
      uStackY_590._0_4_ = 5;
      pUStackY_5d0 = (UnityEngine_GameObject *)pUVar5;
      pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        uStackY_590._0_4_ = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      uStackY_590._0_4_ = 7;
      bVar2 = System.String::StartsWith(pSVar23,*(System_String **)UStackY_5cc.klass,(void *)0x0);
      uVar67 = CONCAT44(UStackY_5cc.m_UnityRuntimeReferenceData.instanceID,auStackY_5b4 + 4);
      uVar33 = 0xd;
      if (bVar2) {
        uStackY_590._0_4_ = 8;
        pUStackY_5d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_5d0,(void *)0x0);
        if (pSStackY_59c == (System_Collections_ArrayList *)0x0) {
          uStackY_590._0_4_ = 9;
          func_0x00e899f0();
        }
        uStackY_590._0_4_ = 10;
        func_0x00e97d5c(&puStackY_5b8,0x1e,pSStackY_59c);
        uStackY_590._0_4_ = 0xb;
        (**(code **)auStackY_5b4._0_4_)(puStackY_5b8,pUStackY_5d0);
        uVar33 = 0xd;
        uVar67 = CONCAT44(UStackY_5cc.m_UnityRuntimeReferenceData.instanceID,auStackY_5b4 + 4);
      }
    }
    unaff_r8 = (GameWorld *)0x0;
    uStackY_590._0_4_ = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStackY_598,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStackY_590._0_4_ = 0xffffffff;
      func_0x00e97d9c(auStackY_5b4 + 0xc,0,*(undefined4 *)puVar35);
      uStackY_590._0_4_ = 0xffffffff;
      (*(code *)*puStackY_5a4)(auStackY_5b4._12_4_);
    }
    uStackY_590._0_4_ = 0xffffffff;
    pUVar34 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_590._0_4_ = 0xffffffff;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar34,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_590._0_4_ = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar10 = -1;
      uStackY_590._0_4_ = 0xffffffff;
      pSVar6 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
      uStackY_590._0_4_ = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar6,(void *)0x0);
      if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar7 != (UnityEngine_Component *)0x0)) {
        uStackY_590._0_4_ = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar7,fStackY_5a0,(void *)fStackY_5a0);
        goto LAB_00067d20;
      }
    }
    else {
LAB_00067d20:
      iVar10 = -1;
      if (pSStackY_59c != (System_Collections_ArrayList *)0x0) {
        uStackY_590._0_4_ = 0xffffffff;
        func_0x00e97d5c(auStackY_5b4 + 0xc,0x17,pSStackY_59c);
        uStackY_590 = CONCAT44(uStackY_590._4_4_,0xffffffff);
        UStackY_5cc.m_UnityRuntimeReferenceData.instanceID =
             (*(code *)*puStackY_5a4)(auStackY_5b4._12_4_);
        puVar31 = PTR_DAT_0127c9a8;
        puVar35 = PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < UStackY_5cc.m_UnityRuntimeReferenceData.instanceID) {
          iVar10 = 0;
          UStackY_5cc.monitor = PTR_DAT_0127c750;
          do {
            uStackY_590._0_4_ = 0xffffffff;
            func_0x00e97d5c(auStackY_5b4 + 0xc,0x15,pSStackY_59c);
            uStackY_590._0_4_ = 0xffffffff;
            uVar3 = (*(code *)*puStackY_5a4)(auStackY_5b4._12_4_,iVar10);
            uStackY_590._0_4_ = 0xffffffff;
            pUVar34 = (UnityEngine_GameObject *)
                      func_0x00065ed8(uVar3,*(undefined4 *)UStackY_5cc.monitor);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_590._0_4_ = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_590._0_4_ = 0xffffffff;
            pSVar6 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar35,(void *)0x0)
            ;
            if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
            uStackY_590._0_4_ = 0xffffffff;
            pUVar7 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar6,(void *)0x0);
            if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar31))
               || (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
            uStackY_590 = CONCAT44(uStackY_590._4_4_,0xffffffff);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar7,fStackY_5a0,(void *)fStackY_5a0);
            iVar10 = iVar10 + 1;
          } while (iVar10 < UStackY_5cc.m_UnityRuntimeReferenceData.instanceID);
        }
        uVar1 = func_0x00e0bfa4(&puStackY_594);
        return (bool)uVar1;
      }
    }
LAB_00067e24:
    uStackY_590._0_4_ = 0xffffffff;
    func_0x00e899f0();
LAB_00067e2e:
    uStackY_590._0_4_ = iVar10;
    func_0x00e899f0();
    uStackY_590._0_4_ = 0xffffffff;
    func_0x00047c54(unaff_r8);
    uStackY_590 = CONCAT44(uStackY_590._4_4_,0xffffffff);
    func_0x00e0bfa0();
    return false;
  }
  iVar10 = func_0x00e899f0();
  puStack_b8 = puVar35;
  fVar40 = extraout_s0_01;
  pGStack_cc = unaff_r8;
  pvStack_c0 = pvVar26;
  pUStack_bc = pUVar30;
  if (cRam0141d0c0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8f1d0(0x206);
    *(undefined4 *)PTR_DAT_0127dab4 = uVar12;
    cRam0141d0c0 = '\x01';
    fVar40 = extraout_s0_02;
  }
  pSStack_d4 = (System_String *)0x0;
  pAStack_d8 = (AudioManager *)0x0;
  UStack_f0.instanceID = 0;
  UStack_f0.cachedPtr = (void *)0x0;
  pppUStack_d0 = (UnityEngine_Animation ***)0x0;
  uStack_e8 = (void *)0x0;
  if (*(Timer **)(iVar10 + 0x2c8) != (Timer *)0x0) {
    Timer::SetTimer(*(Timer **)(iVar10 + 0x2c8),fVar40,false,(void *)0x1);
    if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_14c + 0x44),*(void **)(iVar10 + 0xc));
      if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
        UVar41 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_14c + 0x38),*(void **)(iVar10 + 0xc));
        UnityEngine.Vector3::_ctor(UVar41,x_00,y_00,z_00,&pAStack_d8);
        if (*(void **)(iVar10 + 0x1c) != (void *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_14c + 0x2c),*(void **)(iVar10 + 0x1c));
          if (*(void **)(iVar10 + 0x1c) != (void *)0x0) {
            auVar44._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_14c + 0x20),*(void **)(iVar10 + 0x1c))
            ;
            auVar44._12_4_ = x_01;
            UnityEngine.Vector3::_ctor(auVar44._0_12_,x_01,y_01,z_01,auStack_14c + 0x68);
            UVar41.x = auVar44._12_4_;
            UVar41.y = (float)extraout_s4_00;
            UVar41.z = extraout_s5_00;
            UVar41 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_140.m_UnityRuntimeReferenceData,auVar44._0_12_,UVar41,
                                (void *)0x0);
            UStack_f0 = UStack_140.m_UnityRuntimeReferenceData;
            uStack_e8 = in_stack_fffffed0;
            auVar45._0_4_ = UnityEngine.Vector3::get_magnitude(UVar41,&UStack_f0);
            auVar45._4_12_ = extraout_var_00;
            UnityEngine.Vector3::Normalize(auVar45._0_12_,&UStack_f0);
            auStack_14c._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            auStack_14c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            auStack_14c._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_00.m_Direction.x = (float)pppUStack_d0;
            __this_00.m_Origin.z = (float)pSStack_d4;
            uStack_150 = 0;
            UStack_140.monitor = (void *)0x0;
            UStack_140.klass = (void *)0x0;
            __this_00.m_Origin.y = (float)pAStack_d8;
            __this_00.m_Origin.x = (float)&uStack_150;
            __this_00.m_Direction.y = (float)UStack_f0.instanceID;
            __this_00.m_Direction.z = (float)UStack_f0.cachedPtr;
            direction.x = auVar45._12_4_;
            direction.y = (float)extraout_s4_01;
            direction.z = extraout_s5_01;
            UnityEngine.Ray::_ctor(__this_00,auVar45._0_12_,direction,uStack_e8);
            *(undefined4 *)(iVar10 + 0x114) = uStack_150;
            *(undefined4 *)(iVar10 + 0x118) = auStack_14c._0_4_;
            *(undefined4 *)(iVar10 + 0x11c) = auStack_14c._4_4_;
            *(undefined4 *)(iVar10 + 0x120) = auStack_14c._8_4_;
            *(ulonglong *)(iVar10 + 0x124) = CONCAT44(UStack_140.monitor,UStack_140.klass);
            puVar35 = PTR_DAT_0127cc1c;
            fVar40 = ((UnityEngine_Vector3 *)(iVar10 + 0x114))->x;
            UVar41 = *(UnityEngine_Vector3 *)(iVar10 + 0x114);
            uVar12 = *(undefined4 *)(iVar10 + 0x120);
            uVar36 = *(undefined4 *)(iVar10 + 0x124);
            fVar27 = *(float *)(iVar10 + 0x128);
            iVar28 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar28 + 0xad) & 1) != 0) {
              in_stack_fffffe28 = CONCAT44(uVar36,fVar27);
              if (*(int *)(iVar28 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar28 = *(int *)puVar35;
              }
              uVar36 = (undefined4)((ulonglong)in_stack_fffffe28 >> 0x20);
              fVar27 = (float)in_stack_fffffe28;
              unaff_r10 = fVar40;
            }
            pvVar20 = (void *)in_stack_fffffe28;
            unaff_r8 = (GameWorld *)(iVar10 + 300);
            uVar71 = 0;
            pvVar26 = (void *)(1 << (*(uint *)(*(int *)(iVar28 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar28 + 0x50) + 4) & 0x1f));
            ray.m_Direction.y = (float)uVar36;
            ray.m_Direction.x = (float)uVar12;
            ray.m_Direction.z = fVar27;
            ray.m_Origin = UVar41;
            pGVar18 = unaff_r8;
            fVar40 = distance;
            bVar2 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_r8,distance,
                               (int)distance,pvVar26);
            if (!bVar2) {
              return bVar2;
            }
            __this_01.m_Normal.z = (float)uVar36;
            __this_01.m_Normal.y = (float)uVar12;
            __this_01.m_FaceID = (int)fVar27;
            __this_01.m_Distance = (float)pGVar18;
            __this_01.m_UV.x = fVar40;
            __this_01.m_UV.y = (float)pvVar26;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar71;
            __this_01.m_Point.y = (float)unaff_r8;
            __this_01.m_Point.x = (float)&uStack_15c;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_01,pvVar20);
            *(undefined4 *)(iVar10 + 0x2dc) = uStack_154;
            *(undefined8 *)(iVar10 + 0x2d4) = uStack_15c;
            __this_02.m_Normal.z = (float)uVar36;
            __this_02.m_Normal.y = (float)uVar12;
            __this_02.m_FaceID = (int)fVar27;
            __this_02.m_Distance = (float)pGVar18;
            __this_02.m_UV.x = fVar40;
            __this_02.m_UV.y = (float)pvVar26;
            __this_02.m_Collider = (UnityEngine_Collider *)uVar71;
            __this_02.m_Point.y = 0.0;
            __this_02.m_Point.x = (float)unaff_r8;
            __this_02.m_Normal.x = (float)extraout_r3_05;
            __this_02.m_Point.z = (float)extraout_r2_03;
            pUVar14 = UnityEngine.RaycastHit::get_collider(__this_02,pvVar20);
            if ((pUVar14 != (UnityEngine_Collider *)0x0) &&
               (pUVar34 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar14,(void *)0x0),
               pUVar34 != (UnityEngine_GameObject *)0x0)) {
              pUVar4 = UnityEngine.GameObject::get_transform(pUVar34,(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                UVar41 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_168,pUVar4);
                auVar46._0_12_ =
                     UnityEngine.Vector3::op_UnaryNegation(&uStack_174,UVar41,(void *)0x0);
                auVar46._12_4_ = extraout_s3_01;
                *(System_Collections_ArrayList **)(iVar10 + 0x2e8) = pSStack_16c;
                puVar35 = PTR_DAT_0127dab4;
                *(ulonglong *)(iVar10 + 0x2e0) = CONCAT44(puStack_170,uStack_174);
                pUVar15 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)puVar35,(void *)0x0);
                pUVar5 = (UnityEngine_Object *)0x0;
                if (pUVar15 != (UnityEngine_Object *)0x0) {
                  if (pUVar15->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar15 = (UnityEngine_Object *)0x0;
                  }
                  pUVar5 = pUVar15;
                }
                UVar41 = UnityEngine.Vector3::op_Multiply
                                   (&puStack_180,auVar46._0_4_,auVar46._4_12_,(void *)0x0);
                b_00.y = (float)extraout_s4_02;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_02;
                UVar41 = UnityEngine.Vector3::op_Addition(&uStack_18c,UVar41,b_00,(void *)0x0);
                unaff_r10 = *(float *)(iVar10 + 0x2dc);
                a.z = extraout_s3_03;
                a.x = UVar41.y;
                a.y = UVar41.z;
                UVar41 = UnityEngine.Vector3::op_Multiply(&puStack_198,UVar41.x,a,(void *)0x0);
                b_01.y = (float)extraout_s4_03;
                b_01.x = (float)a.z;
                b_01.z = extraout_s5_03;
                UVar41 = UnityEngine.Vector3::op_Addition(&pUStack_1a4,UVar41,b_01,(void *)0x0);
                unaff_r8 = (GameWorld *)0x0;
                UnityEngine.Vector3::_ctor(UVar41,x_02,b_01.y,b_01.z,auStack_14c + 0x50);
                UVar47 = UnityEngine.Quaternion::get_identity(&pvStack_1b4,(void *)0x0);
                rotation.x = UVar47.w;
                rotation.y = (float)extraout_s4_04;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_04;
                pUVar5 = UnityEngine.Object::Instantiate
                                   ((void *)0x0,pUVar5,UVar47._0_12_,rotation,(void *)0x0);
                if (((pUVar5 != (UnityEngine_Object *)0x0) &&
                    (pUVar5->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar5 != (UnityEngine_Object *)0x0)) {
                  unaff_r8 = (GameWorld *)0x0;
                  pUVar4 = UnityEngine.GameObject::get_transform
                                     ((UnityEngine_GameObject *)pUVar5,(void *)0x0);
                  unaff_r10 = 0.0;
                  UVar41 = UnityEngine.Vector3::op_Multiply
                                     (&pvStack_1c0,UVar47.x,UVar47._4_12_,(void *)0x0);
                  b_02.y = (float)extraout_s4_05;
                  b_02.x = (float)extraout_s3_04;
                  b_02.z = extraout_s5_05;
                  UVar41 = UnityEngine.Vector3::op_Addition(&pSStack_1cc,UVar41,b_02,(void *)0x0);
                  if (pUVar4 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt(pUVar4,UVar41,pSStack_1cc);
                    return (bool)extraout_r0_00;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  fVar40 = extraout_s0_03;
  fVar27 = extraout_s1;
  pGStack_214 = unaff_r8;
  if (cRam0141d0c4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar12;
    cRam0141d0c4 = '\x01';
    fVar40 = extraout_s0_04;
    fVar27 = extraout_s1_00;
  }
  puStack_21c = (undefined1 *)0x0;
  puStack_220 = (undefined *)0x0;
  puStack_228 = (undefined *)0x0;
  puStack_22c = (undefined *)0x0;
  pTStack_238 = (Timer *)0x0;
  puStack_234 = (undefined4 *)0x0;
  uStack_218 = 0;
  ppvStack_224 = (void **)0x0;
  pvStack_230 = (void *)0x0;
  iVar10 = EnemyBoss::GetAttackCount(pEVar11,(void *)0x0);
  puVar35 = PTR_DAT_0127c980;
  pUVar30 = pEVar11->animation;
  iVar28 = *(int *)PTR_DAT_0127c980;
  if (iVar10 < 1) {
    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      fVar40 = (float)func_0x00e97f1c();
      fVar27 = extraout_s1_02;
    }
    if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar30,*(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0x128),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      pvVar26 = (void *)0x0;
      goto LAB_001195e8;
    }
  }
  else {
    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      fVar40 = (float)func_0x00e97f1c();
      fVar27 = extraout_s1_01;
    }
    if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar30,*(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0x128),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      pvVar26 = (void *)0x3f800000;
LAB_001195e8:
      UnityEngine.AnimationState::set_time(pUVar13,fVar40,pvVar26);
      EnemyBoss::PlaySoundSingle(pEVar11,*(System_String **)PTR_DAT_0127dad0,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        fVar40 = (float)func_0x00e97f1c();
        fVar27 = extraout_s1_03;
      }
      __this_08 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_08 != (Lobby *)0x0) {
        bVar2 = Lobby::get_IsMasterPlayer(__this_08,(void *)0x0);
        if (!bVar2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            fVar40 = (float)func_0x00e97f1c();
            fVar27 = extraout_s1_04;
          }
          __this_09 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_09 == (GameApp *)0x0) ||
             (__this_10 = GameApp::GetGameMode(__this_09,(void *)0x0), __this_10 == (GameMode *)0x0)
             ) goto LAB_001198f4;
          bVar2 = GameMode::IsSingle(__this_10,(void *)0x0);
          uVar33 = (uint)bVar2;
          if (uVar33 != 1) goto LAB_001198ec;
        }
        uVar33 = EnemyBoss::GetAttackCount(pEVar11,(void *)0x0);
        if ((int)uVar33 < 1) goto LAB_001198ec;
        fVar40 = UnityEngine.Random::Range((void *)0x0,fVar40,fVar27,pEVar11[1].targetPlayer);
        auVar48._0_4_ =
             UnityEngine.Random::Range
                       ((void *)0x0,fVar40,extraout_var_01._0_4_,(void *)pEVar11[1].maxHp);
        auVar48._4_12_ = extraout_var_02;
        UnityEngine.Vector3::_ctor(auVar48._0_12_,extraout_var_02._8_4_,y_02,z_02,&puStack_220);
        if (pEVar11->target != (UnityEngine_Transform *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_250 + 0xc),pEVar11->target);
          if (pEVar11->target != (UnityEngine_Transform *)0x0) {
            auVar49._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_250,pEVar11->target);
            auVar49._12_4_ = x_03;
            UnityEngine.Vector3::_ctor(auVar49._0_12_,x_03,y_03,z_03,&puStack_22c);
            b_03.x = auVar49._12_4_;
            b_03.y = (float)extraout_s4_06;
            b_03.z = extraout_s5_06;
            auVar50._0_12_ =
                 UnityEngine.Vector3::op_Subtraction(&pTStack_25c,auVar49._0_12_,b_03,(void *)0x0);
            auVar50._12_4_ = b_03.x;
            pvStack_230 = pvStack_254;
            pTStack_238 = pTStack_25c;
            puStack_234 = puStack_258;
            UnityEngine.Vector3::Normalize(auVar50._0_12_,&pTStack_238);
            puStack_270 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStack_26c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puStack_268 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_03.m_Direction.x = (float)uStack_218;
            __this_03.m_Origin.z = (float)puStack_21c;
            puStack_274 = (undefined4 *)0x0;
            puStack_260 = (undefined4 *)0x0;
            fStack_264 = 0.0;
            __this_03.m_Direction.z = (float)puStack_234;
            __this_03.m_Direction.y = (float)pTStack_238;
            __this_03.m_Origin.y = (float)puStack_220;
            __this_03.m_Origin.x = (float)&puStack_274;
            direction_00.x = auVar50._12_4_;
            direction_00.y = (float)extraout_s4_07;
            direction_00.z = extraout_s5_07;
            UnityEngine.Ray::_ctor(__this_03,auVar50._0_12_,direction_00,pvStack_230);
            (pEVar11->ray).m_Origin.x = (float)puStack_274;
            (pEVar11->ray).m_Origin.y = (float)puStack_270;
            (pEVar11->ray).m_Origin.z = fStack_26c;
            (pEVar11->ray).m_Direction.x = (float)puStack_268;
            (pEVar11->ray).m_Direction.y = fStack_264;
            puVar35 = PTR_DAT_0127cc1c;
            (pEVar11->ray).m_Direction.z = (float)puStack_260;
            UVar41 = (pEVar11->ray).m_Origin;
            pUVar39 = &(pEVar11->ray).m_Direction;
            fVar40 = pUVar39->x;
            fVar27 = (pEVar11->ray).m_Direction.y;
            uVar67._0_4_ = pUVar39->x;
            uVar67._4_4_ = pUVar39->y;
            unaff_r10 = (pEVar11->ray).m_Direction.z;
            iVar10 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
              if (*(int *)(iVar10 + 0x60) == 0) {
                auVar50._0_4_ = func_0x00e97f1c();
                auVar50._4_12_ = extraout_var_03;
                iVar10 = *(int *)puVar35;
              }
              fVar40 = (float)uVar67;
              fVar27 = (float)((ulonglong)uVar67 >> 0x20);
              in_stack_fffffd30 = uVar67;
            }
            pvVar20 = (void *)in_stack_fffffd30;
            unaff_r8 = (GameWorld *)&pEVar11->rayhit;
            pvVar26 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 4) & 0x1f));
            uVar12 = 0x42c80000;
            uVar36 = 0;
            ray_00.m_Direction.y = fVar27;
            ray_00.m_Direction.x = fVar40;
            ray_00.m_Direction.z = unaff_r10;
            ray_00.m_Origin = UVar41;
            fVar66 = unaff_r10;
            pUVar68 = (UnityEngine_RaycastHit *)unaff_r8;
            bVar2 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,(UnityEngine_RaycastHit *)unaff_r8,auVar50._0_4_,
                               0x42c80000,pvVar26);
            auVar65 = auVar50._4_12_;
            if (bVar2) {
              __this_04.m_Normal.z = fVar27;
              __this_04.m_Normal.y = fVar40;
              __this_04.m_FaceID = (int)fVar66;
              __this_04.m_Distance = (float)pUVar68;
              __this_04.m_UV.x = (float)uVar12;
              __this_04.m_UV.y = (float)pvVar26;
              __this_04.m_Collider = (UnityEngine_Collider *)uVar36;
              __this_04.m_Point.y = (float)unaff_r8;
              __this_04.m_Point.x = (float)&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
              __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
              __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_04,pvVar20);
              pEVar11[1].player = pPStack_278;
              *(ulonglong *)&pEVar11[1].lastTarget.z =
                   CONCAT44(piStack_27c,UStack_28c.m_UnityRuntimeReferenceData.cachedPtr);
              __this_05.m_Normal.z = fVar27;
              __this_05.m_Normal.y = fVar40;
              __this_05.m_FaceID = (int)fVar66;
              __this_05.m_Distance = (float)pUVar68;
              __this_05.m_UV.x = (float)uVar12;
              __this_05.m_UV.y = (float)pvVar26;
              __this_05.m_Collider = (UnityEngine_Collider *)uVar36;
              __this_05.m_Point.y = 0.0;
              __this_05.m_Point.x = (float)unaff_r8;
              __this_05.m_Normal.x = (float)extraout_r3_07;
              __this_05.m_Point.z = (float)extraout_r2_04;
              pUVar14 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar20);
              if (((pUVar14 == (UnityEngine_Collider *)0x0) ||
                  (pUVar34 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar14,(void *)0x0),
                  pUVar34 == (UnityEngine_GameObject *)0x0)) ||
                 (pUVar4 = UnityEngine.GameObject::get_transform(pUVar34,(void *)0x0),
                 pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_001198f4;
              UVar41 = UnityEngine.Transform::get_right(&UStack_28c,pUVar4);
              auVar51._0_12_ =
                   UnityEngine.Vector3::op_UnaryNegation(&pTStack_298,UVar41,(void *)0x0);
              auVar51._12_4_ = extraout_s3_05;
              auVar65 = auVar51._4_12_;
              pEVar11[1].dir.z = in_stack_fffffd70;
              pEVar11[1].dir.x = (float)pTStack_298;
              pEVar11[1].dir.y = (float)uStack_294;
            }
            unaff_r8 = pEVar11[1].gameWorld;
            auVar52._0_4_ = pEVar11[1].deadRemoveBodyTimer;
            auVar52._4_12_ = auVar65;
            auVar53._0_8_ = auVar52._0_8_;
            auVar53._8_8_ = auVar65._4_8_;
            UVar41 = UnityEngine.Vector3::op_Multiply
                               (&UStack_2ac.m_UnityRuntimeReferenceData,auVar53._0_12_,auVar65._8_4_
                                ,(void *)0x0);
            b_04.y = (float)extraout_s4_08;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_08;
            UnityEngine.Vector3::op_Addition(&uStack_2b0,UVar41,b_04,(void *)0x0);
            pUVar4 = pEVar11->enemyTransform;
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              auVar54._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_250 + -0x6c),pUVar4);
              auVar54._12_4_ = x_04;
              pvVar29 = (void *)0x0;
              UnityEngine.Vector3::_ctor(auVar54._0_12_,x_04,y_04,z_04,auStack_348 + 0x80);
              UnityEngine.Transform::set_position(pUVar4,auVar54._0_12_,pvVar29);
              uVar33 = extraout_r0_04;
LAB_001198ec:
              return SUB41(uVar33,0);
            }
          }
        }
      }
    }
  }
LAB_001198f4:
  pEVar16 = (Earthworm *)func_0x00e899f0();
  uStack_2f0 = 0x1198f9;
  puStack_2f4 = auStack_1f6 + -6;
  if (cRam0141d0c8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8f1d0(0x20e);
    *(undefined4 *)PTR_DAT_0127dad4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar12;
    cRam0141d0c8 = '\x01';
  }
  puVar35 = PTR_DAT_0127c980;
  pUStack_320 = (UnityEngine_GameObject *)0x0;
  pvStack_324 = (void *)0x0;
  pSStack_32c = (System_Collections_ArrayList *)0x0;
  pvStack_330 = (void *)0x0;
  uStack_31c = 0;
  iStack_328 = 0;
  pUVar30 = pEVar16->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
     (pUVar13 = UnityEngine.Animation::get_Item
                          (pUVar30,*(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0xbc),
                           (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
    pUVar30 = extraout_r0_05;
    if ((pEVar16->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar13 = UnityEngine.Animation::get_Item
                             (pEVar16->animation,
                              *(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0xbc),
                              (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
        pUVar17 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
      if (pEVar16->rageAudioTimer != (Timer *)0x0) {
        fVar40 = (float)extraout_r0_05 / extraout_r0_06;
        unaff_d8 = CONCAT44(uVar9,fVar40);
        bVar2 = Timer::Ready(pEVar16->rageAudioTimer,(void *)0x0);
        pvVar26 = extraout_r1_10;
        if ((bVar2) && (0.25 < fVar40)) {
          if (pEVar16->rageAudioTimer == (Timer *)0x0) goto LAB_00119dea;
          Timer::Do(pEVar16->rageAudioTimer,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dad4,(void *)0x0);
          pvVar26 = extraout_r1_11;
        }
        DoRageContinuousShot(pEVar16,pvVar26);
        bVar2 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar16,(void *)0x0);
        if ((bVar2) && (0.27 < fVar40)) {
          pEVar16->isContinuousShot = true;
          EnemyBoss::set_CanShot((EnemyBoss *)pEVar16,false,(void *)0x0);
        }
        bVar2 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar16,(void *)0x0);
        if ((0.73 < fVar40) && (!bVar2)) {
          pEVar16->isContinuousShot = false;
        }
        pvVar26 = extraout_r1_12;
        if (fVar40 <= 0.32) {
LAB_00119c42:
          if (fVar40 <= 0.65) {
LAB_00119db8:
            if (0.2 < fVar40) {
              func_0x00e97d5c(&pTStack_318,0xe,pEVar16);
              (*(code *)*puStack_314)(pTStack_318);
              pvVar26 = extraout_r1_17;
            }
            CheckRageHit(pEVar16,pvVar26);
            return (bool)extraout_r0_01;
          }
          if (pEVar16->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            bVar2 = Timer::Ready(pEVar16->earthwormTailGroundAudioTimer,(void *)0x0);
            pvVar26 = extraout_r1_15;
            if (!bVar2) goto LAB_00119db8;
            EnemyBoss::PlaySound
                      ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
            if (pEVar16->earthwormTailGroundAudioTimer != (Timer *)0x0) {
              Timer::Do(pEVar16->earthwormTailGroundAudioTimer,(void *)0x0);
              pGVar18 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar18;
              }
              if (pEVar16->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar4 = UnityEngine.GameObject::get_transform(pEVar16->enemyObject,(void *)0x0);
                pUVar30 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar35 = (undefined *)0x0;
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  unaff_r10 = 0.0;
                  pUVar4 = UnityEngine.Transform::FindChild
                                     (pUVar4,*(System_String **)
                                              (*(int *)(*(int *)pUVar30 + 0x50) + 0xa0),(void *)0x0)
                  ;
                  puVar35 = (undefined *)0x0;
                  if (pUVar4 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_37c,pUVar4)
                    ;
                    uVar9 = (int)((ulonglong)in_stack_fffffc68 >> 0x20);
                    UVar41 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)(auStack_37e + -10),pUVar4);
                    uStack_3c4 = (Timer *)uVar9;
                    puStack_3c8 = (undefined4 *)uVar3;
                    a_01.z = extraout_s3_08;
                    a_01.x = UVar41.y;
                    a_01.y = UVar41.z;
                    UVar41 = UnityEngine.Vector3::op_Multiply
                                       (auStack_37e + -0x16,UVar41.x,a_01,(void *)0x0);
                    puStack_3c8 = &pUStack_374->klass;
                    b_06.y = (float)extraout_s4_11;
                    b_06.x = (float)a_01.z;
                    b_06.z = extraout_s5_11;
                    auVar56._0_12_ =
                         UnityEngine.Vector3::op_Subtraction
                                   (auStack_37e + -0x22,UVar41,b_06,(void *)0x0);
                    auVar56._12_4_ = x_06;
                    puStack_3c8 = (undefined4 *)0x0;
                    UnityEngine.Vector3::_ctor(auVar56._0_12_,x_06,b_06.y,b_06.z,&pvStack_330);
                    fVar27 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar56._0_4_,auVar56._4_4_,(void *)0x0);
                    puStack_3c8 = (undefined4 *)0x0;
                    uStack_3c4 = (Timer *)0x0;
                    UVar47 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_37e + -0x32,fVar27,extraout_var_05._0_4_,
                                        extraout_var_05._4_4_,(void *)0x0);
                    uStack_3c4 = in_stack_fffffc50;
                    puStack_3c8 = (undefined4 *)iStack_328;
                    rotation_01.x = UVar47.w;
                    rotation_01.y = (float)extraout_s4_12;
                    rotation_01.w = (float)extraout_s6_01;
                    rotation_01.z = (float)extraout_s5_12;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar47._0_12_,rotation_01,
                               pvStack_330);
                    pvVar26 = extraout_r1_16;
                    goto LAB_00119db8;
                  }
                }
              }
            }
          }
        }
        else if (pEVar16->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
          bVar2 = Timer::Ready(pEVar16->earthwormTailGroundAudioTimer2,(void *)0x0);
          pvVar26 = extraout_r1_13;
          if (!bVar2) goto LAB_00119c42;
          EnemyBoss::PlaySound((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dac8,(void *)0x0)
          ;
          if (pEVar16->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
            Timer::Do(pEVar16->earthwormTailGroundAudioTimer2,(void *)0x0);
            pGVar18 = (GameWorld *)
                      UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
            unaff_r8 = (GameWorld *)0x0;
            if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pGVar18;
            }
            if (pEVar16->enemyObject != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform(pEVar16->enemyObject,(void *)0x0);
              pUVar30 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar35 = (undefined *)0x0;
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0.0;
                pUVar4 = UnityEngine.Transform::FindChild
                                   (pUVar4,*(System_String **)
                                            (*(int *)(*(int *)pUVar30 + 0x50) + 0xa0),(void *)0x0);
                puVar35 = (undefined *)0x0;
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_348 + 0xc),pUVar4);
                  UVar41 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_348,pUVar4);
                  puStack_3c8 = (undefined4 *)auStack_348._4_4_;
                  uStack_3c4 = (Timer *)auStack_348._8_4_;
                  a_00.z = extraout_s3_07;
                  a_00.x = UVar41.y;
                  a_00.y = UVar41.z;
                  UVar41 = UnityEngine.Vector3::op_Multiply(&pTStack_354,UVar41.x,a_00,(void *)0x0);
                  puStack_3c8 = puStack_334;
                  uStack_3c4 = pTStack_354;
                  b_05.y = (float)extraout_s4_09;
                  b_05.x = (float)a_00.z;
                  b_05.z = extraout_s5_09;
                  auVar55._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(&pUStack_360,UVar41,b_05,(void *)0x0);
                  auVar55._12_4_ = x_05;
                  puStack_3c8 = (undefined4 *)0x0;
                  UnityEngine.Vector3::_ctor(auVar55._0_12_,x_05,b_05.y,b_05.z,&pvStack_324);
                  fVar27 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar55._0_4_,auVar55._4_4_,(void *)0x0);
                  puStack_3c8 = (undefined4 *)0x0;
                  uStack_3c4 = (Timer *)0x0;
                  UVar47 = UnityEngine.Quaternion::EulerAngles
                                     (auStack_370,fVar27,extraout_var_04._0_4_,extraout_var_04._4_4_
                                      ,(void *)0x0);
                  pUVar30 = (UnityEngine_Animation *)auStack_370._12_4_;
                  puStack_3c8 = (undefined4 *)uStack_31c;
                  uStack_3c4 = (Timer *)auStack_370._0_4_;
                  rotation_00.x = UVar47.w;
                  rotation_00.y = (float)extraout_s4_10;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_10;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar47._0_12_,rotation_00,
                             pvStack_324);
                  pvVar26 = extraout_r1_14;
                  puVar35 = (undefined *)auStack_370._8_4_;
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
  uVar9 = func_0x00e899f0();
  puVar31 = (undefined *)((int)&pUVar30[-8].m_UnityRuntimeReferenceData.cachedPtr + 3);
  pUVar30 = (UnityEngine_Animation *)(puVar35 + -0x8a);
  *(undefined4 *)PTR_DAT_0127c980 = uVar9;
  uVar9 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar9;
  uVar9 = func_0x00e8f1d0(0x20f);
  *(undefined4 *)PTR_DAT_0127dad8 = uVar9;
  uVar9 = func_0x00e8f1d0(0x210);
  *(undefined4 *)PTR_DAT_0127dadc = uVar9;
  *puVar31 = 1;
  if (pEVar16->drillInTimer != (Timer *)0x0) {
    fVar40 = extraout_s0_05;
    bVar2 = Timer::Ready(pEVar16->drillInTimer,(void *)0x0);
    puVar31 = PTR_DAT_0127c980;
    if (!bVar2) {
      return bVar2;
    }
    iVar10 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      fVar40 = (float)func_0x00e97f1c();
      iVar10 = *(int *)puVar31;
    }
    bVar2 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar16,*(System_String **)(*(int *)(iVar10 + 0x50) + 0x130),fVar40,
                       (void *)0x3e4ccccd);
    if (!bVar2) {
      return bVar2;
    }
    if (pEVar16->drillInTimer != (Timer *)0x0) {
      Timer::Do(pEVar16->drillInTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pGVar18 = (GameWorld *)
                UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (GameWorld *)0x0;
      if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r8 = pGVar18;
      }
      if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
        puVar31 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_370 + 0xc),pEVar16->enemyTransform);
        if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar41 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_370,pEVar16->enemyTransform);
          auStack_37c._4_4_ = (void *)0x0;
          auStack_37c._0_4_ = (void *)0x0;
          pUStack_374 = (UnityEngine_Component *)0x0;
          puStack_3c8 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(UVar41,x_07,y_05,z_05,auStack_37c);
          pUVar30 = (UnityEngine_Animation *)auStack_370._12_4_;
          if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar41 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)(auStack_37e + -10),pEVar16->enemyTransform
                               );
            puStack_3c8 = (undefined4 *)uVar3;
            a_02.z = extraout_s3_09;
            a_02.x = UVar41.y;
            a_02.y = UVar41.z;
            UVar41 = UnityEngine.Vector3::op_Multiply(auStack_37e + -0x16,UVar41.x,a_02,(void *)0x0)
            ;
            uStack_3c4 = (Timer *)((ulonglong)in_stack_fffffc68 >> 0x20);
            puStack_3c8 = &pUStack_374->klass;
            b_07.y = (float)extraout_s4_13;
            b_07.x = (float)a_02.z;
            b_07.z = extraout_s5_13;
            UVar41 = UnityEngine.Vector3::op_Addition(auStack_37e + -0x22,UVar41,b_07,(void *)0x0);
            fVar40 = UnityEngine.Random::Range((void *)0x0,UVar41.x,UVar41.y,(void *)0x0);
            puStack_3c8 = (undefined4 *)0x0;
            uStack_3c4 = (Timer *)0x0;
            UVar47 = UnityEngine.Quaternion::EulerAngles
                               (auStack_37e + -0x32,fVar40,extraout_var_06._0_4_,
                                extraout_var_06._4_4_,(void *)0x0);
            rotation_02.x = UVar47.w;
            rotation_02.y = (float)extraout_s4_14;
            rotation_02.w = (float)extraout_s6_02;
            rotation_02.z = (float)extraout_s5_14;
            puStack_3c8 = (undefined4 *)(int)in_stack_fffffc68;
            pUVar5 = UnityEngine.Object::Instantiate
                               ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar47._0_12_,rotation_02
                                ,in_stack_fffffc60);
            return (bool)(char)pUVar5;
          }
        }
      }
    }
  }
  pEVar19 = (Earthworm *)func_0x00e899f0();
  puStack_3cc = (undefined1 *)0x11a257;
  uStack_3f0 = unaff_d8;
  pGStack_3e8 = unaff_r8;
  fStack_3e4 = unaff_r10;
  pEStack_3e0 = pEVar11;
  pEStack_3dc = pEVar16;
  puStack_3d8 = puVar31;
  pUStack_3d4 = pUVar30;
  ppuStack_3d0 = &puStack_2f4;
  if (cRam0141d0d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar3;
    cRam0141d0d4 = '\x01';
  }
  iStack_3f8 = 0;
  pSStack_3fc = (System_Collections_ArrayList *)0x0;
  puStack_404 = (undefined4 *)0x0;
  pTStack_408 = (Timer *)0x0;
  puStack_414 = (undefined4 *)0x0;
  pUStack_410 = (UnityEngine_Collider *)0x0;
  uStack_420 = 0;
  fStack_3f4 = 0.0;
  uStack_400 = 0;
  puStack_40c = (void *)0x0;
  fStack_418 = 0.0;
  puVar32 = (undefined4 *)0x141d0d4;
  if (pEVar19->drillIdleTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(pEVar19->drillIdleTimer,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)(uint)bVar2;
    if (pUVar5 != (UnityEngine_Object *)0x1) goto LAB_0011a748;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar3,pEVar19->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar19,method_01);
    auVar57._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d8,2,0x20);
    auVar57._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0xc0400000c0400000,2);
    pUVar5 = extraout_r0_08;
    if ((float)auVar57._0_8_ <= (float)auVar57._8_8_) goto LAB_0011a748;
    puVar32 = extraout_r0_07;
    if (pEVar19->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar19->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar19,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar40 = UnityEngine.Random::Range
                         ((void *)0x0,auVar57._0_4_,auVar57._4_4_,(void *)pEVar19->centerAreaMinX);
      auVar58._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar40,extraout_var_07._0_4_,(void *)pEVar19->centerAreaMinZ);
      auVar58._4_12_ = extraout_var_08;
      UnityEngine.Vector3::_ctor(auVar58._0_12_,extraout_var_08._8_4_,y_06,z_06,&pSStack_3fc);
      puVar32 = extraout_r0_09;
      pUVar30 = (UnityEngine_Animation *)0x0;
      if (pEVar19->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (GameWorld *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_438 + 0xc),pEVar19->target);
        puVar32 = extraout_r0_09;
        if (pEVar19->target != (UnityEngine_Transform *)0x0) {
          auVar59._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_438,pEVar19->target);
          auVar59._12_4_ = x_08;
          UnityEngine.Vector3::_ctor(auVar59._0_12_,x_08,y_07,z_07,&pTStack_408);
          b_08.x = auVar59._12_4_;
          b_08.y = (float)extraout_s4_15;
          b_08.z = extraout_s5_15;
          auVar60._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&puStack_444,auVar59._0_12_,b_08,(void *)0x0);
          auVar60._12_4_ = b_08.x;
          puStack_40c = &pUStack_43c->klass;
          puStack_414 = puStack_444;
          pUStack_410 = pUStack_440;
          UnityEngine.Vector3::Normalize(auVar60._0_12_,&puStack_414);
          fVar40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fVar27 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fVar66 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_06.m_Direction.x = fStack_3f4;
          __this_06.m_Origin.z = (float)iStack_3f8;
          uVar70 = (ulonglong)in_stack_fffffba0;
          __this_06.m_Direction.z = (float)pUStack_410;
          __this_06.m_Direction.y = (float)puStack_414;
          __this_06.m_Origin.y = (float)pSStack_3fc;
          __this_06.m_Origin.x = (float)(auStack_44e + -0xe);
          direction_01.x = auVar60._12_4_;
          direction_01.y = (float)extraout_s4_16;
          direction_01.z = extraout_s5_16;
          UnityEngine.Ray::_ctor(__this_06,auVar60._0_12_,direction_01,puStack_40c);
          (pEVar19->ray).m_Origin.x = (float)(uVar70 >> 0x20);
          (pEVar19->ray).m_Origin.y = fVar40;
          (pEVar19->ray).m_Origin.z = fVar27;
          (pEVar19->ray).m_Direction.x = fVar66;
          (pEVar19->ray).m_Direction.y = 0.0;
          puVar35 = PTR_DAT_0127cc1c;
          (pEVar19->ray).m_Direction.z = 0.0;
          UVar41 = (pEVar19->ray).m_Origin;
          fVar40 = (pEVar19->ray).m_Direction.x;
          fVar27 = (pEVar19->ray).m_Direction.y;
          pvVar26 = (void *)(pEVar19->ray).m_Direction.z;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            if (*(int *)(iVar10 + 0x60) == 0) {
              auVar60._0_4_ = func_0x00e97f1c();
              auVar60._4_12_ = extraout_var_09;
              iVar10 = *(int *)puVar35;
            }
            in_stack_fffffab4 = pvVar26;
          }
          fVar69 = (float)uVar70;
          hitInfo = &pEVar19->rayhit;
          unaff_r10 = 0.0;
          pvVar20 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0x10) & 0x1f) |
                            1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 4) & 0x1f));
          puVar32 = (undefined4 *)(auStack_51e + -0x42);
          uVar12 = 0x42c80000;
          uVar36 = 0;
          ray_01.m_Direction.y = fVar27;
          ray_01.m_Direction.x = fVar40;
          ray_01.m_Direction.z = (float)pvVar26;
          ray_01.m_Origin = UVar41;
          pUVar68 = hitInfo;
          bVar2 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_01,hitInfo,auVar60._0_4_,0x42c80000,pvVar20);
          uVar9 = extraout_s4_17;
          fVar66 = extraout_s5_17;
          if (bVar2) {
            __this_07.m_Normal.z = fVar27;
            __this_07.m_Normal.y = fVar40;
            __this_07.m_FaceID = (int)pvVar26;
            __this_07.m_Distance = (float)pUVar68;
            __this_07.m_UV.x = (float)uVar12;
            __this_07.m_UV.y = (float)pvVar20;
            __this_07.m_Collider = (UnityEngine_Collider *)uVar36;
            __this_07.m_Point.y = (float)hitInfo;
            __this_07.m_Point.x = (float)(auStack_44e + -0x1a);
            __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_08 << 0x20);
            __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_08 << 0x20) >> 0x20);
            auVar60._0_12_ = UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffab4);
            auVar60._12_4_ = extraout_s3_10;
            (pEVar19->wallHitPosition).z = fVar69;
            (pEVar19->wallHitPosition).x = (float)(int)in_stack_fffffb98;
            (pEVar19->wallHitPosition).y = (float)(int)((ulonglong)in_stack_fffffb98 >> 0x20);
            uVar9 = extraout_s4_18;
            fVar66 = extraout_s5_18;
          }
          pEVar16 = (Earthworm *)(auStackY_5b4 + 0x50);
          pUVar30 = (UnityEngine_Animation *)0x0;
          b_09.x = auVar60._12_4_;
          b_09.y = (float)uVar9;
          b_09.z = fVar66;
          UVar41 = UnityEngine.Vector3::op_Subtraction(&pvStack_474,auVar60._0_12_,b_09,(void *)0x0)
          ;
          fStack_418 = uStack_46c;
          uStack_420 = CONCAT44(uStack_470,pvStack_474);
          UnityEngine.Vector3::get_sqrMagnitude(UVar41,&uStack_420);
          unaff_r8 = (GameWorld *)pEVar19->enemyTransform;
          if (100.0 <= extraout_r0_10) {
            if (pEVar19->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_4b0,pEVar19->target);
              if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar3,UStack_4b0.klass);
                puVar32 = (undefined4 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_4c8 + 0xc),pEVar19->enemyTransform);
                if (pEVar19->target != (UnityEngine_Transform *)0x0) {
                  auVar61._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_4c8,pEVar19->target);
                  auVar61._12_4_ = x_10;
                  pvStack_4d0 = (void *)0x0;
                  UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr = (undefined4 *)0x0;
                  pSStack_4cc = (System_Collections_ArrayList *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar61._0_12_,x_10,y_09,z_09,
                             &UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar41 = auVar61._0_12_;
                  pUVar30 = pUStack_4b8;
                  if (unaff_r8 != (GameWorld *)0x0) {
                    UStack_4b0.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_4e0.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (GameWorld *)0x0) {
            puVar32 = in_stack_fffffb70;
            UVar41 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_498 + 0x18),unaff_r8);
            fVar40 = x_09;
            UnityEngine.Vector3::_ctor(UVar41,x_09,y_08,z_08,auStack_498 + 0xc);
            UVar41 = UnityEngine.Vector3::op_Multiply(auStack_498,UVar41,fVar40,(void *)0x0);
            b_10.y = (float)extraout_s4_19;
            b_10.x = (float)extraout_s3_11;
            b_10.z = extraout_s5_19;
            UVar41 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_4b0.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_10,
                                (void *)0x0);
LAB_0011a600:
            unaff_r10 = 0.0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar41,
                       UStack_4b0.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar30 = (UnityEngine_Animation *)pEVar19->enemyTransform;
            if (pUVar30 != (UnityEngine_Animation *)0x0) {
              puVar32 = (undefined4 *)(pEVar19->wallHitPosition).x;
              auVar62._0_12_ = UnityEngine.Transform::get_position(&UStack_4e0,pUVar30);
              auVar62._12_4_ = x_11;
              fStack_4e8 = 0.0;
              puStack_4ec = (undefined4 *)0x0;
              puStack_4e4 = (undefined4 *)0x0;
              UnityEngine.Vector3::_ctor(auVar62._0_12_,x_11,y_10,z_10,&puStack_4ec);
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)pUVar30,auVar62._0_12_,puStack_4ec);
              pGVar18 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar18;
              }
              if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_504 + 0xc),pEVar19->enemyTransform);
                pUVar30 = (UnityEngine_Animation *)0x0;
                if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar41 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_504,pEVar19->enemyTransform);
                  pUStack_50c = (UnityEngine_GameObject *)0x0;
                  UStack_51c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  fStack_508 = 0.0;
                  UnityEngine.Vector3::_ctor
                            (UVar41,x_12,y_11,z_11,&UStack_51c.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar32 = (undefined4 *)auStack_504._12_4_;
                  if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar41 = UnityEngine.Transform::get_forward(&UStack_51c,pEVar19->enemyTransform)
                    ;
                    a_03.z = extraout_s3_12;
                    a_03.x = UVar41.y;
                    a_03.y = UVar41.z;
                    UVar41 = UnityEngine.Vector3::op_Multiply
                                       (auStack_51e + -10,UVar41.x,a_03,(void *)0x0);
                    b_11.y = (float)extraout_s4_20;
                    b_11.x = (float)a_03.z;
                    b_11.z = extraout_s5_20;
                    UVar41 = UnityEngine.Vector3::op_Subtraction
                                       (auStack_51e + -0x16,UVar41,b_11,(void *)0x0);
                    fVar40 = UnityEngine.Random::Range((void *)0x0,UVar41.x,UVar41.y,(void *)0x0);
                    UVar47 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_51e + -0x26,fVar40,extraout_var_10._0_4_,
                                        extraout_var_10._4_4_,(void *)0x0);
                    rotation_03.x = UVar47.w;
                    rotation_03.y = (float)extraout_s4_21;
                    rotation_03.w = (float)extraout_s6_03;
                    rotation_03.z = (float)extraout_s5_21;
                    pUVar5 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar47._0_12_,
                                        rotation_03,pvVar29);
LAB_0011a748:
                    return SUB41(pUVar5,0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  puStackY_56c = (undefined1 *)0x11a759;
  ppuVar37 = &puStackY_638;
  uStackY_590 = unaff_d8;
  pGStackY_588 = unaff_r8;
  fStackY_584 = unaff_r10;
  pEStackY_580 = pEVar19;
  pEStackY_57c = pEVar16;
  puStackY_578 = puVar32;
  pUStackY_574 = pUVar30;
  pppuStackY_570 = &ppuStack_3d0;
  if (cRam0141d0d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar3;
    uVar3 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar3;
    cRam0141d0d8 = '\x01';
  }
  pEVar16 = (Earthworm *)PTR_DAT_0127c980;
  iStackY_598 = 0;
  pSStackY_59c = (System_Collections_ArrayList *)0x0;
  puStackY_594 = (undefined4 *)0x0;
  pUVar5 = (UnityEngine_Object *)pEVar11->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar38 = '\0';
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    pUVar13 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pUVar5,
                         *(System_String **)(*(int *)(*(int *)pEVar16 + 0x50) + 0x134),(void *)0x0);
    cVar38 = '\0';
    if (pUVar13 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
      cVar38 = '\0';
      pUVar5 = extraout_r0_11;
      if (pEVar11->animation != (UnityEngine_Animation *)0x0) {
        pUVar13 = UnityEngine.Animation::get_Item
                            (pEVar11->animation,
                             *(System_String **)(*(int *)(*(int *)pEVar16 + 0x50) + 0x134),
                             (void *)0x0);
        cVar38 = '\0';
        pUVar5 = extraout_r0_11;
        if (pUVar13 != (UnityEngine_AnimationState *)0x0) {
          pUVar17 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0);
          cVar38 = '\0';
          pUVar5 = extraout_r0_11;
          if (pUVar17 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
            pTVar21 = (Timer *)pEVar11[1].patrolTarget.z;
            cVar38 = '\0';
            pUVar5 = extraout_r0_11;
            if (pTVar21 != (Timer *)0x0) {
              UVar47.w = extraout_r0_12;
              UVar47.z = extraout_r0_12;
              UVar47.y = (float)extraout_r0_11;
              UVar47.x = (float)extraout_r0_11;
              fVar40 = (float)extraout_r0_11 / extraout_r0_12;
              bVar2 = Timer::Ready(pTVar21,(void *)0x0);
              pUVar15 = extraout_r0_11;
              if (bVar2) {
                UVar47.x = 0.02;
                pUVar15 = extraout_r0_11;
                if (0.02 < fVar40) {
                  pTVar21 = (Timer *)pEVar11[1].patrolTarget.z;
                  cVar38 = '\0';
                  pUVar5 = extraout_r0_11;
                  if (pTVar21 == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do(pTVar21,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (pEVar11,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                  pUVar15 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                  pUVar5 = (UnityEngine_Object *)0x0;
                  if ((pUVar15 != (UnityEngine_Object *)0x0) &&
                     (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar5 = pUVar15;
                  }
                  cVar38 = '\0';
                  if (pEVar11->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUVar30 = (UnityEngine_Animation *)0x0;
                  pUStackY_620 = pUVar5;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_5b4 + 0xc),pEVar11->enemyTransform);
                  cVar38 = '\0';
                  if (pEVar11->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar41 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStackY_5b4,pEVar11->enemyTransform)
                  ;
                  puStackY_5bc = (undefined4 *)0x0;
                  UStackY_5cc.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  puStackY_5b8 = (undefined4 *)0x0;
                  puStackY_638 = (undefined4 *)0x0;
                  UnityEngine.Vector3::_ctor
                            (UVar41,x_13,y_12,z_12,
                             &UStackY_5cc.m_UnityRuntimeReferenceData.cachedPtr);
                  cVar38 = '\0';
                  pUVar5 = (UnityEngine_Object *)auStackY_5b4._12_4_;
                  if (pEVar11->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar41 = UnityEngine.Transform::get_forward(&UStackY_5cc,pEVar11->enemyTransform);
                  puStackY_638 = UStackY_5cc.monitor;
                  puStackY_634 = (undefined4 *)UStackY_5cc.m_UnityRuntimeReferenceData.instanceID;
                  uStackY_630 = 0;
                  a_04.z = extraout_s3_13;
                  a_04.x = UVar41.y;
                  a_04.y = UVar41.z;
                  UVar41 = UnityEngine.Vector3::op_Multiply(&uStackY_5d8,UVar41.x,a_04,(void *)0x0);
                  puStackY_638 = puStackY_5b8;
                  puStackY_634 = (undefined4 *)uStackY_5d8;
                  uStackY_630 = uStackY_5d4;
                  pUStackY_62c = pUStackY_5d0;
                  uStackY_628 = 0;
                  b_12.y = (float)extraout_s4_22;
                  b_12.x = (float)a_04.z;
                  b_12.z = extraout_s5_22;
                  UVar41 = UnityEngine.Vector3::op_Subtraction
                                     (&pUStackY_5e4,UVar41,b_12,(void *)0x0);
                  fVar27 = UnityEngine.Random::Range((void *)0x0,UVar41.x,UVar41.y,(void *)0x0);
                  puStackY_638 = (undefined4 *)0x0;
                  puStackY_634 = (undefined4 *)0x0;
                  UVar47 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_5f4,fVar27,extraout_var_11._0_4_,
                                      extraout_var_11._4_4_,(void *)0x0);
                  puStackY_638 = puStackY_5dc;
                  puStackY_634 = pvStackY_5f4;
                  uStackY_630 = uStackY_5f0;
                  pUStackY_62c = (UnityEngine_GameObject *)pUStackY_5ec;
                  uStackY_628 = uStackY_5e8;
                  uStackY_624 = 0;
                  rotation_04.x = UVar47.w;
                  rotation_04.y = (float)extraout_s4_23;
                  rotation_04.w = (float)extraout_s6_04;
                  rotation_04.z = (float)extraout_s5_23;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUStackY_620,UVar47._0_12_,rotation_04,pUStackY_5e4);
                  pUVar15 = pUStackY_5e0;
                  pUVar30 = pUStackY_5e4;
                }
              }
              cVar38 = '\0';
              pUVar5 = pUVar15;
              if ((Timer *)pEVar11[1].collider != (Timer *)0x0) {
                uVar1 = Timer::Ready((Timer *)pEVar11[1].collider,(void *)0x0);
                pUVar5 = (UnityEngine_Object *)pEVar16;
                if ((bool)uVar1) {
                  UVar47.x = 0.33;
                  if (0.33 < fVar40) {
                    cVar38 = '\0';
                    pUVar5 = pUVar15;
                    if ((Timer *)pEVar11[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                    Timer::Do((Timer *)pEVar11[1].collider,(void *)0x0);
                    EnemyBoss::PlaySoundSingle
                              (pEVar11,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                    pUVar5 = UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0)
                    ;
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar5 != (UnityEngine_Object *)0x0) &&
                       (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar5;
                    }
                    cVar38 = '\0';
                    pUVar5 = pUVar15;
                    if (pEVar11->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    pUStackY_620 = (UnityEngine_Object *)pEVar16;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStackY_60c + 0xc),pEVar11->enemyTransform
                              );
                    cVar38 = '\0';
                    if (pEVar11->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    auVar63._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_60c,pEVar11->enemyTransform);
                    auVar63._12_4_ = x_14;
                    puStackY_638 = (undefined4 *)0x0;
                    UnityEngine.Vector3::_ctor(auVar63._0_12_,x_14,y_13,z_13,&pSStackY_59c);
                    fVar27 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar63._0_4_,auVar63._4_4_,(void *)0x0);
                    puStackY_638 = (undefined4 *)0x0;
                    puStackY_634 = (undefined4 *)0x0;
                    UVar47 = UnityEngine.Quaternion::EulerAngles
                                       (&pvStackY_61c,fVar27,extraout_var_12._0_4_,
                                        extraout_var_12._4_4_,(void *)0x0);
                    puStackY_638 = puStackY_594;
                    puStackY_634 = pvStackY_61c;
                    uStackY_630 = uStackY_618;
                    pUStackY_62c = (UnityEngine_GameObject *)pUStackY_614;
                    uStackY_628 = uStackY_610;
                    uStackY_624 = 0;
                    rotation_05.x = UVar47.w;
                    rotation_05.y = (float)extraout_s4_24;
                    rotation_05.w = (float)extraout_s6_05;
                    rotation_05.z = (float)extraout_s5_24;
                    pUVar5 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,original,UVar47._0_12_,rotation_05,pSStackY_59c)
                    ;
                    uVar1 = SUB41(pUVar5,0);
                    pUVar5 = pUStackY_620;
                    pUVar30 = pUStackY_614;
                  }
                }
                auVar64._8_8_ = UVar47._8_8_;
                auVar64._0_8_ = 0x3f0000003f000000;
                cVar38 = NAN(fVar40);
                if (0.5 < fVar40) {
                  pEVar16 = (Earthworm *)pEVar11->animation;
                  if (((*(byte *)((int)pUVar5->klass + 0xad) & 1) != 0) &&
                     (cVar38 = '\0', *(int *)((int)pUVar5->klass + 0x60) == 0)) {
                    auVar64._0_4_ = func_0x00e97f1c();
                    auVar64._4_12_ = extraout_var_13;
                  }
                  if ((pEVar16 == (Earthworm *)0x0) ||
                     (pUVar13 = UnityEngine.Animation::get_Item
                                          ((UnityEngine_Animation *)pEVar16,
                                           *(System_String **)
                                            (*(int *)((int)pUVar5->klass + 0x50) + 0x134),
                                           (void *)0x0),
                     pUVar13 == (UnityEngine_AnimationState *)0x0)) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar13,auVar64._0_4_,(void *)0x3fc00000);
                  uVar1 = extraout_r0_02;
                }
                return (bool)uVar1;
              }
            }
          }
        }
      }
    }
  }
LAB_0011ab38:
  pEVar19 = (Earthworm *)func_0x00e899f0();
  pUVar15 = pUVar5;
  if (cVar38 != '\0') {
    puStackY_64c = (undefined1 *)((int)&pEVar16[-1].superRushTimeOut + 1);
    iStackY_63c = (int)&UNK_00015000 - extraout_r3_09;
    ppuVar37 = (undefined4 **)auStackY_654;
    pUVar15 = (UnityEngine_Object *)0x1302584;
    pEVar16 = pEVar19;
    pUStackY_648 = pUVar5;
    pUStackY_644 = pUVar30;
    ppppuStackY_640 = &pppuStackY_570;
  }
  if ((char)pUVar15[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    *(undefined1 *)&pUVar15[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar28 = get_Probability1(pEVar16,method_02);
  puVar35 = PTR_DAT_0127cac4;
  if (iVar10 < iVar28) {
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar35;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
    func_0x00e97d5c(ppuVar37,0xd,pEVar16);
    (*(code *)*ppuVar37[1])(*ppuVar37,uVar3);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar16,(void *)0x0);
    uVar1 = 0x50;
  }
  else {
    iVar28 = get_Probability2(pEVar16,method_03);
    puVar35 = PTR_DAT_0127d734;
    if (iVar10 < iVar28) {
      iVar10 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar35;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
      func_0x00e97d5c(ppuVar37,0xd,pEVar16);
      (*(code *)*ppuVar37[1])(*ppuVar37,uVar3);
      uVar1 = 0x54;
    }
    else {
      iVar28 = get_Probability3(pEVar16,method_04);
      puVar35 = PTR_DAT_0127d734;
      if (iVar10 < iVar28) {
        iVar10 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar35;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
        func_0x00e97d5c(ppuVar37,0xd,pEVar16);
        (*(code *)*ppuVar37[1])(*ppuVar37,uVar3);
        uVar1 = 0x53;
      }
      else {
        iVar28 = get_Probability4(pEVar16,method_05);
        puVar35 = PTR_DAT_0127d734;
        iVar22 = *(int *)PTR_DAT_0127d734;
        if (iVar10 < iVar28) {
          if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar35;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x20);
          func_0x00e97d5c(ppuVar37,0xd,pEVar16);
          (*(code *)*ppuVar37[1])(*ppuVar37,uVar3);
          uVar1 = 0x55;
        }
        else {
          if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar35;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x18);
          func_0x00e97d5c(ppuVar37,0xd,pEVar16);
          (*(code *)*ppuVar37[1])(*ppuVar37,uVar3);
          uVar1 = 0x52;
        }
      }
    }
  }
  return (bool)uVar1;
}
