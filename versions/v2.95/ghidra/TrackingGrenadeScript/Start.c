// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeScript__Start (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd835c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Start(TrackingGrenadeScript *__this,void *method)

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
  undefined8 uVar6;
  GameWorld *__this_11;
  GameWorld *__this_12;
  bool bVar7;
  undefined4 uVar8;
  UnityEngine_Transform *pUVar9;
  float extraout_r0;
  UnityEngine_Animation *pUVar10;
  TrackingGrenadeScript *__this_13;
  TrackingGrenadeScript_TrackedTarget *__this_14;
  GameApp *pGVar11;
  GameMode *pGVar12;
  NetworkManager *pNVar13;
  LocalPlayer *pLVar14;
  LocalPlayer *pLVar15;
  UnityEngine_GameObject *pUVar16;
  DamageProperty *__this_15;
  void *pvVar17;
  float extraout_r0_00;
  void *pvVar18;
  UnityEngine_Collider *__this_16;
  UnityEngine_Collider *pUVar19;
  System_String *pSVar20;
  Player *__this_17;
  RemotePlayer *pRVar21;
  float extraout_r0_01;
  void *method_00;
  VSClock *pVVar22;
  PlayerHitPlayerRequest *__this_18;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  UnityEngine_Component *__this_19;
  float distance;
  int iVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  UnityEngine_GameObject *pUVar26;
  int iVar27;
  UILabel *pUVar28;
  PlayerFireRocketRequest *__this_20;
  undefined *extraout_r1;
  undefined *method_01;
  undefined *extraout_r1_00;
  undefined *puVar29;
  void *method_02;
  void *method_03;
  Player *pPVar30;
  Player *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  Player *extraout_r1_03;
  Timer *extraout_r1_04;
  Timer *extraout_r1_05;
  Timer *extraout_r1_06;
  Timer *pTVar31;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 uVar32;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar33;
  uint extraout_r3_06;
  uint extraout_r3_07;
  GameWorld *pGVar34;
  GameWorld *pGVar35;
  int iVar36;
  Enemy *pEVar37;
  Enemy *pEVar38;
  UnityEngine_Component *pUVar39;
  DamageProperty *pDVar40;
  GameWorld *unaff_r8;
  float fVar41;
  LocalPlayer *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar42;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector3 UVar43;
  undefined1 extraout_var [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar45 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar48;
  undefined4 extraout_s3_00;
  undefined1 auVar49 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x;
  undefined1 auVar50 [16];
  undefined4 extraout_s3_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar52 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar53 [16];
  undefined8 uVar66;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar54 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar55 [16];
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float x_00;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar63 [16];
  undefined4 extraout_s3_15;
  float d;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined1 auVar64 [16];
  float d_00;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined1 extraout_var_09 [12];
  undefined1 auVar65 [16];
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
  float fVar67;
  undefined8 uVar68;
  undefined8 uVar69;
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
  UnityEngine_RaycastHit *pUVar70;
  undefined4 uVar71;
  undefined4 uVar72;
  void *in_stack_fffff9c4;
  undefined1 auStack_62c [24];
  void *apvStack_614 [4];
  undefined1 auStack_604 [12];
  undefined1 auStack_5f8 [12];
  void *apvStack_5ec [3];
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined1 auStack_5d4 [12];
  undefined1 auStack_5c8 [12];
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  void *pvStack_5b4;
  undefined4 uStack_5b0;
  undefined8 uStack_5ac;
  undefined1 auStack_5a4 [12];
  undefined1 auStack_598 [12];
  undefined1 auStack_58c [16];
  undefined4 uStack_57c;
  float fStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  float fStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  float fStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  float fStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  float fStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  int *****pppppiStack_524;
  undefined4 uStack_520;
  int iStack_51c;
  void *pvStack_518;
  void *pvStack_514;
  int iStack_510;
  undefined4 uStack_50c;
  void *apvStack_508 [3];
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined1 auStack_4f0 [8];
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  UnityEngine_Transform UStack_4d8;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined1 auStack_4b4 [12];
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  float fStack_49c;
  LocalPlayer *pLStack_498;
  Enemy *pEStack_494;
  UnityEngine_Component *pUStack_490;
  DamageProperty *pDStack_48c;
  int ****ppppiStack_488;
  undefined4 uStack_484;
  undefined8 uStack_430;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  void *pvStack_41c;
  LocalPlayer *apLStack_418 [3];
  undefined1 auStack_40c [12];
  UnityEngine_Transform UStack_400;
  void *pvStack_3f0;
  undefined4 uStack_3ec;
  undefined1 auStack_3e8 [4];
  DamageProperty *pDStack_3e4;
  UnityEngine_Component *pUStack_3e0;
  undefined1 auStack_3dc [12];
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  UnityEngine_RaycastHit UStack_3c4;
  undefined4 uStack_398;
  DamageProperty *pDStack_394;
  LocalPlayer *pLStack_390;
  undefined4 uStack_38c;
  uint uStack_388;
  float fStack_384;
  undefined8 uStack_380;
  int ***pppiStack_358;
  undefined4 uStack_354;
  undefined4 uVar73;
  void *in_stack_fffffccc;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  void *pvStack_2d8;
  undefined1 auStack_2d4 [16];
  undefined8 uStack_2c4;
  void *pvStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  UnityEngine_Transform UStack_2b0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  UnityEngine_Transform UStack_28c;
  void *pvStack_27c;
  float fStack_278;
  UnityEngine_Collider *pUStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  undefined1 auStack_264 [4];
  DamageProperty *pDStack_260;
  GameWorld *pGStack_25c;
  UnityEngine_Transform UStack_258;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  DamageProperty *pDStack_224;
  GameWorld *pGStack_220;
  undefined1 auStack_21c [24];
  undefined1 auStack_204 [16];
  void *pvStack_1f4;
  UnityEngine_Transform UStack_1ec;
  DamageProperty *pDStack_1d8;
  Enemy *pEStack_1d4;
  UnityEngine_Transform UStack_1d0;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  UnityEngine_RaycastHit UStack_1ac;
  undefined4 uStack_180;
  void *pvStack_17c;
  float fStack_178;
  UnityEngine_Collider *pUStack_174;
  undefined4 uStack_170;
  float fStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  float fStack_160;
  UnityEngine_Collider *pUStack_15c;
  undefined1 auStack_158 [44];
  int iStack_12c;
  void *pvStack_128;
  float fStack_124;
  UnityEngine_Collider *pUStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  GameWorld *pGStack_10c;
  GameWorld *pGStack_108;
  undefined1 auStack_104 [4];
  Enemy *pEStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int ***pppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int **ppiStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  LocalPlayer *pLStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  Enemy *pEStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141cbf0 == '\0') {
    uVar8 = func_0x00e8f1d0(0x641);
    *(undefined4 *)PTR_DAT_0127d5e8 = uVar8;
    cRam0141cbf0 = '\x01';
  }
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0);
    __this->proTransform = pUVar9;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mUpdateSearchTime = extraout_r0;
    pUVar10 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar10 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::set_wrapMode(pUVar10,2,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 != (UnityEngine_Animation *)0x0) {
        uVar8 = *(undefined4 *)PTR_DAT_0127d5e8;
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,uVar8,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df4)(pUVar10,uVar8,0);
        return;
      }
    }
  }
  __this_13 = (TrackingGrenadeScript *)func_0x00e899f0();
  auVar44._4_12_ = extraout_var;
  auVar44._0_4_ = extraout_s0;
  iStack_14 = 0xdc3df;
  puVar29 = extraout_r1;
  piStack_18 = (int *)(auStack_3c + 0x34);
  if (cRam0141cbf4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x4a5);
    puVar29 = PTR_DAT_0127d574;
    auVar44._4_12_ = extraout_var_00;
    auVar44._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127d574 = uVar8;
    cRam0141cbf4 = '\x01';
  }
  if (__this_13->explodeTimer == (Timer *)0x0) {
LAB_000dc44a:
    UVar43 = auVar44._0_12_;
    if ((__this_13->isLocal == false) || (__this_13->isTracking != false)) {
LAB_000dc580:
      if ((__this_13->isTracking != false) &&
         (bVar7 = Track(__this_13,UVar43,(void *)(__this_13->targetPos).x), bVar7)) {
        Explode(__this_13,method_03);
      }
      return;
    }
    __this_14 = SearchForEnemy(__this_13,puVar29);
    UVar43 = auVar44._0_12_;
    __this_13->trackedEnemy = __this_14;
    if (__this_14 == (TrackingGrenadeScript_TrackedTarget *)0x0) goto LAB_000dc580;
    bVar7 = TrackingGrenadeScript.TrackedTarget::get_IsExist(__this_14,method_02);
    UVar43 = auVar44._0_12_;
    if (!bVar7) goto LAB_000dc580;
    __this_13->isTracking = true;
    if (__this_13->trackedEnemy != (TrackingGrenadeScript_TrackedTarget *)0x0) {
      auVar45._0_12_ =
           TrackingGrenadeScript.TrackedTarget::get_Position
                     ((TrackingGrenadeScript_TrackedTarget *)auStack_3c,__this_13->trackedEnemy);
      auVar45._12_4_ = extraout_s3;
      (__this_13->targetPos).z = (float)pEStack_34;
      (__this_13->targetPos).x = (float)auStack_3c._0_4_;
      (__this_13->targetPos).y = (float)auStack_3c._4_4_;
      if (__this_13->explodeTimer != (Timer *)0x0) {
        Timer::Do(__this_13->explodeTimer,(void *)0x0);
        if (__this_13->proTransform != (UnityEngine_Transform *)0x0) {
          fStack_64 = 0.0;
          UnityEngine.Transform::LookAt
                    (__this_13->proTransform,auVar45._0_12_,(void *)(__this_13->targetPos).x);
          puVar29 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            auVar45._0_4_ = func_0x00e97f1c();
            auVar45._4_12_ = extraout_var_01;
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
            UVar43 = auVar45._0_12_;
            if (!bVar7) goto LAB_000dc580;
            pvStack_4c = (void *)(__this_13->targetPos).x;
            fVar41 = (__this_13->targetPos).y;
            unaff_r10 = (LocalPlayer *)(__this_13->targetPos).z;
            grenadeID = __this_13->trackID;
            unaff_r11 = (uint)grenadeID;
            iVar36 = __this_13->userID;
            UnityEngine.Vector3::get_zero(&uStack_48,(void *)0x0);
            unaff_r8 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
            auVar46._4_12_ = extraout_var_02;
            auVar46._0_4_ = extraout_s0_01;
            uStack_5c = uStack_48;
            uStack_58 = uStack_44;
            uStack_54 = uStack_40;
            uStack_50 = 0;
            UVar43.x = extraout_var_02._8_4_;
            UVar43.y = (float)extraout_s4;
            UVar43.z = extraout_s5;
            auVar47._0_12_ = auVar46._0_12_;
            auVar47._12_4_ = UVar43.x;
            fStack_64 = fVar41;
            pLStack_60 = unaff_r10;
            PlayerTrackingGrendeRequest::_ctor
                      ((PlayerTrackingGrendeRequest *)unaff_r8,iVar36,grenadeID,auVar47._0_12_,
                       UVar43,pvStack_4c);
            if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
              auVar47._0_4_ = func_0x00e97f1c();
              auVar47._4_12_ = extraout_var_03;
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pNVar13 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
               pNVar13 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar13,unaff_r8,(void *)0x0);
              UVar43 = auVar47._0_12_;
              goto LAB_000dc580;
            }
          }
        }
      }
    }
  }
  else {
    bVar7 = Timer::Ready(__this_13->explodeTimer,(void *)0x0);
    puVar29 = method_01;
    if (!bVar7) goto LAB_000dc44a;
    Explode(__this_13,method_01);
    if (__this_13->explodeTimer != (Timer *)0x0) {
      Timer::Do(__this_13->explodeTimer,(void *)0x0);
      puVar29 = extraout_r1_00;
      goto LAB_000dc44a;
    }
  }
  pGStack_10c = (GameWorld *)func_0x00e899f0();
  uStack_68 = 0xdc5a9;
  puStack_dc = auStack_2d4 + -0x7c;
  pEVar37 = (Enemy *)(uint)bRam0141cbf8;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_01258f2c;
  puStack_e0 = &UNK_000dd4c5;
  pppiStack_e4 = &ppiStack_6c;
  ppiStack_6c = &piStack_18;
  __Unwind_SjLj_Register(auStack_104);
  if (pEVar37 == (Enemy *)0x0) {
    pEVar37 = (Enemy *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar8;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    bRam0141cbf8 = 1;
  }
  puVar29 = PTR_DAT_0127cb14;
  UStack_1ac.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1ac.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1ac.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_158._16_4_ = 0.0;
  pvStack_168 = (void *)0x0;
  uStack_180 = 0;
  UStack_1ac.m_Normal.y = 0.0;
  iStack_12c = 0;
  fStack_118 = 0.0;
  fStack_16c = 0.0;
  uStack_1b4 = 0;
  pvStack_1b8 = (void *)0x0;
  uStack_1c0 = 0;
  UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_11c = 0;
  auStack_158._0_4_ = (void *)0x0;
  uStack_170 = 0;
  UStack_1ac.m_Point.x = 0.0;
  uStack_1b0 = 0;
  uStack_1bc = 0;
  UStack_1ac.m_Normal.z = UStack_1ac.m_Point.y;
  UStack_1ac.m_FaceID = (int)UStack_1ac.m_Point.z;
  UStack_1ac.m_Distance = UStack_1ac.m_Normal.x;
  UStack_1ac.m_UV.x = UStack_1ac.m_Point.y;
  UStack_1ac.m_UV.y = UStack_1ac.m_Point.z;
  UStack_1ac.m_Collider = (UnityEngine_Collider *)UStack_1ac.m_Normal.x;
  pvStack_17c = (void *)UStack_1ac.m_Point.y;
  fStack_178 = UStack_1ac.m_Point.z;
  pUStack_174 = (UnityEngine_Collider *)UStack_1ac.m_Normal.x;
  pvStack_164 = (void *)UStack_1ac.m_Point.y;
  fStack_160 = UStack_1ac.m_Point.z;
  pUStack_15c = (UnityEngine_Collider *)UStack_1ac.m_Normal.x;
  auStack_158._4_4_ = UStack_1ac.m_Point.y;
  auStack_158._8_4_ = UStack_1ac.m_Point.z;
  auStack_158._12_4_ = UStack_1ac.m_Normal.x;
  auStack_158._20_4_ = UStack_1ac.m_Point.y;
  auStack_158._24_4_ = UStack_1ac.m_Point.z;
  auStack_158._28_4_ = UStack_1ac.m_Normal.x;
  auStack_158._32_4_ = UStack_1ac.m_Point.y;
  auStack_158._36_4_ = UStack_1ac.m_Point.z;
  auStack_158._40_4_ = UStack_1ac.m_Normal.x;
  pvStack_128 = (void *)UStack_1ac.m_Point.y;
  fStack_124 = UStack_1ac.m_Point.z;
  pUStack_120 = (UnityEngine_Collider *)UStack_1ac.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_100 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pGVar34 = (GameWorld *)0xffffffff;
  pEStack_100 = (Enemy *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar40 = (DamageProperty *)auStack_158;
  if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
  pEStack_100 = (Enemy *)0xffffffff;
  pGStack_108 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
  if (pGStack_108 == (GameWorld *)0x0) {
LAB_000dd64e:
    pEStack_100 = (Enemy *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    pEStack_100 = (Enemy *)pGVar34;
    func_0x00e899f0();
LAB_000dd65e:
    pEStack_100 = (Enemy *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    pEStack_100 = (Enemy *)pDVar40;
    func_0x00e899f0();
  }
  else {
    pEStack_100 = (Enemy *)0xffffffff;
    pLVar14 = GameWorld::GetPlayer(pGStack_108,(void *)0x0);
    pEStack_100 = (Enemy *)0xffffffff;
    pLVar15 = (LocalPlayer *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
    unaff_r10 = (LocalPlayer *)0x0;
    if ((pLVar15 != (LocalPlayer *)0x0) && (pLVar15->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pLVar15;
    }
    pGVar34 = (GameWorld *)0xffffffff;
    if (pGStack_10c->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    unaff_r8 = (GameWorld *)0x0;
    UnityEngine.Transform::get_position(&UStack_1d0,pGStack_10c->switchBossLevelTimer);
    pEStack_100 = (Enemy *)0xffffffff;
    UVar48 = UnityEngine.Quaternion::get_identity
                       (&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pEStack_100 = (Enemy *)0xffffffff;
    rotation.x = UVar48.w;
    rotation.y = (undefined4)extraout_d2;
    rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
    rotation.w = (float)extraout_s6;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar48._0_12_,rotation,UStack_1d0.klass);
    pEStack_100 = (Enemy *)0xffffffff;
    pUVar16 = UnityEngine.Component::get_gameObject
                        ((UnityEngine_Component *)pGStack_10c,(void *)0x0);
    pEVar37 = pEStack_1d4;
    pDVar40 = pDStack_1d8;
    if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000dd65e;
    pEStack_100 = (Enemy *)0xffffffff;
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
    pGVar34 = (GameWorld *)UStack_1d0.m_UnityRuntimeReferenceData.instanceID;
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pDVar40 = (DamageProperty *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0);
    pGVar34 = pGStack_10c;
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd666;
    pEStack_100 = (Enemy *)0xffffffff;
    pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    pEStack_100 = (Enemy *)0xffffffff;
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar16,(void *)0x0);
    pEStack_100 = (Enemy *)0xffffffff;
    pEVar37 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pEStack_100 = (Enemy *)0xffffffff;
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pGVar34,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pGVar34 = (GameWorld *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    unaff_r11 = 0;
    UVar43 = UnityEngine.Transform::get_position(&UStack_1ec,pUVar9);
    if (pEVar37 == (Enemy *)0x0) goto LAB_000dd658;
    pEStack_100 = (Enemy *)0xffffffff;
    AudioManager::PlaySoundAt
              ((AudioManager *)pEVar37,*(System_String **)PTR_DAT_0127d52c,UVar43,UStack_1ec.klass);
    pEStack_100 = (Enemy *)0xffffffff;
    __this_15 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pEStack_100 = (Enemy *)0xffffffff;
    DamageProperty::_ctor(__this_15,(void *)0x0);
    pDVar40 = __this_15;
    unaff_r10 = (LocalPlayer *)UStack_1ec.m_UnityRuntimeReferenceData.instanceID;
    if (__this_15 == (DamageProperty *)0x0) goto LAB_000dd64e;
    pGVar34 = (GameWorld *)0xffffffff;
    __this_15->damage = (int)pGStack_10c->flagClock;
    __this_15->isLocal = *(bool *)&pGStack_10c->cmiGifts;
    pEStack_100 = (Enemy *)0xffffffff;
    iVar36 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pEVar37 = (Enemy *)(uint)(iVar36 < 0x50);
    __this_15->criticalAttack = iVar36 < 0x50;
    __this_15->wType = pGStack_10c->bossType;
    if (pGStack_10c->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd658;
    pEStack_100 = (Enemy *)0xffffffff;
    pEVar37 = (Enemy *)0x0;
    auVar49._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)(auStack_204 + 0xc),pGStack_10c->switchBossLevelTimer);
    unaff_r10 = (LocalPlayer *)PTR_DAT_0127cc1c;
    auVar49._12_4_ = extraout_s3_00;
    iVar36 = *(int *)PTR_DAT_0127cc1c;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pGStack_10c->bossArray);
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      pEStack_100 = (Enemy *)0xffffffff;
      auVar49._0_4_ = func_0x00e97f1c();
      auVar49._4_12_ = extraout_var_04;
      iVar36 = *(int *)unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    pDVar40 = (DamageProperty *)(1 << (*(uint *)(*(int *)(iVar36 + 0x50) + 0xc) & 0x1f));
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar49._0_12_,auVar49._12_4_,auStack_204._12_4_,pvStack_1f4);
    puVar5 = PTR_DAT_0127d374;
    puVar4 = PTR_DAT_0127d268;
    puVar3 = PTR_DAT_0127cf98;
    puVar2 = PTR_DAT_0127cac4;
    if (pvVar17 == (void *)0x0) goto LAB_000dd65e;
    pGVar35 = (GameWorld *)0x0;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(GameWorld **)((int)pvVar17 + 0xc) <= (int)pGVar35) break;
      if (*(GameWorld **)((int)pvVar17 + 0xc) <= pGVar35) {
        pEStack_100 = (Enemy *)0xffffffff;
        func_0x00e89b48();
        pEStack_100 = (Enemy *)0xffffffff;
        func_0x00e89944();
      }
      pEVar38 = *(Enemy **)((int)pvVar17 + (int)pGVar35 * 4 + 0x10);
      pEStack_100 = (Enemy *)0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pGStack_10c,(void *)0x0);
      pGVar34 = pGVar35;
      pEVar37 = pEVar38;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_100 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_204,pUVar9);
      if (pEVar38 == (Enemy *)0x0) goto LAB_000dd64e;
      pEStack_100 = (Enemy *)0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar38,(void *)0x0);
      __this_11 = pGStack_10c;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_100 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar9);
      pEStack_100 = (Enemy *)0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_11,(void *)0x0);
      __this_12 = pGStack_10c;
      pGVar34 = __this_11;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_100 = (Enemy *)0xffffffff;
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_21c,pUVar9);
      pEVar37 = (Enemy *)0x0;
      pEStack_100 = (Enemy *)0xffffffff;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_01;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction(&pvStack_228,UVar43,b,(void *)0x0);
      pGVar34 = pGStack_220;
      pDVar40 = pDStack_224;
      pEStack_100 = (Enemy *)0xffffffff;
      __this_02.m_Direction.z = (float)pDStack_224;
      __this_02.m_Direction.y = (float)pvStack_228;
      __this_02.m_Origin.y = (float)auStack_204._0_4_;
      __this_02.m_Origin.x = (float)&iStack_12c;
      __this_02.m_Origin.z = (float)auStack_204._4_4_;
      __this_02.m_Direction.x = (float)auStack_204._8_4_;
      direction.y = (undefined4)b._4_8_;
      direction.x = (float)extraout_s3_02;
      direction.z = (float)((ulonglong)b._4_8_ >> 0x20);
      UnityEngine.Ray::_ctor(__this_02,UVar43,direction,pGStack_220);
      pEStack_100 = (Enemy *)0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0);
      unaff_r8 = __this_12;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_100 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_240 + 0xc),pUVar9);
      pEStack_100 = (Enemy *)0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar38,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_100 = (Enemy *)0xffffffff;
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_240,pUVar9);
      pEStack_100 = (Enemy *)0xffffffff;
      b_00.y = (undefined4)extraout_d2_01;
      b_00.x = (float)extraout_s3_03;
      b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction
                         (&UStack_258.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_00,(void *)0x0)
      ;
      uStack_1b0 = uStack_244;
      pvStack_1b8 = UStack_258.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_1b4 = uStack_248;
      pEStack_100 = (Enemy *)0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar43,&pvStack_1b8);
      fVar41 = fStack_118;
      uVar8 = uStack_11c;
      pUVar19 = pUStack_120;
      iVar36 = *(int *)unaff_r10;
      ray_00.m_Origin.y = (float)pvStack_128;
      ray_00.m_Origin.x = (float)iStack_12c;
      ray_00.m_Origin.z = fStack_124;
      if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
        pEStack_100 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar36 = *(int *)unaff_r10;
      }
      iVar36 = *(int *)(iVar36 + 0x50);
      unaff_r11 = 0xffffffff;
      fVar42 = SQRT(extraout_r0_00);
      unaff_r8 = *(GameWorld **)(iVar36 + 0xc);
      pEStack_100 = (Enemy *)0xffffffff;
      uVar73 = 0;
      pUVar70 = (UnityEngine_RaycastHit *)auStack_158;
      pDVar40 = (DamageProperty *)0x1;
      pGVar34 = (GameWorld *)
                (1 << (*(uint *)(iVar36 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar36 + 4) & 0x1f));
      pEVar37 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)pGVar34);
      pvVar18 = (void *)(1 << (*(uint *)(iVar36 + 0x40) & 0x1f) | (uint)pEVar37);
      ray_00.m_Direction.y = (float)uVar8;
      ray_00.m_Direction.x = (float)pUVar19;
      ray_00.m_Direction.z = fVar41;
      bVar7 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar70,fVar42,(int)fVar42,pvVar18);
      if (bVar7) {
        pEStack_100 = (Enemy *)0xffffffff;
        __this_03.m_Normal.z = (float)uVar8;
        __this_03.m_Normal.y = (float)pUVar19;
        __this_03.m_FaceID = (int)fVar41;
        __this_03.m_Distance = (float)pUVar70;
        __this_03.m_UV.x = fVar42;
        __this_03.m_UV.y = (float)pvVar18;
        __this_03.m_Collider = (UnityEngine_Collider *)uVar73;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)auStack_158;
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_16 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffccc);
        if (__this_16 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_100 = (Enemy *)0xffffffff;
        pUVar16 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_16,(void *)0x0);
        if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_100 = (Enemy *)0xffffffff;
        pGVar34 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
        iVar36 = *(int *)unaff_r10;
        uVar71 = extraout_r2_00;
        uVar72 = extraout_r3_00;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar36 = *(int *)unaff_r10;
          uVar71 = extraout_r2_01;
          uVar72 = extraout_r3_01;
        }
        if (pGVar34 == *(GameWorld **)(*(int *)(iVar36 + 0x50) + 0xc)) goto LAB_000dcd4a;
        pEStack_100 = (Enemy *)0xffffffff;
        __this_04.m_Normal.z = (float)uVar8;
        __this_04.m_Normal.y = (float)pUVar19;
        __this_04.m_FaceID = (int)fVar41;
        __this_04.m_Distance = (float)pUVar70;
        __this_04.m_UV.x = fVar42;
        __this_04.m_UV.y = (float)pvVar18;
        __this_04.m_Collider = (UnityEngine_Collider *)uVar73;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)auStack_158;
        __this_04.m_Normal.x = (float)uVar72;
        __this_04.m_Point.z = (float)uVar71;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffccc);
        if (pUVar19 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_100 = (Enemy *)0xffffffff;
        pUVar16 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0);
        if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_100 = (Enemy *)0xffffffff;
        pGVar34 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
        iVar36 = *(int *)unaff_r10;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar36 = *(int *)unaff_r10;
        }
        if (pGVar34 == *(GameWorld **)(*(int *)(iVar36 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_100 = (Enemy *)0xffffffff;
        pEVar37 = (Enemy *)Enemy::GetEnemyByCollider
                                     ((void *)0x0,(UnityEngine_Collider *)pEVar38,(void *)0x0);
        if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
        pEStack_100 = (Enemy *)0xffffffff;
        pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
        if (pSVar20 == (System_String *)0x0) goto LAB_000dd64e;
        pEStack_100 = (Enemy *)0xffffffff;
        bVar7 = System.String::StartsWith(pSVar20,*(System_String **)puVar3,(void *)0x0);
        if (bVar7) {
          if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
            pEStack_100 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_100 = (Enemy *)0xffffffff;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
          pEStack_100 = (Enemy *)0xffffffff;
          pGVar34 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          pEStack_100 = (Enemy *)0xffffffff;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
          if (pGVar34 == (GameWorld *)0x0) goto LAB_000dd64e;
          pEStack_100 = (Enemy *)0xffffffff;
          pEVar37 = GameWorld::GetEnemyByID(pGVar34,pSVar20,(void *)0x0);
          if (pGStack_10c-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&uStack_114,8);
          pEStack_100 = (Enemy *)0xffffffff;
          iVar36 = (*(code *)*puStack_110)(uStack_114,pEVar37);
          if (iVar36 == 0) {
            if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
            pEStack_100 = (Enemy *)0xffffffff;
            pUVar9 = Enemy::GetTransform(pEVar37,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
            pEStack_100 = (Enemy *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_258,pUVar9);
            pEStack_100 = (Enemy *)0xffffffff;
            UVar43 = UnityEngine.Vector3::get_up(auStack_264,(void *)0x0);
            pGVar34 = pGStack_25c;
            pDVar40 = pDStack_260;
            pEStack_100 = (Enemy *)0xffffffff;
            b_01.y = (undefined4)extraout_d2_02;
            b_01.x = (float)extraout_s3_04;
            b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            UnityEngine.Vector3::op_Addition(&fStack_270,UVar43,b_01,(void *)0x0);
            (__this_15->hitpoint).z = fStack_268;
            (__this_15->hitpoint).x = fStack_270;
            (__this_15->hitpoint).y = fStack_26c;
            pEStack_100 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(pEVar37,__this_15,(void *)0x0);
            if (pGStack_10c-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
            pEStack_100 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pGStack_10c-><TeamSkills>k__BackingField,(PenerateHitInfo *)pEVar37,
                       *(void **)puVar4);
          }
        }
        else {
          pEStack_100 = (Enemy *)0xffffffff;
          pGVar34 = (GameWorld *)
                    UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)pEVar37,(void *)0x0)
          ;
          iVar36 = *(int *)unaff_r10;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pEStack_100 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)unaff_r10;
          }
          if (pGVar34 == *(GameWorld **)(*(int *)(iVar36 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
              pEStack_100 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_100 = (Enemy *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
            pEStack_100 = (Enemy *)0xffffffff;
            pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar12 == (GameMode *)0x0) goto LAB_000dd64e;
            pEStack_100 = (Enemy *)0xffffffff;
            iVar36 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
            if ((iVar36 == 9) && (*(char *)&pGStack_10c->cmiGifts != '\0')) {
              pEStack_100 = (Enemy *)0xffffffff;
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
              pEStack_100 = (Enemy *)0xffffffff;
              pGVar34 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
              damage = *(short *)&pGStack_10c->flagClock;
              pEVar37 = (Enemy *)(int)damage;
              pEStack_100 = (Enemy *)0xffffffff;
              unaff_r8 = (GameWorld *)func_0x00e919f4(*(undefined4 *)puVar5);
              pEStack_100 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)unaff_r8,damage,(int)pGVar34,false,4,(void *)0x0);
              if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                pEStack_100 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_100 = (Enemy *)0xffffffff;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
              pEStack_100 = (Enemy *)0xffffffff;
              pNVar13 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
              if (pNVar13 == (NetworkManager *)0x0) goto LAB_000dd64e;
              pEStack_100 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar13,unaff_r8,(void *)0x0);
            }
          }
        }
      }
      pGVar35 = (GameWorld *)((int)&pGVar35->klass + 1);
    }
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      pEStack_100 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar34 = (GameWorld *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_100 = (Enemy *)0xffffffff;
    pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar12 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_100 = (Enemy *)0xffffffff;
    bVar7 = GameMode::IsVSMode(pGVar12,(void *)0x0);
    if ((bVar7) && (*(char *)&pGStack_10c->cmiGifts != '\0')) {
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        pEStack_100 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar34 = (GameWorld *)0xffffffff;
      pEStack_100 = (Enemy *)0xffffffff;
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pEStack_100 = (Enemy *)0xffffffff;
        pGVar35 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar35 == (GameWorld *)0x0) goto LAB_000dd64e;
        pGVar34 = (GameWorld *)0xffffffff;
        pEStack_100 = (Enemy *)0xffffffff;
        pvVar17 = GameWorld::GetRemotePlayers(pGVar35,(void *)0x0);
        if (pvVar17 != (void *)0x0) {
          pEStack_100 = (Enemy *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr,pvVar17);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          pvStack_168 = UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_164 = pvStack_27c;
          fStack_160 = fStack_278;
          pUStack_15c = pUStack_274;
LAB_000dd0ce:
          pEStack_100 = (Enemy *)0x2c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&pvStack_168,*(void **)puVar2);
          if (bVar7) {
            pEStack_100 = (Enemy *)0x2d;
            __this_17 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_168,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
              pEStack_100 = (Enemy *)0x1;
              func_0x00e97f1c();
            }
            pEStack_100 = (Enemy *)0x2;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pEStack_100 = (Enemy *)0x3;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pEStack_100 = (Enemy *)0x4;
            pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar12 == (GameMode *)0x0) {
              pEStack_100 = (Enemy *)0x5;
              pGVar12 = (GameMode *)func_0x00e899f0();
            }
            pEStack_100 = (Enemy *)0x6;
            bVar7 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
            if (bVar7) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (GameWorld *)0x0;
          pEVar37 = (Enemy *)0x1;
          pDVar40 = (DamageProperty *)0xffffffff;
          pEStack_100 = (Enemy *)0xffffffff;
          iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar36 == 0) goto LAB_000dd666;
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97d9c(&uStack_114,0,*(undefined4 *)PTR_DAT_0127c314);
          pEStack_100 = (Enemy *)0xffffffff;
          (*(code *)*puStack_110)(uStack_114);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      pEStack_100 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar34 = (GameWorld *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_100 = (Enemy *)0xffffffff;
    pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar12 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_100 = (Enemy *)0xffffffff;
    bVar7 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
    if (!bVar7) {
LAB_000dd60e:
      if (((char)pGStack_10c->bossID != '\0') && (*(char *)&pGStack_10c->cmiGifts != '\0')) {
        pEStack_100 = (Enemy *)0xffffffff;
        CreatePoisonZone((TrackingGrenadeScript *)pGStack_10c,(void *)0xffffffff);
      }
      __Unwind_SjLj_Unregister(auStack_104);
      return;
    }
    pEStack_100 = (Enemy *)0xffffffff;
    pRVar21 = GameWorld::GetRemotePlayerByUserID
                        (pGStack_108,(int)pGStack_10c->cmiSpecialGift,(void *)0x0);
    if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000dd60e;
    pEVar37 = (Enemy *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    pvVar17 = Player::get_TrackingGrenadeDic((Player *)pRVar21,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      uVar1 = *(undefined1 *)((int)&pGStack_10c->cmiGifts + 1);
      pEStack_100 = (Enemy *)0xffffffff;
      func_0x00e97d5c(&uStack_114,0x26);
      pEStack_100 = (Enemy *)0xffffffff;
      (*(code *)*puStack_110)(uStack_114,uVar1);
      goto LAB_000dd60e;
    }
  }
  pEStack_100 = pEVar37;
  func_0x00e899f0();
  pEStack_100 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_100 = (Enemy *)0xffffffff;
  pEVar37 = (Enemy *)func_0x000d4334(unaff_r8);
  uStack_354 = 0xdd689;
  uStack_380 = unaff_d8;
  pppiStack_358 = &ppiStack_6c;
  if (cRam0141cc00 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar8;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    cRam0141cc00 = '\x01';
  }
  uStack_398 = 0;
  pDStack_394 = (DamageProperty *)0x0;
  pLStack_390 = (LocalPlayer *)0x0;
  uStack_38c = 0;
  UStack_3c4.m_UV.x = 0.0;
  UStack_3c4.m_UV.y = 0.0;
  UStack_3c4.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_3c4.m_Normal.y = 0.0;
  UStack_3c4.m_Normal.z = 0.0;
  UStack_3c4.m_FaceID = 0;
  UStack_3c4.m_Distance = 0.0;
  UStack_3c4.m_Point.x = 0.0;
  UStack_3c4.m_Point.y = 0.0;
  UStack_3c4.m_Point.z = 0.0;
  UStack_3c4.m_Normal.x = 0.0;
  fStack_384 = 0.0;
  uStack_3d0 = 0;
  uStack_388 = 0;
  uStack_3c8 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar53._0_8_ = extraout_var_06._0_8_ << 0x20;
  auVar53._12_4_ = extraout_var_06._8_4_;
  auVar53._8_4_ = *(int *)&pEVar37->beWokeUp;
  uVar66 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar53._8_8_,2,0x20);
  if ((float)uVar66 <= 0.2) {
    return;
  }
  fVar41 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(int *)&pEVar37->beWokeUp = extraout_r0_03;
  pTVar31 = (Timer *)(pEVar37->spawnCenter).x;
  pUVar39 = (UnityEngine_Component *)0x0;
  if (pTVar31 != (Timer *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3dc,pTVar31);
    UVar43 = UnityEngine.Vector3::get_up(auStack_3e8,(void *)0x0);
    b_05.y = (undefined4)extraout_d2_07;
    b_05.x = (float)extraout_s3_08;
    b_05.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
    auVar54._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_400.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_05,(void *)0x0);
    puVar29 = PTR_DAT_0127cc1c;
    auVar54._12_4_ = extraout_s3_09;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar54._0_4_ = func_0x00e97f1c();
      auVar54._4_12_ = extraout_var_07;
    }
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar54._0_12_,auVar54._12_4_,
                         (int)UStack_400.m_UnityRuntimeReferenceData.cachedPtr,pvStack_3f0);
    puVar4 = PTR_DAT_0127d588;
    puVar3 = PTR_DAT_0127cf98;
    puVar2 = PTR_DAT_0127cb14;
    pUVar39 = pUStack_3e0;
    pDVar40 = pDStack_3e4;
    if (pvVar17 != (void *)0x0) {
      fVar42 = 9999999.0;
      pEVar38 = (Enemy *)0x0;
      do {
        if ((int)*(Enemy **)((int)pvVar17 + 0xc) <= (int)pEVar38) {
          return;
        }
        if (*(Enemy **)((int)pvVar17 + 0xc) <= pEVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_19 = *(UnityEngine_Component **)((int)pvVar17 + (int)pEVar38 * 4 + 0x10);
        pEVar37 = pEVar38;
        if (__this_19 == (UnityEngine_Component *)0x0) break;
        pUVar9 = UnityEngine.Component::get_transform(__this_19,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::get_position(&UStack_400,pUVar9);
        UVar43 = UnityEngine.Vector3::get_up(auStack_40c,(void *)0x0);
        b_06.y = (undefined4)extraout_d2_08;
        b_06.x = (float)extraout_s3_10;
        b_06.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar43 = UnityEngine.Vector3::op_Addition(apLStack_418,UVar43,b_06,(void *)0x0);
        unaff_r10 = apLStack_418[0];
        b_07.y = (undefined4)b_06._4_8_;
        b_07.x = (float)extraout_s3_11;
        b_07.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
        auVar55._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_424,UVar43,b_07,(void *)0x0);
        __this_05.m_Direction.z = (float)uStack_420;
        __this_05.m_Direction.y = (float)uStack_424;
        __this_05.m_Origin.y = (float)UStack_400.m_UnityRuntimeReferenceData.cachedPtr;
        __this_05.m_Origin.x = (float)&uStack_398;
        __this_05.m_Direction.x = (float)uStack_3ec;
        __this_05.m_Origin.z = (float)pvStack_3f0;
        direction_01.y = (undefined4)b_07._4_8_;
        direction_01.x = (float)extraout_s3_12;
        direction_01.z = (float)((ulonglong)b_07._4_8_ >> 0x20);
        auVar55._12_4_ = extraout_s3_12;
        UnityEngine.Ray::_ctor(__this_05,auVar55._0_12_,direction_01,pvStack_41c);
        b_08.x = auVar55._12_4_;
        b_08.y = (undefined4)direction_01._4_8_;
        b_08.z = (float)((ulonglong)direction_01._4_8_ >> 0x20);
        UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_430,auVar55._0_12_,b_08,(void *)0x0);
        uStack_3c8 = uStack_428;
        uStack_3d0 = uStack_430;
        UnityEngine.Vector3::get_sqrMagnitude(UVar43,&uStack_3d0);
        fVar41 = fStack_384;
        unaff_r11 = uStack_388;
        uVar8 = uStack_38c;
        pLVar14 = pLStack_390;
        pDVar40 = pDStack_394;
        iVar36 = *(int *)puVar29;
        ray_01.m_Origin.y = (float)pDStack_394;
        ray_01.m_Origin.x = (float)uStack_398;
        ray_01.m_Origin.z = (float)pLStack_390;
        if ((*(byte *)(iVar36 + 0xad) & 1) != 0) {
          if (*(int *)(iVar36 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar36 = *(int *)puVar29;
          }
          unaff_r10 = pLVar14;
        }
        fVar67 = SQRT(distance);
        pEVar37 = *(Enemy **)(*(int *)(iVar36 + 0x50) + 4);
        pUVar39 = (UnityEngine_Component *)(1 << ((uint)pEVar37 & 0x1f));
        ray_01.m_Direction.y = (float)unaff_r11;
        ray_01.m_Direction.x = (float)uVar8;
        ray_01.m_Direction.z = fVar41;
        bVar7 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_01,&UStack_3c4,distance,(int)fVar67,
                           (void *)(1 << (*(uint *)(*(int *)(iVar36 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pUVar39));
        if (!bVar7) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar39 = __this_19;
          if ((pGVar11 == (GameApp *)0x0) ||
             (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
          break;
          bVar7 = GameMode::IsVSMode(pGVar12,(void *)0x0);
          if (bVar7) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 == (GameApp *)0x0) ||
               (pEVar37 = (Enemy *)GameApp::GetGameWorld(pGVar11,(void *)0x0),
               pEVar37 == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)pEVar37,(void *)0x0);
            pUVar16 = UnityEngine.Component::get_gameObject(__this_19,(void *)0x0);
            if (pUVar16 == (UnityEngine_GameObject *)0x0) break;
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
            iVar36 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
            pEVar37 = (Enemy *)GameWorld::GetRemotePlayerByUserID
                                         ((GameWorld *)pEVar37,iVar36,(void *)0x0);
            if (pEVar37 != (Enemy *)0x0) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
              break;
              bVar7 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
              if (bVar7) {
                bVar7 = Player::IsSameTeam((Player *)pEVar37,(Player *)unaff_r10,(void *)0x0);
                if ((fVar67 < fVar42) && (!bVar7)) goto LAB_000ddb46;
              }
              else if (fVar67 < fVar42) {
LAB_000ddb46:
                pUVar39 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar4);
                System.Object::_ctor(pUVar39,(void *)0x0);
                if (pUVar39 != (UnityEngine_Component *)0x0) {
                  (pUVar39->m_UnityRuntimeReferenceData).cachedPtr = pEVar37;
                  goto LAB_000ddb5a;
                }
                break;
              }
            }
          }
          else {
            pUVar16 = UnityEngine.Component::get_gameObject(__this_19,(void *)0x0);
            if ((pUVar16 == (UnityEngine_GameObject *)0x0) ||
               (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0),
               pSVar20 == (System_String *)0x0)) break;
            bVar7 = System.String::StartsWith(pSVar20,*(System_String **)puVar3,(void *)0x0);
            if (bVar7) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) break;
              pGVar34 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
              pEVar37 = (Enemy *)0x0;
              if (pGVar34 == (GameWorld *)0x0) break;
              pEVar37 = GameWorld::GetEnemyByID(pGVar34,pSVar20,(void *)0x0);
              if (fVar67 < fVar42) {
                pUVar39 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar4);
                System.Object::_ctor(pUVar39,(void *)0x0);
                if (pUVar39 == (UnityEngine_Component *)0x0) break;
                (pUVar39->m_UnityRuntimeReferenceData).instanceID = (int)pEVar37;
LAB_000ddb5a:
                fVar42 = fVar67;
              }
            }
          }
        }
        pEVar38 = (Enemy *)((int)&pEVar38->klass + 1);
      } while( true );
    }
  }
  uVar66 = func_0x00e899f0();
  iVar36 = (int)uVar66;
  uStack_484 = 0xddb7b;
  uStack_4a8 = 0;
  uStack_4a0 = 0;
  uVar8 = extraout_r2_03;
  fStack_49c = fVar41;
  pLStack_498 = unaff_r10;
  pEStack_494 = pEVar37;
  pUStack_490 = pUVar39;
  pDStack_48c = pDVar40;
  ppppiStack_488 = &pppiStack_358;
  UStack_28c.m_UnityRuntimeReferenceData.instanceID = (int)pDVar40;
  if (*(void **)(iVar36 + 0x20) != (void *)0x0) {
    UVar43 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_4b4,*(void **)(iVar36 + 0x20));
    iStack_51c = 0xef020d11;
    pvStack_518 = (void *)auStack_4b4._0_4_;
    pvStack_514 = (void *)auStack_4b4._4_4_;
    iStack_510 = auStack_4b4._8_4_;
    uStack_50c = 0;
    b_09.y = (undefined4)extraout_d2_09;
    b_09.x = (float)extraout_s3_13;
    b_09.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    auVar56._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_4c0,UVar43,b_09,(void *)0x0);
    auVar56._12_4_ = extraout_s3_14;
    uStack_4a0 = uStack_4b8;
    uStack_4a8 = uStack_4c0;
    uVar6 = uStack_4a8;
    auVar57._4_12_ = auVar56._4_12_;
    uStack_4a8._0_4_ = (void *)uStack_4c0;
    auVar57._0_4_ = (void *)uStack_4a8;
    auVar58._0_8_ = auVar57._0_8_;
    auVar58._8_4_ = uStack_4b8;
    auVar58._12_4_ = extraout_s3_14;
    uVar69 = FloatVectorMult(auVar58._0_8_,auVar58._0_8_,2,0x20);
    auVar59._8_8_ = auVar58._8_8_;
    uVar68 = FloatVectorMult(auVar59._8_8_,auVar59._8_8_,2,0x20);
    auVar59._0_8_ = FloatVectorAdd(uVar69,uVar68,2);
    if ((float)auVar59._0_8_ < 1.0) {
      return;
    }
    uStack_4a8 = uVar6;
    UnityEngine.Vector3::get_normalized
              (auVar59._0_12_,&UStack_4d8.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar9 = *(UnityEngine_Transform **)(iVar36 + 0x20);
    uVar8 = 0;
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      auVar60._0_12_ = UnityEngine.Transform::get_position(&UStack_4d8,pUVar9);
      auVar60._12_4_ = x_00;
      uStack_4e0 = 0;
      uStack_4e4 = 0;
      uStack_4dc = 0;
      iStack_51c = 0;
      UnityEngine.Vector3::_ctor
                (auVar60._0_12_,x_00,(float)extraout_d2_10,
                 (float)((ulonglong)extraout_d2_10 >> 0x20),&uStack_4e4);
      auVar61._4_12_ = auVar60._4_12_;
      auVar61._0_4_ = *(undefined4 *)(iVar36 + 0x4c);
      pvStack_514 = (void *)0x0;
      iStack_51c = uStack_4dc;
      auVar62._0_8_ = auVar61._0_8_;
      auVar62._8_8_ = auVar60._8_8_;
      pvStack_518 = (void *)auVar61._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_4f0,auVar62._0_12_,auVar60._12_4_,(void *)0x0);
      auVar63._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar63._4_12_ = extraout_var_08;
      iStack_51c = uStack_4e8;
      pvStack_514 = (void *)0x0;
      UVar43 = UnityEngine.Vector3::op_Multiply
                         (&uStack_4fc,auVar63._0_12_,extraout_var_08._8_4_,(void *)0x0);
      iStack_51c = UStack_4d8.m_UnityRuntimeReferenceData.instanceID;
      pvStack_518 = (void *)uStack_4fc;
      pvStack_514 = (void *)uStack_4f8;
      iStack_510 = uStack_4f4;
      uStack_50c = 0;
      b_10.y = (undefined4)extraout_d2_11;
      b_10.x = (float)extraout_s3_15;
      b_10.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Addition(apvStack_508,UVar43,b_10,(void *)0x0);
      iStack_51c = 0;
      UnityEngine.Transform::set_position(pUVar9,UVar43,apvStack_508[0]);
      return;
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_520 = 0xddc9d;
  uStack_52c = 0xef020d11;
  uStack_530 = 0;
  uStack_538 = uVar8;
  uStack_534 = unaff_r11;
  pppppiStack_524 = &ppppiStack_488;
  if (cRam0141cbfc == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    iStack_53c = iVar36;
    uStack_528 = (int)((ulonglong)uVar66 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar8;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46c);
    uVar66 = CONCAT44(uStack_528,iStack_53c);
    *(System_String **)PTR_DAT_0127d3f8 = pSVar20;
    cRam0141cbfc = '\x01';
  }
  uStack_528 = (undefined4)((ulonglong)uVar66 >> 0x20);
  iStack_53c = (int)uVar66;
  uStack_57c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_578 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_574 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_554 = 0;
  uStack_570 = 0;
  auStack_58c._12_4_ = (void *)0x0;
  fStack_540 = 0.0;
  uStack_544 = 0;
  uStack_56c = uStack_57c;
  fStack_568 = fStack_578;
  uStack_564 = uStack_574;
  uStack_560 = uStack_57c;
  fStack_55c = fStack_578;
  uStack_558 = uStack_574;
  uStack_550 = uStack_57c;
  fStack_54c = fStack_578;
  uStack_548 = uStack_574;
  pUVar24 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar24;
  }
  pUVar25 = UnityEngine.Object::Instantiate((void *)0x0,pUVar25,(void *)0x0);
  pUVar16 = (UnityEngine_GameObject *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar16 = (UnityEngine_GameObject *)pUVar25;
  }
  if (*(void **)(iVar23 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_58c,*(void **)(iVar23 + 0x20));
  UVar43 = UnityEngine.Vector3::get_up(auStack_598,(void *)0x0);
  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_5a4,UVar43,d,(void *)0x0);
  b_11.y = (undefined4)extraout_d2_12;
  b_11.x = (float)extraout_s3_16;
  b_11.z = (float)((ulonglong)extraout_d2_12 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_5b0,UVar43,b_11,(void *)0x0);
  auVar64._0_12_ = UnityEngine.Vector3::get_down(&uStack_5bc,(void *)0x0);
  __this_06.m_Direction.z = (float)uStack_5b8;
  __this_06.m_Direction.y = (float)uStack_5bc;
  __this_06.m_Origin.y = (float)uStack_5b0;
  __this_06.m_Origin.x = (float)&uStack_554;
  __this_06.m_Origin.z = (float)(undefined4)uStack_5ac;
  __this_06.m_Direction.x = (float)uStack_5ac._4_4_;
  direction_02.y = (undefined4)extraout_d2_13;
  direction_02.x = (float)extraout_s3_17;
  direction_02.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
  auVar64._12_4_ = extraout_s3_17;
  UnityEngine.Ray::_ctor(__this_06,auVar64._0_12_,direction_02,pvStack_5b4);
  fVar42 = fStack_540;
  uVar73 = uStack_544;
  uVar8 = uStack_548;
  fVar41 = fStack_54c;
  puVar29 = PTR_DAT_0127cc1c;
  fVar67 = auVar64._0_4_;
  ray_02.m_Origin.y = (float)uStack_550;
  ray_02.m_Origin.x = (float)uStack_554;
  iVar36 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
    fVar67 = (float)func_0x00e97f1c();
    iVar36 = *(int *)puVar29;
  }
  pUVar70 = (UnityEngine_RaycastHit *)(auStack_58c + 0xc);
  pvVar17 = (void *)(1 << (*(uint *)(*(int *)(iVar36 + 0x50) + 4) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar36 + 0x50) + 8) & 0x1f));
  uVar71 = 0x41200000;
  uVar72 = 0;
  ray_02.m_Direction.y = (float)uVar73;
  ray_02.m_Direction.x = (float)uVar8;
  ray_02.m_Direction.z = fVar42;
  ray_02.m_Origin.z = fVar41;
  bVar7 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar70,fVar67,0x41200000,pvVar17);
  if (bVar7) {
    __this_07.m_Normal.z = (float)uVar73;
    __this_07.m_Normal.y = (float)uVar8;
    __this_07.m_FaceID = (int)fVar42;
    __this_07.m_Distance = (float)pUVar70;
    __this_07.m_UV.x = (float)uVar71;
    __this_07.m_UV.y = (float)pvVar17;
    __this_07.m_Collider = (UnityEngine_Collider *)uVar72;
    __this_07.m_Point.y = 0.0;
    __this_07.m_Point.x = (float)(auStack_58c + 0xc);
    __this_07.m_Normal.x = (float)extraout_r3_03;
    __this_07.m_Point.z = (float)extraout_r2_04;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_07,in_stack_fffff9c4);
    if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
       (pUVar26 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0),
       pUVar26 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar36 = UnityEngine.GameObject::get_layer(pUVar26,(void *)0x0);
    iVar27 = *(int *)puVar29;
    uVar32 = extraout_r2_05;
    uVar33 = extraout_r3_04;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar29;
      uVar32 = extraout_r2_06;
      uVar33 = extraout_r3_05;
    }
    if (iVar36 != *(int *)(*(int *)(iVar27 + 0x50) + 8)) {
      __this_08.m_Normal.z = (float)uVar73;
      __this_08.m_Normal.y = (float)uVar8;
      __this_08.m_FaceID = (int)fVar42;
      __this_08.m_Distance = (float)pUVar70;
      __this_08.m_UV.x = (float)uVar71;
      __this_08.m_UV.y = (float)pvVar17;
      __this_08.m_Collider = (UnityEngine_Collider *)uVar72;
      __this_08.m_Point.y = 0.0;
      __this_08.m_Point.x = (float)(auStack_58c + 0xc);
      __this_08.m_Normal.x = (float)uVar33;
      __this_08.m_Point.z = (float)uVar32;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffff9c4);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar26 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar26 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar36 = UnityEngine.GameObject::get_layer(pUVar26,(void *)0x0);
      iVar27 = *(int *)puVar29;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar27 = *(int *)puVar29;
      }
      if (iVar36 != *(int *)(*(int *)(iVar27 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
    __this_09.m_Normal.z = (float)uVar73;
    __this_09.m_Normal.y = (float)uVar8;
    __this_09.m_FaceID = (int)fVar42;
    __this_09.m_Distance = (float)pUVar70;
    __this_09.m_UV.x = (float)uVar71;
    __this_09.m_UV.y = (float)pvVar17;
    __this_09.m_Collider = (UnityEngine_Collider *)uVar72;
    __this_09.m_Point.y = (float)(auStack_58c + 0xc);
    __this_09.m_Point.x = (float)auStack_5c8;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffff9c4);
    UVar43 = UnityEngine.Vector3::get_up(auStack_5d4,(void *)0x0);
    UVar43 = UnityEngine.Vector3::op_Multiply(&uStack_5e0,UVar43,d_00,(void *)0x0);
    uVar8 = 0;
    b_12.y = (undefined4)extraout_d2_14;
    b_12.x = (float)extraout_s3_18;
    b_12.z = (float)((ulonglong)extraout_d2_14 >> 0x20);
    UVar43 = UnityEngine.Vector3::op_Addition(apvStack_5ec,UVar43,b_12,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar73 = 0;
    UnityEngine.Transform::set_position(pUVar9,UVar43,apvStack_5ec[0]);
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_5f8,(void *)0x0);
    __this_10.m_Normal.z = (float)uStack_5e0;
    __this_10.m_Normal.y = (float)uVar73;
    __this_10.m_FaceID = uStack_5dc;
    __this_10.m_Distance = (float)uStack_5d8;
    __this_10.m_UV.x = (float)uVar8;
    __this_10.m_UV.y = (float)pvVar17;
    __this_10.m_Collider = (UnityEngine_Collider *)uVar72;
    __this_10.m_Point.y = (float)(auStack_58c + 0xc);
    __this_10.m_Point.x = (float)auStack_604;
    __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar43 = UnityEngine.RaycastHit::get_normal(__this_10,in_stack_fffff9c4);
    toDirection.y = (undefined4)extraout_d2_15;
    toDirection.x = (float)extraout_s3_19;
    toDirection.z = (float)((ulonglong)extraout_d2_15 >> 0x20);
    UVar48 = UnityEngine.Quaternion::FromToRotation(apvStack_614,UVar43,toDirection,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar9,UVar48,apvStack_614[0]);
  }
LAB_000de02a:
  if ((pUVar16 != (UnityEngine_GameObject *)0x0) &&
     (pUVar9 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_62c + 0xc),pUVar9);
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_62c,pUVar9);
      pTVar31 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar41 = extraout_s0_02;
      Timer::_ctor(pTVar31,(void *)0x0);
      if (pTVar31 != (Timer *)0x0) {
        Timer::SetTimer(pTVar31,fVar41,true,(void *)0x0);
        pUVar28 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (pUVar16,*(void **)PTR_DAT_0127d240);
        if (pUVar28 != (UILabel *)0x0) {
          pUVar28->mMat = *(UnityEngine_Material **)(iVar23 + 0x2c);
          pUVar28->mTex = *(UnityEngine_Texture **)(iVar23 + 0x30);
          puVar29 = PTR_DAT_0127cb14;
          (pUVar28->mColor).r = (float)pTVar31;
          *(undefined1 *)&(pUVar28->mColor).g = *(undefined1 *)(iVar23 + 0x54);
          iVar36 = *(int *)puVar29;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
            if (bVar7) {
              __this_20 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar65._4_12_ = extraout_var_09;
              auVar65._0_4_ = extraout_s0_03;
              dir.x = extraout_var_09._8_4_;
              dir.y = (float)extraout_s4_00;
              dir.z = extraout_s5_00;
              PlayerFireRocketRequest::_ctor
                        (__this_20,0x1a,auVar65._0_12_,dir,(void *)auStack_62c._12_4_);
              iVar36 = *(int *)puVar29;
              if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pNVar13 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar13 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(pNVar13,__this_20,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar66 = func_0x00e899f0();
  *(int *)((int)uVar66 + 0x24) = (int)((ulonglong)uVar66 >> 0x20);
  return;
code_r0x000dd13c:
  pPVar30 = __this_17;
  if (__this_17 == (Player *)0x0) {
    pEStack_100 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar30 = extraout_r1_03;
  }
  pEStack_100 = (Enemy *)0x8;
  iVar36 = Player::GetUserID(pPVar30,(void *)0x0);
  pEStack_100 = (Enemy *)0x9;
  pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_108,iVar36,(void *)0x0);
  if (pRVar21 != (RemotePlayer *)0x0) {
    pEStack_100 = (Enemy *)0xa;
    bVar7 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLVar14,(void *)0x0);
    if (!bVar7) {
LAB_000dd172:
      pPVar30 = __this_17;
      if (__this_17 == (Player *)0x0) {
        pEStack_100 = (Enemy *)0xb;
        func_0x00e899f0();
        pPVar30 = extraout_r1_01;
      }
      pEStack_100 = (Enemy *)0xc;
      pUVar9 = Player::GetTransform(pPVar30,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        pEStack_100 = (Enemy *)0xd;
        func_0x00e899f0();
        pUVar9 = extraout_r1_02;
      }
      pEStack_100 = (Enemy *)0xe;
      auVar50._0_12_ = UnityEngine.Transform::get_position(&UStack_28c,pUVar9);
      auVar50._12_4_ = x;
      uStack_294 = 0;
      uStack_298 = 0;
      uStack_290 = 0;
      pEStack_100 = (Enemy *)0xf;
      UnityEngine.Vector3::_ctor
                (auVar50._0_12_,x,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                 &uStack_298);
      pEStack_100 = (Enemy *)0x10;
      b_02.x = auVar50._12_4_;
      b_02.y = (undefined4)extraout_d2_04;
      b_02.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
      UnityEngine.Vector3::op_Addition
                (&UStack_2b0.m_UnityRuntimeReferenceData.cachedPtr,auVar50._0_12_,b_02,(void *)0x0);
      pTVar31 = pGStack_10c->switchBossLevelTimer;
      if (pTVar31 == (Timer *)0x0) {
        pEStack_100 = (Enemy *)0x11;
        func_0x00e899f0();
        pTVar31 = extraout_r1_04;
      }
      pEStack_100 = (Enemy *)0x12;
      UVar43 = UnityEngine.Transform::get_position(&UStack_2b0,pTVar31);
      pEStack_100 = (Enemy *)0x13;
      b_03.y = (undefined4)extraout_d2_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction(&pvStack_2bc,UVar43,b_03,(void *)0x0);
      uStack_1bc = uStack_2b4;
      UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr = pvStack_2bc;
      uStack_1c0 = uStack_2b8;
      pEStack_100 = (Enemy *)0x14;
      UnityEngine.Vector3::get_sqrMagnitude
                (UVar43,&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
      auVar51._4_4_ = extraout_r0_01;
      auVar51._0_4_ = extraout_r0_01;
      auVar51._12_4_ = extraout_var_05._8_4_;
      auVar51._8_4_ = pGStack_10c->bossArray;
      uVar66 = FloatVectorMult(auVar51._8_8_,auVar51._8_8_,2,0x20);
      if (extraout_r0_01 < (float)uVar66) {
        pTVar31 = pGStack_10c->switchBossLevelTimer;
        if (pTVar31 == (Timer *)0x0) {
          pEStack_100 = (Enemy *)0x15;
          func_0x00e899f0();
          pTVar31 = extraout_r1_05;
        }
        pEStack_100 = (Enemy *)0x16;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_2d4 + 0xc),pTVar31);
        pTVar31 = pGStack_10c->switchBossLevelTimer;
        if (pTVar31 == (Timer *)0x0) {
          pEStack_100 = (Enemy *)0x17;
          func_0x00e899f0();
          pTVar31 = extraout_r1_06;
        }
        pEStack_100 = (Enemy *)0x18;
        UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2d4,pTVar31);
        pEStack_100 = (Enemy *)0x19;
        b_04.y = (undefined4)extraout_d2_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
        auVar52._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2e0,UVar43,b_04,(void *)0x0);
        pEStack_100 = (Enemy *)0x1a;
        __this_00.m_Direction.z = (float)uStack_2dc;
        __this_00.m_Direction.y = (float)uStack_2e0;
        __this_00.m_Origin.y = (float)auStack_2d4._12_4_;
        __this_00.m_Origin.x = (float)&uStack_180;
        __this_00.m_Origin.z = (float)(undefined4)uStack_2c4;
        __this_00.m_Direction.x = (float)uStack_2c4._4_4_;
        direction_00.y = (undefined4)b_04._4_8_;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = (float)((ulonglong)b_04._4_8_ >> 0x20);
        auVar52._12_4_ = extraout_s3_07;
        UnityEngine.Ray::_ctor(__this_00,auVar52._0_12_,direction_00,pvStack_2d8);
        fVar42 = fStack_16c;
        uVar73 = uStack_170;
        pUVar19 = pUStack_174;
        fVar41 = fStack_178;
        pvVar17 = pvStack_17c;
        uVar8 = uStack_180;
        fVar67 = auVar52._0_4_;
        pvVar18 = pGStack_10c->bossArray;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar18);
        iVar36 = *(int *)unaff_r10;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          pEStack_100 = (Enemy *)0x1b;
          fVar67 = (float)func_0x00e97f1c();
          iVar36 = *(int *)unaff_r10;
        }
        iVar36 = *(int *)(iVar36 + 0x50);
        pEStack_100 = (Enemy *)0x1c;
        uVar71 = 0;
        pUVar70 = &UStack_1ac;
        method_00 = (void *)(1 << (*(uint *)(iVar36 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar36 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar36 + 8) & 0x1f));
        ray.m_Direction.y = (float)uVar73;
        ray.m_Direction.x = (float)pUVar19;
        ray.m_Direction.z = fVar42;
        ray.m_Origin.y = (float)pvVar17;
        ray.m_Origin.x = (float)uVar8;
        ray.m_Origin.z = fVar41;
        bVar7 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar70,fVar67,(int)pvVar18,method_00);
        if (bVar7) {
          pEStack_100 = (Enemy *)0x1d;
          __this_01.m_Normal.z = (float)uVar73;
          __this_01.m_Normal.y = (float)pUVar19;
          __this_01.m_FaceID = (int)fVar42;
          __this_01.m_Distance = (float)pUVar70;
          __this_01.m_UV.x = (float)pvVar18;
          __this_01.m_UV.y = (float)method_00;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar71;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_1ac;
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_02;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffccc);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pEStack_100 = (Enemy *)0x1e;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          pEStack_100 = (Enemy *)0x1f;
          pUVar16 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) {
            pEStack_100 = (Enemy *)0x20;
            pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pEStack_100 = (Enemy *)0x21;
          iVar36 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
          iVar23 = *(int *)unaff_r10;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            pEStack_100 = (Enemy *)0x22;
            func_0x00e97f1c();
            iVar23 = *(int *)unaff_r10;
          }
          if (iVar36 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
            pVVar22 = pGStack_10c->flagClock;
            pEStack_100 = (Enemy *)0x23;
            iVar36 = Player::GetUserID(__this_17,(void *)0x0);
            pEStack_100 = (Enemy *)0x24;
            __this_18 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            pEStack_100 = (Enemy *)0x25;
            PlayerHitPlayerRequest::_ctor(__this_18,(short)pVVar22,iVar36,false,4,(void *)0x0);
            if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
              pEStack_100 = (Enemy *)0x26;
              func_0x00e97f1c();
            }
            pEStack_100 = (Enemy *)0x27;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pEStack_100 = (Enemy *)0x28;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pEStack_100 = (Enemy *)0x29;
            pNVar13 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar13 == (NetworkManager *)0x0) {
              pEStack_100 = (Enemy *)0x2a;
              pNVar13 = (NetworkManager *)func_0x00e899f0();
            }
            pEStack_100 = (Enemy *)0x2b;
            NetworkManager::SendRequest(pNVar13,__this_18,(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}
