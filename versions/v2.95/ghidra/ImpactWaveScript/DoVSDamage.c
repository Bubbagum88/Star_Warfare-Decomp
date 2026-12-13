// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ImpactWaveScript__DoVSDamage (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb6fbc

/* WARNING: Removing unreachable block (ram,0x000bbb54) */
/* WARNING: Removing unreachable block (ram,0x000bb54c) */
/* WARNING: Removing unreachable block (ram,0x000bb89e) */
/* WARNING: Removing unreachable block (ram,0x000bbb56) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::DoVSDamage(ImpactWaveScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_05;
  System_DateTime d1;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  WeaponUpgrade *pWVar3;
  bool bVar4;
  short enemyID;
  UserState *pUVar5;
  AudioManager *pAVar6;
  UnityEngine_Camera *pUVar7;
  UnityEngine_Transform *pUVar8;
  float *pfVar9;
  UnityEngine_Object *pUVar10;
  undefined4 extraout_r0;
  undefined *puVar11;
  undefined4 *puVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  Player *__this_06;
  Weapon *w;
  undefined4 uVar14;
  GameApp *pGVar15;
  GameMode *pGVar16;
  GameWorld *pGVar17;
  void *pvVar18;
  float extraout_r0_00;
  PenerateHitInfo *item;
  RemotePlayer *__this_07;
  float extraout_r0_01;
  ImpactWaveScript *pIVar19;
  void *method_00;
  UnityEngine_Collider *pUVar20;
  UnityEngine_GameObject *pUVar21;
  PlayerHitPlayerRequest *__this_08;
  uint uVar22;
  int iVar23;
  LocalPlayer *pLVar24;
  Timer *__this_09;
  SendPacketCache *__this_10;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *message;
  int iVar25;
  System_AsyncCallback *__this_11;
  float *pfVar26;
  Enemy *method_01;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UnityEngine_Collider *extraout_r1_03;
  PenerateHitInfo *extraout_r1_04;
  int iVar27;
  UserState *extraout_r1_05;
  UserState *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  undefined *extraout_r1_10;
  void *method_02;
  undefined4 extraout_r1_11;
  void *method_03;
  UserState *extraout_r2;
  UserState *extraout_r2_00;
  UserState *extraout_r2_01;
  UserState *extraout_r2_02;
  UserState *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *method_05;
  void *method_06;
  code *pcVar28;
  int extraout_r2_05;
  int extraout_r2_06;
  void *pvVar29;
  int extraout_r2_07;
  int extraout_r2_08;
  uint extraout_r3;
  uint extraout_r3_00;
  void *extraout_r3_01;
  undefined4 extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *__this_12;
  AudioManager *pAVar30;
  UserState *pUVar31;
  UserState *pUVar32;
  undefined8 *puVar33;
  UserState *pUVar34;
  Enemy *__this_13;
  undefined4 uVar35;
  NetworkManager *pNVar36;
  UserState *pUVar37;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *unaff_r11;
  UserState **ppUVar38;
  char cVar39;
  char cVar40;
  float fVar41;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar42;
  UnityEngine_Vector3 UVar43;
  undefined4 extraout_s3;
  undefined1 auVar44 [16];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar47 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar63;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar48 [16];
  UnityEngine_Quaternion UVar49;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar52 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar55 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar56 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar59 [16];
  float x;
  undefined1 auVar60 [16];
  undefined4 extraout_s3_15;
  undefined1 extraout_var_09 [12];
  undefined1 auVar61 [16];
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined1 auVar62 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float y_01;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z_01;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar64;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar65;
  longlong lVar66;
  System_TimeSpan __this_14;
  System_TimeSpan __this_15;
  System_TimeSpan __this_16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UserState *pUStackY_5dc;
  UserState *pUStackY_5d8;
  undefined4 uStackY_5d4;
  void *pvStackY_5d0;
  UserState *pUStackY_5cc;
  Enemy *pEStackY_5c8;
  undefined4 uStackY_5c4;
  undefined1 auStackY_5c0 [24];
  undefined1 auStackY_5a8 [16];
  UserState *pUStackY_598;
  undefined4 uStackY_594;
  UnityEngine_Transform UStackY_590;
  undefined4 *puStackY_580;
  UserState *pUStackY_57c;
  UserState *pUStackY_578;
  UserState *pUStackY_574;
  AudioManager *pAStackY_570;
  UserState *pUStackY_56c;
  UserState *pUStackY_568;
  undefined1 **ppuStackY_564;
  code *pcStackY_560;
  UnityEngine_RaycastHit *pUVar67;
  void *in_stack_fffffac0;
  undefined1 auStack_524 [16];
  UserState *pUStack_514;
  UserState *pUStack_510;
  void *pvStack_50c;
  undefined8 uStack_508;
  bool bStack_500;
  bool bStack_4ff;
  bool bStack_4fe;
  undefined1 uStack_4fd;
  UnityEngine_Transform UStack_4fc;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined1 auStack_4e4 [16];
  float fStack_4d4;
  undefined4 uStack_4d0;
  void *apvStack_4cc [3];
  undefined1 auStack_4c0 [12];
  UnityEngine_Transform UStack_4b4;
  int iStack_4a4;
  void *pvStack_4a0;
  undefined8 uStack_49c;
  int iStack_494;
  undefined1 auStack_490 [24];
  void *pvStack_478;
  undefined4 uStack_474;
  UserState *pUStack_470;
  undefined1 auStack_46c [20];
  undefined4 uStack_458;
  undefined8 uStack_454;
  int iStack_44c;
  UnityEngine_RaycastHit UStack_448;
  undefined4 uStack_41c;
  float fStack_418;
  float fStack_414;
  UnityEngine_Collider *pUStack_410;
  UserState *pUStack_40c;
  UserState *pUStack_408;
  UserState *pUStack_404;
  UserState *pUStack_400;
  UserState *pUStack_3fc;
  AudioManager *pAStack_3f8;
  UserState *pUStack_3f4;
  UserState *pUStack_3f0;
  undefined1 *puStack_3ec;
  undefined4 uStack_3e8;
  void *in_stack_fffffc38;
  undefined1 auStack_3ac [16];
  void *pvStack_39c;
  void *pvStack_398;
  void *pvStack_394;
  undefined8 uStack_390;
  undefined4 uStack_388;
  UnityEngine_Transform UStack_384;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined1 auStack_36c [16];
  float fStack_35c;
  float fStack_358;
  void *pvStack_354;
  undefined8 uStack_350;
  undefined1 auStack_348 [12];
  UnityEngine_Transform UStack_33c;
  UserState *pUStack_32c;
  UserState *pUStack_328;
  undefined8 uStack_324;
  undefined4 uStack_31c;
  undefined1 auStack_318 [16];
  UserState *pUStack_308;
  UserState *pUStack_304;
  Promotion *pPStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined1 auStack_2f4 [12];
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  UnityEngine_RaycastHit UStack_2d0;
  undefined4 uStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  UnityEngine_Collider *pUStack_298;
  UserState *pUStack_294;
  UserState *pUStack_290;
  UserState *pUStack_28c;
  UserState *pUStack_288;
  UserState *pUStack_284;
  LocalPlayer *pLStack_280;
  UserState *pUStack_27c;
  UserState *pUStack_278;
  undefined1 auStack_274 [8];
  undefined4 uStack_254;
  UserState *pUVar68;
  void *in_stack_fffffdcc;
  undefined1 auStack_218 [56];
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  PenerateHitInfo *pPStack_1d8;
  UserState *pUStack_1d4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [16];
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  UnityEngine_Transform UStack_190;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  void *pvStack_15c;
  WeaponUpgrade *pWStack_158;
  UserState *pUStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  WeaponUpgrade *pWStack_148;
  UserState *pUStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  WeaponUpgrade *pWStack_138;
  UserState *pUStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  void *pvStack_124;
  void *pvStack_120;
  WeaponUpgrade *pWStack_11c;
  UserState *pUStack_118;
  void *pvStack_114;
  void *pvStack_110;
  WeaponUpgrade *pWStack_10c;
  UserState *pUStack_108;
  void *pvStack_104;
  WeaponUpgrade *pWStack_100;
  UserState *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  WeaponUpgrade *pWStack_f0;
  UserState *pUStack_ec;
  UserState *pUStack_e8;
  UserState *pUStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  WeaponUpgrade *pWStack_d8;
  UserState *pUStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  WeaponUpgrade *pWStack_c8;
  UserState *pUStack_c4;
  UnityEngine_Animation *pUStack_c0;
  UnityEngine_Rigidbody *pUStack_bc;
  UnityEngine_Transform *pUStack_b8;
  UnityEngine_Transform *pUStack_b4;
  ImpactWaveScript *pIStack_b0;
  GameWorld *pGStack_ac;
  LocalPlayer *pLStack_a8;
  UserState *pUStack_a4;
  Player *pPStack_a0;
  UserState *pUStack_9c;
  UserState *pUStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  UserState *pUStack_74;
  AStarPathFinding *pAStack_70;
  Timer *pTStack_6c;
  
  cVar40 = cRam0141c9e0;
  pUVar32 = (UserState *)((int)register0x00000054 + -8);
  pTStack_6c = (Timer *)(auStack_274 + 0x24);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258a84;
  pAStack_70 = (AStarPathFinding *)&UNK_000bb43d;
  pIStack_b0 = __this;
  pUStack_74 = pUVar32;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar40 == '\0') {
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar14;
    cRam0141c9e0 = '\x01';
  }
  pUVar37 = (UserState *)PTR_DAT_0127cb14;
  pvStack_120 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pWStack_11c = *(WeaponUpgrade **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_118 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e0 = (void *)0x0;
  __this_13 = (Enemy *)&pvStack_d0;
  pvStack_f8 = (void *)0x0;
  pUStack_e4 = (UserState *)0x0;
  uStack_130 = 0;
  pUStack_e8 = (UserState *)0x0;
  uStack_128 = 0;
  pvStack_114 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  pvStack_110 = pvStack_120;
  pWStack_10c = pWStack_11c;
  pUStack_108 = pUStack_118;
  pvStack_104 = pvStack_120;
  pWStack_100 = pWStack_11c;
  pUStack_fc = pUStack_118;
  pvStack_f4 = pvStack_120;
  pWStack_f0 = pWStack_11c;
  pUStack_ec = pUStack_118;
  pvStack_dc = pvStack_120;
  pWStack_d8 = pWStack_11c;
  pUStack_d4 = pUStack_118;
  pvStack_cc = pvStack_120;
  pWStack_c8 = pWStack_11c;
  pUStack_c4 = pUStack_118;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_90 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pEStack_90 = (void *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  cVar40 = (int)pGVar15 < 0;
  if (pGVar15 == (GameApp *)0x0) {
LAB_000bbb7c:
    cVar39 = '\0';
    pEStack_90 = (void *)0xffffffff;
    func_0x00e899f0();
LAB_000bbb82:
    pUVar31 = (UserState *)0xffffffff;
    pEStack_90 = (void *)0xffffffff;
    func_0x00e899f0();
    pEStack_90 = (void *)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_000bbb96;
  }
  pEStack_90 = (void *)0xffffffff;
  pGStack_ac = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  cVar40 = (int)pGStack_ac < 0;
  cVar39 = '\0';
  if (pGStack_ac == (GameWorld *)0x0) goto LAB_000bbb82;
  pEStack_90 = (void *)0xffffffff;
  pLStack_a8 = GameWorld::GetPlayer(pGStack_ac,(void *)0x0);
  pEStack_90 = (void *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  cVar40 = (int)pGVar15 < 0;
  if (pGVar15 == (GameApp *)0x0) goto LAB_000bbb7c;
  pEStack_90 = (void *)0xffffffff;
  pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
  cVar40 = (int)pGVar16 < 0;
  cVar39 = '\0';
  if (pGVar16 == (GameMode *)0x0) goto LAB_000bbb82;
  pEStack_90 = (void *)0xffffffff;
  bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
  if ((!bVar4) || (pIStack_b0->isLocal == false)) {
LAB_000bbb5a:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
    pEStack_90 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pEStack_90 = (void *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  cVar40 = (int)pGVar15 < 0;
  if (pGVar15 == (GameApp *)0x0) goto LAB_000bbb7c;
  auStack_218._24_4_ = pUVar37;
  pEStack_90 = (void *)0xffffffff;
  pGVar17 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  cVar40 = (int)pGVar17 < 0;
  cVar39 = '\0';
  if (pGVar17 == (GameWorld *)0x0) goto LAB_000bbb82;
  pEStack_90 = (void *)0xffffffff;
  pvVar18 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
  cVar40 = (int)pvVar18 < 0;
  if (pvVar18 == (void *)0x0) goto LAB_000bbb7c;
  pEStack_90 = (void *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_140,pvVar18);
  pUStack_1d4 = (UserState *)0x0;
  pvStack_d0 = pvStack_140;
  pvStack_cc = pvStack_13c;
  pWStack_c8 = pWStack_138;
  pUStack_c4 = pUStack_134;
  auStack_218._44_4_ = PTR_DAT_0127cacc;
  auStack_218._36_4_ = PTR_DAT_0127cae0;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d178;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1c4;
  auStack_218._52_4_ = PTR_DAT_0127d210;
  auStack_218._48_4_ = PTR_DAT_0127c314;
  auStack_218._20_4_ = PTR_DAT_0127d368;
  auStack_218._16_4_ = PTR_DAT_0127d26c;
  auStack_218._28_4_ = PTR_DAT_0127d4b8;
  auStack_218._12_4_ = PTR_DAT_0127cc1c;
  auStack_218._8_4_ = PTR_DAT_0127cc34;
  auStack_218._40_4_ = 0;
LAB_000bbac4:
  do {
    pEStack_90 = (void *)0x42;
    pUStack_a4 = pUStack_1d4;
    pUStack_98 = pUStack_1d4;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pvStack_d0,*(void **)auStack_218._44_4_);
    uVar22 = (uint)bVar4;
    cVar39 = SBORROW4(uVar22,1);
    cVar40 = (int)(uVar22 - 1) < 0;
    if (uVar22 == 1) {
      pUStack_98 = pUStack_a4;
      pEStack_90 = (void *)0x43;
      pPStack_a0 = (Player *)
                   System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&pvStack_d0,*(void **)auStack_218._36_4_);
      pvVar18 = pIStack_b0->penetratingTargets;
      if (pvVar18 == (void *)0x0) {
        pUStack_9c = pUStack_a4;
        pEStack_90 = (void *)0x1;
        func_0x00e899f0();
        pvVar18 = extraout_r1_02;
      }
      pUStack_98 = pUStack_a4;
      pEStack_90 = (void *)0x2;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_150,pvVar18);
      pvStack_e0 = pvStack_150;
      pvStack_dc = pvStack_14c;
      pWStack_d8 = pWStack_148;
      pUStack_d4 = pUStack_144;
      do {
        pEStack_90 = (void *)0x7;
        bVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&pvStack_e0,(void *)*puStack_1dc);
        if (!bVar4) {
          pPStack_1d8 = (PenerateHitInfo *)0x0;
          break;
        }
        pEStack_90 = (void *)0x8;
        pPStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (&pvStack_e0,(void *)*puStack_1e0);
        if (pPStack_a0 == (Player *)0x0) {
          pEStack_90 = (void *)0x3;
          func_0x00e899f0();
        }
        pEStack_90 = (void *)0x4;
        iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
        uVar65 = CONCAT44(pPStack_1d8,iVar23);
        if (pPStack_1d8 == (PenerateHitInfo *)0x0) {
          pEStack_90 = (void *)0x5;
          uVar65 = func_0x00e899f0();
        }
      } while ((int)uVar65 != *(int *)((int)((ulonglong)uVar65 >> 0x20) + 8));
      pUVar37 = (UserState *)0xad;
      pUStack_1d4 = (UserState *)0xad;
      UStack_16c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_e0;
      pvStack_15c = pvStack_dc;
      pWStack_158 = pWStack_d8;
      pUStack_154 = pUStack_d4;
      pUStack_98 = (UserState *)0xad;
      pEStack_90 = (void *)0x9;
      iVar23 = func_0x00e91990(*(undefined4 *)auStack_218._52_4_);
      if (iVar23 == 0) {
        pUStack_9c = (UserState *)0xad;
        pEStack_90 = (void *)0xa;
        func_0x00e899f0();
        pUStack_1d4 = (UserState *)extraout_r1_03;
      }
      pEStack_90 = (void *)0xb;
      pUStack_98 = pUStack_1d4;
      func_0x00e97d9c(&pUStack_c0,0,*(undefined4 *)auStack_218._48_4_);
      pUStack_98 = (UserState *)0xad;
      pEStack_90 = (void *)0xc;
      (*pUStack_bc->klass)(pUStack_c0);
      pUStack_1d4 = (UserState *)0x0;
      if (pPStack_1d8 == (PenerateHitInfo *)0x0) {
        pIVar19 = pIStack_b0;
        if (pPStack_a0 == (Player *)0x0) {
          pEStack_90 = (void *)0xe;
          pUStack_9c = pUStack_1d4;
          pIVar19 = (ImpactWaveScript *)func_0x00e899f0();
          pUStack_1d4 = extraout_r2;
        }
        pvVar18 = pIVar19->penetratingTargets;
        pEStack_90 = (void *)0xf;
        pUStack_98 = pUStack_1d4;
        iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
        pEStack_90 = (void *)0x10;
        pUStack_98 = pUStack_1d4;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pEStack_90 = (void *)0x11;
        pUStack_98 = pUStack_1d4;
        item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)auStack_218._20_4_);
        pEStack_90 = (void *)0x12;
        pUStack_98 = pUStack_1d4;
        System.Object::_ctor(item,(void *)0x0);
        item->enemyID = iVar23;
        item->lastHitTime = extraout_r0_00;
        if (pvVar18 == (void *)0x0) {
          pEStack_90 = (void *)0x13;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          item = extraout_r1_04;
          pvVar18 = extraout_r3_01;
        }
        pEStack_90 = (void *)0x14;
        pUStack_98 = pUStack_1d4;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pvVar18,item,*(void **)auStack_218._16_4_);
        pUVar37 = pUStack_1d4;
      }
      else {
        pEStack_90 = (void *)0x15;
        pUStack_98 = pUStack_1d4;
        bVar4 = PenerateHitInfo::CouldHit(pPStack_1d8,pPStack_1d8);
        if (!bVar4) goto LAB_000bbac4;
      }
      pEStack_90 = (void *)0x16;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Debug::Log((void *)0x0,*(void **)auStack_218._28_4_,(void *)0x0);
      if (((*(byte *)(*(int *)auStack_218._24_4_ + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)auStack_218._24_4_ + 0x60) == 0)) {
        pEStack_90 = (void *)0x17;
        pUStack_98 = pUStack_1d4;
        func_0x00e97f1c();
      }
      pEStack_90 = (void *)0x18;
      pUStack_98 = pUStack_1d4;
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      uVar65 = CONCAT44(pUStack_1d4,pGVar15);
      if (pGVar15 == (GameApp *)0x0) {
        pEStack_90 = (void *)0x19;
        pUStack_9c = pUStack_1d4;
        uVar65 = func_0x00e899f0();
      }
      pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
      pEStack_90 = (void *)0x1a;
      pGVar16 = GameApp::GetGameMode((GameApp *)uVar65,(void *)0x0);
      uVar65 = CONCAT44(pUStack_1d4,pGVar16);
      if (pGVar16 == (GameMode *)0x0) {
        pEStack_90 = (void *)0x1b;
        pUStack_9c = pUStack_1d4;
        uVar65 = func_0x00e899f0();
      }
      pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
      pEStack_90 = (void *)0x1c;
      bVar4 = GameMode::IsTeamMode((GameMode *)uVar65,(void *)0x0);
      if (bVar4) {
        pUVar31 = pUStack_1d4;
        if (pPStack_a0 == (Player *)0x0) {
          pEStack_90 = (void *)0x1d;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          pUVar31 = extraout_r1_06;
        }
        pEStack_90 = (void *)0x1e;
        pUStack_98 = pUVar31;
        iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
        pEStack_90 = (void *)0x1f;
        pUStack_98 = pUStack_1d4;
        __this_07 = GameWorld::GetRemotePlayerByUserID(pGStack_ac,iVar23,(void *)0x0);
        if (__this_07 == (RemotePlayer *)0x0) goto LAB_000bbac4;
        pEStack_90 = (void *)0x20;
        pUStack_98 = pUStack_1d4;
        bVar4 = Player::IsSameTeam((Player *)__this_07,(Player *)pLStack_a8,(void *)0x0);
        if (bVar4) goto LAB_000bbac4;
      }
      if (pPStack_a0 == (Player *)0x0) {
        pEStack_90 = (void *)0x21;
        pUStack_9c = pUStack_1d4;
        func_0x00e899f0();
        pUStack_1d4 = extraout_r1_05;
      }
      pEStack_90 = (void *)0x22;
      pUStack_98 = pUStack_1d4;
      pUVar8 = Player::GetTransform(pPStack_a0,(void *)0x0);
      uVar65 = CONCAT44(pUVar8,pUStack_1d4);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (void *)0x23;
        pUStack_9c = pUStack_1d4;
        uVar65 = func_0x00e899f0();
      }
      pUStack_98 = (UserState *)uVar65;
      pEStack_90 = (void *)0x24;
      auVar60._0_12_ =
           UnityEngine.Transform::get_position(&UStack_16c,(void *)((ulonglong)uVar65 >> 0x20));
      auVar60._12_4_ = x;
      uStack_174 = 0;
      uStack_178 = 0;
      uStack_170 = 0;
      pEStack_90 = (void *)0x25;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Vector3::_ctor(auVar60._0_12_,x,y_01,z_01,&uStack_178);
      pUVar37 = (UserState *)0x26;
      pEStack_90 = (void *)0x26;
      UVar43.x = auVar60._12_4_;
      UVar43.y = (float)extraout_s4_14;
      UVar43.z = extraout_s5_14;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Vector3::op_Addition
                (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,auVar60._0_12_,UVar43,(void *)0x0
                );
      pUVar8 = pIStack_b0->proTransform;
      pUVar31 = pUStack_1d4;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (void *)0x27;
        pUStack_9c = pUStack_1d4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
        pUVar31 = extraout_r2_00;
      }
      pEStack_90 = (void *)0x28;
      pUStack_98 = pUVar31;
      UVar43 = UnityEngine.Transform::get_position(&UStack_190,pUVar8);
      pEStack_90 = (void *)0x29;
      b_05.y = (float)extraout_s4_15;
      b_05.x = (float)extraout_s3_15;
      b_05.z = extraout_s5_15;
      pUStack_98 = pUStack_1d4;
      UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_19c,UVar43,b_05,(void *)0x0);
      uStack_128 = uStack_194;
      uStack_130 = uStack_19c;
      pEStack_90 = (void *)0x2a;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Vector3::get_sqrMagnitude(UVar43,&uStack_130);
      auVar61._4_4_ = extraout_r0_01;
      auVar61._0_4_ = extraout_r0_01;
      auVar61._12_4_ = extraout_var_09._8_4_;
      auVar61._8_4_ = pIStack_b0->explodeRadius;
      uVar65 = FloatVectorMult(auVar61._8_8_,auVar61._8_8_,2,0x20);
      if (extraout_r0_01 < (float)uVar65) {
        pUVar8 = pIStack_b0->proTransform;
        pUVar37 = pUStack_1d4;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          pEStack_90 = (void *)0x2b;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          pUVar8 = extraout_r1_08;
          pUVar37 = extraout_r2_01;
        }
        pEStack_90 = (void *)0x2c;
        pUStack_98 = pUVar37;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1b4 + 0xc),pUVar8);
        pUVar8 = pIStack_b0->proTransform;
        pUVar37 = pUStack_1d4;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          pEStack_90 = (void *)0x2d;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          pUVar8 = extraout_r1_09;
          pUVar37 = extraout_r2_02;
        }
        pEStack_90 = (void *)0x2e;
        pUStack_98 = pUVar37;
        UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1b4,pUVar8);
        pEStack_90 = (void *)0x2f;
        b_06.y = (float)extraout_s4_16;
        b_06.x = (float)extraout_s3_16;
        b_06.z = extraout_s5_16;
        pUStack_98 = pUStack_1d4;
        auVar62._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar43,b_06,(void *)0x0);
        pEStack_90 = (void *)0x30;
        __this_00.m_Direction.z = (float)uStack_1bc;
        __this_00.m_Direction.y = (float)uStack_1c0;
        __this_00.m_Origin.y = (float)auStack_1b4._12_4_;
        __this_00.m_Origin.x = (float)&pvStack_f8;
        __this_00.m_Origin.z = (float)(undefined4)uStack_1a4;
        __this_00.m_Direction.x = (float)uStack_1a4._4_4_;
        direction_01.y = (float)b_06.y;
        direction_01.x = (float)extraout_s3_17;
        direction_01.z = b_06.z;
        auVar62._12_4_ = extraout_s3_17;
        pUStack_98 = pUStack_1d4;
        UnityEngine.Ray::_ctor(__this_00,auVar62._0_12_,direction_01,pvStack_1b8);
        unaff_r11 = pUStack_e4;
        unaff_r10 = pUStack_e8;
        unaff_r8 = pUStack_ec;
        pWVar3 = pWStack_f0;
        pvVar29 = pvStack_f4;
        pvVar18 = pvStack_f8;
        fVar41 = auVar62._0_4_;
        fVar64 = pIStack_b0->explodeRadius;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar64);
        iVar23 = *(int *)auStack_218._12_4_;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          pEStack_90 = (void *)0x31;
          pUStack_98 = pUStack_1d4;
          fVar41 = (float)func_0x00e97f1c();
          iVar23 = *(int *)auStack_218._12_4_;
        }
        pUVar37 = (UserState *)&pvStack_124;
        iVar23 = *(int *)(iVar23 + 0x50);
        pEStack_90 = (void *)0x32;
        uVar14 = 0;
        method_00 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                            1 << (*(uint *)(iVar23 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar23 + 4) & 0x1f));
        ray.m_Direction.y = (float)unaff_r10;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = (float)unaff_r11;
        ray.m_Origin.y = (float)pvVar29;
        ray.m_Origin.x = (float)pvVar18;
        ray.m_Origin.z = (float)pWVar3;
        pUVar31 = unaff_r8;
        pUVar34 = unaff_r10;
        pUVar5 = unaff_r11;
        pUVar68 = pUVar37;
        pUStack_98 = pUStack_1d4;
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,(UnityEngine_RaycastHit *)pUVar37,fVar41,(int)fVar64,
                           method_00);
        if (bVar4) {
          pEStack_90 = (void *)0x33;
          __this_01.m_Normal.z = (float)pUVar34;
          __this_01.m_Normal.y = (float)pUVar31;
          __this_01.m_FaceID = (int)pUVar5;
          __this_01.m_Distance = (float)pUVar68;
          __this_01.m_UV.x = fVar64;
          __this_01.m_UV.y = (float)method_00;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar14;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&pvStack_124;
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)pUStack_1d4;
          pUStack_98 = pUStack_1d4;
          pUVar20 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffdcc);
          uVar65 = CONCAT44(pUStack_1d4,pUVar20);
          if (pUVar20 == (UnityEngine_Collider *)0x0) {
            pEStack_90 = (void *)0x34;
            pUStack_9c = pUStack_1d4;
            uVar65 = func_0x00e899f0();
          }
          pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
          pEStack_90 = (void *)0x35;
          pUVar21 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)uVar65,(void *)0x0);
          uVar65 = CONCAT44(pUStack_1d4,pUVar21);
          if (pUVar21 == (UnityEngine_GameObject *)0x0) {
            pEStack_90 = (void *)0x36;
            pUStack_9c = pUStack_1d4;
            uVar65 = func_0x00e899f0();
          }
          pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
          pEStack_90 = (void *)0x37;
          iVar23 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar65,(void *)0x0);
          iVar25 = *(int *)auStack_218._12_4_;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            pEStack_90 = (void *)0x38;
            pUStack_98 = pUStack_1d4;
            func_0x00e97f1c();
            iVar25 = *(int *)auStack_218._12_4_;
          }
          if (iVar23 == *(int *)(*(int *)(iVar25 + 0x50) + 0x24)) {
            iVar27 = pIStack_b0->damage;
            pEStack_90 = (void *)0x39;
            pUStack_98 = pUStack_1d4;
            iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
            iVar25 = pIStack_b0->gunType;
            pEStack_90 = (void *)0x3a;
            pUStack_98 = pUStack_1d4;
            __this_08 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)auStack_218._8_4_);
            pEStack_90 = (void *)0x3b;
            pUStack_98 = pUStack_1d4;
            PlayerHitPlayerRequest::_ctor
                      (__this_08,(short)iVar27,iVar23,false,(byte)iVar25,(void *)0x0);
            if (((*(byte *)(*(int *)auStack_218._24_4_ + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)auStack_218._24_4_ + 0x60) == 0)) {
              pEStack_90 = (void *)0x3c;
              pUStack_98 = pUStack_1d4;
              func_0x00e97f1c();
            }
            pEStack_90 = (void *)0x3d;
            pUStack_98 = pUStack_1d4;
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar65 = CONCAT44(pUStack_1d4,pGVar15);
            if (pGVar15 == (GameApp *)0x0) {
              pEStack_90 = (void *)0x3e;
              pUStack_9c = pUStack_1d4;
              uVar65 = func_0x00e899f0();
            }
            pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
            pEStack_90 = (void *)0x3f;
            pNVar36 = GameApp::GetNetworkManager((GameApp *)uVar65,(void *)0x0);
            uVar65 = CONCAT44(pUStack_1d4,pNVar36);
            if (pNVar36 == (NetworkManager *)0x0) {
              pEStack_90 = (void *)0x40;
              pUStack_9c = pUStack_1d4;
              uVar65 = func_0x00e899f0();
            }
            pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
            pEStack_90 = (void *)0x41;
            NetworkManager::SendRequest((NetworkManager *)uVar65,__this_08,(void *)0x0);
          }
        }
      }
      goto LAB_000bbac4;
    }
    pUVar31 = (UserState *)0x264;
    __this_13 = (Enemy *)0xffffffff;
    pEStack_90 = (void *)0xffffffff;
    iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar23 != 0) {
      pEStack_90 = (void *)0xffffffff;
      func_0x00e97d9c(&pUStack_b8,0,*(undefined4 *)auStack_218._48_4_);
      pEStack_90 = (void *)0xffffffff;
      (*pUStack_b4->klass)(pUStack_b8);
      goto LAB_000bbb5a;
    }
LAB_000bbb96:
    pEStack_90 = __this_13;
    func_0x00e899f0();
    pEStack_90 = (void *)0xffffffff;
    func_0x00085808(auStack_218._40_4_);
    pUStack_1d4 = extraout_r2_03;
  } while (cVar40 == cVar39);
  uStack_254 = (UserState *)0xbbba9;
  if (cRam0141c9e4 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar23;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) {
    iVar23 = func_0x00e899f0();
    *(undefined4 *)(iVar23 + 0x120) = 0x42c80000;
    if (cRam0141cc3c == '\x01') {
      uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar14 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
      cRam0141cc3c = '\x01';
    }
    *(undefined4 *)(iVar23 + 0x50) = 1;
    *(undefined4 *)(iVar23 + 0xa4) = 5;
    __this_09 = (Timer *)func_0x00e919f4(uVar14);
    Timer::_ctor(__this_09,(void *)0x0);
    *(Timer **)(iVar23 + 0xd0) = __this_09;
    *(undefined1 *)(iVar23 + 0xd4) = 1;
    return;
  }
  pGVar17 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  if (pGVar17 == (GameWorld *)0x0) {
    return;
  }
  pLVar24 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
  if (pLVar24 == (LocalPlayer *)0x0) {
    return;
  }
  uVar65 = FixedToFP(CONCAT44(extraout_r3_03 << 4,extraout_r3_03 << 4),0,0,0,0x20);
  uVar65 = FloatVectorMult(uVar65,0x3f0000003f000000,2,0x20);
  uVar14 = (undefined4)uVar65;
  uVar65 = CONCAT44(uVar14,uVar14);
  pUVar34 = (UserState *)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd,uVar14,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar14;
    cRam0141c4c0 = '\x01';
  }
  uVar42 = FPToFixed(uVar65,0,0,3,0x20);
  iVar23 = pLVar24-><Hp>k__BackingField + (int)uVar42;
  pLVar24-><Hp>k__BackingField = iVar23;
  iVar23 = UnityEngine.Mathf::Clamp
                     ((void *)0x0,iVar23,0,pLVar24-><MaxHp>k__BackingField,(void *)0x0);
  pLVar24-><Hp>k__BackingField = iVar23;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0)) {
LAB_0006e68a:
    pUVar32 = (UserState *)func_0x00e899f0();
    pUStack_28c = unaff_r8;
    pUStack_288 = unaff_r10;
    pUStack_284 = unaff_r11;
    pLStack_280 = pLVar24;
    pUStack_27c = pUVar34;
    pUStack_278 = pUVar37;
    if (cRam0141c4dc == '\0') {
      uVar14 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
      uVar14 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar14;
      uVar14 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar14;
      uVar14 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
      uVar14 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar14;
      uVar14 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar14;
      uVar14 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar14;
      cRam0141c4dc = '\x01';
    }
    UStack_2d0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_2d0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_2d0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_2a4 = 0;
    pUStack_290 = (UserState *)0x0;
    UStack_2d0.m_Normal.y = 0.0;
    uStack_2dc = 0;
    uStack_2e8 = 0;
    pUStack_294 = (UserState *)0x0;
    UStack_2d0.m_Point.x = 0.0;
    uStack_2d4 = 0;
    uStack_2e0 = 0;
    UStack_2d0.m_Normal.z = UStack_2d0.m_Point.y;
    UStack_2d0.m_FaceID = (int)UStack_2d0.m_Point.z;
    UStack_2d0.m_Distance = UStack_2d0.m_Normal.x;
    UStack_2d0.m_UV.x = UStack_2d0.m_Point.y;
    UStack_2d0.m_UV.y = UStack_2d0.m_Point.z;
    UStack_2d0.m_Collider = (UnityEngine_Collider *)UStack_2d0.m_Normal.x;
    fStack_2a0 = UStack_2d0.m_Point.y;
    fStack_29c = UStack_2d0.m_Point.z;
    pUStack_298 = (UnityEngine_Collider *)UStack_2d0.m_Normal.x;
    pAVar6 = AudioManager::GetInstance((void *)0x0,&UStack_2d0.m_Normal.y);
    unaff_r8 = pUVar32;
    if (pUVar32->serverVersion != (NetworkManager *)0x0) {
      auVar44._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_2f4,pUVar32->serverVersion);
      auVar44._12_4_ = extraout_s3;
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar6,*(System_String **)PTR_DAT_0127cfd4,auVar44._0_12_,
                   (void *)auStack_2f4._0_4_);
        pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        pUVar37 = (UserState *)auStack_2f4._8_4_;
        if (pUVar7 != (UnityEngine_Camera *)0x0) {
          pAVar6 = (AudioManager *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
          if (pAVar6 != (AudioManager *)0x0) {
            pUVar31 = (UserState *)
                      UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar6,(void *)0x0)
            ;
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_2a4 = 0;
            }
            else {
              func_0x00e0c254(&uStack_2a4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var;
              auVar44 = auVar1 << 0x20;
            }
            unaff_r10 = (UserState *)pAVar6[7].m_UnityRuntimeReferenceData.instanceID;
            iVar23 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar45._4_12_ = auVar44._4_12_;
            auVar45._0_4_ = pAVar6[7].m_UnityRuntimeReferenceData.cachedPtr;
            uVar42 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
            uStack_2fc = 0;
            pPStack_300 = (Promotion *)0x0;
            auVar46._8_8_ = auVar44._8_8_;
            auVar46._0_8_ = FloatVectorSub(uVar42,auVar45._0_8_,2,0x20);
            uStack_2f8 = 0;
            UnityEngine.Vector3::_ctor(auVar46._0_12_,auVar44._12_4_,y,z,&pPStack_300);
            pUVar34 = pUVar31;
            pUVar37 = (UserState *)0x0;
            if (pUVar31 != (UserState *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_318 + 0xc),auVar46._0_12_,pUVar31);
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar31,(void *)0x0);
              pAVar6 = (AudioManager *)auStack_318._12_4_;
              pUVar37 = pUStack_304;
              unaff_r8 = pUStack_308;
              unaff_r10 = pUVar31;
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UVar43 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_318,pUVar8);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3_00;
                b.z = extraout_s5;
                UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_324,UVar43,b,(void *)0x0);
                uStack_2d4 = uStack_31c;
                uStack_2dc = uStack_324;
                UnityEngine.Vector3::get_normalized
                          (UVar43,&UStack_33c.m_UnityRuntimeReferenceData.cachedPtr);
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pUVar31,(void *)0x0);
                pUVar34 = pUStack_32c;
                pUVar37 = pUStack_304;
                unaff_r8 = pUStack_328;
                unaff_r11 = UStack_33c.m_UnityRuntimeReferenceData.cachedPtr;
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UVar43 = UnityEngine.Transform::get_position(&UStack_33c,pUVar8);
                  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_348,UVar43,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  auVar47._0_12_ =
                       UnityEngine.Vector3::op_Addition(&pvStack_354,UVar43,b_00,(void *)0x0);
                  __this_02.m_Direction.z = (float)pUStack_32c;
                  __this_02.m_Direction.y = (float)UStack_33c.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_02.m_Origin.y = (float)pvStack_354;
                  __this_02.m_Origin.x = (float)&uStack_2a4;
                  __this_02.m_Origin.z = (float)(undefined4)uStack_350;
                  __this_02.m_Direction.x = (float)uStack_350._4_4_;
                  direction.y = (float)b_00.y;
                  direction.x = (float)extraout_s3_02;
                  direction.z = b_00.z;
                  auVar47._12_4_ = extraout_s3_02;
                  UnityEngine.Ray::_ctor(__this_02,auVar47._0_12_,direction,pUStack_328);
                  unaff_r10 = pUStack_290;
                  unaff_r8 = pUStack_294;
                  pUVar20 = pUStack_298;
                  puVar11 = PTR_DAT_0127cc1c;
                  iVar23 = *(int *)PTR_DAT_0127cc1c;
                  ray_00.m_Origin.y = fStack_2a0;
                  ray_00.m_Origin.x = (float)uStack_2a4;
                  ray_00.m_Origin.z = fStack_29c;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    auVar47._0_4_ = func_0x00e97f1c();
                    auVar47._4_12_ = extraout_var_00;
                    iVar23 = *(int *)puVar11;
                  }
                  iVar23 = *(int *)(iVar23 + 0x50);
                  unaff_r11 = (UserState *)0x447a0000;
                  pUVar67 = &UStack_2d0;
                  uVar14 = 0x447a0000;
                  pAVar6 = (AudioManager *)(1 << (*(uint *)(iVar23 + 4) & 0x1f));
                  uVar35 = 0;
                  pvVar18 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                                    1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar23 + 0xc) & 0x1f) | (uint)pAVar6 |
                                    1 << (*(uint *)(iVar23 + 0x10) & 0x1f));
                  ray_00.m_Direction.y = (float)unaff_r8;
                  ray_00.m_Direction.x = (float)pUVar20;
                  ray_00.m_Direction.z = (float)unaff_r10;
                  pUVar37 = unaff_r8;
                  pUVar34 = unaff_r10;
                  bVar4 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray_00,pUVar67,auVar47._0_4_,0x447a0000,pvVar18);
                  if (bVar4) {
                    pAVar6 = (AudioManager *)(auStack_36c + 0xc);
                    __this_03.m_Normal.z = (float)pUVar37;
                    __this_03.m_Normal.y = (float)pUVar20;
                    __this_03.m_FaceID = (int)pUVar34;
                    __this_03.m_Distance = (float)pUVar67;
                    __this_03.m_UV.x = (float)uVar14;
                    __this_03.m_UV.y = (float)pvVar18;
                    __this_03.m_Collider = (UnityEngine_Collider *)uVar35;
                    __this_03.m_Point.y = (float)&UStack_2d0;
                    __this_03.m_Point.x = (float)pAVar6;
                    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UVar43 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffc38);
                    pfVar9 = &fStack_358;
                    pfVar26 = &fStack_35c;
                    fVar41 = extraout_s4_01;
                    fVar64 = extraout_s5_01;
                    fVar63 = extraout_s3_03;
                  }
                  else {
                    pUVar34 = (UserState *)0x0;
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pUVar31,(void *)0x0);
                    pUVar37 = pUVar32;
                    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                    pAVar6 = (AudioManager *)auStack_36c;
                    UVar43 = UnityEngine.Transform::TransformPoint
                                       ((UnityEngine_Transform *)pAVar6,auVar47._0_4_,auVar47._4_4_,
                                        auVar47._8_4_,pUVar8);
                    pfVar9 = (float *)(auStack_36c + 8);
                    pfVar26 = (float *)(auStack_36c + 4);
                    fVar41 = extraout_s4_02;
                    fVar64 = extraout_s5_02;
                    fVar63 = extraout_s3_04;
                  }
                  pUVar31 = (UserState *)*pfVar9;
                  unaff_r11 = (UserState *)*pfVar26;
                  pUVar34 = (UserState *)0x0;
                  pNVar36 = pUVar32->serverVersion;
                  uStack_374 = 0;
                  UStack_384.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  unaff_r10 = pAVar6->klass;
                  uStack_370 = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar43,fVar63,fVar41,fVar64,
                             &UStack_384.m_UnityRuntimeReferenceData.cachedPtr);
                  pUVar37 = (UserState *)0x0;
                  unaff_r8 = pUVar31;
                  if (pNVar36 != (NetworkManager *)0x0) {
                    UVar43 = UnityEngine.Transform::TransformPoint(&UStack_384,UVar43,pNVar36);
                    b_01.y = (float)extraout_s4_03;
                    b_01.x = (float)extraout_s3_05;
                    b_01.z = extraout_s5_03;
                    UVar43 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_390,UVar43,b_01,(void *)0x0);
                    uStack_2e0 = uStack_388;
                    uStack_2e8 = uStack_390;
                    auVar48._0_12_ = UnityEngine.Vector3::get_normalized(UVar43,&pvStack_39c);
                    auVar48._12_4_ = extraout_s3_06;
                    pUVar32 = unaff_r11;
                    pUVar37 = (UserState *)
                              UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0
                                        );
                    if (pUVar37 != (UserState *)0x0) {
                      if (pUVar37->klass != *(void **)PTR_DAT_0127c750) {
                        pUVar37 = (UserState *)0x0;
                      }
                      pUVar34 = pUVar37;
                    }
                    unaff_r11 = (UserState *)0x0;
                    UVar49 = UnityEngine.Quaternion::LookRotation
                                       (auStack_3ac,auVar48._0_12_,(void *)0x0);
                    unaff_r8 = (UserState *)(auStack_3ac + -0x34);
                    rotation.x = UVar49.w;
                    rotation.y = (float)extraout_s4_04;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_04;
                    pUVar10 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,(UnityEngine_Object *)pUVar34,UVar49._0_12_,
                                         rotation,UStack_384.klass);
                    pAVar6 = (AudioManager *)UStack_384.m_UnityRuntimeReferenceData.instanceID;
                    pUVar37 = UStack_384.monitor;
                    if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                        (pUVar37 = UStack_384.monitor, pUVar10->klass == *(void **)PTR_DAT_0127c750)
                        ) && (pUVar37 = UStack_384.monitor, pUVar10 != (UnityEngine_Object *)0x0)) {
                      unaff_r8 = (UserState *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar10,
                                            *(void **)PTR_DAT_0127cb2c);
                      pUVar37 = UStack_384.monitor;
                      if (unaff_r8 != (UserState *)0x0) {
                        *(void **)&unaff_r8->bagNum = pvStack_39c;
                        unaff_r8->mithril = pvStack_398;
                        unaff_r11 = (UserState *)PTR_DAT_0127cb14;
                        unaff_r8->cash = pvStack_394;
                        unaff_r8->rankList = (void *)0x41200000;
                        unaff_r8->saveNum = 0x40400000;
                        unaff_r8->weaponUpgrade = (WeaponUpgrade *)0x41000000;
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          UVar49.x = (float)func_0x00e97f1c();
                          UVar49.y = (float)extraout_var_01._0_4_;
                          UVar49.z = (float)extraout_var_01._4_4_;
                          UVar49.w = (float)extraout_var_01._8_4_;
                        }
                        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        pUVar37 = UStack_384.monitor;
                        if (pGVar15 != (GameApp *)0x0) {
                          pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                          pUVar37 = UStack_384.monitor;
                          if (pGVar16 != (GameMode *)0x0) {
                            bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
                            puVar11 = PTR_DAT_0127cd10;
                            fVar41 = UVar49.x;
                            if (bVar4) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                                fVar41 = (float)func_0x00e97f1c();
                              }
                              VSMath::GetDamageInVS((void *)0x0,fVar41,(void *)0x46abe000);
                              auVar50._0_4_ =
                                   *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x4c);
                              auVar50._4_12_ = extraout_var_02;
                              uVar42 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                                       auVar50._0_8_,2,0x20);
                              uVar42 = FPToFixed(uVar42,0,0,3,0x20);
                              puVar11 = (undefined *)uVar42;
                            }
                            else {
                              puVar11 = &UNK_000055f0;
                            }
                            unaff_r8->storageInfo = puVar11;
                            unaff_r8->armorRewardList = (void *)0x16;
                            unaff_r8->bPlaySound = true;
                            unaff_r8->avatar = unaff_r10;
                            unaff_r8->weaponList = pUVar32;
                            unaff_r8->itemList = pUVar31;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            pUVar37 = UStack_384.monitor;
                            if (pGVar15 != (GameApp *)0x0) {
                              pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                              pUVar37 = UStack_384.monitor;
                              if (pGVar16 != (GameMode *)0x0) {
                                unaff_r8 = (UserState *)0x0;
                                bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                pUVar34 = (UserState *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                                auVar51._4_12_ = extraout_var_03;
                                auVar51._0_4_ = extraout_s0;
                                dir.x = extraout_var_03._8_4_;
                                dir.y = (float)extraout_s4_05;
                                dir.z = extraout_s5_05;
                                PlayerImpactWaveRequest::_ctor
                                          ((PlayerImpactWaveRequest *)pUVar34,0x16,auVar51._0_12_,
                                           dir,UStack_384.klass);
                                if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                pUVar37 = UStack_384.monitor;
                                if (pGVar15 != (GameApp *)0x0) {
                                  pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
                                  pUVar37 = UStack_384.monitor;
                                  if (pNVar36 != (NetworkManager *)0x0) {
                                    NetworkManager::SendRequest(pNVar36,pUVar34,(void *)0x0);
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
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pUVar32 = (UserState *)func_0x00e899f0();
    uStack_3e8 = 0x6ed1d;
    pUStack_404 = unaff_r8;
    pUStack_400 = unaff_r10;
    pUStack_3fc = unaff_r11;
    pAStack_3f8 = pAVar6;
    pUStack_3f4 = pUVar34;
    pUStack_3f0 = pUVar37;
    puStack_3ec = auStack_274;
    if (cRam0141c4e0 == '\0') {
      uVar14 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
      uVar14 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar14;
      uVar14 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
      uVar14 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar14;
      uVar14 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar14;
      uVar14 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar14;
      cRam0141c4e0 = '\x01';
    }
    UStack_448.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_448.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_448.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_41c = 0;
    pUStack_408 = (UserState *)0x0;
    UStack_448.m_Normal.y = 0.0;
    uStack_454._0_4_ = 0;
    uStack_454._4_4_ = 0;
    auStack_46c._12_4_ = (WeaponUpgrade *)0x0;
    auStack_46c._16_4_ = 0;
    pUStack_40c = (UserState *)0x0;
    UStack_448.m_Point.x = 0.0;
    iStack_44c = 0;
    uStack_458._0_1_ = false;
    uStack_458._1_1_ = false;
    uStack_458._2_1_ = false;
    uStack_458._3_1_ = 0;
    UStack_448.m_Normal.z = UStack_448.m_Point.y;
    UStack_448.m_FaceID = (int)UStack_448.m_Point.z;
    UStack_448.m_Distance = UStack_448.m_Normal.x;
    UStack_448.m_UV.x = UStack_448.m_Point.y;
    UStack_448.m_UV.y = UStack_448.m_Point.z;
    UStack_448.m_Collider = (UnityEngine_Collider *)UStack_448.m_Normal.x;
    fStack_418 = UStack_448.m_Point.y;
    fStack_414 = UStack_448.m_Point.z;
    pUStack_410 = (UnityEngine_Collider *)UStack_448.m_Normal.x;
    pAVar6 = AudioManager::GetInstance((void *)0x0,&UStack_448.m_Normal.y);
    unaff_r10 = pUVar32;
    if (pUVar32->serverVersion != (NetworkManager *)0x0) {
      auVar52._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_46c,pUVar32->serverVersion);
      auVar52._12_4_ = extraout_s3_07;
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar6,*(System_String **)PTR_DAT_0127cfd4,auVar52._0_12_,
                   (void *)auStack_46c._0_4_);
        pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        pUVar37 = (UserState *)auStack_46c._8_4_;
        if (pUVar7 != (UnityEngine_Camera *)0x0) {
          pAVar6 = (AudioManager *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
          if (pAVar6 != (AudioManager *)0x0) {
            pUVar37 = (UserState *)
                      UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar6,(void *)0x0)
            ;
            if (pUVar37 != (UserState *)0x0) {
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar37,(void *)0x0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_41c = 0;
              }
              else {
                func_0x00e0c254(&uStack_41c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                auVar2._12_4_ = 0;
                auVar2._0_12_ = extraout_var_04;
                auVar52 = auVar2 << 0x20;
              }
              iVar23 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar53._4_12_ = auVar52._4_12_;
              auVar53._0_4_ = pAVar6[7].m_UnityRuntimeReferenceData.cachedPtr;
              uVar42 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
              uStack_474 = 0;
              pvStack_478 = (void *)0x0;
              auVar54._8_8_ = auVar52._8_8_;
              auVar54._0_8_ = FloatVectorSub(uVar42,auVar53._0_8_,2,0x20);
              pUStack_470 = (UserState *)0x0;
              UnityEngine.Vector3::_ctor(auVar54._0_12_,auVar52._12_4_,y_00,z_00,&pvStack_478);
              unaff_r10 = pUStack_470;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_490 + 0xc),auVar54._0_12_,pUVar37);
              unaff_r8 = (UserState *)0x0;
              pUVar34 = (UserState *)0x0;
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UVar43 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_490,pUVar8);
                b_02.y = (float)extraout_s4_06;
                b_02.x = (float)extraout_s3_08;
                b_02.z = extraout_s5_06;
                UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_49c,UVar43,b_02,(void *)0x0);
                iStack_44c = iStack_494;
                uStack_454._0_4_ = (int)uStack_49c;
                uStack_454._4_4_ = uStack_49c._4_4_;
                UnityEngine.Vector3::get_normalized
                          (UVar43,&UStack_4b4.m_UnityRuntimeReferenceData.cachedPtr);
                UVar43 = UnityEngine.Transform::get_position(&UStack_4b4,pUVar8);
                UVar43 = UnityEngine.Vector3::op_Multiply(auStack_4c0,UVar43,d_00,(void *)0x0);
                b_03.y = (float)extraout_s4_07;
                b_03.x = (float)extraout_s3_09;
                b_03.z = extraout_s5_07;
                auVar55._0_12_ =
                     UnityEngine.Vector3::op_Addition(apvStack_4cc,UVar43,b_03,(void *)0x0);
                __this_04.m_Direction.z = (float)iStack_4a4;
                __this_04.m_Direction.y = (float)UStack_4b4.m_UnityRuntimeReferenceData.cachedPtr;
                __this_04.m_Origin.y = (float)apvStack_4cc[0];
                __this_04.m_Origin.x = (float)&uStack_41c;
                __this_04.m_Origin.z = (float)apvStack_4cc[1];
                __this_04.m_Direction.x = (float)apvStack_4cc[2];
                direction_00.y = (float)b_03.y;
                direction_00.x = (float)extraout_s3_10;
                direction_00.z = b_03.z;
                auVar55._12_4_ = extraout_s3_10;
                UnityEngine.Ray::_ctor(__this_04,auVar55._0_12_,direction_00,pvStack_4a0);
                unaff_r11 = pUStack_408;
                unaff_r10 = pUStack_40c;
                pUVar20 = pUStack_410;
                puVar11 = PTR_DAT_0127cc1c;
                iVar23 = *(int *)PTR_DAT_0127cc1c;
                ray_01.m_Origin.y = fStack_418;
                ray_01.m_Origin.x = (float)uStack_41c;
                ray_01.m_Origin.z = fStack_414;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auVar55._0_4_ = func_0x00e97f1c();
                  auVar55._4_12_ = extraout_var_05;
                  iVar23 = *(int *)puVar11;
                }
                iVar23 = *(int *)(iVar23 + 0x50);
                unaff_r8 = (UserState *)0x447a0000;
                pUVar67 = &UStack_448;
                pvVar29 = (void *)0x447a0000;
                pAVar6 = (AudioManager *)0x1;
                uVar14._0_1_ = false;
                uVar14._1_3_ = 0;
                pvVar18 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 0x10) & 0x1f));
                ray_01.m_Direction.y = (float)unaff_r10;
                ray_01.m_Direction.x = (float)pUVar20;
                ray_01.m_Direction.z = (float)unaff_r11;
                pUVar31 = unaff_r10;
                pUVar34 = unaff_r11;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray_01,pUVar67,auVar55._0_4_,0x447a0000,pvVar18);
                if (bVar4) {
                  __this_12 = (UnityEngine_Transform *)(auStack_4e4 + 0xc);
                  __this_05.m_Normal.z = (float)pUVar31;
                  __this_05.m_Normal.y = (float)pUVar20;
                  __this_05.m_FaceID = (int)pUVar34;
                  __this_05.m_Distance = (float)pUVar67;
                  __this_05.m_UV.x = (float)pvVar29;
                  __this_05.m_UV.y = (float)pvVar18;
                  __this_05.m_Collider = (UnityEngine_Collider *)uVar14;
                  __this_05.m_Point.y = (float)&UStack_448;
                  __this_05.m_Point.x = (float)__this_12;
                  __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                  __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                  UVar43 = UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffffac0);
                  puVar12 = &uStack_4d0;
                  pfVar9 = &fStack_4d4;
                  fVar41 = extraout_s4_08;
                  fVar64 = extraout_s5_08;
                  fVar63 = extraout_s3_11;
                }
                else {
                  pUVar34 = (UserState *)0x0;
                  pUVar8 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)pUVar37,(void *)0x0);
                  pUVar37 = pUVar32;
                  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
                  __this_12 = (UnityEngine_Transform *)auStack_4e4;
                  UVar43 = UnityEngine.Transform::TransformPoint
                                     (__this_12,auVar55._0_4_,auVar55._4_4_,auVar55._8_4_,pUVar8);
                  puVar12 = (undefined4 *)(auStack_4e4 + 8);
                  pfVar9 = (float *)(auStack_4e4 + 4);
                  fVar41 = extraout_s4_09;
                  fVar64 = extraout_s5_09;
                  fVar63 = extraout_s3_12;
                }
                pUVar31 = __this_12->klass;
                unaff_r8 = (UserState *)0x0;
                pAVar30 = (AudioManager *)*puVar12;
                pNVar36 = pUVar32->serverVersion;
                pUVar32 = (UserState *)*pfVar9;
                uStack_4ec = 0;
                UStack_4fc.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                uStack_4e8 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar43,fVar63,fVar41,fVar64,
                           &UStack_4fc.m_UnityRuntimeReferenceData.cachedPtr);
                pAVar6 = pAVar30;
                pUVar34 = (UserState *)0x0;
                pUVar37 = pUVar32;
                unaff_r11 = pUVar31;
                if (pNVar36 != (NetworkManager *)0x0) {
                  UVar43 = UnityEngine.Transform::TransformPoint(&UStack_4fc,UVar43,pNVar36);
                  b_04.y = (float)extraout_s4_10;
                  b_04.x = (float)extraout_s3_13;
                  b_04.z = extraout_s5_10;
                  UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_508,UVar43,b_04,(void *)0x0);
                  uStack_458._0_1_ = bStack_500;
                  uStack_458._1_1_ = bStack_4ff;
                  uStack_458._2_1_ = bStack_4fe;
                  uStack_458._3_1_ = uStack_4fd;
                  auStack_46c._12_4_ = (WeaponUpgrade *)uStack_508;
                  auStack_46c._16_4_ = uStack_508._4_4_;
                  auVar56._0_12_ = UnityEngine.Vector3::get_normalized(UVar43,&pUStack_514);
                  auVar56._12_4_ = extraout_s3_14;
                  pUVar37 = (UserState *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
                  if (pUVar37 != (UserState *)0x0) {
                    if (pUVar37->klass != *(void **)PTR_DAT_0127c750) {
                      pUVar37 = (UserState *)0x0;
                    }
                    unaff_r8 = pUVar37;
                  }
                  pAVar6 = (AudioManager *)0x0;
                  UVar49 = UnityEngine.Quaternion::LookRotation
                                     (auStack_524,auVar56._0_12_,(void *)0x0);
                  rotation_00.x = UVar49.w;
                  rotation_00.y = (float)extraout_s4_11;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_11;
                  pUVar10 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar49._0_12_,
                                       rotation_00,UStack_4fc.klass);
                  pUVar34 = (UserState *)UStack_4fc.m_UnityRuntimeReferenceData.instanceID;
                  pUVar37 = pUStack_514;
                  unaff_r10 = UStack_4fc.klass;
                  unaff_r11 = pUStack_510;
                  if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                      (pUVar37 = pUStack_514, pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
                     (pUVar37 = pUStack_514, pUVar10 != (UnityEngine_Object *)0x0)) {
                    pUVar5 = UStack_4fc.klass;
                    pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar10,
                                         *(void **)PTR_DAT_0127cb38);
                    pUVar37 = pUStack_514;
                    if (pUVar13 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar13[3].monitor = pUStack_514;
                      pAVar6 = (AudioManager *)PTR_DAT_0127cb14;
                      pUVar13[3].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_510;
                      pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_50c;
                      pUVar13[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                      pUVar13[4].monitor = (void *)0x40400000;
                      pUVar13[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                      pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                      pUVar13[6].klass = (void *)0x1;
                      *(undefined1 *)((int)&pUVar13[6].monitor + 1) = 0;
                      pUVar13[2].monitor = pUVar31;
                      pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)pUVar32;
                      pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar30;
                      if (((*(byte *)(*(int *)pAVar6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pAVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      pUVar34 = pUStack_514;
                      pUVar37 = (UserState *)0x41a00000;
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0),
                         pGVar16 != (GameMode *)0x0)) {
                        unaff_r8 = (UserState *)0x0;
                        bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                        if (!bVar4) {
                          return;
                        }
                        pUVar37 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                        auVar57._4_12_ = extraout_var_06;
                        auVar57._0_4_ = extraout_s0_00;
                        dir_00.x = extraout_var_06._8_4_;
                        dir_00.y = (float)extraout_s4_12;
                        dir_00.z = extraout_s5_12;
                        PlayerTrackWaveRequest::_ctor
                                  ((PlayerTrackWaveRequest *)pUVar37,0x27,auVar57._0_12_,dir_00,
                                   pUVar5);
                        if (((*(byte *)(*(int *)pAVar6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)pAVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar15 != (GameApp *)0x0) {
                          pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
                          if (pNVar36 != (NetworkManager *)0x0) {
                            NetworkManager::SendRequest(pNVar36,pUVar37,(void *)0x0);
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
      }
    }
LAB_0006f2e0:
    uVar42 = func_0x00e899f0();
    method_01 = (Enemy *)((ulonglong)uVar42 >> 0x20);
    pUVar31 = (UserState *)uVar42;
    pcStackY_560 = LocalPlayer::GravityForce + 1;
    pUVar32 = (UserState *)&ppuStackY_564;
    pUStackY_57c = unaff_r8;
    pUStackY_578 = unaff_r10;
    pUStackY_574 = unaff_r11;
    pAStackY_570 = pAVar6;
    pUStackY_56c = pUVar34;
    pUStackY_568 = pUVar37;
    ppuStackY_564 = &puStack_3ec;
    if (cRam0141c4e4 == '\0') {
      uVar14 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x103);
      method_01 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar14;
      cRam0141c4e4 = '\x01';
    }
    __this_13 = (Enemy *)&cRam0141c4e4;
    if (*(Enemy **)&pUVar31[1].succBossStageGetMithril == (Enemy *)0x0) {
LAB_0006f50e:
      if (*(Player **)&pUVar31[1].bossDate == (Player *)0x0) {
        return;
      }
      bVar4 = Player::InPlayingState(*(Player **)&pUVar31[1].bossDate,method_01);
      if (!bVar4) {
        return;
      }
      if (pUVar31->serverVersion != (void *)0x0) {
        __this_13 = *(Enemy **)&pUVar31[1].bossDate;
        UVar43 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_5c0 + 0xc),pUVar31->serverVersion);
        if (__this_13 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)__this_13,UVar43,(void *)auStackY_5c0._12_4_);
          pUVar37 = (UserState *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
            if (pGVar16 != (GameMode *)0x0) {
              bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar23 = (int)pUVar31[1].bossDate;
              pvVar18 = extraout_r1_01;
              if (iVar23 != 0) {
                pvVar18 = pUVar31->serverVersion;
              }
              if (iVar23 != 0 && pvVar18 != (void *)0x0) {
                __this_13 = *(Enemy **)(iVar23 + 0x14);
                unaff_r11 = (UserState *)0x0;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_5c0,pvVar18);
                pUVar31 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
                auVar59._4_12_ = extraout_var_08;
                auVar59._0_4_ = extraout_s0_02;
                pUStackY_5d8 = (UserState *)auStackY_5c0._8_4_;
                uStackY_5d4 = 0;
                PlayerGravityForceRequest::_ctor
                          ((PlayerGravityForceRequest *)pUVar31,(int)__this_13,auVar59._0_12_,
                           (void *)auStackY_5c0._0_4_);
                if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r10 = (UserState *)auStackY_5c0._8_4_;
                if ((pGVar15 != (GameApp *)0x0) &&
                   (pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                   pNVar36 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar36,pUVar31,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      __this_13 = (Enemy *)Enemy::GetState(*(Enemy **)&pUVar31[1].succBossStageGetMithril,
                                           (void *)0x0);
      pUVar37 = (UserState *)PTR_DAT_0127cac4;
      iVar23 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pUVar37;
      }
      method_01 = *(Enemy **)(*(int *)(iVar23 + 0x50) + 0x14);
      if (__this_13 == method_01) goto LAB_0006f50e;
      __this_13 = *(Enemy **)&pUVar31[1].succBossStageGetMithril;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_13 != (Enemy *)0x0) {
        pUVar37 = *(UserState **)(*(int *)(*(int *)pUVar37 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_590.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_13);
        (*(code *)*puStackY_580)(UStackY_590.m_UnityRuntimeReferenceData.cachedPtr,pUVar37);
        if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow
                    (*(Enemy **)&pUVar31[1].succBossStageGetMithril,(void *)0x0);
          if (pUVar31->serverVersion != (void *)0x0) {
            __this_13 = *(Enemy **)&pUVar31[1].succBossStageGetMithril;
            pUVar37 = (UserState *)0x0;
            UVar43 = UnityEngine.Transform::get_position(&UStackY_590,pUVar31->serverVersion);
            if (__this_13 != (Enemy *)0x0) {
              pUStackY_5d8 = (UserState *)0x0;
              Enemy::SetGravityForceTarget(__this_13,UVar43,UStackY_590.klass);
              if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect
                          (*(Enemy **)&pUVar31[1].succBossStageGetMithril,(void *)0x0);
                unaff_r11 = (UserState *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 != (GameApp *)0x0) {
                  pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                  if (pGVar16 != (GameMode *)0x0) {
                    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                    method_01 = extraout_r1;
                    if (!bVar4) goto LAB_0006f50e;
                    if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
                      enemyID = Enemy::get_EnemyID(*(Enemy **)&pUVar31[1].succBossStageGetMithril,
                                                   (void *)0x0);
                      unaff_r8 = (UserState *)(int)enemyID;
                      if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
                        pUVar8 = Enemy::GetTransform(*(Enemy **)&pUVar31[1].succBossStageGetMithril,
                                                     (void *)0x0);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStackY_5a8 + 0xc),pUVar8);
                          if (pUVar31->serverVersion != (void *)0x0) {
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStackY_5a8,pUVar31->serverVersion)
                            ;
                            unaff_r10 = (UserState *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                            auVar58._4_12_ = extraout_var_07;
                            auVar58._0_4_ = extraout_s0_01;
                            pUStackY_5d8 = pUStackY_598;
                            uStackY_5d4 = uStackY_594;
                            pvStackY_5d0 = (void *)auStackY_5a8._0_4_;
                            pUStackY_5cc = (UserState *)auStackY_5a8._4_4_;
                            pEStackY_5c8 = (Enemy *)auStackY_5a8._8_4_;
                            uStackY_5c4 = 0;
                            speed.x = extraout_var_07._8_4_;
                            speed.y = (float)extraout_s4_13;
                            speed.z = extraout_s5_13;
                            EnemyStateRequest::_ctor
                                      ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar58._0_12_,speed
                                       ,(void *)auStackY_5a8._12_4_);
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            __this_13 = (Enemy *)auStackY_5a8._8_4_;
                            pUVar37 = (UserState *)auStackY_5a8._4_4_;
                            if (pGVar15 != (GameApp *)0x0) {
                              pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
                              if (pNVar36 != (NetworkManager *)0x0) {
                                NetworkManager::SendRequest(pNVar36,unaff_r10,(void *)0x0);
                                method_01 = extraout_r1_00;
                                goto LAB_0006f50e;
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
          }
        }
      }
    }
    uVar42 = func_0x00e899f0();
    __this_06 = (Player *)uVar42;
    pUStackY_5dc = (UserState *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar14;
      cRam0141c4b0 = '\x01';
    }
    if (__this_06->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    w = UserState::GetWeaponInBag(__this_06->userState,(int)((ulonglong)uVar42 >> 0x20),(void *)0x0)
    ;
    if (w == __this_06->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_06,w,method_03);
    }
    puVar11 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pUVar34 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pUVar34,(byte)((ulonglong)uVar42 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar5 = (UserState *)GameApp::GetNetworkManager(pGVar15,(void *)0x0),
       pUVar5 == (UserState *)0x0)) goto LAB_0006f6f4;
    ppUVar38 = &pUStackY_5d8;
    uStack_254 = pUStackY_5dc;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (!bVar4) {
      return;
    }
    uVar65 = FPToFixed(uVar65,0,0,3,0x20);
    pUVar34 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pUVar34,0,(short)uVar65,(void *)0x0);
    pUVar5 = (UserState *)pLVar24->networkMgr;
    if (pUVar5 == (UserState *)0x0) goto LAB_0006e68a;
    ppUVar38 = (UserState **)(auStack_274 + 0x24);
    uVar65 = unaff_d8;
  }
  pvVar18 = (void *)0x0;
  ppUVar38[-1] = uStack_254;
  ppUVar38[-2] = pUVar32;
  ppUVar38[-3] = (UserState *)__this_13;
  ppUVar38[-4] = pUVar31;
  __this_10 = pUVar5->mithril;
  if (__this_10 == (SendPacketCache *)0x0) {
    __this_10 = (SendPacketCache *)func_0x00e899f0();
    pvVar18 = extraout_r2_04;
  }
  SendPacketCache::AddPacket(__this_10,pUVar34,pvVar18);
  pUVar32 = ppUVar38[-4];
  pUVar31 = ppUVar38[-3];
  ppUVar38[-1] = ppUVar38[-1];
  ppUVar38[-2] = ppUVar38[-2];
  ppUVar38[-3] = pUVar37;
  ppUVar38[-4] = pUVar31;
  ppUVar38[-5] = pUVar32;
  ppUVar38[-6] = unaff_r11;
  ppUVar38[-7] = unaff_r10;
  ppUVar38[-8] = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar14 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
  }
  pUVar32 = (UserState *)PTR_DAT_0127e81c;
  ppUVar38[-0xb] = (UserState *)0x0;
  ppUVar38[-0xc] = (UserState *)0x0;
  pUVar5->itemList = (void *)((int)pUVar5->itemList + 1);
  pUVar37 = pUVar5->bagPosition;
  iVar23 = func_0x001a2a3c(pUVar34,pUVar32->klass);
  if (iVar23 != 0) {
    uVar14 = func_0x001a2a3c(pUVar34,pUVar32->klass);
    func_0x00e97d5c(ppUVar38 + -10,4,uVar14);
    iVar23 = (*ppUVar38[-9]->klass)(ppUVar38[-10]);
    pUVar34 = (UserState *)0x0;
    if (iVar23 != 0) {
      if (*(uint *)(iVar23 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar32 = (UserState *)PTR_DAT_0127c1ec;
      pUVar5->bagPosition = (void *)((int)&pUVar37->klass + *(byte *)(iVar23 + 0x11) + 2);
      if (((*(byte *)(*(int *)pUVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar32 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0xf),(void *)0x0,(void *)0x0);
      unaff_r11 = (UserState *)&pUVar5->bInit;
      pUVar37 = *(UserState **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pUVar34 = pUVar5->avatar;
      pUVar31 = pUVar5->weaponList;
      ppUVar38[-0x1a] = ppUVar38[-0xd];
      ppUVar38[-0x19] = pUVar37;
      ppUVar38[-0x18] = pUVar34;
      ppUVar38[-0x17] = pUVar31;
      ppUVar38[-0x16] = (UserState *)0x0;
      d1.kind = (int)ppUVar38[-0x1a];
      d1.ticks._ticks = *(longlong *)(ppUVar38 + -0xf);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)(ppUVar38 + -0x11),(void *)0x0,d1,
                 *(System_DateTime *)(ppUVar38 + -0x19),ppUVar38[-0x16]);
      ppUVar38[-0xb] = ppUVar38[-0x10];
      ppUVar38[-0xc] = ppUVar38[-0x11];
      __this_14._ticks._4_4_ = 0;
      __this_14._ticks._0_4_ = ppUVar38 + -0xc;
      System.TimeSpan::get_TotalSeconds(__this_14,method_04);
      unaff_r10 = (UserState *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_02) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar37 = pUVar5->itemList;
      __this_15._ticks._4_4_ = 0;
      __this_15._ticks._0_4_ = ppUVar38 + -0xc;
      System.TimeSpan::get_TotalSeconds(__this_15,method_05);
      pUVar34 = (UserState *)0x0;
      if (pGVar15 != (GameApp *)0x0) {
        uVar42 = FixedToFP(CONCAT44(pUVar37,pUVar37),0,0,0,0x20);
        pGVar15->AverageSendPacket =
             (float)uVar42 / (float)(double)CONCAT44(__this_15._ticks._4_4_,extraout_r0_03);
        pUVar34 = (UserState *)GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar37 = pUVar5->bagPosition;
        __this_16._ticks._4_4_ = 0;
        __this_16._ticks._0_4_ = ppUVar38 + -0xc;
        System.TimeSpan::get_TotalSeconds(__this_16,method_06);
        if (pUVar34 != (UserState *)0x0) {
          uVar42 = FixedToFP(CONCAT44(pUVar37,pUVar37),0,0,0,0x20);
          pUVar34->weaponList =
               (void *)((float)uVar42 /
                       (float)(double)CONCAT44(__this_16._ticks._4_4_,extraout_r0_04));
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            if (50.0 < pGVar15->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_001a293e;
              ppUVar38[-0x12] = (UserState *)pGVar15->AverageSendPacket;
              pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,ppUVar38 + -0x12);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar18,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pUVar5->itemList = (void *)0x0;
            pUVar5->bagPosition = (void *)0x0;
            if (((*(byte *)(*(int *)pUVar32 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0x15),(void *)0x0,(void *)0x0);
            lVar66 = *(longlong *)(ppUVar38 + -0x15);
            pUVar5->weaponList = ppUVar38[-0x13];
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar66;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar23 = -(int)extraout_r1_10;
  ppUVar38[-0x1b] = (UserState *)0x1a2943;
  ppUVar38[-0x1c] = (UserState *)(ppUVar38 + -2);
  ppUVar38[-0x1d] = pUVar34;
  ppUVar38[-0x1e] = pUVar32;
  puVar11 = extraout_r1_10;
  if (cRam0141dd28 == '\0') {
    uVar14 = func_0x00e8e7f8(0x2f2);
    puVar11 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar14;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar23 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar23 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
      bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar23 + 0x38),puVar11);
      cVar40 = bVar4;
      if (!bVar4) {
        cVar40 = *(char *)(iVar23 + 0x40);
      }
      if (bVar4 || cVar40 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
        pvVar18 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar23 + 0x38),method_02);
        iVar25 = func_0x001a2a3c(pvVar18,*(undefined4 *)PTR_DAT_0127e81c);
        iVar23 = *(int *)(iVar23 + 0x18);
        if (iVar23 != 0) {
          pUVar32 = ppUVar38[-0x1e];
          pUVar31 = ppUVar38[-0x1d];
          ppUVar38[-0x1b] = ppUVar38[-0x1b];
          ppUVar38[-0x1c] = ppUVar38[-0x1c];
          ppUVar38[-0x1d] = pUVar37;
          ppUVar38[-0x1e] = pUVar31;
          ppUVar38[-0x1f] = pUVar32;
          ppUVar38[-0x20] = unaff_r11;
          ppUVar38[-0x21] = unaff_r10;
          ppUVar38[-0x22] = pUVar5;
          puVar33 = (undefined8 *)((uint)(ppUVar38 + -0x32) & 0xfffffff0);
          *puVar33 = uVar65;
          puVar33[1] = unaff_d9;
          puVar33[2] = unaff_d10;
          puVar33[3] = unaff_d11;
          puVar33[4] = unaff_d12;
          puVar33[5] = unaff_d13;
          puVar33[6] = unaff_d14;
          puVar33[7] = unaff_d15;
          *(int *)(puVar33 + -9) = iVar23;
          cVar40 = cRam0141dd74;
          *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar33 + -3) = &UNK_0125aa84;
          *(UserState ***)((int)puVar33 - 0x14) = ppUVar38 + -0x1c;
          *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0xe;
          *(undefined **)(puVar33 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar33 - 0x34);
          if (cVar40 == '\0') {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
          }
          if (iVar25 == 0) {
            *(undefined4 *)(puVar33 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar33 + -6) = 2;
          *(int *)((int)puVar33 - 0x4c) = iVar25;
          func_0x00e97d5c((int)puVar33 - 0x44,4,iVar25);
          uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
          pcVar28 = (code *)**(undefined4 **)(puVar33 + -8);
          *(undefined4 *)(puVar33 + -6) = 3;
          iVar23 = (*pcVar28)(uVar14);
          iVar25 = *(int *)(*(int *)(puVar33 + -9) + 0x30);
          if (iVar25 == 0) {
            *(undefined4 *)(puVar33 + -6) = 4;
            iVar25 = func_0x00e899f0();
            iVar23 = extraout_r2_05;
          }
          if (iVar23 == 0) {
            *(undefined4 *)(puVar33 + -6) = 5;
            iVar25 = func_0x00e899f0();
            iVar23 = extraout_r2_06;
          }
          *(undefined4 *)(puVar33 + -0xb) = *(undefined4 *)(iVar25 + 0xc);
          puVar11 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar33 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar14 = *(undefined4 *)puVar11;
          *(undefined4 *)(puVar33 + -6) = 6;
          *(int *)(puVar33 + -10) = iVar23;
          __this_11 = (System_AsyncCallback *)func_0x00e919f4(uVar14);
          *(undefined4 *)(puVar33 + -6) = 7;
          pvVar29 = *(void **)((int)puVar33 - 0x54);
          pvVar18 = *(void **)(puVar33 + -9);
          *(System_AsyncCallback **)((int)puVar33 - 0x54) = __this_11;
          System.AsyncCallback::_ctor(__this_11,pvVar18,pvVar29,(void *)0x0);
          uVar35 = *(undefined4 *)((int)puVar33 - 0x54);
          uVar14 = *(undefined4 *)(puVar33 + -10);
          iVar23 = *(int *)(*(int *)(puVar33 + -9) + 0x30);
          if (iVar23 == 0) {
            *(undefined4 *)(puVar33 + -6) = 8;
            func_0x00e899f0();
            uVar14 = extraout_r1_11;
            iVar23 = extraout_r2_07;
          }
          uVar65 = CONCAT44(uVar14,*(int *)(puVar33 + -0xb));
          if (*(int *)(puVar33 + -0xb) == 0) {
            *(undefined4 *)(puVar33 + -6) = 9;
            uVar65 = func_0x00e899f0();
            iVar23 = extraout_r2_08;
          }
          pvVar18 = (void *)((ulonglong)uVar65 >> 0x20);
          uVar14 = *(undefined4 *)(iVar23 + 0xc);
          iVar23 = *(int *)((int)pvVar18 + 0xc);
          *(undefined4 *)(puVar33 + -6) = 10;
          *(undefined4 *)(puVar33 + -0xe) = 0;
          *(undefined4 *)((int)puVar33 - 0x6c) = uVar35;
          *(undefined4 *)(puVar33 + -0xd) = uVar14;
          *(undefined4 *)((int)puVar33 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar65,pvVar18,0,iVar23,*(int *)(puVar33 + -0xe),
                     *(System_AsyncCallback **)((int)puVar33 - 0x6c),*(void **)(puVar33 + -0xd),
                     *(void **)((int)puVar33 - 100));
          *(undefined4 *)(puVar33 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar33 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar33 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
