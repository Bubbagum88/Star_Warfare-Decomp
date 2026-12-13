// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeScript__Update (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd83e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Update(TrackingGrenadeScript *__this,void *method)

{
  byte grenadeID;
  undefined1 uVar1;
  short damage;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_02;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  GameWorld *__this_11;
  GameWorld *__this_12;
  bool bVar8;
  undefined4 uVar9;
  TrackingGrenadeScript_TrackedTarget *__this_13;
  GameApp *pGVar10;
  GameMode *pGVar11;
  NetworkManager *pNVar12;
  LocalPlayer *pLVar13;
  LocalPlayer *pLVar14;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_Transform *pUVar16;
  DamageProperty *__this_14;
  void *pvVar17;
  float extraout_r0;
  void *pvVar18;
  UnityEngine_Collider *__this_15;
  UnityEngine_Collider *pUVar19;
  System_String *pSVar20;
  Player *__this_16;
  RemotePlayer *pRVar21;
  float extraout_r0_00;
  void *method_00;
  VSClock *pVVar22;
  PlayerHitPlayerRequest *__this_17;
  undefined4 extraout_r0_01;
  int extraout_r0_02;
  UnityEngine_Component *__this_18;
  float distance;
  int iVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  UnityEngine_GameObject *pUVar26;
  int iVar27;
  UILabel *pUVar28;
  PlayerFireRocketRequest *__this_19;
  undefined *method_01;
  undefined *extraout_r1;
  void *method_02;
  void *method_03;
  Player *pPVar29;
  Player *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  Player *extraout_r1_02;
  Timer *extraout_r1_03;
  Timer *extraout_r1_04;
  Timer *extraout_r1_05;
  Timer *pTVar30;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 uVar31;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar32;
  uint extraout_r3_06;
  uint extraout_r3_07;
  GameWorld *pGVar33;
  GameWorld *pGVar34;
  int iVar35;
  Enemy *pEVar36;
  Enemy *pEVar37;
  UnityEngine_Component *pUVar38;
  DamageProperty *pDVar39;
  GameWorld *unaff_r8;
  float fVar40;
  LocalPlayer *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar41;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar42;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3;
  undefined1 auVar43 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar46;
  undefined4 extraout_s3_00;
  undefined1 auVar47 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x;
  undefined1 auVar48 [16];
  undefined4 extraout_s3_05;
  undefined1 extraout_var_04 [12];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar50 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar51 [16];
  undefined8 uVar64;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar52 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar53 [16];
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float x_00;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar61 [16];
  undefined4 extraout_s3_15;
  float d;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined1 auVar62 [16];
  float d_00;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined1 extraout_var_08 [12];
  undefined1 auVar63 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined8 extraout_d2_14;
  undefined8 extraout_d2_15;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  float fVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_RaycastHit *pUVar68;
  undefined4 uVar69;
  undefined4 uVar70;
  void *in_stack_fffff9d4;
  undefined1 auStack_61c [24];
  void *apvStack_604 [4];
  undefined1 auStack_5f4 [12];
  undefined1 auStack_5e8 [12];
  void *apvStack_5dc [3];
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined1 auStack_5c4 [12];
  undefined1 auStack_5b8 [12];
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  void *pvStack_5a4;
  undefined4 uStack_5a0;
  undefined8 uStack_59c;
  undefined1 auStack_594 [12];
  undefined1 auStack_588 [12];
  undefined1 auStack_57c [16];
  undefined4 uStack_56c;
  float fStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  float fStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  float fStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  float fStack_530;
  int iStack_52c;
  undefined4 uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined1 ****ppppuStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  void *pvStack_508;
  void *pvStack_504;
  int iStack_500;
  undefined4 uStack_4fc;
  void *apvStack_4f8 [3];
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [8];
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  UnityEngine_Transform UStack_4c8;
  undefined8 uStack_4b0;
  undefined4 uStack_4a8;
  undefined1 auStack_4a4 [12];
  undefined8 uStack_498;
  undefined4 uStack_490;
  float fStack_48c;
  LocalPlayer *pLStack_488;
  Enemy *pEStack_484;
  UnityEngine_Component *pUStack_480;
  DamageProperty *pDStack_47c;
  undefined1 ***pppuStack_478;
  undefined4 uStack_474;
  undefined8 uStack_420;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  void *pvStack_40c;
  LocalPlayer *apLStack_408 [3];
  undefined1 auStack_3fc [12];
  UnityEngine_Transform UStack_3f0;
  void *pvStack_3e0;
  undefined4 uStack_3dc;
  undefined1 auStack_3d8 [4];
  DamageProperty *pDStack_3d4;
  UnityEngine_Component *pUStack_3d0;
  undefined1 auStack_3cc [12];
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  UnityEngine_RaycastHit UStack_3b4;
  undefined4 uStack_388;
  DamageProperty *pDStack_384;
  LocalPlayer *pLStack_380;
  undefined4 uStack_37c;
  uint uStack_378;
  float fStack_374;
  undefined8 uStack_370;
  undefined1 **ppuStack_348;
  undefined4 uStack_344;
  undefined4 uVar71;
  void *in_stack_fffffcdc;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  void *pvStack_2c8;
  undefined1 auStack_2c4 [16];
  undefined8 uStack_2b4;
  void *pvStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  UnityEngine_Transform UStack_2a0;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  UnityEngine_Transform UStack_27c;
  void *pvStack_26c;
  float fStack_268;
  UnityEngine_Collider *pUStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined1 auStack_254 [4];
  DamageProperty *pDStack_250;
  GameWorld *pGStack_24c;
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [24];
  void *pvStack_218;
  DamageProperty *pDStack_214;
  GameWorld *pGStack_210;
  undefined1 auStack_20c [24];
  undefined1 auStack_1f4 [16];
  void *pvStack_1e4;
  UnityEngine_Transform UStack_1dc;
  DamageProperty *pDStack_1c8;
  Enemy *pEStack_1c4;
  UnityEngine_Transform UStack_1c0;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  UnityEngine_RaycastHit UStack_19c;
  undefined4 uStack_170;
  void *pvStack_16c;
  float fStack_168;
  UnityEngine_Collider *pUStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  float fStack_150;
  UnityEngine_Collider *pUStack_14c;
  undefined1 auStack_148 [44];
  int iStack_11c;
  void *pvStack_118;
  float fStack_114;
  UnityEngine_Collider *pUStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  GameWorld *pGStack_fc;
  GameWorld *pGStack_f8;
  undefined1 auStack_f4 [4];
  Enemy *pEStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  LocalPlayer *pLStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  if (cRam0141cbf4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x4a5);
    method = PTR_DAT_0127d574;
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d574 = uVar9;
    cRam0141cbf4 = '\x01';
  }
  if (__this->explodeTimer == (Timer *)0x0) {
LAB_000dc44a:
    UVar42 = in_q0._0_12_;
    if ((__this->isLocal == false) || (__this->isTracking != false)) {
LAB_000dc580:
      if ((__this->isTracking != false) &&
         (bVar8 = Track(__this,UVar42,(void *)(__this->targetPos).x), bVar8)) {
        Explode(__this,method_03);
      }
      return;
    }
    __this_13 = SearchForEnemy(__this,method);
    UVar42 = in_q0._0_12_;
    __this->trackedEnemy = __this_13;
    if (__this_13 == (TrackingGrenadeScript_TrackedTarget *)0x0) goto LAB_000dc580;
    bVar8 = TrackingGrenadeScript.TrackedTarget::get_IsExist(__this_13,method_02);
    UVar42 = in_q0._0_12_;
    if (!bVar8) goto LAB_000dc580;
    __this->isTracking = true;
    if (__this->trackedEnemy != (TrackingGrenadeScript_TrackedTarget *)0x0) {
      auVar43._0_12_ =
           TrackingGrenadeScript.TrackedTarget::get_Position
                     ((TrackingGrenadeScript_TrackedTarget *)auStack_2c,__this->trackedEnemy);
      auVar43._12_4_ = extraout_s3;
      (__this->targetPos).z = (float)uStack_24;
      (__this->targetPos).x = (float)auStack_2c._0_4_;
      (__this->targetPos).y = (float)auStack_2c._4_4_;
      if (__this->explodeTimer != (Timer *)0x0) {
        Timer::Do(__this->explodeTimer,(void *)0x0);
        if (__this->proTransform != (UnityEngine_Transform *)0x0) {
          fStack_54 = 0.0;
          UnityEngine.Transform::LookAt
                    (__this->proTransform,auVar43._0_12_,(void *)(__this->targetPos).x);
          puVar4 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            auVar43._0_4_ = func_0x00e97f1c();
            auVar43._4_12_ = extraout_var_00;
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
            bVar8 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
            UVar42 = auVar43._0_12_;
            if (!bVar8) goto LAB_000dc580;
            pvStack_3c = (void *)(__this->targetPos).x;
            fVar40 = (__this->targetPos).y;
            unaff_r10 = (LocalPlayer *)(__this->targetPos).z;
            grenadeID = __this->trackID;
            unaff_r11 = (uint)grenadeID;
            iVar35 = __this->userID;
            UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
            unaff_r8 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
            auVar44._4_12_ = extraout_var_01;
            auVar44._0_4_ = extraout_s0_00;
            uStack_4c = uStack_38;
            uStack_48 = uStack_34;
            uStack_44 = uStack_30;
            uStack_40 = 0;
            UVar42.x = extraout_var_01._8_4_;
            UVar42.y = (float)extraout_s4;
            UVar42.z = extraout_s5;
            auVar45._0_12_ = auVar44._0_12_;
            auVar45._12_4_ = UVar42.x;
            fStack_54 = fVar40;
            pLStack_50 = unaff_r10;
            PlayerTrackingGrendeRequest::_ctor
                      ((PlayerTrackingGrendeRequest *)unaff_r8,iVar35,grenadeID,auVar45._0_12_,
                       UVar42,pvStack_3c);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              auVar45._0_4_ = func_0x00e97f1c();
              auVar45._4_12_ = extraout_var_02;
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar12,unaff_r8,(void *)0x0);
              UVar42 = auVar45._0_12_;
              goto LAB_000dc580;
            }
          }
        }
      }
    }
  }
  else {
    bVar8 = Timer::Ready(__this->explodeTimer,(void *)0x0);
    method = method_01;
    if (!bVar8) goto LAB_000dc44a;
    Explode(__this,method_01);
    if (__this->explodeTimer != (Timer *)0x0) {
      Timer::Do(__this->explodeTimer,(void *)0x0);
      method = extraout_r1;
      goto LAB_000dc44a;
    }
  }
  pGStack_fc = (GameWorld *)func_0x00e899f0();
  uStack_58 = 0xdc5a9;
  puStack_cc = auStack_2c4 + -0x7c;
  pEVar36 = (Enemy *)(uint)bRam0141cbf8;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01258f2c;
  puStack_d0 = &UNK_000dd4c5;
  ppuStack_d4 = &puStack_5c;
  puStack_5c = auStack_2c + 0x24;
  __Unwind_SjLj_Register(auStack_f4);
  if (pEVar36 == (Enemy *)0x0) {
    pEVar36 = (Enemy *)0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar9;
    pEStack_f0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    bRam0141cbf8 = 1;
  }
  puVar4 = PTR_DAT_0127cb14;
  UStack_19c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_19c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_19c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_148._16_4_ = 0.0;
  pvStack_158 = (void *)0x0;
  uStack_170 = 0;
  UStack_19c.m_Normal.y = 0.0;
  iStack_11c = 0;
  fStack_108 = 0.0;
  fStack_15c = 0.0;
  uStack_1a4 = 0;
  pvStack_1a8 = (void *)0x0;
  uStack_1b0 = 0;
  UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_10c = 0;
  auStack_148._0_4_ = (void *)0x0;
  uStack_160 = 0;
  UStack_19c.m_Point.x = 0.0;
  uStack_1a0 = 0;
  uStack_1ac = 0;
  UStack_19c.m_Normal.z = UStack_19c.m_Point.y;
  UStack_19c.m_FaceID = (int)UStack_19c.m_Point.z;
  UStack_19c.m_Distance = UStack_19c.m_Normal.x;
  UStack_19c.m_UV.x = UStack_19c.m_Point.y;
  UStack_19c.m_UV.y = UStack_19c.m_Point.z;
  UStack_19c.m_Collider = (UnityEngine_Collider *)UStack_19c.m_Normal.x;
  pvStack_16c = (void *)UStack_19c.m_Point.y;
  fStack_168 = UStack_19c.m_Point.z;
  pUStack_164 = (UnityEngine_Collider *)UStack_19c.m_Normal.x;
  pvStack_154 = (void *)UStack_19c.m_Point.y;
  fStack_150 = UStack_19c.m_Point.z;
  pUStack_14c = (UnityEngine_Collider *)UStack_19c.m_Normal.x;
  auStack_148._4_4_ = UStack_19c.m_Point.y;
  auStack_148._8_4_ = UStack_19c.m_Point.z;
  auStack_148._12_4_ = UStack_19c.m_Normal.x;
  auStack_148._20_4_ = UStack_19c.m_Point.y;
  auStack_148._24_4_ = UStack_19c.m_Point.z;
  auStack_148._28_4_ = UStack_19c.m_Normal.x;
  auStack_148._32_4_ = UStack_19c.m_Point.y;
  auStack_148._36_4_ = UStack_19c.m_Point.z;
  auStack_148._40_4_ = UStack_19c.m_Normal.x;
  pvStack_118 = (void *)UStack_19c.m_Point.y;
  fStack_114 = UStack_19c.m_Point.z;
  pUStack_110 = (UnityEngine_Collider *)UStack_19c.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_f0 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pGVar33 = (GameWorld *)0xffffffff;
  pEStack_f0 = (Enemy *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar39 = (DamageProperty *)auStack_148;
  if (pGVar10 == (GameApp *)0x0) goto LAB_000dd658;
  pEStack_f0 = (Enemy *)0xffffffff;
  pGStack_f8 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
  if (pGStack_f8 == (GameWorld *)0x0) {
LAB_000dd64e:
    pEStack_f0 = (Enemy *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    pEStack_f0 = (Enemy *)pGVar33;
    func_0x00e899f0();
LAB_000dd65e:
    pEStack_f0 = (Enemy *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    pEStack_f0 = (Enemy *)pDVar39;
    func_0x00e899f0();
  }
  else {
    pEStack_f0 = (Enemy *)0xffffffff;
    pLVar13 = GameWorld::GetPlayer(pGStack_f8,(void *)0x0);
    pEStack_f0 = (Enemy *)0xffffffff;
    pLVar14 = (LocalPlayer *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
    unaff_r10 = (LocalPlayer *)0x0;
    if ((pLVar14 != (LocalPlayer *)0x0) && (pLVar14->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pLVar14;
    }
    pGVar33 = (GameWorld *)0xffffffff;
    if (pGStack_fc->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    unaff_r8 = (GameWorld *)0x0;
    UnityEngine.Transform::get_position(&UStack_1c0,pGStack_fc->switchBossLevelTimer);
    pEStack_f0 = (Enemy *)0xffffffff;
    UVar46 = UnityEngine.Quaternion::get_identity
                       (&UStack_1dc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pEStack_f0 = (Enemy *)0xffffffff;
    rotation.x = UVar46.w;
    rotation.y = (undefined4)extraout_d2;
    rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
    rotation.w = (float)extraout_s6;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar46._0_12_,rotation,UStack_1c0.klass);
    pEStack_f0 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pGStack_fc,(void *)0x0)
    ;
    pEVar36 = pEStack_1c4;
    pDVar39 = pDStack_1c8;
    if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000dd65e;
    pEStack_f0 = (Enemy *)0xffffffff;
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
    pGVar33 = (GameWorld *)UStack_1c0.m_UnityRuntimeReferenceData.instanceID;
    if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pDVar39 = (DamageProperty *)0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    pUVar16 = UnityEngine.Transform::get_parent(pUVar16,(void *)0x0);
    pGVar33 = pGStack_fc;
    if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd666;
    pEStack_f0 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
    pEStack_f0 = (Enemy *)0xffffffff;
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
    pEStack_f0 = (Enemy *)0xffffffff;
    pEVar36 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pEStack_f0 = (Enemy *)0xffffffff;
    pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)pGVar33,(void *)0x0);
    if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pGVar33 = (GameWorld *)0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    unaff_r11 = 0;
    UVar42 = UnityEngine.Transform::get_position(&UStack_1dc,pUVar16);
    if (pEVar36 == (Enemy *)0x0) goto LAB_000dd658;
    pEStack_f0 = (Enemy *)0xffffffff;
    AudioManager::PlaySoundAt
              ((AudioManager *)pEVar36,*(System_String **)PTR_DAT_0127d52c,UVar42,UStack_1dc.klass);
    pEStack_f0 = (Enemy *)0xffffffff;
    __this_14 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pEStack_f0 = (Enemy *)0xffffffff;
    DamageProperty::_ctor(__this_14,(void *)0x0);
    pDVar39 = __this_14;
    unaff_r10 = (LocalPlayer *)UStack_1dc.m_UnityRuntimeReferenceData.instanceID;
    if (__this_14 == (DamageProperty *)0x0) goto LAB_000dd64e;
    pGVar33 = (GameWorld *)0xffffffff;
    __this_14->damage = (int)pGStack_fc->flagClock;
    __this_14->isLocal = *(bool *)&pGStack_fc->cmiGifts;
    pEStack_f0 = (Enemy *)0xffffffff;
    iVar35 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pEVar36 = (Enemy *)(uint)(iVar35 < 0x50);
    __this_14->criticalAttack = iVar35 < 0x50;
    __this_14->wType = pGStack_fc->bossType;
    if (pGStack_fc->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd658;
    pEStack_f0 = (Enemy *)0xffffffff;
    pEVar36 = (Enemy *)0x0;
    auVar47._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)(auStack_1f4 + 0xc),pGStack_fc->switchBossLevelTimer);
    unaff_r10 = (LocalPlayer *)PTR_DAT_0127cc1c;
    auVar47._12_4_ = extraout_s3_00;
    iVar35 = *(int *)PTR_DAT_0127cc1c;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pGStack_fc->bossArray);
    if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
      pEStack_f0 = (Enemy *)0xffffffff;
      auVar47._0_4_ = func_0x00e97f1c();
      auVar47._4_12_ = extraout_var_03;
      iVar35 = *(int *)unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    pDVar39 = (DamageProperty *)(1 << (*(uint *)(*(int *)(iVar35 + 0x50) + 0xc) & 0x1f));
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar47._0_12_,auVar47._12_4_,auStack_1f4._12_4_,pvStack_1e4);
    puVar6 = PTR_DAT_0127d374;
    puVar5 = PTR_DAT_0127d268;
    puVar3 = PTR_DAT_0127cf98;
    puVar2 = PTR_DAT_0127cac4;
    if (pvVar17 == (void *)0x0) goto LAB_000dd65e;
    pGVar34 = (GameWorld *)0x0;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(GameWorld **)((int)pvVar17 + 0xc) <= (int)pGVar34) break;
      if (*(GameWorld **)((int)pvVar17 + 0xc) <= pGVar34) {
        pEStack_f0 = (Enemy *)0xffffffff;
        func_0x00e89b48();
        pEStack_f0 = (Enemy *)0xffffffff;
        func_0x00e89944();
      }
      pEVar37 = *(Enemy **)((int)pvVar17 + (int)pGVar34 * 4 + 0x10);
      pEStack_f0 = (Enemy *)0xffffffff;
      pUVar16 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pGStack_fc,(void *)0x0);
      pGVar33 = pGVar34;
      pEVar36 = pEVar37;
      if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_f0 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1f4,pUVar16);
      if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
      pEStack_f0 = (Enemy *)0xffffffff;
      pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar37,(void *)0x0);
      __this_11 = pGStack_fc;
      if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_f0 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_20c + 0xc),pUVar16);
      pEStack_f0 = (Enemy *)0xffffffff;
      pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_11,(void *)0x0)
      ;
      __this_12 = pGStack_fc;
      pGVar33 = __this_11;
      if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_f0 = (Enemy *)0xffffffff;
      UVar42 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20c,pUVar16);
      pEVar36 = (Enemy *)0x0;
      pEStack_f0 = (Enemy *)0xffffffff;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_01;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar42 = UnityEngine.Vector3::op_Subtraction(&pvStack_218,UVar42,b,(void *)0x0);
      pGVar33 = pGStack_210;
      pDVar39 = pDStack_214;
      pEStack_f0 = (Enemy *)0xffffffff;
      __this_02.m_Direction.z = (float)pDStack_214;
      __this_02.m_Direction.y = (float)pvStack_218;
      __this_02.m_Origin.y = (float)auStack_1f4._0_4_;
      __this_02.m_Origin.x = (float)&iStack_11c;
      __this_02.m_Origin.z = (float)auStack_1f4._4_4_;
      __this_02.m_Direction.x = (float)auStack_1f4._8_4_;
      direction.y = (undefined4)b._4_8_;
      direction.x = (float)extraout_s3_02;
      direction.z = (float)((ulonglong)b._4_8_ >> 0x20);
      UnityEngine.Ray::_ctor(__this_02,UVar42,direction,pGStack_210);
      pEStack_f0 = (Enemy *)0xffffffff;
      pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0)
      ;
      unaff_r8 = __this_12;
      if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_f0 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_230 + 0xc),pUVar16);
      pEStack_f0 = (Enemy *)0xffffffff;
      pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar37,(void *)0x0);
      if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_f0 = (Enemy *)0xffffffff;
      UVar42 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_230,pUVar16);
      pEStack_f0 = (Enemy *)0xffffffff;
      b_00.y = (undefined4)extraout_d2_01;
      b_00.x = (float)extraout_s3_03;
      b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar42 = UnityEngine.Vector3::op_Subtraction
                         (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,UVar42,b_00,(void *)0x0)
      ;
      uStack_1a0 = uStack_234;
      pvStack_1a8 = UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_1a4 = uStack_238;
      pEStack_f0 = (Enemy *)0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar42,&pvStack_1a8);
      fVar40 = fStack_108;
      uVar9 = uStack_10c;
      pUVar19 = pUStack_110;
      iVar35 = *(int *)unaff_r10;
      ray_00.m_Origin.y = (float)pvStack_118;
      ray_00.m_Origin.x = (float)iStack_11c;
      ray_00.m_Origin.z = fStack_114;
      if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
        pEStack_f0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar35 = *(int *)unaff_r10;
      }
      iVar35 = *(int *)(iVar35 + 0x50);
      unaff_r11 = 0xffffffff;
      fVar41 = SQRT(extraout_r0);
      unaff_r8 = *(GameWorld **)(iVar35 + 0xc);
      pEStack_f0 = (Enemy *)0xffffffff;
      uVar71 = 0;
      pUVar68 = (UnityEngine_RaycastHit *)auStack_148;
      pDVar39 = (DamageProperty *)0x1;
      pGVar33 = (GameWorld *)
                (1 << (*(uint *)(iVar35 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar35 + 4) & 0x1f));
      pEVar36 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)pGVar33);
      pvVar18 = (void *)(1 << (*(uint *)(iVar35 + 0x40) & 0x1f) | (uint)pEVar36);
      ray_00.m_Direction.y = (float)uVar9;
      ray_00.m_Direction.x = (float)pUVar19;
      ray_00.m_Direction.z = fVar40;
      bVar8 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar68,fVar41,(int)fVar41,pvVar18);
      if (bVar8) {
        pEStack_f0 = (Enemy *)0xffffffff;
        __this_03.m_Normal.z = (float)uVar9;
        __this_03.m_Normal.y = (float)pUVar19;
        __this_03.m_FaceID = (int)fVar40;
        __this_03.m_Distance = (float)pUVar68;
        __this_03.m_UV.x = fVar41;
        __this_03.m_UV.y = (float)pvVar18;
        __this_03.m_Collider = (UnityEngine_Collider *)uVar71;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)auStack_148;
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_15 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffcdc);
        if (__this_15 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_f0 = (Enemy *)0xffffffff;
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_15,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_f0 = (Enemy *)0xffffffff;
        pGVar33 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
        iVar35 = *(int *)unaff_r10;
        uVar69 = extraout_r2_00;
        uVar70 = extraout_r3_00;
        if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
          pEStack_f0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar35 = *(int *)unaff_r10;
          uVar69 = extraout_r2_01;
          uVar70 = extraout_r3_01;
        }
        if (pGVar33 == *(GameWorld **)(*(int *)(iVar35 + 0x50) + 0xc)) goto LAB_000dcd4a;
        pEStack_f0 = (Enemy *)0xffffffff;
        __this_04.m_Normal.z = (float)uVar9;
        __this_04.m_Normal.y = (float)pUVar19;
        __this_04.m_FaceID = (int)fVar40;
        __this_04.m_Distance = (float)pUVar68;
        __this_04.m_UV.x = fVar41;
        __this_04.m_UV.y = (float)pvVar18;
        __this_04.m_Collider = (UnityEngine_Collider *)uVar71;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)auStack_148;
        __this_04.m_Normal.x = (float)uVar70;
        __this_04.m_Point.z = (float)uVar69;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffcdc);
        if (pUVar19 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_f0 = (Enemy *)0xffffffff;
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_f0 = (Enemy *)0xffffffff;
        pGVar33 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
        iVar35 = *(int *)unaff_r10;
        if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
          pEStack_f0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar35 = *(int *)unaff_r10;
        }
        if (pGVar33 == *(GameWorld **)(*(int *)(iVar35 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pEStack_f0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_f0 = (Enemy *)0xffffffff;
        pEVar36 = (Enemy *)Enemy::GetEnemyByCollider
                                     ((void *)0x0,(UnityEngine_Collider *)pEVar37,(void *)0x0);
        if (pEVar36 == (Enemy *)0x0) goto LAB_000dd64e;
        pEStack_f0 = (Enemy *)0xffffffff;
        pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar36,(void *)0x0);
        if (pSVar20 == (System_String *)0x0) goto LAB_000dd64e;
        pEStack_f0 = (Enemy *)0xffffffff;
        bVar8 = System.String::StartsWith(pSVar20,*(System_String **)puVar3,(void *)0x0);
        if (bVar8) {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            pEStack_f0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_f0 = (Enemy *)0xffffffff;
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) goto LAB_000dd64e;
          pEStack_f0 = (Enemy *)0xffffffff;
          pGVar33 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
          pEStack_f0 = (Enemy *)0xffffffff;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar36,(void *)0x0);
          if (pGVar33 == (GameWorld *)0x0) goto LAB_000dd64e;
          pEStack_f0 = (Enemy *)0xffffffff;
          pEVar36 = GameWorld::GetEnemyByID(pGVar33,pSVar20,(void *)0x0);
          if (pGStack_fc-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
          pEStack_f0 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&uStack_104,8);
          pEStack_f0 = (Enemy *)0xffffffff;
          iVar35 = (*(code *)*puStack_100)(uStack_104,pEVar36);
          if (iVar35 == 0) {
            if (pEVar36 == (Enemy *)0x0) goto LAB_000dd64e;
            pEStack_f0 = (Enemy *)0xffffffff;
            pUVar16 = Enemy::GetTransform(pEVar36,(void *)0x0);
            if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
            pEStack_f0 = (Enemy *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_248,pUVar16);
            pEStack_f0 = (Enemy *)0xffffffff;
            UVar42 = UnityEngine.Vector3::get_up(auStack_254,(void *)0x0);
            pGVar33 = pGStack_24c;
            pDVar39 = pDStack_250;
            pEStack_f0 = (Enemy *)0xffffffff;
            b_01.y = (undefined4)extraout_d2_02;
            b_01.x = (float)extraout_s3_04;
            b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            UnityEngine.Vector3::op_Addition(&fStack_260,UVar42,b_01,(void *)0x0);
            (__this_14->hitpoint).z = fStack_258;
            (__this_14->hitpoint).x = fStack_260;
            (__this_14->hitpoint).y = fStack_25c;
            pEStack_f0 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(pEVar36,__this_14,(void *)0x0);
            if (pGStack_fc-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
            pEStack_f0 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pGStack_fc-><TeamSkills>k__BackingField,(PenerateHitInfo *)pEVar36,
                       *(void **)puVar5);
          }
        }
        else {
          pEStack_f0 = (Enemy *)0xffffffff;
          pGVar33 = (GameWorld *)
                    UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)pEVar36,(void *)0x0)
          ;
          iVar35 = *(int *)unaff_r10;
          if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
            pEStack_f0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar35 = *(int *)unaff_r10;
          }
          if (pGVar33 == *(GameWorld **)(*(int *)(iVar35 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_f0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_f0 = (Enemy *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) goto LAB_000dd64e;
            pEStack_f0 = (Enemy *)0xffffffff;
            pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar11 == (GameMode *)0x0) goto LAB_000dd64e;
            pEStack_f0 = (Enemy *)0xffffffff;
            iVar35 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
            if ((iVar35 == 9) && (*(char *)&pGStack_fc->cmiGifts != '\0')) {
              pEStack_f0 = (Enemy *)0xffffffff;
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar36,(void *)0x0);
              pEStack_f0 = (Enemy *)0xffffffff;
              pGVar33 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
              damage = *(short *)&pGStack_fc->flagClock;
              pEVar36 = (Enemy *)(int)damage;
              pEStack_f0 = (Enemy *)0xffffffff;
              unaff_r8 = (GameWorld *)func_0x00e919f4(*(undefined4 *)puVar6);
              pEStack_f0 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)unaff_r8,damage,(int)pGVar33,false,4,(void *)0x0);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                pEStack_f0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_f0 = (Enemy *)0xffffffff;
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) goto LAB_000dd64e;
              pEStack_f0 = (Enemy *)0xffffffff;
              pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar12 == (NetworkManager *)0x0) goto LAB_000dd64e;
              pEStack_f0 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar12,unaff_r8,(void *)0x0);
            }
          }
        }
      }
      pGVar34 = (GameWorld *)((int)&pGVar34->klass + 1);
    }
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      pEStack_f0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar33 = (GameWorld *)0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_f0 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
    if (pGVar11 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_f0 = (Enemy *)0xffffffff;
    bVar8 = GameMode::IsVSMode(pGVar11,(void *)0x0);
    if ((bVar8) && (*(char *)&pGStack_fc->cmiGifts != '\0')) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        pEStack_f0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar33 = (GameWorld *)0xffffffff;
      pEStack_f0 = (Enemy *)0xffffffff;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        pEStack_f0 = (Enemy *)0xffffffff;
        pGVar34 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar34 == (GameWorld *)0x0) goto LAB_000dd64e;
        pGVar33 = (GameWorld *)0xffffffff;
        pEStack_f0 = (Enemy *)0xffffffff;
        pvVar17 = GameWorld::GetRemotePlayers(pGVar34,(void *)0x0);
        if (pvVar17 != (void *)0x0) {
          pEStack_f0 = (Enemy *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,pvVar17);
          puVar5 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          pvStack_158 = UStack_27c.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_154 = pvStack_26c;
          fStack_150 = fStack_268;
          pUStack_14c = pUStack_264;
LAB_000dd0ce:
          pEStack_f0 = (Enemy *)0x2c;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&pvStack_158,*(void **)puVar2);
          if (bVar8) {
            pEStack_f0 = (Enemy *)0x2d;
            __this_16 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_158,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_f0 = (Enemy *)0x1;
              func_0x00e97f1c();
            }
            pEStack_f0 = (Enemy *)0x2;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pEStack_f0 = (Enemy *)0x3;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pEStack_f0 = (Enemy *)0x4;
            pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar11 == (GameMode *)0x0) {
              pEStack_f0 = (Enemy *)0x5;
              pGVar11 = (GameMode *)func_0x00e899f0();
            }
            pEStack_f0 = (Enemy *)0x6;
            bVar8 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
            if (bVar8) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (GameWorld *)0x0;
          pEVar36 = (Enemy *)0x1;
          pDVar39 = (DamageProperty *)0xffffffff;
          pEStack_f0 = (Enemy *)0xffffffff;
          iVar35 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar35 == 0) goto LAB_000dd666;
          pEStack_f0 = (Enemy *)0xffffffff;
          func_0x00e97d9c(&uStack_104,0,*(undefined4 *)PTR_DAT_0127c314);
          pEStack_f0 = (Enemy *)0xffffffff;
          (*(code *)*puStack_100)(uStack_104);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      pEStack_f0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar33 = (GameWorld *)0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_f0 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
    if (pGVar11 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_f0 = (Enemy *)0xffffffff;
    bVar8 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
    if (!bVar8) {
LAB_000dd60e:
      if (((char)pGStack_fc->bossID != '\0') && (*(char *)&pGStack_fc->cmiGifts != '\0')) {
        pEStack_f0 = (Enemy *)0xffffffff;
        CreatePoisonZone((TrackingGrenadeScript *)pGStack_fc,(void *)0xffffffff);
      }
      __Unwind_SjLj_Unregister(auStack_f4);
      return;
    }
    pEStack_f0 = (Enemy *)0xffffffff;
    pRVar21 = GameWorld::GetRemotePlayerByUserID
                        (pGStack_f8,(int)pGStack_fc->cmiSpecialGift,(void *)0x0);
    if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000dd60e;
    pEVar36 = (Enemy *)0xffffffff;
    pEStack_f0 = (Enemy *)0xffffffff;
    pvVar17 = Player::get_TrackingGrenadeDic((Player *)pRVar21,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      uVar1 = *(undefined1 *)((int)&pGStack_fc->cmiGifts + 1);
      pEStack_f0 = (Enemy *)0xffffffff;
      func_0x00e97d5c(&uStack_104,0x26);
      pEStack_f0 = (Enemy *)0xffffffff;
      (*(code *)*puStack_100)(uStack_104,uVar1);
      goto LAB_000dd60e;
    }
  }
  pEStack_f0 = pEVar36;
  func_0x00e899f0();
  pEStack_f0 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_f0 = (Enemy *)0xffffffff;
  pEVar36 = (Enemy *)func_0x000d4334(unaff_r8);
  uStack_344 = 0xdd689;
  uStack_370 = unaff_d8;
  ppuStack_348 = &puStack_5c;
  if (cRam0141cc00 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar9;
    uVar9 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141cc00 = '\x01';
  }
  uStack_388 = 0;
  pDStack_384 = (DamageProperty *)0x0;
  pLStack_380 = (LocalPlayer *)0x0;
  uStack_37c = 0;
  UStack_3b4.m_UV.x = 0.0;
  UStack_3b4.m_UV.y = 0.0;
  UStack_3b4.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_3b4.m_Normal.y = 0.0;
  UStack_3b4.m_Normal.z = 0.0;
  UStack_3b4.m_FaceID = 0;
  UStack_3b4.m_Distance = 0.0;
  UStack_3b4.m_Point.x = 0.0;
  UStack_3b4.m_Point.y = 0.0;
  UStack_3b4.m_Point.z = 0.0;
  UStack_3b4.m_Normal.x = 0.0;
  fStack_374 = 0.0;
  uStack_3c0 = 0;
  uStack_378 = 0;
  uStack_3b8 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar51._0_8_ = extraout_var_05._0_8_ << 0x20;
  auVar51._12_4_ = extraout_var_05._8_4_;
  auVar51._8_4_ = *(int *)&pEVar36->beWokeUp;
  uVar64 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar51._8_8_,2,0x20);
  if ((float)uVar64 <= 0.2) {
    return;
  }
  fVar40 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(int *)&pEVar36->beWokeUp = extraout_r0_02;
  pTVar30 = (Timer *)(pEVar36->spawnCenter).x;
  pUVar38 = (UnityEngine_Component *)0x0;
  if (pTVar30 != (Timer *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3cc,pTVar30);
    UVar42 = UnityEngine.Vector3::get_up(auStack_3d8,(void *)0x0);
    b_05.y = (undefined4)extraout_d2_07;
    b_05.x = (float)extraout_s3_08;
    b_05.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
    auVar52._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_3f0.m_UnityRuntimeReferenceData.cachedPtr,UVar42,b_05,(void *)0x0);
    puVar4 = PTR_DAT_0127cc1c;
    auVar52._12_4_ = extraout_s3_09;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar52._0_4_ = func_0x00e97f1c();
      auVar52._4_12_ = extraout_var_06;
    }
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar52._0_12_,auVar52._12_4_,
                         (int)UStack_3f0.m_UnityRuntimeReferenceData.cachedPtr,pvStack_3e0);
    puVar5 = PTR_DAT_0127d588;
    puVar3 = PTR_DAT_0127cf98;
    puVar2 = PTR_DAT_0127cb14;
    pUVar38 = pUStack_3d0;
    pDVar39 = pDStack_3d4;
    if (pvVar17 != (void *)0x0) {
      fVar41 = 9999999.0;
      pEVar37 = (Enemy *)0x0;
      do {
        if ((int)*(Enemy **)((int)pvVar17 + 0xc) <= (int)pEVar37) {
          return;
        }
        if (*(Enemy **)((int)pvVar17 + 0xc) <= pEVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_18 = *(UnityEngine_Component **)((int)pvVar17 + (int)pEVar37 * 4 + 0x10);
        pEVar36 = pEVar37;
        if (__this_18 == (UnityEngine_Component *)0x0) break;
        pUVar16 = UnityEngine.Component::get_transform(__this_18,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::get_position(&UStack_3f0,pUVar16);
        UVar42 = UnityEngine.Vector3::get_up(auStack_3fc,(void *)0x0);
        b_06.y = (undefined4)extraout_d2_08;
        b_06.x = (float)extraout_s3_10;
        b_06.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar42 = UnityEngine.Vector3::op_Addition(apLStack_408,UVar42,b_06,(void *)0x0);
        unaff_r10 = apLStack_408[0];
        b_07.y = (undefined4)b_06._4_8_;
        b_07.x = (float)extraout_s3_11;
        b_07.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
        auVar53._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_414,UVar42,b_07,(void *)0x0);
        __this_05.m_Direction.z = (float)uStack_410;
        __this_05.m_Direction.y = (float)uStack_414;
        __this_05.m_Origin.y = (float)UStack_3f0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_05.m_Origin.x = (float)&uStack_388;
        __this_05.m_Direction.x = (float)uStack_3dc;
        __this_05.m_Origin.z = (float)pvStack_3e0;
        direction_01.y = (undefined4)b_07._4_8_;
        direction_01.x = (float)extraout_s3_12;
        direction_01.z = (float)((ulonglong)b_07._4_8_ >> 0x20);
        auVar53._12_4_ = extraout_s3_12;
        UnityEngine.Ray::_ctor(__this_05,auVar53._0_12_,direction_01,pvStack_40c);
        b_08.x = auVar53._12_4_;
        b_08.y = (undefined4)direction_01._4_8_;
        b_08.z = (float)((ulonglong)direction_01._4_8_ >> 0x20);
        UVar42 = UnityEngine.Vector3::op_Subtraction(&uStack_420,auVar53._0_12_,b_08,(void *)0x0);
        uStack_3b8 = uStack_418;
        uStack_3c0 = uStack_420;
        UnityEngine.Vector3::get_sqrMagnitude(UVar42,&uStack_3c0);
        fVar40 = fStack_374;
        unaff_r11 = uStack_378;
        uVar9 = uStack_37c;
        pLVar13 = pLStack_380;
        pDVar39 = pDStack_384;
        iVar35 = *(int *)puVar4;
        ray_01.m_Origin.y = (float)pDStack_384;
        ray_01.m_Origin.x = (float)uStack_388;
        ray_01.m_Origin.z = (float)pLStack_380;
        if ((*(byte *)(iVar35 + 0xad) & 1) != 0) {
          if (*(int *)(iVar35 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar35 = *(int *)puVar4;
          }
          unaff_r10 = pLVar13;
        }
        fVar65 = SQRT(distance);
        pEVar36 = *(Enemy **)(*(int *)(iVar35 + 0x50) + 4);
        pUVar38 = (UnityEngine_Component *)(1 << ((uint)pEVar36 & 0x1f));
        ray_01.m_Direction.y = (float)unaff_r11;
        ray_01.m_Direction.x = (float)uVar9;
        ray_01.m_Direction.z = fVar40;
        bVar8 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_01,&UStack_3b4,distance,(int)fVar65,
                           (void *)(1 << (*(uint *)(*(int *)(iVar35 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pUVar38));
        if (!bVar8) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar38 = __this_18;
          if ((pGVar10 == (GameApp *)0x0) ||
             (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
          break;
          bVar8 = GameMode::IsVSMode(pGVar11,(void *)0x0);
          if (bVar8) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 == (GameApp *)0x0) ||
               (pEVar36 = (Enemy *)GameApp::GetGameWorld(pGVar10,(void *)0x0),
               pEVar36 == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)pEVar36,(void *)0x0);
            pUVar15 = UnityEngine.Component::get_gameObject(__this_18,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) break;
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
            iVar35 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
            pEVar36 = (Enemy *)GameWorld::GetRemotePlayerByUserID
                                         ((GameWorld *)pEVar36,iVar35,(void *)0x0);
            if (pEVar36 != (Enemy *)0x0) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 == (GameApp *)0x0) ||
                 (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
              break;
              bVar8 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
              if (bVar8) {
                bVar8 = Player::IsSameTeam((Player *)pEVar36,(Player *)unaff_r10,(void *)0x0);
                if ((fVar65 < fVar41) && (!bVar8)) goto LAB_000ddb46;
              }
              else if (fVar65 < fVar41) {
LAB_000ddb46:
                pUVar38 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Object::_ctor(pUVar38,(void *)0x0);
                if (pUVar38 != (UnityEngine_Component *)0x0) {
                  (pUVar38->m_UnityRuntimeReferenceData).cachedPtr = pEVar36;
                  goto LAB_000ddb5a;
                }
                break;
              }
            }
          }
          else {
            pUVar15 = UnityEngine.Component::get_gameObject(__this_18,(void *)0x0);
            if ((pUVar15 == (UnityEngine_GameObject *)0x0) ||
               (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0),
               pSVar20 == (System_String *)0x0)) break;
            bVar8 = System.String::StartsWith(pSVar20,*(System_String **)puVar3,(void *)0x0);
            if (bVar8) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) break;
              pGVar33 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_18,(void *)0x0);
              pEVar36 = (Enemy *)0x0;
              if (pGVar33 == (GameWorld *)0x0) break;
              pEVar36 = GameWorld::GetEnemyByID(pGVar33,pSVar20,(void *)0x0);
              if (fVar65 < fVar41) {
                pUVar38 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Object::_ctor(pUVar38,(void *)0x0);
                if (pUVar38 == (UnityEngine_Component *)0x0) break;
                (pUVar38->m_UnityRuntimeReferenceData).instanceID = (int)pEVar36;
LAB_000ddb5a:
                fVar41 = fVar65;
              }
            }
          }
        }
        pEVar37 = (Enemy *)((int)&pEVar37->klass + 1);
      } while( true );
    }
  }
  uVar64 = func_0x00e899f0();
  iVar35 = (int)uVar64;
  uStack_474 = 0xddb7b;
  uStack_498 = 0;
  uStack_490 = 0;
  uVar9 = extraout_r2_03;
  fStack_48c = fVar40;
  pLStack_488 = unaff_r10;
  pEStack_484 = pEVar36;
  pUStack_480 = pUVar38;
  pDStack_47c = pDVar39;
  pppuStack_478 = &ppuStack_348;
  UStack_27c.m_UnityRuntimeReferenceData.instanceID = (int)pDVar39;
  if (*(void **)(iVar35 + 0x20) != (void *)0x0) {
    UVar42 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_4a4,*(void **)(iVar35 + 0x20));
    iStack_50c = 0xef020d11;
    pvStack_508 = (void *)auStack_4a4._0_4_;
    pvStack_504 = (void *)auStack_4a4._4_4_;
    iStack_500 = auStack_4a4._8_4_;
    uStack_4fc = 0;
    b_09.y = (undefined4)extraout_d2_09;
    b_09.x = (float)extraout_s3_13;
    b_09.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    auVar54._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_4b0,UVar42,b_09,(void *)0x0);
    auVar54._12_4_ = extraout_s3_14;
    uStack_490 = uStack_4a8;
    uStack_498 = uStack_4b0;
    uVar7 = uStack_498;
    auVar55._4_12_ = auVar54._4_12_;
    uStack_498._0_4_ = (void *)uStack_4b0;
    auVar55._0_4_ = (void *)uStack_498;
    auVar56._0_8_ = auVar55._0_8_;
    auVar56._8_4_ = uStack_4a8;
    auVar56._12_4_ = extraout_s3_14;
    uVar67 = FloatVectorMult(auVar56._0_8_,auVar56._0_8_,2,0x20);
    auVar57._8_8_ = auVar56._8_8_;
    uVar66 = FloatVectorMult(auVar57._8_8_,auVar57._8_8_,2,0x20);
    auVar57._0_8_ = FloatVectorAdd(uVar67,uVar66,2);
    if ((float)auVar57._0_8_ < 1.0) {
      return;
    }
    uStack_498 = uVar7;
    UnityEngine.Vector3::get_normalized
              (auVar57._0_12_,&UStack_4c8.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar16 = *(UnityEngine_Transform **)(iVar35 + 0x20);
    uVar9 = 0;
    if (pUVar16 != (UnityEngine_Transform *)0x0) {
      auVar58._0_12_ = UnityEngine.Transform::get_position(&UStack_4c8,pUVar16);
      auVar58._12_4_ = x_00;
      uStack_4d0 = 0;
      uStack_4d4 = 0;
      uStack_4cc = 0;
      iStack_50c = 0;
      UnityEngine.Vector3::_ctor
                (auVar58._0_12_,x_00,(float)extraout_d2_10,
                 (float)((ulonglong)extraout_d2_10 >> 0x20),&uStack_4d4);
      auVar59._4_12_ = auVar58._4_12_;
      auVar59._0_4_ = *(undefined4 *)(iVar35 + 0x4c);
      pvStack_504 = (void *)0x0;
      iStack_50c = uStack_4cc;
      auVar60._0_8_ = auVar59._0_8_;
      auVar60._8_8_ = auVar58._8_8_;
      pvStack_508 = (void *)auVar59._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_4e0,auVar60._0_12_,auVar58._12_4_,(void *)0x0);
      auVar61._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar61._4_12_ = extraout_var_07;
      iStack_50c = uStack_4d8;
      pvStack_504 = (void *)0x0;
      UVar42 = UnityEngine.Vector3::op_Multiply
                         (&uStack_4ec,auVar61._0_12_,extraout_var_07._8_4_,(void *)0x0);
      iStack_50c = UStack_4c8.m_UnityRuntimeReferenceData.instanceID;
      pvStack_508 = (void *)uStack_4ec;
      pvStack_504 = (void *)uStack_4e8;
      iStack_500 = uStack_4e4;
      uStack_4fc = 0;
      b_10.y = (undefined4)extraout_d2_11;
      b_10.x = (float)extraout_s3_15;
      b_10.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
      UVar42 = UnityEngine.Vector3::op_Addition(apvStack_4f8,UVar42,b_10,(void *)0x0);
      iStack_50c = 0;
      UnityEngine.Transform::set_position(pUVar16,UVar42,apvStack_4f8[0]);
      return;
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_510 = 0xddc9d;
  uStack_51c = 0xef020d11;
  uStack_520 = 0;
  uStack_528 = uVar9;
  uStack_524 = unaff_r11;
  ppppuStack_514 = &pppuStack_478;
  if (cRam0141cbfc == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    iStack_52c = iVar35;
    uStack_518 = (int)((ulonglong)uVar64 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar9;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46c);
    uVar64 = CONCAT44(uStack_518,iStack_52c);
    *(System_String **)PTR_DAT_0127d3f8 = pSVar20;
    cRam0141cbfc = '\x01';
  }
  uStack_518 = (undefined4)((ulonglong)uVar64 >> 0x20);
  iStack_52c = (int)uVar64;
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_568 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_544 = 0;
  uStack_560 = 0;
  auStack_57c._12_4_ = (void *)0x0;
  fStack_530 = 0.0;
  uStack_534 = 0;
  uStack_55c = uStack_56c;
  fStack_558 = fStack_568;
  uStack_554 = uStack_564;
  uStack_550 = uStack_56c;
  fStack_54c = fStack_568;
  uStack_548 = uStack_564;
  uStack_540 = uStack_56c;
  fStack_53c = fStack_568;
  uStack_538 = uStack_564;
  pUVar24 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar24;
  }
  pUVar25 = UnityEngine.Object::Instantiate((void *)0x0,pUVar25,(void *)0x0);
  pUVar15 = (UnityEngine_GameObject *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar15 = (UnityEngine_GameObject *)pUVar25;
  }
  if (*(void **)(iVar23 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_57c,*(void **)(iVar23 + 0x20));
  UVar42 = UnityEngine.Vector3::get_up(auStack_588,(void *)0x0);
  UVar42 = UnityEngine.Vector3::op_Multiply(auStack_594,UVar42,d,(void *)0x0);
  b_11.y = (undefined4)extraout_d2_12;
  b_11.x = (float)extraout_s3_16;
  b_11.z = (float)((ulonglong)extraout_d2_12 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_5a0,UVar42,b_11,(void *)0x0);
  auVar62._0_12_ = UnityEngine.Vector3::get_down(&uStack_5ac,(void *)0x0);
  __this_06.m_Direction.z = (float)uStack_5a8;
  __this_06.m_Direction.y = (float)uStack_5ac;
  __this_06.m_Origin.y = (float)uStack_5a0;
  __this_06.m_Origin.x = (float)&uStack_544;
  __this_06.m_Origin.z = (float)(undefined4)uStack_59c;
  __this_06.m_Direction.x = (float)uStack_59c._4_4_;
  direction_02.y = (undefined4)extraout_d2_13;
  direction_02.x = (float)extraout_s3_17;
  direction_02.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
  auVar62._12_4_ = extraout_s3_17;
  UnityEngine.Ray::_ctor(__this_06,auVar62._0_12_,direction_02,pvStack_5a4);
  fVar41 = fStack_530;
  uVar71 = uStack_534;
  uVar9 = uStack_538;
  fVar40 = fStack_53c;
  puVar4 = PTR_DAT_0127cc1c;
  fVar65 = auVar62._0_4_;
  ray_02.m_Origin.y = (float)uStack_540;
  ray_02.m_Origin.x = (float)uStack_544;
  iVar35 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
    fVar65 = (float)func_0x00e97f1c();
    iVar35 = *(int *)puVar4;
  }
  pUVar68 = (UnityEngine_RaycastHit *)(auStack_57c + 0xc);
  pvVar17 = (void *)(1 << (*(uint *)(*(int *)(iVar35 + 0x50) + 4) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar35 + 0x50) + 8) & 0x1f));
  uVar69 = 0x41200000;
  uVar70 = 0;
  ray_02.m_Direction.y = (float)uVar71;
  ray_02.m_Direction.x = (float)uVar9;
  ray_02.m_Direction.z = fVar41;
  ray_02.m_Origin.z = fVar40;
  bVar8 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar68,fVar65,0x41200000,pvVar17);
  if (bVar8) {
    __this_07.m_Normal.z = (float)uVar71;
    __this_07.m_Normal.y = (float)uVar9;
    __this_07.m_FaceID = (int)fVar41;
    __this_07.m_Distance = (float)pUVar68;
    __this_07.m_UV.x = (float)uVar69;
    __this_07.m_UV.y = (float)pvVar17;
    __this_07.m_Collider = (UnityEngine_Collider *)uVar70;
    __this_07.m_Point.y = 0.0;
    __this_07.m_Point.x = (float)(auStack_57c + 0xc);
    __this_07.m_Normal.x = (float)extraout_r3_03;
    __this_07.m_Point.z = (float)extraout_r2_04;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_07,in_stack_fffff9d4);
    if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
       (pUVar26 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0),
       pUVar26 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar35 = UnityEngine.GameObject::get_layer(pUVar26,(void *)0x0);
    iVar27 = *(int *)puVar4;
    uVar31 = extraout_r2_05;
    uVar32 = extraout_r3_04;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar4;
      uVar31 = extraout_r2_06;
      uVar32 = extraout_r3_05;
    }
    if (iVar35 != *(int *)(*(int *)(iVar27 + 0x50) + 8)) {
      __this_08.m_Normal.z = (float)uVar71;
      __this_08.m_Normal.y = (float)uVar9;
      __this_08.m_FaceID = (int)fVar41;
      __this_08.m_Distance = (float)pUVar68;
      __this_08.m_UV.x = (float)uVar69;
      __this_08.m_UV.y = (float)pvVar17;
      __this_08.m_Collider = (UnityEngine_Collider *)uVar70;
      __this_08.m_Point.y = 0.0;
      __this_08.m_Point.x = (float)(auStack_57c + 0xc);
      __this_08.m_Normal.x = (float)uVar32;
      __this_08.m_Point.z = (float)uVar31;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffff9d4);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar26 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar26 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar35 = UnityEngine.GameObject::get_layer(pUVar26,(void *)0x0);
      iVar27 = *(int *)puVar4;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar27 = *(int *)puVar4;
      }
      if (iVar35 != *(int *)(*(int *)(iVar27 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
    __this_09.m_Normal.z = (float)uVar71;
    __this_09.m_Normal.y = (float)uVar9;
    __this_09.m_FaceID = (int)fVar41;
    __this_09.m_Distance = (float)pUVar68;
    __this_09.m_UV.x = (float)uVar69;
    __this_09.m_UV.y = (float)pvVar17;
    __this_09.m_Collider = (UnityEngine_Collider *)uVar70;
    __this_09.m_Point.y = (float)(auStack_57c + 0xc);
    __this_09.m_Point.x = (float)auStack_5b8;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffff9d4);
    UVar42 = UnityEngine.Vector3::get_up(auStack_5c4,(void *)0x0);
    UVar42 = UnityEngine.Vector3::op_Multiply(&uStack_5d0,UVar42,d_00,(void *)0x0);
    uVar9 = 0;
    b_12.y = (undefined4)extraout_d2_14;
    b_12.x = (float)extraout_s3_18;
    b_12.z = (float)((ulonglong)extraout_d2_14 >> 0x20);
    UVar42 = UnityEngine.Vector3::op_Addition(apvStack_5dc,UVar42,b_12,(void *)0x0);
    if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar71 = 0;
    UnityEngine.Transform::set_position(pUVar16,UVar42,apvStack_5dc[0]);
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_5e8,(void *)0x0);
    __this_10.m_Normal.z = (float)uStack_5d0;
    __this_10.m_Normal.y = (float)uVar71;
    __this_10.m_FaceID = uStack_5cc;
    __this_10.m_Distance = (float)uStack_5c8;
    __this_10.m_UV.x = (float)uVar9;
    __this_10.m_UV.y = (float)pvVar17;
    __this_10.m_Collider = (UnityEngine_Collider *)uVar70;
    __this_10.m_Point.y = (float)(auStack_57c + 0xc);
    __this_10.m_Point.x = (float)auStack_5f4;
    __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar42 = UnityEngine.RaycastHit::get_normal(__this_10,in_stack_fffff9d4);
    toDirection.y = (undefined4)extraout_d2_15;
    toDirection.x = (float)extraout_s3_19;
    toDirection.z = (float)((ulonglong)extraout_d2_15 >> 0x20);
    UVar46 = UnityEngine.Quaternion::FromToRotation(apvStack_604,UVar42,toDirection,(void *)0x0);
    if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar16,UVar46,apvStack_604[0]);
  }
LAB_000de02a:
  if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
     (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
     pUVar16 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_61c + 0xc),pUVar16);
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
    if (pUVar16 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_61c,pUVar16);
      pTVar30 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar40 = extraout_s0_01;
      Timer::_ctor(pTVar30,(void *)0x0);
      if (pTVar30 != (Timer *)0x0) {
        Timer::SetTimer(pTVar30,fVar40,true,(void *)0x0);
        pUVar28 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (pUVar15,*(void **)PTR_DAT_0127d240);
        if (pUVar28 != (UILabel *)0x0) {
          pUVar28->mMat = *(UnityEngine_Material **)(iVar23 + 0x2c);
          pUVar28->mTex = *(UnityEngine_Texture **)(iVar23 + 0x30);
          puVar4 = PTR_DAT_0127cb14;
          (pUVar28->mColor).r = (float)pTVar30;
          *(undefined1 *)&(pUVar28->mColor).g = *(undefined1 *)(iVar23 + 0x54);
          iVar35 = *(int *)puVar4;
          if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
            bVar8 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
            if (bVar8) {
              __this_19 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar63._4_12_ = extraout_var_08;
              auVar63._0_4_ = extraout_s0_02;
              dir.x = extraout_var_08._8_4_;
              dir.y = (float)extraout_s4_00;
              dir.z = extraout_s5_00;
              PlayerFireRocketRequest::_ctor
                        (__this_19,0x1a,auVar63._0_12_,dir,(void *)auStack_61c._12_4_);
              iVar35 = *(int *)puVar4;
              if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 == (GameApp *)0x0) ||
                 (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar12 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(pNVar12,__this_19,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar64 = func_0x00e899f0();
  *(int *)((int)uVar64 + 0x24) = (int)((ulonglong)uVar64 >> 0x20);
  return;
code_r0x000dd13c:
  pPVar29 = __this_16;
  if (__this_16 == (Player *)0x0) {
    pEStack_f0 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar29 = extraout_r1_02;
  }
  pEStack_f0 = (Enemy *)0x8;
  iVar35 = Player::GetUserID(pPVar29,(void *)0x0);
  pEStack_f0 = (Enemy *)0x9;
  pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_f8,iVar35,(void *)0x0);
  if (pRVar21 != (RemotePlayer *)0x0) {
    pEStack_f0 = (Enemy *)0xa;
    bVar8 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLVar13,(void *)0x0);
    if (!bVar8) {
LAB_000dd172:
      pPVar29 = __this_16;
      if (__this_16 == (Player *)0x0) {
        pEStack_f0 = (Enemy *)0xb;
        func_0x00e899f0();
        pPVar29 = extraout_r1_00;
      }
      pEStack_f0 = (Enemy *)0xc;
      pUVar16 = Player::GetTransform(pPVar29,(void *)0x0);
      if (pUVar16 == (UnityEngine_Transform *)0x0) {
        pEStack_f0 = (Enemy *)0xd;
        func_0x00e899f0();
        pUVar16 = extraout_r1_01;
      }
      pEStack_f0 = (Enemy *)0xe;
      auVar48._0_12_ = UnityEngine.Transform::get_position(&UStack_27c,pUVar16);
      auVar48._12_4_ = x;
      uStack_284 = 0;
      uStack_288 = 0;
      uStack_280 = 0;
      pEStack_f0 = (Enemy *)0xf;
      UnityEngine.Vector3::_ctor
                (auVar48._0_12_,x,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                 &uStack_288);
      pEStack_f0 = (Enemy *)0x10;
      b_02.x = auVar48._12_4_;
      b_02.y = (undefined4)extraout_d2_04;
      b_02.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
      UnityEngine.Vector3::op_Addition
                (&UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr,auVar48._0_12_,b_02,(void *)0x0);
      pTVar30 = pGStack_fc->switchBossLevelTimer;
      if (pTVar30 == (Timer *)0x0) {
        pEStack_f0 = (Enemy *)0x11;
        func_0x00e899f0();
        pTVar30 = extraout_r1_03;
      }
      pEStack_f0 = (Enemy *)0x12;
      UVar42 = UnityEngine.Transform::get_position(&UStack_2a0,pTVar30);
      pEStack_f0 = (Enemy *)0x13;
      b_03.y = (undefined4)extraout_d2_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
      UVar42 = UnityEngine.Vector3::op_Subtraction(&pvStack_2ac,UVar42,b_03,(void *)0x0);
      uStack_1ac = uStack_2a4;
      UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr = pvStack_2ac;
      uStack_1b0 = uStack_2a8;
      pEStack_f0 = (Enemy *)0x14;
      UnityEngine.Vector3::get_sqrMagnitude
                (UVar42,&UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr);
      auVar49._4_4_ = extraout_r0_00;
      auVar49._0_4_ = extraout_r0_00;
      auVar49._12_4_ = extraout_var_04._8_4_;
      auVar49._8_4_ = pGStack_fc->bossArray;
      uVar64 = FloatVectorMult(auVar49._8_8_,auVar49._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar64) {
        pTVar30 = pGStack_fc->switchBossLevelTimer;
        if (pTVar30 == (Timer *)0x0) {
          pEStack_f0 = (Enemy *)0x15;
          func_0x00e899f0();
          pTVar30 = extraout_r1_04;
        }
        pEStack_f0 = (Enemy *)0x16;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_2c4 + 0xc),pTVar30);
        pTVar30 = pGStack_fc->switchBossLevelTimer;
        if (pTVar30 == (Timer *)0x0) {
          pEStack_f0 = (Enemy *)0x17;
          func_0x00e899f0();
          pTVar30 = extraout_r1_05;
        }
        pEStack_f0 = (Enemy *)0x18;
        UVar42 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c4,pTVar30);
        pEStack_f0 = (Enemy *)0x19;
        b_04.y = (undefined4)extraout_d2_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
        auVar50._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2d0,UVar42,b_04,(void *)0x0);
        pEStack_f0 = (Enemy *)0x1a;
        __this_00.m_Direction.z = (float)uStack_2cc;
        __this_00.m_Direction.y = (float)uStack_2d0;
        __this_00.m_Origin.y = (float)auStack_2c4._12_4_;
        __this_00.m_Origin.x = (float)&uStack_170;
        __this_00.m_Origin.z = (float)(undefined4)uStack_2b4;
        __this_00.m_Direction.x = (float)uStack_2b4._4_4_;
        direction_00.y = (undefined4)b_04._4_8_;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = (float)((ulonglong)b_04._4_8_ >> 0x20);
        auVar50._12_4_ = extraout_s3_07;
        UnityEngine.Ray::_ctor(__this_00,auVar50._0_12_,direction_00,pvStack_2c8);
        fVar41 = fStack_15c;
        uVar71 = uStack_160;
        pUVar19 = pUStack_164;
        fVar40 = fStack_168;
        pvVar17 = pvStack_16c;
        uVar9 = uStack_170;
        fVar65 = auVar50._0_4_;
        pvVar18 = pGStack_fc->bossArray;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar18);
        iVar35 = *(int *)unaff_r10;
        if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
          pEStack_f0 = (Enemy *)0x1b;
          fVar65 = (float)func_0x00e97f1c();
          iVar35 = *(int *)unaff_r10;
        }
        iVar35 = *(int *)(iVar35 + 0x50);
        pEStack_f0 = (Enemy *)0x1c;
        uVar69 = 0;
        pUVar68 = &UStack_19c;
        method_00 = (void *)(1 << (*(uint *)(iVar35 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar35 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar35 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar35 + 8) & 0x1f));
        ray.m_Direction.y = (float)uVar71;
        ray.m_Direction.x = (float)pUVar19;
        ray.m_Direction.z = fVar41;
        ray.m_Origin.y = (float)pvVar17;
        ray.m_Origin.x = (float)uVar9;
        ray.m_Origin.z = fVar40;
        bVar8 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar68,fVar65,(int)pvVar18,method_00);
        if (bVar8) {
          pEStack_f0 = (Enemy *)0x1d;
          __this_01.m_Normal.z = (float)uVar71;
          __this_01.m_Normal.y = (float)pUVar19;
          __this_01.m_FaceID = (int)fVar41;
          __this_01.m_Distance = (float)pUVar68;
          __this_01.m_UV.x = (float)pvVar18;
          __this_01.m_UV.y = (float)method_00;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar69;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_19c;
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_02;
          pUVar38 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffcdc);
          if (pUVar38 == (UnityEngine_Component *)0x0) {
            pEStack_f0 = (Enemy *)0x1e;
            pUVar38 = (UnityEngine_Component *)func_0x00e899f0();
          }
          pEStack_f0 = (Enemy *)0x1f;
          pUVar15 = UnityEngine.Component::get_gameObject(pUVar38,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) {
            pEStack_f0 = (Enemy *)0x20;
            pUVar15 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pEStack_f0 = (Enemy *)0x21;
          iVar35 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
          iVar23 = *(int *)unaff_r10;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            pEStack_f0 = (Enemy *)0x22;
            func_0x00e97f1c();
            iVar23 = *(int *)unaff_r10;
          }
          if (iVar35 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
            pVVar22 = pGStack_fc->flagClock;
            pEStack_f0 = (Enemy *)0x23;
            iVar35 = Player::GetUserID(__this_16,(void *)0x0);
            pEStack_f0 = (Enemy *)0x24;
            __this_17 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            pEStack_f0 = (Enemy *)0x25;
            PlayerHitPlayerRequest::_ctor(__this_17,(short)pVVar22,iVar35,false,4,(void *)0x0);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_f0 = (Enemy *)0x26;
              func_0x00e97f1c();
            }
            pEStack_f0 = (Enemy *)0x27;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pEStack_f0 = (Enemy *)0x28;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pEStack_f0 = (Enemy *)0x29;
            pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar12 == (NetworkManager *)0x0) {
              pEStack_f0 = (Enemy *)0x2a;
              pNVar12 = (NetworkManager *)func_0x00e899f0();
            }
            pEStack_f0 = (Enemy *)0x2b;
            NetworkManager::SendRequest(pNVar12,__this_17,(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}
