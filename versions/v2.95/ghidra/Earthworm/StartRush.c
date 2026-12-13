// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__StartRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x115018

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartRush(Earthworm *__this,void *method)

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
  System_String *pSVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_GameObject *pUVar10;
  undefined4 uVar11;
  UnityEngine_AnimationState *pUVar12;
  float distance;
  void *pvVar13;
  UnityEngine_Collider *pUVar14;
  UnityEngine_Object *pUVar15;
  EnemyBoss *pEVar16;
  Lobby *__this_08;
  GameApp *__this_09;
  GameMode *__this_10;
  Earthworm *pEVar17;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar18;
  float extraout_r0_00;
  GameWorld *pGVar19;
  Earthworm *pEVar20;
  UnityEngine_GameObject *extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_GameObject *extraout_r0_03;
  void *pvVar21;
  float extraout_r0_04;
  UnityEngine_Object *extraout_r0_05;
  float extraout_r0_06;
  int iVar22;
  AudioManager *__this_11;
  AudioManager *__this_12;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  Timer *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  float extraout_r1_08;
  UnityEngine_Object *extraout_r1_09;
  System_String *pSVar23;
  float fVar24;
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
  Player *extraout_r2_00;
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
  float fVar26;
  void *pvVar27;
  Timer *pTVar28;
  UnityEngine_Animation *pUVar29;
  undefined *puVar30;
  uint uVar31;
  Timer *pTVar32;
  UnityEngine_GameObject *pUVar33;
  undefined *puVar34;
  GameWorld *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  Player *pPVar35;
  float unaff_r10;
  Timer *pTVar36;
  void *unaff_r11;
  undefined4 uVar37;
  UnityEngine_GameObject **ppUVar38;
  char cVar39;
  UnityEngine_Vector3 *pUVar40;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Vector3 UVar41;
  float x;
  float x_00;
  undefined1 auVar42 [16];
  undefined1 extraout_var [12];
  undefined1 auVar43 [16];
  undefined4 extraout_s3;
  undefined1 auVar44 [16];
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float x_01;
  UnityEngine_Quaternion UVar45;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar46 [16];
  float x_02;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_03;
  undefined1 auVar63 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_04;
  float x_03;
  undefined1 auVar52 [16];
  float extraout_s3_05;
  float x_04;
  undefined1 auVar53 [16];
  undefined1 extraout_var_03 [12];
  float extraout_s3_06;
  float x_05;
  undefined1 auVar54 [16];
  undefined1 extraout_var_04 [12];
  float x_06;
  float extraout_s3_07;
  undefined1 extraout_var_05 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar56 [16];
  float x_07;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_08;
  float x_08;
  undefined4 extraout_s3_09;
  float x_09;
  undefined1 auVar59 [16];
  float x_10;
  undefined1 auVar60 [16];
  float x_11;
  float extraout_s3_10;
  undefined1 extraout_var_09 [12];
  float x_12;
  float extraout_s3_11;
  undefined1 extraout_var_10 [12];
  float x_13;
  undefined1 auVar61 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_12 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_01;
  float y_02;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float y_03;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float y_04;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float y_05;
  float y_06;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  float y_07;
  undefined4 extraout_s4_18;
  float y_08;
  float y_09;
  float y_10;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  float y_11;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float y_12;
  undefined4 extraout_s4_23;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float z_01;
  float z_02;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_03;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float z_04;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float z_05;
  float z_06;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float fVar64;
  float z_07;
  float extraout_s5_18;
  float z_08;
  float z_09;
  float z_10;
  float extraout_s5_19;
  undefined4 extraout_s5_20;
  float z_11;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float z_12;
  undefined4 extraout_s5_23;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar65;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 a_04;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  Earthworm aEStackY_1e88c [128];
  undefined1 auStackY_5bc [8];
  undefined1 *puStackY_5b4;
  UnityEngine_Object *pUStackY_5b0;
  UnityEngine_Animation *pUStackY_5ac;
  undefined1 ****ppppuStackY_5a8;
  int iStackY_5a4;
  UnityEngine_GameObject *pUStackY_5a0;
  undefined4 *puStackY_59c;
  undefined4 uStackY_598;
  UnityEngine_Animation *pUStackY_594;
  undefined4 uStackY_590;
  undefined4 uStackY_58c;
  UnityEngine_Object *pUStackY_588;
  void *pvStackY_584;
  undefined4 uStackY_580;
  UnityEngine_Animation *pUStackY_57c;
  undefined4 uStackY_578;
  undefined1 auStackY_574 [24];
  void *pvStackY_55c;
  undefined4 uStackY_558;
  UnityEngine_Animation *pUStackY_554;
  undefined4 uStackY_550;
  UnityEngine_Animation *pUStackY_54c;
  UnityEngine_Object *pUStackY_548;
  UnityEngine_GameObject *pUStackY_544;
  undefined4 uStackY_540;
  undefined4 uStackY_53c;
  undefined4 uStackY_538;
  UnityEngine_Transform UStackY_534;
  undefined4 *puStackY_524;
  UnityEngine_GameObject *pUStackY_520;
  undefined1 auStackY_51c [16];
  undefined4 *puStackY_50c;
  int iStackY_508;
  undefined4 *puStackY_504;
  float fStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  undefined8 uStackY_4f8;
  GameWorld *pGStackY_4f0;
  float fStackY_4ec;
  UnityEngine_GameObject UStackY_4e8;
  undefined1 ***pppuStackY_4d8;
  undefined4 uStackY_4d4;
  UnityEngine_RaycastHit *pUVar66;
  void *in_stack_fffffb4c;
  undefined8 in_stack_fffffb60;
  undefined1 auStack_47e [6];
  Timer *pTStack_478;
  undefined1 auStack_474 [12];
  Timer *pTStack_468;
  undefined4 uStack_464;
  UnityEngine_Transform UStack_460;
  float fStack_450;
  undefined4 *puStack_44c;
  UnityEngine_Transform UStack_448;
  EnemyState *pEStack_438;
  undefined4 *puStack_434;
  undefined1 auStack_430 [16];
  UnityEngine_GameObject *pUStack_420;
  UnityEngine_Transform UStack_418;
  undefined *puStack_408;
  undefined1 *puStack_404;
  undefined *puStack_400;
  undefined1 *puStack_3fc;
  UnityEngine_GameObject *pUStack_3f8;
  UnityEngine_GameObject *pUStack_3f4;
  TimerInfo *pTStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined8 in_stack_fffffc30;
  uint in_stack_fffffc38;
  float fVar67;
  ulonglong uVar68;
  undefined1 auStack_3b6 [10];
  Player *pPStack_3ac;
  Timer *pTStack_3a8;
  void *pvStack_3a4;
  undefined1 auStack_3a0 [16];
  UnityEngine_GameObject *pUStack_390;
  undefined4 *puStack_38c;
  undefined8 uStack_388;
  void *pvStack_380;
  Player *pPStack_37c;
  UnityEngine_Collider *pUStack_378;
  undefined4 *puStack_374;
  Timer *pTStack_370;
  undefined4 *puStack_36c;
  MonsterConfig *pMStack_368;
  undefined4 *puStack_364;
  undefined4 uStack_360;
  System_Collections_ArrayList *pSStack_35c;
  undefined8 uStack_358;
  GameWorld *pGStack_350;
  float fStack_34c;
  EnemyBoss *pEStack_348;
  Earthworm *pEStack_344;
  undefined1 *puStack_340;
  UnityEngine_Animation *pUStack_33c;
  undefined1 **ppuStack_338;
  UnityEngine_GameObject **ppUStack_334;
  Timer *pTStack_330;
  Timer *pTStack_32c;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined8 in_stack_fffffce8;
  undefined *in_stack_fffffcf0;
  void *in_stack_fffffcf8;
  undefined8 in_stack_fffffd00;
  undefined8 in_stack_fffffd08;
  undefined8 in_stack_fffffd10;
  undefined1 auStack_2de [6];
  undefined1 auStack_2d8 [8];
  undefined1 auStack_2d0 [8];
  UnityEngine_GameObject *pUStack_2c8;
  undefined4 uStack_2c4;
  UnityEngine_GameObject *pUStack_2c0;
  Timer *pTStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  undefined1 auStack_2b0 [16];
  void *pvStack_2a0;
  undefined4 *puStack_29c;
  void *pvStack_298;
  undefined4 *puStack_294;
  Timer *pTStack_290;
  System_Collections_ArrayList *pSStack_28c;
  int iStack_288;
  Timer *pTStack_284;
  Timer *pTStack_280;
  undefined4 *puStack_27c;
  undefined1 *puStack_25c;
  undefined4 uStack_258;
  undefined8 in_stack_fffffdc8;
  undefined1 auStack_20e [2];
  undefined1 auStack_20c [4];
  Timer *pTStack_208;
  UnityEngine_Transform UStack_204;
  undefined4 uStack_1f4;
  UnityEngine_GameObject *pUStack_1e8;
  Timer *pTStack_1e4;
  Player *pPStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  float fStack_1cc;
  undefined4 *puStack_1c8;
  Timer *pTStack_1c4;
  undefined4 *puStack_1c0;
  void *pvStack_1bc;
  undefined1 auStack_1b8 [16];
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  Timer *pTStack_1a0;
  undefined4 *puStack_19c;
  void *pvStack_198;
  float afStack_194 [2];
  undefined *puStack_18c;
  undefined *puStack_188;
  void **ppvStack_184;
  undefined *puStack_180;
  GameWorld *pGStack_17c;
  float fStack_178;
  int iStack_174;
  undefined1 auStack_15e [2];
  undefined4 uVar69;
  undefined8 in_stack_fffffec0;
  undefined8 in_stack_fffffec8;
  undefined1 auStack_12e [6];
  void *pvStack_128;
  AudioManager *pAStack_124;
  int iStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  System_String *pSStack_108;
  UnityEngine_GameObject *pUStack_104;
  System_String *pSStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined1 **ppuStack_a4;
  UnityEngine_Transform UStack_a0;
  undefined1 auStack_46 [6];
  AudioManager *pAStack_40;
  Earthworm *pEStack_3c;
  undefined1 *puStack_38;
  Earthworm *pEStack_28;
  UnityEngine_Animation *pUStack_24;
  undefined4 uStack_20;
  
  pvVar27 = (void *)((ulonglong)in_stack_fffffb60 >> 0x20);
  uVar2 = (undefined4)((ulonglong)in_stack_fffffd10 >> 0x20);
  if (cRam0141d0bc == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar11;
    cRam0141d0bc = '\x01';
    in_s0 = extraout_s0;
  }
  puVar34 = PTR_DAT_0127c980;
  pUVar29 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  if ((pUVar29 != (UnityEngine_Animation *)0x0) &&
     (pUVar12 = UnityEngine.Animation::get_Item
                          (pUVar29,*(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0x128),
                           (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar12,in_s0,(void *)0x0);
    pSVar23 = *(System_String **)PTR_DAT_0127dad0;
    __this_11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r11 = (void *)0x0;
      UVar41 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&pEStack_28,__this->enemyTransform);
      if (__this_11 != (AudioManager *)0x0) {
        AudioManager::PlaySoundSingleAt(__this_11,pSVar23,UVar41,pEStack_28);
        return;
      }
    }
    func_0x00e899f0();
    pEStack_3c = (Earthworm *)pSVar23;
    puStack_38 = auStack_46 + 0x3e;
    __this_12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_12 == (AudioManager *)0x0) {
      __this_12 = (AudioManager *)func_0x00e899f0();
    }
    UStack_a0.monitor = auStack_110;
    uVar31 = (uint)bRam0141c43c;
    auStack_ac._0_4_ = PTR____gxx_personality_sj0_0127c070;
    auStack_ac._4_4_ = &UNK_01257d10;
    UStack_a0.klass = &UNK_00066661;
    ppuStack_a4 = &puStack_38;
    pAStack_40 = __this_11;
    pEStack_3c = __this;
    func_0x00e0bfbc(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,&UNK_00066661,0);
    if (uVar31 == 0) {
      uVar31 = 0xffffffff;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      unaff_r8 = (GameWorld *)0x1;
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      uStack_c0 = 0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      bRam0141c43c = 1;
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
    }
    uStack_c0 = 0xffffffff;
    UStack_d0.monitor = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    uStack_c0 = 0xffffffff;
    System.Collections.ArrayList::_ctor(UStack_d0.monitor,(void *)0x0);
    uStack_c0 = 0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e899f0();
      iVar4 = -1;
      uStack_c0 = 0xffffffff;
      func_0x00047c54(unaff_r8);
    }
    else {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,4);
      uStack_c0 = 0xffffffff;
      UStack_d0.m_UnityRuntimeReferenceData.instanceID = (**(code **)UStack_d0.klass)(uStack_d4);
      if (UStack_d0.m_UnityRuntimeReferenceData.instanceID == 0) {
        uStack_c0 = 0x11;
        uVar65 = func_0x00e899f0();
      }
      else {
        uVar31 = 0x12;
        uVar65 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
        puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
        puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
        piStack_fc = (int *)PTR_DAT_0127c380;
        pSStack_100 = extraout_r1_18;
      }
      while( true ) {
        uStack_c0 = uVar31;
        func_0x00e97d9c((int)uVar65,1,*(undefined4 *)((ulonglong)uVar65 >> 0x20),
                        UStack_d0.m_UnityRuntimeReferenceData.instanceID);
        uStack_c0 = 0x13;
        iVar4 = (*(code *)*puStack_d8)(uStack_dc);
        __this_12 = (AudioManager *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        uStack_c0 = 1;
        func_0x00e97d9c(&uStack_ec,0,*puStack_f0,UStack_d0.m_UnityRuntimeReferenceData.instanceID);
        uStack_c0 = 2;
        uVar2 = (*(code *)*puStack_e8)(uStack_ec);
        uStack_c0 = 3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*puStack_f8);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          uStack_c0 = 4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_00;
        }
        uStack_c0 = 5;
        pUStack_104 = (UnityEngine_GameObject *)pUVar6;
        pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          uStack_c0 = 6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        uStack_c0 = 7;
        bVar1 = System.String::StartsWith(pSVar23,(System_String *)*puStack_f4,(void *)0x0);
        uVar65 = CONCAT44(puStack_f0,&uStack_dc);
        uVar31 = 0x12;
        if (bVar1) {
          uStack_c0 = 8;
          pSStack_108 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_104,(void *)0x0);
          if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
            uStack_c0 = 9;
            func_0x00e97f1c();
          }
          uStack_c0 = 10;
          pSVar23 = System.String::Concat
                              ((void *)0x0,(System_String *)*puStack_f4,pSStack_100,(void *)0x0);
          pSVar7 = pSStack_108;
          if (pSStack_108 == (System_String *)0x0) {
            uStack_c0 = 0xb;
            func_0x00e899f0();
            pSVar23 = extraout_r1_01;
            pSVar7 = extraout_r2;
          }
          uStack_c0 = 0xc;
          bVar1 = System.String::Equals(pSVar7,pSVar23,(void *)0x0);
          uVar65 = CONCAT44(puStack_f0,&uStack_dc);
          uVar31 = 0x12;
          if (bVar1) {
            uStack_c0 = 0xd;
            pUStack_104 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUStack_104,(void *)0x0);
            if (UStack_d0.monitor == (System_Collections_ArrayList *)0x0) {
              uStack_c0 = 0xe;
              func_0x00e899f0();
            }
            uStack_c0 = 0xf;
            func_0x00e97d5c(&uStack_e4,0x1e,UStack_d0.monitor);
            uStack_c0 = 0x10;
            (*(code *)*puStack_e0)(uStack_e4,pUStack_104);
            uVar31 = 0x12;
            uVar65 = CONCAT44(puStack_f0,&uStack_dc);
          }
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      iVar4 = 0x85;
      uStack_c0 = 0xffffffff;
      iVar5 = func_0x00e91ac4(UStack_d0.m_UnityRuntimeReferenceData.instanceID,
                              *(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_d4,0,__this_12->klass);
        uStack_c0 = 0xffffffff;
        (**(code **)UStack_d0.klass)(uStack_d4);
      }
      if (UStack_d0.monitor != (System_Collections_ArrayList *)0x0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x17,UStack_d0.monitor);
        uStack_c0 = 0xffffffff;
        iVar4 = (**(code **)UStack_d0.klass)(uStack_d4);
        puVar34 = PTR_DAT_0127c750;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            uStack_c0 = 0xffffffff;
            func_0x00e97d5c(&uStack_d4,0x15,UStack_d0.monitor);
            uStack_c0 = 0xffffffff;
            uVar2 = (**(code **)UStack_d0.klass)(uStack_d4,iVar5);
            uStack_c0 = 0xffffffff;
            pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar2,*(undefined4 *)puVar34);
            uStack_c0 = 0xffffffff;
            UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        func_0x00e0bfa4(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
        return;
      }
    }
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    func_0x00e0bfa0();
    pUVar9 = (UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar4);
    pvStack_118 = (void *)(extraout_r3 << 4);
    pvStack_11c = (void *)((int)pUVar9 * 0x400);
    uStack_114 = 0x66795;
    ppvStack_184 = &pvStack_118;
    pGStack_17c = (GameWorld *)(auStack_20c + 0x1c);
    pTVar32 = (Timer *)(uint)bRam0141c440;
    puStack_18c = PTR____gxx_personality_sj0_0127c070;
    puStack_188 = &UNK_01257d44;
    puStack_180 = &UNK_00066a83;
    pvStack_128 = unaff_r11;
    pAStack_124 = __this_12;
    iStack_120 = iVar4;
    func_0x00e0bfbc(auStack_1a4);
    if (pTVar32 == (Timer *)0x0) {
      pTVar32 = (Timer *)0xffffffff;
      pTStack_1a0 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pTStack_1a0 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pTStack_1a0 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      unaff_r8 = (GameWorld *)0x1;
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pTStack_1a0 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      pTStack_1a0 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pTStack_1a0 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      _pTStack_1a0 = CONCAT44(puStack_19c,0xffffffff);
      uVar2 = func_0x00e8f1d0(0x127);
      bRam0141c440 = 1;
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
    }
    pTStack_1a0 = (Timer *)0xffffffff;
    auStack_1b8._12_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pTStack_1a0 = (Timer *)0xffffffff;
    System.Collections.ArrayList::_ctor
              ((System_Collections_ArrayList *)auStack_1b8._12_4_,(void *)0x0);
    pTStack_1a0 = (Timer *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      pTStack_1a0 = (Timer *)0xffffffff;
      func_0x00e899f0();
      pvVar27 = (void *)0xffffffff;
      pTStack_1a0 = (Timer *)0xffffffff;
      func_0x00047c54(unaff_r8);
    }
    else {
      pTStack_1a0 = (Timer *)0xffffffff;
      func_0x00e97d5c(auStack_1b8 + 4,4);
      pTStack_1a0 = (Timer *)0xffffffff;
      iStack_1a8 = (**(code **)auStack_1b8._8_4_)(auStack_1b8._4_4_);
      if (iStack_1a8 == 0) {
        pTStack_1a0 = (Timer *)0x11;
        uVar65 = func_0x00e899f0();
      }
      else {
        pTVar32 = (Timer *)0x12;
        uVar65 = CONCAT44(PTR_DAT_0127c754,&pvStack_1bc);
        puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
        puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
        piStack_1dc = (int *)PTR_DAT_0127c380;
        pTStack_1e4 = extraout_r1_02;
        pPStack_1e0 = extraout_r2_00;
      }
      while( true ) {
        pTStack_1a0 = pTVar32;
        func_0x00e97d9c((int)uVar65,1,*(undefined4 *)((ulonglong)uVar65 >> 0x20),iStack_1a8);
        pTStack_1a0 = (Timer *)0x13;
        iVar4 = (**(code **)auStack_1b8._0_4_)(pvStack_1bc);
        pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        pTStack_1a0 = (Timer *)0x1;
        func_0x00e97d9c(&fStack_1cc,0,*puStack_1d0,iStack_1a8);
        pTStack_1a0 = (Timer *)0x2;
        uVar2 = (*(code *)*puStack_1c8)(fStack_1cc);
        pTStack_1a0 = (Timer *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*puStack_1d8);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          pTStack_1a0 = (Timer *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_03;
        }
        pTStack_1a0 = (Timer *)0x5;
        pUStack_1e8 = (UnityEngine_GameObject *)pUVar6;
        pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          pTStack_1a0 = (Timer *)0x6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        pTStack_1a0 = (Timer *)0x7;
        bVar1 = System.String::StartsWith(pSVar23,(System_String *)*puStack_1d4,(void *)0x0);
        uVar65 = CONCAT44(puStack_1d0,&pvStack_1bc);
        pTVar32 = (Timer *)0x12;
        if (bVar1) {
          pTStack_1a0 = (Timer *)0x8;
          pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1e8,(void *)0x0);
          if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
            pTStack_1a0 = (Timer *)0x9;
            func_0x00e97f1c();
          }
          pTStack_1a0 = (Timer *)0xa;
          pSVar7 = System.String::Concat
                             ((void *)0x0,(System_String *)*puStack_1d4,(System_String *)pTStack_1e4
                              ,(System_String *)pPStack_1e0,(void *)0x0);
          if (pSVar23 == (System_String *)0x0) {
            pTStack_1a0 = (Timer *)0xb;
            func_0x00e899f0();
            pSVar7 = extraout_r1_04;
            pSVar23 = extraout_r2_01;
          }
          pTStack_1a0 = (Timer *)0xc;
          bVar1 = System.String::Equals(pSVar23,pSVar7,(void *)0x0);
          uVar65 = CONCAT44(puStack_1d0,&pvStack_1bc);
          pTVar32 = (Timer *)0x12;
          if (bVar1) {
            pTStack_1a0 = (Timer *)0xd;
            pUStack_1e8 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUStack_1e8,(void *)0x0);
            if ((System_Collections_ArrayList *)auStack_1b8._12_4_ ==
                (System_Collections_ArrayList *)0x0) {
              pTStack_1a0 = (Timer *)0xe;
              func_0x00e899f0();
            }
            pTStack_1a0 = (Timer *)0xf;
            func_0x00e97d5c(&pTStack_1c4,0x1e,auStack_1b8._12_4_);
            pTStack_1a0 = (Timer *)0x10;
            (*(code *)*puStack_1c0)(pTStack_1c4,pUStack_1e8);
            pTVar32 = (Timer *)0x12;
            uVar65 = CONCAT44(puStack_1d0,&pvStack_1bc);
          }
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pvVar27 = (void *)0x86;
      pTStack_1a0 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        pTStack_1a0 = (Timer *)0xffffffff;
        func_0x00e97d9c(auStack_1b8 + 4,0,pUVar9->klass);
        pTStack_1a0 = (Timer *)0xffffffff;
        (**(code **)auStack_1b8._8_4_)(auStack_1b8._4_4_);
      }
      if ((System_Collections_ArrayList *)auStack_1b8._12_4_ != (System_Collections_ArrayList *)0x0)
      {
        pTStack_1a0 = (Timer *)0xffffffff;
        func_0x00e97d5c(auStack_1b8 + 4,0x17,auStack_1b8._12_4_);
        _pTStack_1a0 = CONCAT44(puStack_19c,0xffffffff);
        iVar4 = (**(code **)auStack_1b8._8_4_)(auStack_1b8._4_4_);
        puVar34 = PTR_DAT_0127c750;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            pTStack_1a0 = (Timer *)0xffffffff;
            func_0x00e97d5c(auStack_1b8 + 4,0x15,auStack_1b8._12_4_);
            pTStack_1a0 = (Timer *)0xffffffff;
            uVar2 = (**(code **)auStack_1b8._8_4_)(auStack_1b8._4_4_,iVar5);
            pTStack_1a0 = (Timer *)0xffffffff;
            pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar2,*(undefined4 *)puVar34);
            _pTStack_1a0 = CONCAT44(puStack_19c,0xffffffff);
            UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        func_0x00e0bfa4(auStack_1a4);
        return;
      }
    }
    pTStack_1a0 = (Timer *)0xffffffff;
    func_0x00e899f0();
    _pTStack_1a0 = CONCAT44(puStack_19c,0xffffffff);
    uVar65 = func_0x00e0bfa0();
    pUVar25 = (UnityEngine_Component *)uVar65;
    UStack_204.m_UnityRuntimeReferenceData.cachedPtr = (void *)(extraout_r3_00 << 4);
    UStack_204.m_UnityRuntimeReferenceData.instanceID = (int)((ulonglong)uVar65 >> 0x20) << 10;
    uStack_1f4 = (void *)0x66bb7;
    puStack_25c = (undefined1 *)&pUStack_2c0;
    pTStack_290 = (Timer *)CONCAT31(pTStack_290._1_3_,(char)((ulonglong)uVar65 >> 0x20));
    pTVar32 = (Timer *)(uint)bRam0141c444;
    pTStack_208 = extraout_r1_02;
    UStack_204.klass = pUVar9;
    UStack_204.monitor = pvVar27;
    func_0x00e0bfbc(&pTStack_284);
    if (pTVar32 == (Timer *)0x0) {
      pTVar32 = (Timer *)0xffffffff;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      pTStack_280 = (Timer *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
      bRam0141c444 = 1;
    }
    pTVar28 = (Timer *)0xffffffff;
    *(undefined1 *)&pUVar25[1].klass = pTStack_290._0_1_;
    pTStack_280 = (Timer *)0xffffffff;
    pSStack_28c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pTStack_280 = (Timer *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_28c,(void *)0x0);
    pTStack_280 = (Timer *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform(pUVar25,(void *)0x0);
    pPVar35 = extraout_r2_00;
    pTVar36 = extraout_r1_02;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pTStack_280 = (Timer *)0xffffffff;
      func_0x00e97d5c(&pvStack_298,4);
      pTStack_280 = (Timer *)0xffffffff;
      iStack_288 = (*(code *)*puStack_294)(pvStack_298);
      if (iStack_288 == 0) {
        pTStack_280 = (Timer *)0xc;
        uVar65 = func_0x00e899f0();
      }
      else {
        pTVar32 = (Timer *)0xd;
        uVar65 = CONCAT44(PTR_DAT_0127c754,&pvStack_2a0);
        puStack_2b4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
        pTStack_2bc = (Timer *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        pTStack_280 = pTVar32;
        func_0x00e97d9c((int)uVar65,1,*(undefined4 *)((ulonglong)uVar65 >> 0x20),iStack_288);
        pTStack_280 = (Timer *)0xe;
        iVar4 = (*(code *)*puStack_29c)(pvStack_2a0);
        pUVar25 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        pTStack_280 = (Timer *)0x1;
        func_0x00e97d9c(auStack_2b0,0,*puStack_2b4,iStack_288);
        pTStack_280 = (Timer *)0x2;
        uVar2 = (**(code **)auStack_2b0._4_4_)(auStack_2b0._0_4_);
        pTStack_280 = (Timer *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*puStack_2b8);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          pTStack_280 = (Timer *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_05;
        }
        pTStack_280 = (Timer *)0x5;
        pUStack_2c0 = (UnityEngine_GameObject *)pUVar6;
        pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          pTStack_280 = (Timer *)0x6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        pTStack_280 = (Timer *)0x7;
        bVar1 = System.String::StartsWith(pSVar23,pTStack_2bc->klass,(void *)0x0);
        uVar65 = CONCAT44(puStack_2b4,&pvStack_2a0);
        pTVar32 = (Timer *)0xd;
        if (bVar1) {
          pTStack_280 = (Timer *)0x8;
          pUStack_2c0 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_2c0,(void *)0x0);
          if (pSStack_28c == (System_Collections_ArrayList *)0x0) {
            pTStack_280 = (Timer *)0x9;
            func_0x00e899f0();
          }
          pTStack_280 = (Timer *)0xa;
          func_0x00e97d5c(auStack_2b0 + 8,0x1e,pSStack_28c);
          pTStack_280 = (Timer *)0xb;
          (**(code **)auStack_2b0._12_4_)(auStack_2b0._8_4_,pUStack_2c0);
          pTVar32 = (Timer *)0xd;
          uVar65 = CONCAT44(puStack_2b4,&pvStack_2a0);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pTVar28 = (Timer *)0x71;
      pTVar32 = (Timer *)0xffffffff;
      pTStack_280 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        pTStack_280 = (Timer *)0xffffffff;
        func_0x00e97d9c(&pvStack_298,0,pUVar25->klass);
        pTStack_280 = (Timer *)0xffffffff;
        (*(code *)*puStack_294)(pvStack_298);
      }
      if (pSStack_28c != (System_Collections_ArrayList *)0x0) {
        pUVar25 = (UnityEngine_Component *)0xffffffff;
        pTStack_280 = (Timer *)0xffffffff;
        func_0x00e97d5c(&pvStack_298,0x17,pSStack_28c);
        pTStack_280 = (Timer *)0xffffffff;
        puStack_2b4 = (undefined4 *)(*(code *)*puStack_294)(pvStack_298);
        pPVar35 = (Player *)PTR_DAT_0127c9a8;
        pTVar36 = (Timer *)PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)puStack_2b4) {
          pTVar28 = (Timer *)0x0;
          puStack_2b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            pTStack_280 = (Timer *)0xffffffff;
            func_0x00e97d5c(&pvStack_298,0x15,pSStack_28c);
            pTStack_280 = (Timer *)0xffffffff;
            uVar2 = (*(code *)*puStack_294)(pvStack_298,pTVar28);
            pTStack_280 = (Timer *)0xffffffff;
            pTVar32 = (Timer *)func_0x00065ed8(uVar2,*puStack_2b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pTStack_280 = (Timer *)0xffffffff;
              func_0x00e97f1c();
            }
            pTStack_280 = (Timer *)0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)pTVar36->klass,(void *)0x0);
            if (pTVar32 == (Timer *)0x0) goto LAB_00066fce;
            pTStack_280 = (Timer *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent
                               ((UnityEngine_GameObject *)pTVar32,pSVar8,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != pPVar35->klass)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
            pTStack_280 = (Timer *)0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,(bool)pTStack_290._0_1_,(void *)0x0);
            pTVar28 = (Timer *)((int)&pTVar28->klass + 1);
          } while ((int)pTVar28 < (int)puStack_2b4);
        }
        func_0x00e0bfa4(&pTStack_284);
        return;
      }
LAB_00066fce:
      pTStack_280 = (Timer *)0xffffffff;
      func_0x00e899f0();
    }
    pTStack_280 = pTVar28;
    func_0x00e899f0();
    pTStack_280 = (Timer *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pTStack_280 = (Timer *)0xffffffff;
    func_0x00e0bfa0();
    pUStack_2c8 = (UnityEngine_GameObject *)(extraout_r3_01 << 4);
    uStack_2c4 = 0x66ff5;
    ppUStack_334 = &pUStack_2c8;
    pTStack_32c = (Timer *)&pUStack_390;
    uStack_360 = CONCAT31(uStack_360._1_3_,extraout_r1);
    pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c448;
    pUStack_33c = (UnityEngine_Animation *)PTR____gxx_personality_sj0_0127c070;
    ppuStack_338 = (undefined1 **)&UNK_01257da0;
    pTStack_330 = (Timer *)&UNK_000672a9;
    auStack_2d8._0_4_ = pTVar36;
    auStack_2d8._4_4_ = pUVar25;
    auStack_2d0._0_4_ = pTVar28;
    auStack_2d0._4_4_ = pTVar32;
    func_0x00e0bfbc((int)&uStack_358 + 4);
    if (pUVar33 == (UnityEngine_GameObject *)0x0) {
      pUVar33 = (UnityEngine_GameObject *)0xffffffff;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar2;
      pGStack_350 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
      bRam0141c448 = 1;
    }
    pvVar27 = (void *)0xffffffff;
    *(undefined1 *)((int)&((UnityEngine_Component *)((int)pTVar28 >> 5))[1].klass + 1) =
         (undefined1)uStack_360;
    pGStack_350 = (GameWorld *)0xffffffff;
    pSStack_35c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pGStack_350 = (GameWorld *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_35c,(void *)0x0);
    pGStack_350 = (GameWorld *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)((int)pTVar28 >> 5),(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pGStack_350 = (GameWorld *)0xffffffff;
      func_0x00e97d5c(&pMStack_368,4);
      pGStack_350 = (GameWorld *)0xffffffff;
      iVar4 = (*(code *)*puStack_364)(pMStack_368);
      uStack_358 = CONCAT44(uStack_358._4_4_,iVar4);
      if (iVar4 == 0) {
        pGStack_350 = (GameWorld *)0xc;
        uVar65 = func_0x00e899f0();
      }
      else {
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar65 = CONCAT44(PTR_DAT_0127c754,&pTStack_370);
        uStack_388 = CONCAT44(PTR_DAT_0127c754,PTR_DAT_0127ccbc);
        puStack_38c = (undefined4 *)PTR_DAT_0127cf58;
      }
      while( true ) {
        pGStack_350 = (GameWorld *)pUVar33;
        func_0x00e97d9c((int)uVar65,1,*(undefined4 *)((ulonglong)uVar65 >> 0x20),
                        (undefined4)uStack_358);
        pGStack_350 = (GameWorld *)0xe;
        iVar4 = (*(code *)*puStack_36c)(pTStack_370);
        puVar34 = PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        pGStack_350 = (GameWorld *)0x1;
        func_0x00e97d9c(&pvStack_380,0,*uStack_388._4_4_,(undefined4)uStack_358);
        pGStack_350 = (GameWorld *)0x2;
        uVar2 = (*pPStack_37c->klass)(pvStack_380);
        pGStack_350 = (GameWorld *)0x3;
        pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar2,*(undefined4 *)uStack_388);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          pGStack_350 = (GameWorld *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_06;
        }
        pGStack_350 = (GameWorld *)0x5;
        pUStack_390 = (UnityEngine_GameObject *)pUVar6;
        pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          pGStack_350 = (GameWorld *)0x6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        pGStack_350 = (GameWorld *)0x7;
        bVar1 = System.String::StartsWith(pSVar23,(System_String *)*puStack_38c,(void *)0x0);
        uVar65 = CONCAT44(uStack_388._4_4_,&pTStack_370);
        pUVar33 = (UnityEngine_GameObject *)0xd;
        if (bVar1) {
          pGStack_350 = (GameWorld *)0x8;
          pUStack_390 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_390,(void *)0x0);
          if (pSStack_35c == (System_Collections_ArrayList *)0x0) {
            pGStack_350 = (GameWorld *)0x9;
            func_0x00e899f0();
          }
          pGStack_350 = (GameWorld *)0xa;
          func_0x00e97d5c(&pUStack_378,0x1e,pSStack_35c);
          pGStack_350 = (GameWorld *)0xb;
          (*(code *)*puStack_374)(pUStack_378,pUStack_390);
          pUVar33 = (UnityEngine_GameObject *)0xd;
          uVar65 = CONCAT44(uStack_388._4_4_,&pTStack_370);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      pUVar33 = (UnityEngine_GameObject *)0xffffffff;
      pGStack_350 = (GameWorld *)0xffffffff;
      iVar4 = func_0x00e91ac4((undefined4)uStack_358,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        pGStack_350 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(&pMStack_368,0,*(undefined4 *)puVar34);
        pGStack_350 = (GameWorld *)0xffffffff;
        (*(code *)*puStack_364)(pMStack_368);
      }
      pGStack_350 = (GameWorld *)0xffffffff;
      pUVar10 = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
      pGStack_350 = (GameWorld *)0xffffffff;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          pGStack_350 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pvVar27 = (void *)0xffffffff;
        pGStack_350 = (GameWorld *)0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                            (void *)0x0);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
        pGStack_350 = (GameWorld *)0xffffffff;
        pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar8,(void *)0x0);
        if (((pUVar9 != (UnityEngine_Component *)0x0) &&
            (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar9 != (UnityEngine_Component *)0x0)) {
          pGStack_350 = (GameWorld *)0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,(bool)(undefined1)uStack_360,(void *)0x0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        pvVar27 = (void *)0xffffffff;
        if (pSStack_35c != (System_Collections_ArrayList *)0x0) {
          pGStack_350 = (GameWorld *)0xffffffff;
          func_0x00e97d5c(&pMStack_368,0x17,pSStack_35c);
          pGStack_350 = (GameWorld *)0xffffffff;
          iVar4 = (*(code *)*puStack_364)(pMStack_368);
          pPVar35 = (Player *)PTR_DAT_0127c9a8;
          pTVar36 = (Timer *)PTR_DAT_0127c9a4;
          unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
          uStack_388 = CONCAT44(iVar4,(undefined4 *)uStack_388);
          if (0 < iVar4) {
            pvVar27 = (void *)0x0;
            uStack_388 = CONCAT44(iVar4,PTR_DAT_0127c750);
            do {
              pGStack_350 = (GameWorld *)0xffffffff;
              func_0x00e97d5c(&pMStack_368,0x15,pSStack_35c);
              pGStack_350 = (GameWorld *)0xffffffff;
              uVar2 = (*(code *)*puStack_364)(pMStack_368,pvVar27);
              pGStack_350 = (GameWorld *)0xffffffff;
              pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar2,*(undefined4 *)uStack_388);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                pGStack_350 = (GameWorld *)0xffffffff;
                func_0x00e97f1c();
              }
              pGStack_350 = (GameWorld *)0xffffffff;
              pSVar8 = System.Type::GetTypeFromHandle
                                 ((void *)0x0,(System_RuntimeTypeHandle)pTVar36->klass,(void *)0x0);
              if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
              pGStack_350 = (GameWorld *)0xffffffff;
              pUVar9 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar8,(void *)0x0);
              if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != pPVar35->klass)) ||
                 (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
              pGStack_350 = (GameWorld *)0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar9,(bool)(undefined1)uStack_360,(void *)0x0)
              ;
              pvVar27 = (void *)((int)pvVar27 + 1);
            } while ((int)pvVar27 < (int)uStack_388._4_4_);
          }
          func_0x00e0bfa4((int)&uStack_358 + 4);
          return;
        }
      }
LAB_000674d8:
      pGStack_350 = (GameWorld *)0xffffffff;
      func_0x00e899f0();
    }
LAB_000674e2:
    pGStack_350 = pvVar27;
    func_0x00e899f0();
    pGStack_350 = (GameWorld *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pGStack_350 = (GameWorld *)0xffffffff;
    uVar65 = func_0x00e0bfa0();
    auStack_430._0_4_ = SUB84((ulonglong)uVar65 >> 0x20,0);
    pUVar9 = (UnityEngine_Component *)uVar65;
    pvStack_3a4 = (void *)(extraout_r2_02 >> 0x15);
    auStack_3a0._8_4_ = extraout_r3_02 << 4;
    auStack_3a0._12_4_ = (void *)0x674ff;
    puStack_404 = auStack_3a0 + 8;
    puStack_3fc = (undefined1 *)&UStack_460;
    pUVar10 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    UStack_418.m_UnityRuntimeReferenceData.cachedPtr = PTR____gxx_personality_sj0_0127c070;
    puStack_408 = &UNK_01257dc8;
    puStack_400 = &UNK_00067799;
    pTStack_3dc = (TimerInfo *)((ulonglong)unaff_d10 >> 0x20);
    uStack_3d8 = (int)unaff_d11;
    uStack_3d4 = (void *)(int)((ulonglong)unaff_d11 >> 0x20);
    pPStack_3ac = pPVar35;
    pTStack_3a8 = pTVar36;
    auStack_3a0._0_4_ = pvVar27;
    auStack_3a0._4_4_ = pUVar33;
    func_0x00e0bfbc(auStack_430 + 0xc);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      pUVar10 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
      bRam0141c44c = 1;
    }
    iVar4 = -1;
    pUVar9[1].monitor = (void *)auStack_430._0_4_;
    pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
    auStack_430._4_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor
              ((System_Collections_ArrayList *)auStack_430._4_4_,(void *)0x0);
    pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(&pEStack_438,4);
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      auStack_430._8_4_ = (*(code *)*puStack_434)(pEStack_438);
      if (auStack_430._8_4_ == 0) {
        pUStack_420 = (UnityEngine_GameObject *)0xc;
        uVar65 = func_0x00e899f0();
      }
      else {
        pUVar10 = (UnityEngine_GameObject *)0xd;
        uVar65 = CONCAT44(PTR_DAT_0127c754,&UStack_448.m_UnityRuntimeReferenceData);
        UStack_460.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127c754;
        UStack_460.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127ccbc;
        UStack_460.monitor = PTR_DAT_0127cf5c;
      }
      while( true ) {
        pUStack_420 = pUVar10;
        func_0x00e97d9c((int)uVar65,1,*(undefined4 *)((ulonglong)uVar65 >> 0x20),auStack_430._8_4_);
        pUStack_420 = (UnityEngine_GameObject *)0xe;
        iVar4 = (**(code **)UStack_448.m_UnityRuntimeReferenceData.cachedPtr)
                          (UStack_448.m_UnityRuntimeReferenceData.instanceID);
        pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        pUStack_420 = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&fStack_450,0,
                        *(undefined4 *)UStack_460.m_UnityRuntimeReferenceData.cachedPtr,
                        auStack_430._8_4_);
        pUStack_420 = (UnityEngine_GameObject *)0x2;
        uVar2 = (*(code *)*puStack_44c)(fStack_450);
        pUStack_420 = (UnityEngine_GameObject *)0x3;
        pUVar6 = (UnityEngine_Object *)
                 func_0x00055ca4(uVar2,*(undefined4 *)
                                        UStack_460.m_UnityRuntimeReferenceData.instanceID);
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          pUStack_420 = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar6 = extraout_r1_07;
        }
        pUStack_420 = (UnityEngine_GameObject *)0x5;
        UStack_460.klass = pUVar6;
        pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (pSVar23 == (System_String *)0x0) {
          pUStack_420 = (UnityEngine_GameObject *)0x6;
          pSVar23 = (System_String *)func_0x00e899f0();
        }
        pUStack_420 = (UnityEngine_GameObject *)0x7;
        bVar1 = System.String::StartsWith(pSVar23,*(System_String **)UStack_460.monitor,(void *)0x0)
        ;
        uVar65 = CONCAT44(UStack_460.m_UnityRuntimeReferenceData.cachedPtr,
                          &UStack_448.m_UnityRuntimeReferenceData);
        pUVar10 = (UnityEngine_GameObject *)0xd;
        if (bVar1) {
          pUStack_420 = (UnityEngine_GameObject *)0x8;
          UStack_460.klass = UnityEngine.Component::get_gameObject(UStack_460.klass,(void *)0x0);
          if ((System_Collections_ArrayList *)auStack_430._4_4_ ==
              (System_Collections_ArrayList *)0x0) {
            pUStack_420 = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          pUStack_420 = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c(&UStack_448,0x1e,auStack_430._4_4_);
          pUStack_420 = (UnityEngine_GameObject *)0xb;
          (**(code **)UStack_448.monitor)(UStack_448.klass,UStack_460.klass);
          pUVar10 = (UnityEngine_GameObject *)0xd;
          uVar65 = CONCAT44(UStack_460.m_UnityRuntimeReferenceData.cachedPtr,
                            &UStack_448.m_UnityRuntimeReferenceData);
        }
      }
      unaff_r8 = (GameWorld *)0x0;
      iVar4 = 0x71;
      pUVar10 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      iVar5 = func_0x00e91ac4(auStack_430._8_4_,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&pEStack_438,0,pUVar9->klass);
        pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_434)(pEStack_438);
      }
      if ((System_Collections_ArrayList *)auStack_430._4_4_ != (System_Collections_ArrayList *)0x0)
      {
        pUVar9 = (UnityEngine_Component *)0xffffffff;
        pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(&pEStack_438,0x17,auStack_430._4_4_);
        pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
        UStack_460.m_UnityRuntimeReferenceData.cachedPtr =
             (void *)(*(code *)*puStack_434)(pEStack_438);
        puVar34 = PTR_DAT_0127c9a8;
        pTVar36 = (Timer *)PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)UStack_460.m_UnityRuntimeReferenceData.cachedPtr) {
          iVar4 = 0;
          UStack_460.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127c750;
          do {
            pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&pEStack_438,0x15,auStack_430._4_4_);
            pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
            uVar2 = (*(code *)*puStack_434)(pEStack_438,iVar4);
            pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
            pUVar10 = (UnityEngine_GameObject *)
                      func_0x00065ed8(uVar2,*(undefined4 *)
                                             UStack_460.m_UnityRuntimeReferenceData.instanceID);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)pTVar36->klass,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
            pUVar25 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar8,(void *)0x0);
            if (((pUVar25 == (UnityEngine_Component *)0x0) || (pUVar25->klass != *(void **)puVar34))
               || (pUVar25 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar25,(float)auStack_430._0_4_,
                       (void *)auStack_430._0_4_);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)UStack_460.m_UnityRuntimeReferenceData.cachedPtr);
        }
        func_0x00e0bfa4(auStack_430 + 0xc);
        return;
      }
LAB_00067916:
      pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_420 = (UnityEngine_GameObject *)iVar4;
    func_0x00e899f0();
    pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pUStack_420 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e0bfa0();
    pTStack_468 = (Timer *)(extraout_r3_03 << 4);
    uStack_464 = 0x6793d;
    uStackY_4d4 = &pTStack_468;
    uVar31 = (uint)bRam0141c450;
    UStackY_4e8.m_UnityRuntimeReferenceData.cachedPtr = PTR____gxx_personality_sj0_0127c070;
    pppuStackY_4d8 = (undefined1 ***)&UNK_01257df0;
    fStackY_500 = extraout_r1_08;
    pTStack_478 = pTVar36;
    auStack_474._0_4_ = pUVar9;
    auStack_474._4_4_ = iVar4;
    auStack_474._8_4_ = pUVar10;
    func_0x00e0bfbc((int)&uStackY_4f8 + 4);
    if (uVar31 == 0) {
      uVar31 = 0xffffffff;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar2;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      uVar2 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
      bRam0141c450 = 1;
    }
    iVar4 = -1;
    ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.
    instanceID = (int)fStackY_500;
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    pUVar3 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200),(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    func_0x00e97d5c(&iStackY_508,4);
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    iVar4 = (*(code *)*puStackY_504)(iStackY_508);
    uStackY_4f8 = CONCAT44(uStackY_4f8._4_4_,iVar4);
    if (iVar4 == 0) {
      pGStackY_4f0 = (GameWorld *)0xc;
      uVar65 = func_0x00e899f0();
    }
    else {
      uVar31 = 0xd;
      uVar65 = CONCAT44(PTR_DAT_0127c754,auStackY_51c + 0xc);
      puStackY_524 = (undefined4 *)PTR_DAT_0127c754;
      UStackY_534.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127ccbc;
      UStackY_534.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127cf58;
    }
    while( true ) {
      pGStackY_4f0 = (GameWorld *)uVar31;
      func_0x00e97d9c((int)uVar65,1,*(undefined4 *)((ulonglong)uVar65 >> 0x20),
                      (undefined4)uStackY_4f8);
      pGStackY_4f0 = (GameWorld *)0xe;
      iVar4 = (*(code *)*puStackY_50c)(auStackY_51c._12_4_);
      puVar34 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      pGStackY_4f0 = (GameWorld *)0x1;
      func_0x00e97d9c(&pUStackY_520,0,*puStackY_524,(undefined4)uStackY_4f8);
      pGStackY_4f0 = (GameWorld *)0x2;
      uVar2 = (**(code **)auStackY_51c._0_4_)(pUStackY_520);
      pGStackY_4f0 = (GameWorld *)0x3;
      pUVar6 = (UnityEngine_Object *)
               func_0x00055ca4(uVar2,*(undefined4 *)
                                      UStackY_534.m_UnityRuntimeReferenceData.cachedPtr);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        pGStackY_4f0 = (GameWorld *)0x4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_09;
      }
      pGStackY_4f0 = (GameWorld *)0x5;
      UStackY_534.monitor = pUVar6;
      pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        pGStackY_4f0 = (GameWorld *)0x6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pGStackY_4f0 = (GameWorld *)0x7;
      bVar1 = System.String::StartsWith
                        (pSVar23,*(System_String **)
                                  UStackY_534.m_UnityRuntimeReferenceData.instanceID,(void *)0x0);
      uVar65 = CONCAT44(puStackY_524,auStackY_51c + 0xc);
      uVar31 = 0xd;
      if (bVar1) {
        pGStackY_4f0 = (GameWorld *)0x8;
        UStackY_534.monitor = UnityEngine.Component::get_gameObject(UStackY_534.monitor,(void *)0x0)
        ;
        if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
          pGStackY_4f0 = (GameWorld *)0x9;
          func_0x00e899f0();
        }
        pGStackY_4f0 = (GameWorld *)0xa;
        func_0x00e97d5c(auStackY_51c + 4,0x1e,pSStackY_4fc);
        pGStackY_4f0 = (GameWorld *)0xb;
        (**(code **)auStackY_51c._8_4_)(auStackY_51c._4_4_,UStackY_534.monitor);
        uVar31 = 0xd;
        uVar65 = CONCAT44(puStackY_524,auStackY_51c + 0xc);
      }
    }
    unaff_r8 = (GameWorld *)0x0;
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    iVar4 = func_0x00e91ac4((undefined4)uStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      func_0x00e97d9c(&iStackY_508,0,*(undefined4 *)puVar34);
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      (*(code *)*puStackY_504)(iStackY_508);
    }
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    pUVar33 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        pGStackY_4f0 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar4 = -1;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      pSVar8 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
      pGStackY_4f0 = (GameWorld *)0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar8,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        pGStackY_4f0 = (GameWorld *)0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar9,fStackY_500,(void *)fStackY_500);
        goto LAB_00067d20;
      }
    }
    else {
LAB_00067d20:
      iVar4 = -1;
      if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
        pGStackY_4f0 = (GameWorld *)0xffffffff;
        func_0x00e97d5c(&iStackY_508,0x17,pSStackY_4fc);
        pGStackY_4f0 = (GameWorld *)0xffffffff;
        puStackY_524 = (undefined4 *)(*(code *)*puStackY_504)(iStackY_508);
        puVar30 = PTR_DAT_0127c9a8;
        puVar34 = PTR_DAT_0127c9a4;
        unaff_r8 = (GameWorld *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_524) {
          iVar4 = 0;
          UStackY_534.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127c750;
          do {
            pGStackY_4f0 = (GameWorld *)0xffffffff;
            func_0x00e97d5c(&iStackY_508,0x15,pSStackY_4fc);
            pGStackY_4f0 = (GameWorld *)0xffffffff;
            uVar2 = (*(code *)*puStackY_504)(iStackY_508,iVar4);
            pGStackY_4f0 = (GameWorld *)0xffffffff;
            pUVar33 = (UnityEngine_GameObject *)
                      func_0x00065ed8(uVar2,*(undefined4 *)
                                             UStackY_534.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pGStackY_4f0 = (GameWorld *)0xffffffff;
              func_0x00e97f1c();
            }
            pGStackY_4f0 = (GameWorld *)0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar34,(void *)0x0)
            ;
            if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
            pGStackY_4f0 = (GameWorld *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar8,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar30))
               || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
            pGStackY_4f0 = (GameWorld *)0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar9,fStackY_500,(void *)fStackY_500);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)puStackY_524);
        }
        func_0x00e0bfa4((int)&uStackY_4f8 + 4);
        return;
      }
    }
LAB_00067e24:
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
LAB_00067e2e:
    pGStackY_4f0 = (GameWorld *)iVar4;
    func_0x00e899f0();
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pGStackY_4f0 = (GameWorld *)0xffffffff;
    func_0x00e0bfa0();
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = puVar34;
  fVar24 = extraout_s0_00;
  pEStack_28 = __this;
  pUStack_24 = pUVar29;
  if (cRam0141d0c0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8f1d0(0x206);
    *(undefined4 *)PTR_DAT_0127dab4 = uVar11;
    cRam0141d0c0 = '\x01';
    fVar24 = extraout_s0_01;
  }
  pEStack_3c = (Earthworm *)0x0;
  pAStack_40 = (AudioManager *)0x0;
  puStack_38 = (undefined1 *)0x0;
  if (*(Timer **)(iVar4 + 0x2c8) != (Timer *)0x0) {
    Timer::SetTimer(*(Timer **)(iVar4 + 0x2c8),fVar24,false,(void *)0x1);
    if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_46 + -0x2a),*(void **)(iVar4 + 0xc));
      if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
        UVar41 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_ac + 0x30),*(void **)(iVar4 + 0xc));
        UnityEngine.Vector3::_ctor(UVar41,x,y,z,&pAStack_40);
        if (*(void **)(iVar4 + 0x1c) != (void *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_ac + 0x24),*(void **)(iVar4 + 0x1c));
          if (*(void **)(iVar4 + 0x1c) != (void *)0x0) {
            auVar42._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)
                            &UStack_a0.m_UnityRuntimeReferenceData.cachedPtr,
                            *(void **)(iVar4 + 0x1c));
            auVar42._12_4_ = x_00;
            UnityEngine.Vector3::_ctor(auVar42._0_12_,x_00,y_00,z_00,auStack_46 + -6);
            UVar41.x = auVar42._12_4_;
            UVar41.y = (float)extraout_s4;
            UVar41.z = extraout_s5;
            UVar41 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_a0,auVar42._0_12_,UVar41,(void *)0x0);
            auVar43._0_4_ = UnityEngine.Vector3::get_magnitude(UVar41,auStack_46 + -0x12);
            auVar43._4_12_ = extraout_var;
            UnityEngine.Vector3::Normalize(auVar43._0_12_,auStack_46 + -0x12);
            uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            auStack_ac._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_00.m_Direction.x = (float)puStack_38;
            __this_00.m_Origin.z = (float)pEStack_3c;
            uStack_b8 = 0;
            ppuStack_a4 = (undefined1 **)0x0;
            auStack_ac._4_4_ = 0;
            __this_00.m_Direction.z = (float)UStack_a0.monitor;
            __this_00.m_Direction.y = (float)UStack_a0.klass;
            __this_00.m_Origin.y = (float)pAStack_40;
            __this_00.m_Origin.x = (float)&uStack_b8;
            direction.x = auVar43._12_4_;
            direction.y = (float)extraout_s4_00;
            direction.z = extraout_s5_00;
            UnityEngine.Ray::_ctor
                      (__this_00,auVar43._0_12_,direction,
                       (void *)UStack_a0.m_UnityRuntimeReferenceData.instanceID);
            *(undefined4 *)(iVar4 + 0x114) = uStack_b8;
            *(undefined4 *)(iVar4 + 0x118) = uStack_b4;
            *(undefined4 *)(iVar4 + 0x11c) = uStack_b0;
            *(undefined4 *)(iVar4 + 0x120) = auStack_ac._0_4_;
            *(ulonglong *)(iVar4 + 0x124) = CONCAT44(ppuStack_a4,auStack_ac._4_4_);
            puVar34 = PTR_DAT_0127cc1c;
            fVar24 = ((UnityEngine_Vector3 *)(iVar4 + 0x114))->x;
            UVar41 = *(UnityEngine_Vector3 *)(iVar4 + 0x114);
            uVar11 = *(undefined4 *)(iVar4 + 0x120);
            uVar37 = *(undefined4 *)(iVar4 + 0x124);
            fVar26 = *(float *)(iVar4 + 0x128);
            iVar5 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
              in_stack_fffffec0 = CONCAT44(uVar37,fVar26);
              if (*(int *)(iVar5 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar34;
              }
              uVar37 = (undefined4)((ulonglong)in_stack_fffffec0 >> 0x20);
              fVar26 = (float)in_stack_fffffec0;
              unaff_r10 = fVar24;
            }
            pvVar21 = (void *)in_stack_fffffec0;
            unaff_r8 = (GameWorld *)(iVar4 + 300);
            uVar69 = 0;
            pvVar13 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f));
            ray.m_Direction.y = (float)uVar37;
            ray.m_Direction.x = (float)uVar11;
            ray.m_Direction.z = fVar26;
            ray.m_Origin = UVar41;
            pGVar19 = unaff_r8;
            fVar24 = distance;
            bVar1 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_r8,distance,
                               (int)distance,pvVar13);
            if (!bVar1) {
              return;
            }
            __this_01.m_Normal.z = (float)uVar37;
            __this_01.m_Normal.y = (float)uVar11;
            __this_01.m_FaceID = (int)fVar26;
            __this_01.m_Distance = (float)pGVar19;
            __this_01.m_UV.x = fVar24;
            __this_01.m_UV.y = (float)pvVar13;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar69;
            __this_01.m_Point.y = (float)unaff_r8;
            __this_01.m_Point.x = (float)&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_01,pvVar21);
            *(undefined4 *)(iVar4 + 0x2dc) = uStack_bc;
            *(ulonglong *)(iVar4 + 0x2d4) =
                 CONCAT44(uStack_c0,UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
            __this_02.m_Normal.z = (float)uVar37;
            __this_02.m_Normal.y = (float)uVar11;
            __this_02.m_FaceID = (int)fVar26;
            __this_02.m_Distance = (float)pGVar19;
            __this_02.m_UV.x = fVar24;
            __this_02.m_UV.y = (float)pvVar13;
            __this_02.m_Collider = (UnityEngine_Collider *)uVar69;
            __this_02.m_Point.y = 0.0;
            __this_02.m_Point.x = (float)unaff_r8;
            __this_02.m_Normal.x = (float)extraout_r3_05;
            __this_02.m_Point.z = (float)extraout_r2_03;
            pUVar14 = UnityEngine.RaycastHit::get_collider(__this_02,pvVar21);
            if ((pUVar14 != (UnityEngine_Collider *)0x0) &&
               (pUVar33 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar14,(void *)0x0),
               pUVar33 != (UnityEngine_GameObject *)0x0)) {
              pUVar3 = UnityEngine.GameObject::get_transform(pUVar33,(void *)0x0);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                UVar41 = UnityEngine.Transform::get_right(&UStack_d0,pUVar3);
                auVar44._0_12_ =
                     UnityEngine.Vector3::op_UnaryNegation(&uStack_dc,UVar41,(void *)0x0);
                auVar44._12_4_ = extraout_s3;
                *(undefined4 *)(iVar4 + 0x2e8) = uStack_d4;
                puVar34 = PTR_DAT_0127dab4;
                *(ulonglong *)(iVar4 + 0x2e0) = CONCAT44(puStack_d8,uStack_dc);
                pUVar15 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)puVar34,(void *)0x0);
                pUVar6 = (UnityEngine_Object *)0x0;
                if (pUVar15 != (UnityEngine_Object *)0x0) {
                  if (pUVar15->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar15 = (UnityEngine_Object *)0x0;
                  }
                  pUVar6 = pUVar15;
                }
                UVar41 = UnityEngine.Vector3::op_Multiply
                                   (&puStack_e8,auVar44._0_4_,auVar44._4_12_,(void *)0x0);
                b.y = (float)extraout_s4_01;
                b.x = (float)extraout_s3_00;
                b.z = extraout_s5_01;
                UVar41 = UnityEngine.Vector3::op_Addition(&puStack_f4,UVar41,b,(void *)0x0);
                unaff_r10 = *(float *)(iVar4 + 0x2dc);
                a.z = extraout_s3_01;
                a.x = UVar41.y;
                a.y = UVar41.z;
                UVar41 = UnityEngine.Vector3::op_Multiply(&pSStack_100,UVar41.x,a,(void *)0x0);
                b_00.y = (float)extraout_s4_02;
                b_00.x = (float)a.z;
                b_00.z = extraout_s5_02;
                UVar41 = UnityEngine.Vector3::op_Addition(auStack_10c,UVar41,b_00,(void *)0x0);
                unaff_r8 = (GameWorld *)0x0;
                UnityEngine.Vector3::_ctor(UVar41,x_01,b_00.y,b_00.z,auStack_46 + -0x1e);
                UVar45 = UnityEngine.Quaternion::get_identity(&pvStack_11c,(void *)0x0);
                rotation.x = UVar45.w;
                rotation.y = (float)extraout_s4_03;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_03;
                pUVar6 = UnityEngine.Object::Instantiate
                                   ((void *)0x0,pUVar6,UVar45._0_12_,rotation,(void *)0x0);
                if (((pUVar6 != (UnityEngine_Object *)0x0) &&
                    (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar6 != (UnityEngine_Object *)0x0)) {
                  unaff_r8 = (GameWorld *)0x0;
                  pUVar3 = UnityEngine.GameObject::get_transform
                                     ((UnityEngine_GameObject *)pUVar6,(void *)0x0);
                  unaff_r10 = 0.0;
                  UVar41 = UnityEngine.Vector3::op_Multiply
                                     (&pvStack_128,UVar45.x,UVar45._4_12_,(void *)0x0);
                  b_01.y = (float)extraout_s4_04;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_04;
                  UVar41 = UnityEngine.Vector3::op_Addition
                                     (auStack_12e + -6,UVar41,b_01,(void *)0x0);
                  if (pUVar3 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt
                              (pUVar3,UVar41,(void *)((ulonglong)in_stack_fffffec8 >> 0x20));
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
  pEVar16 = (EnemyBoss *)func_0x00e899f0();
  fVar24 = extraout_s0_02;
  fVar26 = extraout_s1;
  pGStack_17c = unaff_r8;
  fStack_178 = unaff_r10;
  iStack_174 = iVar4;
  if (cRam0141d0c4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar11;
    cRam0141d0c4 = '\x01';
    fVar24 = extraout_s0_03;
    fVar26 = extraout_s1_00;
  }
  ppvStack_184 = (void **)0x0;
  puStack_188 = (undefined *)0x0;
  afStack_194[1] = 0.0;
  afStack_194[0] = 0.0;
  pTStack_1a0 = (Timer *)0x0;
  puStack_19c = (undefined4 *)0x0;
  puStack_180 = (undefined *)0x0;
  puStack_18c = (undefined *)0x0;
  pvStack_198 = (void *)0x0;
  iVar4 = EnemyBoss::GetAttackCount(pEVar16,(void *)0x0);
  puVar34 = PTR_DAT_0127c980;
  pUVar29 = pEVar16->animation;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (iVar4 < 1) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar24 = (float)func_0x00e97f1c();
      fVar26 = extraout_s1_02;
    }
    if ((pUVar29 != (UnityEngine_Animation *)0x0) &&
       (pUVar12 = UnityEngine.Animation::get_Item
                            (pUVar29,*(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0x128),
                             (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      pvVar13 = (void *)0x0;
      goto LAB_001195e8;
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar24 = (float)func_0x00e97f1c();
      fVar26 = extraout_s1_01;
    }
    if ((pUVar29 != (UnityEngine_Animation *)0x0) &&
       (pUVar12 = UnityEngine.Animation::get_Item
                            (pUVar29,*(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0x128),
                             (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      pvVar13 = (void *)0x3f800000;
LAB_001195e8:
      UnityEngine.AnimationState::set_time(pUVar12,fVar24,pvVar13);
      EnemyBoss::PlaySoundSingle(pEVar16,*(System_String **)PTR_DAT_0127dad0,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
        fVar26 = extraout_s1_03;
      }
      __this_08 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_08 != (Lobby *)0x0) {
        bVar1 = Lobby::get_IsMasterPlayer(__this_08,(void *)0x0);
        if (!bVar1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
            fVar26 = extraout_s1_04;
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
        iVar4 = EnemyBoss::GetAttackCount(pEVar16,(void *)0x0);
        if (iVar4 < 1) {
          return;
        }
        fVar24 = UnityEngine.Random::Range((void *)0x0,fVar24,fVar26,pEVar16[1].targetPlayer);
        auVar46._0_4_ =
             UnityEngine.Random::Range
                       ((void *)0x0,fVar24,extraout_var_00._0_4_,(void *)pEVar16[1].maxHp);
        auVar46._4_12_ = extraout_var_01;
        UnityEngine.Vector3::_ctor(auVar46._0_12_,extraout_var_01._8_4_,y_01,z_01,&puStack_188);
        if (pEVar16->target != (UnityEngine_Transform *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_1b8 + 0xc),pEVar16->target);
          if (pEVar16->target != (UnityEngine_Transform *)0x0) {
            auVar47._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_1b8,pEVar16->target);
            auVar47._12_4_ = x_02;
            UnityEngine.Vector3::_ctor(auVar47._0_12_,x_02,y_02,z_02,afStack_194);
            b_02.x = auVar47._12_4_;
            b_02.y = (float)extraout_s4_05;
            b_02.z = extraout_s5_05;
            auVar48._0_12_ =
                 UnityEngine.Vector3::op_Subtraction(&pTStack_1c4,auVar47._0_12_,b_02,(void *)0x0);
            auVar48._12_4_ = b_02.x;
            pvStack_198 = pvStack_1bc;
            pTStack_1a0 = pTStack_1c4;
            puStack_19c = puStack_1c0;
            UnityEngine.Vector3::Normalize(auVar48._0_12_,&pTStack_1a0);
            puStack_1d8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puStack_1d4 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puStack_1d0 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_03.m_Direction.x = (float)puStack_180;
            __this_03.m_Origin.z = (float)ppvStack_184;
            piStack_1dc = (int *)0x0;
            puStack_1c8 = (undefined4 *)0x0;
            fStack_1cc = 0.0;
            __this_03.m_Direction.z = (float)puStack_19c;
            __this_03.m_Direction.y = (float)pTStack_1a0;
            __this_03.m_Origin.y = (float)puStack_188;
            __this_03.m_Origin.x = (float)&piStack_1dc;
            direction_00.x = auVar48._12_4_;
            direction_00.y = (float)extraout_s4_06;
            direction_00.z = extraout_s5_06;
            UnityEngine.Ray::_ctor(__this_03,auVar48._0_12_,direction_00,pvStack_198);
            (pEVar16->ray).m_Origin.x = (float)piStack_1dc;
            (pEVar16->ray).m_Origin.y = (float)puStack_1d8;
            (pEVar16->ray).m_Origin.z = (float)puStack_1d4;
            (pEVar16->ray).m_Direction.x = (float)puStack_1d0;
            (pEVar16->ray).m_Direction.y = fStack_1cc;
            puVar34 = PTR_DAT_0127cc1c;
            (pEVar16->ray).m_Direction.z = (float)puStack_1c8;
            UVar41 = (pEVar16->ray).m_Origin;
            pUVar40 = &(pEVar16->ray).m_Direction;
            fVar24 = pUVar40->x;
            fVar26 = (pEVar16->ray).m_Direction.y;
            uVar65._0_4_ = pUVar40->x;
            uVar65._4_4_ = pUVar40->y;
            unaff_r10 = (pEVar16->ray).m_Direction.z;
            iVar4 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
              if (*(int *)(iVar4 + 0x60) == 0) {
                auVar48._0_4_ = func_0x00e97f1c();
                auVar48._4_12_ = extraout_var_02;
                iVar4 = *(int *)puVar34;
              }
              fVar24 = (float)uVar65;
              fVar26 = (float)((ulonglong)uVar65 >> 0x20);
              in_stack_fffffdc8 = uVar65;
            }
            pvVar21 = (void *)in_stack_fffffdc8;
            unaff_r8 = (GameWorld *)&pEVar16->rayhit;
            pvVar13 = (void *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 4) & 0x1f));
            uVar11 = 0x42c80000;
            uVar37 = 0;
            ray_00.m_Direction.y = fVar26;
            ray_00.m_Direction.x = fVar24;
            ray_00.m_Direction.z = unaff_r10;
            ray_00.m_Origin = UVar41;
            fVar64 = unaff_r10;
            pUVar66 = (UnityEngine_RaycastHit *)unaff_r8;
            bVar1 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,(UnityEngine_RaycastHit *)unaff_r8,auVar48._0_4_,
                               0x42c80000,pvVar13);
            auVar63 = auVar48._4_12_;
            if (bVar1) {
              __this_04.m_Normal.z = fVar26;
              __this_04.m_Normal.y = fVar24;
              __this_04.m_FaceID = (int)fVar64;
              __this_04.m_Distance = (float)pUVar66;
              __this_04.m_UV.x = (float)uVar11;
              __this_04.m_UV.y = (float)pvVar13;
              __this_04.m_Collider = (UnityEngine_Collider *)uVar37;
              __this_04.m_Point.y = (float)unaff_r8;
              __this_04.m_Point.x = (float)&pUStack_1e8;
              __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
              __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_04,pvVar21);
              pEVar16[1].player = pPStack_1e0;
              *(ulonglong *)&pEVar16[1].lastTarget.z = CONCAT44(pTStack_1e4,pUStack_1e8);
              __this_05.m_Normal.z = fVar26;
              __this_05.m_Normal.y = fVar24;
              __this_05.m_FaceID = (int)fVar64;
              __this_05.m_Distance = (float)pUVar66;
              __this_05.m_UV.x = (float)uVar11;
              __this_05.m_UV.y = (float)pvVar13;
              __this_05.m_Collider = (UnityEngine_Collider *)uVar37;
              __this_05.m_Point.y = 0.0;
              __this_05.m_Point.x = (float)unaff_r8;
              __this_05.m_Normal.x = (float)extraout_r3_07;
              __this_05.m_Point.z = (float)extraout_r2_04;
              pUVar14 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar21);
              if (((pUVar14 == (UnityEngine_Collider *)0x0) ||
                  (pUVar33 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar14,(void *)0x0),
                  pUVar33 == (UnityEngine_GameObject *)0x0)) ||
                 (pUVar3 = UnityEngine.GameObject::get_transform(pUVar33,(void *)0x0),
                 pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_001198f4;
              UVar41 = UnityEngine.Transform::get_right((UnityEngine_Transform *)&uStack_1f4,pUVar3)
              ;
              auVar49._0_12_ =
                   UnityEngine.Vector3::op_UnaryNegation(&UStack_204.monitor,UVar41,(void *)0x0);
              auVar49._12_4_ = extraout_s3_03;
              auVar63 = auVar49._4_12_;
              pEVar16[1].dir.z = (float)UStack_204.m_UnityRuntimeReferenceData.cachedPtr;
              pEVar16[1].dir.x = (float)UStack_204.monitor;
              pEVar16[1].dir.y = (float)UStack_204.m_UnityRuntimeReferenceData.instanceID;
            }
            unaff_r8 = pEVar16[1].gameWorld;
            auVar50._0_4_ = pEVar16[1].deadRemoveBodyTimer;
            auVar50._4_12_ = auVar63;
            auVar51._0_8_ = auVar50._0_8_;
            auVar51._8_8_ = auVar63._4_8_;
            UVar41 = UnityEngine.Vector3::op_Multiply
                               (auStack_20c,auVar51._0_12_,auVar63._8_4_,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_07;
            UnityEngine.Vector3::op_Addition(auStack_20e + -10,UVar41,b_03,(void *)0x0);
            pUVar3 = pEVar16->enemyTransform;
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              auVar52._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_20e + -0x16),pUVar3);
              auVar52._12_4_ = x_03;
              pvVar27 = (void *)0x0;
              UnityEngine.Vector3::_ctor(auVar52._0_12_,x_03,y_03,z_03,auStack_20e + -0x22);
              UnityEngine.Transform::set_position(pUVar3,auVar52._0_12_,pvVar27);
              return;
            }
          }
        }
      }
    }
  }
LAB_001198f4:
  pEVar17 = (Earthworm *)func_0x00e899f0();
  uStack_258 = 0x1198f9;
  puStack_25c = auStack_15e + -6;
  if (cRam0141d0c8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
    uVar11 = func_0x00e8f1d0(0x20e);
    *(undefined4 *)PTR_DAT_0127dad4 = uVar11;
    uVar11 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar11;
    cRam0141d0c8 = '\x01';
  }
  puVar34 = PTR_DAT_0127c980;
  iStack_288 = 0;
  pSStack_28c = (System_Collections_ArrayList *)0x0;
  puStack_294 = (undefined4 *)0x0;
  pvStack_298 = (void *)0x0;
  pTStack_284 = (Timer *)0x0;
  pTStack_290 = (Timer *)0x0;
  pUVar29 = pEVar17->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar29 != (UnityEngine_Animation *)0x0) &&
     (pUVar12 = UnityEngine.Animation::get_Item
                          (pUVar29,*(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0xbc),
                           (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar12,(void *)0x0);
    pUVar29 = extraout_r0;
    if ((pEVar17->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar12 = UnityEngine.Animation::get_Item
                             (pEVar17->animation,
                              *(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0xbc),
                              (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar18 = UnityEngine.AnimationState::get_clip(pUVar12,(void *)0x0),
        pUVar18 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar18,(void *)0x0);
      if (pEVar17->rageAudioTimer != (Timer *)0x0) {
        fVar24 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar24);
        bVar1 = Timer::Ready(pEVar17->rageAudioTimer,(void *)0x0);
        pvVar13 = extraout_r1_10;
        if ((bVar1) && (0.25 < fVar24)) {
          if (pEVar17->rageAudioTimer == (Timer *)0x0) goto LAB_00119dea;
          Timer::Do(pEVar17->rageAudioTimer,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)pEVar17,*(System_String **)PTR_DAT_0127dad4,(void *)0x0);
          pvVar13 = extraout_r1_11;
        }
        DoRageContinuousShot(pEVar17,pvVar13);
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar17,(void *)0x0);
        if ((bVar1) && (0.27 < fVar24)) {
          pEVar17->isContinuousShot = true;
          EnemyBoss::set_CanShot((EnemyBoss *)pEVar17,false,(void *)0x0);
        }
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar17,(void *)0x0);
        if ((0.73 < fVar24) && (!bVar1)) {
          pEVar17->isContinuousShot = false;
        }
        pvVar13 = extraout_r1_12;
        if (fVar24 <= 0.32) {
LAB_00119c42:
          if (fVar24 <= 0.65) {
LAB_00119db8:
            if (0.2 < fVar24) {
              func_0x00e97d5c(&pTStack_280,0xe,pEVar17);
              (*(code *)*puStack_27c)(pTStack_280);
              pvVar13 = extraout_r1_17;
            }
            CheckRageHit(pEVar17,pvVar13);
            return;
          }
          if (pEVar17->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            bVar1 = Timer::Ready(pEVar17->earthwormTailGroundAudioTimer,(void *)0x0);
            pvVar13 = extraout_r1_15;
            if (!bVar1) goto LAB_00119db8;
            EnemyBoss::PlaySound
                      ((EnemyBoss *)pEVar17,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
            if (pEVar17->earthwormTailGroundAudioTimer != (Timer *)0x0) {
              Timer::Do(pEVar17->earthwormTailGroundAudioTimer,(void *)0x0);
              pGVar19 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar19 != (GameWorld *)0x0) && (pGVar19->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar19;
              }
              if (pEVar17->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar3 = UnityEngine.GameObject::get_transform(pEVar17->enemyObject,(void *)0x0);
                pUVar29 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar34 = (undefined *)0x0;
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  unaff_r10 = 0.0;
                  pUVar3 = UnityEngine.Transform::FindChild
                                     (pUVar3,*(System_String **)
                                              (*(int *)(*(int *)pUVar29 + 0x50) + 0xa0),(void *)0x0)
                  ;
                  puVar34 = (undefined *)0x0;
                  if (pUVar3 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_2de + -6),pUVar3);
                    uVar11 = (int)((ulonglong)in_stack_fffffd00 >> 0x20);
                    UVar41 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)(auStack_2de + -0x12),pUVar3);
                    pTStack_32c = (Timer *)uVar11;
                    pTStack_330 = (Timer *)uVar2;
                    puStack_328 = (undefined4 *)0x0;
                    a_01.z = extraout_s3_06;
                    a_01.x = UVar41.y;
                    a_01.y = UVar41.z;
                    UVar41 = UnityEngine.Vector3::op_Multiply
                                       (auStack_2de + -0x1e,UVar41.x,a_01,(void *)0x0);
                    puStack_328 = (undefined4 *)in_stack_fffffd08;
                    uStack_324 = (undefined4 *)((ulonglong)in_stack_fffffd08 >> 0x20);
                    b_05.y = (float)extraout_s4_10;
                    b_05.x = (float)a_01.z;
                    b_05.z = extraout_s5_10;
                    auVar54._0_12_ =
                         UnityEngine.Vector3::op_Subtraction
                                   (auStack_2de + -0x2a,UVar41,b_05,(void *)0x0);
                    auVar54._12_4_ = x_05;
                    pTStack_330 = (Timer *)0x0;
                    UnityEngine.Vector3::_ctor(auVar54._0_12_,x_05,b_05.y,b_05.z,&pvStack_298);
                    fVar26 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar54._0_4_,auVar54._4_4_,(void *)0x0);
                    pTStack_330 = (Timer *)0x0;
                    pTStack_32c = (Timer *)0x0;
                    UVar45 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_2de + -0x3a,fVar26,extraout_var_04._0_4_,
                                        extraout_var_04._4_4_,(void *)0x0);
                    uStack_324 = (undefined4 *)in_stack_fffffcf0;
                    puStack_328 = (undefined4 *)((ulonglong)in_stack_fffffce8 >> 0x20);
                    pTStack_32c = (Timer *)in_stack_fffffce8;
                    pTStack_330 = pTStack_290;
                    rotation_01.x = UVar45.w;
                    rotation_01.y = (float)extraout_s4_11;
                    rotation_01.w = (float)extraout_s6_01;
                    rotation_01.z = (float)extraout_s5_11;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar45._0_12_,rotation_01,
                               pvStack_298);
                    pvVar13 = extraout_r1_16;
                    goto LAB_00119db8;
                  }
                }
              }
            }
          }
        }
        else if (pEVar17->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
          bVar1 = Timer::Ready(pEVar17->earthwormTailGroundAudioTimer2,(void *)0x0);
          pvVar13 = extraout_r1_13;
          if (!bVar1) goto LAB_00119c42;
          EnemyBoss::PlaySound((EnemyBoss *)pEVar17,*(System_String **)PTR_DAT_0127dac8,(void *)0x0)
          ;
          if (pEVar17->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
            Timer::Do(pEVar17->earthwormTailGroundAudioTimer2,(void *)0x0);
            pGVar19 = (GameWorld *)
                      UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
            unaff_r8 = (GameWorld *)0x0;
            if ((pGVar19 != (GameWorld *)0x0) && (pGVar19->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pGVar19;
            }
            if (pEVar17->enemyObject != (UnityEngine_GameObject *)0x0) {
              pUVar3 = UnityEngine.GameObject::get_transform(pEVar17->enemyObject,(void *)0x0);
              pUVar29 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar34 = (undefined *)0x0;
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0.0;
                pUVar3 = UnityEngine.Transform::FindChild
                                   (pUVar3,*(System_String **)
                                            (*(int *)(*(int *)pUVar29 + 0x50) + 0xa0),(void *)0x0);
                puVar34 = (undefined *)0x0;
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_2b0 + 0xc),pUVar3);
                  UVar41 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_2b0,pUVar3);
                  pTStack_330 = (Timer *)auStack_2b0._4_4_;
                  pTStack_32c = (Timer *)auStack_2b0._8_4_;
                  puStack_328 = (undefined4 *)0x0;
                  a_00.z = extraout_s3_05;
                  a_00.x = UVar41.y;
                  a_00.y = UVar41.z;
                  UVar41 = UnityEngine.Vector3::op_Multiply(&pTStack_2bc,UVar41.x,a_00,(void *)0x0);
                  pTStack_330 = (Timer *)puStack_29c;
                  pTStack_32c = pTStack_2bc;
                  puStack_328 = puStack_2b8;
                  uStack_324 = puStack_2b4;
                  b_04.y = (float)extraout_s4_08;
                  b_04.x = (float)a_00.z;
                  b_04.z = extraout_s5_08;
                  auVar53._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(&pUStack_2c8,UVar41,b_04,(void *)0x0);
                  auVar53._12_4_ = x_04;
                  pTStack_330 = (Timer *)0x0;
                  UnityEngine.Vector3::_ctor(auVar53._0_12_,x_04,b_04.y,b_04.z,&pSStack_28c);
                  fVar26 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar53._0_4_,auVar53._4_4_,(void *)0x0);
                  pTStack_330 = (Timer *)0x0;
                  pTStack_32c = (Timer *)0x0;
                  UVar45 = UnityEngine.Quaternion::EulerAngles
                                     (auStack_2d8,fVar26,extraout_var_03._0_4_,extraout_var_03._4_4_
                                      ,(void *)0x0);
                  pUVar29 = (UnityEngine_Animation *)auStack_2d0._4_4_;
                  pTStack_330 = pTStack_284;
                  pTStack_32c = (Timer *)auStack_2d8._0_4_;
                  puStack_328 = (undefined4 *)auStack_2d8._4_4_;
                  uStack_324 = (undefined4 *)auStack_2d0._0_4_;
                  rotation_00.x = UVar45.w;
                  rotation_00.y = (float)extraout_s4_09;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_09;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar45._0_12_,rotation_00,
                             pSStack_28c);
                  pvVar13 = extraout_r1_14;
                  puVar34 = (undefined *)auStack_2d0._0_4_;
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
  uVar11 = func_0x00e899f0();
  puVar30 = (undefined *)((int)&pUVar29[-8].m_UnityRuntimeReferenceData.cachedPtr + 3);
  pUVar29 = (UnityEngine_Animation *)(puVar34 + -0x8a);
  *(undefined4 *)PTR_DAT_0127c980 = uVar11;
  uVar11 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar11;
  uVar11 = func_0x00e8f1d0(0x20f);
  *(undefined4 *)PTR_DAT_0127dad8 = uVar11;
  uVar11 = func_0x00e8f1d0(0x210);
  *(undefined4 *)PTR_DAT_0127dadc = uVar11;
  *puVar30 = 1;
  if (pEVar17->drillInTimer != (Timer *)0x0) {
    fVar24 = extraout_s0_04;
    bVar1 = Timer::Ready(pEVar17->drillInTimer,(void *)0x0);
    puVar30 = PTR_DAT_0127c980;
    if (!bVar1) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      fVar24 = (float)func_0x00e97f1c();
      iVar4 = *(int *)puVar30;
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar17,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x130),fVar24,
                       (void *)0x3e4ccccd);
    if (!bVar1) {
      return;
    }
    if (pEVar17->drillInTimer != (Timer *)0x0) {
      Timer::Do(pEVar17->drillInTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar17,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pGVar19 = (GameWorld *)
                UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (GameWorld *)0x0;
      if ((pGVar19 != (GameWorld *)0x0) && (pGVar19->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r8 = pGVar19;
      }
      if (pEVar17->enemyTransform != (UnityEngine_Transform *)0x0) {
        puVar30 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_2d0 + 4),pEVar17->enemyTransform);
        if (pEVar17->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar41 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_2d8,pEVar17->enemyTransform);
          pTStack_330 = (Timer *)0x0;
          UnityEngine.Vector3::_ctor(UVar41,x_06,y_04,z_04,auStack_2de + -6);
          pUVar29 = (UnityEngine_Animation *)auStack_2d0._4_4_;
          if (pEVar17->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar41 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)(auStack_2de + -0x12),
                                pEVar17->enemyTransform);
            pTStack_330 = (Timer *)uVar2;
            puStack_328 = (undefined4 *)0x0;
            a_02.z = extraout_s3_07;
            a_02.x = UVar41.y;
            a_02.y = UVar41.z;
            UVar41 = UnityEngine.Vector3::op_Multiply(auStack_2de + -0x1e,UVar41.x,a_02,(void *)0x0)
            ;
            pTStack_32c = (Timer *)((ulonglong)in_stack_fffffd00 >> 0x20);
            puStack_328 = (undefined4 *)in_stack_fffffd08;
            uStack_324 = (undefined4 *)((ulonglong)in_stack_fffffd08 >> 0x20);
            pTStack_330 = (Timer *)0x0;
            b_06.y = (float)extraout_s4_12;
            b_06.x = (float)a_02.z;
            b_06.z = extraout_s5_12;
            UVar41 = UnityEngine.Vector3::op_Addition(auStack_2de + -0x2a,UVar41,b_06,(void *)0x0);
            fVar24 = UnityEngine.Random::Range((void *)0x0,UVar41.x,UVar41.y,(void *)0x0);
            pTStack_330 = (Timer *)0x0;
            pTStack_32c = (Timer *)0x0;
            UVar45 = UnityEngine.Quaternion::EulerAngles
                               (auStack_2de + -0x3a,fVar24,extraout_var_05._0_4_,
                                extraout_var_05._4_4_,(void *)0x0);
            pTStack_32c = (Timer *)in_stack_fffffce8;
            puStack_328 = (undefined4 *)((ulonglong)in_stack_fffffce8 >> 0x20);
            rotation_02.x = UVar45.w;
            rotation_02.y = (float)extraout_s4_13;
            rotation_02.w = (float)extraout_s6_02;
            rotation_02.z = (float)extraout_s5_13;
            pTStack_330 = (Timer *)(int)in_stack_fffffd00;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar45._0_12_,rotation_02,
                       in_stack_fffffcf8);
            return;
          }
        }
      }
    }
  }
  pEVar20 = (Earthworm *)func_0x00e899f0();
  ppUStack_334 = (UnityEngine_GameObject **)0x11a257;
  uStack_358 = unaff_d8;
  pGStack_350 = unaff_r8;
  fStack_34c = unaff_r10;
  pEStack_348 = pEVar16;
  pEStack_344 = pEVar17;
  puStack_340 = puVar30;
  pUStack_33c = pUVar29;
  ppuStack_338 = &puStack_25c;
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
  uStack_360 = 0;
  puStack_364 = (undefined4 *)0x0;
  puStack_36c = (undefined4 *)0x0;
  pTStack_370 = (Timer *)0x0;
  pPStack_37c = (Player *)0x0;
  pUStack_378 = (UnityEngine_Collider *)0x0;
  uStack_388 = 0;
  pSStack_35c = (System_Collections_ArrayList *)0x0;
  pMStack_368 = (MonsterConfig *)0x0;
  puStack_374 = (void *)0x0;
  pvStack_380 = (void *)0x0;
  pUVar33 = (UnityEngine_GameObject *)0x141d0d4;
  if (pEVar20->drillIdleTimer != (Timer *)0x0) {
    bVar1 = Timer::Ready(pEVar20->drillIdleTimer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar2,pEVar20->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar20,method_00);
    auVar55._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2,0x20);
    auVar55._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0400000c0400000,2);
    if ((float)auVar55._0_8_ <= (float)auVar55._8_8_) {
      return;
    }
    pUVar33 = extraout_r0_01;
    if (pEVar20->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar20->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar20,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar24 = UnityEngine.Random::Range
                         ((void *)0x0,auVar55._0_4_,auVar55._4_4_,(void *)pEVar20->centerAreaMinX);
      auVar56._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar24,extraout_var_06._0_4_,(void *)pEVar20->centerAreaMinZ);
      auVar56._4_12_ = extraout_var_07;
      UnityEngine.Vector3::_ctor(auVar56._0_12_,extraout_var_07._8_4_,y_05,z_05,&puStack_364);
      pUVar33 = extraout_r0_03;
      pUVar29 = (UnityEngine_Animation *)0x0;
      if (pEVar20->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (GameWorld *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_3a0 + 0xc),pEVar20->target);
        pUVar33 = extraout_r0_03;
        if (pEVar20->target != (UnityEngine_Transform *)0x0) {
          auVar57._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_3a0,pEVar20->target);
          auVar57._12_4_ = x_07;
          UnityEngine.Vector3::_ctor(auVar57._0_12_,x_07,y_06,z_06,&pTStack_370);
          b_07.x = auVar57._12_4_;
          b_07.y = (float)extraout_s4_14;
          b_07.z = extraout_s5_14;
          auVar58._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&pPStack_3ac,auVar57._0_12_,b_07,(void *)0x0);
          auVar58._12_4_ = b_07.x;
          puStack_374 = pvStack_3a4;
          pPStack_37c = pPStack_3ac;
          pUStack_378 = (UnityEngine_Collider *)pTStack_3a8;
          UnityEngine.Vector3::Normalize(auVar58._0_12_,&pPStack_37c);
          fVar24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fVar26 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fVar64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_06.m_Direction.x = (float)pSStack_35c;
          __this_06.m_Origin.z = (float)uStack_360;
          uVar68 = (ulonglong)in_stack_fffffc38;
          __this_06.m_Direction.z = (float)pUStack_378;
          __this_06.m_Direction.y = (float)pPStack_37c;
          __this_06.m_Origin.y = (float)puStack_364;
          __this_06.m_Origin.x = (float)(auStack_3b6 + -0xe);
          direction_01.x = auVar58._12_4_;
          direction_01.y = (float)extraout_s4_15;
          direction_01.z = extraout_s5_15;
          UnityEngine.Ray::_ctor(__this_06,auVar58._0_12_,direction_01,puStack_374);
          (pEVar20->ray).m_Origin.x = (float)(uVar68 >> 0x20);
          (pEVar20->ray).m_Origin.y = fVar24;
          (pEVar20->ray).m_Origin.z = fVar26;
          (pEVar20->ray).m_Direction.x = fVar64;
          (pEVar20->ray).m_Direction.y = 0.0;
          puVar34 = PTR_DAT_0127cc1c;
          (pEVar20->ray).m_Direction.z = 0.0;
          UVar41 = (pEVar20->ray).m_Origin;
          fVar24 = (pEVar20->ray).m_Direction.x;
          fVar26 = (pEVar20->ray).m_Direction.y;
          pvVar13 = (void *)(pEVar20->ray).m_Direction.z;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
            if (*(int *)(iVar4 + 0x60) == 0) {
              auVar58._0_4_ = func_0x00e97f1c();
              auVar58._4_12_ = extraout_var_08;
              iVar4 = *(int *)puVar34;
            }
            in_stack_fffffb4c = pvVar13;
          }
          fVar67 = (float)uVar68;
          hitInfo = &pEVar20->rayhit;
          unaff_r10 = 0.0;
          pvVar21 = (void *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x10) & 0x1f) |
                            1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 4) & 0x1f));
          pUVar33 = (UnityEngine_GameObject *)(auStackY_51c + 0x54);
          uVar37 = 0x42c80000;
          uVar69 = 0;
          ray_01.m_Direction.y = fVar26;
          ray_01.m_Direction.x = fVar24;
          ray_01.m_Direction.z = (float)pvVar13;
          ray_01.m_Origin = UVar41;
          pUVar66 = hitInfo;
          bVar1 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_01,hitInfo,auVar58._0_4_,0x42c80000,pvVar21);
          uVar11 = extraout_s4_16;
          fVar64 = extraout_s5_16;
          if (bVar1) {
            __this_07.m_Normal.z = fVar26;
            __this_07.m_Normal.y = fVar24;
            __this_07.m_FaceID = (int)pvVar13;
            __this_07.m_Distance = (float)pUVar66;
            __this_07.m_UV.x = (float)uVar37;
            __this_07.m_UV.y = (float)pvVar21;
            __this_07.m_Collider = (UnityEngine_Collider *)uVar69;
            __this_07.m_Point.y = (float)hitInfo;
            __this_07.m_Point.x = (float)(auStack_3b6 + -0x1a);
            __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_08 << 0x20);
            __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_08 << 0x20) >> 0x20);
            auVar58._0_12_ = UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb4c);
            auVar58._12_4_ = extraout_s3_08;
            (pEVar20->wallHitPosition).z = fVar67;
            (pEVar20->wallHitPosition).x = (float)(int)in_stack_fffffc30;
            (pEVar20->wallHitPosition).y = (float)(int)((ulonglong)in_stack_fffffc30 >> 0x20);
            uVar11 = extraout_s4_17;
            fVar64 = extraout_s5_17;
          }
          pEVar17 = (Earthworm *)(auStackY_51c + 0x50);
          pUVar29 = (UnityEngine_Animation *)0x0;
          b_08.x = auVar58._12_4_;
          b_08.y = (float)uVar11;
          b_08.z = fVar64;
          UVar41 = UnityEngine.Vector3::op_Subtraction(&pTStack_3dc,auVar58._0_12_,b_08,(void *)0x0)
          ;
          pvStack_380 = uStack_3d4;
          uStack_388 = CONCAT44(uStack_3d8,pTStack_3dc);
          UnityEngine.Vector3::get_sqrMagnitude(UVar41,&uStack_388);
          unaff_r8 = (GameWorld *)pEVar20->enemyTransform;
          if (100.0 <= extraout_r0_04) {
            if (pEVar20->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_418,pEVar20->target);
              if (pEVar20->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar2,UStack_418.klass);
                pUVar33 = (UnityEngine_GameObject *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_430 + 0xc),pEVar20->enemyTransform);
                if (pEVar20->target != (UnityEngine_Transform *)0x0) {
                  auVar59._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_430,pEVar20->target);
                  auVar59._12_4_ = x_09;
                  pEStack_438 = (EnemyState *)0x0;
                  UStack_448.m_UnityRuntimeReferenceData.cachedPtr = (undefined4 *)0x0;
                  puStack_434 = (undefined4 *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar59._0_12_,x_09,y_08,z_08,
                             &UStack_448.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar41 = auVar59._0_12_;
                  pUVar29 = (UnityEngine_Animation *)pUStack_420;
                  if (unaff_r8 != (GameWorld *)0x0) {
                    UStack_418.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_448.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (GameWorld *)0x0) {
            UVar41 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_3b6 + -0x32),unaff_r8);
            pUStack_3f4 = (UnityEngine_GameObject *)0x0;
            fVar24 = x_08;
            UnityEngine.Vector3::_ctor(UVar41,x_08,y_07,z_07,&pUStack_3f4);
            UVar41 = UnityEngine.Vector3::op_Multiply(&puStack_400,UVar41,fVar24,(void *)0x0);
            b_09.y = (float)extraout_s4_18;
            b_09.x = (float)extraout_s3_09;
            b_09.z = extraout_s5_18;
            UVar41 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_418.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_09,
                                (void *)0x0);
            pUVar33 = pUStack_3f8;
LAB_0011a600:
            unaff_r10 = 0.0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar41,
                       UStack_418.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar29 = (UnityEngine_Animation *)pEVar20->enemyTransform;
            if (pUVar29 != (UnityEngine_Animation *)0x0) {
              pUVar33 = (UnityEngine_GameObject *)(pEVar20->wallHitPosition).x;
              auVar60._0_12_ = UnityEngine.Transform::get_position(&UStack_448,pUVar29);
              auVar60._12_4_ = x_10;
              fStack_450 = 0.0;
              UStack_460.m_UnityRuntimeReferenceData.cachedPtr = (undefined4 *)0x0;
              puStack_44c = (undefined4 *)0x0;
              UnityEngine.Vector3::_ctor
                        (auVar60._0_12_,x_10,y_09,z_09,
                         &UStack_460.m_UnityRuntimeReferenceData.cachedPtr);
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)pUVar29,auVar60._0_12_,
                         UStack_460.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar19 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar19 != (GameWorld *)0x0) && (pGVar19->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar19;
              }
              if (pEVar20->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_460,pEVar20->enemyTransform);
                pUVar29 = (UnityEngine_Animation *)0x0;
                if (pEVar20->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar41 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_474 + 8),
                                      pEVar20->enemyTransform);
                  auStack_474._0_4_ = 0;
                  pTStack_478 = (Timer *)0x0;
                  auStack_474._4_4_ = 0;
                  UnityEngine.Vector3::_ctor(UVar41,x_11,y_10,z_10,&pTStack_478);
                  pUVar33 = UStack_460.klass;
                  if (pEVar20->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar41 = UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_47e + -6),
                                        pEVar20->enemyTransform);
                    a_03.z = extraout_s3_10;
                    a_03.x = UVar41.y;
                    a_03.y = UVar41.z;
                    UVar41 = UnityEngine.Vector3::op_Multiply
                                       (auStack_47e + -0x12,UVar41.x,a_03,(void *)0x0);
                    b_10.y = (float)extraout_s4_19;
                    b_10.x = (float)a_03.z;
                    b_10.z = extraout_s5_19;
                    UVar41 = UnityEngine.Vector3::op_Subtraction
                                       (auStack_47e + -0x1e,UVar41,b_10,(void *)0x0);
                    fVar24 = UnityEngine.Random::Range((void *)0x0,UVar41.x,UVar41.y,(void *)0x0);
                    UVar45 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_47e + -0x2e,fVar24,extraout_var_09._0_4_,
                                        extraout_var_09._4_4_,(void *)0x0);
                    rotation_03.x = UVar45.w;
                    rotation_03.y = (float)extraout_s4_20;
                    rotation_03.w = (float)extraout_s6_03;
                    rotation_03.z = (float)extraout_s5_20;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar45._0_12_,rotation_03,
                               pvVar27);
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
  pEVar16 = (EnemyBoss *)func_0x00e899f0();
  uStackY_4d4 = (Timer **)0x11a759;
  ppUVar38 = &pUStackY_5a0;
  uStackY_4f8 = unaff_d8;
  pGStackY_4f0 = unaff_r8;
  fStackY_4ec = unaff_r10;
  UStackY_4e8.klass = pEVar20;
  UStackY_4e8.monitor = pEVar17;
  UStackY_4e8.m_UnityRuntimeReferenceData.instanceID = (int)pUVar33;
  UStackY_4e8.m_UnityRuntimeReferenceData.cachedPtr = pUVar29;
  pppuStackY_4d8 = &ppuStack_338;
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
  pEVar17 = (Earthworm *)PTR_DAT_0127c980;
  fStackY_500 = 0.0;
  puStackY_504 = (undefined4 *)0x0;
  pSStackY_4fc = (System_Collections_ArrayList *)0x0;
  pUVar6 = (UnityEngine_Object *)pEVar16->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar39 = '\0';
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    pUVar12 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pUVar6,
                         *(System_String **)(*(int *)(*(int *)pEVar17 + 0x50) + 0x134),(void *)0x0);
    cVar39 = '\0';
    if (pUVar12 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar12,(void *)0x0);
      cVar39 = '\0';
      pUVar6 = extraout_r0_05;
      if (pEVar16->animation != (UnityEngine_Animation *)0x0) {
        pUVar12 = UnityEngine.Animation::get_Item
                            (pEVar16->animation,
                             *(System_String **)(*(int *)(*(int *)pEVar17 + 0x50) + 0x134),
                             (void *)0x0);
        cVar39 = '\0';
        pUVar6 = extraout_r0_05;
        if (pUVar12 != (UnityEngine_AnimationState *)0x0) {
          pUVar18 = UnityEngine.AnimationState::get_clip(pUVar12,(void *)0x0);
          cVar39 = '\0';
          pUVar6 = extraout_r0_05;
          if (pUVar18 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar18,(void *)0x0);
            pTVar32 = (Timer *)pEVar16[1].patrolTarget.z;
            cVar39 = '\0';
            pUVar6 = extraout_r0_05;
            if (pTVar32 != (Timer *)0x0) {
              UVar45.w = extraout_r0_06;
              UVar45.z = extraout_r0_06;
              UVar45.y = (float)extraout_r0_05;
              UVar45.x = (float)extraout_r0_05;
              fVar24 = (float)extraout_r0_05 / extraout_r0_06;
              bVar1 = Timer::Ready(pTVar32,(void *)0x0);
              pUVar15 = extraout_r0_05;
              if (bVar1) {
                UVar45.x = 0.02;
                pUVar15 = extraout_r0_05;
                if (0.02 < fVar24) {
                  pTVar32 = (Timer *)pEVar16[1].patrolTarget.z;
                  cVar39 = '\0';
                  pUVar6 = extraout_r0_05;
                  if (pTVar32 == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do(pTVar32,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (pEVar16,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                  pUVar15 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                  pUVar6 = (UnityEngine_Object *)0x0;
                  if ((pUVar15 != (UnityEngine_Object *)0x0) &&
                     (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar6 = pUVar15;
                  }
                  cVar39 = '\0';
                  if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUVar29 = (UnityEngine_Animation *)0x0;
                  pUStackY_588 = pUVar6;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_51c + 0xc),pEVar16->enemyTransform);
                  cVar39 = '\0';
                  if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar41 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStackY_51c,pEVar16->enemyTransform)
                  ;
                  puStackY_524 = (undefined4 *)0x0;
                  UStackY_534.m_UnityRuntimeReferenceData.cachedPtr = (undefined4 *)0x0;
                  pUStackY_520 = (UnityEngine_GameObject *)0x0;
                  pUStackY_5a0 = (UnityEngine_GameObject *)0x0;
                  UnityEngine.Vector3::_ctor
                            (UVar41,x_12,y_11,z_11,
                             &UStackY_534.m_UnityRuntimeReferenceData.cachedPtr);
                  cVar39 = '\0';
                  pUVar6 = (UnityEngine_Object *)auStackY_51c._12_4_;
                  if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar41 = UnityEngine.Transform::get_forward(&UStackY_534,pEVar16->enemyTransform);
                  pUStackY_5a0 = UStackY_534.monitor;
                  puStackY_59c = (undefined4 *)UStackY_534.m_UnityRuntimeReferenceData.instanceID;
                  uStackY_598 = 0;
                  a_04.z = extraout_s3_11;
                  a_04.x = UVar41.y;
                  a_04.y = UVar41.z;
                  UVar41 = UnityEngine.Vector3::op_Multiply(&uStackY_540,UVar41.x,a_04,(void *)0x0);
                  pUStackY_5a0 = pUStackY_520;
                  puStackY_59c = (undefined4 *)uStackY_540;
                  uStackY_598 = uStackY_53c;
                  pUStackY_594 = (UnityEngine_Animation *)uStackY_538;
                  uStackY_590 = 0;
                  b_11.y = (float)extraout_s4_21;
                  b_11.x = (float)a_04.z;
                  b_11.z = extraout_s5_21;
                  UVar41 = UnityEngine.Vector3::op_Subtraction
                                     (&pUStackY_54c,UVar41,b_11,(void *)0x0);
                  fVar26 = UnityEngine.Random::Range((void *)0x0,UVar41.x,UVar41.y,(void *)0x0);
                  pUStackY_5a0 = (UnityEngine_GameObject *)0x0;
                  puStackY_59c = (undefined4 *)0x0;
                  UVar45 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_55c,fVar26,extraout_var_10._0_4_,
                                      extraout_var_10._4_4_,(void *)0x0);
                  pUStackY_5a0 = pUStackY_544;
                  puStackY_59c = pvStackY_55c;
                  uStackY_598 = uStackY_558;
                  pUStackY_594 = pUStackY_554;
                  uStackY_590 = uStackY_550;
                  uStackY_58c = 0;
                  rotation_04.x = UVar45.w;
                  rotation_04.y = (float)extraout_s4_22;
                  rotation_04.w = (float)extraout_s6_04;
                  rotation_04.z = (float)extraout_s5_22;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUStackY_588,UVar45._0_12_,rotation_04,pUStackY_54c);
                  pUVar15 = pUStackY_548;
                  pUVar29 = pUStackY_54c;
                }
              }
              cVar39 = '\0';
              pUVar6 = pUVar15;
              if ((Timer *)pEVar16[1].collider != (Timer *)0x0) {
                bVar1 = Timer::Ready((Timer *)pEVar16[1].collider,(void *)0x0);
                pUVar6 = (UnityEngine_Object *)pEVar17;
                if (bVar1) {
                  UVar45.x = 0.33;
                  if (0.33 < fVar24) {
                    cVar39 = '\0';
                    pUVar6 = pUVar15;
                    if ((Timer *)pEVar16[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                    Timer::Do((Timer *)pEVar16[1].collider,(void *)0x0);
                    EnemyBoss::PlaySoundSingle
                              (pEVar16,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                    pUVar6 = UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0)
                    ;
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar6 != (UnityEngine_Object *)0x0) &&
                       (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar6;
                    }
                    cVar39 = '\0';
                    pUVar6 = pUVar15;
                    if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    pUStackY_588 = (UnityEngine_Object *)pEVar17;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStackY_574 + 0xc),pEVar16->enemyTransform
                              );
                    cVar39 = '\0';
                    if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    auVar61._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_574,pEVar16->enemyTransform);
                    auVar61._12_4_ = x_13;
                    pUStackY_5a0 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Vector3::_ctor(auVar61._0_12_,x_13,y_12,z_12,&puStackY_504);
                    fVar26 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar61._0_4_,auVar61._4_4_,(void *)0x0);
                    pUStackY_5a0 = (UnityEngine_GameObject *)0x0;
                    puStackY_59c = (undefined4 *)0x0;
                    UVar45 = UnityEngine.Quaternion::EulerAngles
                                       (&pvStackY_584,fVar26,extraout_var_11._0_4_,
                                        extraout_var_11._4_4_,(void *)0x0);
                    pUStackY_5a0 = (UnityEngine_GameObject *)pSStackY_4fc;
                    puStackY_59c = pvStackY_584;
                    uStackY_598 = uStackY_580;
                    pUStackY_594 = pUStackY_57c;
                    uStackY_590 = uStackY_578;
                    uStackY_58c = 0;
                    rotation_05.x = UVar45.w;
                    rotation_05.y = (float)extraout_s4_23;
                    rotation_05.w = (float)extraout_s6_05;
                    rotation_05.z = (float)extraout_s5_23;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar45._0_12_,rotation_05,puStackY_504);
                    pUVar6 = pUStackY_588;
                    pUVar29 = pUStackY_57c;
                  }
                }
                auVar62._8_8_ = UVar45._8_8_;
                auVar62._0_8_ = 0x3f0000003f000000;
                cVar39 = NAN(fVar24);
                if (0.5 < fVar24) {
                  pEVar17 = (Earthworm *)pEVar16->animation;
                  if (((*(byte *)((int)pUVar6->klass + 0xad) & 1) != 0) &&
                     (cVar39 = '\0', *(int *)((int)pUVar6->klass + 0x60) == 0)) {
                    auVar62._0_4_ = func_0x00e97f1c();
                    auVar62._4_12_ = extraout_var_12;
                  }
                  if ((pEVar17 == (Earthworm *)0x0) ||
                     (pUVar12 = UnityEngine.Animation::get_Item
                                          ((UnityEngine_Animation *)pEVar17,
                                           *(System_String **)
                                            (*(int *)((int)pUVar6->klass + 0x50) + 0x134),
                                           (void *)0x0),
                     pUVar12 == (UnityEngine_AnimationState *)0x0)) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar12,auVar62._0_4_,(void *)0x3fc00000);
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
  pEVar20 = (Earthworm *)func_0x00e899f0();
  pUVar15 = pUVar6;
  if (cVar39 != '\0') {
    puStackY_5b4 = (undefined1 *)((int)&pEVar17[-1].superRushTimeOut + 1);
    iStackY_5a4 = (int)&UNK_00015000 - extraout_r3_09;
    ppUVar38 = (UnityEngine_GameObject **)auStackY_5bc;
    pUVar15 = (UnityEngine_Object *)0x1302584;
    pEVar17 = pEVar20;
    pUStackY_5b0 = pUVar6;
    pUStackY_5ac = pUVar29;
    ppppuStackY_5a8 = &pppuStackY_4d8;
  }
  if ((char)pUVar15[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    *(undefined1 *)&pUVar15[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar5 = get_Probability1(pEVar17,method_01);
  puVar34 = PTR_DAT_0127cac4;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar34;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(ppUVar38,0xd,pEVar17);
    (*ppUVar38[1]->klass)(*ppUVar38,uVar2);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar17,(void *)0x0);
  }
  else {
    iVar5 = get_Probability2(pEVar17,method_02);
    puVar34 = PTR_DAT_0127d734;
    if (iVar4 < iVar5) {
      iVar4 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar34;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
      func_0x00e97d5c(ppUVar38,0xd,pEVar17);
      (*ppUVar38[1]->klass)(*ppUVar38,uVar2);
    }
    else {
      iVar5 = get_Probability3(pEVar17,method_03);
      puVar34 = PTR_DAT_0127d734;
      if (iVar4 < iVar5) {
        iVar4 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar34;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
        func_0x00e97d5c(ppUVar38,0xd,pEVar17);
        (*ppUVar38[1]->klass)(*ppUVar38,uVar2);
      }
      else {
        iVar5 = get_Probability4(pEVar17,method_04);
        puVar34 = PTR_DAT_0127d734;
        iVar22 = *(int *)PTR_DAT_0127d734;
        if (iVar4 < iVar5) {
          if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar34;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x20);
          func_0x00e97d5c(ppUVar38,0xd,pEVar17);
          (*ppUVar38[1]->klass)(*ppUVar38,uVar2);
        }
        else {
          if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar34;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x18);
          func_0x00e97d5c(ppUVar38,0xd,pEVar17);
          (*ppUVar38[1]->klass)(*ppUVar38,uVar2);
        }
      }
    }
  }
  return;
}
