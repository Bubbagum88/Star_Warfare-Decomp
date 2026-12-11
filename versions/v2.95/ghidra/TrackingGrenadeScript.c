// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingGrenadeScript___ctor (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd82ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::_ctor(TrackingGrenadeScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  undefined8 uStack_1c;
  float fStack_14;
  
  if (cRam0141cbec == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbec = '\x01';
  }
  __this->slimeDamage = 100;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->isLocal = true;
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->targetPos).z = fStack_14;
  puVar1 = PTR_DAT_0127d27c;
  (__this->targetPos).x = (float)(undefined4)uStack_1c;
  (__this->targetPos).y = (float)uStack_1c._4_4_;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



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



// void TrackingGrenadeScript__Explode (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd85a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Explode(TrackingGrenadeScript *__this,void *method)

{
  undefined1 *puVar1;
  byte bVar2;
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
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  GameWorld *__this_11;
  GameWorld *__this_12;
  bool bVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  LocalPlayer *pLVar12;
  LocalPlayer *pLVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  DamageProperty *__this_13;
  int iVar16;
  void *pvVar17;
  float extraout_r0;
  void *pvVar18;
  UnityEngine_Collider *__this_14;
  UnityEngine_Collider *pUVar19;
  System_String *pSVar20;
  Player *__this_15;
  RemotePlayer *pRVar21;
  float extraout_r0_00;
  void *method_00;
  VSClock *pVVar22;
  PlayerHitPlayerRequest *__this_16;
  undefined4 extraout_r0_01;
  int extraout_r0_02;
  UnityEngine_Component *__this_17;
  float distance;
  GameMode *pGVar23;
  int iVar24;
  UnityEngine_Object *pUVar25;
  UnityEngine_Object *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  UILabel *pUVar29;
  PlayerFireRocketRequest *__this_18;
  NetworkManager *pNVar30;
  Player *pPVar31;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  Timer *extraout_r1_02;
  Timer *extraout_r1_03;
  Timer *extraout_r1_04;
  Timer *pTVar32;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 uVar33;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar34;
  uint extraout_r3_06;
  uint extraout_r3_07;
  GameWorld *pGVar35;
  GameWorld *pGVar36;
  Enemy *pEVar37;
  Enemy *pEVar38;
  UnityEngine_Component *pUVar39;
  DamageProperty *pDVar40;
  GameWorld *unaff_r8;
  float fVar41;
  LocalPlayer *unaff_r10;
  undefined4 unaff_r11;
  float fVar42;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar43;
  UnityEngine_Quaternion UVar44;
  undefined4 extraout_s3;
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar48 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar49 [16];
  undefined8 uVar62;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar50 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar51 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float x_00;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_14;
  float d;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined1 auVar60 [16];
  float d_00;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined1 extraout_var_04 [12];
  undefined1 auVar61 [16];
  undefined4 extraout_s4;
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
  float extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  float fVar63;
  undefined8 uVar64;
  undefined8 uVar65;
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
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_RaycastHit *pUVar66;
  undefined4 uVar67;
  undefined4 uVar68;
  void *in_stack_fffffa34;
  undefined1 auStack_5bc [24];
  void *apvStack_5a4 [4];
  undefined1 auStack_594 [12];
  undefined1 auStack_588 [12];
  void *apvStack_57c [3];
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined1 auStack_564 [12];
  undefined1 auStack_558 [12];
  undefined4 uStack_54c;
  undefined4 uStack_548;
  void *pvStack_544;
  undefined4 uStack_540;
  undefined8 uStack_53c;
  undefined1 auStack_534 [12];
  undefined1 auStack_528 [12];
  undefined1 auStack_51c [16];
  undefined4 uStack_50c;
  float fStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  float fStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  float fStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  float fStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  float fStack_4d0;
  int iStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined1 ***pppuStack_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  void *apvStack_498 [3];
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 auStack_480 [8];
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  UnityEngine_Transform UStack_468;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined1 auStack_444 [12];
  undefined8 uStack_438;
  undefined4 uStack_430;
  float fStack_42c;
  LocalPlayer *pLStack_428;
  Enemy *pEStack_424;
  UnityEngine_Component *pUStack_420;
  DamageProperty *pDStack_41c;
  undefined1 **ppuStack_418;
  undefined4 uStack_414;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  void *pvStack_3ac;
  LocalPlayer *apLStack_3a8 [3];
  undefined1 auStack_39c [12];
  UnityEngine_Transform UStack_390;
  void *pvStack_380;
  undefined4 uStack_37c;
  undefined1 auStack_378 [4];
  DamageProperty *pDStack_374;
  UnityEngine_Component *pUStack_370;
  undefined1 auStack_36c [12];
  undefined8 uStack_360;
  undefined4 uStack_358;
  UnityEngine_RaycastHit UStack_354;
  undefined4 uStack_328;
  DamageProperty *pDStack_324;
  LocalPlayer *pLStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  float fStack_314;
  undefined8 uStack_310;
  undefined1 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uVar69;
  void *in_stack_fffffd3c;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  void *pvStack_268;
  undefined1 auStack_264 [16];
  undefined8 uStack_254;
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_240;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  UnityEngine_Transform UStack_21c;
  void *pvStack_20c;
  float fStack_208;
  UnityEngine_Collider *pUStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined1 auStack_1f4 [4];
  DamageProperty *pDStack_1f0;
  GameWorld *pGStack_1ec;
  UnityEngine_Transform UStack_1e8;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [24];
  void *pvStack_1b8;
  DamageProperty *pDStack_1b4;
  GameWorld *pGStack_1b0;
  undefined1 auStack_1ac [24];
  undefined1 auStack_194 [16];
  void *pvStack_184;
  UnityEngine_Transform UStack_17c;
  DamageProperty *pDStack_168;
  Enemy *pEStack_164;
  UnityEngine_Transform UStack_160;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  UnityEngine_RaycastHit UStack_13c;
  undefined4 uStack_110;
  void *pvStack_10c;
  float fStack_108;
  UnityEngine_Collider *pUStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  float fStack_f0;
  UnityEngine_Collider *pUStack_ec;
  undefined1 auStack_e8 [44];
  int iStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  UnityEngine_Collider *pUStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  GameWorld *pGStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_264 + -0x7c;
  pEVar37 = (Enemy *)(uint)bRam0141cbf8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258f2c;
  puStack_70 = &UNK_000dd4c5;
  pGStack_9c = (GameWorld *)__this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (pEVar37 == (Enemy *)0x0) {
    pEVar37 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    bRam0141cbf8 = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_13c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_13c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_13c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_e8._16_4_ = 0.0;
  pvStack_f8 = (void *)0x0;
  uStack_110 = 0;
  UStack_13c.m_Normal.y = 0.0;
  iStack_bc = 0;
  fStack_a8 = 0.0;
  fStack_fc = 0.0;
  uStack_144 = 0;
  pvStack_148 = (void *)0x0;
  uStack_150 = 0;
  UStack_160.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_ac = 0;
  auStack_e8._0_4_ = (void *)0x0;
  uStack_100 = 0;
  UStack_13c.m_Point.x = 0.0;
  uStack_140 = 0;
  uStack_14c = 0;
  UStack_13c.m_Normal.z = UStack_13c.m_Point.y;
  UStack_13c.m_FaceID = (int)UStack_13c.m_Point.z;
  UStack_13c.m_Distance = UStack_13c.m_Normal.x;
  UStack_13c.m_UV.x = UStack_13c.m_Point.y;
  UStack_13c.m_UV.y = UStack_13c.m_Point.z;
  UStack_13c.m_Collider = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  pvStack_10c = (void *)UStack_13c.m_Point.y;
  fStack_108 = UStack_13c.m_Point.z;
  pUStack_104 = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  pvStack_f4 = (void *)UStack_13c.m_Point.y;
  fStack_f0 = UStack_13c.m_Point.z;
  pUStack_ec = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  auStack_e8._4_4_ = UStack_13c.m_Point.y;
  auStack_e8._8_4_ = UStack_13c.m_Point.z;
  auStack_e8._12_4_ = UStack_13c.m_Normal.x;
  auStack_e8._20_4_ = UStack_13c.m_Point.y;
  auStack_e8._24_4_ = UStack_13c.m_Point.z;
  auStack_e8._28_4_ = UStack_13c.m_Normal.x;
  auStack_e8._32_4_ = UStack_13c.m_Point.y;
  auStack_e8._36_4_ = UStack_13c.m_Point.z;
  auStack_e8._40_4_ = UStack_13c.m_Normal.x;
  pvStack_b8 = (void *)UStack_13c.m_Point.y;
  fStack_b4 = UStack_13c.m_Point.z;
  pUStack_b0 = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pGVar35 = (GameWorld *)0xffffffff;
  pEStack_90 = (Enemy *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar40 = (DamageProperty *)auStack_e8;
  if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
  pEStack_90 = (Enemy *)0xffffffff;
  pGStack_98 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
  if (pGStack_98 == (GameWorld *)0x0) {
LAB_000dd64e:
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    pEStack_90 = (Enemy *)pGVar35;
    func_0x00e899f0();
LAB_000dd65e:
    pEStack_90 = (Enemy *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    pEStack_90 = (Enemy *)pDVar40;
    func_0x00e899f0();
  }
  else {
    pEStack_90 = (Enemy *)0xffffffff;
    pLVar12 = GameWorld::GetPlayer(pGStack_98,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pLVar13 = (LocalPlayer *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
    unaff_r10 = (LocalPlayer *)0x0;
    if ((pLVar13 != (LocalPlayer *)0x0) && (pLVar13->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pLVar13;
    }
    pGVar35 = (GameWorld *)0xffffffff;
    if (pGStack_9c->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    unaff_r8 = (GameWorld *)0x0;
    UnityEngine.Transform::get_position(&UStack_160,pGStack_9c->switchBossLevelTimer);
    pEStack_90 = (Enemy *)0xffffffff;
    UVar44 = UnityEngine.Quaternion::get_identity
                       (&UStack_17c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    rotation.x = UVar44.w;
    rotation.y = (undefined4)extraout_d2;
    rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
    rotation.w = (float)extraout_s6;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar44._0_12_,rotation,UStack_160.klass);
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pGStack_9c,(void *)0x0)
    ;
    pEVar37 = pEStack_164;
    pDVar40 = pDStack_168;
    if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000dd65e;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    pGVar35 = (GameWorld *)UStack_160.m_UnityRuntimeReferenceData.instanceID;
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pDVar40 = (DamageProperty *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.Transform::get_parent(pUVar15,(void *)0x0);
    pGVar35 = pGStack_9c;
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd666;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar14,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pEVar37 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)pGVar35,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    unaff_r11 = 0;
    UVar43 = UnityEngine.Transform::get_position(&UStack_17c,pUVar15);
    if (pEVar37 == (Enemy *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    AudioManager::PlaySoundAt
              ((AudioManager *)pEVar37,*(System_String **)PTR_DAT_0127d52c,UVar43,UStack_17c.klass);
    pEStack_90 = (Enemy *)0xffffffff;
    __this_13 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pEStack_90 = (Enemy *)0xffffffff;
    DamageProperty::_ctor(__this_13,(void *)0x0);
    pDVar40 = __this_13;
    unaff_r10 = (LocalPlayer *)UStack_17c.m_UnityRuntimeReferenceData.instanceID;
    if (__this_13 == (DamageProperty *)0x0) goto LAB_000dd64e;
    pGVar35 = (GameWorld *)0xffffffff;
    __this_13->damage = (int)pGStack_9c->flagClock;
    __this_13->isLocal = *(bool *)&pGStack_9c->cmiGifts;
    pEStack_90 = (Enemy *)0xffffffff;
    iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pEVar37 = (Enemy *)(uint)(iVar16 < 0x50);
    __this_13->criticalAttack = iVar16 < 0x50;
    __this_13->wType = pGStack_9c->bossType;
    if (pGStack_9c->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    pEVar37 = (Enemy *)0x0;
    auVar45._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)(auStack_194 + 0xc),pGStack_9c->switchBossLevelTimer);
    unaff_r10 = (LocalPlayer *)PTR_DAT_0127cc1c;
    auVar45._12_4_ = extraout_s3;
    iVar16 = *(int *)PTR_DAT_0127cc1c;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pGStack_9c->bossArray);
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      auVar45._0_4_ = func_0x00e97f1c();
      auVar45._4_12_ = extraout_var;
      iVar16 = *(int *)unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pDVar40 = (DamageProperty *)(1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 0xc) & 0x1f));
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar45._0_12_,auVar45._12_4_,auStack_194._12_4_,pvStack_184);
    puVar7 = PTR_DAT_0127d374;
    puVar6 = PTR_DAT_0127d268;
    puVar4 = PTR_DAT_0127cf98;
    puVar3 = PTR_DAT_0127cac4;
    if (pvVar17 == (void *)0x0) goto LAB_000dd65e;
    pGVar36 = (GameWorld *)0x0;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(GameWorld **)((int)pvVar17 + 0xc) <= (int)pGVar36) break;
      if (*(GameWorld **)((int)pvVar17 + 0xc) <= pGVar36) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e89b48();
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e89944();
      }
      pEVar38 = *(Enemy **)((int)pvVar17 + (int)pGVar36 * 4 + 0x10);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pGStack_9c,(void *)0x0);
      pGVar35 = pGVar36;
      pEVar37 = pEVar38;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_194,pUVar15);
      if (pEVar38 == (Enemy *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar38,(void *)0x0);
      __this_11 = pGStack_9c;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar15);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_11,(void *)0x0)
      ;
      __this_12 = pGStack_9c;
      pGVar35 = __this_11;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pUVar15);
      pEVar37 = (Enemy *)0x0;
      pEStack_90 = (Enemy *)0xffffffff;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction(&pvStack_1b8,UVar43,b,(void *)0x0);
      pGVar35 = pGStack_1b0;
      pDVar40 = pDStack_1b4;
      pEStack_90 = (Enemy *)0xffffffff;
      __this_02.m_Direction.z = (float)pDStack_1b4;
      __this_02.m_Direction.y = (float)pvStack_1b8;
      __this_02.m_Origin.y = (float)auStack_194._0_4_;
      __this_02.m_Origin.x = (float)&iStack_bc;
      __this_02.m_Origin.z = (float)auStack_194._4_4_;
      __this_02.m_Direction.x = (float)auStack_194._8_4_;
      direction.y = (undefined4)b._4_8_;
      direction.x = (float)extraout_s3_01;
      direction.z = (float)((ulonglong)b._4_8_ >> 0x20);
      UnityEngine.Ray::_ctor(__this_02,UVar43,direction,pGStack_1b0);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0)
      ;
      unaff_r8 = __this_12;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1d0 + 0xc),pUVar15);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar38,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1d0,pUVar15);
      pEStack_90 = (Enemy *)0xffffffff;
      b_00.y = (undefined4)extraout_d2_01;
      b_00.x = (float)extraout_s3_02;
      b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction
                         (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_00,(void *)0x0)
      ;
      uStack_140 = uStack_1d4;
      pvStack_148 = UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_144 = uStack_1d8;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar43,&pvStack_148);
      fVar41 = fStack_a8;
      uVar10 = uStack_ac;
      pUVar19 = pUStack_b0;
      iVar16 = *(int *)unaff_r10;
      ray_00.m_Origin.y = (float)pvStack_b8;
      ray_00.m_Origin.x = (float)iStack_bc;
      ray_00.m_Origin.z = fStack_b4;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar16 = *(int *)unaff_r10;
      }
      iVar16 = *(int *)(iVar16 + 0x50);
      unaff_r11 = 0xffffffff;
      fVar42 = SQRT(extraout_r0);
      unaff_r8 = *(GameWorld **)(iVar16 + 0xc);
      pEStack_90 = (Enemy *)0xffffffff;
      uVar69 = 0;
      pUVar66 = (UnityEngine_RaycastHit *)auStack_e8;
      pDVar40 = (DamageProperty *)0x1;
      pGVar35 = (GameWorld *)
                (1 << (*(uint *)(iVar16 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f));
      pEVar37 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)pGVar35);
      pvVar18 = (void *)(1 << (*(uint *)(iVar16 + 0x40) & 0x1f) | (uint)pEVar37);
      ray_00.m_Direction.y = (float)uVar10;
      ray_00.m_Direction.x = (float)pUVar19;
      ray_00.m_Direction.z = fVar41;
      bVar9 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar66,fVar42,(int)fVar42,pvVar18);
      if (bVar9) {
        pEStack_90 = (Enemy *)0xffffffff;
        __this_03.m_Normal.z = (float)uVar10;
        __this_03.m_Normal.y = (float)pUVar19;
        __this_03.m_FaceID = (int)fVar41;
        __this_03.m_Distance = (float)pUVar66;
        __this_03.m_UV.x = fVar42;
        __this_03.m_UV.y = (float)pvVar18;
        __this_03.m_Collider = (UnityEngine_Collider *)uVar69;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)auStack_e8;
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_14 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd3c);
        if (__this_14 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_14,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar35 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        iVar16 = *(int *)unaff_r10;
        uVar67 = extraout_r2_00;
        uVar68 = extraout_r3_00;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r10;
          uVar67 = extraout_r2_01;
          uVar68 = extraout_r3_01;
        }
        if (pGVar35 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0xc)) goto LAB_000dcd4a;
        pEStack_90 = (Enemy *)0xffffffff;
        __this_04.m_Normal.z = (float)uVar10;
        __this_04.m_Normal.y = (float)pUVar19;
        __this_04.m_FaceID = (int)fVar41;
        __this_04.m_Distance = (float)pUVar66;
        __this_04.m_UV.x = fVar42;
        __this_04.m_UV.y = (float)pvVar18;
        __this_04.m_Collider = (UnityEngine_Collider *)uVar69;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)auStack_e8;
        __this_04.m_Normal.x = (float)uVar68;
        __this_04.m_Point.z = (float)uVar67;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffd3c);
        if (pUVar19 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar35 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        iVar16 = *(int *)unaff_r10;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r10;
        }
        if (pGVar35 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0xffffffff;
        pEVar37 = (Enemy *)Enemy::GetEnemyByCollider
                                     ((void *)0x0,(UnityEngine_Collider *)pEVar38,(void *)0x0);
        if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
        if (pSVar20 == (System_String *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar9 = System.String::StartsWith(pSVar20,*(System_String **)puVar4,(void *)0x0);
        if (bVar9) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
          if (pGVar35 == (GameWorld *)0x0) goto LAB_000dd64e;
          pEStack_90 = (Enemy *)0xffffffff;
          pEVar37 = GameWorld::GetEnemyByID(pGVar35,pSVar20,(void *)0x0);
          if (pGStack_9c-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&uStack_a4,8);
          pEStack_90 = (Enemy *)0xffffffff;
          iVar16 = (*(code *)*puStack_a0)(uStack_a4,pEVar37);
          if (iVar16 == 0) {
            if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar15 = Enemy::GetTransform(pEVar37,(void *)0x0);
            if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_1e8,pUVar15);
            pEStack_90 = (Enemy *)0xffffffff;
            UVar43 = UnityEngine.Vector3::get_up(auStack_1f4,(void *)0x0);
            pGVar35 = pGStack_1ec;
            pDVar40 = pDStack_1f0;
            pEStack_90 = (Enemy *)0xffffffff;
            b_01.y = (undefined4)extraout_d2_02;
            b_01.x = (float)extraout_s3_03;
            b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            UnityEngine.Vector3::op_Addition(&fStack_200,UVar43,b_01,(void *)0x0);
            (__this_13->hitpoint).z = fStack_1f8;
            (__this_13->hitpoint).x = fStack_200;
            (__this_13->hitpoint).y = fStack_1fc;
            pEStack_90 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(pEVar37,__this_13,(void *)0x0);
            if (pGStack_9c-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pGStack_9c-><TeamSkills>k__BackingField,(PenerateHitInfo *)pEVar37,
                       *(void **)puVar6);
          }
        }
        else {
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = (GameWorld *)
                    UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)pEVar37,(void *)0x0)
          ;
          iVar16 = *(int *)unaff_r10;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar16 = *(int *)unaff_r10;
          }
          if (pGVar35 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar23 == (GameMode *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar16 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
            if ((iVar16 == 9) && (*(bool *)&pGStack_9c->cmiGifts != false)) {
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar35 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
              damage = *(short *)&pGStack_9c->flagClock;
              pEVar37 = (Enemy *)(int)damage;
              pEStack_90 = (Enemy *)0xffffffff;
              unaff_r8 = (GameWorld *)func_0x00e919f4(*(undefined4 *)puVar7);
              pEStack_90 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)unaff_r8,damage,(int)pGVar35,false,4,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
              pEStack_90 = (Enemy *)0xffffffff;
              pNVar30 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
              if (pNVar30 == (NetworkManager *)0x0) goto LAB_000dd64e;
              pEStack_90 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar30,unaff_r8,(void *)0x0);
            }
          }
        }
      }
      pGVar36 = (GameWorld *)((int)&pGVar36->klass + 1);
    }
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar23 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_90 = (Enemy *)0xffffffff;
    bVar9 = GameMode::IsVSMode(pGVar23,(void *)0x0);
    if ((bVar9) && (*(bool *)&pGStack_9c->cmiGifts != false)) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar35 = (GameWorld *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar36 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar36 == (GameWorld *)0x0) goto LAB_000dd64e;
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pvVar17 = GameWorld::GetRemotePlayers(pGVar36,(void *)0x0);
        if (pvVar17 != (void *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&UStack_21c.m_UnityRuntimeReferenceData.cachedPtr,pvVar17);
          puVar6 = PTR_DAT_0127cc34;
          puVar4 = PTR_DAT_0127cae0;
          puVar3 = PTR_DAT_0127cacc;
          pvStack_f8 = UStack_21c.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_f4 = pvStack_20c;
          fStack_f0 = fStack_208;
          pUStack_ec = pUStack_204;
LAB_000dd0ce:
          pEStack_90 = (Enemy *)0x2c;
          bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&pvStack_f8,*(void **)puVar3);
          if (bVar9) {
            pEStack_90 = (Enemy *)0x2d;
            __this_15 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_f8,*(void **)puVar4);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0x1;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0x2;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pEStack_90 = (Enemy *)0x3;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x4;
            pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar23 == (GameMode *)0x0) {
              pEStack_90 = (Enemy *)0x5;
              pGVar23 = (GameMode *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x6;
            bVar9 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
            if (bVar9) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (GameWorld *)0x0;
          pEVar37 = (Enemy *)0x1;
          pDVar40 = (DamageProperty *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar16 == 0) goto LAB_000dd666;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          pEStack_90 = (Enemy *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar23 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_90 = (Enemy *)0xffffffff;
    bVar9 = GameMode::IsMultiPlayer(pGVar23,(void *)0x0);
    if (!bVar9) {
LAB_000dd60e:
      if (((char)pGStack_9c->bossID != '\0') && (*(char *)&pGStack_9c->cmiGifts != '\0')) {
        pEStack_90 = (Enemy *)0xffffffff;
        CreatePoisonZone((TrackingGrenadeScript *)pGStack_9c,(void *)0xffffffff);
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    pEStack_90 = (Enemy *)0xffffffff;
    pRVar21 = GameWorld::GetRemotePlayerByUserID
                        (pGStack_98,(int)pGStack_9c->cmiSpecialGift,(void *)0x0);
    if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000dd60e;
    pEVar37 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pvVar17 = Player::get_TrackingGrenadeDic((Player *)pRVar21,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      bVar2 = *(byte *)((int)&pGStack_9c->cmiGifts + 1);
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x26);
      pEStack_90 = (Enemy *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,bVar2);
      goto LAB_000dd60e;
    }
  }
  pEStack_90 = pEVar37;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_90 = (Enemy *)0xffffffff;
  pEVar37 = (Enemy *)func_0x000d4334(unaff_r8);
  uStack_2e4 = 0xdd689;
  uStack_310 = unaff_d8;
  puStack_2e8 = puVar1;
  if (cRam0141cc00 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar10;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    cRam0141cc00 = '\x01';
  }
  uStack_328 = 0;
  pDStack_324 = (DamageProperty *)0x0;
  pLStack_320 = (LocalPlayer *)0x0;
  uStack_31c = 0;
  UStack_354.m_UV.x = 0.0;
  UStack_354.m_UV.y = 0.0;
  UStack_354.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_354.m_Normal.y = 0.0;
  UStack_354.m_Normal.z = 0.0;
  UStack_354.m_FaceID = 0;
  UStack_354.m_Distance = 0.0;
  UStack_354.m_Point.x = 0.0;
  UStack_354.m_Point.y = 0.0;
  UStack_354.m_Point.z = 0.0;
  UStack_354.m_Normal.x = 0.0;
  fStack_314 = 0.0;
  uStack_360 = 0;
  uStack_318 = 0;
  uStack_358 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar49._0_8_ = extraout_var_01._0_8_ << 0x20;
  auVar49._12_4_ = extraout_var_01._8_4_;
  auVar49._8_4_ = *(int *)&pEVar37->beWokeUp;
  uVar62 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar49._8_8_,2,0x20);
  if ((float)uVar62 <= 0.2) {
    return;
  }
  fVar41 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(int *)&pEVar37->beWokeUp = extraout_r0_02;
  pTVar32 = (Timer *)(pEVar37->spawnCenter).x;
  pUVar39 = (UnityEngine_Component *)0x0;
  if (pTVar32 != (Timer *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_36c,pTVar32);
    UVar43 = UnityEngine.Vector3::get_up(auStack_378,(void *)0x0);
    b_04.y = (undefined4)extraout_d2_07;
    b_04.x = (float)extraout_s3_07;
    b_04.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
    auVar50._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_390.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_04,(void *)0x0);
    puVar5 = PTR_DAT_0127cc1c;
    auVar50._12_4_ = extraout_s3_08;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar50._0_4_ = func_0x00e97f1c();
      auVar50._4_12_ = extraout_var_02;
    }
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar50._0_12_,auVar50._12_4_,
                         (int)UStack_390.m_UnityRuntimeReferenceData.cachedPtr,pvStack_380);
    puVar6 = PTR_DAT_0127d588;
    puVar4 = PTR_DAT_0127cf98;
    puVar3 = PTR_DAT_0127cb14;
    pUVar39 = pUStack_370;
    pDVar40 = pDStack_374;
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
        __this_17 = *(UnityEngine_Component **)((int)pvVar17 + (int)pEVar38 * 4 + 0x10);
        pEVar37 = pEVar38;
        if (__this_17 == (UnityEngine_Component *)0x0) break;
        pUVar15 = UnityEngine.Component::get_transform(__this_17,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::get_position(&UStack_390,pUVar15);
        UVar43 = UnityEngine.Vector3::get_up(auStack_39c,(void *)0x0);
        b_05.y = (undefined4)extraout_d2_08;
        b_05.x = (float)extraout_s3_09;
        b_05.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar43 = UnityEngine.Vector3::op_Addition(apLStack_3a8,UVar43,b_05,(void *)0x0);
        unaff_r10 = apLStack_3a8[0];
        b_06.y = (undefined4)b_05._4_8_;
        b_06.x = (float)extraout_s3_10;
        b_06.z = (float)((ulonglong)b_05._4_8_ >> 0x20);
        auVar51._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_3b4,UVar43,b_06,(void *)0x0);
        __this_05.m_Direction.z = (float)uStack_3b0;
        __this_05.m_Direction.y = (float)uStack_3b4;
        __this_05.m_Origin.y = (float)UStack_390.m_UnityRuntimeReferenceData.cachedPtr;
        __this_05.m_Origin.x = (float)&uStack_328;
        __this_05.m_Direction.x = (float)uStack_37c;
        __this_05.m_Origin.z = (float)pvStack_380;
        direction_01.y = (undefined4)b_06._4_8_;
        direction_01.x = (float)extraout_s3_11;
        direction_01.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
        auVar51._12_4_ = extraout_s3_11;
        UnityEngine.Ray::_ctor(__this_05,auVar51._0_12_,direction_01,pvStack_3ac);
        b_07.x = auVar51._12_4_;
        b_07.y = (undefined4)direction_01._4_8_;
        b_07.z = (float)((ulonglong)direction_01._4_8_ >> 0x20);
        UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_3c0,auVar51._0_12_,b_07,(void *)0x0);
        uStack_358 = uStack_3b8;
        uStack_360 = uStack_3c0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar43,&uStack_360);
        fVar41 = fStack_314;
        unaff_r11 = uStack_318;
        uVar10 = uStack_31c;
        pLVar12 = pLStack_320;
        pDVar40 = pDStack_324;
        iVar16 = *(int *)puVar5;
        ray_01.m_Origin.y = (float)pDStack_324;
        ray_01.m_Origin.x = (float)uStack_328;
        ray_01.m_Origin.z = (float)pLStack_320;
        if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
          if (*(int *)(iVar16 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar5;
          }
          unaff_r10 = pLVar12;
        }
        fVar63 = SQRT(distance);
        pEVar37 = *(Enemy **)(*(int *)(iVar16 + 0x50) + 4);
        pUVar39 = (UnityEngine_Component *)(1 << ((uint)pEVar37 & 0x1f));
        ray_01.m_Direction.y = (float)unaff_r11;
        ray_01.m_Direction.x = (float)uVar10;
        ray_01.m_Direction.z = fVar41;
        bVar9 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_01,&UStack_354,distance,(int)fVar63,
                           (void *)(1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pUVar39));
        if (!bVar9) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar39 = __this_17;
          if ((pGVar11 == (GameApp *)0x0) ||
             (pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar23 == (GameMode *)0x0))
          break;
          bVar9 = GameMode::IsVSMode(pGVar23,(void *)0x0);
          if (bVar9) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 == (GameApp *)0x0) ||
               (pEVar37 = (Enemy *)GameApp::GetGameWorld(pGVar11,(void *)0x0),
               pEVar37 == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)pEVar37,(void *)0x0);
            pUVar14 = UnityEngine.Component::get_gameObject(__this_17,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
            iVar16 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
            pEVar37 = (Enemy *)GameWorld::GetRemotePlayerByUserID
                                         ((GameWorld *)pEVar37,iVar16,(void *)0x0);
            if (pEVar37 != (Enemy *)0x0) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar23 == (GameMode *)0x0))
              break;
              bVar9 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
              if (bVar9) {
                bVar9 = Player::IsSameTeam((Player *)pEVar37,(Player *)unaff_r10,(void *)0x0);
                if ((fVar63 < fVar42) && (!bVar9)) goto LAB_000ddb46;
              }
              else if (fVar63 < fVar42) {
LAB_000ddb46:
                pUVar39 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar6);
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
            pUVar14 = UnityEngine.Component::get_gameObject(__this_17,(void *)0x0);
            if ((pUVar14 == (UnityEngine_GameObject *)0x0) ||
               (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0),
               pSVar20 == (System_String *)0x0)) break;
            bVar9 = System.String::StartsWith(pSVar20,*(System_String **)puVar4,(void *)0x0);
            if (bVar9) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) break;
              pGVar35 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_17,(void *)0x0);
              pEVar37 = (Enemy *)0x0;
              if (pGVar35 == (GameWorld *)0x0) break;
              pEVar37 = GameWorld::GetEnemyByID(pGVar35,pSVar20,(void *)0x0);
              if (fVar63 < fVar42) {
                pUVar39 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Object::_ctor(pUVar39,(void *)0x0);
                if (pUVar39 == (UnityEngine_Component *)0x0) break;
                (pUVar39->m_UnityRuntimeReferenceData).instanceID = (int)pEVar37;
LAB_000ddb5a:
                fVar42 = fVar63;
              }
            }
          }
        }
        pEVar38 = (Enemy *)((int)&pEVar38->klass + 1);
      } while( true );
    }
  }
  uVar62 = func_0x00e899f0();
  iVar16 = (int)uVar62;
  uStack_414 = 0xddb7b;
  uStack_438 = 0;
  uStack_430 = 0;
  uVar10 = extraout_r2_03;
  fStack_42c = fVar41;
  pLStack_428 = unaff_r10;
  pEStack_424 = pEVar37;
  pUStack_420 = pUVar39;
  pDStack_41c = pDVar40;
  ppuStack_418 = &puStack_2e8;
  UStack_21c.m_UnityRuntimeReferenceData.instanceID = (int)pDVar40;
  if (*(void **)(iVar16 + 0x20) != (void *)0x0) {
    UVar43 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_444,*(void **)(iVar16 + 0x20));
    iStack_4ac = 0xef020d11;
    pvStack_4a8 = (void *)auStack_444._0_4_;
    pvStack_4a4 = (void *)auStack_444._4_4_;
    iStack_4a0 = auStack_444._8_4_;
    uStack_49c = 0;
    b_08.y = (undefined4)extraout_d2_09;
    b_08.x = (float)extraout_s3_12;
    b_08.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    auVar52._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_450,UVar43,b_08,(void *)0x0);
    auVar52._12_4_ = extraout_s3_13;
    uStack_430 = uStack_448;
    uStack_438 = uStack_450;
    uVar8 = uStack_438;
    auVar53._4_12_ = auVar52._4_12_;
    uStack_438._0_4_ = (void *)uStack_450;
    auVar53._0_4_ = (void *)uStack_438;
    auVar54._0_8_ = auVar53._0_8_;
    auVar54._8_4_ = uStack_448;
    auVar54._12_4_ = extraout_s3_13;
    uVar65 = FloatVectorMult(auVar54._0_8_,auVar54._0_8_,2,0x20);
    auVar55._8_8_ = auVar54._8_8_;
    uVar64 = FloatVectorMult(auVar55._8_8_,auVar55._8_8_,2,0x20);
    auVar55._0_8_ = FloatVectorAdd(uVar65,uVar64,2);
    if ((float)auVar55._0_8_ < 1.0) {
      return;
    }
    uStack_438 = uVar8;
    UnityEngine.Vector3::get_normalized
              (auVar55._0_12_,&UStack_468.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar15 = *(UnityEngine_Transform **)(iVar16 + 0x20);
    uVar10 = 0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      auVar56._0_12_ = UnityEngine.Transform::get_position(&UStack_468,pUVar15);
      auVar56._12_4_ = x_00;
      uStack_470 = 0;
      uStack_474 = 0;
      uStack_46c = 0;
      iStack_4ac = 0;
      UnityEngine.Vector3::_ctor
                (auVar56._0_12_,x_00,(float)extraout_d2_10,
                 (float)((ulonglong)extraout_d2_10 >> 0x20),&uStack_474);
      auVar57._4_12_ = auVar56._4_12_;
      auVar57._0_4_ = *(undefined4 *)(iVar16 + 0x4c);
      pvStack_4a4 = (void *)0x0;
      iStack_4ac = uStack_46c;
      auVar58._0_8_ = auVar57._0_8_;
      auVar58._8_8_ = auVar56._8_8_;
      pvStack_4a8 = (void *)auVar57._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_480,auVar58._0_12_,auVar56._12_4_,(void *)0x0);
      auVar59._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar59._4_12_ = extraout_var_03;
      iStack_4ac = uStack_478;
      pvStack_4a4 = (void *)0x0;
      UVar43 = UnityEngine.Vector3::op_Multiply
                         (&uStack_48c,auVar59._0_12_,extraout_var_03._8_4_,(void *)0x0);
      iStack_4ac = UStack_468.m_UnityRuntimeReferenceData.instanceID;
      pvStack_4a8 = (void *)uStack_48c;
      pvStack_4a4 = (void *)uStack_488;
      iStack_4a0 = uStack_484;
      uStack_49c = 0;
      b_09.y = (undefined4)extraout_d2_11;
      b_09.x = (float)extraout_s3_14;
      b_09.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Addition(apvStack_498,UVar43,b_09,(void *)0x0);
      iStack_4ac = 0;
      UnityEngine.Transform::set_position(pUVar15,UVar43,apvStack_498[0]);
      return;
    }
  }
  iVar24 = func_0x00e899f0();
  uStack_4b0 = 0xddc9d;
  uStack_4bc = 0xef020d11;
  uStack_4c0 = 0;
  uStack_4c8 = uVar10;
  uStack_4c4 = unaff_r11;
  pppuStack_4b4 = &ppuStack_418;
  if (cRam0141cbfc == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    iStack_4cc = iVar16;
    uStack_4b8 = (int)((ulonglong)uVar62 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar10;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46c);
    uVar62 = CONCAT44(uStack_4b8,iStack_4cc);
    *(System_String **)PTR_DAT_0127d3f8 = pSVar20;
    cRam0141cbfc = '\x01';
  }
  uStack_4b8 = (undefined4)((ulonglong)uVar62 >> 0x20);
  iStack_4cc = (int)uVar62;
  uStack_50c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_508 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4e4 = 0;
  uStack_500 = 0;
  auStack_51c._12_4_ = (void *)0x0;
  fStack_4d0 = 0.0;
  uStack_4d4 = 0;
  uStack_4fc = uStack_50c;
  fStack_4f8 = fStack_508;
  uStack_4f4 = uStack_504;
  uStack_4f0 = uStack_50c;
  fStack_4ec = fStack_508;
  uStack_4e8 = uStack_504;
  uStack_4e0 = uStack_50c;
  fStack_4dc = fStack_508;
  uStack_4d8 = uStack_504;
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar26 = (UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar26 = pUVar25;
  }
  pUVar26 = UnityEngine.Object::Instantiate((void *)0x0,pUVar26,(void *)0x0);
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if ((pUVar26 != (UnityEngine_Object *)0x0) && (pUVar26->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar14 = (UnityEngine_GameObject *)pUVar26;
  }
  if (*(void **)(iVar24 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_51c,*(void **)(iVar24 + 0x20));
  UVar43 = UnityEngine.Vector3::get_up(auStack_528,(void *)0x0);
  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_534,UVar43,d,(void *)0x0);
  b_10.y = (undefined4)extraout_d2_12;
  b_10.x = (float)extraout_s3_15;
  b_10.z = (float)((ulonglong)extraout_d2_12 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_540,UVar43,b_10,(void *)0x0);
  auVar60._0_12_ = UnityEngine.Vector3::get_down(&uStack_54c,(void *)0x0);
  __this_06.m_Direction.z = (float)uStack_548;
  __this_06.m_Direction.y = (float)uStack_54c;
  __this_06.m_Origin.y = (float)uStack_540;
  __this_06.m_Origin.x = (float)&uStack_4e4;
  __this_06.m_Origin.z = (float)(undefined4)uStack_53c;
  __this_06.m_Direction.x = (float)uStack_53c._4_4_;
  direction_02.y = (undefined4)extraout_d2_13;
  direction_02.x = (float)extraout_s3_16;
  direction_02.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
  auVar60._12_4_ = extraout_s3_16;
  UnityEngine.Ray::_ctor(__this_06,auVar60._0_12_,direction_02,pvStack_544);
  fVar42 = fStack_4d0;
  uVar69 = uStack_4d4;
  uVar10 = uStack_4d8;
  fVar41 = fStack_4dc;
  puVar5 = PTR_DAT_0127cc1c;
  fVar63 = auVar60._0_4_;
  ray_02.m_Origin.y = (float)uStack_4e0;
  ray_02.m_Origin.x = (float)uStack_4e4;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    fVar63 = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar5;
  }
  pUVar66 = (UnityEngine_RaycastHit *)(auStack_51c + 0xc);
  pvVar17 = (void *)(1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 4) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 8) & 0x1f));
  uVar67 = 0x41200000;
  uVar68 = 0;
  ray_02.m_Direction.y = (float)uVar69;
  ray_02.m_Direction.x = (float)uVar10;
  ray_02.m_Direction.z = fVar42;
  ray_02.m_Origin.z = fVar41;
  bVar9 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar66,fVar63,0x41200000,pvVar17);
  if (bVar9) {
    __this_07.m_Normal.z = (float)uVar69;
    __this_07.m_Normal.y = (float)uVar10;
    __this_07.m_FaceID = (int)fVar42;
    __this_07.m_Distance = (float)pUVar66;
    __this_07.m_UV.x = (float)uVar67;
    __this_07.m_UV.y = (float)pvVar17;
    __this_07.m_Collider = (UnityEngine_Collider *)uVar68;
    __this_07.m_Point.y = 0.0;
    __this_07.m_Point.x = (float)(auStack_51c + 0xc);
    __this_07.m_Normal.x = (float)extraout_r3_03;
    __this_07.m_Point.z = (float)extraout_r2_04;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_07,in_stack_fffffa34);
    if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
       (pUVar27 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0),
       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
    iVar28 = *(int *)puVar5;
    uVar33 = extraout_r2_05;
    uVar34 = extraout_r3_04;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar5;
      uVar33 = extraout_r2_06;
      uVar34 = extraout_r3_05;
    }
    if (iVar16 != *(int *)(*(int *)(iVar28 + 0x50) + 8)) {
      __this_08.m_Normal.z = (float)uVar69;
      __this_08.m_Normal.y = (float)uVar10;
      __this_08.m_FaceID = (int)fVar42;
      __this_08.m_Distance = (float)pUVar66;
      __this_08.m_UV.x = (float)uVar67;
      __this_08.m_UV.y = (float)pvVar17;
      __this_08.m_Collider = (UnityEngine_Collider *)uVar68;
      __this_08.m_Point.y = 0.0;
      __this_08.m_Point.x = (float)(auStack_51c + 0xc);
      __this_08.m_Normal.x = (float)uVar34;
      __this_08.m_Point.z = (float)uVar33;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffffa34);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar27 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
      iVar28 = *(int *)puVar5;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)puVar5;
      }
      if (iVar16 != *(int *)(*(int *)(iVar28 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    __this_09.m_Normal.z = (float)uVar69;
    __this_09.m_Normal.y = (float)uVar10;
    __this_09.m_FaceID = (int)fVar42;
    __this_09.m_Distance = (float)pUVar66;
    __this_09.m_UV.x = (float)uVar67;
    __this_09.m_UV.y = (float)pvVar17;
    __this_09.m_Collider = (UnityEngine_Collider *)uVar68;
    __this_09.m_Point.y = (float)(auStack_51c + 0xc);
    __this_09.m_Point.x = (float)auStack_558;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffa34);
    UVar43 = UnityEngine.Vector3::get_up(auStack_564,(void *)0x0);
    UVar43 = UnityEngine.Vector3::op_Multiply(&uStack_570,UVar43,d_00,(void *)0x0);
    uVar10 = 0;
    b_11.y = (undefined4)extraout_d2_14;
    b_11.x = (float)extraout_s3_17;
    b_11.z = (float)((ulonglong)extraout_d2_14 >> 0x20);
    UVar43 = UnityEngine.Vector3::op_Addition(apvStack_57c,UVar43,b_11,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar69 = 0;
    UnityEngine.Transform::set_position(pUVar15,UVar43,apvStack_57c[0]);
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_588,(void *)0x0);
    __this_10.m_Normal.z = (float)uStack_570;
    __this_10.m_Normal.y = (float)uVar69;
    __this_10.m_FaceID = uStack_56c;
    __this_10.m_Distance = (float)uStack_568;
    __this_10.m_UV.x = (float)uVar10;
    __this_10.m_UV.y = (float)pvVar17;
    __this_10.m_Collider = (UnityEngine_Collider *)uVar68;
    __this_10.m_Point.y = (float)(auStack_51c + 0xc);
    __this_10.m_Point.x = (float)auStack_594;
    __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar43 = UnityEngine.RaycastHit::get_normal(__this_10,in_stack_fffffa34);
    toDirection.y = (undefined4)extraout_d2_15;
    toDirection.x = (float)extraout_s3_18;
    toDirection.z = (float)((ulonglong)extraout_d2_15 >> 0x20);
    UVar44 = UnityEngine.Quaternion::FromToRotation(apvStack_5a4,UVar43,toDirection,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar15,UVar44,apvStack_5a4[0]);
  }
LAB_000de02a:
  if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
     (pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0),
     pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_5bc + 0xc),pUVar15);
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_5bc,pUVar15);
      pTVar32 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar41 = extraout_s0;
      Timer::_ctor(pTVar32,(void *)0x0);
      if (pTVar32 != (Timer *)0x0) {
        Timer::SetTimer(pTVar32,fVar41,true,(void *)0x0);
        pUVar29 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (pUVar14,*(void **)PTR_DAT_0127d240);
        if (pUVar29 != (UILabel *)0x0) {
          pUVar29->mMat = *(UnityEngine_Material **)(iVar24 + 0x2c);
          pUVar29->mTex = *(UnityEngine_Texture **)(iVar24 + 0x30);
          puVar5 = PTR_DAT_0127cb14;
          (pUVar29->mColor).r = (float)pTVar32;
          *(undefined1 *)&(pUVar29->mColor).g = *(undefined1 *)(iVar24 + 0x54);
          iVar16 = *(int *)puVar5;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
            bVar9 = GameMode::IsMultiPlayer(pGVar23,(void *)0x0);
            if (bVar9) {
              __this_18 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar61._4_12_ = extraout_var_04;
              auVar61._0_4_ = extraout_s0_00;
              dir.x = extraout_var_04._8_4_;
              dir.y = (float)extraout_s4;
              dir.z = extraout_s5;
              PlayerFireRocketRequest::_ctor
                        (__this_18,0x1a,auVar61._0_12_,dir,(void *)auStack_5bc._12_4_);
              iVar16 = *(int *)puVar5;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pNVar30 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar30 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(pNVar30,__this_18,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar62 = func_0x00e899f0();
  *(int *)((int)uVar62 + 0x24) = (int)((ulonglong)uVar62 >> 0x20);
  return;
code_r0x000dd13c:
  pPVar31 = __this_15;
  if (__this_15 == (Player *)0x0) {
    pEStack_90 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar31 = extraout_r1_01;
  }
  pEStack_90 = (Enemy *)0x8;
  iVar16 = Player::GetUserID(pPVar31,(void *)0x0);
  pEStack_90 = (Enemy *)0x9;
  pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_98,iVar16,(void *)0x0);
  if (pRVar21 != (RemotePlayer *)0x0) {
    pEStack_90 = (Enemy *)0xa;
    bVar9 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLVar12,(void *)0x0);
    if (!bVar9) {
LAB_000dd172:
      pPVar31 = __this_15;
      if (__this_15 == (Player *)0x0) {
        pEStack_90 = (Enemy *)0xb;
        func_0x00e899f0();
        pPVar31 = extraout_r1;
      }
      pEStack_90 = (Enemy *)0xc;
      pUVar15 = Player::GetTransform(pPVar31,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xd;
        func_0x00e899f0();
        pUVar15 = extraout_r1_00;
      }
      pEStack_90 = (Enemy *)0xe;
      auVar46._0_12_ = UnityEngine.Transform::get_position(&UStack_21c,pUVar15);
      auVar46._12_4_ = x;
      uStack_224 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      pEStack_90 = (Enemy *)0xf;
      UnityEngine.Vector3::_ctor
                (auVar46._0_12_,x,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                 &uStack_228);
      pEStack_90 = (Enemy *)0x10;
      UVar43.x = auVar46._12_4_;
      UVar43.y = (undefined4)extraout_d2_04;
      UVar43.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
      UnityEngine.Vector3::op_Addition
                (&UStack_240.m_UnityRuntimeReferenceData.cachedPtr,auVar46._0_12_,UVar43,(void *)0x0
                );
      pTVar32 = pGStack_9c->switchBossLevelTimer;
      if (pTVar32 == (Timer *)0x0) {
        pEStack_90 = (Enemy *)0x11;
        func_0x00e899f0();
        pTVar32 = extraout_r1_02;
      }
      pEStack_90 = (Enemy *)0x12;
      UVar43 = UnityEngine.Transform::get_position(&UStack_240,pTVar32);
      pEStack_90 = (Enemy *)0x13;
      b_02.y = (undefined4)extraout_d2_05;
      b_02.x = (float)extraout_s3_04;
      b_02.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction(&pvStack_24c,UVar43,b_02,(void *)0x0);
      uStack_14c = uStack_244;
      UStack_160.m_UnityRuntimeReferenceData.cachedPtr = pvStack_24c;
      uStack_150 = uStack_248;
      pEStack_90 = (Enemy *)0x14;
      UnityEngine.Vector3::get_sqrMagnitude
                (UVar43,&UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
      auVar47._4_4_ = extraout_r0_00;
      auVar47._0_4_ = extraout_r0_00;
      auVar47._12_4_ = extraout_var_00._8_4_;
      auVar47._8_4_ = pGStack_9c->bossArray;
      uVar62 = FloatVectorMult(auVar47._8_8_,auVar47._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar62) {
        pTVar32 = pGStack_9c->switchBossLevelTimer;
        if (pTVar32 == (Timer *)0x0) {
          pEStack_90 = (Enemy *)0x15;
          func_0x00e899f0();
          pTVar32 = extraout_r1_03;
        }
        pEStack_90 = (Enemy *)0x16;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_264 + 0xc),pTVar32);
        pTVar32 = pGStack_9c->switchBossLevelTimer;
        if (pTVar32 == (Timer *)0x0) {
          pEStack_90 = (Enemy *)0x17;
          func_0x00e899f0();
          pTVar32 = extraout_r1_04;
        }
        pEStack_90 = (Enemy *)0x18;
        UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_264,pTVar32);
        pEStack_90 = (Enemy *)0x19;
        b_03.y = (undefined4)extraout_d2_06;
        b_03.x = (float)extraout_s3_05;
        b_03.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
        auVar48._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_270,UVar43,b_03,(void *)0x0);
        pEStack_90 = (Enemy *)0x1a;
        __this_00.m_Direction.z = (float)uStack_26c;
        __this_00.m_Direction.y = (float)uStack_270;
        __this_00.m_Origin.y = (float)auStack_264._12_4_;
        __this_00.m_Origin.x = (float)&uStack_110;
        __this_00.m_Origin.z = (float)(undefined4)uStack_254;
        __this_00.m_Direction.x = (float)uStack_254._4_4_;
        direction_00.y = (undefined4)b_03._4_8_;
        direction_00.x = (float)extraout_s3_06;
        direction_00.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
        auVar48._12_4_ = extraout_s3_06;
        UnityEngine.Ray::_ctor(__this_00,auVar48._0_12_,direction_00,pvStack_268);
        fVar42 = fStack_fc;
        uVar69 = uStack_100;
        pUVar19 = pUStack_104;
        fVar41 = fStack_108;
        pvVar17 = pvStack_10c;
        uVar10 = uStack_110;
        fVar63 = auVar48._0_4_;
        pvVar18 = pGStack_9c->bossArray;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar18);
        iVar16 = *(int *)unaff_r10;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0x1b;
          fVar63 = (float)func_0x00e97f1c();
          iVar16 = *(int *)unaff_r10;
        }
        iVar16 = *(int *)(iVar16 + 0x50);
        pEStack_90 = (Enemy *)0x1c;
        uVar67 = 0;
        pUVar66 = &UStack_13c;
        method_00 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 8) & 0x1f));
        ray.m_Direction.y = (float)uVar69;
        ray.m_Direction.x = (float)pUVar19;
        ray.m_Direction.z = fVar42;
        ray.m_Origin.y = (float)pvVar17;
        ray.m_Origin.x = (float)uVar10;
        ray.m_Origin.z = fVar41;
        bVar9 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar66,fVar63,(int)pvVar18,method_00);
        if (bVar9) {
          pEStack_90 = (Enemy *)0x1d;
          __this_01.m_Normal.z = (float)uVar69;
          __this_01.m_Normal.y = (float)pUVar19;
          __this_01.m_FaceID = (int)fVar42;
          __this_01.m_Distance = (float)pUVar66;
          __this_01.m_UV.x = (float)pvVar18;
          __this_01.m_UV.y = (float)method_00;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar67;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_13c;
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_02;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffd3c);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pEStack_90 = (Enemy *)0x1e;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          pEStack_90 = (Enemy *)0x1f;
          pUVar14 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) {
            pEStack_90 = (Enemy *)0x20;
            pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pEStack_90 = (Enemy *)0x21;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          iVar24 = *(int *)unaff_r10;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0x22;
            func_0x00e97f1c();
            iVar24 = *(int *)unaff_r10;
          }
          if (iVar16 == *(int *)(*(int *)(iVar24 + 0x50) + 0x24)) {
            pVVar22 = pGStack_9c->flagClock;
            pEStack_90 = (Enemy *)0x23;
            iVar16 = Player::GetUserID(__this_15,(void *)0x0);
            pEStack_90 = (Enemy *)0x24;
            __this_16 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar6);
            pEStack_90 = (Enemy *)0x25;
            PlayerHitPlayerRequest::_ctor(__this_16,(short)pVVar22,iVar16,false,4,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0x26;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0x27;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pEStack_90 = (Enemy *)0x28;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x29;
            pNVar30 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar30 == (NetworkManager *)0x0) {
              pEStack_90 = (Enemy *)0x2a;
              pNVar30 = (NetworkManager *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x2b;
            NetworkManager::SendRequest(pNVar30,__this_16,(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}



// TrackingGrenadeScript_TrackedTarget_o* TrackingGrenadeScript__SearchForEnemy (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd9688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TrackingGrenadeScript_TrackedTarget *
TrackingGrenadeScript::SearchForEnemy(TrackingGrenadeScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  LocalPlayer *pLVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *pvVar9;
  TrackingGrenadeScript_TrackedTarget *__this_06;
  UnityEngine_Transform *pUVar10;
  float distance;
  int iVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  UnityEngine_GameObject *pUVar14;
  System_String *pSVar15;
  GameWorld *__this_07;
  int iVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Collider *pUVar19;
  UnityEngine_GameObject *pUVar20;
  int iVar21;
  Timer *__this_08;
  UILabel *pUVar22;
  PlayerFireRocketRequest *__this_09;
  NetworkManager *__this_10;
  TrackingGrenadeScript_TrackedTarget *extraout_r0_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar23;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar24;
  uint extraout_r3_02;
  uint extraout_r3_03;
  Enemy *pEVar25;
  TrackingGrenadeScript_TrackedTarget *pTVar26;
  undefined4 unaff_r6;
  float fVar27;
  LocalPlayer *unaff_r10;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar28;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined8 uVar42;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar31 [16];
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float x;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_06;
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s4;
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
  float extraout_s5;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  undefined4 uStack000000cc;
  undefined4 uVar47;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar48;
  undefined4 uVar49;
  void *in_stack_fffffd14;
  undefined1 auStack_2dc [24];
  void *apvStack_2c4 [4];
  undefined1 auStack_2b4 [12];
  undefined1 auStack_2a8 [12];
  void *apvStack_29c [3];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined1 auStack_284 [12];
  undefined1 auStack_278 [12];
  undefined4 uStack_26c;
  undefined4 uStack_268;
  void *pvStack_264;
  undefined4 uStack_260;
  undefined8 uStack_25c;
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [16];
  undefined4 uStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  float fStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  float fStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined1 **ppuStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  void *apvStack_1b8 [3];
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [8];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  UnityEngine_Transform UStack_188;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined1 auStack_164 [12];
  undefined8 uStack_158;
  undefined4 uStack_150;
  float fStack_14c;
  LocalPlayer *pLStack_148;
  Enemy *pEStack_144;
  TrackingGrenadeScript_TrackedTarget *pTStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  TrackingGrenadeScript_TrackedTarget *pTStack_110;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  LocalPlayer *apLStack_c8 [3];
  undefined1 auStack_bc [12];
  UnityEngine_Transform UStack_b0;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  TrackingGrenadeScript_TrackedTarget *pTStack_90;
  undefined1 auStack_8c [12];
  undefined8 uStack_80;
  undefined4 uStack_78;
  UnityEngine_RaycastHit UStack_74;
  undefined4 uStack_48;
  undefined4 uStack_44;
  LocalPlayer *pLStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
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
  uStack_48 = 0;
  uStack_44 = 0;
  pLStack_40 = (LocalPlayer *)0x0;
  uStack_3c = 0;
  UStack_74.m_UV.x = 0.0;
  UStack_74.m_UV.y = 0.0;
  UStack_74.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_74.m_Normal.y = 0.0;
  UStack_74.m_Normal.z = 0.0;
  UStack_74.m_FaceID = 0;
  UStack_74.m_Distance = 0.0;
  UStack_74.m_Point.x = 0.0;
  UStack_74.m_Point.y = 0.0;
  UStack_74.m_Point.z = 0.0;
  UStack_74.m_Normal.x = 0.0;
  uStack_34 = 0.0;
  uStack_80 = 0;
  uStack_38 = 0;
  uStack_78 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar29._0_8_ = extraout_var._0_8_ << 0x20;
  auVar29._12_4_ = extraout_var._8_4_;
  auVar29._8_4_ = __this->mUpdateSearchTime;
  uVar42 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar29._8_8_,2,0x20);
  if ((float)uVar42 <= 0.2) {
    return (TrackingGrenadeScript_TrackedTarget *)0x0;
  }
  fVar27 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0_00;
  pTVar26 = (TrackingGrenadeScript_TrackedTarget *)0x0;
  if (__this->proTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8c,__this->proTransform);
    UVar28 = UnityEngine.Vector3::get_up(auStack_98,(void *)0x0);
    b.y = (undefined4)extraout_d2;
    b.x = (float)extraout_s3;
    b.z = (float)((ulonglong)extraout_d2 >> 0x20);
    auVar30._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr,UVar28,b,(void *)0x0);
    puVar2 = PTR_DAT_0127cc1c;
    auVar30._12_4_ = extraout_s3_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar30._0_4_ = func_0x00e97f1c();
      auVar30._4_12_ = extraout_var_00;
    }
    pvVar9 = UnityEngine.Physics::OverlapSphere
                       ((void *)0x0,auVar30._0_12_,auVar30._12_4_,
                        (int)UStack_b0.m_UnityRuntimeReferenceData.cachedPtr,pvStack_a0);
    puVar4 = PTR_DAT_0127d588;
    puVar3 = PTR_DAT_0127cf98;
    puVar1 = PTR_DAT_0127cb14;
    pTVar26 = pTStack_90;
    unaff_r6 = uStack_94;
    if (pvVar9 != (void *)0x0) {
      fVar43 = 9999999.0;
      pEVar25 = (Enemy *)0x0;
      pTStack_110 = (TrackingGrenadeScript_TrackedTarget *)0x0;
      do {
        if ((int)*(Enemy **)((int)pvVar9 + 0xc) <= (int)pEVar25) {
          return pTStack_110;
        }
        if (*(Enemy **)((int)pvVar9 + 0xc) <= pEVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = *(TrackingGrenadeScript_TrackedTarget **)((int)pvVar9 + (int)pEVar25 * 4 + 0x10)
        ;
        __this = (TrackingGrenadeScript *)pEVar25;
        if (__this_06 == (TrackingGrenadeScript_TrackedTarget *)0x0) break;
        pUVar10 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_06,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::get_position(&UStack_b0,pUVar10);
        UVar28 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
        b_00.y = (undefined4)extraout_d2_00;
        b_00.x = (float)extraout_s3_01;
        b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
        UVar28 = UnityEngine.Vector3::op_Addition(apLStack_c8,UVar28,b_00,(void *)0x0);
        unaff_r10 = apLStack_c8[0];
        b_01.y = (undefined4)b_00._4_8_;
        b_01.x = (float)extraout_s3_02;
        b_01.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
        auVar31._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar28,b_01,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_d0;
        __this_00.m_Direction.y = (float)uStack_d4;
        __this_00.m_Origin.y = (float)UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.x = (float)&uStack_48;
        __this_00.m_Direction.x = (float)uStack_9c;
        __this_00.m_Origin.z = (float)pvStack_a0;
        UVar28.y = (undefined4)b_01._4_8_;
        UVar28.x = (float)extraout_s3_03;
        UVar28.z = (float)((ulonglong)b_01._4_8_ >> 0x20);
        auVar31._12_4_ = extraout_s3_03;
        UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar28,pvStack_cc);
        b_02.x = auVar31._12_4_;
        b_02.y = (undefined4)extraout_d2_01;
        b_02.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
        UVar28 = UnityEngine.Vector3::op_Subtraction(&uStack_e0,auVar31._0_12_,b_02,(void *)0x0);
        uStack_78 = uStack_d8;
        uStack_80 = uStack_e0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar28,&uStack_80);
        fVar27 = uStack_34;
        unaff_r11 = uStack_38;
        uVar8 = uStack_3c;
        pLVar6 = pLStack_40;
        unaff_r6 = uStack_44;
        iVar11 = *(int *)puVar2;
        ray.m_Origin.y = (float)uStack_44;
        ray.m_Origin.x = (float)uStack_48;
        ray.m_Origin.z = (float)pLStack_40;
        if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
          if (*(int *)(iVar11 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          unaff_r10 = pLVar6;
        }
        fVar44 = SQRT(distance);
        __this = *(TrackingGrenadeScript **)(*(int *)(iVar11 + 0x50) + 4);
        pTVar26 = (TrackingGrenadeScript_TrackedTarget *)(1 << ((uint)__this & 0x1f));
        ray.m_Direction.y = (float)unaff_r11;
        ray.m_Direction.x = (float)uVar8;
        ray.m_Direction.z = fVar27;
        bVar7 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_74,distance,(int)fVar44,
                           (void *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pTVar26));
        if (!bVar7) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pTVar26 = __this_06;
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
          break;
          bVar7 = GameMode::IsVSMode(pGVar13,(void *)0x0);
          if (bVar7) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar12 == (GameApp *)0x0) ||
               (__this = (TrackingGrenadeScript *)GameApp::GetGameWorld(pGVar12,(void *)0x0),
               (Enemy *)__this == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)__this,(void *)0x0);
            pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_06,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
            pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
            iVar11 = System.Int32::Parse((void *)0x0,pSVar15,(void *)0x0);
            __this = (TrackingGrenadeScript *)
                     GameWorld::GetRemotePlayerByUserID((GameWorld *)__this,iVar11,(void *)0x0);
            if ((Enemy *)__this != (Enemy *)0x0) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
              break;
              bVar7 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
              if (bVar7) {
                bVar7 = Player::IsSameTeam((Player *)__this,(Player *)unaff_r10,(void *)0x0);
                if ((fVar44 < fVar43) && (!bVar7)) goto LAB_000ddb46;
              }
              else if (fVar44 < fVar43) {
LAB_000ddb46:
                pTVar26 = (TrackingGrenadeScript_TrackedTarget *)
                          func_0x00e919f4(*(undefined4 *)puVar4);
                System.Object::_ctor(pTVar26,(void *)0x0);
                if (pTVar26 != (TrackingGrenadeScript_TrackedTarget *)0x0) {
                  pTVar26->remotePlayer = (RemotePlayer *)__this;
                  goto LAB_000ddb5a;
                }
                break;
              }
            }
          }
          else {
            pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_06,(void *)0x0);
            if ((pUVar14 == (UnityEngine_GameObject *)0x0) ||
               (pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0),
               pSVar15 == (System_String *)0x0)) break;
            bVar7 = System.String::StartsWith(pSVar15,*(System_String **)puVar3,(void *)0x0);
            if (bVar7) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 == (GameApp *)0x0) break;
              __this_07 = GameApp::GetGameWorld(pGVar12,(void *)0x0);
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
              __this = (TrackingGrenadeScript *)0x0;
              if (__this_07 == (GameWorld *)0x0) break;
              __this = (TrackingGrenadeScript *)
                       GameWorld::GetEnemyByID(__this_07,pSVar15,(void *)0x0);
              if (fVar44 < fVar43) {
                pTVar26 = (TrackingGrenadeScript_TrackedTarget *)
                          func_0x00e919f4(*(undefined4 *)puVar4);
                System.Object::_ctor(pTVar26,(void *)0x0);
                if (pTVar26 == (TrackingGrenadeScript_TrackedTarget *)0x0) break;
                ((UnityEngine_ReferenceData *)&pTVar26->enemy)->instanceID = (int)__this;
LAB_000ddb5a:
                fVar43 = fVar44;
                pTStack_110 = pTVar26;
              }
            }
          }
        }
        pEVar25 = (Enemy *)((int)&pEVar25->klass + 1);
      } while( true );
    }
  }
  uVar42 = func_0x00e899f0();
  iVar11 = (int)uVar42;
  uStack_134 = 0xddb7b;
  uStack_158 = 0;
  uStack_150 = 0;
  uVar8 = extraout_r2;
  uStack000000cc = unaff_r6;
  fStack_14c = fVar27;
  pLStack_148 = unaff_r10;
  pEStack_144 = (Enemy *)__this;
  pTStack_140 = pTVar26;
  uStack_13c = unaff_r6;
  puStack_138 = auStack_8c + 0x84;
  if (*(void **)(iVar11 + 0x20) != (void *)0x0) {
    UVar28 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_164,*(void **)(iVar11 + 0x20));
    iStack_1cc = 0xef020d11;
    pvStack_1c8 = (void *)auStack_164._0_4_;
    pvStack_1c4 = (void *)auStack_164._4_4_;
    iStack_1c0 = auStack_164._8_4_;
    uStack_1bc = 0;
    b_03.y = (undefined4)extraout_d2_02;
    b_03.x = (float)extraout_s3_04;
    b_03.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    auVar32._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_170,UVar28,b_03,(void *)0x0);
    auVar32._12_4_ = extraout_s3_05;
    uStack_150 = uStack_168;
    uStack_158 = uStack_170;
    uVar5 = uStack_158;
    auVar33._4_12_ = auVar32._4_12_;
    uStack_158._0_4_ = (void *)uStack_170;
    auVar33._0_4_ = (void *)uStack_158;
    auVar34._0_8_ = auVar33._0_8_;
    auVar34._8_4_ = uStack_168;
    auVar34._12_4_ = extraout_s3_05;
    uVar46 = FloatVectorMult(auVar34._0_8_,auVar34._0_8_,2,0x20);
    auVar35._8_8_ = auVar34._8_8_;
    uVar45 = FloatVectorMult(auVar35._8_8_,auVar35._8_8_,2,0x20);
    auVar35._0_8_ = FloatVectorAdd(uVar46,uVar45,2);
    if ((float)auVar35._0_8_ < 1.0) {
      return (TrackingGrenadeScript_TrackedTarget *)0x1;
    }
    uStack_158 = uVar5;
    UnityEngine.Vector3::get_normalized
              (auVar35._0_12_,&UStack_188.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar10 = *(UnityEngine_Transform **)(iVar11 + 0x20);
    uVar8 = 0;
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_188,pUVar10);
      auVar36._12_4_ = x;
      uStack_190 = 0;
      uStack_194 = 0;
      uStack_18c = 0;
      iStack_1cc = 0;
      UnityEngine.Vector3::_ctor
                (auVar36._0_12_,x,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                 &uStack_194);
      auVar37._4_12_ = auVar36._4_12_;
      auVar37._0_4_ = *(undefined4 *)(iVar11 + 0x4c);
      pvStack_1c4 = (void *)0x0;
      iStack_1cc = uStack_18c;
      auVar38._0_8_ = auVar37._0_8_;
      auVar38._8_8_ = auVar36._8_8_;
      pvStack_1c8 = (void *)auVar37._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_1a0,auVar38._0_12_,auVar36._12_4_,(void *)0x0);
      auVar39._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar39._4_12_ = extraout_var_01;
      iStack_1cc = uStack_198;
      pvStack_1c4 = (void *)0x0;
      UVar28 = UnityEngine.Vector3::op_Multiply
                         (&uStack_1ac,auVar39._0_12_,extraout_var_01._8_4_,(void *)0x0);
      iStack_1cc = UStack_188.m_UnityRuntimeReferenceData.instanceID;
      pvStack_1c8 = (void *)uStack_1ac;
      pvStack_1c4 = (void *)uStack_1a8;
      iStack_1c0 = uStack_1a4;
      uStack_1bc = 0;
      b_04.y = (undefined4)extraout_d2_04;
      b_04.x = (float)extraout_s3_06;
      b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
      UVar28 = UnityEngine.Vector3::op_Addition(apvStack_1b8,UVar28,b_04,(void *)0x0);
      iStack_1cc = 0;
      UnityEngine.Transform::set_position(pUVar10,UVar28,apvStack_1b8[0]);
      return (TrackingGrenadeScript_TrackedTarget *)0x0;
    }
  }
  iVar16 = func_0x00e899f0();
  uStack_1d0 = 0xddc9d;
  uStack_1dc = 0xef020d11;
  uStack_1e0 = 0;
  uStack_1e8 = uVar8;
  uStack_1e4 = unaff_r11;
  ppuStack_1d4 = &puStack_138;
  if (cRam0141cbfc == '\x01') {
    pSVar15 = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    iStack_1ec = iVar11;
    uStack_1d8 = (int)((ulonglong)uVar42 >> 0x20);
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
    pSVar15 = (System_String *)func_0x00e8f1d0(0x46c);
    uVar42 = CONCAT44(uStack_1d8,iStack_1ec);
    *(System_String **)PTR_DAT_0127d3f8 = pSVar15;
    cRam0141cbfc = '\x01';
  }
  uStack_1d8 = (undefined4)((ulonglong)uVar42 >> 0x20);
  iStack_1ec = (int)uVar42;
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_228 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_204 = 0;
  uStack_220 = 0;
  auStack_23c._12_4_ = (void *)0x0;
  fStack_1f0 = 0.0;
  uStack_1f4 = 0;
  uStack_21c = uStack_22c;
  fStack_218 = fStack_228;
  uStack_214 = uStack_224;
  uStack_210 = uStack_22c;
  fStack_20c = fStack_228;
  uStack_208 = uStack_224;
  uStack_200 = uStack_22c;
  fStack_1fc = fStack_228;
  uStack_1f8 = uStack_224;
  pUVar17 = UnityEngine.Resources::Load((void *)0x0,pSVar15,(void *)0x0);
  pUVar18 = (UnityEngine_Object *)0x0;
  if ((pUVar17 != (UnityEngine_Object *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar18 = pUVar17;
  }
  pUVar18 = UnityEngine.Object::Instantiate((void *)0x0,pUVar18,(void *)0x0);
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if ((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar14 = (UnityEngine_GameObject *)pUVar18;
  }
  if (*(void **)(iVar16 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_23c,*(void **)(iVar16 + 0x20));
  UVar28 = UnityEngine.Vector3::get_up(auStack_248,(void *)0x0);
  UVar28 = UnityEngine.Vector3::op_Multiply(auStack_254,UVar28,d,(void *)0x0);
  b_05.y = (undefined4)extraout_d2_05;
  b_05.x = (float)extraout_s3_07;
  b_05.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_260,UVar28,b_05,(void *)0x0);
  auVar40._0_12_ = UnityEngine.Vector3::get_down(&uStack_26c,(void *)0x0);
  __this_01.m_Direction.z = (float)uStack_268;
  __this_01.m_Direction.y = (float)uStack_26c;
  __this_01.m_Origin.y = (float)uStack_260;
  __this_01.m_Origin.x = (float)&uStack_204;
  __this_01.m_Origin.z = (float)(undefined4)uStack_25c;
  __this_01.m_Direction.x = (float)uStack_25c._4_4_;
  direction.y = (undefined4)extraout_d2_06;
  direction.x = (float)extraout_s3_08;
  direction.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
  auVar40._12_4_ = extraout_s3_08;
  UnityEngine.Ray::_ctor(__this_01,auVar40._0_12_,direction,pvStack_264);
  fVar43 = fStack_1f0;
  uVar47 = uStack_1f4;
  uVar8 = uStack_1f8;
  fVar27 = fStack_1fc;
  puVar2 = PTR_DAT_0127cc1c;
  fVar44 = auVar40._0_4_;
  ray_00.m_Origin.y = (float)uStack_200;
  ray_00.m_Origin.x = (float)uStack_204;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    fVar44 = (float)func_0x00e97f1c();
    iVar11 = *(int *)puVar2;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_23c + 0xc);
  pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 4) & 0x1f) |
                   1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 8) & 0x1f));
  uVar48 = 0x41200000;
  uVar49 = 0;
  ray_00.m_Direction.y = (float)uVar47;
  ray_00.m_Direction.x = (float)uVar8;
  ray_00.m_Direction.z = fVar43;
  ray_00.m_Origin.z = fVar27;
  bVar7 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,hitInfo,fVar44,0x41200000,pvVar9);
  if (bVar7) {
    __this_02.m_Normal.z = (float)uVar47;
    __this_02.m_Normal.y = (float)uVar8;
    __this_02.m_FaceID = (int)fVar43;
    __this_02.m_Distance = (float)hitInfo;
    __this_02.m_UV.x = (float)uVar48;
    __this_02.m_UV.y = (float)pvVar9;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar49;
    __this_02.m_Point.y = 0.0;
    __this_02.m_Point.x = (float)(auStack_23c + 0xc);
    __this_02.m_Normal.x = (float)extraout_r3;
    __this_02.m_Point.z = (float)extraout_r2_00;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffd14);
    if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
       (pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0),
       pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar11 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
    iVar21 = *(int *)puVar2;
    uVar23 = extraout_r2_01;
    uVar24 = extraout_r3_00;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
      uVar23 = extraout_r2_02;
      uVar24 = extraout_r3_01;
    }
    if (iVar11 != *(int *)(*(int *)(iVar21 + 0x50) + 8)) {
      __this_03.m_Normal.z = (float)uVar47;
      __this_03.m_Normal.y = (float)uVar8;
      __this_03.m_FaceID = (int)fVar43;
      __this_03.m_Distance = (float)hitInfo;
      __this_03.m_UV.x = (float)uVar48;
      __this_03.m_UV.y = (float)pvVar9;
      __this_03.m_Collider = (UnityEngine_Collider *)uVar49;
      __this_03.m_Point.y = 0.0;
      __this_03.m_Point.x = (float)(auStack_23c + 0xc);
      __this_03.m_Normal.x = (float)uVar24;
      __this_03.m_Point.z = (float)uVar23;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd14);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar11 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)puVar2;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar2;
      }
      if (iVar11 != *(int *)(*(int *)(iVar21 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    __this_04.m_Normal.z = (float)uVar47;
    __this_04.m_Normal.y = (float)uVar8;
    __this_04.m_FaceID = (int)fVar43;
    __this_04.m_Distance = (float)hitInfo;
    __this_04.m_UV.x = (float)uVar48;
    __this_04.m_UV.y = (float)pvVar9;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar49;
    __this_04.m_Point.y = (float)(auStack_23c + 0xc);
    __this_04.m_Point.x = (float)auStack_278;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffd14);
    UVar28 = UnityEngine.Vector3::get_up(auStack_284,(void *)0x0);
    UVar28 = UnityEngine.Vector3::op_Multiply(&uStack_290,UVar28,d_00,(void *)0x0);
    uVar8 = 0;
    b_06.y = (undefined4)extraout_d2_07;
    b_06.x = (float)extraout_s3_09;
    b_06.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
    UVar28 = UnityEngine.Vector3::op_Addition(apvStack_29c,UVar28,b_06,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar47 = 0;
    UnityEngine.Transform::set_position(pUVar10,UVar28,apvStack_29c[0]);
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_2a8,(void *)0x0);
    __this_05.m_Normal.z = (float)uStack_290;
    __this_05.m_Normal.y = (float)uVar47;
    __this_05.m_FaceID = uStack_28c;
    __this_05.m_Distance = (float)uStack_288;
    __this_05.m_UV.x = (float)uVar8;
    __this_05.m_UV.y = (float)pvVar9;
    __this_05.m_Collider = (UnityEngine_Collider *)uVar49;
    __this_05.m_Point.y = (float)(auStack_23c + 0xc);
    __this_05.m_Point.x = (float)auStack_2b4;
    __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar28 = UnityEngine.RaycastHit::get_normal(__this_05,in_stack_fffffd14);
    toDirection.y = (undefined4)extraout_d2_08;
    toDirection.x = (float)extraout_s3_10;
    toDirection.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
    value = UnityEngine.Quaternion::FromToRotation(apvStack_2c4,UVar28,toDirection,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar10,value,apvStack_2c4[0]);
  }
LAB_000de02a:
  if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
     (pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0),
     pUVar10 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_2dc + 0xc),pUVar10);
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_2dc,pUVar10);
      __this_08 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar27 = extraout_s0;
      Timer::_ctor(__this_08,(void *)0x0);
      if (__this_08 != (Timer *)0x0) {
        Timer::SetTimer(__this_08,fVar27,true,(void *)0x0);
        pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (pUVar14,*(void **)PTR_DAT_0127d240);
        if (pUVar22 != (UILabel *)0x0) {
          pUVar22->mMat = *(UnityEngine_Material **)(iVar16 + 0x2c);
          pUVar22->mTex = *(UnityEngine_Texture **)(iVar16 + 0x30);
          puVar2 = PTR_DAT_0127cb14;
          (pUVar22->mColor).r = (float)__this_08;
          *(undefined1 *)&(pUVar22->mColor).g = *(undefined1 *)(iVar16 + 0x54);
          iVar11 = *(int *)puVar2;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
            pTVar26 = (TrackingGrenadeScript_TrackedTarget *)(uint)bVar7;
            if (pTVar26 == (TrackingGrenadeScript_TrackedTarget *)0x1) {
              __this_09 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar41._4_12_ = extraout_var_02;
              auVar41._0_4_ = extraout_s0_00;
              dir.x = extraout_var_02._8_4_;
              dir.y = (float)extraout_s4;
              dir.z = extraout_s5;
              PlayerFireRocketRequest::_ctor
                        (__this_09,0x1a,auVar41._0_12_,dir,(void *)auStack_2dc._12_4_);
              iVar11 = *(int *)puVar2;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (__this_10 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                 __this_10 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(__this_10,__this_09,(void *)0x0);
              pTVar26 = extraout_r0_01;
            }
            return pTVar26;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar42 = func_0x00e899f0();
  ((TrackingGrenadeScript_TrackedTarget *)uVar42)[2].monitor = (void *)((ulonglong)uVar42 >> 0x20);
  return (TrackingGrenadeScript_TrackedTarget *)uVar42;
}



// bool TrackingGrenadeScript__Track (TrackingGrenadeScript_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0xd9b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGrenadeScript::Track
               (TrackingGrenadeScript *__this,UnityEngine_Vector3 target,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 uVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  int iVar7;
  void *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  Timer *__this_05;
  UILabel *pUVar11;
  GameApp *pGVar12;
  GameMode *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  System_String *path;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar14;
  uint extraout_r3_02;
  uint extraout_r3_03;
  UnityEngine_GameObject *__this_09;
  UnityEngine_Transform *pUVar15;
  float distance;
  float extraout_s0;
  float fVar16;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float x;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_01;
  float d;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar26 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  float extraout_s5;
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  undefined8 uVar30;
  undefined4 uVar31;
  float fVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  void *in_stack_fffffe44;
  undefined1 auStack_1ac [24];
  void *apvStack_194 [4];
  undefined1 auStack_184 [12];
  undefined1 auStack_178 [12];
  void *apvStack_16c [3];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  void *pvStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [16];
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  TrackingGrenadeScript *pTStack_bc;
  undefined4 uStack_b8;
  void *apvStack_88 [3];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->proTransform != (UnityEngine_Transform *)0x0) {
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_34,__this->proTransform);
    b.y = (undefined4)extraout_d2;
    b.x = (float)extraout_s3;
    b.z = (float)((ulonglong)extraout_d2 >> 0x20);
    auVar18._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar17,b,(void *)0x0);
    auVar18._12_4_ = extraout_s3_00;
    uStack_20 = uStack_38;
    uStack_28 = uStack_40;
    uVar30 = uStack_28;
    auVar19._4_12_ = auVar18._4_12_;
    uStack_28._0_4_ = (void *)uStack_40;
    auVar19._0_4_ = (void *)uStack_28;
    auVar20._0_8_ = auVar19._0_8_;
    auVar20._8_4_ = uStack_38;
    auVar20._12_4_ = extraout_s3_00;
    uVar29 = FloatVectorMult(auVar20._0_8_,auVar20._0_8_,2,0x20);
    auVar21._8_8_ = auVar20._8_8_;
    uVar28 = FloatVectorMult(auVar21._8_8_,auVar21._8_8_,2,0x20);
    auVar21._0_8_ = FloatVectorAdd(uVar29,uVar28,2);
    if ((float)auVar21._0_8_ < 1.0) {
      return true;
    }
    uStack_28 = uVar30;
    UnityEngine.Vector3::get_normalized
              (auVar21._0_12_,&UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar15 = __this->proTransform;
    in_r2 = 0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      auVar22._0_12_ = UnityEngine.Transform::get_position(&UStack_58,pUVar15);
      auVar22._12_4_ = x;
      uStack_60 = 0;
      uStack_64 = 0;
      uStack_5c = 0;
      UnityEngine.Vector3::_ctor
                (auVar22._0_12_,x,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &uStack_64);
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = __this->trackSpeed;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar22._8_8_;
      UnityEngine.Vector3::op_Multiply(auStack_70,auVar24._0_12_,auVar22._12_4_,(void *)0x0);
      auVar25._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar25._4_12_ = extraout_var;
      UVar17 = UnityEngine.Vector3::op_Multiply
                         (auStack_7c,auVar25._0_12_,extraout_var._8_4_,(void *)0x0);
      b_00.y = (undefined4)extraout_d2_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar17 = UnityEngine.Vector3::op_Addition(apvStack_88,UVar17,b_00,(void *)0x0);
      UnityEngine.Transform::set_position(pUVar15,UVar17,apvStack_88[0]);
      return false;
    }
  }
  iVar4 = func_0x00e899f0();
  pTStack_bc = __this;
  uStack_b8 = in_r2;
  if (cRam0141cbfc == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    uVar34 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar34;
    uVar34 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar34;
    uVar34 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar34;
    uVar34 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar34;
    uVar34 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar34;
    uVar34 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar34;
    path = (System_String *)func_0x00e8f1d0(0x46c);
    *(System_String **)PTR_DAT_0127d3f8 = path;
    cRam0141cbfc = '\x01';
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d4 = 0;
  uStack_f0 = 0;
  auStack_10c._12_4_ = (void *)0x0;
  fStack_c0 = 0.0;
  uStack_c4 = 0;
  uStack_ec = uStack_fc;
  fStack_e8 = fStack_f8;
  uStack_e4 = uStack_f4;
  uStack_e0 = uStack_fc;
  fStack_dc = fStack_f8;
  uStack_d8 = uStack_f4;
  uStack_d0 = uStack_fc;
  fStack_cc = fStack_f8;
  uStack_c8 = uStack_f4;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar6 = pUVar5;
  }
  pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar6;
  }
  if (*(void **)(iVar4 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_10c,*(void **)(iVar4 + 0x20))
  ;
  UVar17 = UnityEngine.Vector3::get_up(auStack_118,(void *)0x0);
  UVar17 = UnityEngine.Vector3::op_Multiply(auStack_124,UVar17,d,(void *)0x0);
  b_01.y = (undefined4)extraout_d2_02;
  b_01.x = (float)extraout_s3_02;
  b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_130,UVar17,b_01,(void *)0x0);
  auVar26._0_12_ = UnityEngine.Vector3::get_down(&uStack_13c,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_138;
  __this_00.m_Direction.y = (float)uStack_13c;
  __this_00.m_Origin.y = (float)uStack_130;
  __this_00.m_Origin.x = (float)&uStack_d4;
  __this_00.m_Origin.z = (float)(undefined4)uStack_12c;
  __this_00.m_Direction.x = (float)uStack_12c._4_4_;
  UVar17.y = (undefined4)extraout_d2_03;
  UVar17.x = (float)extraout_s3_03;
  UVar17.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  auVar26._12_4_ = extraout_s3_03;
  UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar17,pvStack_134);
  fVar32 = fStack_c0;
  uVar31 = uStack_c4;
  uVar34 = uStack_c8;
  fVar16 = fStack_cc;
  puVar1 = PTR_DAT_0127cc1c;
  distance = auVar26._0_4_;
  ray.m_Origin.y = (float)uStack_d0;
  ray.m_Origin.x = (float)uStack_d4;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_10c + 0xc);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f) |
                      1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f));
  uVar33 = 0x41200000;
  uVar35 = 0;
  ray.m_Direction.y = (float)uVar31;
  ray.m_Direction.x = (float)uVar34;
  ray.m_Direction.z = fVar32;
  ray.m_Origin.z = fVar16;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x41200000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar31;
    __this_01.m_Normal.y = (float)uVar34;
    __this_01.m_FaceID = (int)fVar32;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar33;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)(auStack_10c + 0xc);
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    pUVar8 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe44);
    if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    iVar10 = *(int *)puVar1;
    uVar13 = extraout_r2_00;
    uVar14 = extraout_r3_00;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
      uVar13 = extraout_r2_01;
      uVar14 = extraout_r3_01;
    }
    if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 8)) {
      __this_02.m_Normal.z = (float)uVar31;
      __this_02.m_Normal.y = (float)uVar34;
      __this_02.m_FaceID = (int)fVar32;
      __this_02.m_Distance = (float)hitInfo;
      __this_02.m_UV.x = (float)uVar33;
      __this_02.m_UV.y = (float)method_00;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar35;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)(auStack_10c + 0xc);
      __this_02.m_Normal.x = (float)uVar14;
      __this_02.m_Point.z = (float)uVar13;
      pUVar8 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe44);
      if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (__this_09 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    __this_03.m_Normal.z = (float)uVar31;
    __this_03.m_Normal.y = (float)uVar34;
    __this_03.m_FaceID = (int)fVar32;
    __this_03.m_Distance = (float)hitInfo;
    __this_03.m_UV.x = (float)uVar33;
    __this_03.m_UV.y = (float)method_00;
    __this_03.m_Collider = (UnityEngine_Collider *)uVar35;
    __this_03.m_Point.y = (float)(auStack_10c + 0xc);
    __this_03.m_Point.x = (float)auStack_148;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffe44);
    UVar17 = UnityEngine.Vector3::get_up(auStack_154,(void *)0x0);
    UVar17 = UnityEngine.Vector3::op_Multiply(&uStack_160,UVar17,d_00,(void *)0x0);
    uVar34 = 0;
    b_02.y = (undefined4)extraout_d2_04;
    b_02.x = (float)extraout_s3_04;
    b_02.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    UVar17 = UnityEngine.Vector3::op_Addition(apvStack_16c,UVar17,b_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar31 = 0;
    UnityEngine.Transform::set_position(pUVar15,UVar17,apvStack_16c[0]);
    pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_178,(void *)0x0);
    __this_04.m_Normal.z = (float)uStack_160;
    __this_04.m_Normal.y = (float)uVar31;
    __this_04.m_FaceID = uStack_15c;
    __this_04.m_Distance = (float)uStack_158;
    __this_04.m_UV.x = (float)uVar34;
    __this_04.m_UV.y = (float)method_00;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar35;
    __this_04.m_Point.y = (float)(auStack_10c + 0xc);
    __this_04.m_Point.x = (float)auStack_184;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar17 = UnityEngine.RaycastHit::get_normal(__this_04,in_stack_fffffe44);
    toDirection.y = (undefined4)extraout_d2_05;
    toDirection.x = (float)extraout_s3_05;
    toDirection.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
    value = UnityEngine.Quaternion::FromToRotation(apvStack_194,UVar17,toDirection,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar15,value,apvStack_194[0]);
  }
LAB_000de02a:
  if ((__this_09 != (UnityEngine_GameObject *)0x0) &&
     (pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
     pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar15);
    pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_1ac,pUVar15);
      __this_05 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar16 = extraout_s0;
      Timer::_ctor(__this_05,(void *)0x0);
      if (__this_05 != (Timer *)0x0) {
        Timer::SetTimer(__this_05,fVar16,true,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (__this_09,*(void **)PTR_DAT_0127d240);
        if (pUVar11 != (UILabel *)0x0) {
          pUVar11->mMat = *(UnityEngine_Material **)(iVar4 + 0x2c);
          pUVar11->mTex = *(UnityEngine_Texture **)(iVar4 + 0x30);
          puVar1 = PTR_DAT_0127cb14;
          (pUVar11->mColor).r = (float)__this_05;
          *(undefined1 *)&(pUVar11->mColor).g = *(undefined1 *)(iVar4 + 0x54);
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_06 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_06 != (GameMode *)0x0))
          {
            bVar2 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
            uVar3 = 0;
            if (bVar2) {
              __this_07 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar27._4_12_ = extraout_var_00;
              auVar27._0_4_ = extraout_s0_00;
              dir.x = extraout_var_00._8_4_;
              dir.y = (float)extraout_s4;
              dir.z = extraout_s5;
              PlayerFireRocketRequest::_ctor
                        (__this_07,0x1a,auVar27._0_12_,dir,(void *)auStack_1ac._12_4_);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (__this_08 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                 __this_08 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
              uVar3 = extraout_r0;
            }
            return (bool)uVar3;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar30 = func_0x00e899f0();
  *(int *)((int)uVar30 + 0x24) = (int)((ulonglong)uVar30 >> 0x20);
  return SUB81(uVar30,0);
}



// void TrackingGrenadeScript__CreatePoisonZone (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd9c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::CreatePoisonZone(TrackingGrenadeScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  int iVar5;
  void *method_00;
  UnityEngine_Collider *pUVar6;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  Timer *__this_05;
  UILabel *pUVar10;
  GameApp *pGVar11;
  GameMode *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  System_String *path;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar12;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar13;
  uint extraout_r3_02;
  uint extraout_r3_03;
  UnityEngine_GameObject *__this_09;
  float distance;
  float extraout_s0;
  float fVar14;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar15;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion value;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  undefined4 uVar19;
  float fVar20;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  void *in_stack_fffffee0;
  undefined1 auStack_110 [24];
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  void *apvStack_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  if (cRam0141cbfc == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar22;
    uVar22 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar22;
    uVar22 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar22;
    path = (System_String *)func_0x00e8f1d0(0x46c);
    *(System_String **)PTR_DAT_0127d3f8 = path;
    cRam0141cbfc = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_54 = 0;
  auStack_70._12_4_ = (void *)0x0;
  fStack_24 = 0.0;
  uStack_28 = 0;
  uStack_50 = uStack_60;
  fStack_4c = fStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  fStack_40 = fStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  fStack_30 = fStack_5c;
  uStack_2c = uStack_58;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar4 = pUVar3;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar4;
  }
  if (__this->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,__this->proTransform);
  UVar15 = UnityEngine.Vector3::get_up(auStack_7c,(void *)0x0);
  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_88,UVar15,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_94,UVar15,b,(void *)0x0);
  auVar16._0_12_ = UnityEngine.Vector3::get_down(&uStack_a0,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_9c;
  __this_00.m_Direction.y = (float)uStack_a0;
  __this_00.m_Origin.y = (float)uStack_94;
  __this_00.m_Origin.x = (float)&uStack_38;
  __this_00.m_Origin.z = (float)(undefined4)uStack_90;
  __this_00.m_Direction.x = (float)uStack_90._4_4_;
  UVar15.y = (float)extraout_s4_00;
  UVar15.x = (float)extraout_s3_00;
  UVar15.z = extraout_s5_00;
  auVar16._12_4_ = extraout_s3_00;
  UnityEngine.Ray::_ctor(__this_00,auVar16._0_12_,UVar15,pvStack_98);
  fVar20 = fStack_24;
  uVar19 = uStack_28;
  uVar22 = uStack_2c;
  fVar14 = fStack_30;
  puVar1 = PTR_DAT_0127cc1c;
  distance = auVar16._0_4_;
  ray.m_Origin.y = (float)uStack_34;
  ray.m_Origin.x = (float)uStack_38;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_70 + 0xc);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f) |
                      1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f));
  uVar21 = 0x41200000;
  uVar23 = 0;
  ray.m_Direction.y = (float)uVar19;
  ray.m_Direction.x = (float)uVar22;
  ray.m_Direction.z = fVar20;
  ray.m_Origin.z = fVar14;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x41200000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar19;
    __this_01.m_Normal.y = (float)uVar22;
    __this_01.m_FaceID = (int)fVar20;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar21;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)(auStack_70 + 0xc);
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    pUVar6 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffee0);
    if ((pUVar6 == (UnityEngine_Collider *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0),
       pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    iVar8 = *(int *)puVar1;
    uVar12 = extraout_r2_00;
    uVar13 = extraout_r3_00;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
      uVar12 = extraout_r2_01;
      uVar13 = extraout_r3_01;
    }
    if (iVar5 != *(int *)(*(int *)(iVar8 + 0x50) + 8)) {
      __this_02.m_Normal.z = (float)uVar19;
      __this_02.m_Normal.y = (float)uVar22;
      __this_02.m_FaceID = (int)fVar20;
      __this_02.m_Distance = (float)hitInfo;
      __this_02.m_UV.x = (float)uVar21;
      __this_02.m_UV.y = (float)method_00;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar23;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)(auStack_70 + 0xc);
      __this_02.m_Normal.x = (float)uVar13;
      __this_02.m_Point.z = (float)uVar12;
      pUVar6 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffee0);
      if ((pUVar6 == (UnityEngine_Collider *)0x0) ||
         (pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0),
         pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar8 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (__this_09 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    __this_03.m_Normal.z = (float)uVar19;
    __this_03.m_Normal.y = (float)uVar22;
    __this_03.m_FaceID = (int)fVar20;
    __this_03.m_Distance = (float)hitInfo;
    __this_03.m_UV.x = (float)uVar21;
    __this_03.m_UV.y = (float)method_00;
    __this_03.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_03.m_Point.y = (float)(auStack_70 + 0xc);
    __this_03.m_Point.x = (float)auStack_ac;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffee0);
    UVar15 = UnityEngine.Vector3::get_up(auStack_b8,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(&uStack_c4,UVar15,d_00,(void *)0x0);
    uVar22 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UVar15 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar15,b_00,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar19 = 0;
    UnityEngine.Transform::set_position(pUVar9,UVar15,apvStack_d0[0]);
    pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_dc,(void *)0x0);
    __this_04.m_Normal.z = (float)uStack_c4;
    __this_04.m_Normal.y = (float)uVar19;
    __this_04.m_FaceID = uStack_c0;
    __this_04.m_Distance = (float)uStack_bc;
    __this_04.m_UV.x = (float)uVar22;
    __this_04.m_UV.y = (float)method_00;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_04.m_Point.y = (float)(auStack_70 + 0xc);
    __this_04.m_Point.x = (float)auStack_e8;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar15 = UnityEngine.RaycastHit::get_normal(__this_04,in_stack_fffffee0);
    toDirection.y = (float)extraout_s4_02;
    toDirection.x = (float)extraout_s3_02;
    toDirection.z = extraout_s5_02;
    value = UnityEngine.Quaternion::FromToRotation(apvStack_f8,UVar15,toDirection,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar9,value,apvStack_f8[0]);
  }
LAB_000de02a:
  if ((__this_09 != (UnityEngine_GameObject *)0x0) &&
     (pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar9);
    pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_110,pUVar9);
      __this_05 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar14 = extraout_s0;
      Timer::_ctor(__this_05,(void *)0x0);
      if (__this_05 != (Timer *)0x0) {
        Timer::SetTimer(__this_05,fVar14,true,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (__this_09,*(void **)PTR_DAT_0127d240);
        if (pUVar10 != (UILabel *)0x0) {
          pUVar10->mMat = (UnityEngine_Material *)__this->slimeDamage;
          pUVar10->mTex = (UnityEngine_Texture *)__this->slimeDisappearTime;
          puVar1 = PTR_DAT_0127cb14;
          (pUVar10->mColor).r = (float)__this_05;
          *(bool *)&(pUVar10->mColor).g = __this->isLocal;
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_06 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_06 != (GameMode *)0x0))
          {
            bVar2 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
            if (bVar2) {
              __this_07 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar17._4_12_ = extraout_var;
              auVar17._0_4_ = extraout_s0_00;
              dir.x = extraout_var._8_4_;
              dir.y = (float)extraout_s4_03;
              dir.z = extraout_s5_03;
              PlayerFireRocketRequest::_ctor
                        (__this_07,0x1a,auVar17._0_12_,dir,(void *)auStack_110._12_4_);
              iVar5 = *(int *)puVar1;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (__this_08 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 __this_08 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar18 = func_0x00e899f0();
  *(int *)((int)uVar18 + 0x24) = (int)((ulonglong)uVar18 >> 0x20);
  return;
}



// void TrackingGrenadeScript__set_GunType (TrackingGrenadeScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xda180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::set_GunType(TrackingGrenadeScript *__this,int value,void *method)

{
  __this->gunType = value;
  return;
}



