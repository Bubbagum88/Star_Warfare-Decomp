// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__DoLogic (Earthworm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x114f50

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoLogic(Earthworm *__this,float deltaTime,void *method)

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
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  System_String *pSVar9;
  undefined4 uVar10;
  UnityEngine_AnimationState *pUVar11;
  float distance;
  void *pvVar12;
  UnityEngine_Collider *pUVar13;
  UnityEngine_Object *pUVar14;
  EnemyBoss *pEVar15;
  Lobby *__this_08;
  GameApp *__this_09;
  GameMode *__this_10;
  Earthworm *pEVar16;
  UnityEngine_GameObject *extraout_r0;
  UnityEngine_AnimationClip *pUVar17;
  float extraout_r0_00;
  GameWorld *pGVar18;
  Earthworm *pEVar19;
  undefined4 *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Object *extraout_r0_05;
  float extraout_r0_06;
  Timer *pTVar20;
  int iVar21;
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
  System_String *pSVar22;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *extraout_r1_15;
  void *extraout_r1_16;
  void *extraout_r1_17;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  System_String *extraout_r1_18;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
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
  UnityEngine_Component *pUVar23;
  void *pvVar24;
  UnityEngine_GameObject *pUVar25;
  UnityEngine_Animation *pUVar26;
  undefined *puVar27;
  undefined4 *puVar28;
  void *pvVar29;
  UnityEngine_GameObject *pUVar30;
  UnityEngine_GameObject *__this_13;
  uint uVar31;
  undefined *puVar32;
  GameWorld *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  float unaff_r10;
  void *unaff_r11;
  undefined4 uVar33;
  undefined4 **ppuVar34;
  float fVar35;
  char cVar36;
  float extraout_s0;
  float extraout_s0_00;
  float fVar37;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar38;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar39;
  float x;
  float d;
  undefined4 extraout_s3;
  float x_00;
  float x_01;
  undefined1 auVar40 [16];
  undefined1 extraout_var [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar42 [16];
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float x_02;
  UnityEngine_Quaternion UVar43;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar44 [16];
  float x_03;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_04;
  undefined1 auVar61 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_05;
  float x_04;
  undefined1 auVar50 [16];
  float extraout_s3_06;
  float x_05;
  undefined1 auVar51 [16];
  undefined1 extraout_var_03 [12];
  float extraout_s3_07;
  float x_06;
  undefined1 auVar52 [16];
  undefined1 extraout_var_04 [12];
  float x_07;
  float extraout_s3_08;
  undefined1 extraout_var_05 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar54 [16];
  float x_08;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_09;
  float x_09;
  undefined4 extraout_s3_10;
  float x_10;
  undefined1 auVar57 [16];
  float x_11;
  undefined1 auVar58 [16];
  float x_12;
  float extraout_s3_11;
  undefined1 extraout_var_09 [12];
  float x_13;
  float extraout_s3_12;
  undefined1 extraout_var_10 [12];
  float x_14;
  undefined1 auVar59 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_12 [12];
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
  float fVar62;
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
  void *pvVar63;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar64;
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
  Earthworm aEStackY_1e900 [128];
  undefined1 auStackY_630 [8];
  undefined1 *puStackY_628;
  UnityEngine_Object *pUStackY_624;
  UnityEngine_GameObject *pUStackY_620;
  undefined1 ***pppuStackY_61c;
  int iStackY_618;
  undefined4 *puStackY_614;
  void *pvStackY_610;
  UnityEngine_GameObject *pUStackY_60c;
  UnityEngine_GameObject *pUStackY_608;
  undefined4 uStackY_604;
  undefined4 uStackY_600;
  UnityEngine_Object *pUStackY_5fc;
  void *pvStackY_5f8;
  undefined4 uStackY_5f4;
  UnityEngine_GameObject *pUStackY_5f0;
  undefined4 uStackY_5ec;
  undefined1 auStackY_5e8 [24];
  void *pvStackY_5d0;
  undefined4 uStackY_5cc;
  UnityEngine_GameObject *pUStackY_5c8;
  undefined4 uStackY_5c4;
  UnityEngine_GameObject *pUStackY_5c0;
  UnityEngine_Object *pUStackY_5bc;
  undefined4 *puStackY_5b8;
  undefined4 uStackY_5b4;
  UnityEngine_GameObject *pUStackY_5b0;
  undefined4 *puStackY_5ac;
  UnityEngine_Transform UStackY_5a8;
  undefined4 uStackY_598;
  undefined4 *puStackY_594;
  undefined1 auStackY_590 [16];
  float fStackY_580;
  System_Collections_ArrayList *pSStackY_57c;
  void *pvStackY_578;
  undefined4 uStackY_574;
  undefined4 *puStackY_570;
  undefined8 uStackY_56c;
  GameWorld *pGStackY_564;
  float fStackY_560;
  Earthworm *pEStackY_55c;
  Earthworm *pEStackY_558;
  float *pfStackY_554;
  UnityEngine_GameObject *pUStackY_550;
  undefined1 **ppuStackY_54c;
  undefined4 uStackY_548;
  UnityEngine_RaycastHit *pUVar65;
  undefined8 in_stack_fffffad8;
  void *in_stack_fffffaf0;
  undefined1 auStack_4fe [6];
  UnityEngine_Transform UStack_4f8;
  float afStack_4e8 [2];
  undefined1 auStack_4e0 [16];
  void *pvStack_4d0;
  undefined4 *puStack_4cc;
  void *pvStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  UnityEngine_Transform UStack_4bc;
  System_Collections_ArrayList *pSStack_4ac;
  int iStack_4a8;
  undefined1 auStack_4a4 [16];
  UnityEngine_GameObject *pUStack_494;
  UnityEngine_Transform UStack_48c;
  undefined1 *puStack_47c;
  undefined1 auStack_474 [4];
  undefined8 in_stack_fffffb90;
  undefined4 *puVar66;
  undefined8 in_stack_fffffbb0;
  undefined4 uStack_448;
  float fStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  longlong lVar67;
  float fStack_420;
  UnityEngine_GameObject *pUStack_41c;
  void *pvStack_418;
  undefined1 auStack_414 [16];
  undefined4 *puStack_404;
  float fStack_400;
  undefined8 uStack_3fc;
  undefined4 *puStack_3f4;
  float fStack_3f0;
  undefined4 *puStack_3ec;
  void *pvStack_3e8;
  Timer *pTStack_3e4;
  undefined4 uStack_3e0;
  System_Collections_ArrayList *pSStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  UnityEngine_GameObject *pUStack_3d0;
  undefined8 uStack_3cc;
  GameWorld *pGStack_3c4;
  float fStack_3c0;
  EnemyBoss *pEStack_3bc;
  Earthworm *pEStack_3b8;
  undefined1 *puStack_3b4;
  UnityEngine_GameObject *pUStack_3b0;
  undefined1 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined8 in_stack_fffffc80;
  undefined8 in_stack_fffffc88;
  undefined1 auStack_35e [6];
  undefined1 auStack_358 [8];
  UnityEngine_GameObject *pUStack_350;
  undefined1 auStack_34c [16];
  UnityEngine_GameObject *pUStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  float fStack_330;
  undefined4 *puStack_32c;
  float fStack_328;
  undefined1 auStack_324 [16];
  undefined4 *puStack_314;
  undefined4 uStack_310;
  System_Collections_ArrayList *pSStack_30c;
  int iStack_308;
  Timer *pTStack_304;
  UnityEngine_GameObject *pUStack_300;
  undefined4 uStack_2fc;
  Timer *pTStack_2f8;
  Timer *pTStack_2f4;
  undefined4 *puStack_2f0;
  void *in_stack_fffffd54;
  undefined1 auStack_28e [2];
  undefined1 auStack_28c [4];
  UnityEngine_Transform UStack_288;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 in_stack_fffffd90;
  float fStack_26c;
  UnityEngine_Transform UStack_268;
  undefined4 *puStack_258;
  Player *pPStack_254;
  undefined4 *puStack_250;
  float fStack_24c;
  undefined4 *puStack_248;
  float fStack_244;
  undefined4 *puStack_240;
  Timer *pTStack_23c;
  Timer *pTStack_238;
  Timer *pTStack_234;
  undefined4 *puStack_230;
  undefined1 auStack_22c [24];
  Timer *pTStack_214;
  Timer *pTStack_210;
  undefined4 *puStack_20c;
  undefined *puStack_208;
  void **ppvStack_204;
  undefined *puStack_200;
  undefined1 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uVar68;
  void *in_stack_fffffe4c;
  void *pvStack_1a8;
  AudioManager *pAStack_1a4;
  int iStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [8];
  System_String *pSStack_188;
  UnityEngine_GameObject *pUStack_184;
  System_String *pSStack_180;
  int *piStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  System_Collections_ArrayList *pSStack_14c;
  int iStack_148;
  undefined1 auStack_144 [12];
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined *puStack_128;
  void ****ppppvStack_124;
  undefined1 auStack_120 [8];
  UnityEngine_Transform UStack_118;
  undefined1 auStack_ce [2];
  void *pvStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  AudioManager *pAStack_b4;
  System_String *pSStack_b0;
  void ***pppvStack_ac;
  GameWorld *pGStack_a8;
  void *pvStack_9c;
  UnityEngine_Animation *pUStack_98;
  undefined *puStack_94;
  void **ppvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [3];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_Transform UStack_30;
  
  puVar66 = (undefined4 *)((ulonglong)in_stack_fffffb90 >> 0x20);
  pvVar29 = (void *)((ulonglong)in_stack_fffffc80 >> 0x20);
  uVar2 = (undefined4)((ulonglong)in_stack_fffffc88 >> 0x20);
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar24 = __this->trails;
  if (pvVar24 != (void *)0x0) {
    if (*(int *)((int)pvVar24 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar24 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = (GameWorld *)
                 UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar24 + 0x10),(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,
                   __this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar39 = UnityEngine.Transform::get_position(&UStack_30,__this->enemyTransform);
          uStack_38 = 0;
          UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_34 = 0;
          iStack_74 = 0;
          UnityEngine.Vector3::_ctor(UVar39,x,y,z,&UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar39 = UnityEngine.Transform::get_forward(&UStack_48,__this->enemyTransform);
            iStack_74 = UStack_48.m_UnityRuntimeReferenceData.instanceID;
            uStack_70 = 0x40800000;
            uStack_6c = 0;
            UVar39 = UnityEngine.Vector3::op_Multiply(&uStack_54,UVar39,d,(void *)0x0);
            iStack_74 = uStack_34;
            uStack_70 = uStack_54;
            uStack_6c = uStack_50;
            uStack_68 = uStack_4c;
            uStack_64 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar39 = UnityEngine.Vector3::op_Addition(apvStack_60,UVar39,b,(void *)0x0);
            if (unaff_r8 != (GameWorld *)0x0) {
              iStack_74 = 0;
              UnityEngine.Transform::set_position
                        ((UnityEngine_Transform *)unaff_r8,UVar39,apvStack_60[0]);
              return;
            }
          }
        }
      }
    }
  }
  pvVar24 = (void *)func_0x00e899f0();
  uStack_78 = 0x119019;
  fVar37 = extraout_s0;
  ppvStack_7c = apvStack_60 + 0x16;
  if (cRam0141d0bc == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar10;
    cRam0141d0bc = '\x01';
    fVar37 = extraout_s0_00;
  }
  puVar32 = PTR_DAT_0127c980;
  pUVar26 = *(UnityEngine_Animation **)((int)pvVar24 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    fVar37 = (float)func_0x00e97f1c();
  }
  pvVar63 = (void *)((ulonglong)unaff_d8 >> 0x20);
  if ((pUVar26 != (UnityEngine_Animation *)0x0) &&
     (pUVar11 = UnityEngine.Animation::get_Item
                          (pUVar26,*(System_String **)(*(int *)(*(int *)puVar32 + 0x50) + 0x128),
                           (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar11,fVar37,(void *)0x0);
    pSVar22 = *(System_String **)PTR_DAT_0127dad0;
    __this_11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(void **)((int)pvVar24 + 0xc) != (void *)0x0) {
      unaff_r11 = (void *)0x0;
      UVar39 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&pvStack_9c,*(void **)((int)pvVar24 + 0xc));
      if (__this_11 != (AudioManager *)0x0) {
        AudioManager::PlaySoundSingleAt(__this_11,pSVar22,UVar39,pvStack_9c);
        return;
      }
    }
    func_0x00e899f0();
    pGStack_a8 = (GameWorld *)0x1227a3;
    pSStack_b0 = pSVar22;
    pppvStack_ac = &ppvStack_7c;
    __this_12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_12 == (AudioManager *)0x0) {
      __this_12 = (AudioManager *)func_0x00e899f0();
    }
    UStack_118.m_UnityRuntimeReferenceData.instanceID = (int)unaff_d8;
    auStack_120._4_4_ = auStack_190;
    pvVar29 = (void *)(uint)bRam0141c43c;
    puStack_12c = PTR____gxx_personality_sj0_0127c070;
    puStack_128 = &UNK_01257d10;
    auStack_120._0_4_ = &UNK_00066661;
    ppppvStack_124 = &pppvStack_ac;
    UStack_118.m_UnityRuntimeReferenceData.cachedPtr = pvVar63;
    uStack_c4 = unaff_r8;
    pAStack_b4 = __this_11;
    pSStack_b0 = pvVar24;
    func_0x00e0bfbc(auStack_144,&UNK_00066661,0);
    if (pvVar29 == (void *)0x0) {
      pvVar29 = (void *)0xffffffff;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      unaff_r8 = (GameWorld *)0x1;
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      auStack_144._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      bRam0141c43c = 1;
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
    }
    auStack_144._4_4_ = (void *)0xffffffff;
    pSStack_14c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auStack_144._4_4_ = (void *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_14c,(void *)0x0);
    auStack_144._4_4_ = (void *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auStack_144._4_4_ = (void *)0xffffffff;
      func_0x00e899f0();
      iVar4 = -1;
      auStack_144._4_4_ = (void *)0xffffffff;
      func_0x00047c54(unaff_r8);
    }
    else {
      auStack_144._4_4_ = (void *)0xffffffff;
      func_0x00e97d5c(&uStack_154,4);
      auStack_144._4_4_ = (void *)0xffffffff;
      iStack_148 = (*(code *)*puStack_150)(uStack_154);
      if (iStack_148 == 0) {
        auStack_144._4_4_ = (void *)0x11;
        uVar64 = func_0x00e899f0();
      }
      else {
        pvVar29 = (void *)0x12;
        uVar64 = CONCAT44(PTR_DAT_0127c754,&uStack_15c);
        puStack_170 = (undefined4 *)PTR_DAT_0127c754;
        puStack_178 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_174 = (undefined4 *)PTR_DAT_0127cf5c;
        piStack_17c = (int *)PTR_DAT_0127c380;
        pSStack_180 = extraout_r1_18;
      }
      while( true ) {
        auStack_144._4_4_ = pvVar29;
        func_0x00e97d9c((int)uVar64,1,*(undefined4 *)((ulonglong)uVar64 >> 0x20),iStack_148);
        auStack_144._4_4_ = (void *)0x13;
        iVar4 = (*(code *)*puStack_158)(uStack_15c);
        __this_12 = (AudioManager *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        auStack_144._4_4_ = (void *)0x1;
        func_0x00e97d9c(&uStack_16c,0,*puStack_170,iStack_148);
        auStack_144._4_4_ = (void *)0x2;
        uVar2 = (*(code *)*puStack_168)(uStack_16c);
        auStack_144._4_4_ = (void *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*puStack_178);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          auStack_144._4_4_ = (void *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_00;
        }
        auStack_144._4_4_ = (void *)0x5;
        pUStack_184 = (UnityEngine_GameObject *)pUVar6;
        pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar22 == (System_String *)0x0) {
          auStack_144._4_4_ = (void *)0x6;
          pSVar22 = (System_String *)func_0x00e899f0();
        }
        auStack_144._4_4_ = (void *)0x7;
        bVar1 = System.String::StartsWith(pSVar22,(System_String *)*puStack_174,(void *)0x0);
        uVar64 = CONCAT44(puStack_170,&uStack_15c);
        pvVar29 = (void *)0x12;
        if (bVar1) {
          auStack_144._4_4_ = (void *)0x8;
          pSStack_188 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_184,(void *)0x0);
          if (((*(byte *)(*piStack_17c + 0xad) & 1) != 0) && (*(int *)(*piStack_17c + 0x60) == 0)) {
            auStack_144._4_4_ = (void *)0x9;
            func_0x00e97f1c();
          }
          auStack_144._4_4_ = (void *)0xa;
          pSVar22 = System.String::Concat
                              ((void *)0x0,(System_String *)*puStack_174,pSStack_180,(void *)0x0);
          pSVar9 = pSStack_188;
          if (pSStack_188 == (System_String *)0x0) {
            auStack_144._4_4_ = (void *)0xb;
            func_0x00e899f0();
            pSVar22 = extraout_r1_01;
            pSVar9 = extraout_r2;
          }
          auStack_144._4_4_ = (void *)0xc;
          bVar1 = System.String::Equals(pSVar9,pSVar22,(void *)0x0);
          uVar64 = CONCAT44(puStack_170,&uStack_15c);
          pvVar29 = (void *)0x12;
          if (bVar1) {
            auStack_144._4_4_ = (void *)0xd;
            pUStack_184 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUStack_184,(void *)0x0);
            if (pSStack_14c == (System_Collections_ArrayList *)0x0) {
              auStack_144._4_4_ = (void *)0xe;
              func_0x00e899f0();
            }
            auStack_144._4_4_ = (void *)0xf;
            func_0x00e97d5c(&uStack_164,0x1e,pSStack_14c);
            auStack_144._4_4_ = (void *)0x10;
            (*(code *)*puStack_160)(uStack_164,pUStack_184);
            pvVar29 = (void *)0x12;
            uVar64 = CONCAT44(puStack_170,&uStack_15c);
          }
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      iVar4 = 0x85;
      auStack_144._4_4_ = (void *)0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_148,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        auStack_144._4_4_ = (void *)0xffffffff;
        func_0x00e97d9c(&uStack_154,0,__this_12->klass);
        auStack_144._4_4_ = (void *)0xffffffff;
        (*(code *)*puStack_150)(uStack_154);
      }
      if (pSStack_14c != (System_Collections_ArrayList *)0x0) {
        auStack_144._4_4_ = (void *)0xffffffff;
        func_0x00e97d5c(&uStack_154,0x17,pSStack_14c);
        auStack_144._4_4_ = (void *)0xffffffff;
        iVar4 = (*(code *)*puStack_150)(uStack_154);
        puVar32 = PTR_DAT_0127c750;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            auStack_144._4_4_ = (void *)0xffffffff;
            func_0x00e97d5c(&uStack_154,0x15,pSStack_14c);
            auStack_144._4_4_ = (void *)0xffffffff;
            uVar2 = (*(code *)*puStack_150)(uStack_154,iVar5);
            auStack_144._4_4_ = (void *)0xffffffff;
            pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar2,*(undefined4 *)puVar32);
            auStack_144._4_4_ = (void *)0xffffffff;
            UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        func_0x00e0bfa4(auStack_144);
        return;
      }
    }
    auStack_144._4_4_ = (void *)0xffffffff;
    func_0x00e899f0();
    auStack_144._4_4_ = (void *)0xffffffff;
    func_0x00e0bfa0();
    pUVar8 = (UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar4);
    pvStack_198 = (void *)(extraout_r3 << 4);
    pvStack_19c = (void *)((int)pUVar8 * 0x400);
    uStack_194 = 0x66795;
    ppvStack_204 = &pvStack_198;
    puStack_1fc = auStack_28c + 0x1c;
    pvVar24 = (void *)(uint)bRam0141c440;
    puStack_20c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
    puStack_208 = &UNK_01257d44;
    puStack_200 = &UNK_00066a83;
    pvStack_1a8 = unaff_r11;
    pAStack_1a4 = __this_12;
    iStack_1a0 = iVar4;
    func_0x00e0bfbc(auStack_22c + 8);
    if (pvVar24 == (void *)0x0) {
      pvVar24 = (void *)0xffffffff;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      unaff_r8 = (GameWorld *)0x1;
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      auStack_22c._12_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      bRam0141c440 = 1;
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
    }
    auStack_22c._12_4_ = (void *)0xffffffff;
    auStack_22c._0_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auStack_22c._12_4_ = (void *)0xffffffff;
    System.Collections.ArrayList::_ctor
              ((System_Collections_ArrayList *)auStack_22c._0_4_,(void *)0x0);
    auStack_22c._12_4_ = (void *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auStack_22c._12_4_ = (void *)0xffffffff;
      func_0x00e899f0();
      iVar4 = -1;
      auStack_22c._12_4_ = (void *)0xffffffff;
      func_0x00047c54(unaff_r8);
    }
    else {
      auStack_22c._12_4_ = (void *)0xffffffff;
      func_0x00e97d5c(&pTStack_234,4);
      auStack_22c._12_4_ = (void *)0xffffffff;
      auStack_22c._4_4_ = (*(code *)*puStack_230)(pTStack_234);
      if ((void *)auStack_22c._4_4_ == (void *)0x0) {
        auStack_22c._12_4_ = (void *)0x11;
        uVar64 = func_0x00e899f0();
      }
      else {
        pvVar24 = (void *)0x12;
        uVar64 = CONCAT44(PTR_DAT_0127c754,&pTStack_23c);
        puStack_250 = (undefined4 *)PTR_DAT_0127c754;
        puStack_258 = (undefined4 *)PTR_DAT_0127ccbc;
        pPStack_254 = (Player *)PTR_DAT_0127cf5c;
        UStack_268.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127c380;
        UStack_268.monitor = extraout_r1_02;
        UStack_268.m_UnityRuntimeReferenceData.instanceID = (int)extraout_r2_00;
      }
      while( true ) {
        auStack_22c._12_4_ = pvVar24;
        func_0x00e97d9c((int)uVar64,1,*(undefined4 *)((ulonglong)uVar64 >> 0x20),auStack_22c._4_4_);
        auStack_22c._12_4_ = (void *)0x13;
        iVar4 = (*pTStack_238->klass)(pTStack_23c);
        pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        auStack_22c._12_4_ = (void *)0x1;
        func_0x00e97d9c(&fStack_24c,0,*puStack_250,auStack_22c._4_4_);
        auStack_22c._12_4_ = (void *)0x2;
        uVar2 = (*(code *)*puStack_248)(fStack_24c);
        auStack_22c._12_4_ = (void *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*puStack_258);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          auStack_22c._12_4_ = (void *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_03;
        }
        auStack_22c._12_4_ = (void *)0x5;
        UStack_268.klass = pUVar6;
        pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar22 == (System_String *)0x0) {
          auStack_22c._12_4_ = (void *)0x6;
          pSVar22 = (System_String *)func_0x00e899f0();
        }
        auStack_22c._12_4_ = (void *)0x7;
        bVar1 = System.String::StartsWith(pSVar22,pPStack_254->klass,(void *)0x0);
        uVar64 = CONCAT44(puStack_250,&pTStack_23c);
        pvVar24 = (void *)0x12;
        if (bVar1) {
          auStack_22c._12_4_ = (void *)0x8;
          pSVar22 = UnityEngine.Object::get_name(UStack_268.klass,(void *)0x0);
          if (((*(byte *)(*(int *)UStack_268.m_UnityRuntimeReferenceData.cachedPtr + 0xad) & 1) != 0
              ) && (*(int *)(*(int *)UStack_268.m_UnityRuntimeReferenceData.cachedPtr + 0x60) == 0))
          {
            auStack_22c._12_4_ = (void *)0x9;
            func_0x00e97f1c();
          }
          auStack_22c._12_4_ = (void *)0xa;
          pSVar9 = System.String::Concat
                             ((void *)0x0,pPStack_254->klass,UStack_268.monitor,
                              (System_String *)UStack_268.m_UnityRuntimeReferenceData.instanceID,
                              (void *)0x0);
          if (pSVar22 == (System_String *)0x0) {
            auStack_22c._12_4_ = (void *)0xb;
            func_0x00e899f0();
            pSVar9 = extraout_r1_04;
            pSVar22 = extraout_r2_01;
          }
          auStack_22c._12_4_ = (void *)0xc;
          bVar1 = System.String::Equals(pSVar22,pSVar9,(void *)0x0);
          uVar64 = CONCAT44(puStack_250,&pTStack_23c);
          pvVar24 = (void *)0x12;
          if (bVar1) {
            auStack_22c._12_4_ = (void *)0xd;
            UStack_268.klass = UnityEngine.Component::get_gameObject(UStack_268.klass,(void *)0x0);
            if ((System_Collections_ArrayList *)auStack_22c._0_4_ ==
                (System_Collections_ArrayList *)0x0) {
              auStack_22c._12_4_ = (void *)0xe;
              func_0x00e899f0();
            }
            auStack_22c._12_4_ = (void *)0xf;
            func_0x00e97d5c(&fStack_244,0x1e,auStack_22c._0_4_);
            auStack_22c._12_4_ = (void *)0x10;
            (*(code *)*puStack_240)(fStack_244,UStack_268.klass);
            pvVar24 = (void *)0x12;
            uVar64 = CONCAT44(puStack_250,&pTStack_23c);
          }
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      iVar4 = 0x86;
      auStack_22c._12_4_ = (void *)0xffffffff;
      iVar5 = func_0x00e91ac4(auStack_22c._4_4_,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        auStack_22c._12_4_ = (void *)0xffffffff;
        func_0x00e97d9c(&pTStack_234,0,pUVar8->klass);
        auStack_22c._12_4_ = (void *)0xffffffff;
        (*(code *)*puStack_230)(pTStack_234);
      }
      if ((System_Collections_ArrayList *)auStack_22c._0_4_ != (System_Collections_ArrayList *)0x0)
      {
        auStack_22c._12_4_ = (void *)0xffffffff;
        func_0x00e97d5c(&pTStack_234,0x17,auStack_22c._0_4_);
        auStack_22c._12_4_ = (void *)0xffffffff;
        iVar4 = (*(code *)*puStack_230)(pTStack_234);
        puVar32 = PTR_DAT_0127c750;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            auStack_22c._12_4_ = (void *)0xffffffff;
            func_0x00e97d5c(&pTStack_234,0x15,auStack_22c._0_4_);
            auStack_22c._12_4_ = (void *)0xffffffff;
            uVar2 = (*(code *)*puStack_230)(pTStack_234,iVar5);
            auStack_22c._12_4_ = (void *)0xffffffff;
            pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar2,*(undefined4 *)puVar32);
            auStack_22c._12_4_ = (void *)0xffffffff;
            UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        func_0x00e0bfa4(auStack_22c + 8);
        return;
      }
    }
    auStack_22c._12_4_ = (void *)0xffffffff;
    func_0x00e899f0();
    auStack_22c._12_4_ = (void *)0xffffffff;
    uVar64 = func_0x00e0bfa0();
    pUVar23 = (UnityEngine_Component *)uVar64;
    iStack_278 = extraout_r3_00 << 4;
    UStack_288.m_UnityRuntimeReferenceData.cachedPtr =
         (void *)((int)((ulonglong)uVar64 >> 0x20) << 10);
    uStack_274 = 0x66bb7;
    uStack_310 = CONCAT31(uStack_310._1_3_,(char)((ulonglong)uVar64 >> 0x20));
    pUVar30 = (UnityEngine_GameObject *)(uint)bRam0141c444;
    UStack_288.klass = extraout_r1_02;
    UStack_288.monitor = pUVar8;
    UStack_288.m_UnityRuntimeReferenceData.instanceID = iVar4;
    func_0x00e0bfbc(&pTStack_304);
    if (pUVar30 == (UnityEngine_GameObject *)0x0) {
      pUVar30 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
      bRam0141c444 = 1;
    }
    pUVar25 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined1 *)&pUVar23[1].klass = (undefined1)uStack_310;
    pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
    pSStack_30c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_30c,(void *)0x0);
    pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform(pUVar23,(void *)0x0);
    pSVar22 = extraout_r1_02;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(auStack_324 + 0xc,4);
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      iStack_308 = (*(code *)*puStack_314)(auStack_324._12_4_);
      if (iStack_308 == 0) {
        pUStack_300 = (UnityEngine_GameObject *)0xc;
        uVar64 = func_0x00e899f0();
      }
      else {
        pUVar30 = (UnityEngine_GameObject *)0xd;
        uVar64 = CONCAT44(PTR_DAT_0127c754,auStack_324 + 4);
        puStack_334 = (undefined4 *)PTR_DAT_0127c754;
        puStack_338 = (undefined4 *)PTR_DAT_0127ccbc;
        pUStack_33c = (UnityEngine_GameObject *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        pUStack_300 = pUVar30;
        func_0x00e97d9c((int)uVar64,1,*(undefined4 *)((ulonglong)uVar64 >> 0x20),iStack_308);
        pUStack_300 = (UnityEngine_GameObject *)0xe;
        iVar4 = (**(code **)auStack_324._8_4_)(auStack_324._4_4_);
        pUVar23 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        pUStack_300 = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&fStack_330,0,*puStack_334,iStack_308);
        pUStack_300 = (UnityEngine_GameObject *)0x2;
        uVar2 = (*(code *)*puStack_32c)(fStack_330);
        pUStack_300 = (UnityEngine_GameObject *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*puStack_338);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          pUStack_300 = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_05;
        }
        pUStack_300 = (UnityEngine_GameObject *)0x5;
        auStack_34c._12_4_ = pUVar6;
        pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          pUStack_300 = (UnityEngine_GameObject *)0x6;
          pSVar9 = (System_String *)func_0x00e899f0();
        }
        pUStack_300 = (UnityEngine_GameObject *)0x7;
        bVar1 = System.String::StartsWith(pSVar9,pUStack_33c->klass,(void *)0x0);
        uVar64 = CONCAT44(puStack_334,auStack_324 + 4);
        pUVar30 = (UnityEngine_GameObject *)0xd;
        if (bVar1) {
          pUStack_300 = (UnityEngine_GameObject *)0x8;
          auStack_34c._12_4_ =
               UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)auStack_34c._12_4_,(void *)0x0);
          if (pSStack_30c == (System_Collections_ArrayList *)0x0) {
            pUStack_300 = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          pUStack_300 = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c(&fStack_328,0x1e,pSStack_30c);
          pUStack_300 = (UnityEngine_GameObject *)0xb;
          (**(code **)auStack_324._0_4_)(fStack_328,auStack_34c._12_4_);
          pUVar30 = (UnityEngine_GameObject *)0xd;
          uVar64 = CONCAT44(puStack_334,auStack_324 + 4);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pUVar25 = (UnityEngine_GameObject *)0x71;
      pUVar30 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(auStack_324 + 0xc,0,pUVar23->klass);
        pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_314)(auStack_324._12_4_);
      }
      if (pSStack_30c != (System_Collections_ArrayList *)0x0) {
        pUVar23 = (UnityEngine_Component *)0xffffffff;
        pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(auStack_324 + 0xc,0x17,pSStack_30c);
        pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
        puStack_334 = (undefined4 *)(*(code *)*puStack_314)(auStack_324._12_4_);
        puVar32 = PTR_DAT_0127c9a8;
        pSVar22 = (System_String *)PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)puStack_334) {
          pUVar25 = (UnityEngine_GameObject *)0x0;
          puStack_338 = (undefined4 *)PTR_DAT_0127c750;
          do {
            pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(auStack_324 + 0xc,0x15,pSStack_30c);
            pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
            uVar2 = (*(code *)*puStack_314)(auStack_324._12_4_,pUVar25);
            pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
            pUVar30 = (UnityEngine_GameObject *)func_0x00065ed8(uVar2,*puStack_338);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)pSVar22->klass,(void *)0x0);
            if (pUVar30 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
            pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar30,pSVar7,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar32))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
            pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,(bool)(undefined1)uStack_310,(void *)0x0);
            pUVar25 = (UnityEngine_GameObject *)((int)&pUVar25->klass + 1);
          } while ((int)pUVar25 < (int)puStack_334);
        }
        func_0x00e0bfa4(&pTStack_304);
        return;
      }
LAB_00066fce:
      pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_300 = pUVar25;
    func_0x00e899f0();
    pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pUStack_300 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e0bfa0();
    auStack_34c._4_4_ = extraout_r3_01 << 4;
    auStack_34c._8_4_ = 0x66ff5;
    puStack_3b4 = auStack_34c + 4;
    puStack_3ac = auStack_414 + 4;
    uStack_3e0 = CONCAT31(uStack_3e0._1_3_,extraout_r1);
    __this_13 = (UnityEngine_GameObject *)(uint)bRam0141c448;
    pEStack_3bc = (EnemyBoss *)PTR____gxx_personality_sj0_0127c070;
    pEStack_3b8 = (Earthworm *)&UNK_01257da0;
    pUStack_3b0 = (UnityEngine_GameObject *)&UNK_000672a9;
    auStack_358._0_4_ = pSVar22;
    auStack_358._4_4_ = pUVar23;
    pUStack_350 = pUVar25;
    auStack_34c._0_4_ = pUVar30;
    func_0x00e0bfbc(&fStack_3d4);
    if (__this_13 == (UnityEngine_GameObject *)0x0) {
      __this_13 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar2;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
      bRam0141c448 = 1;
    }
    fVar37 = -NAN;
    *(undefined1 *)((int)&((UnityEngine_Component *)((int)pUVar25 >> 5))[1].klass + 1) =
         (undefined1)uStack_3e0;
    pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
    pSStack_3dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_3dc,(void *)0x0);
    pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)((int)pUVar25 >> 5),(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(&pvStack_3e8,4);
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      fStack_3d8 = (float)(*pTStack_3e4->klass)(pvStack_3e8);
      if (fStack_3d8 == 0.0) {
        pUStack_3d0 = (UnityEngine_GameObject *)0xc;
        uVar64 = func_0x00e899f0();
      }
      else {
        __this_13 = (UnityEngine_GameObject *)0xd;
        uVar64 = CONCAT44(PTR_DAT_0127c754,&fStack_3f0);
        puStack_404 = (undefined4 *)PTR_DAT_0127c754;
        auStack_414._12_4_ = PTR_DAT_0127ccbc;
        auStack_414._8_4_ = PTR_DAT_0127cf58;
      }
      while( true ) {
        pUStack_3d0 = __this_13;
        func_0x00e97d9c((int)uVar64,1,*(undefined4 *)((ulonglong)uVar64 >> 0x20),fStack_3d8);
        pUStack_3d0 = (UnityEngine_GameObject *)0xe;
        iVar4 = (*(code *)*puStack_3ec)(fStack_3f0);
        puVar32 = PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        pUStack_3d0 = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&fStack_400,0,*puStack_404,fStack_3d8);
        pUStack_3d0 = (UnityEngine_GameObject *)0x2;
        uVar2 = (*(code *)*(undefined4 *)uStack_3fc)(fStack_400);
        pUStack_3d0 = (UnityEngine_GameObject *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*(undefined4 *)auStack_414._12_4_);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          pUStack_3d0 = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_06;
        }
        pUStack_3d0 = (UnityEngine_GameObject *)0x5;
        auStack_414._4_4_ = pUVar6;
        pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          pUStack_3d0 = (UnityEngine_GameObject *)0x6;
          pSVar9 = (System_String *)func_0x00e899f0();
        }
        pUStack_3d0 = (UnityEngine_GameObject *)0x7;
        bVar1 = System.String::StartsWith(pSVar9,*(System_String **)auStack_414._8_4_,(void *)0x0);
        uVar64 = CONCAT44(puStack_404,&fStack_3f0);
        __this_13 = (UnityEngine_GameObject *)0xd;
        if (bVar1) {
          pUStack_3d0 = (UnityEngine_GameObject *)0x8;
          auStack_414._4_4_ =
               UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)auStack_414._4_4_,(void *)0x0);
          if (pSStack_3dc == (System_Collections_ArrayList *)0x0) {
            pUStack_3d0 = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          pUStack_3d0 = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c((int)&uStack_3fc + 4,0x1e,pSStack_3dc);
          pUStack_3d0 = (UnityEngine_GameObject *)0xb;
          (*(code *)*puStack_3f4)(uStack_3fc._4_4_,auStack_414._4_4_);
          __this_13 = (UnityEngine_GameObject *)0xd;
          uVar64 = CONCAT44(puStack_404,&fStack_3f0);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      __this_13 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      iVar4 = func_0x00e91ac4(fStack_3d8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&pvStack_3e8,0,*(undefined4 *)puVar32);
        pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
        (*pTStack_3e4->klass)(pvStack_3e8);
      }
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar30 = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar30,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        fVar37 = -NAN;
        pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
        pSVar7 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                            (void *)0x0);
        if (pUVar30 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
        pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar8 = UnityEngine.GameObject::GetComponent(pUVar30,pSVar7,(void *)0x0);
        if (((pUVar8 != (UnityEngine_Component *)0x0) &&
            (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar8 != (UnityEngine_Component *)0x0)) {
          pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,(bool)(undefined1)uStack_3e0,(void *)0x0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        fVar37 = -NAN;
        if (pSStack_3dc != (System_Collections_ArrayList *)0x0) {
          pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&pvStack_3e8,0x17,pSStack_3dc);
          pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
          puStack_404 = (undefined4 *)(*pTStack_3e4->klass)(pvStack_3e8);
          puVar32 = PTR_DAT_0127c9a8;
          pSVar22 = (System_String *)PTR_DAT_0127c9a4;
          unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
          if (0 < (int)puStack_404) {
            fVar37 = 0.0;
            auStack_414._12_4_ = PTR_DAT_0127c750;
            do {
              pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97d5c(&pvStack_3e8,0x15,pSStack_3dc);
              pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
              uVar2 = (*pTStack_3e4->klass)(pvStack_3e8,fVar37);
              pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
              __this_13 = (UnityEngine_GameObject *)
                          func_0x00065ed8(uVar2,*(undefined4 *)auStack_414._12_4_);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e97f1c();
              }
              pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
              pSVar7 = System.Type::GetTypeFromHandle
                                 ((void *)0x0,(System_RuntimeTypeHandle)pSVar22->klass,(void *)0x0);
              if (__this_13 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
              pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
              pUVar8 = UnityEngine.GameObject::GetComponent(__this_13,pSVar7,(void *)0x0);
              if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar32))
                 || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
              pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar8,(bool)(undefined1)uStack_3e0,(void *)0x0)
              ;
              fVar37 = (float)((int)fVar37 + 1);
            } while ((int)fVar37 < (int)puStack_404);
          }
          func_0x00e0bfa4(&fStack_3d4);
          return;
        }
      }
LAB_000674d8:
      pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
LAB_000674e2:
    pUStack_3d0 = (UnityEngine_GameObject *)fVar37;
    func_0x00e899f0();
    pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pUStack_3d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar64 = func_0x00e0bfa0();
    UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr = (void *)((ulonglong)uVar64 >> 0x20);
    pUVar8 = (UnityEngine_Component *)uVar64;
    pvStack_418 = (void *)(extraout_r3_02 << 4);
    auStack_414._0_4_ = (void *)0x674ff;
    UStack_48c.m_UnityRuntimeReferenceData.instanceID = (int)&pvStack_418;
    puStack_47c = auStack_4e0;
    pUVar30 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    UStack_48c.klass = PTR____gxx_personality_sj0_0127c070;
    UStack_48c.monitor = &UNK_01257dc8;
    UStack_48c.m_UnityRuntimeReferenceData.cachedPtr = &UNK_00067799;
    fStack_444 = (float)((ulonglong)unaff_d13 >> 0x20);
    uStack_440 = (int)unaff_d14;
    uStack_43c = (float)(int)((ulonglong)unaff_d14 >> 0x20);
    fStack_420 = fVar37;
    pUStack_41c = __this_13;
    func_0x00e0bfbc(auStack_4a4);
    if (pUVar30 == (UnityEngine_GameObject *)0x0) {
      pUVar30 = (UnityEngine_GameObject *)0xffffffff;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
      bRam0141c44c = 1;
    }
    pvVar24 = (void *)0xffffffff;
    pUVar8[1].monitor = UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr;
    auStack_4a4._4_4_ = (void *)0xffffffff;
    pSStack_4ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auStack_4a4._4_4_ = (void *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_4ac,(void *)0x0);
    auStack_4a4._4_4_ = (void *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      auStack_4a4._4_4_ = (void *)0xffffffff;
      func_0x00e97d5c(&UStack_4bc.monitor,4);
      auStack_4a4._4_4_ = (void *)0xffffffff;
      iStack_4a8 = (**(code **)UStack_4bc.m_UnityRuntimeReferenceData.instanceID)
                             (UStack_4bc.monitor);
      if (iStack_4a8 == 0) {
        auStack_4a4._4_4_ = (void *)0xc;
        uVar64 = func_0x00e899f0();
      }
      else {
        pUVar30 = (UnityEngine_GameObject *)0xd;
        uVar64 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
        auStack_4e0._12_4_ = PTR_DAT_0127c754;
        auStack_4e0._8_4_ = PTR_DAT_0127ccbc;
        auStack_4e0._4_4_ = PTR_DAT_0127cf5c;
      }
      while( true ) {
        auStack_4a4._4_4_ = pUVar30;
        func_0x00e97d9c((int)uVar64,1,*(undefined4 *)((ulonglong)uVar64 >> 0x20),iStack_4a8);
        auStack_4a4._4_4_ = (void *)0xe;
        iVar4 = (**(code **)UStack_4bc.klass)(uStack_4c0);
        pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        auStack_4a4._4_4_ = (void *)0x1;
        func_0x00e97d9c(&pvStack_4d0,0,*(undefined4 *)auStack_4e0._12_4_,iStack_4a8);
        auStack_4a4._4_4_ = (void *)0x2;
        uVar2 = (*(code *)*puStack_4cc)(pvStack_4d0);
        auStack_4a4._4_4_ = (void *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*(undefined4 *)auStack_4e0._8_4_);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          auStack_4a4._4_4_ = (void *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_07;
        }
        auStack_4a4._4_4_ = (void *)0x5;
        auStack_4e0._0_4_ = pUVar6;
        pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          auStack_4a4._4_4_ = (void *)0x6;
          pSVar9 = (System_String *)func_0x00e899f0();
        }
        auStack_4a4._4_4_ = (void *)0x7;
        bVar1 = System.String::StartsWith(pSVar9,*(System_String **)auStack_4e0._4_4_,(void *)0x0);
        uVar64 = CONCAT44(auStack_4e0._12_4_,&uStack_4c0);
        pUVar30 = (UnityEngine_GameObject *)0xd;
        if (bVar1) {
          auStack_4a4._4_4_ = (void *)0x8;
          auStack_4e0._0_4_ =
               UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)auStack_4e0._0_4_,(void *)0x0);
          if (pSStack_4ac == (System_Collections_ArrayList *)0x0) {
            auStack_4a4._4_4_ = (void *)0x9;
            func_0x00e899f0();
          }
          auStack_4a4._4_4_ = (void *)0xa;
          func_0x00e97d5c(&pvStack_4c8,0x1e,pSStack_4ac);
          auStack_4a4._4_4_ = (void *)0xb;
          (*(code *)*puStack_4c4)(pvStack_4c8,auStack_4e0._0_4_);
          pUVar30 = (UnityEngine_GameObject *)0xd;
          uVar64 = CONCAT44(auStack_4e0._12_4_,&uStack_4c0);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pvVar24 = (void *)0x71;
      pUVar30 = (UnityEngine_GameObject *)0xffffffff;
      auStack_4a4._4_4_ = (void *)0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        auStack_4a4._4_4_ = (void *)0xffffffff;
        func_0x00e97d9c(&UStack_4bc.monitor,0,pUVar8->klass);
        auStack_4a4._4_4_ = (void *)0xffffffff;
        (**(code **)UStack_4bc.m_UnityRuntimeReferenceData.instanceID)(UStack_4bc.monitor);
      }
      if (pSStack_4ac != (System_Collections_ArrayList *)0x0) {
        pUVar8 = (UnityEngine_Component *)0xffffffff;
        auStack_4a4._4_4_ = (void *)0xffffffff;
        func_0x00e97d5c(&UStack_4bc.monitor,0x17,pSStack_4ac);
        auStack_4a4._4_4_ = (void *)0xffffffff;
        auStack_4e0._12_4_ =
             (**(code **)UStack_4bc.m_UnityRuntimeReferenceData.instanceID)(UStack_4bc.monitor);
        puVar32 = PTR_DAT_0127c9a8;
        pSVar22 = (System_String *)PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)auStack_4e0._12_4_) {
          pvVar24 = (void *)0x0;
          auStack_4e0._8_4_ = PTR_DAT_0127c750;
          do {
            auStack_4a4._4_4_ = (void *)0xffffffff;
            func_0x00e97d5c(&UStack_4bc.monitor,0x15,pSStack_4ac);
            auStack_4a4._4_4_ = (void *)0xffffffff;
            uVar2 = (**(code **)UStack_4bc.m_UnityRuntimeReferenceData.instanceID)
                              (UStack_4bc.monitor,pvVar24);
            auStack_4a4._4_4_ = (void *)0xffffffff;
            pUVar30 = (UnityEngine_GameObject *)
                      func_0x00065ed8(uVar2,*(undefined4 *)auStack_4e0._8_4_);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              auStack_4a4._4_4_ = (void *)0xffffffff;
              func_0x00e97f1c();
            }
            auStack_4a4._4_4_ = (void *)0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)pSVar22->klass,(void *)0x0);
            if (pUVar30 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            auStack_4a4._4_4_ = (void *)0xffffffff;
            pUVar23 = UnityEngine.GameObject::GetComponent(pUVar30,pSVar7,(void *)0x0);
            if (((pUVar23 == (UnityEngine_Component *)0x0) || (pUVar23->klass != *(void **)puVar32))
               || (pUVar23 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            auStack_4a4._4_4_ = (void *)0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar23,
                       (float)UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr,
                       UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr);
            pvVar24 = (void *)((int)pvVar24 + 1);
          } while ((int)pvVar24 < (int)auStack_4e0._12_4_);
        }
        func_0x00e0bfa4(auStack_4a4);
        return;
      }
LAB_00067916:
      auStack_4a4._4_4_ = (void *)0xffffffff;
      func_0x00e899f0();
    }
    auStack_4a4._4_4_ = pvVar24;
    func_0x00e899f0();
    auStack_4a4._4_4_ = (void *)0xffffffff;
    func_0x00047c54(unaff_r8);
    auStack_4a4._4_4_ = (void *)0xffffffff;
    func_0x00e0bfa0();
    afStack_4e8[0] = (float)(extraout_r3_03 << 4);
    afStack_4e8[1] = 5.94505e-40;
    pfStackY_554 = afStack_4e8;
    ppuStackY_54c = (undefined1 **)&pUStackY_5b0;
    uVar31 = (uint)bRam0141c450;
    pEStackY_55c = (Earthworm *)PTR____gxx_personality_sj0_0127c070;
    pEStackY_558 = (Earthworm *)&UNK_01257df0;
    pUStackY_550 = (UnityEngine_GameObject *)&UNK_00067bed;
    fStackY_580 = extraout_r1_08;
    UStack_4f8.klass = pSVar22;
    UStack_4f8.monitor = pUVar8;
    UStack_4f8.m_UnityRuntimeReferenceData.instanceID = (int)pvVar24;
    UStack_4f8.m_UnityRuntimeReferenceData.cachedPtr = pUVar30;
    func_0x00e0bfbc(&uStackY_574);
    if (uVar31 == 0) {
      uVar31 = 0xffffffff;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar2;
      puStackY_570 = (undefined4 *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
      bRam0141c450 = 1;
    }
    iVar4 = -1;
    ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.
    instanceID = (int)fStackY_580;
    puStackY_570 = (undefined4 *)0xffffffff;
    pSStackY_57c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    puStackY_570 = (undefined4 *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStackY_57c,(void *)0x0);
    puStackY_570 = (undefined4 *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200),(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
    puStackY_570 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(auStackY_590 + 8,4);
    puStackY_570 = (undefined4 *)0xffffffff;
    pvStackY_578 = (void *)(**(void **)auStackY_590._12_4_)(auStackY_590._8_4_);
    if (pvStackY_578 == (void *)0x0) {
      puStackY_570 = (undefined4 *)0xc;
      uVar64 = func_0x00e899f0();
    }
    else {
      uVar31 = 0xd;
      uVar64 = CONCAT44(PTR_DAT_0127c754,auStackY_590);
      UStackY_5a8.monitor = PTR_DAT_0127c754;
      UStackY_5a8.klass = PTR_DAT_0127ccbc;
      puStackY_5ac = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      puStackY_570 = (undefined4 *)uVar31;
      func_0x00e97d9c((int)uVar64,1,*(undefined4 *)((ulonglong)uVar64 >> 0x20),pvStackY_578);
      puStackY_570 = (undefined4 *)0xe;
      iVar4 = (**(code **)auStackY_590._4_4_)(auStackY_590._0_4_);
      puVar32 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      puStackY_570 = (undefined4 *)0x1;
      func_0x00e97d9c(&UStackY_5a8.m_UnityRuntimeReferenceData,0,*(undefined4 *)UStackY_5a8.monitor,
                      pvStackY_578);
      puStackY_570 = (undefined4 *)0x2;
      uVar2 = (**(code **)UStackY_5a8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStackY_5a8.m_UnityRuntimeReferenceData.instanceID);
      puStackY_570 = (undefined4 *)0x3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*(undefined4 *)UStackY_5a8.klass);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        puStackY_570 = (undefined4 *)0x4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_09;
      }
      puStackY_570 = (undefined4 *)0x5;
      pUStackY_5b0 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        puStackY_570 = (undefined4 *)0x6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      puStackY_570 = (undefined4 *)0x7;
      bVar1 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_5ac,(void *)0x0);
      uVar64 = CONCAT44(UStackY_5a8.monitor,auStackY_590);
      uVar31 = 0xd;
      if (bVar1) {
        puStackY_570 = (undefined4 *)0x8;
        pUStackY_5b0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_5b0,(void *)0x0);
        if (pSStackY_57c == (System_Collections_ArrayList *)0x0) {
          puStackY_570 = (undefined4 *)0x9;
          func_0x00e899f0();
        }
        puStackY_570 = (undefined4 *)0xa;
        func_0x00e97d5c(&uStackY_598,0x1e,pSStackY_57c);
        puStackY_570 = (undefined4 *)0xb;
        (*(code *)*puStackY_594)(uStackY_598,pUStackY_5b0);
        uVar31 = 0xd;
        uVar64 = CONCAT44(UStackY_5a8.monitor,auStackY_590);
      }
    }
    unaff_r8 = (GameWorld *)0x0;
    puStackY_570 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91ac4(pvStackY_578,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      puStackY_570 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(auStackY_590 + 8,0,*(undefined4 *)puVar32);
      puStackY_570 = (undefined4 *)0xffffffff;
      (**(void **)auStackY_590._12_4_)(auStackY_590._8_4_);
    }
    puStackY_570 = (undefined4 *)0xffffffff;
    pUVar30 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    puStackY_570 = (undefined4 *)0xffffffff;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar30,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        puStackY_570 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar4 = -1;
      puStackY_570 = (undefined4 *)0xffffffff;
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar30 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
      puStackY_570 = (undefined4 *)0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar30,pSVar7,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        puStackY_570 = (undefined4 *)0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar8,fStackY_580,(void *)fStackY_580);
        goto LAB_00067d20;
      }
    }
    else {
LAB_00067d20:
      iVar4 = -1;
      if (pSStackY_57c != (System_Collections_ArrayList *)0x0) {
        puStackY_570 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(auStackY_590 + 8,0x17,pSStackY_57c);
        puStackY_570 = (undefined4 *)0xffffffff;
        UStackY_5a8.monitor = (void *)(**(void **)auStackY_590._12_4_)(auStackY_590._8_4_);
        puVar27 = PTR_DAT_0127c9a8;
        puVar32 = PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)UStackY_5a8.monitor) {
          iVar4 = 0;
          UStackY_5a8.klass = PTR_DAT_0127c750;
          do {
            puStackY_570 = (undefined4 *)0xffffffff;
            func_0x00e97d5c(auStackY_590 + 8,0x15,pSStackY_57c);
            puStackY_570 = (undefined4 *)0xffffffff;
            uVar2 = (**(void **)auStackY_590._12_4_)(auStackY_590._8_4_,iVar4);
            puStackY_570 = (undefined4 *)0xffffffff;
            pUVar30 = (UnityEngine_GameObject *)
                      func_0x00065ed8(uVar2,*(undefined4 *)UStackY_5a8.klass);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              puStackY_570 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puStackY_570 = (undefined4 *)0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar32,(void *)0x0)
            ;
            if (pUVar30 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
            puStackY_570 = (undefined4 *)0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar30,pSVar7,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
            puStackY_570 = (undefined4 *)0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar8,fStackY_580,(void *)fStackY_580);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)UStackY_5a8.monitor);
        }
        func_0x00e0bfa4(&uStackY_574);
        return;
      }
    }
LAB_00067e24:
    puStackY_570 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_00067e2e:
    puStackY_570 = (undefined4 *)iVar4;
    func_0x00e899f0();
    puStackY_570 = (undefined4 *)0xffffffff;
    func_0x00047c54(unaff_r8);
    puStackY_570 = (undefined4 *)0xffffffff;
    func_0x00e0bfa0();
    return;
  }
  iVar4 = func_0x00e899f0();
  puStack_94 = puVar32;
  fVar37 = extraout_s0_01;
  pGStack_a8 = unaff_r8;
  pvStack_9c = pvVar24;
  pUStack_98 = pUVar26;
  if (cRam0141d0c0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8f1d0(0x206);
    *(undefined4 *)PTR_DAT_0127dab4 = uVar10;
    cRam0141d0c0 = '\x01';
    fVar37 = extraout_s0_02;
  }
  pSStack_b0 = (System_String *)0x0;
  pAStack_b4 = (AudioManager *)0x0;
  pvStack_cc = (void *)0x0;
  iStack_c8 = 0;
  pppvStack_ac = (void ***)0x0;
  uStack_c4 = (void *)0x0;
  if (*(Timer **)(iVar4 + 0x2c8) != (Timer *)0x0) {
    Timer::SetTimer(*(Timer **)(iVar4 + 0x2c8),fVar37,false,(void *)0x1);
    if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_ce + -0x16),*(void **)(iVar4 + 0xc));
      if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
        UVar39 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_ce + -0x22),*(void **)(iVar4 + 0xc));
        UnityEngine.Vector3::_ctor(UVar39,x_00,y_00,z_00,&pAStack_b4);
        if (*(void **)(iVar4 + 0x1c) != (void *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_120 + 0x24),*(void **)(iVar4 + 0x1c));
          if (*(void **)(iVar4 + 0x1c) != (void *)0x0) {
            auVar40._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_120 + 0x18),*(void **)(iVar4 + 0x1c));
            auVar40._12_4_ = x_01;
            UnityEngine.Vector3::_ctor(auVar40._0_12_,x_01,y_01,z_01,auStack_ce + 0xe);
            UVar39.x = auVar40._12_4_;
            UVar39.y = (float)extraout_s4_00;
            UVar39.z = extraout_s5_00;
            UVar39 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_118.monitor,auVar40._0_12_,UVar39,(void *)0x0);
            pvStack_cc = UStack_118.monitor;
            iStack_c8 = UStack_118.m_UnityRuntimeReferenceData.instanceID;
            uStack_c4 = UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
            auVar41._0_4_ = UnityEngine.Vector3::get_magnitude(UVar39,&pvStack_cc);
            auVar41._4_12_ = extraout_var;
            UnityEngine.Vector3::Normalize(auVar41._0_12_,&pvStack_cc);
            puStack_128 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            ppppvStack_124 = *(void *****)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            auStack_120._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_00.m_Direction.x = (float)pppvStack_ac;
            __this_00.m_Origin.z = (float)pSStack_b0;
            puStack_12c = (undefined *)0x0;
            UStack_118.klass = (void *)0x0;
            auStack_120._4_4_ = 0;
            __this_00.m_Direction.z = (float)iStack_c8;
            __this_00.m_Direction.y = (float)pvStack_cc;
            __this_00.m_Origin.y = (float)pAStack_b4;
            __this_00.m_Origin.x = (float)&puStack_12c;
            direction.x = auVar41._12_4_;
            direction.y = (float)extraout_s4_01;
            direction.z = extraout_s5_01;
            UnityEngine.Ray::_ctor(__this_00,auVar41._0_12_,direction,uStack_c4);
            *(undefined **)(iVar4 + 0x114) = puStack_12c;
            *(undefined **)(iVar4 + 0x118) = puStack_128;
            *(void *****)(iVar4 + 0x11c) = ppppvStack_124;
            *(undefined4 *)(iVar4 + 0x120) = auStack_120._0_4_;
            *(ulonglong *)(iVar4 + 0x124) = CONCAT44(UStack_118.klass,auStack_120._4_4_);
            puVar32 = PTR_DAT_0127cc1c;
            fVar37 = ((UnityEngine_Vector3 *)(iVar4 + 0x114))->x;
            UVar39 = *(UnityEngine_Vector3 *)(iVar4 + 0x114);
            uVar10 = *(undefined4 *)(iVar4 + 0x120);
            uVar33 = *(undefined4 *)(iVar4 + 0x124);
            uVar64 = *(undefined8 *)(iVar4 + 0x120);
            pvVar24 = *(void **)(iVar4 + 0x128);
            iVar5 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
              if (*(int *)(iVar5 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar32;
              }
              unaff_r10 = fVar37;
              in_stack_fffffe4c = pvVar24;
            }
            unaff_r8 = (GameWorld *)(iVar4 + 300);
            uVar68 = 0;
            pvVar12 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f));
            ray.m_Direction.z = (float)pvVar24;
            ray.m_Direction._0_8_ = uVar64;
            ray.m_Origin = UVar39;
            pGVar18 = unaff_r8;
            fVar37 = distance;
            bVar1 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_r8,distance,
                               (int)distance,pvVar12);
            if (!bVar1) {
              return;
            }
            __this_01.m_Normal.z = (float)uVar33;
            __this_01.m_Normal.y = (float)uVar10;
            __this_01.m_FaceID = (int)pvVar24;
            __this_01.m_Distance = (float)pGVar18;
            __this_01.m_UV.x = fVar37;
            __this_01.m_UV.y = (float)pvVar12;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar68;
            __this_01.m_Point.y = (float)unaff_r8;
            __this_01.m_Point.x = (float)&uStack_138;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe4c);
            *(undefined4 *)(iVar4 + 0x2dc) = uStack_130;
            *(undefined8 *)(iVar4 + 0x2d4) = uStack_138;
            __this_02.m_Normal.z = (float)uVar33;
            __this_02.m_Normal.y = (float)uVar10;
            __this_02.m_FaceID = (int)pvVar24;
            __this_02.m_Distance = (float)pGVar18;
            __this_02.m_UV.x = fVar37;
            __this_02.m_UV.y = (float)pvVar12;
            __this_02.m_Collider = (UnityEngine_Collider *)uVar68;
            __this_02.m_Point.y = 0.0;
            __this_02.m_Point.x = (float)unaff_r8;
            __this_02.m_Normal.x = (float)extraout_r3_05;
            __this_02.m_Point.z = (float)extraout_r2_02;
            pUVar13 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe4c);
            if (pUVar13 != (UnityEngine_Collider *)0x0) {
              pUVar30 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar13,(void *)0x0);
              if (pUVar30 != (UnityEngine_GameObject *)0x0) {
                pUVar3 = UnityEngine.GameObject::get_transform(pUVar30,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  UVar39 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_144,pUVar3);
                  auVar42._0_12_ =
                       UnityEngine.Vector3::op_UnaryNegation(&puStack_150,UVar39,(void *)0x0);
                  auVar42._12_4_ = extraout_s3_00;
                  *(int *)(iVar4 + 0x2e8) = iStack_148;
                  puVar32 = PTR_DAT_0127dab4;
                  *(ulonglong *)(iVar4 + 0x2e0) = CONCAT44(pSStack_14c,puStack_150);
                  pUVar14 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)puVar32,(void *)0x0);
                  pUVar6 = (UnityEngine_Object *)0x0;
                  if (pUVar14 != (UnityEngine_Object *)0x0) {
                    if (pUVar14->klass != *(void **)PTR_DAT_0127c750) {
                      pUVar14 = (UnityEngine_Object *)0x0;
                    }
                    pUVar6 = pUVar14;
                  }
                  UVar39 = UnityEngine.Vector3::op_Multiply
                                     (&uStack_15c,auVar42._0_4_,auVar42._4_12_,(void *)0x0);
                  b_00.y = (float)extraout_s4_02;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_02;
                  UVar39 = UnityEngine.Vector3::op_Addition(&puStack_168,UVar39,b_00,(void *)0x0);
                  unaff_r10 = *(float *)(iVar4 + 0x2dc);
                  a.z = extraout_s3_02;
                  a.x = UVar39.y;
                  a.y = UVar39.z;
                  UVar39 = UnityEngine.Vector3::op_Multiply(&puStack_174,UVar39.x,a,(void *)0x0);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)a.z;
                  b_01.z = extraout_s5_03;
                  UVar39 = UnityEngine.Vector3::op_Addition(&pSStack_180,UVar39,b_01,(void *)0x0);
                  unaff_r8 = (GameWorld *)0x0;
                  UnityEngine.Vector3::_ctor(UVar39,x_02,b_01.y,b_01.z,auStack_ce + -10);
                  UVar43 = UnityEngine.Quaternion::get_identity(auStack_190,(void *)0x0);
                  rotation.x = UVar43.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar6 = UnityEngine.Object::Instantiate
                                     ((void *)0x0,pUVar6,UVar43._0_12_,rotation,(void *)0x0);
                  if (((pUVar6 != (UnityEngine_Object *)0x0) &&
                      (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
                     (pUVar6 != (UnityEngine_Object *)0x0)) {
                    unaff_r8 = (GameWorld *)0x0;
                    pUVar3 = UnityEngine.GameObject::get_transform
                                       ((UnityEngine_GameObject *)pUVar6,(void *)0x0);
                    UVar39 = UnityEngine.Vector3::op_Multiply
                                       (&pvStack_19c,UVar43.x,UVar43._4_12_,(void *)0x0);
                    b_02.y = (float)extraout_s4_05;
                    b_02.x = (float)extraout_s3_03;
                    b_02.z = extraout_s5_05;
                    UVar39 = UnityEngine.Vector3::op_Addition(&pvStack_1a8,UVar39,b_02,(void *)0x0);
                    unaff_r10 = 0.0;
                    if (pUVar3 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::LookAt(pUVar3,UVar39,pvStack_1a8);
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
  pEVar15 = (EnemyBoss *)func_0x00e899f0();
  fVar37 = extraout_s0_03;
  fVar38 = extraout_s1;
  if (cRam0141d0c4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar10;
    cRam0141d0c4 = '\x01';
    fVar37 = extraout_s0_04;
    fVar38 = extraout_s1_00;
  }
  uStack_1f8 = 0;
  puStack_1fc = (undefined1 *)0x0;
  ppvStack_204 = (void **)0x0;
  puStack_208 = (undefined *)0x0;
  pTStack_214 = (Timer *)0x0;
  pTStack_210 = (Timer *)0x0;
  uStack_1f4 = 0;
  puStack_200 = (undefined *)0x0;
  puStack_20c = (undefined4 *)0x0;
  iVar4 = EnemyBoss::GetAttackCount(pEVar15,(void *)0x0);
  puVar32 = PTR_DAT_0127c980;
  pUVar26 = pEVar15->animation;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (iVar4 < 1) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar37 = (float)func_0x00e97f1c();
      fVar38 = extraout_s1_02;
    }
    if ((pUVar26 != (UnityEngine_Animation *)0x0) &&
       (pUVar11 = UnityEngine.Animation::get_Item
                            (pUVar26,*(System_String **)(*(int *)(*(int *)puVar32 + 0x50) + 0x128),
                             (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0)) {
      pvVar24 = (void *)0x0;
      goto LAB_001195e8;
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar37 = (float)func_0x00e97f1c();
      fVar38 = extraout_s1_01;
    }
    if ((pUVar26 != (UnityEngine_Animation *)0x0) &&
       (pUVar11 = UnityEngine.Animation::get_Item
                            (pUVar26,*(System_String **)(*(int *)(*(int *)puVar32 + 0x50) + 0x128),
                             (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0)) {
      pvVar24 = (void *)0x3f800000;
LAB_001195e8:
      UnityEngine.AnimationState::set_time(pUVar11,fVar37,pvVar24);
      EnemyBoss::PlaySoundSingle(pEVar15,*(System_String **)PTR_DAT_0127dad0,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        fVar37 = (float)func_0x00e97f1c();
        fVar38 = extraout_s1_03;
      }
      __this_08 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_08 != (Lobby *)0x0) {
        bVar1 = Lobby::get_IsMasterPlayer(__this_08,(void *)0x0);
        if (!bVar1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            fVar37 = (float)func_0x00e97f1c();
            fVar38 = extraout_s1_04;
          }
          __this_09 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_09 == (GameApp *)0x0) ||
             (__this_10 = GameApp::GetGameMode(__this_09,(void *)0x0), __this_10 == (GameMode *)0x0)
             ) goto LAB_001198f4;
          bVar1 = GameMode::IsSingle(__this_10,(void *)0x0);
          if (!bVar1) {
            return;
          }
        }
        iVar4 = EnemyBoss::GetAttackCount(pEVar15,(void *)0x0);
        if (iVar4 < 1) {
          return;
        }
        fVar37 = UnityEngine.Random::Range((void *)0x0,fVar37,fVar38,pEVar15[1].targetPlayer);
        auVar44._0_4_ =
             UnityEngine.Random::Range
                       ((void *)0x0,fVar37,extraout_var_00._0_4_,(void *)pEVar15[1].maxHp);
        auVar44._4_12_ = extraout_var_01;
        UnityEngine.Vector3::_ctor(auVar44._0_12_,extraout_var_01._8_4_,y_02,z_02,&puStack_1fc);
        if (pEVar15->target != (UnityEngine_Transform *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_22c + 0xc),pEVar15->target);
          if (pEVar15->target != (UnityEngine_Transform *)0x0) {
            auVar45._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_22c,pEVar15->target);
            auVar45._12_4_ = x_03;
            UnityEngine.Vector3::_ctor(auVar45._0_12_,x_03,y_03,z_03,&puStack_208);
            b_03.x = auVar45._12_4_;
            b_03.y = (float)extraout_s4_06;
            b_03.z = extraout_s5_06;
            auVar46._0_12_ =
                 UnityEngine.Vector3::op_Subtraction(&pTStack_238,auVar45._0_12_,b_03,(void *)0x0);
            auVar46._12_4_ = b_03.x;
            puStack_20c = puStack_230;
            pTStack_214 = pTStack_238;
            pTStack_210 = pTStack_234;
            UnityEngine.Vector3::Normalize(auVar46._0_12_,&pTStack_214);
            fStack_24c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puStack_248 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_244 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_03.m_Direction.x = (float)uStack_1f4;
            __this_03.m_Origin.z = (float)uStack_1f8;
            puStack_250 = (undefined4 *)0x0;
            pTStack_23c = (Timer *)0x0;
            puStack_240 = (undefined4 *)0x0;
            __this_03.m_Direction.z = (float)pTStack_210;
            __this_03.m_Direction.y = (float)pTStack_214;
            __this_03.m_Origin.y = (float)puStack_1fc;
            __this_03.m_Origin.x = (float)&puStack_250;
            direction_00.x = auVar46._12_4_;
            direction_00.y = (float)extraout_s4_07;
            direction_00.z = extraout_s5_07;
            UnityEngine.Ray::_ctor(__this_03,auVar46._0_12_,direction_00,puStack_20c);
            (pEVar15->ray).m_Origin.x = (float)puStack_250;
            (pEVar15->ray).m_Origin.y = fStack_24c;
            (pEVar15->ray).m_Origin.z = (float)puStack_248;
            (pEVar15->ray).m_Direction.x = fStack_244;
            (pEVar15->ray).m_Direction.y = (float)puStack_240;
            puVar32 = PTR_DAT_0127cc1c;
            (pEVar15->ray).m_Direction.z = (float)pTStack_23c;
            UVar39 = (pEVar15->ray).m_Origin;
            pvVar24 = (void *)(pEVar15->ray).m_Direction.x;
            fVar37 = (pEVar15->ray).m_Direction.y;
            unaff_r10 = (pEVar15->ray).m_Direction.z;
            iVar4 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
              if (*(int *)(iVar4 + 0x60) == 0) {
                auVar46._0_4_ = func_0x00e97f1c();
                auVar46._4_12_ = extraout_var_02;
                iVar4 = *(int *)puVar32;
              }
              in_stack_fffffd54 = pvVar24;
            }
            unaff_r8 = (GameWorld *)&pEVar15->rayhit;
            pvVar12 = (void *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 4) & 0x1f));
            uVar10 = 0x42c80000;
            uVar33 = 0;
            ray_00.m_Direction.y = fVar37;
            ray_00.m_Direction.x = (float)pvVar24;
            ray_00.m_Direction.z = unaff_r10;
            ray_00.m_Origin = UVar39;
            fVar38 = unaff_r10;
            pUVar65 = (UnityEngine_RaycastHit *)unaff_r8;
            bVar1 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,(UnityEngine_RaycastHit *)unaff_r8,auVar46._0_4_,
                               0x42c80000,pvVar12);
            auVar61 = auVar46._4_12_;
            if (bVar1) {
              __this_04.m_Normal.z = fVar37;
              __this_04.m_Normal.y = (float)pvVar24;
              __this_04.m_FaceID = (int)fVar38;
              __this_04.m_Distance = (float)pUVar65;
              __this_04.m_UV.x = (float)uVar10;
              __this_04.m_UV.y = (float)pvVar12;
              __this_04.m_Collider = (UnityEngine_Collider *)uVar33;
              __this_04.m_Point.y = (float)unaff_r8;
              __this_04.m_Point.x = (float)&UStack_268.m_UnityRuntimeReferenceData.cachedPtr;
              __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
              __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffd54);
              pEVar15[1].player = pPStack_254;
              *(ulonglong *)&pEVar15[1].lastTarget.z =
                   CONCAT44(puStack_258,UStack_268.m_UnityRuntimeReferenceData.cachedPtr);
              __this_05.m_Normal.z = fVar37;
              __this_05.m_Normal.y = (float)pvVar24;
              __this_05.m_FaceID = (int)fVar38;
              __this_05.m_Distance = (float)pUVar65;
              __this_05.m_UV.x = (float)uVar10;
              __this_05.m_UV.y = (float)pvVar12;
              __this_05.m_Collider = (UnityEngine_Collider *)uVar33;
              __this_05.m_Point.y = 0.0;
              __this_05.m_Point.x = (float)unaff_r8;
              __this_05.m_Normal.x = (float)extraout_r3_07;
              __this_05.m_Point.z = (float)extraout_r2_03;
              pUVar13 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffd54);
              if (((pUVar13 == (UnityEngine_Collider *)0x0) ||
                  (pUVar30 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar13,(void *)0x0),
                  pUVar30 == (UnityEngine_GameObject *)0x0)) ||
                 (pUVar3 = UnityEngine.GameObject::get_transform(pUVar30,(void *)0x0),
                 pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_001198f4;
              UVar39 = UnityEngine.Transform::get_right(&UStack_268,pUVar3);
              auVar47._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&uStack_274,UVar39,(void *)0x0)
              ;
              auVar47._12_4_ = extraout_s3_04;
              auVar61 = auVar47._4_12_;
              pEVar15[1].dir.z = fStack_26c;
              pEVar15[1].dir.x = (float)uStack_274;
              pEVar15[1].dir.y = (float)in_stack_fffffd90;
            }
            unaff_r8 = pEVar15[1].gameWorld;
            auVar48._0_4_ = pEVar15[1].deadRemoveBodyTimer;
            auVar48._4_12_ = auVar61;
            auVar49._0_8_ = auVar48._0_8_;
            auVar49._8_8_ = auVar61._4_8_;
            UVar39 = UnityEngine.Vector3::op_Multiply
                               (&UStack_288.m_UnityRuntimeReferenceData,auVar49._0_12_,auVar61._8_4_
                                ,(void *)0x0);
            b_04.y = (float)extraout_s4_08;
            b_04.x = (float)extraout_s3_05;
            b_04.z = extraout_s5_08;
            UnityEngine.Vector3::op_Addition(auStack_28c,UVar39,b_04,(void *)0x0);
            pUVar3 = pEVar15->enemyTransform;
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              auVar50._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_28e + -10),pUVar3);
              auVar50._12_4_ = x_04;
              pvVar24 = (void *)0x0;
              UnityEngine.Vector3::_ctor(auVar50._0_12_,x_04,y_04,z_04,auStack_28e + -0x16);
              UnityEngine.Transform::set_position(pUVar3,auVar50._0_12_,pvVar24);
              return;
            }
          }
        }
      }
    }
  }
LAB_001198f4:
  pEVar16 = (Earthworm *)func_0x00e899f0();
  if (cRam0141d0c8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8f1d0(0x20e);
    *(undefined4 *)PTR_DAT_0127dad4 = uVar10;
    uVar10 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar10;
    cRam0141d0c8 = '\x01';
  }
  puVar32 = PTR_DAT_0127c980;
  uStack_2fc = 0;
  pUStack_300 = (UnityEngine_GameObject *)0x0;
  iStack_308 = 0;
  pSStack_30c = (System_Collections_ArrayList *)0x0;
  pTStack_2f8 = (Timer *)0x0;
  pTStack_304 = (Timer *)0x0;
  pUVar30 = (UnityEngine_GameObject *)pEVar16->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar30 != (UnityEngine_GameObject *)0x0) &&
     (pUVar11 = UnityEngine.Animation::get_Item
                          ((UnityEngine_Animation *)pUVar30,
                           *(System_String **)(*(int *)(*(int *)puVar32 + 0x50) + 0xbc),(void *)0x0)
     , pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar11,(void *)0x0);
    pUVar30 = extraout_r0;
    if ((pEVar16->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar11 = UnityEngine.Animation::get_Item
                             (pEVar16->animation,
                              *(System_String **)(*(int *)(*(int *)puVar32 + 0x50) + 0xbc),
                              (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar11,(void *)0x0),
        pUVar17 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
      if (pEVar16->rageAudioTimer != (Timer *)0x0) {
        fVar37 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44(pvVar63,fVar37);
        bVar1 = Timer::Ready(pEVar16->rageAudioTimer,(void *)0x0);
        pvVar24 = extraout_r1_10;
        if ((bVar1) && (0.25 < fVar37)) {
          if (pEVar16->rageAudioTimer == (Timer *)0x0) goto LAB_00119dea;
          Timer::Do(pEVar16->rageAudioTimer,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dad4,(void *)0x0);
          pvVar24 = extraout_r1_11;
        }
        DoRageContinuousShot(pEVar16,pvVar24);
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar16,(void *)0x0);
        if ((bVar1) && (0.27 < fVar37)) {
          pEVar16->isContinuousShot = true;
          EnemyBoss::set_CanShot((EnemyBoss *)pEVar16,false,(void *)0x0);
        }
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar16,(void *)0x0);
        if ((0.73 < fVar37) && (!bVar1)) {
          pEVar16->isContinuousShot = false;
        }
        pvVar24 = extraout_r1_12;
        if (fVar37 <= 0.32) {
LAB_00119c42:
          if (fVar37 <= 0.65) {
LAB_00119db8:
            if (0.2 < fVar37) {
              func_0x00e97d5c(&pTStack_2f4,0xe,pEVar16);
              (*(code *)*puStack_2f0)(pTStack_2f4);
              pvVar24 = extraout_r1_17;
            }
            CheckRageHit(pEVar16,pvVar24);
            return;
          }
          if (pEVar16->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            bVar1 = Timer::Ready(pEVar16->earthwormTailGroundAudioTimer,(void *)0x0);
            pvVar24 = extraout_r1_15;
            if (!bVar1) goto LAB_00119db8;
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
                pUVar3 = UnityEngine.GameObject::get_transform(pEVar16->enemyObject,(void *)0x0);
                pUVar30 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar32 = (undefined *)0x0;
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  unaff_r10 = 0.0;
                  pUVar3 = UnityEngine.Transform::FindChild
                                     (pUVar3,*(System_String **)
                                              (*(int *)(*(int *)pUVar30 + 0x50) + 0xa0),(void *)0x0)
                  ;
                  puVar32 = (undefined *)0x0;
                  if (pUVar3 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_358,pUVar3)
                    ;
                    UVar39 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)(auStack_35e + -6),pUVar3);
                    a_01.z = extraout_s3_07;
                    a_01.x = UVar39.y;
                    a_01.y = UVar39.z;
                    UVar39 = UnityEngine.Vector3::op_Multiply
                                       (auStack_35e + -0x12,UVar39.x,a_01,(void *)0x0);
                    uStack_3a4 = (Timer *)pUStack_350;
                    b_06.y = (float)extraout_s4_11;
                    b_06.x = (float)a_01.z;
                    b_06.z = extraout_s5_11;
                    auVar52._0_12_ =
                         UnityEngine.Vector3::op_Subtraction
                                   (auStack_35e + -0x1e,UVar39,b_06,(void *)0x0);
                    auVar52._12_4_ = x_06;
                    uStack_3a4 = (Timer *)0x0;
                    UnityEngine.Vector3::_ctor(auVar52._0_12_,x_06,b_06.y,b_06.z,&pSStack_30c);
                    fVar38 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar52._0_4_,auVar52._4_4_,(void *)0x0);
                    uStack_3a4 = (Timer *)0x0;
                    UVar43 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_35e + -0x2e,fVar38,extraout_var_04._0_4_,
                                        extraout_var_04._4_4_,(void *)0x0);
                    uStack_3a4 = pTStack_304;
                    rotation_01.x = UVar43.w;
                    rotation_01.y = (float)extraout_s4_12;
                    rotation_01.w = (float)extraout_s6_01;
                    rotation_01.z = (float)extraout_s5_12;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar43._0_12_,rotation_01,
                               pSStack_30c);
                    pvVar24 = extraout_r1_16;
                    goto LAB_00119db8;
                  }
                }
              }
            }
          }
        }
        else if (pEVar16->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
          bVar1 = Timer::Ready(pEVar16->earthwormTailGroundAudioTimer2,(void *)0x0);
          pvVar24 = extraout_r1_13;
          if (!bVar1) goto LAB_00119c42;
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
              pUVar3 = UnityEngine.GameObject::get_transform(pEVar16->enemyObject,(void *)0x0);
              pUVar30 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar32 = (undefined *)0x0;
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0.0;
                pUVar3 = UnityEngine.Transform::FindChild
                                   (pUVar3,*(System_String **)
                                            (*(int *)(*(int *)pUVar30 + 0x50) + 0xa0),(void *)0x0);
                puVar32 = (undefined *)0x0;
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_324 + 0xc),pUVar3);
                  UVar39 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_324,pUVar3);
                  uStack_3a4 = (Timer *)auStack_324._4_4_;
                  a_00.z = extraout_s3_06;
                  a_00.x = UVar39.y;
                  a_00.y = UVar39.z;
                  UVar39 = UnityEngine.Vector3::op_Multiply(&fStack_330,UVar39.x,a_00,(void *)0x0);
                  uStack_3a4 = (Timer *)uStack_310;
                  b_05.y = (float)extraout_s4_09;
                  b_05.x = (float)a_00.z;
                  b_05.z = extraout_s5_09;
                  auVar51._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(&pUStack_33c,UVar39,b_05,(void *)0x0);
                  auVar51._12_4_ = x_05;
                  uStack_3a4 = (Timer *)0x0;
                  UnityEngine.Vector3::_ctor(auVar51._0_12_,x_05,b_05.y,b_05.z,&pUStack_300);
                  fVar38 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar51._0_4_,auVar51._4_4_,(void *)0x0);
                  uStack_3a4 = (Timer *)0x0;
                  UVar43 = UnityEngine.Quaternion::EulerAngles
                                     (auStack_34c,fVar38,extraout_var_03._0_4_,extraout_var_03._4_4_
                                      ,(void *)0x0);
                  pUVar30 = (UnityEngine_GameObject *)auStack_34c._12_4_;
                  uStack_3a4 = pTStack_2f8;
                  rotation_00.x = UVar43.w;
                  rotation_00.y = (float)extraout_s4_10;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_10;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar43._0_12_,rotation_00,
                             pUStack_300);
                  pvVar24 = extraout_r1_14;
                  puVar32 = (undefined *)auStack_34c._8_4_;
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
  uVar10 = func_0x00e899f0();
  puVar27 = (undefined *)((int)&pUVar30[-8].m_UnityRuntimeReferenceData.cachedPtr + 3);
  pUVar30 = (UnityEngine_GameObject *)(puVar32 + -0x8a);
  *(undefined4 *)PTR_DAT_0127c980 = uVar10;
  uVar10 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar10;
  uVar10 = func_0x00e8f1d0(0x20f);
  *(undefined4 *)PTR_DAT_0127dad8 = uVar10;
  uVar10 = func_0x00e8f1d0(0x210);
  *(undefined4 *)PTR_DAT_0127dadc = uVar10;
  *puVar27 = 1;
  if (pEVar16->drillInTimer != (Timer *)0x0) {
    fVar37 = extraout_s0_05;
    bVar1 = Timer::Ready(pEVar16->drillInTimer,(void *)0x0);
    puVar27 = PTR_DAT_0127c980;
    if (!bVar1) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      fVar37 = (float)func_0x00e97f1c();
      iVar4 = *(int *)puVar27;
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar16,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x130),fVar37,
                       (void *)0x3e4ccccd);
    if (!bVar1) {
      return;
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
        puVar27 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_34c + 0xc),pEVar16->enemyTransform);
        if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar39 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_34c,pEVar16->enemyTransform);
          auStack_358._4_4_ = (void *)0x0;
          auStack_358._0_4_ = (void *)0x0;
          pUStack_350 = (UnityEngine_GameObject *)0x0;
          uStack_3a4 = (Timer *)0x0;
          UnityEngine.Vector3::_ctor(UVar39,x_07,y_05,z_05,auStack_358);
          pUVar30 = (UnityEngine_GameObject *)auStack_34c._12_4_;
          if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar39 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)(auStack_35e + -6),pEVar16->enemyTransform)
            ;
            a_02.z = extraout_s3_08;
            a_02.x = UVar39.y;
            a_02.y = UVar39.z;
            UVar39 = UnityEngine.Vector3::op_Multiply(auStack_35e + -0x12,UVar39.x,a_02,(void *)0x0)
            ;
            uStack_3a4 = (Timer *)pUStack_350;
            b_07.y = (float)extraout_s4_13;
            b_07.x = (float)a_02.z;
            b_07.z = extraout_s5_13;
            UVar39 = UnityEngine.Vector3::op_Addition(auStack_35e + -0x1e,UVar39,b_07,(void *)0x0);
            fVar37 = UnityEngine.Random::Range((void *)0x0,UVar39.x,UVar39.y,(void *)0x0);
            uStack_3a4 = (Timer *)0x0;
            UVar43 = UnityEngine.Quaternion::EulerAngles
                               (auStack_35e + -0x2e,fVar37,extraout_var_05._0_4_,
                                extraout_var_05._4_4_,(void *)0x0);
            rotation_02.x = UVar43.w;
            rotation_02.y = (float)extraout_s4_14;
            rotation_02.w = (float)extraout_s6_02;
            rotation_02.z = (float)extraout_s5_14;
            uStack_3a4 = (Timer *)uVar2;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar43._0_12_,rotation_02,pvVar29)
            ;
            return;
          }
        }
      }
    }
  }
  pEVar19 = (Earthworm *)func_0x00e899f0();
  uStack_3a8 = 0x11a257;
  uStack_3cc = unaff_d8;
  pGStack_3c4 = unaff_r8;
  fStack_3c0 = unaff_r10;
  pEStack_3bc = pEVar15;
  pEStack_3b8 = pEVar16;
  puStack_3b4 = puVar27;
  pUStack_3b0 = pUVar30;
  puStack_3ac = auStack_28e + -0x42;
  if (cRam0141d0d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar2;
    cRam0141d0d4 = '\x01';
  }
  fStack_3d4 = 0.0;
  fStack_3d8 = 0.0;
  uStack_3e0 = 0;
  pTStack_3e4 = (Timer *)0x0;
  fStack_3f0 = 0.0;
  puStack_3ec = (undefined4 *)0x0;
  uStack_3fc = 0;
  pUStack_3d0 = (UnityEngine_GameObject *)0x0;
  pSStack_3dc = (System_Collections_ArrayList *)0x0;
  pvStack_3e8 = (void *)0x0;
  puStack_3f4 = (undefined4 *)0x0;
  puVar28 = (undefined4 *)0x141d0d4;
  if (pEVar19->drillIdleTimer != (Timer *)0x0) {
    bVar1 = Timer::Ready(pEVar19->drillIdleTimer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar2,pEVar19->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar19,method_00);
    auVar53._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2,0x20);
    auVar53._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0400000c0400000,2);
    if ((float)auVar53._0_8_ <= (float)auVar53._8_8_) {
      return;
    }
    puVar28 = extraout_r0_01;
    if (pEVar19->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar19->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar19,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar37 = UnityEngine.Random::Range
                         ((void *)0x0,auVar53._0_4_,auVar53._4_4_,(void *)pEVar19->centerAreaMinX);
      auVar54._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar37,extraout_var_06._0_4_,(void *)pEVar19->centerAreaMinZ);
      auVar54._4_12_ = extraout_var_07;
      UnityEngine.Vector3::_ctor(auVar54._0_12_,extraout_var_07._8_4_,y_06,z_06,&fStack_3d8);
      puVar28 = extraout_r0_03;
      pUVar30 = (UnityEngine_GameObject *)0x0;
      if (pEVar19->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (GameWorld *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_414 + 0xc),pEVar19->target);
        puVar28 = extraout_r0_03;
        if (pEVar19->target != (UnityEngine_Transform *)0x0) {
          auVar55._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_414,pEVar19->target);
          auVar55._12_4_ = x_08;
          UnityEngine.Vector3::_ctor(auVar55._0_12_,x_08,y_07,z_07,&pTStack_3e4);
          b_08.x = auVar55._12_4_;
          b_08.y = (float)extraout_s4_15;
          b_08.z = extraout_s5_15;
          auVar56._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&fStack_420,auVar55._0_12_,b_08,(void *)0x0);
          auVar56._12_4_ = b_08.x;
          pvStack_3e8 = pvStack_418;
          fStack_3f0 = fStack_420;
          puStack_3ec = &pUStack_41c->klass;
          UnityEngine.Vector3::Normalize(auVar56._0_12_,&fStack_3f0);
          fVar37 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fVar38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_06.m_Direction.x = (float)pUStack_3d0;
          __this_06.m_Origin.z = fStack_3d4;
          lVar67 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
          __this_06.m_Direction.z = (float)puStack_3ec;
          __this_06.m_Direction.y = fStack_3f0;
          __this_06.m_Origin.y = fStack_3d8;
          __this_06.m_Origin.x = (float)(auStack_414 + -0x24);
          direction_01.x = auVar56._12_4_;
          direction_01.y = (float)extraout_s4_16;
          direction_01.z = extraout_s5_16;
          UnityEngine.Ray::_ctor(__this_06,auVar56._0_12_,direction_01,pvStack_3e8);
          (pEVar19->ray).m_Origin.x = (float)lVar67;
          (pEVar19->ray).m_Origin.y = (float)((ulonglong)lVar67 >> 0x20);
          (pEVar19->ray).m_Origin.z = fVar37;
          (pEVar19->ray).m_Direction.x = fVar38;
          (pEVar19->ray).m_Direction.y = 0.0;
          puVar32 = PTR_DAT_0127cc1c;
          (pEVar19->ray).m_Direction.z = 0.0;
          UVar39 = (pEVar19->ray).m_Origin;
          fVar38 = (pEVar19->ray).m_Direction.x;
          fVar35 = (pEVar19->ray).m_Direction.y;
          fVar37 = (pEVar19->ray).m_Direction.z;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
            in_stack_fffffad8 = CONCAT44(fVar38,fVar37);
            if (*(int *)(iVar4 + 0x60) == 0) {
              auVar56._0_4_ = func_0x00e97f1c();
              auVar56._4_12_ = extraout_var_08;
              iVar4 = *(int *)puVar32;
            }
            fVar38 = (float)((ulonglong)in_stack_fffffad8 >> 0x20);
            fVar37 = (float)in_stack_fffffad8;
          }
          pvVar29 = (void *)in_stack_fffffad8;
          hitInfo = &pEVar19->rayhit;
          unaff_r10 = 0.0;
          pvVar24 = (void *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x10) & 0x1f) |
                            1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 4) & 0x1f));
          puVar28 = (undefined4 *)(auStack_4fe + -0x3e);
          uVar33 = 0x42c80000;
          uVar68 = 0;
          ray_01.m_Direction.y = fVar35;
          ray_01.m_Direction.x = fVar38;
          ray_01.m_Direction.z = fVar37;
          ray_01.m_Origin = UVar39;
          pUVar65 = hitInfo;
          bVar1 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_01,hitInfo,auVar56._0_4_,0x42c80000,pvVar24);
          uVar10 = extraout_s4_17;
          fVar62 = extraout_s5_17;
          if (bVar1) {
            __this_07.m_Normal.z = fVar35;
            __this_07.m_Normal.y = fVar38;
            __this_07.m_FaceID = (int)fVar37;
            __this_07.m_Distance = (float)pUVar65;
            __this_07.m_UV.x = (float)uVar33;
            __this_07.m_UV.y = (float)pvVar24;
            __this_07.m_Collider = (UnityEngine_Collider *)uVar68;
            __this_07.m_Point.y = (float)hitInfo;
            __this_07.m_Point.x = (float)&fStack_444;
            __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_08 << 0x20);
            __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_08 << 0x20) >> 0x20);
            auVar56._0_12_ = UnityEngine.RaycastHit::get_point(__this_07,pvVar29);
            auVar56._12_4_ = extraout_s3_09;
            (pEVar19->wallHitPosition).z = uStack_43c;
            (pEVar19->wallHitPosition).x = fStack_444;
            (pEVar19->wallHitPosition).y = (float)uStack_440;
            uVar10 = extraout_s4_18;
            fVar62 = extraout_s5_18;
          }
          pEVar16 = (Earthworm *)(auStackY_590 + 0x50);
          pUVar30 = (UnityEngine_GameObject *)0x0;
          b_09.x = auVar56._12_4_;
          b_09.y = (float)uVar10;
          b_09.z = fVar62;
          UVar39 = UnityEngine.Vector3::op_Subtraction
                             (auStack_474 + 0x24,auVar56._0_12_,b_09,(void *)0x0);
          puStack_3f4 = (undefined4 *)uStack_448;
          uStack_3fc = in_stack_fffffbb0;
          UnityEngine.Vector3::get_sqrMagnitude(UVar39,&uStack_3fc);
          unaff_r8 = (GameWorld *)pEVar19->enemyTransform;
          if (100.0 <= extraout_r0_04) {
            if (pEVar19->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_48c,pEVar19->target);
              if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar2,UStack_48c.klass);
                puVar28 = (undefined4 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_4a4 + 0xc),pEVar19->enemyTransform);
                if (pEVar19->target != (UnityEngine_Transform *)0x0) {
                  auVar57._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_4a4,pEVar19->target);
                  auVar57._12_4_ = x_10;
                  pSStack_4ac = (System_Collections_ArrayList *)0x0;
                  UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  iStack_4a8 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar57._0_12_,x_10,y_09,z_09,
                             &UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar39 = auVar57._0_12_;
                  pUVar30 = pUStack_494;
                  if (unaff_r8 != (GameWorld *)0x0) {
                    UStack_48c.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (GameWorld *)0x0) {
            puVar28 = puVar66;
            UVar39 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_474 + 0x18),unaff_r8);
            fVar37 = x_09;
            UnityEngine.Vector3::_ctor(UVar39,x_09,y_08,z_08,auStack_474 + 0xc);
            UVar39 = UnityEngine.Vector3::op_Multiply(auStack_474,UVar39,fVar37,(void *)0x0);
            b_10.y = (float)extraout_s4_19;
            b_10.x = (float)extraout_s3_10;
            b_10.z = extraout_s5_19;
            UVar39 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_48c.m_UnityRuntimeReferenceData.cachedPtr,UVar39,b_10,
                                (void *)0x0);
LAB_0011a600:
            unaff_r10 = 0.0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar39,
                       UStack_48c.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar30 = (UnityEngine_GameObject *)pEVar19->enemyTransform;
            if (pUVar30 != (UnityEngine_GameObject *)0x0) {
              puVar28 = (undefined4 *)(pEVar19->wallHitPosition).x;
              auVar58._0_12_ = UnityEngine.Transform::get_position(&UStack_4bc,pUVar30);
              auVar58._12_4_ = x_11;
              puStack_4c4 = (undefined4 *)0x0;
              pvStack_4c8 = (void *)0x0;
              uStack_4c0 = 0;
              UnityEngine.Vector3::_ctor(auVar58._0_12_,x_11,y_10,z_10,&pvStack_4c8);
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)pUVar30,auVar58._0_12_,pvStack_4c8);
              pGVar18 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar18;
              }
              if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_4e0 + 0xc),pEVar19->enemyTransform);
                pUVar30 = (UnityEngine_GameObject *)0x0;
                if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar39 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_4e0,pEVar19->enemyTransform);
                  afStack_4e8[0] = 0.0;
                  UStack_4f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  afStack_4e8[1] = 0.0;
                  UnityEngine.Vector3::_ctor
                            (UVar39,x_12,y_11,z_11,&UStack_4f8.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar28 = (undefined4 *)auStack_4e0._12_4_;
                  if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar39 = UnityEngine.Transform::get_forward(&UStack_4f8,pEVar19->enemyTransform)
                    ;
                    a_03.z = extraout_s3_11;
                    a_03.x = UVar39.y;
                    a_03.y = UVar39.z;
                    UVar39 = UnityEngine.Vector3::op_Multiply
                                       (auStack_4fe + -6,UVar39.x,a_03,(void *)0x0);
                    b_11.y = (float)extraout_s4_20;
                    b_11.x = (float)a_03.z;
                    b_11.z = extraout_s5_20;
                    UVar39 = UnityEngine.Vector3::op_Subtraction
                                       (auStack_4fe + -0x12,UVar39,b_11,(void *)0x0);
                    fVar37 = UnityEngine.Random::Range((void *)0x0,UVar39.x,UVar39.y,(void *)0x0);
                    UVar43 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_4fe + -0x22,fVar37,extraout_var_09._0_4_,
                                        extraout_var_09._4_4_,(void *)0x0);
                    rotation_03.x = UVar43.w;
                    rotation_03.y = (float)extraout_s4_21;
                    rotation_03.w = (float)extraout_s6_03;
                    rotation_03.z = (float)extraout_s5_21;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar43._0_12_,rotation_03,
                               in_stack_fffffaf0);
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
  pEVar15 = (EnemyBoss *)func_0x00e899f0();
  uStackY_548 = 0x11a759;
  ppuVar34 = &puStackY_614;
  uStackY_56c = unaff_d8;
  pGStackY_564 = unaff_r8;
  fStackY_560 = unaff_r10;
  pEStackY_55c = pEVar19;
  pEStackY_558 = pEVar16;
  pfStackY_554 = (float *)puVar28;
  pUStackY_550 = pUVar30;
  ppuStackY_54c = &puStack_3ac;
  if (cRam0141d0d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar2;
    uVar2 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar2;
    cRam0141d0d8 = '\x01';
  }
  pEVar16 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_574 = 0;
  pvStackY_578 = (void *)0x0;
  puStackY_570 = (undefined4 *)0x0;
  pUVar6 = (UnityEngine_Object *)pEVar15->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar36 = '\0';
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    pUVar11 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pUVar6,
                         *(System_String **)(*(int *)(*(int *)pEVar16 + 0x50) + 0x134),(void *)0x0);
    cVar36 = '\0';
    if (pUVar11 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar11,(void *)0x0);
      cVar36 = '\0';
      pUVar6 = extraout_r0_05;
      if (pEVar15->animation != (UnityEngine_Animation *)0x0) {
        pUVar11 = UnityEngine.Animation::get_Item
                            (pEVar15->animation,
                             *(System_String **)(*(int *)(*(int *)pEVar16 + 0x50) + 0x134),
                             (void *)0x0);
        cVar36 = '\0';
        pUVar6 = extraout_r0_05;
        if (pUVar11 != (UnityEngine_AnimationState *)0x0) {
          pUVar17 = UnityEngine.AnimationState::get_clip(pUVar11,(void *)0x0);
          cVar36 = '\0';
          pUVar6 = extraout_r0_05;
          if (pUVar17 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
            pTVar20 = (Timer *)pEVar15[1].patrolTarget.z;
            cVar36 = '\0';
            pUVar6 = extraout_r0_05;
            if (pTVar20 != (Timer *)0x0) {
              UVar43.w = extraout_r0_06;
              UVar43.z = extraout_r0_06;
              UVar43.y = (float)extraout_r0_05;
              UVar43.x = (float)extraout_r0_05;
              fVar37 = (float)extraout_r0_05 / extraout_r0_06;
              bVar1 = Timer::Ready(pTVar20,(void *)0x0);
              pUVar14 = extraout_r0_05;
              if (bVar1) {
                UVar43.x = 0.02;
                pUVar14 = extraout_r0_05;
                if (0.02 < fVar37) {
                  pTVar20 = (Timer *)pEVar15[1].patrolTarget.z;
                  cVar36 = '\0';
                  pUVar6 = extraout_r0_05;
                  if (pTVar20 == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do(pTVar20,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (pEVar15,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                  pUVar14 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                  pUVar6 = (UnityEngine_Object *)0x0;
                  if ((pUVar14 != (UnityEngine_Object *)0x0) &&
                     (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar6 = pUVar14;
                  }
                  cVar36 = '\0';
                  if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUVar30 = (UnityEngine_GameObject *)0x0;
                  pUStackY_5fc = pUVar6;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_590 + 0xc),pEVar15->enemyTransform);
                  cVar36 = '\0';
                  if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar39 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStackY_590,pEVar15->enemyTransform)
                  ;
                  uStackY_598 = 0;
                  UStackY_5a8.m_UnityRuntimeReferenceData.cachedPtr = (undefined4 *)0x0;
                  puStackY_594 = (undefined4 *)0x0;
                  puStackY_614 = (undefined4 *)0x0;
                  UnityEngine.Vector3::_ctor
                            (UVar39,x_13,y_12,z_12,
                             &UStackY_5a8.m_UnityRuntimeReferenceData.cachedPtr);
                  cVar36 = '\0';
                  pUVar6 = (UnityEngine_Object *)auStackY_590._12_4_;
                  if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar39 = UnityEngine.Transform::get_forward(&UStackY_5a8,pEVar15->enemyTransform);
                  puStackY_614 = UStackY_5a8.monitor;
                  pvStackY_610 = (void *)UStackY_5a8.m_UnityRuntimeReferenceData.instanceID;
                  pUStackY_60c = (UnityEngine_GameObject *)0x0;
                  a_04.z = extraout_s3_12;
                  a_04.x = UVar39.y;
                  a_04.y = UVar39.z;
                  UVar39 = UnityEngine.Vector3::op_Multiply(&uStackY_5b4,UVar39.x,a_04,(void *)0x0);
                  puStackY_614 = puStackY_594;
                  pvStackY_610 = (void *)uStackY_5b4;
                  pUStackY_60c = pUStackY_5b0;
                  pUStackY_608 = (UnityEngine_GameObject *)puStackY_5ac;
                  uStackY_604 = 0;
                  b_12.y = (float)extraout_s4_22;
                  b_12.x = (float)a_04.z;
                  b_12.z = extraout_s5_22;
                  UVar39 = UnityEngine.Vector3::op_Subtraction
                                     (&pUStackY_5c0,UVar39,b_12,(void *)0x0);
                  fVar38 = UnityEngine.Random::Range((void *)0x0,UVar39.x,UVar39.y,(void *)0x0);
                  puStackY_614 = (undefined4 *)0x0;
                  pvStackY_610 = (void *)0x0;
                  UVar43 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_5d0,fVar38,extraout_var_10._0_4_,
                                      extraout_var_10._4_4_,(void *)0x0);
                  puStackY_614 = puStackY_5b8;
                  pvStackY_610 = pvStackY_5d0;
                  pUStackY_60c = (UnityEngine_GameObject *)uStackY_5cc;
                  pUStackY_608 = pUStackY_5c8;
                  uStackY_604 = uStackY_5c4;
                  uStackY_600 = 0;
                  rotation_04.x = UVar43.w;
                  rotation_04.y = (float)extraout_s4_23;
                  rotation_04.w = (float)extraout_s6_04;
                  rotation_04.z = (float)extraout_s5_23;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUStackY_5fc,UVar43._0_12_,rotation_04,pUStackY_5c0);
                  pUVar14 = pUStackY_5bc;
                  pUVar30 = pUStackY_5c0;
                }
              }
              cVar36 = '\0';
              pUVar6 = pUVar14;
              if ((Timer *)pEVar15[1].collider != (Timer *)0x0) {
                bVar1 = Timer::Ready((Timer *)pEVar15[1].collider,(void *)0x0);
                pUVar6 = (UnityEngine_Object *)pEVar16;
                if (bVar1) {
                  UVar43.x = 0.33;
                  if (0.33 < fVar37) {
                    cVar36 = '\0';
                    pUVar6 = pUVar14;
                    if ((Timer *)pEVar15[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                    Timer::Do((Timer *)pEVar15[1].collider,(void *)0x0);
                    EnemyBoss::PlaySoundSingle
                              (pEVar15,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                    pUVar6 = UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0)
                    ;
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar6 != (UnityEngine_Object *)0x0) &&
                       (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar6;
                    }
                    cVar36 = '\0';
                    pUVar6 = pUVar14;
                    if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    pUStackY_5fc = (UnityEngine_Object *)pEVar16;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStackY_5e8 + 0xc),pEVar15->enemyTransform
                              );
                    cVar36 = '\0';
                    if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    auVar59._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_5e8,pEVar15->enemyTransform);
                    auVar59._12_4_ = x_14;
                    puStackY_614 = (undefined4 *)0x0;
                    UnityEngine.Vector3::_ctor(auVar59._0_12_,x_14,y_13,z_13,&pvStackY_578);
                    fVar38 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar59._0_4_,auVar59._4_4_,(void *)0x0);
                    puStackY_614 = (undefined4 *)0x0;
                    pvStackY_610 = (void *)0x0;
                    UVar43 = UnityEngine.Quaternion::EulerAngles
                                       (&pvStackY_5f8,fVar38,extraout_var_11._0_4_,
                                        extraout_var_11._4_4_,(void *)0x0);
                    puStackY_614 = puStackY_570;
                    pvStackY_610 = pvStackY_5f8;
                    pUStackY_60c = (UnityEngine_GameObject *)uStackY_5f4;
                    pUStackY_608 = pUStackY_5f0;
                    uStackY_604 = uStackY_5ec;
                    uStackY_600 = 0;
                    rotation_05.x = UVar43.w;
                    rotation_05.y = (float)extraout_s4_24;
                    rotation_05.w = (float)extraout_s6_05;
                    rotation_05.z = (float)extraout_s5_24;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar43._0_12_,rotation_05,pvStackY_578);
                    pUVar6 = pUStackY_5fc;
                    pUVar30 = pUStackY_5f0;
                  }
                }
                auVar60._8_8_ = UVar43._8_8_;
                auVar60._0_8_ = 0x3f0000003f000000;
                cVar36 = NAN(fVar37);
                if (0.5 < fVar37) {
                  pEVar16 = (Earthworm *)pEVar15->animation;
                  if (((*(byte *)((int)pUVar6->klass + 0xad) & 1) != 0) &&
                     (cVar36 = '\0', *(int *)((int)pUVar6->klass + 0x60) == 0)) {
                    auVar60._0_4_ = func_0x00e97f1c();
                    auVar60._4_12_ = extraout_var_12;
                  }
                  if ((pEVar16 == (Earthworm *)0x0) ||
                     (pUVar11 = UnityEngine.Animation::get_Item
                                          ((UnityEngine_Animation *)pEVar16,
                                           *(System_String **)
                                            (*(int *)((int)pUVar6->klass + 0x50) + 0x134),
                                           (void *)0x0),
                     pUVar11 == (UnityEngine_AnimationState *)0x0)) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar11,auVar60._0_4_,(void *)0x3fc00000);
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
  pEVar19 = (Earthworm *)func_0x00e899f0();
  pUVar14 = pUVar6;
  if (cVar36 != '\0') {
    puStackY_628 = (undefined1 *)((int)&pEVar16[-1].superRushTimeOut + 1);
    iStackY_618 = (int)&UNK_00015000 - extraout_r3_09;
    ppuVar34 = (undefined4 **)auStackY_630;
    pUVar14 = (UnityEngine_Object *)0x1302584;
    pEVar16 = pEVar19;
    pUStackY_624 = pUVar6;
    pUStackY_620 = pUVar30;
    pppuStackY_61c = &ppuStackY_54c;
  }
  if ((char)pUVar14[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    *(undefined1 *)&pUVar14[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar5 = get_Probability1(pEVar16,method_01);
  puVar32 = PTR_DAT_0127cac4;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar32;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(ppuVar34,0xd,pEVar16);
    (*(code *)*ppuVar34[1])(*ppuVar34,uVar2);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar16,(void *)0x0);
  }
  else {
    iVar5 = get_Probability2(pEVar16,method_02);
    puVar32 = PTR_DAT_0127d734;
    if (iVar4 < iVar5) {
      iVar4 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar32;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
      func_0x00e97d5c(ppuVar34,0xd,pEVar16);
      (*(code *)*ppuVar34[1])(*ppuVar34,uVar2);
    }
    else {
      iVar5 = get_Probability3(pEVar16,method_03);
      puVar32 = PTR_DAT_0127d734;
      if (iVar4 < iVar5) {
        iVar4 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar32;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
        func_0x00e97d5c(ppuVar34,0xd,pEVar16);
        (*(code *)*ppuVar34[1])(*ppuVar34,uVar2);
      }
      else {
        iVar5 = get_Probability4(pEVar16,method_04);
        puVar32 = PTR_DAT_0127d734;
        iVar21 = *(int *)PTR_DAT_0127d734;
        if (iVar4 < iVar5) {
          if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar32;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x20);
          func_0x00e97d5c(ppuVar34,0xd,pEVar16);
          (*(code *)*ppuVar34[1])(*ppuVar34,uVar2);
        }
        else {
          if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar32;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x18);
          func_0x00e97d5c(ppuVar34,0xd,pEVar16);
          (*(code *)*ppuVar34[1])(*ppuVar34,uVar2);
        }
      }
    }
  }
  return;
}
