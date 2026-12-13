// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript__DoGiftDamage (ProjectileScript_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0xc46f4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoGiftDamage(ProjectileScript *__this,CMIGift *gift,void *method)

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
  int iVar18;
  float extraout_r0;
  PlayerHitItemRequest *__this_07;
  NetworkManager *pNVar19;
  UnityEngine_Transform *pUVar20;
  CMIGift *extraout_r0_00;
  GameMode *pGVar21;
  UnityEngine_GameObject *pUVar22;
  void *pvVar23;
  ProjectileScript *pPVar24;
  void *pvVar25;
  DamageProperty *pDVar26;
  ProjectileScript *pPVar27;
  int iVar28;
  System_String *pSVar29;
  ProjectileScript *extraout_r0_01;
  RemotePlayer *pRVar30;
  GameWorld *pGVar31;
  CMIGift *gift_00;
  uint uVar32;
  float extraout_r0_02;
  UnityEngine_Collider *pUVar33;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Component *__this_09;
  float extraout_r0_03;
  AudioManager *__this_10;
  float extraout_r0_04;
  float extraout_r0_05;
  PlayerHitPlayerRequest *__this_11;
  void *method_00;
  ProjectileScript *__this_12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_Vector3 *pUVar34;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  void *extraout_r3_06;
  GameWorld *pGVar35;
  PenerateHitInfo *pPVar36;
  Enemy *__this_13;
  Enemy *pEVar37;
  undefined4 *puVar38;
  ProjectileScript *__this_14;
  ProjectileScript *unaff_r8;
  DamageProperty *unaff_r10;
  float fVar39;
  float distance;
  UnityEngine_Vector3 UVar40;
  UnityEngine_Quaternion UVar41;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar42 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar43 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float d_01;
  undefined4 extraout_s3_07;
  float x;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar47 [16];
  undefined8 uVar49;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar48 [16];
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
  undefined1 auStackY_780 [128];
  float fVar50;
  UnityEngine_RaycastHit *pUVar51;
  undefined4 uVar52;
  void *in_stack_fffff91c;
  undefined4 uStack_6b0;
  PenerateHitInfo *pPStack_698;
  undefined4 uStack_694;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  void *pvStack_678;
  undefined1 auStack_674 [16];
  undefined8 uStack_664;
  undefined8 uStack_65c;
  undefined4 uStack_654;
  UnityEngine_Transform UStack_650;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  UnityEngine_Transform UStack_62c;
  float fStack_61c;
  float fStack_618;
  UnityEngine_Collider *pUStack_614;
  void *pvStack_610;
  float fStack_60c;
  float fStack_608;
  UnityEngine_Collider *pUStack_604;
  undefined4 uStack_600;
  float fStack_5fc;
  float fStack_5f8;
  UnityEngine_Collider *pUStack_5f4;
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  UnityEngine_RaycastHit UStack_5e4;
  undefined4 uStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  UnityEngine_Collider *pUStack_5ac;
  undefined4 uStack_5a8;
  float fStack_5a4;
  void *pvStack_5a0;
  float fStack_59c;
  float fStack_598;
  UnityEngine_Collider *pUStack_594;
  undefined4 uStack_590;
  float fStack_58c;
  float fStack_588;
  UnityEngine_Collider *pUStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  undefined4 uStack_578;
  undefined4 *puStack_574;
  int iStack_570;
  GameWorld *pGStack_56c;
  LocalPlayer *pLStack_568;
  undefined4 uStack_564;
  Player *pPStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined1 auStack_554 [4];
  undefined4 *puStack_550;
  undefined *puStack_53c;
  undefined *puStack_538;
  CMIGift ****ppppCStack_534;
  undefined *puStack_530;
  undefined1 *puStack_52c;
  undefined8 uStack_520;
  CMIGift ***pppCStack_4c4;
  undefined4 uStack_4c0;
  float fVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  UnityEngine_ReferenceData *method_03;
  UnityEngine_Transform UStack_494;
  void *apvStack_484 [3];
  undefined1 auStack_478 [12];
  undefined1 auStack_46c [12];
  UnityEngine_ReferenceData UStack_460;
  int iStack_458;
  undefined8 uStack_454;
  undefined4 uStack_44c;
  undefined1 auStack_448 [12];
  undefined1 auStack_43c [12];
  undefined8 uStack_430;
  undefined4 uStack_428;
  UnityEngine_RaycastHit UStack_424;
  undefined4 uStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  UnityEngine_Collider *pUStack_3ec;
  undefined4 uStack_3e8;
  float fStack_3e4;
  ProjectileScript *pPStack_3e0;
  DamageProperty *pDStack_3dc;
  ProjectileScript *pPStack_3d8;
  GameWorld *pGStack_3d4;
  Enemy *pEStack_3d0;
  ProjectileScript *pPStack_3cc;
  CMIGift **ppCStack_3c8;
  undefined4 uStack_3c4;
  void *in_stack_fffffc5c;
  System_String *pSStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  undefined1 auStack_360 [4];
  GameWorld *pGStack_35c;
  ProjectileScript *pPStack_358;
  undefined1 auStack_354 [12];
  UnityEngine_Transform UStack_348;
  PVPRewardInfo *pPStack_338;
  bool bStack_334;
  undefined3 uStack_333;
  undefined1 auStack_330 [24];
  void *pvStack_318;
  Enemy *pEStack_314;
  GameWorld *pGStack_310;
  undefined1 auStack_30c [24];
  undefined1 auStack_2f4 [16];
  void *pvStack_2e4;
  UnityEngine_Transform UStack_2dc;
  float fStack_2cc;
  float fStack_2c8;
  undefined1 auStack_2c4 [4];
  ProjectileScript *pPStack_2c0;
  undefined1 auStack_2b8 [12];
  UnityEngine_Transform UStack_2ac;
  UnityEngine_GameObject *pUStack_29c;
  LocalPlayer *pLStack_298;
  UnityEngine_GameObject *pUStack_294;
  undefined1 auStack_290 [44];
  void *apvStack_264 [2];
  Enemy *pEStack_25c;
  ProjectileScript *pPStack_258;
  UnityEngine_Transform UStack_254;
  Enemy *pEStack_240;
  ProjectileScript *pPStack_23c;
  UnityEngine_Transform UStack_238;
  GameWorld *pGStack_224;
  ProjectileScript *pPStack_220;
  undefined1 auStack_21c [24];
  VSBattleInformation *pVStack_204;
  PVPRewardInfo *pPStack_200;
  undefined4 uStack_1fc;
  UnityEngine_RaycastHit UStack_1f8;
  void *pvStack_1cc;
  UnityEngine_GameObject *pUStack_1c8;
  LocalPlayer *pLStack_1c4;
  UnityEngine_GameObject *pUStack_1c0;
  ProjectileScript *pPStack_1bc;
  float fStack_1b8;
  Timer *pTStack_1b4;
  UnityEngine_GameObject *pUStack_1b0;
  LocalPlayer *pLStack_1ac;
  UnityEngine_GameObject *pUStack_1a8;
  Timer *pTStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  ProjectileScript *pPStack_19c;
  GameWorld *pGStack_198;
  char cStack_194;
  DamageProperty *pDStack_190;
  Enemy *pEStack_18c;
  Enemy *pEStack_188;
  undefined1 auStack_184 [4];
  Enemy *pEStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  CMIGift **ppCStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  CMIGift *pCStack_f8;
  undefined4 uStack_f4;
  void *pvStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  UnityEngine_GameObject *pUStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 auStack_9c [40];
  CMIGift *pCStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  
  puStack_6c = auStack_9c + -0x54;
  pPVar36 = (PenerateHitInfo *)(uint)bRam0141cadc;
  auStack_9c._32_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_9c._36_4_ = &UNK_01258bcc;
  puStack_70 = &UNK_000c892f;
  auStack_9c._0_4_ = __this;
  auStack_9c._4_4_ = gift;
  pCStack_74 = (CMIGift *)(auStack_9c + 0x94);
  __Unwind_SjLj_Register(auStack_9c + 8);
  if (pPVar36 == (PenerateHitInfo *)0x0) {
    pPVar36 = (PenerateHitInfo *)0xffffffff;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_b0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_14 = (ProjectileScript *)&pvStack_b4;
  pvStack_b4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    auStack_9c._12_4_ = -NAN;
    func_0x00e97f1c();
  }
  auStack_9c._12_4_ = -NAN;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    auStack_9c._12_4_ = -NAN;
    func_0x00e899f0();
LAB_000c8b06:
    auStack_9c._12_4_ = -NAN;
    func_0x00e899f0();
LAB_000c8b10:
    auStack_9c._12_4_ = __this_14;
    func_0x00e899f0();
    auStack_9c._12_4_ = -NAN;
    func_0x00085808(unaff_r8);
    auStack_9c._12_4_ = -NAN;
    __Unwind_SjLj_Resume();
  }
  else {
    auStack_9c._12_4_ = -NAN;
    GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if ((CMIGift *)auStack_9c._4_4_ == (CMIGift *)0x0) goto LAB_000c8acc;
    if (*(void **)(auStack_9c._0_4_ + 0xbc) == (void *)0x0) goto LAB_000c8b06;
    auStack_9c._12_4_ = -NAN;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&pvStack_c4,*(void **)(auStack_9c._0_4_ + 0xbc));
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_b4 = pvStack_c4;
    pvStack_b0 = pvStack_c0;
    iStack_ac = iStack_bc;
    pvStack_a8 = pvStack_b8;
    do {
      auStack_9c._12_4_ = 4.2039e-45;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_b4,*(void **)puVar2);
      if (!bVar14) {
        pPVar36 = (PenerateHitInfo *)0x0;
        break;
      }
      auStack_9c._12_4_ = 5.60519e-45;
      pPVar36 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_b4,*(void **)puVar3);
      auStack_9c._12_4_ = 1.4013e-45;
      iVar18 = CMIGift::GetId((CMIGift *)auStack_9c._4_4_,(void *)0x0);
      if (pPVar36 == (PenerateHitInfo *)0x0) {
        auStack_9c._12_4_ = 2.8026e-45;
        iVar18 = func_0x00e899f0();
      }
    } while (iVar18 != pPVar36->enemyID);
    unaff_r10 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_14 = (ProjectileScript *)0xffffffff;
    auStack_9c._12_4_ = -NAN;
    iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar18 == 0) goto LAB_000c8b10;
    auStack_9c._12_4_ = -NAN;
    func_0x00e97d9c(&pUStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    auStack_9c._12_4_ = -NAN;
    (*pUStack_a0->klass)(pUStack_a4);
    if (pPVar36 == (PenerateHitInfo *)0x0) {
      __this_14 = (ProjectileScript *)0xffffffff;
      pvVar23 = *(void **)(auStack_9c._0_4_ + 0xbc);
      auStack_9c._12_4_ = -NAN;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId((CMIGift *)auStack_9c._4_4_,(void *)0x0);
      auStack_9c._12_4_ = -NAN;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auStack_9c._12_4_ = -NAN;
      pPVar36 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      auStack_9c._12_4_ = -NAN;
      System.Object::_ctor(pPVar36,(void *)0x0);
      pPVar36->enemyID = (int)unaff_r8;
      pPVar36->lastHitTime = extraout_r0;
      if (pvVar23 == (void *)0x0) goto LAB_000c8b10;
      auStack_9c._12_4_ = -NAN;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar23,pPVar36,*(void **)PTR_DAT_0127d26c);
    }
    else {
      auStack_9c._12_4_ = -NAN;
      bVar14 = PenerateHitInfo::CouldHit(pPVar36,method_00);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = (short)*(int *)(auStack_9c._0_4_ + 0x70);
    pPVar36 = (PenerateHitInfo *)(int)sVar15;
    auStack_9c._12_4_ = -NAN;
    __this_14 = (ProjectileScript *)CMIGift::GetId((CMIGift *)auStack_9c._4_4_,(void *)0x0);
    bVar1 = (byte)*(int *)(auStack_9c._0_4_ + 0x44);
    unaff_r10 = (DamageProperty *)(uint)bVar1;
    auStack_9c._12_4_ = -NAN;
    __this_07 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    auStack_9c._12_4_ = -NAN;
    PlayerHitItemRequest::_ctor(__this_07,sVar15,(int)__this_14,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_9c._12_4_ = -NAN;
      func_0x00e97f1c();
    }
    auStack_9c._12_4_ = -NAN;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar36 = (PenerateHitInfo *)0xffffffff;
    auStack_9c._12_4_ = -NAN;
    pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar19 != (NetworkManager *)0x0) {
      auStack_9c._12_4_ = -NAN;
      NetworkManager::SendRequest(pNVar19,__this_07,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_9c + 8);
      return;
    }
  }
  auStack_9c._12_4_ = pPVar36;
  pPStack_19c = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_12 = (ProjectileScript *)(extraout_r3 * 0x10);
  uStack_f4 = (void *)0xc8b33;
  puStack_15c = auStack_360 + -0x60;
  __this_13 = (Enemy *)0x141cac8;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_01258be0;
  puStack_160 = &UNK_000c96ab;
  ppCStack_164 = &pCStack_f8;
  pCStack_f8 = (CMIGift *)(auStack_9c + 0x94);
  __Unwind_SjLj_Register(auStack_184);
  if (cVar13 == '\0') {
    __this_14 = (ProjectileScript *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_1f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_1b4 = (Timer *)0x0;
  pvStack_1cc = (void *)0x0;
  fStack_1b8 = 0.0;
  UStack_1f8.m_Normal.y = 0.0;
  pPStack_200 = (PVPRewardInfo *)0x0;
  pVStack_204 = (VSBattleInformation *)0x0;
  pPStack_1bc = (ProjectileScript *)0x0;
  UStack_1f8.m_Point.x = 0.0;
  uStack_1fc._0_1_ = false;
  uStack_1fc._1_3_ = 0;
  UStack_1f8.m_Normal.z = UStack_1f8.m_Point.y;
  UStack_1f8.m_FaceID = (int)UStack_1f8.m_Point.z;
  UStack_1f8.m_Distance = UStack_1f8.m_Normal.x;
  UStack_1f8.m_UV.x = UStack_1f8.m_Point.y;
  UStack_1f8.m_UV.y = UStack_1f8.m_Point.z;
  UStack_1f8.m_Collider = (UnityEngine_Collider *)UStack_1f8.m_Normal.x;
  pUStack_1c8 = (UnityEngine_GameObject *)UStack_1f8.m_Point.y;
  pLStack_1c4 = (LocalPlayer *)UStack_1f8.m_Point.z;
  pUStack_1c0 = (UnityEngine_GameObject *)UStack_1f8.m_Normal.x;
  pUStack_1b0 = (UnityEngine_GameObject *)UStack_1f8.m_Point.y;
  pLStack_1ac = (LocalPlayer *)UStack_1f8.m_Point.z;
  pUStack_1a8 = (UnityEngine_GameObject *)UStack_1f8.m_Normal.x;
  if (pPStack_19c->destroyed != false) goto LAB_000ca068;
  pDVar26 = unaff_r10;
  pPVar24 = __this_12;
  if ((void *)pPStack_19c->gunType == (void *)0xa || (void *)pPStack_19c->gunType == (void *)0x28) {
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    __this_13 = (Enemy *)0x0;
    pUVar20 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_19c,(void *)0x0)
    ;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      pEStack_180 = (Enemy *)0xffffffff;
      UVar40 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar20);
      __this_14 = pPStack_19c;
      pPStack_19c->explodeRadius = (float)auStack_21c._12_4_;
      pEStack_180 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_21c._12_4_,UVar40.y,UVar40.z,(void *)auStack_21c._12_4_)
      ;
      __this_14->explodeRadius = (float)extraout_r0_00;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_180 = (Enemy *)pGVar35;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_180 = (Enemy *)__this_14;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_180 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_180 = (Enemy *)0xffffffff;
    pGStack_198 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_198 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_198,(void *)0x0);
    pEStack_180 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_180 = (Enemy *)0xffffffff;
    pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar21 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_180 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar26 = unaff_r10;
      pPVar24 = __this_12;
      goto LAB_000ca0a6;
    }
    pEStack_180 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar21,(void *)0x0);
    if ((bVar14) && (pPStack_19c->isLocal != false)) {
      if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar35 = (GameWorld *)0xffffffff;
      pEStack_180 = (Enemy *)0xffffffff;
      pUVar22 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_180 = (Enemy *)0xffffffff;
      __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar18 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        pEStack_180 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar18 = *(int *)pGVar35;
      }
      if (__this_13 == *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar23 = (void *)pPStack_19c->gunType;
    if (pvVar23 == (void *)0x3 || pvVar23 == (void *)0xe) {
      pSStack_370 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar38 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar23 == (void *)0x13) {
        puVar38 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar23 == (void *)0x15) {
        puVar38 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_370 = (System_String *)*puVar38;
      if (pvVar23 == (void *)0x10) {
        pEStack_180 = (Enemy *)0xffffffff;
        pDVar26 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar26;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_21c,
                   (ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
        pEStack_180 = (Enemy *)0xffffffff;
        UVar41 = UnityEngine.Quaternion::get_identity
                           (&UStack_238.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        rotation_01.x = UVar41.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation_01,
                   (void *)auStack_21c._0_4_);
        pGVar35 = pGStack_224;
        __this_13 = (Enemy *)auStack_21c._8_4_;
        __this_14 = pPStack_220;
      }
    }
    if (pPStack_19c->isReflecting != false) {
      if (__this_12 != (ProjectileScript *)0x0) {
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar26 = unaff_r10;
        if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_180 = (Enemy *)0xffffffff;
        __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
        pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar18 = *(int *)PTR_DAT_0127cc1c;
        pvVar23 = (void *)(uint)*(byte *)(iVar18 + 0xad);
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
           (pvVar23 = *(void **)(iVar18 + 0x60), pvVar23 == (void *)0x0)) {
          pEStack_180 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar18 = *(int *)pGVar35;
          pvVar23 = extraout_r1;
        }
        if (__this_14 != *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 4)) {
          __this_13 = (Enemy *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          unaff_r8 = __this_12;
          if (pUVar22 != (UnityEngine_GameObject *)0x0) {
            pEStack_180 = (Enemy *)0xffffffff;
            pPVar24 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
            iVar18 = *(int *)pGVar35;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              pEStack_180 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar18 = *(int *)pGVar35;
            }
            __this_13 = (Enemy *)0xffffffff;
            unaff_r10 = (DamageProperty *)0x0;
            __this_14 = *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x10);
            pEStack_180 = (Enemy *)0xffffffff;
            pUVar22 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            pDVar26 = unaff_r10;
            if (pUVar22 != (UnityEngine_GameObject *)0x0) {
              pEStack_180 = (Enemy *)0xffffffff;
              pvVar25 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
              pvVar23 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
              if (pvVar25 != pvVar23 && pPVar24 != __this_14) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_180 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_19c,pvVar23);
        if (bVar14) goto LAB_000ca068;
        pEStack_180 = (Enemy *)0xffffffff;
        pDVar26 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_370,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar26;
        }
        pGVar35 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_180 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_238,(ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
          pEStack_180 = (Enemy *)0xffffffff;
          UVar41 = UnityEngine.Quaternion::get_identity
                             (&UStack_254.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_180 = (Enemy *)0xffffffff;
          rotation.x = UVar41.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation,
                     UStack_238.klass);
          pEStack_180 = (Enemy *)0xffffffff;
          pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
          pEStack_180 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
          unaff_r10 = (DamageProperty *)0x1;
          pPStack_19c->destroyed = true;
          pGVar35 = (GameWorld *)UStack_238.m_UnityRuntimeReferenceData.instanceID;
          __this_13 = pEStack_240;
          __this_14 = pPStack_23c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_19c->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_194 = (char)unaff_r10;
      if (pPStack_19c->isPenerating == false) {
        pEStack_180 = (Enemy *)0xffffffff;
        pDVar26 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_370,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar26;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_290 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
        pEStack_180 = (Enemy *)0xffffffff;
        UVar41 = UnityEngine.Quaternion::get_identity(auStack_290 + 0x10,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        rotation_02.x = UVar41.w;
        rotation_02.y = (float)extraout_s4_02;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation_02,
                   (void *)auStack_290._32_4_);
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
        pPStack_19c->destroyed = true;
      }
      else if (pPStack_19c->isReflecting == false) {
        if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar26 = unaff_r10;
        pPVar24 = __this_12;
        if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_180 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
        __this_14 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar18 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          pEStack_180 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar18 = *(int *)__this_14;
        }
        if (__this_13 != *(Enemy **)(*(int *)(iVar18 + 0x50) + 4)) {
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_180 = (Enemy *)0xffffffff;
          __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
          iVar18 = *(int *)__this_14;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar18 = *(int *)__this_14;
          }
          if (__this_13 != *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x10)) {
            pGVar35 = (GameWorld *)0xffffffff;
            pEStack_180 = (Enemy *)0xffffffff;
            pUVar22 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_180 = (Enemy *)0xffffffff;
            iVar18 = UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
            iVar28 = *(int *)__this_14;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pEStack_180 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)__this_14;
            }
            if (iVar18 != *(int *)(*(int *)(iVar28 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
        pPStack_19c->destroyed = true;
      }
LAB_000c94be:
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_180 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)0x0;
      __this_13 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_180 = (Enemy *)0xffffffff;
      pDStack_190 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_180 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_190,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_1b4;
      pDVar26 = unaff_r10;
      pPVar24 = __this_12;
      if (pDStack_190 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_190->damage = (int)pPStack_19c->damage;
      pGVar35 = (GameWorld *)(uint)((int)__this_13 < 0x50);
      pDStack_190->criticalAttack = (int)__this_13 < 0x50;
      pDStack_190->isLocal = pPStack_19c->isLocal;
      pDStack_190->wType = (int)pPStack_19c->gunType;
      if (pPStack_19c->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_180 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pEStack_18c = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_12,(void *)0x0)
        ;
        if (pEStack_18c == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_180 = (Enemy *)0xffffffff;
        pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_18c,(void *)0x0);
        if (pSVar29 == (System_String *)0x0) goto LAB_000ca09c;
        __this_12 = (ProjectileScript *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar29,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_14 = (ProjectileScript *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar37 = pEStack_18c;
          pPVar24 = __this_12;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_180 = (Enemy *)0xffffffff;
          pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
          __this_13 = pEVar37;
          if (pGVar35 != (GameWorld *)0x0) {
            pEStack_180 = (Enemy *)0xffffffff;
            pEStack_188 = GameWorld::GetEnemyByID(pGVar35,pSVar29,(void *)0x0);
            if (pEStack_188 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_19c->penetratingTargets != (void *)0x0) {
              pGVar35 = (GameWorld *)auStack_290;
              pEStack_180 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar35,pPStack_19c->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_1b4 = (Timer *)auStack_290._0_4_;
              pUStack_1b0 = (UnityEngine_GameObject *)auStack_290._4_4_;
              pLStack_1ac = (LocalPlayer *)auStack_290._8_4_;
              pUStack_1a8 = (UnityEngine_GameObject *)auStack_290._12_4_;
              do {
                pEStack_180 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_1b4,*(void **)puVar2);
                if (!bVar14) {
                  __this_13 = (Enemy *)0x0;
                  break;
                }
                pEStack_180 = (Enemy *)0x4;
                __this_13 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_1b4,*(void **)puVar3);
                pEStack_180 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_188,(void *)0x0);
                pUVar22 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_13 == (Enemy *)0x0) {
                  pEStack_180 = (Enemy *)0x2;
                  pUVar22 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar22 != __this_13->enemyObject);
              pDVar26 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_14 = (ProjectileScript *)0xffffffff;
              UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = pTStack_1b4;
              pUStack_29c = pUStack_1b0;
              pLStack_298 = pLStack_1ac;
              pUStack_294 = pUStack_1a8;
              pEStack_180 = (Enemy *)0xffffffff;
              iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar18 != 0) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_180 = (Enemy *)0xffffffff;
                (*pUStack_1a0->klass)(pTStack_1a4);
                pGVar35 = (GameWorld *)0x1;
                if (__this_13 == (Enemy *)0x0) {
                  __this_14 = (ProjectileScript *)0xffffffff;
                  pGVar35 = pPStack_19c->penetratingTargets;
                  pEStack_180 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_188,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_180 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_13 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_180 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_13,(void *)0x0);
                  __this_13->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_13->enemyTransform = (UnityEngine_Transform *)extraout_r0_01;
                  pPVar24 = extraout_r0_01;
                  if (pGVar35 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_180 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar35,(PenerateHitInfo *)__this_13,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_180 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_13,method_01);
                  unaff_r10 = pDVar26;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_14 = (ProjectileScript *)0xffffffff;
                __this_13 = (Enemy *)0xffffffff;
                pEStack_180 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar20 = Enemy::GetTransform(pEStack_188,(void *)0x0);
                unaff_r10 = pDStack_190;
                pPVar24 = (ProjectileScript *)0xffffffff;
                if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_180 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_2ac,pUVar20);
                pEStack_180 = (Enemy *)0xffffffff;
                UVar40 = UnityEngine.Vector3::get_up(auStack_2b8,(void *)0x0);
                pEStack_180 = (Enemy *)0xffffffff;
                UVar40 = UnityEngine.Vector3::op_Multiply(auStack_2c4,UVar40,d,(void *)0x0);
                pEStack_180 = (Enemy *)0xffffffff;
                b.y = (float)extraout_s4_03;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition
                          (&UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr,UVar40,b,(void *)0x0);
                (pDStack_190->hitpoint).z = fStack_2c8;
                (pDStack_190->hitpoint).x = (float)UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_190->hitpoint).y = fStack_2cc;
                pEStack_180 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_188,unaff_r10,(void *)0x0);
                __this_14 = pPStack_2c0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_12 = (ProjectileScript *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          iVar18 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_18c,(void *)0x0);
          __this_13 = (Enemy *)PTR_DAT_0127cc1c;
          iVar28 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)__this_13;
          }
          if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
            pEStack_180 = (Enemy *)0xffffffff;
            pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_18c,(void *)0x0);
            pEStack_180 = (Enemy *)0xffffffff;
            iVar18 = System.Int32::Parse((void *)0x0,pSVar29,(void *)0x0);
            pEStack_180 = (Enemy *)0xffffffff;
            pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_198,iVar18,(void *)0x0);
            if (pRVar30 != (RemotePlayer *)0x0) {
              pEStack_180 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_19c,pRVar30,method_02);
            }
          }
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar35 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_18c,(void *)0x0);
          iVar18 = *(int *)__this_13;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar18 = *(int *)__this_13;
          }
          if (pGVar35 != *(GameWorld **)(*(int *)(iVar18 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar26 = unaff_r10;
          pPVar24 = __this_12;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar21 != (GameMode *)0x0) {
            pEStack_180 = (Enemy *)0xffffffff;
            iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
            if ((iVar18 == 9) && (pPStack_19c->isLocal != false)) {
              pEStack_180 = (Enemy *)0xffffffff;
              pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_18c,(void *)0x0);
              pEStack_180 = (Enemy *)0xffffffff;
              pGVar35 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar29,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_180 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_13 = (Enemy *)0xffffffff;
              if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_13 = (Enemy *)0xffffffff;
              pEStack_180 = (Enemy *)0xffffffff;
              pGVar31 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar31 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_180 = (Enemy *)0xffffffff;
              gift_00 = GameWorld::GetGiftWithId(pGVar31,(int)pGVar35,(void *)0x0);
              if (gift_00 != (CMIGift *)0x0) {
                pEStack_180 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_19c,gift_00,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_194 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_19c->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_180 = (Enemy *)0xffffffff;
          auVar42._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_2f4 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
          unaff_r10 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar42._12_4_ = extraout_s3_00;
          iVar18 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_19c->explodeRadius);
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            auVar42._0_4_ = func_0x00e97f1c();
            auVar42._4_12_ = extraout_var;
            iVar18 = *(int *)unaff_r10;
          }
          uVar32 = *(uint *)(*(int *)(iVar18 + 0x50) + 0x40);
          pEStack_180 = (Enemy *)0xffffffff;
          __this_14 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar18 + 0x50) + 0xc) & 0x1f));
          pvVar23 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar42._0_12_,auVar42._12_4_,auStack_2f4._12_4_,
                               pvStack_2e4);
          pDVar26 = pDStack_190;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar35 = (GameWorld *)(1 << (uVar32 & 0x1f) | (uint)__this_14);
          __this_13 = (Enemy *)0x0;
          if (pvVar23 != (void *)0x0) {
            pUVar34 = &pDStack_190->hitpoint;
            pGVar31 = (GameWorld *)0x0;
            while( true ) {
              __this_12 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar23 + 0xc) <= (int)pGVar31) break;
              if (*(GameWorld **)((int)pvVar23 + 0xc) <= pGVar31) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar37 = *(Enemy **)((int)pvVar23 + (int)pGVar31 * 4 + 0x10);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
              pGVar35 = pGVar31;
              __this_13 = pEVar37;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2f4,pUVar20);
              if (pEVar37 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar37,(void *)0x0);
              pPVar24 = pPStack_19c;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_30c + 0xc),pUVar20);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar24,(void *)0x0);
              pPVar27 = pPStack_19c;
              __this_14 = pPVar24;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UVar40 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_30c,pUVar20);
              __this_14 = (ProjectileScript *)0x0;
              pEStack_180 = (Enemy *)0xffffffff;
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UVar40 = UnityEngine.Vector3::op_Subtraction(&pvStack_318,UVar40,b_00,(void *)0x0);
              pGVar35 = pGStack_310;
              __this_13 = pEStack_314;
              pEStack_180 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_314;
              __this_00.m_Direction.y = (float)pvStack_318;
              __this_00.m_Origin.y = (float)auStack_2f4._0_4_;
              __this_00.m_Origin.x = (float)&pvStack_1cc;
              __this_00.m_Origin.z = (float)auStack_2f4._4_4_;
              __this_00.m_Direction.x = (float)auStack_2f4._8_4_;
              direction.y = (float)b_00.y;
              direction.x = (float)extraout_s3_02;
              direction.z = b_00.z;
              UnityEngine.Ray::_ctor(__this_00,UVar40,direction,pGStack_310);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar27,(void *)0x0);
              unaff_r8 = pPVar27;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_330 + 0xc),pUVar20);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar37,(void *)0x0);
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UVar40 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_330,pUVar20);
              pEStack_180 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_05;
              UVar40 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_348.m_UnityRuntimeReferenceData.cachedPtr,UVar40,b_01,
                                  (void *)0x0);
              uStack_1fc._0_1_ = bStack_334;
              uStack_1fc._1_3_ = uStack_333;
              pVStack_204 = UStack_348.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_200 = pPStack_338;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar40,&pVStack_204);
              fVar53 = fStack_1b8;
              pPVar24 = pPStack_1bc;
              pUVar22 = pUStack_1c0;
              iVar18 = *(int *)unaff_r10;
              ray.m_Origin.y = (float)pUStack_1c8;
              ray.m_Origin.x = (float)pvStack_1cc;
              ray.m_Origin.z = (float)pLStack_1c4;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar24, *(int *)(iVar18 + 0x60) == 0)) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar18 = *(int *)unaff_r10;
              }
              iVar18 = *(int *)(iVar18 + 0x50);
              fVar39 = SQRT(extraout_r0_02);
              pEStack_180 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar51 = &UStack_1f8;
              __this_14 = (ProjectileScript *)0x1;
              __this_12 = (ProjectileScript *)0xffffffff;
              pGVar35 = (GameWorld *)
                        (1 << (*(uint *)(iVar18 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 4) & 0x1f));
              __this_13 = (Enemy *)(1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | (uint)pGVar35);
              pvVar25 = (void *)(1 << (*(uint *)(iVar18 + 0x40) & 0x1f) | (uint)__this_13);
              ray.m_Direction.y = (float)pPVar24;
              ray.m_Direction.x = (float)pUVar22;
              ray.m_Direction.z = fVar53;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar51,fVar39,(int)fVar39,pvVar25);
              if (bVar14) {
                pEStack_180 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar24;
                __this_01.m_Normal.y = (float)pUVar22;
                __this_01.m_FaceID = (int)fVar53;
                __this_01.m_Distance = (float)pUVar51;
                __this_01.m_UV.x = fVar39;
                __this_01.m_UV.y = (float)pvVar25;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_1f8;
                __this_01.m_Normal.x = (float)extraout_r3_00;
                __this_01.m_Point.z = (float)extraout_r2;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffc5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_08 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_08,(void *)0x0);
                iVar18 = *(int *)unaff_r10;
                uVar54 = extraout_r2_00;
                uVar55 = extraout_r3_01;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  pEStack_180 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)unaff_r10;
                  uVar54 = extraout_r2_01;
                  uVar55 = extraout_r3_02;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar24;
                __this_02.m_Normal.y = (float)pUVar22;
                __this_02.m_FaceID = (int)fVar53;
                __this_02.m_Distance = (float)pUVar51;
                __this_02.m_UV.x = fVar39;
                __this_02.m_UV.y = (float)pvVar25;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_1f8;
                __this_02.m_Normal.x = (float)uVar55;
                __this_02.m_Point.z = (float)uVar54;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffc5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                pUVar22 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
                iVar18 = *(int *)unaff_r10;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  pEStack_180 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)unaff_r10;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_180 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_180 = (Enemy *)0xffffffff;
                __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar37,
                                                (void *)0x0);
                if (__this_13 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
                if (pSVar29 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar29,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_180 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_180 = (Enemy *)0xffffffff;
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
                  pEStack_180 = (Enemy *)0xffffffff;
                  pSVar29 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_13,(void *)0x0);
                  if (__this_14 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_13 = GameWorld::GetEnemyByID((GameWorld *)__this_14,pSVar29,(void *)0x0);
                  if (__this_13 != (Enemy *)0x0) {
                    if (pPStack_19c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_180 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_1a4,8);
                    pEStack_180 = (Enemy *)0xffffffff;
                    iVar18 = (*pUStack_1a0->klass)(pTStack_1a4,__this_13);
                    if (iVar18 == 0) {
                      pEStack_180 = (Enemy *)0xffffffff;
                      pUVar20 = Enemy::GetTransform(__this_13,(void *)0x0);
                      dp = pDStack_190;
                      if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_348,pUVar20);
                      pEStack_180 = (Enemy *)0xffffffff;
                      UVar40 = UnityEngine.Vector3::get_up(auStack_354,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_180 = (Enemy *)0xffffffff;
                      UVar40 = UnityEngine.Vector3::op_Multiply(auStack_360,UVar40,d_00,(void *)0x0)
                      ;
                      __this_14 = pPStack_358;
                      pGVar35 = pGStack_35c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      __this_12 = (ProjectileScript *)0xffffffff;
                      b_02.y = (float)extraout_s4_06;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_06;
                      UnityEngine.Vector3::op_Addition(&fStack_36c,UVar40,b_02,(void *)0x0);
                      (pDVar26->hitpoint).z = fStack_364;
                      pUVar34->x = fStack_36c;
                      (pDVar26->hitpoint).y = fStack_368;
                      pEStack_180 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_13,dp,(void *)0x0);
                      if (pPStack_19c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_19c->enemyhitSet,(PenerateHitInfo *)__this_13,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_13,(void *)0x0);
                  iVar18 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    pEStack_180 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar18 = *(int *)unaff_r10;
                  }
                  if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_180 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_180 = (Enemy *)0xffffffff;
                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_180 = (Enemy *)0xffffffff;
                    pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
                    if (pGVar21 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_180 = (Enemy *)0xffffffff;
                    iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
                    if ((iVar18 == 9) && (pPStack_19c->isLocal != false)) {
                      pEStack_180 = (Enemy *)0xffffffff;
                      pSVar29 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_13,(void *)0x0);
                      pEStack_180 = (Enemy *)0xffffffff;
                      __this_14 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar29,(void *)0x0);
                      sVar15 = *(short *)&pPStack_19c->damage;
                      __this_13 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_19c->gunType;
                      pGVar35 = (GameWorld *)(uint)bVar1;
                      pEStack_180 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_180 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_14,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_180 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_180 = (Enemy *)0xffffffff;
                      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                      if (pNVar19 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar19,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar31 = (GameWorld *)((int)&pGVar31->klass + 1);
            }
            pEStack_180 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_19c,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_184);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_180 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar26 = unaff_r10;
      pPVar24 = __this_12;
      if (pPStack_19c->weapon != (Weapon *)0x0) {
        pEStack_180 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_19c->weapon,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_14 = (ProjectileScript *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pPVar24 = (ProjectileScript *)0x0;
        UVar40 = UnityEngine.Transform::get_position(&UStack_2dc,pUVar20);
        if (pGVar35 != (GameWorld *)0x0) {
          pEStack_180 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar35,(System_String *)__this_13,UVar40,UStack_2dc.klass);
          unaff_r10 = (DamageProperty *)UStack_2dc.m_UnityRuntimeReferenceData.instanceID;
          __this_12 = pPVar24;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    pDVar26 = unaff_r10;
    pPVar24 = __this_12;
    if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_180 = (Enemy *)0xffffffff;
    __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
    pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    pvVar23 = (void *)(uint)*(byte *)(iVar18 + 0xad);
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
       (pvVar23 = *(void **)(iVar18 + 0x60), pvVar23 == (void *)0x0)) {
      pEStack_180 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar18 = *(int *)pGVar35;
      pvVar23 = extraout_r1_00;
    }
    if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_180 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_19c,pvVar23);
      if (bVar14) goto LAB_000ca068;
      pEStack_180 = (Enemy *)0xffffffff;
      pDVar26 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_370,(void *)0x0);
      unaff_r10 = (DamageProperty *)0x0;
      if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pDVar26;
      }
      pGVar35 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_12;
      if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_254,(ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
        pEStack_180 = (Enemy *)0xffffffff;
        UVar41 = UnityEngine.Quaternion::get_identity(apvStack_264,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        rotation_00.x = UVar41.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation_00,
                   UStack_254.klass);
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x1;
        pPStack_19c->destroyed = true;
        pGVar35 = (GameWorld *)UStack_254.m_UnityRuntimeReferenceData.instanceID;
        __this_13 = pEStack_25c;
        __this_14 = pPStack_258;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_13 = (Enemy *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      pEStack_180 = (Enemy *)0xffffffff;
      pPVar27 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      iVar18 = *(int *)pGVar35;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        pEStack_180 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar18 = *(int *)pGVar35;
      }
      __this_13 = (Enemy *)0xffffffff;
      __this_14 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x10);
      pEStack_180 = (Enemy *)0xffffffff;
      pUVar22 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        pEStack_180 = (Enemy *)0xffffffff;
        pvVar25 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
        pvVar23 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
        __this_14 = (ProjectileScript *)(uint)(pvVar25 == pvVar23);
        if (__this_14 == (ProjectileScript *)0x0 && pPVar27 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_180 = __this_13;
  func_0x00e899f0();
  pEStack_180 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_180 = (Enemy *)0xffffffff;
  __this_09 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_3c4 = 0xca0cf;
  pPStack_3e0 = unaff_r8;
  pDStack_3dc = pDVar26;
  pPStack_3d8 = pPVar24;
  pGStack_3d4 = pGVar35;
  pEStack_3d0 = __this_13;
  pPStack_3cc = __this_14;
  ppCStack_3c8 = &pCStack_f8;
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
  UStack_424.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_424.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_424.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3f8 = 0;
  UStack_424.m_Normal.y = 0.0;
  UStack_424.m_Point.x = 0.0;
  fStack_3e4 = 0.0;
  uStack_430 = 0;
  uStack_3e8 = 0;
  uStack_428 = 0;
  UStack_424.m_Normal.z = UStack_424.m_Point.y;
  UStack_424.m_FaceID = (int)UStack_424.m_Point.z;
  UStack_424.m_Distance = UStack_424.m_Normal.x;
  UStack_424.m_UV.x = UStack_424.m_Point.y;
  UStack_424.m_UV.y = UStack_424.m_Point.z;
  UStack_424.m_Collider = (UnityEngine_Collider *)UStack_424.m_Normal.x;
  fStack_3f4 = UStack_424.m_Point.y;
  fStack_3f0 = UStack_424.m_Point.z;
  pUStack_3ec = (UnityEngine_Collider *)UStack_424.m_Normal.x;
  pUVar20 = UnityEngine.Component::get_transform(__this_09,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    auVar43._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_43c,pUVar20);
    method_03 = &__this_09[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_43c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_3f8;
    __this_03.m_Origin.z = (float)auStack_43c._4_4_;
    __this_03.m_Direction.x = (float)auStack_43c._8_4_;
    __this_03.m_Direction.y = (float)method_03->instanceID;
    __this_03.m_Direction.z = (float)method_03->cachedPtr;
    UVar40.y = (float)extraout_s4_07;
    UVar40.x = (float)extraout_s3_05;
    UVar40.z = extraout_s5_07;
    auVar43._12_4_ = extraout_s3_05;
    UnityEngine.Ray::_ctor(__this_03,auVar43._0_12_,UVar40,__this_09[5].klass);
    fVar53 = fStack_3e4;
    uVar16 = uStack_3e8;
    pUVar33 = pUStack_3ec;
    puVar5 = PTR_DAT_0127cc1c;
    fVar39 = auVar43._0_4_;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_3f4;
    ray_00.m_Origin.x = (float)uStack_3f8;
    ray_00.m_Origin.z = fStack_3f0;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      fVar39 = (float)func_0x00e97f1c();
      iVar18 = *(int *)puVar5;
    }
    iVar18 = *(int *)(iVar18 + 0x50);
    pvVar23 = (void *)(1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar18 + 8) & 0x1f));
    pUVar51 = &UStack_424;
    uVar54 = 0x40000000;
    uVar55 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar33;
    ray_00.m_Direction.z = fVar53;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar51,fVar39,0x40000000,pvVar23);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar33;
    __this_04.m_FaceID = (int)fVar53;
    __this_04.m_Distance = (float)pUVar51;
    __this_04.m_UV.x = (float)uVar54;
    __this_04.m_UV.y = (float)pvVar23;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar55;
    __this_04.m_Point.y = (float)&UStack_424;
    __this_04.m_Point.x = (float)auStack_448;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar40 = UnityEngine.RaycastHit::get_normal(__this_04,method_03);
    to.y = (float)extraout_s4_08;
    to.x = (float)extraout_s3_06;
    to.z = extraout_s5_08;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar40,to,(void *)__this_09[4].m_UnityRuntimeReferenceData.instanceID);
    auVar44._4_12_ = extraout_var_00;
    auVar44._0_4_ = 0x431b0000;
    auVar45._0_8_ = auVar44._0_8_;
    auVar45._12_4_ = extraout_r0_03;
    auVar45._8_4_ = extraout_r0_03;
    if (155.0 <= extraout_r0_03) {
      return;
    }
    if (__this_09[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_03;
    inNormal.z = to.z;
    UVar40 = UnityEngine.Vector3::Reflect(&uStack_454,auVar45._0_12_,inNormal,(void *)0x0);
    uStack_428 = uStack_44c;
    uStack_430 = uStack_454;
    UnityEngine.Vector3::get_normalized(UVar40,&UStack_460);
    method_03[1].instanceID = iStack_458;
    *method_03 = UStack_460;
    pUVar20 = __this_09[3].klass;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UVar40 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_46c,pUVar20);
      UVar40 = UnityEngine.Vector3::op_Multiply(auStack_478,UVar40,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_07;
      b_03.z = extraout_s5_09;
      UVar40 = UnityEngine.Vector3::op_Addition(apvStack_484,UVar40,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar20,UVar40,apvStack_484[0]);
      pvVar23 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_494.m_UnityRuntimeReferenceData.cachedPtr = pvVar23;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_494.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar29 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar23,(void *)0x0);
      if ((__this_09[3].klass != (void *)0x0) &&
         (UVar40 = UnityEngine.Transform::get_position(&UStack_494,__this_09[3].klass),
         __this_10 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_10,pSVar29,UVar40,UStack_494.klass);
        __this_09[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_570 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_4c0 = 0xca3d1;
  ppppCStack_534 = &pppCStack_4c4;
  puStack_52c = auStackY_780 + 0x80;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  puStack_538 = &UNK_01258bf4;
  puStack_530 = &UNK_000ca82f;
  uStack_520 = unaff_d8;
  pppCStack_4c4 = &ppCStack_3c8;
  __Unwind_SjLj_Register(auStack_554,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_04);
  if (cVar13 == '\0') {
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_5e4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_5e4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_5e4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5a0 = (void *)0x0;
  puVar38 = &uStack_590;
  uStack_5b8 = 0;
  fStack_5a4 = 0.0;
  uStack_5f0 = 0;
  uStack_5a8 = 0;
  uStack_5e8 = 0;
  UStack_5e4.m_Normal.y = 0.0;
  uStack_590 = 0;
  UStack_5e4.m_Point.x = 0.0;
  UStack_5e4.m_Normal.z = UStack_5e4.m_Point.y;
  UStack_5e4.m_FaceID = (int)UStack_5e4.m_Point.z;
  UStack_5e4.m_Distance = UStack_5e4.m_Normal.x;
  UStack_5e4.m_UV.x = UStack_5e4.m_Point.y;
  UStack_5e4.m_UV.y = UStack_5e4.m_Point.z;
  UStack_5e4.m_Collider = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  fStack_5b4 = UStack_5e4.m_Point.y;
  fStack_5b0 = UStack_5e4.m_Point.z;
  pUStack_5ac = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  fStack_59c = UStack_5e4.m_Point.y;
  fStack_598 = UStack_5e4.m_Point.z;
  pUStack_594 = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  fStack_58c = UStack_5e4.m_Point.y;
  fStack_588 = UStack_5e4.m_Point.z;
  pUStack_584 = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_550 = (undefined4 *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_550 = (undefined4 *)0xffffffff;
    pGStack_56c = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_56c != (GameWorld *)0x0) {
      puStack_550 = (undefined4 *)0xffffffff;
      pLStack_568 = GameWorld::GetPlayer(pGStack_56c,(void *)0x0);
      puStack_550 = (undefined4 *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar17 != (GameApp *)0x0) {
        puStack_550 = (undefined4 *)0xffffffff;
        pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar21 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_550 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar21,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_570 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_554);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_550 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_550 = (undefined4 *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          puStack_550 = (undefined4 *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar35 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_550 = (undefined4 *)0xffffffff;
          pvVar23 = GameWorld::GetRemotePlayers(pGVar35,(void *)0x0);
          if (pvVar23 != (void *)0x0) {
            puStack_550 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_600,pvVar23);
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
            uStack_590 = uStack_600;
            fStack_58c = fStack_5fc;
            fStack_588 = fStack_5f8;
            pUStack_584 = pUStack_5f4;
            uStack_6b0 = 0;
LAB_000caea2:
            puStack_550 = (undefined4 *)0x41;
            uStack_564 = uVar16;
            uStack_558 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_590,*(void **)puVar3);
            if (bVar14) {
              uStack_558 = uStack_564;
              puStack_550 = (undefined4 *)0x42;
              pPStack_560 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_590,*(void **)puVar4);
              pvVar23 = *(void **)(iStack_570 + 0xbc);
              if (pvVar23 == (void *)0x0) {
                uStack_55c = uStack_564;
                puStack_550 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar23 = extraout_r1_01;
              }
              uStack_558 = uStack_564;
              puStack_550 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_610,pvVar23);
              pvStack_5a0 = pvStack_610;
              fStack_59c = fStack_60c;
              fStack_598 = fStack_608;
              pUStack_594 = pUStack_604;
              do {
                puStack_550 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_5a0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_698 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_550 = (undefined4 *)0x8;
                pPStack_698 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_5a0,*(void **)puVar9);
                if (pPStack_560 == (Player *)0x0) {
                  puStack_550 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_550 = (undefined4 *)0x4;
                iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
                uVar49 = CONCAT44(pPStack_698,iVar18);
                if (pPStack_698 == (PenerateHitInfo *)0x0) {
                  puStack_550 = (undefined4 *)0x5;
                  uVar49 = func_0x00e899f0();
                }
              } while ((int)uVar49 != *(int *)((int)((ulonglong)uVar49 >> 0x20) + 8));
              uStack_694 = 0xad;
              UStack_62c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_5a0;
              fStack_61c = fStack_59c;
              fStack_618 = fStack_598;
              pUStack_614 = pUStack_594;
              uStack_558 = 0xad;
              puStack_550 = (undefined4 *)0x9;
              iVar18 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar18 == 0) {
                uStack_55c = 0xad;
                puStack_550 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_694 = extraout_r1_02;
              }
              puStack_550 = (undefined4 *)0xb;
              uStack_558 = uStack_694;
              func_0x00e97d9c(&uStack_580,0,*(undefined4 *)puVar2);
              uStack_558 = 0xad;
              puStack_550 = (undefined4 *)0xc;
              (*(code *)*puStack_57c)(uStack_580);
              uVar16 = 0;
              if (pPStack_698 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar18 = iStack_570;
              if (pPStack_560 == (Player *)0x0) {
                puStack_550 = (undefined4 *)0xe;
                uStack_55c = uVar16;
                iVar18 = func_0x00e899f0();
                uVar16 = extraout_r2_02;
              }
              pvVar23 = *(void **)(iVar18 + 0xbc);
              puStack_550 = (undefined4 *)0xf;
              uStack_558 = uVar16;
              iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
              puStack_550 = (undefined4 *)0x10;
              uStack_558 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_550 = (undefined4 *)0x11;
              uStack_558 = uVar16;
              pPVar36 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_550 = (undefined4 *)0x12;
              uStack_558 = uVar16;
              System.Object::_ctor(pPVar36,(void *)0x0);
              pPVar36->enemyID = iVar18;
              pPVar36->lastHitTime = extraout_r0_04;
              if (pvVar23 == (void *)0x0) {
                puStack_550 = (undefined4 *)0x13;
                uStack_55c = uVar16;
                func_0x00e899f0();
                pPVar36 = extraout_r1_03;
                pvVar23 = extraout_r3_06;
              }
              puStack_550 = (undefined4 *)0x14;
              uStack_558 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar23,pPVar36,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar38 = (undefined4 *)0xffffffff;
            puStack_550 = (undefined4 *)0xffffffff;
            iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar18 != 0) {
              puStack_550 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_578,0,*(undefined4 *)puVar2);
              puStack_550 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_574)(uStack_578);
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
  puStack_550 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_550 = puVar38;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_6b0);
  return;
code_r0x000ca94a:
  puStack_550 = (undefined4 *)0x15;
  uStack_558 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_698,pPStack_698);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_550 = (undefined4 *)0x16;
      uStack_558 = uVar16;
      func_0x00e97f1c();
    }
    puStack_550 = (undefined4 *)0x17;
    uStack_558 = uVar16;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar49 = CONCAT44(uVar16,pGVar17);
    if (pGVar17 == (GameApp *)0x0) {
      puStack_550 = (undefined4 *)0x18;
      uStack_55c = uVar16;
      uVar49 = func_0x00e899f0();
    }
    uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
    puStack_550 = (undefined4 *)0x19;
    pGVar21 = GameApp::GetGameMode((GameApp *)uVar49,(void *)0x0);
    uVar49 = CONCAT44(uVar16,pGVar21);
    if (pGVar21 == (GameMode *)0x0) {
      puStack_550 = (undefined4 *)0x1a;
      uStack_55c = uVar16;
      uVar49 = func_0x00e899f0();
    }
    uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
    puStack_550 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar49,(void *)0x0);
    if (bVar14) {
      uVar54 = uVar16;
      if (pPStack_560 == (Player *)0x0) {
        puStack_550 = (undefined4 *)0x1c;
        uStack_55c = uVar16;
        func_0x00e899f0();
        uVar54 = extraout_r1_05;
      }
      puStack_550 = (undefined4 *)0x1d;
      uStack_558 = uVar54;
      iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
      puStack_550 = (undefined4 *)0x1e;
      uStack_558 = uVar16;
      pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_56c,iVar18,(void *)0x0);
      if (pRVar30 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_550 = (undefined4 *)0x1f;
      uStack_558 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar30,(Player *)pLStack_568,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_560 == (Player *)0x0) {
      puStack_550 = (undefined4 *)0x20;
      uStack_55c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_550 = (undefined4 *)0x21;
    uStack_558 = uVar16;
    pUVar20 = Player::GetTransform(pPStack_560,(void *)0x0);
    uVar49 = CONCAT44(pUVar20,uVar16);
    if (pUVar20 == (UnityEngine_Transform *)0x0) {
      puStack_550 = (undefined4 *)0x22;
      uStack_55c = uVar16;
      uVar49 = func_0x00e899f0();
    }
    uStack_558 = (undefined4)uVar49;
    puStack_550 = (undefined4 *)0x23;
    auVar46._0_12_ =
         UnityEngine.Transform::get_position(&UStack_62c,(void *)((ulonglong)uVar49 >> 0x20));
    auVar46._12_4_ = x;
    uStack_634 = 0;
    uStack_638 = 0;
    uStack_630 = 0;
    puStack_550 = (undefined4 *)0x24;
    uStack_558 = uVar16;
    UnityEngine.Vector3::_ctor(auVar46._0_12_,x,y,z,&uStack_638);
    puStack_550 = (undefined4 *)0x25;
    b_04.x = auVar46._12_4_;
    b_04.y = (float)extraout_s4_10;
    b_04.z = extraout_s5_10;
    uStack_558 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_650.m_UnityRuntimeReferenceData.cachedPtr,auVar46._0_12_,b_04,(void *)0x0);
    pvVar23 = *(void **)(iStack_570 + 0x30);
    uVar54 = uVar16;
    if (pvVar23 == (void *)0x0) {
      puStack_550 = (undefined4 *)0x26;
      uStack_55c = uVar16;
      func_0x00e899f0();
      pvVar23 = extraout_r1_06;
      uVar54 = extraout_r2_03;
    }
    puStack_550 = (undefined4 *)0x27;
    uStack_558 = uVar54;
    UVar40 = UnityEngine.Transform::get_position(&UStack_650,pvVar23);
    puStack_550 = (undefined4 *)0x28;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_11;
    uStack_558 = uVar16;
    UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_65c,UVar40,b_05,(void *)0x0);
    uStack_5e8 = uStack_654;
    uStack_5f0 = uStack_65c;
    puStack_550 = (undefined4 *)0x29;
    uStack_558 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar40,&uStack_5f0);
    auVar47._4_4_ = extraout_r0_05;
    auVar47._0_4_ = extraout_r0_05;
    auVar47._12_4_ = extraout_var_01._8_4_;
    auVar47._8_4_ = *(undefined4 *)(iStack_570 + 0x58);
    uVar49 = FloatVectorMult(auVar47._8_8_,auVar47._8_8_,2,0x20);
    if (extraout_r0_05 < (float)uVar49) {
      pvVar23 = *(void **)(iStack_570 + 0x30);
      uVar54 = uVar16;
      if (pvVar23 == (void *)0x0) {
        puStack_550 = (undefined4 *)0x2a;
        uStack_55c = uVar16;
        func_0x00e899f0();
        pvVar23 = extraout_r1_07;
        uVar54 = extraout_r2_04;
      }
      puStack_550 = (undefined4 *)0x2b;
      uStack_558 = uVar54;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_674 + 0xc),pvVar23);
      pvVar23 = *(void **)(iStack_570 + 0x30);
      uVar54 = uVar16;
      if (pvVar23 == (void *)0x0) {
        puStack_550 = (undefined4 *)0x2c;
        uStack_55c = uVar16;
        func_0x00e899f0();
        pvVar23 = extraout_r1_08;
        uVar54 = extraout_r2_05;
      }
      puStack_550 = (undefined4 *)0x2d;
      uStack_558 = uVar54;
      UVar40 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_674,pvVar23);
      puStack_550 = (undefined4 *)0x2e;
      b_06.y = (float)extraout_s4_12;
      b_06.x = (float)extraout_s3_09;
      b_06.z = extraout_s5_12;
      uStack_558 = uVar16;
      auVar48._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_680,UVar40,b_06,(void *)0x0);
      puStack_550 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_67c;
      __this_05.m_Direction.y = (float)uStack_680;
      __this_05.m_Origin.y = (float)auStack_674._12_4_;
      __this_05.m_Origin.x = (float)&uStack_5b8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_664;
      __this_05.m_Direction.x = (float)uStack_664._4_4_;
      direction_00.y = (float)b_06.y;
      direction_00.x = (float)extraout_s3_10;
      direction_00.z = b_06.z;
      auVar48._12_4_ = extraout_s3_10;
      uStack_558 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar48._0_12_,direction_00,pvStack_678);
      fVar50 = fStack_5a4;
      uVar55 = uStack_5a8;
      pUVar33 = pUStack_5ac;
      fVar39 = fStack_5b0;
      fVar53 = fStack_5b4;
      uVar54 = uStack_5b8;
      distance = auVar48._0_4_;
      iVar28 = *(int *)(iStack_570 + 0x58);
      iVar18 = *(int *)puVar6;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        puStack_550 = (undefined4 *)0x30;
        uStack_558 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar18 = *(int *)puVar6;
      }
      pUVar51 = &UStack_5e4;
      iVar18 = *(int *)(iVar18 + 0x50);
      puStack_550 = (undefined4 *)0x31;
      uVar52 = 0;
      pvVar23 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar55;
      ray_01.m_Direction.x = (float)pUVar33;
      ray_01.m_Direction.z = fVar50;
      ray_01.m_Origin.y = fVar53;
      ray_01.m_Origin.x = (float)uVar54;
      ray_01.m_Origin.z = fVar39;
      uStack_558 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar51,distance,iVar28,pvVar23);
      if (bVar14) {
        puStack_550 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar55;
        __this_06.m_Normal.y = (float)pUVar33;
        __this_06.m_FaceID = (int)fVar50;
        __this_06.m_Distance = (float)pUVar51;
        __this_06.m_UV.x = (float)iVar28;
        __this_06.m_UV.y = (float)pvVar23;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar52;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_5e4;
        __this_06.m_Normal.x = (float)extraout_r3_05;
        __this_06.m_Point.z = (float)uVar16;
        uStack_558 = uVar16;
        pUVar33 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffff91c);
        uVar49 = CONCAT44(uVar16,pUVar33);
        if (pUVar33 == (UnityEngine_Collider *)0x0) {
          puStack_550 = (undefined4 *)0x33;
          uStack_55c = uVar16;
          uVar49 = func_0x00e899f0();
        }
        uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
        puStack_550 = (undefined4 *)0x34;
        pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar49,(void *)0x0)
        ;
        uVar49 = CONCAT44(uVar16,pUVar22);
        if (pUVar22 == (UnityEngine_GameObject *)0x0) {
          puStack_550 = (undefined4 *)0x35;
          uStack_55c = uVar16;
          uVar49 = func_0x00e899f0();
        }
        uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
        puStack_550 = (undefined4 *)0x36;
        iVar18 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar49,(void *)0x0);
        iVar28 = *(int *)puVar6;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          puStack_550 = (undefined4 *)0x37;
          uStack_558 = uVar16;
          func_0x00e97f1c();
          iVar28 = *(int *)puVar6;
        }
        if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
          uVar55 = *(undefined4 *)(iStack_570 + 0x70);
          puStack_550 = (undefined4 *)0x38;
          uStack_558 = uVar16;
          iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
          uVar54 = *(undefined4 *)(iStack_570 + 0x44);
          puStack_550 = (undefined4 *)0x39;
          uStack_558 = uVar16;
          __this_11 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_550 = (undefined4 *)0x3a;
          uStack_558 = uVar16;
          PlayerHitPlayerRequest::_ctor
                    (__this_11,(short)uVar55,iVar18,false,(byte)uVar54,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_550 = (undefined4 *)0x3b;
            uStack_558 = uVar16;
            func_0x00e97f1c();
          }
          puStack_550 = (undefined4 *)0x3c;
          uStack_558 = uVar16;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar49 = CONCAT44(uVar16,pGVar17);
          if (pGVar17 == (GameApp *)0x0) {
            puStack_550 = (undefined4 *)0x3d;
            uStack_55c = uVar16;
            uVar49 = func_0x00e899f0();
          }
          uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
          puStack_550 = (undefined4 *)0x3e;
          pNVar19 = GameApp::GetNetworkManager((GameApp *)uVar49,(void *)0x0);
          uVar49 = CONCAT44(uVar16,pNVar19);
          if (pNVar19 == (NetworkManager *)0x0) {
            puStack_550 = (undefined4 *)0x3f;
            uStack_55c = uVar16;
            uVar49 = func_0x00e899f0();
          }
          uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
          puStack_550 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar49,__this_11,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
