// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript__DoPenetrateDamage (ProjectileScript_o* __this, RemotePlayer_o* peneratePlayer, const MethodInfo* method);
// RVA 0xc4188

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoPenetrateDamage
               (ProjectileScript *__this,RemotePlayer *peneratePlayer,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char cVar13;
  DamageProperty *dp;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  PenerateHitInfo *pPVar19;
  int iVar20;
  float extraout_r0;
  RemotePlayer *pRVar21;
  NetworkManager *pNVar22;
  float extraout_r0_00;
  PlayerHitItemRequest *__this_07;
  UnityEngine_Transform *pUVar23;
  CMIGift *extraout_r0_01;
  UnityEngine_GameObject *pUVar24;
  ProjectileScript *pPVar25;
  void *pvVar26;
  DamageProperty *pDVar27;
  ProjectileScript *pPVar28;
  int iVar29;
  System_String *pSVar30;
  ProjectileScript *extraout_r0_02;
  GameWorld *pGVar31;
  CMIGift *gift;
  uint uVar32;
  float extraout_r0_03;
  UnityEngine_Collider *pUVar33;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Component *__this_09;
  float extraout_r0_04;
  AudioManager *__this_10;
  float extraout_r0_05;
  float extraout_r0_06;
  void *method_00;
  void *pvVar34;
  void *method_01;
  ProjectileScript *__this_11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  UnityEngine_Vector3 *pUVar35;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  void *extraout_r3_07;
  PlayerHitPlayerRequest *pPVar36;
  GameWorld *pGVar37;
  Enemy *__this_12;
  Enemy *pEVar38;
  undefined4 *puVar39;
  ProjectileScript *__this_13;
  ProjectileScript *unaff_r8;
  DamageProperty *unaff_r10;
  float fVar40;
  float distance;
  UnityEngine_Vector3 UVar41;
  UnityEngine_Quaternion UVar42;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar43 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar44 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float d_01;
  undefined4 extraout_s3_07;
  float x;
  undefined1 auVar47 [16];
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [16];
  undefined8 uVar50;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar49 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float y;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float z;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_880 [128];
  float fVar51;
  UnityEngine_RaycastHit *pUVar52;
  undefined4 uVar53;
  void *in_stack_fffff81c;
  undefined4 uStack_7b0;
  PenerateHitInfo *pPStack_798;
  undefined4 uStack_794;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  void *pvStack_778;
  undefined1 auStack_774 [16];
  undefined8 uStack_764;
  undefined8 uStack_75c;
  undefined4 uStack_754;
  UnityEngine_Transform UStack_750;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  UnityEngine_Transform UStack_72c;
  float fStack_71c;
  float fStack_718;
  UnityEngine_Collider *pUStack_714;
  void *pvStack_710;
  float fStack_70c;
  float fStack_708;
  UnityEngine_Collider *pUStack_704;
  undefined4 uStack_700;
  float fStack_6fc;
  float fStack_6f8;
  UnityEngine_Collider *pUStack_6f4;
  undefined8 uStack_6f0;
  undefined4 uStack_6e8;
  UnityEngine_RaycastHit UStack_6e4;
  undefined4 uStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  UnityEngine_Collider *pUStack_6ac;
  undefined4 uStack_6a8;
  float fStack_6a4;
  void *pvStack_6a0;
  float fStack_69c;
  float fStack_698;
  UnityEngine_Collider *pUStack_694;
  undefined4 uStack_690;
  float fStack_68c;
  float fStack_688;
  UnityEngine_Collider *pUStack_684;
  undefined4 uStack_680;
  undefined4 *puStack_67c;
  undefined4 uStack_678;
  undefined4 *puStack_674;
  int iStack_670;
  GameWorld *pGStack_66c;
  LocalPlayer *pLStack_668;
  undefined4 uStack_664;
  Player *pPStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined1 auStack_654 [4];
  undefined4 *puStack_650;
  undefined *puStack_63c;
  undefined *puStack_638;
  CMIGift ****ppppCStack_634;
  undefined *puStack_630;
  undefined1 *puStack_62c;
  undefined8 uStack_620;
  CMIGift ***pppCStack_5c4;
  undefined4 uStack_5c0;
  float fVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  UnityEngine_ReferenceData *method_04;
  UnityEngine_Transform UStack_594;
  void *apvStack_584 [3];
  undefined1 auStack_578 [12];
  undefined1 auStack_56c [12];
  UnityEngine_ReferenceData UStack_560;
  int iStack_558;
  undefined8 uStack_554;
  undefined4 uStack_54c;
  undefined1 auStack_548 [12];
  undefined1 auStack_53c [12];
  undefined8 uStack_530;
  undefined4 uStack_528;
  UnityEngine_RaycastHit UStack_524;
  undefined4 uStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  UnityEngine_Collider *pUStack_4ec;
  undefined4 uStack_4e8;
  float fStack_4e4;
  ProjectileScript *pPStack_4e0;
  DamageProperty *pDStack_4dc;
  ProjectileScript *pPStack_4d8;
  GameWorld *pGStack_4d4;
  Enemy *pEStack_4d0;
  ProjectileScript *pPStack_4cc;
  CMIGift **ppCStack_4c8;
  undefined4 uStack_4c4;
  void *in_stack_fffffb5c;
  System_String *pSStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  undefined1 auStack_460 [4];
  GameWorld *pGStack_45c;
  ProjectileScript *pPStack_458;
  undefined1 auStack_454 [12];
  UnityEngine_Transform UStack_448;
  PVPRewardInfo *pPStack_438;
  bool bStack_434;
  undefined3 uStack_433;
  undefined1 auStack_430 [24];
  void *pvStack_418;
  Enemy *pEStack_414;
  GameWorld *pGStack_410;
  undefined1 auStack_40c [24];
  undefined1 auStack_3f4 [16];
  void *pvStack_3e4;
  UnityEngine_Transform UStack_3dc;
  float fStack_3cc;
  float fStack_3c8;
  undefined1 auStack_3c4 [4];
  ProjectileScript *pPStack_3c0;
  undefined1 auStack_3b8 [12];
  UnityEngine_Transform UStack_3ac;
  UnityEngine_GameObject *pUStack_39c;
  LocalPlayer *pLStack_398;
  UnityEngine_GameObject *pUStack_394;
  undefined1 auStack_390 [44];
  void *apvStack_364 [2];
  Enemy *pEStack_35c;
  ProjectileScript *pPStack_358;
  UnityEngine_Transform UStack_354;
  Enemy *pEStack_340;
  ProjectileScript *pPStack_33c;
  UnityEngine_Transform UStack_338;
  GameWorld *pGStack_324;
  ProjectileScript *pPStack_320;
  undefined1 auStack_31c [24];
  VSBattleInformation *pVStack_304;
  PVPRewardInfo *pPStack_300;
  undefined4 uStack_2fc;
  UnityEngine_RaycastHit UStack_2f8;
  void *pvStack_2cc;
  UnityEngine_GameObject *pUStack_2c8;
  LocalPlayer *pLStack_2c4;
  UnityEngine_GameObject *pUStack_2c0;
  ProjectileScript *pPStack_2bc;
  float fStack_2b8;
  Timer *pTStack_2b4;
  UnityEngine_GameObject *pUStack_2b0;
  LocalPlayer *pLStack_2ac;
  UnityEngine_GameObject *pUStack_2a8;
  Timer *pTStack_2a4;
  UnityEngine_GameObject *pUStack_2a0;
  ProjectileScript *pPStack_29c;
  GameWorld *pGStack_298;
  char cStack_294;
  DamageProperty *pDStack_290;
  Enemy *pEStack_28c;
  Enemy *pEStack_288;
  undefined1 auStack_284 [4];
  Enemy *pEStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  CMIGift **ppCStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  CMIGift *pCStack_1f8;
  undefined4 uStack_1f4;
  void *pvStack_1c4;
  void *pvStack_1c0;
  int iStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  int iStack_1ac;
  void *pvStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  UnityEngine_GameObject *pUStack_19c;
  CMIGift *pCStack_198;
  undefined1 auStack_194 [4];
  ProjectileScript *pPStack_190;
  Enemy *pEStack_17c;
  Player *pPStack_178;
  CMIGift *pCStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  ProjectileScript *pPStack_a4;
  RemotePlayer *pRStack_a0;
  GameWorld *pGStack_9c;
  LocalPlayer *pLStack_98;
  undefined1 auStack_94 [4];
  PlayerHitPlayerRequest *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cad4;
  puStack_6c = auStack_94 + -0x6c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258bb4;
  puStack_70 = &UNK_000c8437;
  pPStack_a4 = __this;
  pRStack_a0 = peneratePlayer;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar16;
    cRam0141cad4 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar39 = &uStack_bc;
  uStack_bc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar19 = (PenerateHitInfo *)puVar5;
  if (pGVar17 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_90 = pPVar36;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_90 = (PlayerHitPlayerRequest *)puVar39;
    func_0x00e899f0();
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_9c = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_9c == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_98 = GameWorld::GetPlayer(pGStack_9c,(void *)0x0);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar18 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if ((!bVar14) || (pPStack_a4->isLocal == false)) goto LAB_000c8686;
    if (pPStack_a4->penetratingTargets == (void *)0x0) goto LAB_000c86ba;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_cc,pPStack_a4->penetratingTargets);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    do {
      pPStack_90 = (PlayerHitPlayerRequest *)0x4;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_bc,*(void **)puVar2);
      if (!bVar14) {
        pPVar19 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_90 = (PlayerHitPlayerRequest *)0x5;
      pPVar19 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_bc,*(void **)puVar3);
      if (pRStack_a0 == (RemotePlayer *)0x0) {
        pPStack_90 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_90 = (PlayerHitPlayerRequest *)0x2;
      iVar20 = Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
      if (pPVar19 == (PenerateHitInfo *)0x0) {
        pPStack_90 = (PlayerHitPlayerRequest *)0x3;
        iVar20 = func_0x00e899f0();
      }
    } while (iVar20 != pPVar19->enemyID);
    unaff_r10 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar39 = (undefined4 *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar20 == 0) goto LAB_000c86ca;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    pPVar36 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar19 == (PenerateHitInfo *)0x0) {
      if (pRStack_a0 == (RemotePlayer *)0x0) goto LAB_000c86ba;
      pvVar34 = pPStack_a4->penetratingTargets;
      puVar39 = (undefined4 *)0xffffffff;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar19 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar19,(void *)0x0);
      pPVar19->enemyID = (int)unaff_r8;
      pPVar19->lastHitTime = extraout_r0;
      if (pvVar34 == (void *)0x0) goto LAB_000c86ca;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar34,pPVar19,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar19,method_00);
      if (!bVar14) goto LAB_000c8686;
    }
    puVar39 = (undefined4 *)0xffffffff;
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar19 = (PenerateHitInfo *)puVar5;
    if (pGVar17 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar18 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
    if (bVar14) {
      if (pRStack_a0 == (RemotePlayer *)0x0) goto LAB_000c86ba;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar20 = Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_9c,iVar20,(void *)0x0);
      if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLStack_98,(void *)0x0);
      if (bVar14) goto LAB_000c8686;
    }
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pRStack_a0 == (RemotePlayer *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = (short)pPStack_a4->damage;
    pPVar19 = (PenerateHitInfo *)(int)sVar15;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar39 = (undefined4 *)Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
    bVar1 = (byte)pPStack_a4->gunType;
    unaff_r10 = (DamageProperty *)(uint)bVar1;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar36 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar36,sVar15,(int)puVar39,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar19 = (PenerateHitInfo *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar22 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar22 != (NetworkManager *)0x0) {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar22,pPVar36,(void *)0x0);
LAB_000c8686:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pPStack_90 = (PlayerHitPlayerRequest *)pPVar19;
  func_0x00e899f0();
  pUStack_19c = (UnityEngine_GameObject *)((uint)puVar39 >> 7);
  pCStack_198 = (CMIGift *)(extraout_r3 << 4);
  uStack_104 = 1.150428e-39;
  puStack_16c = auStack_194 + -0x5c;
  pPVar19 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_17c = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_178 = (Player *)&UNK_01258bcc;
  puStack_170 = &UNK_000c892f;
  pCStack_174 = (CMIGift *)&puStack_108;
  puStack_108 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_194);
  if (pPVar19 == (PenerateHitInfo *)0x0) {
    pPVar19 = (PenerateHitInfo *)0xffffffff;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_1b0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_1ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_1a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_13 = (ProjectileScript *)&pvStack_1b4;
  pvStack_1b4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_190 = (ProjectileScript *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_190 = __this_13;
    func_0x00e899f0();
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_190 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_190 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pCStack_198 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar34 = pUStack_19c[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar34 == (void *)0x0) goto LAB_000c8b06;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_1c4,pvVar34);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_1b4 = pvStack_1c4;
    pvStack_1b0 = pvStack_1c0;
    iStack_1ac = iStack_1bc;
    pvStack_1a8 = pvStack_1b8;
    do {
      pPStack_190 = (ProjectileScript *)0x3;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_1b4,*(void **)puVar2);
      if (!bVar14) {
        pPVar19 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_190 = (ProjectileScript *)0x4;
      pPVar19 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_1b4,*(void **)puVar3);
      pPStack_190 = (ProjectileScript *)0x1;
      iVar20 = CMIGift::GetId(pCStack_198,(void *)0x0);
      if (pPVar19 == (PenerateHitInfo *)0x0) {
        pPStack_190 = (ProjectileScript *)0x2;
        iVar20 = func_0x00e899f0();
      }
    } while (iVar20 != pPVar19->enemyID);
    unaff_r10 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_13 = (ProjectileScript *)0xffffffff;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar20 == 0) goto LAB_000c8b10;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_190 = (ProjectileScript *)0xffffffff;
    (*pUStack_1a0->klass)(pUStack_1a4);
    if (pPVar19 == (PenerateHitInfo *)0x0) {
      __this_13 = (ProjectileScript *)0xffffffff;
      pvVar34 = pUStack_19c[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_190 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_198,(void *)0x0);
      pPStack_190 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_190 = (ProjectileScript *)0xffffffff;
      pPVar19 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_190 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar19,(void *)0x0);
      pPVar19->enemyID = (int)unaff_r8;
      pPVar19->lastHitTime = extraout_r0_00;
      if (pvVar34 == (void *)0x0) goto LAB_000c8b10;
      pPStack_190 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar34,pPVar19,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_190 = (ProjectileScript *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar19,method_01);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)&pUStack_19c[7].klass;
    pPVar19 = (PenerateHitInfo *)(int)sVar15;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    __this_13 = (ProjectileScript *)CMIGift::GetId(pCStack_198,(void *)0x0);
    bVar1 = *(byte *)&pUStack_19c[4].monitor;
    unaff_r10 = (DamageProperty *)(uint)bVar1;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    __this_07 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_190 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_07,sVar15,(int)__this_13,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_190 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_190 = (ProjectileScript *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar19 = (PenerateHitInfo *)0xffffffff;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    pNVar22 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar22 != (NetworkManager *)0x0) {
      pPStack_190 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar22,__this_07,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_194);
      return;
    }
  }
  pPStack_190 = (ProjectileScript *)pPVar19;
  pPStack_29c = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_11 = (ProjectileScript *)(extraout_r3_00 * 0x10);
  uStack_1f4 = (void *)0xc8b33;
  puStack_25c = auStack_460 + -0x60;
  __this_12 = (Enemy *)0x141cac8;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_01258be0;
  puStack_260 = &UNK_000c96ab;
  ppCStack_264 = &pCStack_1f8;
  pCStack_1f8 = (CMIGift *)&puStack_108;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar13 == '\0') {
    __this_13 = (ProjectileScript *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_2f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_2f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_2f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_2b4 = (Timer *)0x0;
  pvStack_2cc = (void *)0x0;
  fStack_2b8 = 0.0;
  UStack_2f8.m_Normal.y = 0.0;
  pPStack_300 = (PVPRewardInfo *)0x0;
  pVStack_304 = (VSBattleInformation *)0x0;
  pPStack_2bc = (ProjectileScript *)0x0;
  UStack_2f8.m_Point.x = 0.0;
  uStack_2fc._0_1_ = false;
  uStack_2fc._1_3_ = 0;
  UStack_2f8.m_Normal.z = UStack_2f8.m_Point.y;
  UStack_2f8.m_FaceID = (int)UStack_2f8.m_Point.z;
  UStack_2f8.m_Distance = UStack_2f8.m_Normal.x;
  UStack_2f8.m_UV.x = UStack_2f8.m_Point.y;
  UStack_2f8.m_UV.y = UStack_2f8.m_Point.z;
  UStack_2f8.m_Collider = (UnityEngine_Collider *)UStack_2f8.m_Normal.x;
  pUStack_2c8 = (UnityEngine_GameObject *)UStack_2f8.m_Point.y;
  pLStack_2c4 = (LocalPlayer *)UStack_2f8.m_Point.z;
  pUStack_2c0 = (UnityEngine_GameObject *)UStack_2f8.m_Normal.x;
  pUStack_2b0 = (UnityEngine_GameObject *)UStack_2f8.m_Point.y;
  pLStack_2ac = (LocalPlayer *)UStack_2f8.m_Point.z;
  pUStack_2a8 = (UnityEngine_GameObject *)UStack_2f8.m_Normal.x;
  if (pPStack_29c->destroyed != false) goto LAB_000ca068;
  pDVar27 = unaff_r10;
  pPVar25 = __this_11;
  if ((void *)pPStack_29c->gunType == (void *)0xa || (void *)pPStack_29c->gunType == (void *)0x28) {
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    __this_12 = (Enemy *)0x0;
    pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_29c,(void *)0x0)
    ;
    if (pUVar23 != (UnityEngine_Transform *)0x0) {
      pEStack_280 = (Enemy *)0xffffffff;
      UVar41 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_31c + 0xc),pUVar23);
      __this_13 = pPStack_29c;
      pPStack_29c->explodeRadius = (float)auStack_31c._12_4_;
      pEStack_280 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_31c._12_4_,UVar41.y,UVar41.z,(void *)auStack_31c._12_4_)
      ;
      __this_13->explodeRadius = (float)extraout_r0_01;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_280 = (Enemy *)pGVar37;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_280 = (Enemy *)__this_13;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_280 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_280 = (Enemy *)0xffffffff;
    pGStack_298 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_298 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_298,(void *)0x0);
    pEStack_280 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_280 = (Enemy *)0xffffffff;
    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar18 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_280 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar27 = unaff_r10;
      pPVar25 = __this_11;
      goto LAB_000ca0a6;
    }
    pEStack_280 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if ((bVar14) && (pPStack_29c->isLocal != false)) {
      if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar37 = (GameWorld *)0xffffffff;
      pEStack_280 = (Enemy *)0xffffffff;
      pUVar24 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_280 = (Enemy *)0xffffffff;
      __this_12 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
      pGVar37 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar20 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        pEStack_280 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar20 = *(int *)pGVar37;
      }
      if (__this_12 == *(Enemy **)(*(int *)(iVar20 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar34 = (void *)pPStack_29c->gunType;
    if (pvVar34 == (void *)0x3 || pvVar34 == (void *)0xe) {
      pSStack_470 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar39 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar34 == (void *)0x13) {
        puVar39 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar34 == (void *)0x15) {
        puVar39 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_470 = (System_String *)*puVar39;
      if (pvVar34 == (void *)0x10) {
        pEStack_280 = (Enemy *)0xffffffff;
        pDVar27 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar27;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_31c,
                   (ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
        pEStack_280 = (Enemy *)0xffffffff;
        UVar42 = UnityEngine.Quaternion::get_identity
                           (&UStack_338.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        rotation_01.x = UVar42.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation_01,
                   (void *)auStack_31c._0_4_);
        pGVar37 = pGStack_324;
        __this_12 = (Enemy *)auStack_31c._8_4_;
        __this_13 = pPStack_320;
      }
    }
    if (pPStack_29c->isReflecting != false) {
      if (__this_11 != (ProjectileScript *)0x0) {
        pGVar37 = (GameWorld *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar27 = unaff_r10;
        if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_280 = (Enemy *)0xffffffff;
        __this_13 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
        pGVar37 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar20 = *(int *)PTR_DAT_0127cc1c;
        pvVar34 = (void *)(uint)*(byte *)(iVar20 + 0xad);
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
           (pvVar34 = *(void **)(iVar20 + 0x60), pvVar34 == (void *)0x0)) {
          pEStack_280 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar20 = *(int *)pGVar37;
          pvVar34 = extraout_r1;
        }
        if (__this_13 != *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 4)) {
          __this_12 = (Enemy *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pUVar24 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          unaff_r8 = __this_11;
          if (pUVar24 != (UnityEngine_GameObject *)0x0) {
            pEStack_280 = (Enemy *)0xffffffff;
            pPVar25 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
            iVar20 = *(int *)pGVar37;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              pEStack_280 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar20 = *(int *)pGVar37;
            }
            __this_12 = (Enemy *)0xffffffff;
            unaff_r10 = (DamageProperty *)0x0;
            __this_13 = *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x10);
            pEStack_280 = (Enemy *)0xffffffff;
            pUVar24 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            pDVar27 = unaff_r10;
            if (pUVar24 != (UnityEngine_GameObject *)0x0) {
              pEStack_280 = (Enemy *)0xffffffff;
              pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
              pvVar34 = *(void **)(*(int *)(*(int *)pGVar37 + 0x50) + 8);
              if (pvVar26 != pvVar34 && pPVar25 != __this_13) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_280 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_29c,pvVar34);
        if (bVar14) goto LAB_000ca068;
        pEStack_280 = (Enemy *)0xffffffff;
        pDVar27 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_470,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar27;
        }
        pGVar37 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_280 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_338,(ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
          pEStack_280 = (Enemy *)0xffffffff;
          UVar42 = UnityEngine.Quaternion::get_identity
                             (&UStack_354.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_280 = (Enemy *)0xffffffff;
          rotation.x = UVar42.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation,
                     UStack_338.klass);
          pEStack_280 = (Enemy *)0xffffffff;
          pUVar24 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
          pEStack_280 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
          unaff_r10 = (DamageProperty *)0x1;
          pPStack_29c->destroyed = true;
          pGVar37 = (GameWorld *)UStack_338.m_UnityRuntimeReferenceData.instanceID;
          __this_12 = pEStack_340;
          __this_13 = pPStack_33c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_29c->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_294 = (char)unaff_r10;
      if (pPStack_29c->isPenerating == false) {
        pEStack_280 = (Enemy *)0xffffffff;
        pDVar27 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_470,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar27;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_390 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
        pEStack_280 = (Enemy *)0xffffffff;
        UVar42 = UnityEngine.Quaternion::get_identity(auStack_390 + 0x10,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        rotation_02.x = UVar42.w;
        rotation_02.y = (float)extraout_s4_02;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation_02,
                   (void *)auStack_390._32_4_);
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
        pPStack_29c->destroyed = true;
      }
      else if (pPStack_29c->isReflecting == false) {
        if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar37 = (GameWorld *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar27 = unaff_r10;
        pPVar25 = __this_11;
        if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_280 = (Enemy *)0xffffffff;
        __this_12 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
        __this_13 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar20 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          pEStack_280 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar20 = *(int *)__this_13;
        }
        if (__this_12 != *(Enemy **)(*(int *)(iVar20 + 0x50) + 4)) {
          pGVar37 = (GameWorld *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pUVar24 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_280 = (Enemy *)0xffffffff;
          __this_12 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
          iVar20 = *(int *)__this_13;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar20 = *(int *)__this_13;
          }
          if (__this_12 != *(Enemy **)(*(int *)(iVar20 + 0x50) + 0x10)) {
            pGVar37 = (GameWorld *)0xffffffff;
            pEStack_280 = (Enemy *)0xffffffff;
            pUVar24 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_280 = (Enemy *)0xffffffff;
            iVar20 = UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
            iVar29 = *(int *)__this_13;
            if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
              pEStack_280 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar29 = *(int *)__this_13;
            }
            if (iVar20 != *(int *)(*(int *)(iVar29 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
        pPStack_29c->destroyed = true;
      }
LAB_000c94be:
      __this_13 = (ProjectileScript *)0xffffffff;
      pEStack_280 = (Enemy *)0xffffffff;
      pGVar37 = (GameWorld *)0x0;
      __this_12 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_280 = (Enemy *)0xffffffff;
      pDStack_290 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_280 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_290,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_2b4;
      pDVar27 = unaff_r10;
      pPVar25 = __this_11;
      if (pDStack_290 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_290->damage = (int)pPStack_29c->damage;
      pGVar37 = (GameWorld *)(uint)((int)__this_12 < 0x50);
      pDStack_290->criticalAttack = (int)__this_12 < 0x50;
      pDStack_290->isLocal = pPStack_29c->isLocal;
      pDStack_290->wType = (int)pPStack_29c->gunType;
      if (pPStack_29c->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_280 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar37 = (GameWorld *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pEStack_28c = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_11,(void *)0x0)
        ;
        if (pEStack_28c == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_280 = (Enemy *)0xffffffff;
        pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_28c,(void *)0x0);
        if (pSVar30 == (System_String *)0x0) goto LAB_000ca09c;
        __this_11 = (ProjectileScript *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar30,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_13 = (ProjectileScript *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar38 = pEStack_28c;
          pPVar25 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar37 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_280 = (Enemy *)0xffffffff;
          pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar38,(void *)0x0);
          __this_12 = pEVar38;
          if (pGVar37 != (GameWorld *)0x0) {
            pEStack_280 = (Enemy *)0xffffffff;
            pEStack_288 = GameWorld::GetEnemyByID(pGVar37,pSVar30,(void *)0x0);
            if (pEStack_288 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_29c->penetratingTargets != (void *)0x0) {
              pGVar37 = (GameWorld *)auStack_390;
              pEStack_280 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar37,pPStack_29c->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_2b4 = (Timer *)auStack_390._0_4_;
              pUStack_2b0 = (UnityEngine_GameObject *)auStack_390._4_4_;
              pLStack_2ac = (LocalPlayer *)auStack_390._8_4_;
              pUStack_2a8 = (UnityEngine_GameObject *)auStack_390._12_4_;
              do {
                pEStack_280 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_2b4,*(void **)puVar2);
                if (!bVar14) {
                  __this_12 = (Enemy *)0x0;
                  break;
                }
                pEStack_280 = (Enemy *)0x4;
                __this_12 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_2b4,*(void **)puVar3);
                pEStack_280 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_288,(void *)0x0);
                pUVar24 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_12 == (Enemy *)0x0) {
                  pEStack_280 = (Enemy *)0x2;
                  pUVar24 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar24 != __this_12->enemyObject);
              pDVar27 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_13 = (ProjectileScript *)0xffffffff;
              UStack_3ac.m_UnityRuntimeReferenceData.cachedPtr = pTStack_2b4;
              pUStack_39c = pUStack_2b0;
              pLStack_398 = pLStack_2ac;
              pUStack_394 = pUStack_2a8;
              pEStack_280 = (Enemy *)0xffffffff;
              iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar20 != 0) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_2a4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_280 = (Enemy *)0xffffffff;
                (*pUStack_2a0->klass)(pTStack_2a4);
                pGVar37 = (GameWorld *)0x1;
                if (__this_12 == (Enemy *)0x0) {
                  __this_13 = (ProjectileScript *)0xffffffff;
                  pGVar37 = pPStack_29c->penetratingTargets;
                  pEStack_280 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_288,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_280 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_12 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_280 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_12,(void *)0x0);
                  __this_12->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_12->enemyTransform = (UnityEngine_Transform *)extraout_r0_02;
                  pPVar25 = extraout_r0_02;
                  if (pGVar37 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_280 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar37,(PenerateHitInfo *)__this_12,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_280 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_12,method_02);
                  unaff_r10 = pDVar27;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_13 = (ProjectileScript *)0xffffffff;
                __this_12 = (Enemy *)0xffffffff;
                pEStack_280 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar23 = Enemy::GetTransform(pEStack_288,(void *)0x0);
                unaff_r10 = pDStack_290;
                pPVar25 = (ProjectileScript *)0xffffffff;
                if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_280 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_3ac,pUVar23);
                pEStack_280 = (Enemy *)0xffffffff;
                UVar41 = UnityEngine.Vector3::get_up(auStack_3b8,(void *)0x0);
                pEStack_280 = (Enemy *)0xffffffff;
                UVar41 = UnityEngine.Vector3::op_Multiply(auStack_3c4,UVar41,d,(void *)0x0);
                pEStack_280 = (Enemy *)0xffffffff;
                b.y = (float)extraout_s4_03;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition
                          (&UStack_3dc.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b,(void *)0x0);
                (pDStack_290->hitpoint).z = fStack_3c8;
                (pDStack_290->hitpoint).x = (float)UStack_3dc.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_290->hitpoint).y = fStack_3cc;
                pEStack_280 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_288,unaff_r10,(void *)0x0);
                __this_13 = pPStack_3c0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_11 = (ProjectileScript *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          iVar20 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_28c,(void *)0x0);
          __this_12 = (Enemy *)PTR_DAT_0127cc1c;
          iVar29 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar29 = *(int *)__this_12;
          }
          if (iVar20 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
            pEStack_280 = (Enemy *)0xffffffff;
            pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_28c,(void *)0x0);
            pEStack_280 = (Enemy *)0xffffffff;
            iVar20 = System.Int32::Parse((void *)0x0,pSVar30,(void *)0x0);
            pEStack_280 = (Enemy *)0xffffffff;
            pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_298,iVar20,(void *)0x0);
            if (pRVar21 != (RemotePlayer *)0x0) {
              pEStack_280 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_29c,pRVar21,method_03);
            }
          }
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar37 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_28c,(void *)0x0);
          iVar20 = *(int *)__this_12;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar20 = *(int *)__this_12;
          }
          if (pGVar37 != *(GameWorld **)(*(int *)(iVar20 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar37 = (GameWorld *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar27 = unaff_r10;
          pPVar25 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar18 != (GameMode *)0x0) {
            pEStack_280 = (Enemy *)0xffffffff;
            iVar20 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
            if ((iVar20 == 9) && (pPStack_29c->isLocal != false)) {
              pEStack_280 = (Enemy *)0xffffffff;
              pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_28c,(void *)0x0);
              pEStack_280 = (Enemy *)0xffffffff;
              pGVar37 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar30,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_280 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_12 = (Enemy *)0xffffffff;
              if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_12 = (Enemy *)0xffffffff;
              pEStack_280 = (Enemy *)0xffffffff;
              pGVar31 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar31 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_280 = (Enemy *)0xffffffff;
              gift = GameWorld::GetGiftWithId(pGVar31,(int)pGVar37,(void *)0x0);
              if (gift != (CMIGift *)0x0) {
                pEStack_280 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_29c,gift,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_294 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_29c->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_280 = (Enemy *)0xffffffff;
          auVar43._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_3f4 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
          unaff_r10 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar43._12_4_ = extraout_s3_00;
          iVar20 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_29c->explodeRadius);
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            auVar43._0_4_ = func_0x00e97f1c();
            auVar43._4_12_ = extraout_var;
            iVar20 = *(int *)unaff_r10;
          }
          uVar32 = *(uint *)(*(int *)(iVar20 + 0x50) + 0x40);
          pEStack_280 = (Enemy *)0xffffffff;
          __this_13 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar20 + 0x50) + 0xc) & 0x1f));
          pvVar34 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar43._0_12_,auVar43._12_4_,auStack_3f4._12_4_,
                               pvStack_3e4);
          pDVar27 = pDStack_290;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar37 = (GameWorld *)(1 << (uVar32 & 0x1f) | (uint)__this_13);
          __this_12 = (Enemy *)0x0;
          if (pvVar34 != (void *)0x0) {
            pUVar35 = &pDStack_290->hitpoint;
            pGVar31 = (GameWorld *)0x0;
            while( true ) {
              __this_11 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar34 + 0xc) <= (int)pGVar31) break;
              if (*(GameWorld **)((int)pvVar34 + 0xc) <= pGVar31) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar38 = *(Enemy **)((int)pvVar34 + (int)pGVar31 * 4 + 0x10);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
              pGVar37 = pGVar31;
              __this_12 = pEVar38;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3f4,pUVar23);
              if (pEVar38 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar38,(void *)0x0);
              pPVar25 = pPStack_29c;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_40c + 0xc),pUVar23);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar25,(void *)0x0);
              pPVar28 = pPStack_29c;
              __this_13 = pPVar25;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UVar41 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_40c,pUVar23);
              __this_13 = (ProjectileScript *)0x0;
              pEStack_280 = (Enemy *)0xffffffff;
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UVar41 = UnityEngine.Vector3::op_Subtraction(&pvStack_418,UVar41,b_00,(void *)0x0);
              pGVar37 = pGStack_410;
              __this_12 = pEStack_414;
              pEStack_280 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_414;
              __this_00.m_Direction.y = (float)pvStack_418;
              __this_00.m_Origin.y = (float)auStack_3f4._0_4_;
              __this_00.m_Origin.x = (float)&pvStack_2cc;
              __this_00.m_Origin.z = (float)auStack_3f4._4_4_;
              __this_00.m_Direction.x = (float)auStack_3f4._8_4_;
              direction.y = (float)b_00.y;
              direction.x = (float)extraout_s3_02;
              direction.z = b_00.z;
              UnityEngine.Ray::_ctor(__this_00,UVar41,direction,pGStack_410);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar28,(void *)0x0);
              unaff_r8 = pPVar28;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_430 + 0xc),pUVar23);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar38,(void *)0x0);
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UVar41 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_430,pUVar23);
              pEStack_280 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_05;
              UVar41 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_448.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_01,
                                  (void *)0x0);
              uStack_2fc._0_1_ = bStack_434;
              uStack_2fc._1_3_ = uStack_433;
              pVStack_304 = UStack_448.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_300 = pPStack_438;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar41,&pVStack_304);
              fVar54 = fStack_2b8;
              pPVar25 = pPStack_2bc;
              pUVar24 = pUStack_2c0;
              iVar20 = *(int *)unaff_r10;
              ray.m_Origin.y = (float)pUStack_2c8;
              ray.m_Origin.x = (float)pvStack_2cc;
              ray.m_Origin.z = (float)pLStack_2c4;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar25, *(int *)(iVar20 + 0x60) == 0)) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar20 = *(int *)unaff_r10;
              }
              iVar20 = *(int *)(iVar20 + 0x50);
              fVar40 = SQRT(extraout_r0_03);
              pEStack_280 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar52 = &UStack_2f8;
              __this_13 = (ProjectileScript *)0x1;
              __this_11 = (ProjectileScript *)0xffffffff;
              pGVar37 = (GameWorld *)
                        (1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 4) & 0x1f));
              __this_12 = (Enemy *)(1 << (*(uint *)(iVar20 + 0xc) & 0x1f) | (uint)pGVar37);
              pvVar26 = (void *)(1 << (*(uint *)(iVar20 + 0x40) & 0x1f) | (uint)__this_12);
              ray.m_Direction.y = (float)pPVar25;
              ray.m_Direction.x = (float)pUVar24;
              ray.m_Direction.z = fVar54;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar52,fVar40,(int)fVar40,pvVar26);
              if (bVar14) {
                pEStack_280 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar25;
                __this_01.m_Normal.y = (float)pUVar24;
                __this_01.m_FaceID = (int)fVar54;
                __this_01.m_Distance = (float)pUVar52;
                __this_01.m_UV.x = fVar40;
                __this_01.m_UV.y = (float)pvVar26;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_2f8;
                __this_01.m_Normal.x = (float)extraout_r3_01;
                __this_01.m_Point.z = (float)extraout_r2;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffb5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_08 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_13 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_08,(void *)0x0);
                iVar20 = *(int *)unaff_r10;
                uVar55 = extraout_r2_00;
                uVar56 = extraout_r3_02;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  pEStack_280 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)unaff_r10;
                  uVar55 = extraout_r2_01;
                  uVar56 = extraout_r3_03;
                }
                if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar25;
                __this_02.m_Normal.y = (float)pUVar24;
                __this_02.m_FaceID = (int)fVar54;
                __this_02.m_Distance = (float)pUVar52;
                __this_02.m_UV.x = fVar40;
                __this_02.m_UV.y = (float)pvVar26;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_2f8;
                __this_02.m_Normal.x = (float)uVar56;
                __this_02.m_Point.z = (float)uVar55;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffb5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                pUVar24 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_13 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
                iVar20 = *(int *)unaff_r10;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  pEStack_280 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)unaff_r10;
                }
                if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_280 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_280 = (Enemy *)0xffffffff;
                __this_12 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar38,
                                                (void *)0x0);
                if (__this_12 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_12,(void *)0x0);
                if (pSVar30 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar30,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_280 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_280 = (Enemy *)0xffffffff;
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_13 = (ProjectileScript *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
                  pEStack_280 = (Enemy *)0xffffffff;
                  pSVar30 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_12,(void *)0x0);
                  if (__this_13 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_12 = GameWorld::GetEnemyByID((GameWorld *)__this_13,pSVar30,(void *)0x0);
                  if (__this_12 != (Enemy *)0x0) {
                    if (pPStack_29c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_280 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_2a4,8);
                    pEStack_280 = (Enemy *)0xffffffff;
                    iVar20 = (*pUStack_2a0->klass)(pTStack_2a4,__this_12);
                    if (iVar20 == 0) {
                      pEStack_280 = (Enemy *)0xffffffff;
                      pUVar23 = Enemy::GetTransform(__this_12,(void *)0x0);
                      dp = pDStack_290;
                      if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_448,pUVar23);
                      pEStack_280 = (Enemy *)0xffffffff;
                      UVar41 = UnityEngine.Vector3::get_up(auStack_454,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_280 = (Enemy *)0xffffffff;
                      UVar41 = UnityEngine.Vector3::op_Multiply(auStack_460,UVar41,d_00,(void *)0x0)
                      ;
                      __this_13 = pPStack_458;
                      pGVar37 = pGStack_45c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      __this_11 = (ProjectileScript *)0xffffffff;
                      b_02.y = (float)extraout_s4_06;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_06;
                      UnityEngine.Vector3::op_Addition(&fStack_46c,UVar41,b_02,(void *)0x0);
                      (pDVar27->hitpoint).z = fStack_464;
                      pUVar35->x = fStack_46c;
                      (pDVar27->hitpoint).y = fStack_468;
                      pEStack_280 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_12,dp,(void *)0x0);
                      if (pPStack_29c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_29c->enemyhitSet,(PenerateHitInfo *)__this_12,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_13 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_12,(void *)0x0);
                  iVar20 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    pEStack_280 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar20 = *(int *)unaff_r10;
                  }
                  if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_280 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_280 = (Enemy *)0xffffffff;
                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_280 = (Enemy *)0xffffffff;
                    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
                    if (pGVar18 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_280 = (Enemy *)0xffffffff;
                    iVar20 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
                    if ((iVar20 == 9) && (pPStack_29c->isLocal != false)) {
                      pEStack_280 = (Enemy *)0xffffffff;
                      pSVar30 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_12,(void *)0x0);
                      pEStack_280 = (Enemy *)0xffffffff;
                      __this_13 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar30,(void *)0x0);
                      sVar15 = *(short *)&pPStack_29c->damage;
                      __this_12 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_29c->gunType;
                      pGVar37 = (GameWorld *)(uint)bVar1;
                      pEStack_280 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_280 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_13,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_280 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_280 = (Enemy *)0xffffffff;
                      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      pNVar22 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                      if (pNVar22 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar22,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar31 = (GameWorld *)((int)&pGVar31->klass + 1);
            }
            pEStack_280 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_29c,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_284);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_13 = (ProjectileScript *)0xffffffff;
      pEStack_280 = (Enemy *)0xffffffff;
      pGVar37 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar27 = unaff_r10;
      pPVar25 = __this_11;
      if (pPStack_29c->weapon != (Weapon *)0x0) {
        pEStack_280 = (Enemy *)0xffffffff;
        __this_12 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_29c->weapon,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar23 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_13 = (ProjectileScript *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pPVar25 = (ProjectileScript *)0x0;
        UVar41 = UnityEngine.Transform::get_position(&UStack_3dc,pUVar23);
        if (pGVar37 != (GameWorld *)0x0) {
          pEStack_280 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar37,(System_String *)__this_12,UVar41,UStack_3dc.klass);
          unaff_r10 = (DamageProperty *)UStack_3dc.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pPVar25;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    pDVar27 = unaff_r10;
    pPVar25 = __this_11;
    if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_280 = (Enemy *)0xffffffff;
    __this_13 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
    pGVar37 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar20 = *(int *)PTR_DAT_0127cc1c;
    pvVar34 = (void *)(uint)*(byte *)(iVar20 + 0xad);
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
       (pvVar34 = *(void **)(iVar20 + 0x60), pvVar34 == (void *)0x0)) {
      pEStack_280 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar20 = *(int *)pGVar37;
      pvVar34 = extraout_r1_00;
    }
    if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_280 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_29c,pvVar34);
      if (bVar14) goto LAB_000ca068;
      pEStack_280 = (Enemy *)0xffffffff;
      pDVar27 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_470,(void *)0x0);
      unaff_r10 = (DamageProperty *)0x0;
      if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pDVar27;
      }
      pGVar37 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_11;
      if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_354,(ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
        pEStack_280 = (Enemy *)0xffffffff;
        UVar42 = UnityEngine.Quaternion::get_identity(apvStack_364,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        rotation_00.x = UVar42.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation_00,
                   UStack_354.klass);
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x1;
        pPStack_29c->destroyed = true;
        pGVar37 = (GameWorld *)UStack_354.m_UnityRuntimeReferenceData.instanceID;
        __this_12 = pEStack_35c;
        __this_13 = pPStack_358;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_12 = (Enemy *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    if (pUVar24 != (UnityEngine_GameObject *)0x0) {
      pEStack_280 = (Enemy *)0xffffffff;
      pPVar28 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
      iVar20 = *(int *)pGVar37;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        pEStack_280 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar20 = *(int *)pGVar37;
      }
      __this_12 = (Enemy *)0xffffffff;
      __this_13 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x10);
      pEStack_280 = (Enemy *)0xffffffff;
      pUVar24 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar24 != (UnityEngine_GameObject *)0x0) {
        pEStack_280 = (Enemy *)0xffffffff;
        pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
        pvVar34 = *(void **)(*(int *)(*(int *)pGVar37 + 0x50) + 8);
        __this_13 = (ProjectileScript *)(uint)(pvVar26 == pvVar34);
        if (__this_13 == (ProjectileScript *)0x0 && pPVar28 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_280 = __this_12;
  func_0x00e899f0();
  pEStack_280 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_280 = (Enemy *)0xffffffff;
  __this_09 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_4c4 = 0xca0cf;
  pPStack_4e0 = unaff_r8;
  pDStack_4dc = pDVar27;
  pPStack_4d8 = pPVar25;
  pGStack_4d4 = pGVar37;
  pEStack_4d0 = __this_12;
  pPStack_4cc = __this_13;
  ppCStack_4c8 = &pCStack_1f8;
  if (cRam0141cad0 == '\0') {
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar16;
  }
  UStack_524.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_524.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_524.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4f8 = 0;
  UStack_524.m_Normal.y = 0.0;
  UStack_524.m_Point.x = 0.0;
  fStack_4e4 = 0.0;
  uStack_530 = 0;
  uStack_4e8 = 0;
  uStack_528 = 0;
  UStack_524.m_Normal.z = UStack_524.m_Point.y;
  UStack_524.m_FaceID = (int)UStack_524.m_Point.z;
  UStack_524.m_Distance = UStack_524.m_Normal.x;
  UStack_524.m_UV.x = UStack_524.m_Point.y;
  UStack_524.m_UV.y = UStack_524.m_Point.z;
  UStack_524.m_Collider = (UnityEngine_Collider *)UStack_524.m_Normal.x;
  fStack_4f4 = UStack_524.m_Point.y;
  fStack_4f0 = UStack_524.m_Point.z;
  pUStack_4ec = (UnityEngine_Collider *)UStack_524.m_Normal.x;
  pUVar23 = UnityEngine.Component::get_transform(__this_09,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    auVar44._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_53c,pUVar23);
    method_04 = &__this_09[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_53c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_4f8;
    __this_03.m_Origin.z = (float)auStack_53c._4_4_;
    __this_03.m_Direction.x = (float)auStack_53c._8_4_;
    __this_03.m_Direction.y = (float)method_04->instanceID;
    __this_03.m_Direction.z = (float)method_04->cachedPtr;
    UVar41.y = (float)extraout_s4_07;
    UVar41.x = (float)extraout_s3_05;
    UVar41.z = extraout_s5_07;
    auVar44._12_4_ = extraout_s3_05;
    UnityEngine.Ray::_ctor(__this_03,auVar44._0_12_,UVar41,__this_09[5].klass);
    fVar54 = fStack_4e4;
    uVar16 = uStack_4e8;
    pUVar33 = pUStack_4ec;
    puVar5 = PTR_DAT_0127cc1c;
    fVar40 = auVar44._0_4_;
    iVar20 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_4f4;
    ray_00.m_Origin.x = (float)uStack_4f8;
    ray_00.m_Origin.z = fStack_4f0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      fVar40 = (float)func_0x00e97f1c();
      iVar20 = *(int *)puVar5;
    }
    iVar20 = *(int *)(iVar20 + 0x50);
    pvVar34 = (void *)(1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar20 + 8) & 0x1f));
    pUVar52 = &UStack_524;
    uVar55 = 0x40000000;
    uVar56 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar33;
    ray_00.m_Direction.z = fVar54;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar52,fVar40,0x40000000,pvVar34);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar33;
    __this_04.m_FaceID = (int)fVar54;
    __this_04.m_Distance = (float)pUVar52;
    __this_04.m_UV.x = (float)uVar55;
    __this_04.m_UV.y = (float)pvVar34;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar56;
    __this_04.m_Point.y = (float)&UStack_524;
    __this_04.m_Point.x = (float)auStack_548;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
    UVar41 = UnityEngine.RaycastHit::get_normal(__this_04,method_04);
    to.y = (float)extraout_s4_08;
    to.x = (float)extraout_s3_06;
    to.z = extraout_s5_08;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar41,to,(void *)__this_09[4].m_UnityRuntimeReferenceData.instanceID);
    auVar45._4_12_ = extraout_var_00;
    auVar45._0_4_ = 0x431b0000;
    auVar46._0_8_ = auVar45._0_8_;
    auVar46._12_4_ = extraout_r0_04;
    auVar46._8_4_ = extraout_r0_04;
    if (155.0 <= extraout_r0_04) {
      return;
    }
    if (__this_09[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_04;
    inNormal.z = to.z;
    UVar41 = UnityEngine.Vector3::Reflect(&uStack_554,auVar46._0_12_,inNormal,(void *)0x0);
    uStack_528 = uStack_54c;
    uStack_530 = uStack_554;
    UnityEngine.Vector3::get_normalized(UVar41,&UStack_560);
    method_04[1].instanceID = iStack_558;
    *method_04 = UStack_560;
    pUVar23 = __this_09[3].klass;
    if (pUVar23 != (UnityEngine_Transform *)0x0) {
      UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_56c,pUVar23);
      UVar41 = UnityEngine.Vector3::op_Multiply(auStack_578,UVar41,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_07;
      b_03.z = extraout_s5_09;
      UVar41 = UnityEngine.Vector3::op_Addition(apvStack_584,UVar41,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar23,UVar41,apvStack_584[0]);
      pvVar34 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_594.m_UnityRuntimeReferenceData.cachedPtr = pvVar34;
      pvVar34 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_594.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar30 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar34,(void *)0x0);
      if ((__this_09[3].klass != (void *)0x0) &&
         (UVar41 = UnityEngine.Transform::get_position(&UStack_594,__this_09[3].klass),
         __this_10 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_10,pSVar30,UVar41,UStack_594.klass);
        __this_09[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_670 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_5c0 = 0xca3d1;
  ppppCStack_634 = &pppCStack_5c4;
  puStack_62c = auStackY_880 + 0x80;
  puStack_63c = PTR____gxx_personality_sj0_0127c070;
  puStack_638 = &UNK_01258bf4;
  puStack_630 = &UNK_000ca82f;
  uStack_620 = unaff_d8;
  pppCStack_5c4 = &ppCStack_4c8;
  __Unwind_SjLj_Register(auStack_654,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_05);
  if (cVar13 == '\0') {
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_6e4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6e4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6e4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6a0 = (void *)0x0;
  puVar39 = &uStack_690;
  uStack_6b8 = 0;
  fStack_6a4 = 0.0;
  uStack_6f0 = 0;
  uStack_6a8 = 0;
  uStack_6e8 = 0;
  UStack_6e4.m_Normal.y = 0.0;
  uStack_690 = 0;
  UStack_6e4.m_Point.x = 0.0;
  UStack_6e4.m_Normal.z = UStack_6e4.m_Point.y;
  UStack_6e4.m_FaceID = (int)UStack_6e4.m_Point.z;
  UStack_6e4.m_Distance = UStack_6e4.m_Normal.x;
  UStack_6e4.m_UV.x = UStack_6e4.m_Point.y;
  UStack_6e4.m_UV.y = UStack_6e4.m_Point.z;
  UStack_6e4.m_Collider = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  fStack_6b4 = UStack_6e4.m_Point.y;
  fStack_6b0 = UStack_6e4.m_Point.z;
  pUStack_6ac = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  fStack_69c = UStack_6e4.m_Point.y;
  fStack_698 = UStack_6e4.m_Point.z;
  pUStack_694 = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  fStack_68c = UStack_6e4.m_Point.y;
  fStack_688 = UStack_6e4.m_Point.z;
  pUStack_684 = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_650 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_650 = (undefined4 *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_650 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_650 = (undefined4 *)0xffffffff;
    pGStack_66c = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_66c != (GameWorld *)0x0) {
      puStack_650 = (undefined4 *)0xffffffff;
      pLStack_668 = GameWorld::GetPlayer(pGStack_66c,(void *)0x0);
      puStack_650 = (undefined4 *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar17 != (GameApp *)0x0) {
        puStack_650 = (undefined4 *)0xffffffff;
        pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar18 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_650 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_670 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_654);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_650 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_650 = (undefined4 *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          puStack_650 = (undefined4 *)0xffffffff;
          pGVar37 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar37 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_650 = (undefined4 *)0xffffffff;
          pvVar34 = GameWorld::GetRemotePlayers(pGVar37,(void *)0x0);
          if (pvVar34 != (void *)0x0) {
            puStack_650 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_700,pvVar34);
            puVar12 = PTR_DAT_0127d368;
            puVar11 = PTR_DAT_0127d26c;
            puVar10 = PTR_DAT_0127d210;
            puVar9 = PTR_DAT_0127d1c4;
            puVar8 = PTR_DAT_0127d178;
            puVar7 = PTR_DAT_0127cc34;
            puVar6 = PTR_DAT_0127cc1c;
            puVar4 = PTR_DAT_0127cae0;
            puVar3 = PTR_DAT_0127cacc;
            puVar2 = PTR_DAT_0127c314;
            uVar16 = 0;
            uStack_690 = uStack_700;
            fStack_68c = fStack_6fc;
            fStack_688 = fStack_6f8;
            pUStack_684 = pUStack_6f4;
            uStack_7b0 = 0;
LAB_000caea2:
            puStack_650 = (undefined4 *)0x41;
            uStack_664 = uVar16;
            uStack_658 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_690,*(void **)puVar3);
            if (bVar14) {
              uStack_658 = uStack_664;
              puStack_650 = (undefined4 *)0x42;
              pPStack_660 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_690,*(void **)puVar4);
              pvVar34 = *(void **)(iStack_670 + 0xbc);
              if (pvVar34 == (void *)0x0) {
                uStack_65c = uStack_664;
                puStack_650 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar34 = extraout_r1_01;
              }
              uStack_658 = uStack_664;
              puStack_650 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_710,pvVar34);
              pvStack_6a0 = pvStack_710;
              fStack_69c = fStack_70c;
              fStack_698 = fStack_708;
              pUStack_694 = pUStack_704;
              do {
                puStack_650 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_6a0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_798 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_650 = (undefined4 *)0x8;
                pPStack_798 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_6a0,*(void **)puVar9);
                if (pPStack_660 == (Player *)0x0) {
                  puStack_650 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_650 = (undefined4 *)0x4;
                iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
                uVar50 = CONCAT44(pPStack_798,iVar20);
                if (pPStack_798 == (PenerateHitInfo *)0x0) {
                  puStack_650 = (undefined4 *)0x5;
                  uVar50 = func_0x00e899f0();
                }
              } while ((int)uVar50 != *(int *)((int)((ulonglong)uVar50 >> 0x20) + 8));
              uStack_794 = 0xad;
              UStack_72c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_6a0;
              fStack_71c = fStack_69c;
              fStack_718 = fStack_698;
              pUStack_714 = pUStack_694;
              uStack_658 = 0xad;
              puStack_650 = (undefined4 *)0x9;
              iVar20 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar20 == 0) {
                uStack_65c = 0xad;
                puStack_650 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_794 = extraout_r1_02;
              }
              puStack_650 = (undefined4 *)0xb;
              uStack_658 = uStack_794;
              func_0x00e97d9c(&uStack_680,0,*(undefined4 *)puVar2);
              uStack_658 = 0xad;
              puStack_650 = (undefined4 *)0xc;
              (*(code *)*puStack_67c)(uStack_680);
              uVar16 = 0;
              if (pPStack_798 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar20 = iStack_670;
              if (pPStack_660 == (Player *)0x0) {
                puStack_650 = (undefined4 *)0xe;
                uStack_65c = uVar16;
                iVar20 = func_0x00e899f0();
                uVar16 = extraout_r2_02;
              }
              pvVar34 = *(void **)(iVar20 + 0xbc);
              puStack_650 = (undefined4 *)0xf;
              uStack_658 = uVar16;
              iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
              puStack_650 = (undefined4 *)0x10;
              uStack_658 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_650 = (undefined4 *)0x11;
              uStack_658 = uVar16;
              pPVar19 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_650 = (undefined4 *)0x12;
              uStack_658 = uVar16;
              System.Object::_ctor(pPVar19,(void *)0x0);
              pPVar19->enemyID = iVar20;
              pPVar19->lastHitTime = extraout_r0_05;
              if (pvVar34 == (void *)0x0) {
                puStack_650 = (undefined4 *)0x13;
                uStack_65c = uVar16;
                func_0x00e899f0();
                pPVar19 = extraout_r1_03;
                pvVar34 = extraout_r3_07;
              }
              puStack_650 = (undefined4 *)0x14;
              uStack_658 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar34,pPVar19,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar39 = (undefined4 *)0xffffffff;
            puStack_650 = (undefined4 *)0xffffffff;
            iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar20 != 0) {
              puStack_650 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_678,0,*(undefined4 *)puVar2);
              puStack_650 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_674)(uStack_678);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_650 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_650 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_650 = puVar39;
  func_0x00e899f0();
  puStack_650 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_7b0);
  return;
code_r0x000ca94a:
  puStack_650 = (undefined4 *)0x15;
  uStack_658 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_798,pPStack_798);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_650 = (undefined4 *)0x16;
      uStack_658 = uVar16;
      func_0x00e97f1c();
    }
    puStack_650 = (undefined4 *)0x17;
    uStack_658 = uVar16;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar50 = CONCAT44(uVar16,pGVar17);
    if (pGVar17 == (GameApp *)0x0) {
      puStack_650 = (undefined4 *)0x18;
      uStack_65c = uVar16;
      uVar50 = func_0x00e899f0();
    }
    uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
    puStack_650 = (undefined4 *)0x19;
    pGVar18 = GameApp::GetGameMode((GameApp *)uVar50,(void *)0x0);
    uVar50 = CONCAT44(uVar16,pGVar18);
    if (pGVar18 == (GameMode *)0x0) {
      puStack_650 = (undefined4 *)0x1a;
      uStack_65c = uVar16;
      uVar50 = func_0x00e899f0();
    }
    uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
    puStack_650 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar50,(void *)0x0);
    if (bVar14) {
      uVar55 = uVar16;
      if (pPStack_660 == (Player *)0x0) {
        puStack_650 = (undefined4 *)0x1c;
        uStack_65c = uVar16;
        func_0x00e899f0();
        uVar55 = extraout_r1_05;
      }
      puStack_650 = (undefined4 *)0x1d;
      uStack_658 = uVar55;
      iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
      puStack_650 = (undefined4 *)0x1e;
      uStack_658 = uVar16;
      pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_66c,iVar20,(void *)0x0);
      if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_650 = (undefined4 *)0x1f;
      uStack_658 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLStack_668,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_660 == (Player *)0x0) {
      puStack_650 = (undefined4 *)0x20;
      uStack_65c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_650 = (undefined4 *)0x21;
    uStack_658 = uVar16;
    pUVar23 = Player::GetTransform(pPStack_660,(void *)0x0);
    uVar50 = CONCAT44(pUVar23,uVar16);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      puStack_650 = (undefined4 *)0x22;
      uStack_65c = uVar16;
      uVar50 = func_0x00e899f0();
    }
    uStack_658 = (undefined4)uVar50;
    puStack_650 = (undefined4 *)0x23;
    auVar47._0_12_ =
         UnityEngine.Transform::get_position(&UStack_72c,(void *)((ulonglong)uVar50 >> 0x20));
    auVar47._12_4_ = x;
    uStack_734 = 0;
    uStack_738 = 0;
    uStack_730 = 0;
    puStack_650 = (undefined4 *)0x24;
    uStack_658 = uVar16;
    UnityEngine.Vector3::_ctor(auVar47._0_12_,x,y,z,&uStack_738);
    puStack_650 = (undefined4 *)0x25;
    b_04.x = auVar47._12_4_;
    b_04.y = (float)extraout_s4_10;
    b_04.z = extraout_s5_10;
    uStack_658 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_750.m_UnityRuntimeReferenceData.cachedPtr,auVar47._0_12_,b_04,(void *)0x0);
    pvVar34 = *(void **)(iStack_670 + 0x30);
    uVar55 = uVar16;
    if (pvVar34 == (void *)0x0) {
      puStack_650 = (undefined4 *)0x26;
      uStack_65c = uVar16;
      func_0x00e899f0();
      pvVar34 = extraout_r1_06;
      uVar55 = extraout_r2_03;
    }
    puStack_650 = (undefined4 *)0x27;
    uStack_658 = uVar55;
    UVar41 = UnityEngine.Transform::get_position(&UStack_750,pvVar34);
    puStack_650 = (undefined4 *)0x28;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_11;
    uStack_658 = uVar16;
    UVar41 = UnityEngine.Vector3::op_Subtraction(&uStack_75c,UVar41,b_05,(void *)0x0);
    uStack_6e8 = uStack_754;
    uStack_6f0 = uStack_75c;
    puStack_650 = (undefined4 *)0x29;
    uStack_658 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar41,&uStack_6f0);
    auVar48._4_4_ = extraout_r0_06;
    auVar48._0_4_ = extraout_r0_06;
    auVar48._12_4_ = extraout_var_01._8_4_;
    auVar48._8_4_ = *(undefined4 *)(iStack_670 + 0x58);
    uVar50 = FloatVectorMult(auVar48._8_8_,auVar48._8_8_,2,0x20);
    if (extraout_r0_06 < (float)uVar50) {
      pvVar34 = *(void **)(iStack_670 + 0x30);
      uVar55 = uVar16;
      if (pvVar34 == (void *)0x0) {
        puStack_650 = (undefined4 *)0x2a;
        uStack_65c = uVar16;
        func_0x00e899f0();
        pvVar34 = extraout_r1_07;
        uVar55 = extraout_r2_04;
      }
      puStack_650 = (undefined4 *)0x2b;
      uStack_658 = uVar55;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_774 + 0xc),pvVar34);
      pvVar34 = *(void **)(iStack_670 + 0x30);
      uVar55 = uVar16;
      if (pvVar34 == (void *)0x0) {
        puStack_650 = (undefined4 *)0x2c;
        uStack_65c = uVar16;
        func_0x00e899f0();
        pvVar34 = extraout_r1_08;
        uVar55 = extraout_r2_05;
      }
      puStack_650 = (undefined4 *)0x2d;
      uStack_658 = uVar55;
      UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_774,pvVar34);
      puStack_650 = (undefined4 *)0x2e;
      b_06.y = (float)extraout_s4_12;
      b_06.x = (float)extraout_s3_09;
      b_06.z = extraout_s5_12;
      uStack_658 = uVar16;
      auVar49._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_780,UVar41,b_06,(void *)0x0);
      puStack_650 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_77c;
      __this_05.m_Direction.y = (float)uStack_780;
      __this_05.m_Origin.y = (float)auStack_774._12_4_;
      __this_05.m_Origin.x = (float)&uStack_6b8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_764;
      __this_05.m_Direction.x = (float)uStack_764._4_4_;
      direction_00.y = (float)b_06.y;
      direction_00.x = (float)extraout_s3_10;
      direction_00.z = b_06.z;
      auVar49._12_4_ = extraout_s3_10;
      uStack_658 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar49._0_12_,direction_00,pvStack_778);
      fVar51 = fStack_6a4;
      uVar56 = uStack_6a8;
      pUVar33 = pUStack_6ac;
      fVar40 = fStack_6b0;
      fVar54 = fStack_6b4;
      uVar55 = uStack_6b8;
      distance = auVar49._0_4_;
      iVar29 = *(int *)(iStack_670 + 0x58);
      iVar20 = *(int *)puVar6;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        puStack_650 = (undefined4 *)0x30;
        uStack_658 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar20 = *(int *)puVar6;
      }
      pUVar52 = &UStack_6e4;
      iVar20 = *(int *)(iVar20 + 0x50);
      puStack_650 = (undefined4 *)0x31;
      uVar53 = 0;
      pvVar34 = (void *)(1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar56;
      ray_01.m_Direction.x = (float)pUVar33;
      ray_01.m_Direction.z = fVar51;
      ray_01.m_Origin.y = fVar54;
      ray_01.m_Origin.x = (float)uVar55;
      ray_01.m_Origin.z = fVar40;
      uStack_658 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar52,distance,iVar29,pvVar34);
      if (bVar14) {
        puStack_650 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar56;
        __this_06.m_Normal.y = (float)pUVar33;
        __this_06.m_FaceID = (int)fVar51;
        __this_06.m_Distance = (float)pUVar52;
        __this_06.m_UV.x = (float)iVar29;
        __this_06.m_UV.y = (float)pvVar34;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar53;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_6e4;
        __this_06.m_Normal.x = (float)extraout_r3_06;
        __this_06.m_Point.z = (float)uVar16;
        uStack_658 = uVar16;
        pUVar33 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffff81c);
        uVar50 = CONCAT44(uVar16,pUVar33);
        if (pUVar33 == (UnityEngine_Collider *)0x0) {
          puStack_650 = (undefined4 *)0x33;
          uStack_65c = uVar16;
          uVar50 = func_0x00e899f0();
        }
        uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
        puStack_650 = (undefined4 *)0x34;
        pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar50,(void *)0x0)
        ;
        uVar50 = CONCAT44(uVar16,pUVar24);
        if (pUVar24 == (UnityEngine_GameObject *)0x0) {
          puStack_650 = (undefined4 *)0x35;
          uStack_65c = uVar16;
          uVar50 = func_0x00e899f0();
        }
        uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
        puStack_650 = (undefined4 *)0x36;
        iVar20 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar50,(void *)0x0);
        iVar29 = *(int *)puVar6;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          puStack_650 = (undefined4 *)0x37;
          uStack_658 = uVar16;
          func_0x00e97f1c();
          iVar29 = *(int *)puVar6;
        }
        if (iVar20 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          uVar56 = *(undefined4 *)(iStack_670 + 0x70);
          puStack_650 = (undefined4 *)0x38;
          uStack_658 = uVar16;
          iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
          uVar55 = *(undefined4 *)(iStack_670 + 0x44);
          puStack_650 = (undefined4 *)0x39;
          uStack_658 = uVar16;
          pPVar36 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_650 = (undefined4 *)0x3a;
          uStack_658 = uVar16;
          PlayerHitPlayerRequest::_ctor(pPVar36,(short)uVar56,iVar20,false,(byte)uVar55,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_650 = (undefined4 *)0x3b;
            uStack_658 = uVar16;
            func_0x00e97f1c();
          }
          puStack_650 = (undefined4 *)0x3c;
          uStack_658 = uVar16;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar50 = CONCAT44(uVar16,pGVar17);
          if (pGVar17 == (GameApp *)0x0) {
            puStack_650 = (undefined4 *)0x3d;
            uStack_65c = uVar16;
            uVar50 = func_0x00e899f0();
          }
          uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
          puStack_650 = (undefined4 *)0x3e;
          pNVar22 = GameApp::GetNetworkManager((GameApp *)uVar50,(void *)0x0);
          uVar50 = CONCAT44(uVar16,pNVar22);
          if (pNVar22 == (NetworkManager *)0x0) {
            puStack_650 = (undefined4 *)0x3f;
            uStack_65c = uVar16;
            uVar50 = func_0x00e899f0();
          }
          uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
          puStack_650 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar50,pPVar36,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
