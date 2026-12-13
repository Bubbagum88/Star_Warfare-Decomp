// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript__OnTriggerEnter (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc4b3c

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::OnTriggerEnter
               (ProjectileScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined1 *puVar1;
  byte weaponType;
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
  UnityEngine_Transform *pUVar17;
  float extraout_r0;
  GameApp *pGVar18;
  GameMode *pGVar19;
  UnityEngine_GameObject *pUVar20;
  int iVar21;
  ProjectileScript *pPVar22;
  void *pvVar23;
  DamageProperty *pDVar24;
  ProjectileScript *pPVar25;
  int iVar26;
  System_String *pSVar27;
  ProjectileScript *extraout_r0_00;
  RemotePlayer *pRVar28;
  GameWorld *pGVar29;
  CMIGift *gift;
  uint uVar30;
  float extraout_r0_01;
  UnityEngine_Collider *pUVar31;
  UnityEngine_GameObject *__this_07;
  UnityEngine_Component *__this_08;
  float extraout_r0_02;
  AudioManager *__this_09;
  float extraout_r0_03;
  PenerateHitInfo *item;
  float extraout_r0_04;
  PlayerHitPlayerRequest *__this_10;
  NetworkManager *pNVar32;
  void *pvVar33;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnityEngine_Vector3 *pUVar34;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  GameWorld *pGVar35;
  Enemy *__this_11;
  Enemy *pEVar36;
  undefined4 *puVar37;
  ProjectileScript *unaff_r6;
  ProjectileScript *unaff_r8;
  DamageProperty *unaff_r10;
  float fVar38;
  float distance;
  UnityEngine_Vector3 UVar39;
  UnityEngine_Quaternion UVar40;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar41 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar42 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float d_01;
  undefined4 extraout_s3_07;
  float x;
  undefined1 auVar45 [16];
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar46 [16];
  undefined8 uVar48;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar47 [16];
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
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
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
  undefined1 auStackY_690 [128];
  float fVar49;
  UnityEngine_RaycastHit *pUVar50;
  undefined4 uVar51;
  void *in_stack_fffffa0c;
  undefined4 uStack_5c0;
  PenerateHitInfo *pPStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  void *pvStack_588;
  undefined1 auStack_584 [16];
  undefined8 uStack_574;
  undefined8 uStack_56c;
  undefined4 uStack_564;
  UnityEngine_Transform UStack_560;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  UnityEngine_Transform UStack_53c;
  float fStack_52c;
  float fStack_528;
  UnityEngine_Collider *pUStack_524;
  void *pvStack_520;
  float fStack_51c;
  float fStack_518;
  UnityEngine_Collider *pUStack_514;
  undefined4 uStack_510;
  float fStack_50c;
  float fStack_508;
  UnityEngine_Collider *pUStack_504;
  undefined8 uStack_500;
  undefined4 uStack_4f8;
  UnityEngine_RaycastHit UStack_4f4;
  undefined4 uStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  UnityEngine_Collider *pUStack_4bc;
  undefined4 uStack_4b8;
  float fStack_4b4;
  void *pvStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  UnityEngine_Collider *pUStack_4a4;
  undefined4 uStack_4a0;
  float fStack_49c;
  float fStack_498;
  UnityEngine_Collider *pUStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  int iStack_480;
  GameWorld *pGStack_47c;
  LocalPlayer *pLStack_478;
  undefined4 uStack_474;
  Player *pPStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined1 auStack_464 [4];
  undefined4 *puStack_460;
  undefined *puStack_44c;
  undefined *puStack_448;
  undefined1 ***pppuStack_444;
  undefined *puStack_440;
  undefined1 *puStack_43c;
  undefined8 uStack_430;
  undefined1 **ppuStack_3d4;
  undefined4 uStack_3d0;
  float fVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  UnityEngine_ReferenceData *method_02;
  UnityEngine_Transform UStack_3a4;
  void *apvStack_394 [3];
  undefined1 auStack_388 [12];
  undefined1 auStack_37c [12];
  UnityEngine_ReferenceData UStack_370;
  int iStack_368;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  undefined1 auStack_358 [12];
  undefined1 auStack_34c [12];
  undefined8 uStack_340;
  undefined4 uStack_338;
  UnityEngine_RaycastHit UStack_334;
  undefined4 uStack_308;
  float fStack_304;
  float fStack_300;
  UnityEngine_Collider *pUStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  ProjectileScript *pPStack_2f0;
  DamageProperty *pDStack_2ec;
  ProjectileScript *pPStack_2e8;
  GameWorld *pGStack_2e4;
  Enemy *pEStack_2e0;
  ProjectileScript *pPStack_2dc;
  undefined1 *puStack_2d8;
  undefined4 uStack_2d4;
  void *in_stack_fffffd4c;
  System_String *pSStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined1 auStack_270 [4];
  GameWorld *pGStack_26c;
  ProjectileScript *pPStack_268;
  undefined1 auStack_264 [12];
  UnityEngine_Transform UStack_258;
  PVPRewardInfo *pPStack_248;
  bool bStack_244;
  undefined3 uStack_243;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  Enemy *pEStack_224;
  GameWorld *pGStack_220;
  undefined1 auStack_21c [24];
  undefined1 auStack_204 [16];
  void *pvStack_1f4;
  UnityEngine_Transform UStack_1ec;
  float fStack_1dc;
  float fStack_1d8;
  undefined1 auStack_1d4 [4];
  ProjectileScript *pPStack_1d0;
  undefined1 auStack_1c8 [12];
  UnityEngine_Transform UStack_1bc;
  UnityEngine_GameObject *pUStack_1ac;
  LocalPlayer *pLStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  undefined1 auStack_1a0 [44];
  undefined1 auStack_174 [8];
  Enemy *pEStack_16c;
  ProjectileScript *pPStack_168;
  UnityEngine_Transform UStack_164;
  Enemy *pEStack_150;
  ProjectileScript *pPStack_14c;
  UnityEngine_Transform UStack_148;
  GameWorld *pGStack_134;
  ProjectileScript *pPStack_130;
  undefined1 auStack_12c [24];
  VSBattleInformation *pVStack_114;
  PVPRewardInfo *pPStack_110;
  undefined4 uStack_10c;
  UnityEngine_RaycastHit UStack_108;
  undefined4 uStack_dc;
  UnityEngine_GameObject *pUStack_d8;
  LocalPlayer *pLStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  ProjectileScript *pPStack_cc;
  float fStack_c8;
  void *pvStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  LocalPlayer *pLStack_bc;
  UnityEngine_GameObject *pUStack_b8;
  UnityEngine_GameObject *pUStack_b4;
  UnityEngine_GameObject *pUStack_b0;
  ProjectileScript *pPStack_ac;
  GameWorld *pGStack_a8;
  char cStack_a4;
  DamageProperty *pDStack_a0;
  Enemy *pEStack_9c;
  Enemy *pEStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cac8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_270 + -0x60;
  __this_11 = (Enemy *)0x141cac8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258be0;
  puStack_70 = &UNK_000c96ab;
  pPStack_ac = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    unaff_r6 = (ProjectileScript *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_108.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_108.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_108.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c4 = (void *)0x0;
  uStack_dc = 0;
  fStack_c8 = 0.0;
  UStack_108.m_Normal.y = 0.0;
  pPStack_110 = (PVPRewardInfo *)0x0;
  pVStack_114 = (VSBattleInformation *)0x0;
  pPStack_cc = (ProjectileScript *)0x0;
  UStack_108.m_Point.x = 0.0;
  uStack_10c._0_1_ = false;
  uStack_10c._1_3_ = 0;
  UStack_108.m_Normal.z = UStack_108.m_Point.y;
  UStack_108.m_FaceID = (int)UStack_108.m_Point.z;
  UStack_108.m_Distance = UStack_108.m_Normal.x;
  UStack_108.m_UV.x = UStack_108.m_Point.y;
  UStack_108.m_UV.y = UStack_108.m_Point.z;
  UStack_108.m_Collider = (UnityEngine_Collider *)UStack_108.m_Normal.x;
  pUStack_d8 = (UnityEngine_GameObject *)UStack_108.m_Point.y;
  pLStack_d4 = (LocalPlayer *)UStack_108.m_Point.z;
  pUStack_d0 = (UnityEngine_GameObject *)UStack_108.m_Normal.x;
  pUStack_c0 = (UnityEngine_GameObject *)UStack_108.m_Point.y;
  pLStack_bc = (LocalPlayer *)UStack_108.m_Point.z;
  pUStack_b8 = (UnityEngine_GameObject *)UStack_108.m_Normal.x;
  if (pPStack_ac->destroyed != false) goto LAB_000ca068;
  pDVar24 = unaff_r10;
  pPVar22 = (ProjectileScript *)other;
  if (pPStack_ac->gunType == 10 || pPStack_ac->gunType == 0x28) {
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    __this_11 = (Enemy *)0x0;
    pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_ac,(void *)0x0);
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      UVar39 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar17);
      unaff_r6 = pPStack_ac;
      pPStack_ac->explodeRadius = (float)auStack_12c._12_4_;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_12c._12_4_,UVar39.y,UVar39.z,(void *)auStack_12c._12_4_)
      ;
      unaff_r6->explodeRadius = extraout_r0;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_90 = (Enemy *)pGVar35;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_90 = (Enemy *)unaff_r6;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_90 = (Enemy *)0xffffffff;
    pGStack_a8 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    if (pGStack_a8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_a8,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar24 = unaff_r10;
      pPVar22 = (ProjectileScript *)other;
      goto LAB_000ca0a6;
    }
    pEStack_90 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar19,(void *)0x0);
    if ((bVar14) && (pPStack_ac->isLocal != false)) {
      if (other == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
      pGVar35 = (GameWorld *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_90 = (Enemy *)0xffffffff;
      __this_11 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar21 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar35;
      }
      if (__this_11 == *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar21 = pPStack_ac->gunType;
    if (iVar21 == 3 || iVar21 == 0xe) {
      pSStack_280 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar37 = (undefined4 *)PTR_DAT_0127d4b4;
      if (iVar21 == 0x13) {
        puVar37 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (iVar21 == 0x15) {
        puVar37 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_280 = (System_String *)*puVar37;
      if (iVar21 == 0x10) {
        pEStack_90 = (Enemy *)0xffffffff;
        pDVar24 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar24;
        }
        unaff_r8 = (ProjectileScript *)other;
        if (pPStack_ac->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_12c,pPStack_ac->proTransform);
        pEStack_90 = (Enemy *)0xffffffff;
        UVar40 = UnityEngine.Quaternion::get_identity
                           (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        rotation_01.x = UVar40.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation_01,
                   (void *)auStack_12c._0_4_);
        pGVar35 = pGStack_134;
        __this_11 = (Enemy *)auStack_12c._8_4_;
        unaff_r6 = pPStack_130;
      }
    }
    if (pPStack_ac->isReflecting != false) {
      if (other != (UnityEngine_Collider *)0x0) {
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        pDVar24 = unaff_r10;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_90 = (Enemy *)0xffffffff;
        unaff_r6 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
        pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        pvVar33 = (void *)(uint)*(byte *)(iVar21 + 0xad);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
           (pvVar33 = *(void **)(iVar21 + 0x60), pvVar33 == (void *)0x0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)pGVar35;
          pvVar33 = extraout_r1;
        }
        if (unaff_r6 != *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
          __this_11 = (Enemy *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0);
          unaff_r8 = (ProjectileScript *)other;
          if (pUVar20 != (UnityEngine_GameObject *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            pPVar22 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
            iVar21 = *(int *)pGVar35;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar21 = *(int *)pGVar35;
            }
            __this_11 = (Enemy *)0xffffffff;
            unaff_r10 = (DamageProperty *)0x0;
            unaff_r6 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar20 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)other,(void *)0x0);
            pDVar24 = unaff_r10;
            if (pUVar20 != (UnityEngine_GameObject *)0x0) {
              pEStack_90 = (Enemy *)0xffffffff;
              pvVar23 = (void *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
              pvVar33 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
              if (pvVar23 != pvVar33 && pPVar22 != unaff_r6) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_90 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_ac,pvVar33);
        if (bVar14) goto LAB_000ca068;
        pEStack_90 = (Enemy *)0xffffffff;
        pDVar24 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_280,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar24;
        }
        pGVar35 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)other;
        if (pPStack_ac->proTransform != (UnityEngine_Transform *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position(&UStack_148,pPStack_ac->proTransform);
          pEStack_90 = (Enemy *)0xffffffff;
          UVar40 = UnityEngine.Quaternion::get_identity
                             (&UStack_164.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          rotation.x = UVar40.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation,
                     UStack_148.klass);
          pEStack_90 = (Enemy *)0xffffffff;
          pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
          unaff_r10 = (DamageProperty *)0x1;
          pPStack_ac->destroyed = true;
          pGVar35 = (GameWorld *)UStack_148.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pEStack_150;
          unaff_r6 = pPStack_14c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_ac->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_a4 = (char)unaff_r10;
      if (pPStack_ac->isPenerating == false) {
        pEStack_90 = (Enemy *)0xffffffff;
        pDVar24 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_280,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar24;
        }
        unaff_r8 = (ProjectileScript *)other;
        if (pPStack_ac->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_1a0 + 0x20),pPStack_ac->proTransform);
        pEStack_90 = (Enemy *)0xffffffff;
        UVar40 = UnityEngine.Quaternion::get_identity(auStack_1a0 + 0x10,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        rotation_02.x = UVar40.w;
        rotation_02.y = (float)extraout_s4_02;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation_02,
                   (void *)auStack_1a0._32_4_);
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
        pPStack_ac->destroyed = true;
      }
      else if (pPStack_ac->isReflecting == false) {
        if (other == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        pDVar24 = unaff_r10;
        pPVar22 = (ProjectileScript *)other;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_90 = (Enemy *)0xffffffff;
        __this_11 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
        unaff_r6 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)unaff_r6;
        }
        if (__this_11 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 4)) {
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_90 = (Enemy *)0xffffffff;
          __this_11 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
          iVar21 = *(int *)unaff_r6;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)unaff_r6;
          }
          if (__this_11 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x10)) {
            pGVar35 = (GameWorld *)0xffffffff;
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar20 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar21 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
            iVar26 = *(int *)unaff_r6;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar26 = *(int *)unaff_r6;
            }
            if (iVar21 != *(int *)(*(int *)(iVar26 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
        pPStack_ac->destroyed = true;
      }
LAB_000c94be:
      unaff_r6 = (ProjectileScript *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)0x0;
      __this_11 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_90 = (Enemy *)0xffffffff;
      pDStack_a0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_90 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_a0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pvStack_c4;
      pDVar24 = unaff_r10;
      pPVar22 = (ProjectileScript *)other;
      if (pDStack_a0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_a0->damage = pPStack_ac->damage;
      pGVar35 = (GameWorld *)(uint)((int)__this_11 < 0x50);
      pDStack_a0->criticalAttack = (int)__this_11 < 0x50;
      pDStack_a0->isLocal = pPStack_ac->isLocal;
      pDStack_a0->wType = pPStack_ac->gunType;
      if (pPStack_ac->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pEStack_9c = (Enemy *)Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
        if (pEStack_9c == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_90 = (Enemy *)0xffffffff;
        pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_9c,(void *)0x0);
        if (pSVar27 == (System_String *)0x0) goto LAB_000ca09c;
        other = (UnityEngine_Collider *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar27,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r6 = (ProjectileScript *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar36 = pEStack_9c;
          pPVar22 = (ProjectileScript *)other;
          if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar36,(void *)0x0);
          __this_11 = pEVar36;
          if (pGVar35 != (GameWorld *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            pEStack_98 = GameWorld::GetEnemyByID(pGVar35,pSVar27,(void *)0x0);
            if (pEStack_98 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_ac->penetratingTargets != (void *)0x0) {
              pGVar35 = (GameWorld *)auStack_1a0;
              pEStack_90 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar35,pPStack_ac->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pvStack_c4 = (void *)auStack_1a0._0_4_;
              pUStack_c0 = (UnityEngine_GameObject *)auStack_1a0._4_4_;
              pLStack_bc = (LocalPlayer *)auStack_1a0._8_4_;
              pUStack_b8 = (UnityEngine_GameObject *)auStack_1a0._12_4_;
              do {
                pEStack_90 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_c4,*(void **)puVar2);
                if (!bVar14) {
                  __this_11 = (Enemy *)0x0;
                  break;
                }
                pEStack_90 = (Enemy *)0x4;
                __this_11 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pvStack_c4,*(void **)puVar3);
                pEStack_90 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_98,(void *)0x0);
                pUVar20 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_11 == (Enemy *)0x0) {
                  pEStack_90 = (Enemy *)0x2;
                  pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar20 != __this_11->enemyObject);
              pDVar24 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              unaff_r6 = (ProjectileScript *)0xffffffff;
              UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr = pvStack_c4;
              pUStack_1ac = pUStack_c0;
              pLStack_1a8 = pLStack_bc;
              pUStack_1a4 = pUStack_b8;
              pEStack_90 = (Enemy *)0xffffffff;
              iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar21 != 0) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pUStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_90 = (Enemy *)0xffffffff;
                (*pUStack_b0->klass)(pUStack_b4);
                pGVar35 = (GameWorld *)0x1;
                if (__this_11 == (Enemy *)0x0) {
                  unaff_r6 = (ProjectileScript *)0xffffffff;
                  pGVar35 = pPStack_ac->penetratingTargets;
                  pEStack_90 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_98,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_90 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_90 = (Enemy *)0xffffffff;
                  __this_11 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_90 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_11,(void *)0x0);
                  __this_11->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_11->enemyTransform = (UnityEngine_Transform *)extraout_r0_00;
                  pPVar22 = extraout_r0_00;
                  if (pGVar35 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_90 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar35,(PenerateHitInfo *)__this_11,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_90 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_11,method_00);
                  unaff_r10 = pDVar24;
                  if (!bVar14) goto LAB_000c9850;
                }
                unaff_r6 = (ProjectileScript *)0xffffffff;
                __this_11 = (Enemy *)0xffffffff;
                pEStack_90 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar17 = Enemy::GetTransform(pEStack_98,(void *)0x0);
                unaff_r10 = pDStack_a0;
                pPVar22 = (ProjectileScript *)0xffffffff;
                if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_90 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_1bc,pUVar17);
                pEStack_90 = (Enemy *)0xffffffff;
                UVar39 = UnityEngine.Vector3::get_up(auStack_1c8,(void *)0x0);
                pEStack_90 = (Enemy *)0xffffffff;
                UVar39 = UnityEngine.Vector3::op_Multiply(auStack_1d4,UVar39,d,(void *)0x0);
                pEStack_90 = (Enemy *)0xffffffff;
                b.y = (float)extraout_s4_03;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition
                          (&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr,UVar39,b,(void *)0x0);
                (pDStack_a0->hitpoint).z = fStack_1d8;
                (pDStack_a0->hitpoint).x = (float)UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_a0->hitpoint).y = fStack_1dc;
                pEStack_90 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_98,unaff_r10,(void *)0x0);
                unaff_r6 = pPStack_1d0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          other = (UnityEngine_Collider *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          iVar21 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_9c,(void *)0x0);
          __this_11 = (Enemy *)PTR_DAT_0127cc1c;
          iVar26 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar26 = *(int *)__this_11;
          }
          if (iVar21 == *(int *)(*(int *)(iVar26 + 0x50) + 0x24)) {
            pEStack_90 = (Enemy *)0xffffffff;
            pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_9c,(void *)0x0);
            pEStack_90 = (Enemy *)0xffffffff;
            iVar21 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0);
            pEStack_90 = (Enemy *)0xffffffff;
            pRVar28 = GameWorld::GetRemotePlayerByUserID(pGStack_a8,iVar21,(void *)0x0);
            if (pRVar28 != (RemotePlayer *)0x0) {
              pEStack_90 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_ac,pRVar28,method_01);
            }
          }
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_9c,(void *)0x0);
          iVar21 = *(int *)__this_11;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_11;
          }
          if (pGVar35 != *(GameWorld **)(*(int *)(iVar21 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar24 = unaff_r10;
          pPVar22 = (ProjectileScript *)other;
          if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
          if (pGVar19 != (GameMode *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
            if ((iVar21 == 9) && (pPStack_ac->isLocal != false)) {
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_9c,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar35 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar27,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_11 = (Enemy *)0xffffffff;
              if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_11 = (Enemy *)0xffffffff;
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar29 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
              if (pGVar29 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_90 = (Enemy *)0xffffffff;
              gift = GameWorld::GetGiftWithId(pGVar29,(int)pGVar35,(void *)0x0);
              if (gift != (CMIGift *)0x0) {
                pEStack_90 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_ac,gift,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_a4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_ac->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if (pPStack_ac->proTransform != (UnityEngine_Transform *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          auVar41._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_204 + 0xc),pPStack_ac->proTransform);
          unaff_r10 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar41._12_4_ = extraout_s3_00;
          iVar21 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pPStack_ac->explodeRadius);
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            auVar41._0_4_ = func_0x00e97f1c();
            auVar41._4_12_ = extraout_var;
            iVar21 = *(int *)unaff_r10;
          }
          uVar30 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
          pEStack_90 = (Enemy *)0xffffffff;
          unaff_r6 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar21 + 0x50) + 0xc) & 0x1f));
          pvVar33 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar41._0_12_,auVar41._12_4_,auStack_204._12_4_,
                               pvStack_1f4);
          pDVar24 = pDStack_a0;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar35 = (GameWorld *)(1 << (uVar30 & 0x1f) | (uint)unaff_r6);
          __this_11 = (Enemy *)0x0;
          if (pvVar33 != (void *)0x0) {
            pUVar34 = &pDStack_a0->hitpoint;
            pGVar29 = (GameWorld *)0x0;
            while( true ) {
              other = (UnityEngine_Collider *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar33 + 0xc) <= (int)pGVar29) break;
              if (*(GameWorld **)((int)pvVar33 + 0xc) <= pGVar29) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar36 = *(Enemy **)((int)pvVar33 + (int)pGVar29 * 4 + 0x10);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
              pGVar35 = pGVar29;
              __this_11 = pEVar36;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_204,pUVar17);
              if (pEVar36 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar36,(void *)0x0);
              pPVar22 = pPStack_ac;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar17);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar22,(void *)0x0);
              pPVar25 = pPStack_ac;
              unaff_r6 = pPVar22;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UVar39 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_21c,pUVar17);
              unaff_r6 = (ProjectileScript *)0x0;
              pEStack_90 = (Enemy *)0xffffffff;
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UVar39 = UnityEngine.Vector3::op_Subtraction(&pvStack_228,UVar39,b_00,(void *)0x0);
              pGVar35 = pGStack_220;
              __this_11 = pEStack_224;
              pEStack_90 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_224;
              __this_00.m_Direction.y = (float)pvStack_228;
              __this_00.m_Origin.y = (float)auStack_204._0_4_;
              __this_00.m_Origin.x = (float)&uStack_dc;
              __this_00.m_Origin.z = (float)auStack_204._4_4_;
              __this_00.m_Direction.x = (float)auStack_204._8_4_;
              direction.y = (float)b_00.y;
              direction.x = (float)extraout_s3_02;
              direction.z = b_00.z;
              UnityEngine.Ray::_ctor(__this_00,UVar39,direction,pGStack_220);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar25,(void *)0x0);
              unaff_r8 = pPVar25;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_240 + 0xc),pUVar17);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar36,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UVar39 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_240,pUVar17);
              pEStack_90 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_05;
              UVar39 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_258.m_UnityRuntimeReferenceData.cachedPtr,UVar39,b_01,
                                  (void *)0x0);
              uStack_10c._0_1_ = bStack_244;
              uStack_10c._1_3_ = uStack_243;
              pVStack_114 = UStack_258.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_110 = pPStack_248;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar39,&pVStack_114);
              fVar52 = fStack_c8;
              pPVar22 = pPStack_cc;
              pUVar20 = pUStack_d0;
              iVar21 = *(int *)unaff_r10;
              ray.m_Origin.y = (float)pUStack_d8;
              ray.m_Origin.x = (float)uStack_dc;
              ray.m_Origin.z = (float)pLStack_d4;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar22, *(int *)(iVar21 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar21 = *(int *)unaff_r10;
              }
              iVar21 = *(int *)(iVar21 + 0x50);
              fVar38 = SQRT(extraout_r0_01);
              pEStack_90 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar50 = &UStack_108;
              unaff_r6 = (ProjectileScript *)0x1;
              other = (UnityEngine_Collider *)0xffffffff;
              pGVar35 = (GameWorld *)
                        (1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 4) & 0x1f));
              __this_11 = (Enemy *)(1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pGVar35);
              pvVar23 = (void *)(1 << (*(uint *)(iVar21 + 0x40) & 0x1f) | (uint)__this_11);
              ray.m_Direction.y = (float)pPVar22;
              ray.m_Direction.x = (float)pUVar20;
              ray.m_Direction.z = fVar52;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar50,fVar38,(int)fVar38,pvVar23);
              if (bVar14) {
                pEStack_90 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar22;
                __this_01.m_Normal.y = (float)pUVar20;
                __this_01.m_FaceID = (int)fVar52;
                __this_01.m_Distance = (float)pUVar50;
                __this_01.m_UV.x = fVar38;
                __this_01.m_UV.y = (float)pvVar23;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_108;
                __this_01.m_Normal.x = (float)extraout_r3;
                __this_01.m_Point.z = (float)extraout_r2;
                pUVar31 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffd4c);
                if (pUVar31 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                __this_07 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar31,(void *)0x0);
                if (__this_07 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                unaff_r6 = (ProjectileScript *)
                           UnityEngine.GameObject::get_layer(__this_07,(void *)0x0);
                iVar21 = *(int *)unaff_r10;
                uVar53 = extraout_r2_00;
                uVar54 = extraout_r3_00;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)unaff_r10;
                  uVar53 = extraout_r2_01;
                  uVar54 = extraout_r3_01;
                }
                if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_90 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar22;
                __this_02.m_Normal.y = (float)pUVar20;
                __this_02.m_FaceID = (int)fVar52;
                __this_02.m_Distance = (float)pUVar50;
                __this_02.m_UV.x = fVar38;
                __this_02.m_UV.y = (float)pvVar23;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_108;
                __this_02.m_Normal.x = (float)uVar54;
                __this_02.m_Point.z = (float)uVar53;
                pUVar31 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffd4c);
                if (pUVar31 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                pUVar20 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar31,(void *)0x0);
                if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                unaff_r6 = (ProjectileScript *)
                           UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                iVar21 = *(int *)unaff_r10;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)unaff_r10;
                }
                if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_90 = (Enemy *)0xffffffff;
                __this_11 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar36,
                                                (void *)0x0);
                if (__this_11 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_11,(void *)0x0);
                if (pSVar27 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar27,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_90 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_90 = (Enemy *)0xffffffff;
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_90 = (Enemy *)0xffffffff;
                  unaff_r6 = (ProjectileScript *)GameApp::GetGameWorld(pGVar18,(void *)0x0);
                  pEStack_90 = (Enemy *)0xffffffff;
                  pSVar27 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_11,(void *)0x0);
                  if (unaff_r6 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_90 = (Enemy *)0xffffffff;
                  __this_11 = GameWorld::GetEnemyByID((GameWorld *)unaff_r6,pSVar27,(void *)0x0);
                  if (__this_11 != (Enemy *)0x0) {
                    if (pPStack_ac->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_90 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pUStack_b4,8);
                    pEStack_90 = (Enemy *)0xffffffff;
                    iVar21 = (*pUStack_b0->klass)(pUStack_b4,__this_11);
                    if (iVar21 == 0) {
                      pEStack_90 = (Enemy *)0xffffffff;
                      pUVar17 = Enemy::GetTransform(__this_11,(void *)0x0);
                      dp = pDStack_a0;
                      if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_258,pUVar17);
                      pEStack_90 = (Enemy *)0xffffffff;
                      UVar39 = UnityEngine.Vector3::get_up(auStack_264,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_90 = (Enemy *)0xffffffff;
                      UVar39 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar39,d_00,(void *)0x0)
                      ;
                      unaff_r6 = pPStack_268;
                      pGVar35 = pGStack_26c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      other = (UnityEngine_Collider *)0xffffffff;
                      b_02.y = (float)extraout_s4_06;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_06;
                      UnityEngine.Vector3::op_Addition(&fStack_27c,UVar39,b_02,(void *)0x0);
                      (pDVar24->hitpoint).z = fStack_274;
                      pUVar34->x = fStack_27c;
                      (pDVar24->hitpoint).y = fStack_278;
                      pEStack_90 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_11,dp,(void *)0x0);
                      if (pPStack_ac->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_ac->enemyhitSet,(PenerateHitInfo *)__this_11,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_90 = (Enemy *)0xffffffff;
                  unaff_r6 = (ProjectileScript *)
                             UnityEngine.GameObject::get_layer
                                       ((UnityEngine_GameObject *)__this_11,(void *)0x0);
                  iVar21 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    pEStack_90 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar21 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_90 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_90 = (Enemy *)0xffffffff;
                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_90 = (Enemy *)0xffffffff;
                    pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
                    if (pGVar19 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_90 = (Enemy *)0xffffffff;
                    iVar21 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
                    if ((iVar21 == 9) && (pPStack_ac->isLocal != false)) {
                      pEStack_90 = (Enemy *)0xffffffff;
                      pSVar27 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_11,(void *)0x0);
                      pEStack_90 = (Enemy *)0xffffffff;
                      unaff_r6 = (ProjectileScript *)
                                 CMIGift::GetIdByName((void *)0x0,pSVar27,(void *)0x0);
                      sVar15 = (short)pPStack_ac->damage;
                      __this_11 = (Enemy *)(int)sVar15;
                      weaponType = (byte)pPStack_ac->gunType;
                      pGVar35 = (GameWorld *)(uint)weaponType;
                      pEStack_90 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_90 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)unaff_r6,false,
                                 weaponType,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_90 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_90 = (Enemy *)0xffffffff;
                      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      pNVar32 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
                      if (pNVar32 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar32,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar29 = (GameWorld *)((int)&pGVar29->klass + 1);
            }
            pEStack_90 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_ac,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_94);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      unaff_r6 = (ProjectileScript *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar24 = unaff_r10;
      pPVar22 = (ProjectileScript *)other;
      if (pPStack_ac->weapon != (Weapon *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        __this_11 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_ac->weapon,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar17 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        unaff_r6 = (ProjectileScript *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pPVar22 = (ProjectileScript *)0x0;
        UVar39 = UnityEngine.Transform::get_position(&UStack_1ec,pUVar17);
        if (pGVar35 != (GameWorld *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar35,(System_String *)__this_11,UVar39,UStack_1ec.klass);
          unaff_r10 = (DamageProperty *)UStack_1ec.m_UnityRuntimeReferenceData.instanceID;
          other = (UnityEngine_Collider *)pPVar22;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (other == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    pDVar24 = unaff_r10;
    pPVar22 = (ProjectileScript *)other;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_90 = (Enemy *)0xffffffff;
    unaff_r6 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
    pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    pvVar33 = (void *)(uint)*(byte *)(iVar21 + 0xad);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
       (pvVar33 = *(void **)(iVar21 + 0x60), pvVar33 == (void *)0x0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar21 = *(int *)pGVar35;
      pvVar33 = extraout_r1_00;
    }
    if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_90 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_ac,pvVar33);
      if (bVar14) goto LAB_000ca068;
      pEStack_90 = (Enemy *)0xffffffff;
      pDVar24 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_280,(void *)0x0);
      unaff_r10 = (DamageProperty *)0x0;
      if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pDVar24;
      }
      pGVar35 = (GameWorld *)0xffffffff;
      unaff_r8 = (ProjectileScript *)other;
      if (pPStack_ac->proTransform != (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_164,pPStack_ac->proTransform);
        pEStack_90 = (Enemy *)0xffffffff;
        UVar40 = UnityEngine.Quaternion::get_identity(auStack_174,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        rotation_00.x = UVar40.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation_00,
                   UStack_164.klass);
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x1;
        pPStack_ac->destroyed = true;
        pGVar35 = (GameWorld *)UStack_164.m_UnityRuntimeReferenceData.instanceID;
        __this_11 = pEStack_16c;
        unaff_r6 = pPStack_168;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_11 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar20 != (UnityEngine_GameObject *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      pPVar25 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)pGVar35;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar35;
      }
      __this_11 = (Enemy *)0xffffffff;
      unaff_r6 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar20 != (UnityEngine_GameObject *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pvVar23 = (void *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
        pvVar33 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
        unaff_r6 = (ProjectileScript *)(uint)(pvVar23 == pvVar33);
        if (unaff_r6 == (ProjectileScript *)0x0 && pPVar25 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_90 = __this_11;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_90 = (Enemy *)0xffffffff;
  __this_08 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_2d4 = 0xca0cf;
  pPStack_2f0 = unaff_r8;
  pDStack_2ec = pDVar24;
  pPStack_2e8 = pPVar22;
  pGStack_2e4 = pGVar35;
  pEStack_2e0 = __this_11;
  pPStack_2dc = unaff_r6;
  puStack_2d8 = puVar1;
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
  UStack_334.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_334.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_334.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_308 = 0;
  UStack_334.m_Normal.y = 0.0;
  UStack_334.m_Point.x = 0.0;
  fStack_2f4 = 0.0;
  uStack_340 = 0;
  uStack_2f8 = 0;
  uStack_338 = 0;
  UStack_334.m_Normal.z = UStack_334.m_Point.y;
  UStack_334.m_FaceID = (int)UStack_334.m_Point.z;
  UStack_334.m_Distance = UStack_334.m_Normal.x;
  UStack_334.m_UV.x = UStack_334.m_Point.y;
  UStack_334.m_UV.y = UStack_334.m_Point.z;
  UStack_334.m_Collider = (UnityEngine_Collider *)UStack_334.m_Normal.x;
  fStack_304 = UStack_334.m_Point.y;
  fStack_300 = UStack_334.m_Point.z;
  pUStack_2fc = (UnityEngine_Collider *)UStack_334.m_Normal.x;
  pUVar17 = UnityEngine.Component::get_transform(__this_08,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    auVar42._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_34c,pUVar17);
    method_02 = &__this_08[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_34c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_308;
    __this_03.m_Origin.z = (float)auStack_34c._4_4_;
    __this_03.m_Direction.x = (float)auStack_34c._8_4_;
    __this_03.m_Direction.y = (float)method_02->instanceID;
    __this_03.m_Direction.z = (float)method_02->cachedPtr;
    UVar39.y = (float)extraout_s4_07;
    UVar39.x = (float)extraout_s3_05;
    UVar39.z = extraout_s5_07;
    auVar42._12_4_ = extraout_s3_05;
    UnityEngine.Ray::_ctor(__this_03,auVar42._0_12_,UVar39,__this_08[5].klass);
    fVar52 = fStack_2f4;
    uVar16 = uStack_2f8;
    pUVar31 = pUStack_2fc;
    puVar5 = PTR_DAT_0127cc1c;
    fVar38 = auVar42._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_304;
    ray_00.m_Origin.x = (float)uStack_308;
    ray_00.m_Origin.z = fStack_300;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      fVar38 = (float)func_0x00e97f1c();
      iVar21 = *(int *)puVar5;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar33 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar50 = &UStack_334;
    uVar53 = 0x40000000;
    uVar54 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar31;
    ray_00.m_Direction.z = fVar52;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar50,fVar38,0x40000000,pvVar33);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar31;
    __this_04.m_FaceID = (int)fVar52;
    __this_04.m_Distance = (float)pUVar50;
    __this_04.m_UV.x = (float)uVar53;
    __this_04.m_UV.y = (float)pvVar33;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar54;
    __this_04.m_Point.y = (float)&UStack_334;
    __this_04.m_Point.x = (float)auStack_358;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UVar39 = UnityEngine.RaycastHit::get_normal(__this_04,method_02);
    to.y = (float)extraout_s4_08;
    to.x = (float)extraout_s3_06;
    to.z = extraout_s5_08;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar39,to,(void *)__this_08[4].m_UnityRuntimeReferenceData.instanceID);
    auVar43._4_12_ = extraout_var_00;
    auVar43._0_4_ = 0x431b0000;
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._12_4_ = extraout_r0_02;
    auVar44._8_4_ = extraout_r0_02;
    if (155.0 <= extraout_r0_02) {
      return;
    }
    if (__this_08[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_08[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_02;
    inNormal.z = to.z;
    UVar39 = UnityEngine.Vector3::Reflect(&uStack_364,auVar44._0_12_,inNormal,(void *)0x0);
    uStack_338 = uStack_35c;
    uStack_340 = uStack_364;
    UnityEngine.Vector3::get_normalized(UVar39,&UStack_370);
    method_02[1].instanceID = iStack_368;
    *method_02 = UStack_370;
    pUVar17 = __this_08[3].klass;
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      UVar39 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_37c,pUVar17);
      UVar39 = UnityEngine.Vector3::op_Multiply(auStack_388,UVar39,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_07;
      b_03.z = extraout_s5_09;
      UVar39 = UnityEngine.Vector3::op_Addition(apvStack_394,UVar39,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar17,UVar39,apvStack_394[0]);
      pvVar33 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_09 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr = pvVar33;
      pvVar33 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar27 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar33,(void *)0x0);
      if ((__this_08[3].klass != (void *)0x0) &&
         (UVar39 = UnityEngine.Transform::get_position(&UStack_3a4,__this_08[3].klass),
         __this_09 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_09,pSVar27,UVar39,UStack_3a4.klass);
        __this_08[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_08[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_480 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_3d0 = 0xca3d1;
  pppuStack_444 = &ppuStack_3d4;
  puStack_43c = auStackY_690 + 0x80;
  puStack_44c = PTR____gxx_personality_sj0_0127c070;
  puStack_448 = &UNK_01258bf4;
  puStack_440 = &UNK_000ca82f;
  uStack_430 = unaff_d8;
  ppuStack_3d4 = &puStack_2d8;
  __Unwind_SjLj_Register(auStack_464,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_03);
  if (cVar13 == '\0') {
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_4f4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_4f4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_4f4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4b0 = (void *)0x0;
  puVar37 = &uStack_4a0;
  uStack_4c8 = 0;
  fStack_4b4 = 0.0;
  uStack_500 = 0;
  uStack_4b8 = 0;
  uStack_4f8 = 0;
  UStack_4f4.m_Normal.y = 0.0;
  uStack_4a0 = 0;
  UStack_4f4.m_Point.x = 0.0;
  UStack_4f4.m_Normal.z = UStack_4f4.m_Point.y;
  UStack_4f4.m_FaceID = (int)UStack_4f4.m_Point.z;
  UStack_4f4.m_Distance = UStack_4f4.m_Normal.x;
  UStack_4f4.m_UV.x = UStack_4f4.m_Point.y;
  UStack_4f4.m_UV.y = UStack_4f4.m_Point.z;
  UStack_4f4.m_Collider = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  fStack_4c4 = UStack_4f4.m_Point.y;
  fStack_4c0 = UStack_4f4.m_Point.z;
  pUStack_4bc = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  fStack_4ac = UStack_4f4.m_Point.y;
  fStack_4a8 = UStack_4f4.m_Point.z;
  pUStack_4a4 = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  fStack_49c = UStack_4f4.m_Point.y;
  fStack_498 = UStack_4f4.m_Point.z;
  pUStack_494 = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_460 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_460 = (undefined4 *)0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_460 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_460 = (undefined4 *)0xffffffff;
    pGStack_47c = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    if (pGStack_47c != (GameWorld *)0x0) {
      puStack_460 = (undefined4 *)0xffffffff;
      pLStack_478 = GameWorld::GetPlayer(pGStack_47c,(void *)0x0);
      puStack_460 = (undefined4 *)0xffffffff;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        puStack_460 = (undefined4 *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_460 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_480 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_464);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_460 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_460 = (undefined4 *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          puStack_460 = (undefined4 *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (pGVar35 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_460 = (undefined4 *)0xffffffff;
          pvVar33 = GameWorld::GetRemotePlayers(pGVar35,(void *)0x0);
          if (pvVar33 != (void *)0x0) {
            puStack_460 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_510,pvVar33);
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
            uStack_4a0 = uStack_510;
            fStack_49c = fStack_50c;
            fStack_498 = fStack_508;
            pUStack_494 = pUStack_504;
            uStack_5c0 = 0;
LAB_000caea2:
            puStack_460 = (undefined4 *)0x41;
            uStack_474 = uVar16;
            uStack_468 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_4a0,*(void **)puVar3);
            if (bVar14) {
              uStack_468 = uStack_474;
              puStack_460 = (undefined4 *)0x42;
              pPStack_470 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_4a0,*(void **)puVar4);
              pvVar33 = *(void **)(iStack_480 + 0xbc);
              if (pvVar33 == (void *)0x0) {
                uStack_46c = uStack_474;
                puStack_460 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar33 = extraout_r1_01;
              }
              uStack_468 = uStack_474;
              puStack_460 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_520,pvVar33);
              pvStack_4b0 = pvStack_520;
              fStack_4ac = fStack_51c;
              fStack_4a8 = fStack_518;
              pUStack_4a4 = pUStack_514;
              do {
                puStack_460 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_4b0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_5a8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_460 = (undefined4 *)0x8;
                pPStack_5a8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_4b0,*(void **)puVar9);
                if (pPStack_470 == (Player *)0x0) {
                  puStack_460 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_460 = (undefined4 *)0x4;
                iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
                uVar48 = CONCAT44(pPStack_5a8,iVar21);
                if (pPStack_5a8 == (PenerateHitInfo *)0x0) {
                  puStack_460 = (undefined4 *)0x5;
                  uVar48 = func_0x00e899f0();
                }
              } while ((int)uVar48 != *(int *)((int)((ulonglong)uVar48 >> 0x20) + 8));
              uStack_5a4 = 0xad;
              UStack_53c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_4b0;
              fStack_52c = fStack_4ac;
              fStack_528 = fStack_4a8;
              pUStack_524 = pUStack_4a4;
              uStack_468 = 0xad;
              puStack_460 = (undefined4 *)0x9;
              iVar21 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar21 == 0) {
                uStack_46c = 0xad;
                puStack_460 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_5a4 = extraout_r1_02;
              }
              puStack_460 = (undefined4 *)0xb;
              uStack_468 = uStack_5a4;
              func_0x00e97d9c(&uStack_490,0,*(undefined4 *)puVar2);
              uStack_468 = 0xad;
              puStack_460 = (undefined4 *)0xc;
              (*(code *)*puStack_48c)(uStack_490);
              uVar16 = 0;
              if (pPStack_5a8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar21 = iStack_480;
              if (pPStack_470 == (Player *)0x0) {
                puStack_460 = (undefined4 *)0xe;
                uStack_46c = uVar16;
                iVar21 = func_0x00e899f0();
                uVar16 = extraout_r2_02;
              }
              pvVar33 = *(void **)(iVar21 + 0xbc);
              puStack_460 = (undefined4 *)0xf;
              uStack_468 = uVar16;
              iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
              puStack_460 = (undefined4 *)0x10;
              uStack_468 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_460 = (undefined4 *)0x11;
              uStack_468 = uVar16;
              item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_460 = (undefined4 *)0x12;
              uStack_468 = uVar16;
              System.Object::_ctor(item,(void *)0x0);
              item->enemyID = iVar21;
              item->lastHitTime = extraout_r0_03;
              if (pvVar33 == (void *)0x0) {
                puStack_460 = (undefined4 *)0x13;
                uStack_46c = uVar16;
                func_0x00e899f0();
                item = extraout_r1_03;
                pvVar33 = extraout_r3_05;
              }
              puStack_460 = (undefined4 *)0x14;
              uStack_468 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar33,item,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar37 = (undefined4 *)0xffffffff;
            puStack_460 = (undefined4 *)0xffffffff;
            iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar21 != 0) {
              puStack_460 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_488,0,*(undefined4 *)puVar2);
              puStack_460 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_484)(uStack_488);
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
  puStack_460 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_460 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_460 = puVar37;
  func_0x00e899f0();
  puStack_460 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_5c0);
  return;
code_r0x000ca94a:
  puStack_460 = (undefined4 *)0x15;
  uStack_468 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_5a8,pPStack_5a8);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_460 = (undefined4 *)0x16;
      uStack_468 = uVar16;
      func_0x00e97f1c();
    }
    puStack_460 = (undefined4 *)0x17;
    uStack_468 = uVar16;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar48 = CONCAT44(uVar16,pGVar18);
    if (pGVar18 == (GameApp *)0x0) {
      puStack_460 = (undefined4 *)0x18;
      uStack_46c = uVar16;
      uVar48 = func_0x00e899f0();
    }
    uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
    puStack_460 = (undefined4 *)0x19;
    pGVar19 = GameApp::GetGameMode((GameApp *)uVar48,(void *)0x0);
    uVar48 = CONCAT44(uVar16,pGVar19);
    if (pGVar19 == (GameMode *)0x0) {
      puStack_460 = (undefined4 *)0x1a;
      uStack_46c = uVar16;
      uVar48 = func_0x00e899f0();
    }
    uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
    puStack_460 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar48,(void *)0x0);
    if (bVar14) {
      uVar53 = uVar16;
      if (pPStack_470 == (Player *)0x0) {
        puStack_460 = (undefined4 *)0x1c;
        uStack_46c = uVar16;
        func_0x00e899f0();
        uVar53 = extraout_r1_05;
      }
      puStack_460 = (undefined4 *)0x1d;
      uStack_468 = uVar53;
      iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
      puStack_460 = (undefined4 *)0x1e;
      uStack_468 = uVar16;
      pRVar28 = GameWorld::GetRemotePlayerByUserID(pGStack_47c,iVar21,(void *)0x0);
      if (pRVar28 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_460 = (undefined4 *)0x1f;
      uStack_468 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar28,(Player *)pLStack_478,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_470 == (Player *)0x0) {
      puStack_460 = (undefined4 *)0x20;
      uStack_46c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_460 = (undefined4 *)0x21;
    uStack_468 = uVar16;
    pUVar17 = Player::GetTransform(pPStack_470,(void *)0x0);
    uVar48 = CONCAT44(pUVar17,uVar16);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      puStack_460 = (undefined4 *)0x22;
      uStack_46c = uVar16;
      uVar48 = func_0x00e899f0();
    }
    uStack_468 = (undefined4)uVar48;
    puStack_460 = (undefined4 *)0x23;
    auVar45._0_12_ =
         UnityEngine.Transform::get_position(&UStack_53c,(void *)((ulonglong)uVar48 >> 0x20));
    auVar45._12_4_ = x;
    uStack_544 = 0;
    uStack_548 = 0;
    uStack_540 = 0;
    puStack_460 = (undefined4 *)0x24;
    uStack_468 = uVar16;
    UnityEngine.Vector3::_ctor(auVar45._0_12_,x,y,z,&uStack_548);
    puStack_460 = (undefined4 *)0x25;
    b_04.x = auVar45._12_4_;
    b_04.y = (float)extraout_s4_10;
    b_04.z = extraout_s5_10;
    uStack_468 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_560.m_UnityRuntimeReferenceData.cachedPtr,auVar45._0_12_,b_04,(void *)0x0);
    pvVar33 = *(void **)(iStack_480 + 0x30);
    uVar53 = uVar16;
    if (pvVar33 == (void *)0x0) {
      puStack_460 = (undefined4 *)0x26;
      uStack_46c = uVar16;
      func_0x00e899f0();
      pvVar33 = extraout_r1_06;
      uVar53 = extraout_r2_03;
    }
    puStack_460 = (undefined4 *)0x27;
    uStack_468 = uVar53;
    UVar39 = UnityEngine.Transform::get_position(&UStack_560,pvVar33);
    puStack_460 = (undefined4 *)0x28;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_11;
    uStack_468 = uVar16;
    UVar39 = UnityEngine.Vector3::op_Subtraction(&uStack_56c,UVar39,b_05,(void *)0x0);
    uStack_4f8 = uStack_564;
    uStack_500 = uStack_56c;
    puStack_460 = (undefined4 *)0x29;
    uStack_468 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar39,&uStack_500);
    auVar46._4_4_ = extraout_r0_04;
    auVar46._0_4_ = extraout_r0_04;
    auVar46._12_4_ = extraout_var_01._8_4_;
    auVar46._8_4_ = *(undefined4 *)(iStack_480 + 0x58);
    uVar48 = FloatVectorMult(auVar46._8_8_,auVar46._8_8_,2,0x20);
    if (extraout_r0_04 < (float)uVar48) {
      pvVar33 = *(void **)(iStack_480 + 0x30);
      uVar53 = uVar16;
      if (pvVar33 == (void *)0x0) {
        puStack_460 = (undefined4 *)0x2a;
        uStack_46c = uVar16;
        func_0x00e899f0();
        pvVar33 = extraout_r1_07;
        uVar53 = extraout_r2_04;
      }
      puStack_460 = (undefined4 *)0x2b;
      uStack_468 = uVar53;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_584 + 0xc),pvVar33);
      pvVar33 = *(void **)(iStack_480 + 0x30);
      uVar53 = uVar16;
      if (pvVar33 == (void *)0x0) {
        puStack_460 = (undefined4 *)0x2c;
        uStack_46c = uVar16;
        func_0x00e899f0();
        pvVar33 = extraout_r1_08;
        uVar53 = extraout_r2_05;
      }
      puStack_460 = (undefined4 *)0x2d;
      uStack_468 = uVar53;
      UVar39 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_584,pvVar33);
      puStack_460 = (undefined4 *)0x2e;
      b_06.y = (float)extraout_s4_12;
      b_06.x = (float)extraout_s3_09;
      b_06.z = extraout_s5_12;
      uStack_468 = uVar16;
      auVar47._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_590,UVar39,b_06,(void *)0x0);
      puStack_460 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_58c;
      __this_05.m_Direction.y = (float)uStack_590;
      __this_05.m_Origin.y = (float)auStack_584._12_4_;
      __this_05.m_Origin.x = (float)&uStack_4c8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_574;
      __this_05.m_Direction.x = (float)uStack_574._4_4_;
      direction_00.y = (float)b_06.y;
      direction_00.x = (float)extraout_s3_10;
      direction_00.z = b_06.z;
      auVar47._12_4_ = extraout_s3_10;
      uStack_468 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar47._0_12_,direction_00,pvStack_588);
      fVar49 = fStack_4b4;
      uVar54 = uStack_4b8;
      pUVar31 = pUStack_4bc;
      fVar38 = fStack_4c0;
      fVar52 = fStack_4c4;
      uVar53 = uStack_4c8;
      distance = auVar47._0_4_;
      iVar26 = *(int *)(iStack_480 + 0x58);
      iVar21 = *(int *)puVar6;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        puStack_460 = (undefined4 *)0x30;
        uStack_468 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar6;
      }
      pUVar50 = &UStack_4f4;
      iVar21 = *(int *)(iVar21 + 0x50);
      puStack_460 = (undefined4 *)0x31;
      uVar51 = 0;
      pvVar33 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar54;
      ray_01.m_Direction.x = (float)pUVar31;
      ray_01.m_Direction.z = fVar49;
      ray_01.m_Origin.y = fVar52;
      ray_01.m_Origin.x = (float)uVar53;
      ray_01.m_Origin.z = fVar38;
      uStack_468 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar50,distance,iVar26,pvVar33);
      if (bVar14) {
        puStack_460 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar54;
        __this_06.m_Normal.y = (float)pUVar31;
        __this_06.m_FaceID = (int)fVar49;
        __this_06.m_Distance = (float)pUVar50;
        __this_06.m_UV.x = (float)iVar26;
        __this_06.m_UV.y = (float)pvVar33;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar51;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_4f4;
        __this_06.m_Normal.x = (float)extraout_r3_04;
        __this_06.m_Point.z = (float)uVar16;
        uStack_468 = uVar16;
        pUVar31 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffa0c);
        uVar48 = CONCAT44(uVar16,pUVar31);
        if (pUVar31 == (UnityEngine_Collider *)0x0) {
          puStack_460 = (undefined4 *)0x33;
          uStack_46c = uVar16;
          uVar48 = func_0x00e899f0();
        }
        uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
        puStack_460 = (undefined4 *)0x34;
        pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar48,(void *)0x0)
        ;
        uVar48 = CONCAT44(uVar16,pUVar20);
        if (pUVar20 == (UnityEngine_GameObject *)0x0) {
          puStack_460 = (undefined4 *)0x35;
          uStack_46c = uVar16;
          uVar48 = func_0x00e899f0();
        }
        uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
        puStack_460 = (undefined4 *)0x36;
        iVar21 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar48,(void *)0x0);
        iVar26 = *(int *)puVar6;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          puStack_460 = (undefined4 *)0x37;
          uStack_468 = uVar16;
          func_0x00e97f1c();
          iVar26 = *(int *)puVar6;
        }
        if (iVar21 == *(int *)(*(int *)(iVar26 + 0x50) + 0x24)) {
          uVar54 = *(undefined4 *)(iStack_480 + 0x70);
          puStack_460 = (undefined4 *)0x38;
          uStack_468 = uVar16;
          iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
          uVar53 = *(undefined4 *)(iStack_480 + 0x44);
          puStack_460 = (undefined4 *)0x39;
          uStack_468 = uVar16;
          __this_10 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_460 = (undefined4 *)0x3a;
          uStack_468 = uVar16;
          PlayerHitPlayerRequest::_ctor
                    (__this_10,(short)uVar54,iVar21,false,(byte)uVar53,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_460 = (undefined4 *)0x3b;
            uStack_468 = uVar16;
            func_0x00e97f1c();
          }
          puStack_460 = (undefined4 *)0x3c;
          uStack_468 = uVar16;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar48 = CONCAT44(uVar16,pGVar18);
          if (pGVar18 == (GameApp *)0x0) {
            puStack_460 = (undefined4 *)0x3d;
            uStack_46c = uVar16;
            uVar48 = func_0x00e899f0();
          }
          uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
          puStack_460 = (undefined4 *)0x3e;
          pNVar32 = GameApp::GetNetworkManager((GameApp *)uVar48,(void *)0x0);
          uVar48 = CONCAT44(uVar16,pNVar32);
          if (pNVar32 == (NetworkManager *)0x0) {
            puStack_460 = (undefined4 *)0x3f;
            uStack_46c = uVar16;
            uVar48 = func_0x00e899f0();
          }
          uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
          puStack_460 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar48,__this_10,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
