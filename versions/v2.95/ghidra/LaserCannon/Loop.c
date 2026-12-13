// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserCannon__Loop (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb8130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Loop(LaserCannon *__this,float deltaTime,void *method)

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
  UnityEngine_Quaternion rhs;
  undefined *puVar1;
  UnityEngine_AudioSource *pUVar2;
  UnityEngine_Texture *pUVar3;
  bool bVar4;
  undefined4 uVar5;
  Player *pPVar6;
  UnityEngine_Transform *pUVar7;
  GameApp *pGVar8;
  GameMode *__this_08;
  int iVar9;
  undefined4 extraout_r0;
  float extraout_r0_00;
  PlayerSkill *__this_09;
  Player *extraout_r0_01;
  WeaponAdjuster *pWVar10;
  Player *extraout_r0_02;
  InputController *extraout_r0_03;
  float extraout_r0_04;
  UserState *pUVar11;
  void *pvVar12;
  Player *extraout_r0_05;
  UnityEngine_Collider *pUVar13;
  undefined4 extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UnityEngine_Object *pUVar14;
  LaserCannon *__this_10;
  undefined4 extraout_r0_09;
  UnityEngine_Shader *pUVar15;
  Player *extraout_r0_10;
  LaserCannon *pLVar16;
  undefined4 extraout_r0_11;
  AudioManager *__this_11;
  void *pvVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_SpriteRenderer *pUVar19;
  float extraout_r0_12;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *extraout_r2_01;
  void *method_02;
  void *method_03;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  Player *pPVar20;
  Player *unaff_r5;
  Player *pPVar21;
  UnityEngine_Camera *method_04;
  InputController *method_05;
  Player *unaff_r10;
  UnityEngine_Vector3 UVar22;
  undefined4 extraout_s3;
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float angle;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float extraout_s3_01;
  UnityEngine_Quaternion UVar28;
  undefined4 extraout_s3_02;
  undefined1 auVar29 [16];
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float x;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float angle_00;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 extraout_d1;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_06;
  float d_00;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar38 [16];
  float x_00;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_12;
  undefined1 extraout_var_02 [12];
  undefined1 auVar43 [16];
  UnityEngine_Quaternion UVar44;
  undefined1 extraout_var_03 [12];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_13;
  undefined1 auVar46 [16];
  float extraout_s3_14;
  undefined1 extraout_var_04 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_15;
  undefined1 auVar48 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_16;
  float d_01;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined1 auVar52 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_00;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float y_01;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float y_02;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float z_01;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s5_14;
  undefined4 extraout_s5_15;
  float z_02;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 uVar55;
  undefined8 unaff_d9;
  float fVar56;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_RaycastHit *pUVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  UnityEngine_Collider *method_06;
  UnityEngine_Transform UStack_680;
  UnityEngine_Transform UStack_664;
  int iStack_654;
  void *pvStack_650;
  undefined8 uStack_64c;
  float fStack_644;
  undefined1 auStack_640 [20];
  float fStack_62c;
  UnityEngine_Transform UStack_628;
  undefined8 uStack_618;
  undefined1 auStack_610 [12];
  UnityEngine_Transform UStack_604;
  undefined4 uStack_5f4;
  void *pvStack_5f0;
  UnityEngine_Vector3 UStack_5ec;
  undefined1 auStack_5e0 [24];
  void *pvStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined1 auStack_5bc [16];
  undefined1 auStack_5ac [20];
  float fStack_598;
  UnityEngine_Vector3 UStack_594;
  float fStack_588;
  UnityEngine_RaycastHit UStack_584;
  float fStack_558;
  float fStack_554;
  float fStack_550;
  UnityEngine_Collider *pUStack_54c;
  undefined4 uStack_548;
  UnityEngine_Transform *pUStack_544;
  undefined8 uStack_540;
  LaserCannon *pLStack_538;
  Player *pPStack_534;
  LaserCannon *pLStack_530;
  float fStack_52c;
  float fStack_528;
  Player *pPStack_524;
  UnityEngine_Texture **ppUStack_520;
  Player *pPStack_51c;
  Player *pPStack_518;
  Player *pPStack_514;
  UnityEngine_Texture *pUStack_510;
  UnityEngine_Texture *pUStack_50c;
  Player *pPStack_508;
  UserState *pUStack_504;
  Player *pPStack_500;
  Player *pPStack_4fc;
  Player *pPStack_4f8;
  UnityEngine_CharacterController *pUStack_4f4;
  float fStack_4f0;
  Player *pPStack_4ec;
  UnityEngine_Transform UStack_4e8;
  Player *pPStack_4d8;
  Player *pPStack_4d4;
  Player *pPStack_4d0;
  UnityEngine_Transform UStack_4cc;
  Player *pPStack_4bc;
  Player *pPStack_4b8;
  UnityEngine_Transform UStack_4b4;
  Player *pPStack_49c;
  UnityEngine_Transform UStack_498;
  undefined1 auStack_488 [8];
  Player *pPStack_480;
  UserState *pUStack_47c;
  undefined1 auStack_478 [4];
  Player *pPStack_474;
  UserState *pUStack_470;
  undefined1 auStack_46c [24];
  Player *pPStack_454;
  undefined1 auStack_450 [12];
  undefined1 auStack_444 [16];
  Timer *pTStack_434;
  Timer *pTStack_430;
  undefined1 auStack_42c [12];
  UnityEngine_Transform UStack_420;
  InputController *pIStack_410;
  Player *pPStack_40c;
  LaserCannon *pLStack_408;
  Player *pPStack_404;
  Player *pPStack_400;
  Player *pPStack_3fc;
  void *pvStack_3f8;
  UnityEngine_GameObject *pUStack_3f4;
  UnityEngine_GameObject *pUVar60;
  InputController *pIVar61;
  Player *pPVar62;
  float fVar63;
  float fVar64;
  void *in_stack_fffffc2c;
  void *apvStack_3b4 [3];
  undefined1 auStack_3a8 [12];
  Player *pPStack_39c;
  void *apvStack_398 [2];
  Player *pPStack_390;
  void *pvStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [24];
  UnityEngine_Transform UStack_368;
  float fStack_358;
  float fStack_354;
  undefined1 auStack_350 [12];
  undefined8 uStack_344;
  float fStack_33c;
  undefined1 auStack_338 [4];
  Player *pPStack_334;
  undefined1 auStack_32c [12];
  undefined8 uStack_320;
  float fStack_318;
  UnityEngine_Transform UStack_314;
  Player *pPStack_304;
  Player *pPStack_300;
  UnityEngine_Transform UStack_2fc;
  UnityEngine_Transform UStack_2e0;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [12];
  undefined1 auStack_2b4 [28];
  undefined1 auStack_298 [12];
  UnityEngine_Transform UStack_28c;
  undefined1 auStack_274 [12];
  undefined1 auStack_268 [16];
  void *apvStack_258 [3];
  UnityEngine_Vector3 UStack_24c;
  UnityEngine_Transform UStack_240;
  void *pvStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [24];
  undefined1 auStack_204 [20];
  float fStack_1f0;
  UnityEngine_Transform UStack_1ec;
  undefined8 uStack_1d4;
  float fStack_1cc;
  undefined1 auStack_1c8 [20];
  float fStack_1b4;
  UnityEngine_Transform UStack_1b0;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [12];
  UnityEngine_Transform UStack_18c;
  undefined4 uStack_17c;
  void *pvStack_178;
  undefined8 uStack_174;
  float fStack_16c;
  undefined1 auStack_168 [16];
  Player *pPStack_158;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [16];
  undefined1 auStack_134 [12];
  undefined8 uStack_128;
  float fStack_120;
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  UnityEngine_Vector3 UStack_104;
  UnityEngine_Vector3 UStack_f8;
  undefined8 uStack_ec;
  float fStack_e4;
  undefined8 uStack_e0;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_RaycastHit UStack_d0;
  UnityEngine_Texture *pUStack_a4;
  UnityEngine_Transform *pUStack_a0;
  UnityEngine_Texture *pUStack_9c;
  UnityEngine_Collider *pUStack_98;
  Player *pPStack_94;
  InputController *pIStack_90;
  UnityEngine_Texture *pUStack_8c;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Texture *pUStack_84;
  UnityEngine_Collider *pUStack_80;
  float fStack_7c;
  UnityEngine_Transform *pUStack_78;
  UnityEngine_Texture *pUStack_74;
  UnityEngine_Collider *pUStack_70;
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Texture *pUStack_68;
  UnityEngine_Collider *pUStack_64;
  UnityEngine_AudioSource *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Collider *pUStack_54;
  Player *pPStack_50;
  Player *pPStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  pvVar17 = (void *)((int)register0x00000054 + -8);
  if (cRam0141c9f8 == '\0') {
    uVar5 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61c);
    *(undefined4 *)PTR_DAT_0127d4c4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar5;
    cRam0141c9f8 = '\x01';
  }
  UStack_d0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_d0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_d0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_7c = 0.0;
  pUStack_8c = (UnityEngine_Texture *)0x0;
  pUStack_a4 = (UnityEngine_Texture *)0x0;
  pUStack_60 = (UnityEngine_AudioSource *)0x0;
  pPStack_4c = (Player *)0x0;
  pIStack_90 = (InputController *)0x0;
  UStack_d0.m_Normal.y = 0.0;
  UStack_d0.m_Point.x = 0.0;
  uStack_e0._0_4_ = 0.0;
  uStack_e0._4_4_ = 0.0;
  uStack_ec._0_4_ = 0.0;
  uStack_ec._4_4_ = 0.0;
  UStack_f8.x = 0.0;
  UStack_f8.y = 0.0;
  UStack_104.x = 0.0;
  UStack_104.y = 0.0;
  auStack_110._0_4_ = (void *)0x0;
  auStack_110._4_4_ = (void *)0x0;
  auStack_11c._0_4_ = (void *)0x0;
  auStack_11c._4_4_ = (void *)0x0;
  uStack_128._0_4_ = 0.0;
  uStack_128._4_4_ = 0.0;
  pPStack_50 = (Player *)0x0;
  pPStack_94 = (Player *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  fStack_e4 = 0.0;
  UStack_f8.z = 0.0;
  UStack_104.z = 0.0;
  auStack_110._8_4_ = 0.0;
  auStack_11c._8_4_ = 0.0;
  fStack_120 = 0.0;
  UStack_d0.m_Normal.z = UStack_d0.m_Point.y;
  UStack_d0.m_FaceID = (int)UStack_d0.m_Point.z;
  UStack_d0.m_Distance = UStack_d0.m_Normal.x;
  UStack_d0.m_UV.x = UStack_d0.m_Point.y;
  UStack_d0.m_UV.y = UStack_d0.m_Point.z;
  UStack_d0.m_Collider = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_a0 = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_9c = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_98 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_88 = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_84 = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_80 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_78 = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_74 = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_70 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_6c = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_68 = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_64 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_5c = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_58 = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_54 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  pPVar6 = (Player *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_05 = method;
  if (__this->player != (Player *)0x0) {
    pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      auVar23._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_134,pUVar7);
      auVar23._12_4_ = extraout_s3;
      if (__this->player != (Player *)0x0) {
        unaff_r5 = (Player *)0x0;
        fStack_d4 = (float)Player::GetUserID(__this->player,(void *)0x0);
        System.Int32::ToString((int)&fStack_d4,(void *)0x0);
        if (pPVar6 != (Player *)0x0) {
          AudioManager::PlaySoundSingleAt
                    ((AudioManager *)pPVar6,*(System_String **)PTR_DAT_0127d4c4,auVar23._0_12_,
                     (System_String *)auStack_134._0_4_,(void *)auStack_134._4_4_);
          pPVar6 = (Player *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            __this_08 = GameApp::GetGameMode(pGVar8,(void *)0x0);
            if (__this_08 != (GameMode *)0x0) {
              unaff_d8._4_4_ = (float)method;
              unaff_d8._0_4_ = method;
              unaff_r5 = (Player *)0x0;
              bVar4 = GameMode::IsVSMode(__this_08,(void *)0x0);
              puVar1 = PTR_DAT_0127cd10;
              if (bVar4) {
                iVar9 = *(int *)PTR_DAT_0127cd10;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar1;
                }
                auVar24._0_8_ =
                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                              *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8));
              }
              else {
                auVar24._0_8_ = 0x4120000041200000;
              }
              fVar56 = __this->chargeEnegy;
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar24._0_8_ =
                   FloatVectorMult(auVar24._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              auVar24._0_8_ =
                   FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar56),auVar24._0_8_
                                  ,2,0x20);
              fVar56 = (float)auVar24._0_8_;
              __this->chargeEnegy = fVar56;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,fVar56,(float)((ulonglong)auVar24._0_8_ >> 0x20),
                         extraout_var._4_4_,(void *)fVar56);
              __this->chargeEnegy = extraout_r0_00;
              if (extraout_r0_00 == 0.0) {
                __this->overHeat = true;
              }
              if (__this->player != (Player *)0x0) {
                func_0x00e97d5c(&uStack_48,4);
                iVar9 = (*(code *)*puStack_44)(uStack_48);
                if (iVar9 == 1) {
                  if (__this->overHeat != false) {
                    func_0x00e97d5c(&uStack_48,5,__this);
                    (*(code *)*puStack_44)(uStack_48);
                    return;
                  }
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  __this->lastChargeTime = extraout_r0_04;
                  if (((*(byte *)(*(int *)pPVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pPVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar8 != (GameApp *)0x0) {
                    pUVar11 = GameApp::GetUserState(pGVar8,(void *)0x0);
                    if (pUVar11 != (UserState *)0x0) {
                      iVar9 = __this->enegyConsume * 5;
                      auVar24._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                      auVar24._0_8_ = FloatVectorMult(auVar24._0_8_,unaff_d8,2,0x20);
                      auVar24._0_8_ = FPToFixed(auVar24._0_8_,0,0,3,0x20);
                      UserState::UseEnegy(pUVar11,(int)auVar24._0_8_,(void *)0x0);
                      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        method_05 = (InputController *)__this->cameraComponent;
                        unaff_r5 = (Player *)0x0;
                        ThirdPersonStandardCameraScript::get_ReticlePosition
                                  ((ThirdPersonStandardCameraScript *)(auStack_144 + 8),
                                   __this->gameCamera);
                        unaff_d8._0_4_ = (void *)auStack_144._8_4_;
                        pPVar6 = (Player *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                          auVar34._0_8_ =
                               ThirdPersonStandardCameraScript::get_ReticlePosition
                                         ((ThirdPersonStandardCameraScript *)auStack_144,
                                          __this->gameCamera);
                          auVar34._8_8_ = extraout_d1;
                          auVar35._4_12_ = auVar34._4_12_;
                          auVar35._0_4_ = auStack_144._4_4_;
                          auVar24._0_8_ = FixedToFP(CONCAT44(pPVar6,pPVar6),0,0,0,0x20);
                          uStack_14c = 0;
                          pvStack_150 = (void *)0x0;
                          auVar36._0_8_ = FloatVectorSub(auVar24._0_8_,auVar35._0_8_,2,0x20);
                          auVar36._8_8_ = extraout_d1;
                          uStack_148 = 0;
                          UnityEngine.Vector3::_ctor
                                    (auVar36._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,
                                     z_00,&pvStack_150);
                          if (method_05 != (InputController *)0x0) {
                            unaff_r10 = (Player *)0x0;
                            UnityEngine.Camera::ScreenToWorldPoint
                                      ((UnityEngine_Camera *)(auStack_168 + 0xc),auVar36._0_12_,
                                       method_05);
                            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar22 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_168,
                                                  __this->cameraTransform);
                              b_02.y = (float)extraout_s4_05;
                              b_02.x = (float)extraout_s3_06;
                              b_02.z = extraout_s5_06;
                              UVar22 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_174,UVar22,b_02,(void *)0x0);
                              fStack_d8 = fStack_16c;
                              uStack_e0._0_4_ = (float)uStack_174;
                              uStack_e0._4_4_ = uStack_174._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar22,&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr);
                              unaff_r5 = (Player *)auStack_168._12_4_;
                              pPVar6 = pPStack_158;
                              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                                UVar22 = UnityEngine.Transform::get_position
                                                   (&UStack_18c,__this->cameraTransform);
                                UVar22 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_198,UVar22,d_00,(void *)0x0);
                                b_03.y = (float)extraout_s4_06;
                                b_03.x = (float)extraout_s3_07;
                                b_03.z = extraout_s5_07;
                                auVar37._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,
                                                UVar22,b_03,(void *)0x0);
                                __this_03.m_Direction.z = (float)uStack_17c;
                                __this_03.m_Direction.y =
                                     (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_03.m_Origin.y =
                                     (float)UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_03.m_Origin.x = (float)&pUStack_60;
                                __this_03.m_Origin.z = (float)(undefined4)uStack_1a0;
                                __this_03.m_Direction.x = (float)uStack_1a0._4_4_;
                                direction.y = (float)b_03.y;
                                direction.x = (float)extraout_s3_08;
                                direction.z = b_03.z;
                                auVar37._12_4_ = extraout_s3_08;
                                UnityEngine.Ray::_ctor
                                          (__this_03,auVar37._0_12_,direction,pvStack_178);
                                unaff_r5 = pPStack_4c;
                                pPVar6 = pPStack_50;
                                pUVar13 = pUStack_54;
                                pUVar3 = pUStack_58;
                                pUVar7 = pUStack_5c;
                                pUVar2 = pUStack_60;
                                puVar1 = PTR_DAT_0127cc1c;
                                iVar9 = *(int *)PTR_DAT_0127cc1c;
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  auVar37._0_4_ = func_0x00e97f1c();
                                  auVar37._4_12_ = extraout_var_00;
                                  iVar9 = *(int *)puVar1;
                                }
                                unaff_r10 = (Player *)&pUStack_8c;
                                iVar9 = *(int *)(iVar9 + 0x50);
                                method_05 = *(InputController **)(iVar9 + 4);
                                pvVar12 = (void *)(1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                                   1 << ((uint)method_05 & 0x1f) |
                                                  1 << (*(uint *)(iVar9 + 8) & 0x1f));
                                fVar56 = 1000.0;
                                fVar64 = 0.0;
                                ray_00.m_Direction.y = (float)pPVar6;
                                ray_00.m_Direction.x = (float)pUVar13;
                                ray_00.m_Direction.z = (float)unaff_r5;
                                ray_00.m_Origin.y = (float)pUVar7;
                                ray_00.m_Origin.x = (float)pUVar2;
                                ray_00.m_Origin.z = (float)pUVar3;
                                pPVar20 = pPVar6;
                                pPVar21 = unaff_r5;
                                pPVar62 = unaff_r10;
                                bVar4 = UnityEngine.Physics::Raycast
                                                  ((void *)0x0,ray_00,
                                                   (UnityEngine_RaycastHit *)unaff_r10,auVar37._0_4_
                                                   ,0x447a0000,pvVar12);
                                if (bVar4) {
                                  __this_04.m_Normal.z = (float)pPVar20;
                                  __this_04.m_Normal.y = (float)pUVar13;
                                  __this_04.m_FaceID = (int)pPVar21;
                                  __this_04.m_Distance = (float)pPVar62;
                                  __this_04.m_UV.x = fVar56;
                                  __this_04.m_UV.y = (float)pvVar12;
                                  __this_04.m_Collider = (UnityEngine_Collider *)fVar64;
                                  __this_04.m_Point.y = (float)&pUStack_8c;
                                  __this_04.m_Point.x = (float)&UStack_1b0;
                                  __this_04.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                                  __this_04.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffc2c);
                                }
                                else {
                                  if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                                  goto LAB_000bcf44;
                                  UnityEngine.Transform::TransformPoint
                                            ((UnityEngine_Transform *)(auStack_1c8 + 0xc),
                                             auVar37._0_4_,auVar37._4_4_,auVar37._8_4_,
                                             __this->cameraTransform);
                                  UStack_1b0.m_UnityRuntimeReferenceData.instanceID =
                                       (int)fStack_1b4;
                                  UStack_1b0._0_8_ = auStack_1c8._12_8_;
                                }
                                (__this->aimTarget).z =
                                     (float)UStack_1b0.m_UnityRuntimeReferenceData.instanceID;
                                (__this->aimTarget).x = (float)UStack_1b0.klass;
                                (__this->aimTarget).y = (float)UStack_1b0.monitor;
                                if ((UnityEngine_Component *)__this->gunfire !=
                                    (UnityEngine_Component *)0x0) {
                                  unaff_r10 = (Player *)(__this->aimTarget).x;
                                  pPVar6 = (Player *)(__this->aimTarget).y;
                                  unaff_r5 = (Player *)(__this->aimTarget).z;
                                  pUVar7 = UnityEngine.Component::get_transform
                                                     ((UnityEngine_Component *)__this->gunfire,
                                                      (void *)0x0);
                                  method_05 = (InputController *)0x0;
                                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                    UVar22 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)auStack_1c8,pUVar7)
                                    ;
                                    b_04.y = (float)extraout_s4_07;
                                    b_04.x = (float)extraout_s3_09;
                                    b_04.z = extraout_s5_08;
                                    UVar22 = UnityEngine.Vector3::op_Subtraction
                                                       (&uStack_1d4,UVar22,b_04,(void *)0x0);
                                    fStack_e4 = fStack_1cc;
                                    uStack_ec._0_4_ = (float)uStack_1d4;
                                    uStack_ec._4_4_ = uStack_1d4._4_4_;
                                    UnityEngine.Vector3::get_normalized
                                              (UVar22,&UStack_1ec.m_UnityRuntimeReferenceData.
                                                       cachedPtr);
                                    if ((UnityEngine_Component *)__this->gunfire !=
                                        (UnityEngine_Component *)0x0) {
                                      unaff_r10 = (Player *)0x0;
                                      method_05 = (InputController *)(__this->aimTarget).x;
                                      pPVar6 = (Player *)(__this->aimTarget).y;
                                      unaff_r5 = (Player *)(__this->aimTarget).z;
                                      pUVar7 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)__this->gunfire,
                                                          (void *)0x0);
                                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                        UVar22 = UnityEngine.Transform::get_position
                                                           (&UStack_1ec,pUVar7);
                                        fVar56 = 0.0;
                                        b_05.y = (float)extraout_s4_08;
                                        b_05.x = (float)extraout_s3_10;
                                        b_05.z = extraout_s5_09;
                                        UVar22 = UnityEngine.Vector3::op_Subtraction
                                                           (auStack_204 + 0xc,UVar22,b_05,
                                                            (void *)0x0);
                                        UStack_f8.z = fStack_1f0;
                                        UStack_f8.x = (float)auStack_204._12_4_;
                                        UStack_f8.y = (float)auStack_204._16_4_;
                                        UnityEngine.Vector3::get_magnitude(UVar22,&UStack_f8);
                                        unaff_r5 = extraout_r0_05;
                                        if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                                          pPVar6 = (Player *)
                                                   UnityEngine.GameObject::get_transform
                                                             (__this->laserObj,(void *)0x0);
                                          if ((UnityEngine_Component *)__this->gunfire !=
                                              (UnityEngine_Component *)0x0) {
                                            pUVar7 = UnityEngine.Component::get_transform
                                                               ((UnityEngine_Component *)
                                                                __this->gunfire,(void *)0x0);
                                            if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                              auVar38._0_12_ =
                                                   UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_204,
                                                              pUVar7);
                                              auVar38._12_4_ = extraout_s3_11;
                                              if (pPVar6 != (Player *)0x0) {
                                                UnityEngine.Transform::set_position
                                                          ((UnityEngine_Transform *)pPVar6,
                                                           auVar38._0_12_,(void *)auStack_204._0_4_)
                                                ;
                                                if (__this->laserObj !=
                                                    (UnityEngine_GameObject *)0x0) {
                                                  pUVar7 = UnityEngine.GameObject::get_transform
                                                                     (__this->laserObj,(void *)0x0);
                                                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                    pUVar60 = (UnityEngine_GameObject *)0x0;
                                                    UnityEngine.Transform::LookAt
                                                              (pUVar7,auVar38._0_12_,
                                                               (void *)(__this->aimTarget).x);
                                                    __this_05.m_Normal.z = (float)UStack_1ec.klass;
                                                    __this_05.m_Normal.y = (float)pUVar60;
                                                    __this_05.m_FaceID = (int)UStack_1ec.monitor;
                                                    __this_05.m_Distance =
                                                         (float)UStack_1ec.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                    __this_05.m_UV.x = fVar56;
                                                    __this_05.m_UV.y = (float)pvVar12;
                                                    __this_05.m_Collider =
                                                         (UnityEngine_Collider *)fVar64;
                                                    __this_05.m_Point.y = 0.0;
                                                    __this_05.m_Point.x = (float)&pUStack_8c;
                                                    __this_05.m_Normal.x = (float)extraout_r3_02;
                                                    __this_05.m_Point.z = (float)extraout_r2_00;
                                                    pUVar13 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_05,in_stack_fffffc2c
                                                                        );
                                                    bVar4 = UnityEngine.Object::op_Inequality
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)pUVar13
                                                                       ,(UnityEngine_Object *)0x0,
                                                                       (void *)0x0);
                                                    if (bVar4) {
                                                      if (__this->laserObj !=
                                                          (UnityEngine_GameObject *)0x0) {
                                                        pPVar6 = (Player *)
                                                                 UnityEngine.GameObject::
                                                                 get_transform(__this->laserObj,
                                                                               (void *)0x0);
                                                        if (__this->laserObj !=
                                                            (UnityEngine_GameObject *)0x0) {
                                                          pUVar7 = UnityEngine.GameObject::
                                                                   get_transform(__this->laserObj,
                                                                                 (void *)0x0);
                                                          if (pUVar7 != (UnityEngine_Transform *)0x0
                                                             ) {
                                                            UnityEngine.Transform::get_localScale
                                                                      ((UnityEngine_Transform *)
                                                                       (auStack_21c + 0xc),pUVar7);
                                                            if (__this->laserObj !=
                                                                (UnityEngine_GameObject *)0x0) {
                                                              unaff_d8._0_4_ =
                                                                   (void *)auStack_21c._12_4_;
                                                              method_05 = (InputController *)0x0;
                                                              pUVar7 = UnityEngine.GameObject::
                                                                       get_transform(__this->
                                                  laserObj,(void *)0x0);
                                                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                    auVar39._0_12_ =
                                                         UnityEngine.Transform::get_localScale
                                                                   ((UnityEngine_Transform *)
                                                                    auStack_21c,pUVar7);
                                                    auVar39._12_4_ = x_00;
                                                    auVar40._4_12_ = auVar39._4_12_;
                                                    auVar40._0_4_ = (float)extraout_r0_05 / 49.0;
                                                    uStack_224 = 0;
                                                    pvStack_228 = (void *)0x0;
                                                    uStack_220 = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (auVar40._0_12_,x_00,y_01,z_01,
                                                               &pvStack_228);
                                                    if (pPVar6 != (Player *)0x0) {
                                                      UnityEngine.Transform::set_localScale
                                                                ((UnityEngine_Transform *)pPVar6,
                                                                 auVar40._0_12_,pvStack_228);
                                                      goto LAB_000bce04;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_000bce04:
                                                    unaff_r5 = (Player *)0x0;
                                                    UnityEngine.Time::get_time
                                                              ((void *)0x0,(void *)0x0);
                                                    auVar41._0_8_ = extraout_var_01._0_8_ << 0x20;
                                                    auVar41._12_4_ = extraout_var_01._8_4_;
                                                    auVar41._8_4_ = __this->lastLaserHitInitiatTime;
                                                    auVar42._4_12_ = auVar41._4_12_;
                                                    auVar42._0_4_ = 0x3cf5c28f;
                                                    auVar43._0_8_ = auVar42._0_8_;
                                                    auVar43._8_8_ =
                                                         FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                                 extraout_r0_06),
                                                                        auVar41._8_8_,2,0x20);
                                                    if ((float)auVar43._8_8_ <= 0.03) {
LAB_000bceac:
                                                      pUVar14 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            PTR_DAT_0127d530,
                                                                           (void *)0x0);
                                                      pUVar18 = (UnityEngine_Object *)0x0;
                                                      if (pUVar14 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar14->klass !=
                                                            *(void **)PTR_DAT_0127c750) {
                                                          pUVar14 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar18 = pUVar14;
                                                      }
                                                      b_08.x = auVar43._12_4_;
                                                      b_08.y = (float)extraout_s4_11;
                                                      b_08.z = extraout_s5_12;
                                                      UnityEngine.Vector3::op_Subtraction
                                                                (apvStack_258,auVar43._0_12_,b_08,
                                                                 (void *)0x0);
                                                      UVar44 = UnityEngine.Quaternion::get_identity
                                                                         (auStack_268,(void *)0x0);
                                                      rotation.x = UVar44.w;
                                                      rotation.y = (float)extraout_s4_12;
                                                      rotation.w = (float)extraout_s6_01;
                                                      rotation.z = (float)extraout_s5_13;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar18,UVar44._0_12_,
                                                                 rotation,apvStack_258[0]);
                                                      return;
                                                    }
                                                    b_06.x = (undefined4)
                                                             ((ulonglong)auVar43._8_8_ >> 0x20);
                                                    b_06.y = (float)extraout_s4_09;
                                                    b_06.z = extraout_s5_10;
                                                    UnityEngine.Vector3::op_Subtraction
                                                              (&UStack_240.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr,auVar43._0_12_,b_06,
                                                               (void *)0x0);
                                                    if (__this->cameraTransform !=
                                                        (UnityEngine_Transform *)0x0) {
                                                      UVar22 = UnityEngine.Transform::get_position
                                                                         (&UStack_240,
                                                                          __this->cameraTransform);
                                                      b_07.y = (float)extraout_s4_10;
                                                      b_07.x = (float)extraout_s3_12;
                                                      b_07.z = extraout_s5_11;
                                                      UVar22 = UnityEngine.Vector3::op_Subtraction
                                                                         (&UStack_24c,UVar22,b_07,
                                                                          (void *)0x0);
                                                      UStack_104.z = UStack_24c.z;
                                                      UStack_104.x = UStack_24c.x;
                                                      UStack_104.y = UStack_24c.y;
                                                      UnityEngine.Vector3::get_sqrMagnitude
                                                                (UVar22,&UStack_104);
                                                      auVar43._12_4_ = extraout_r0_07;
                                                      auVar43._8_4_ = extraout_r0_07;
                                                      auVar43._0_8_ = 0x4110000041100000;
                                                      if (9.0 < extraout_r0_07) {
                                                        auVar43._0_4_ =
                                                             UnityEngine.Time::get_time
                                                                       ((void *)0x0,(void *)0x0);
                                                        auVar43._4_12_ = extraout_var_02;
                                                        __this->lastLaserHitInitiatTime =
                                                             extraout_r0_08;
                                                      }
                                                      goto LAB_000bceac;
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
                      }
                    }
                  }
                }
                else if ((__this->player != (Player *)0x0) &&
                        (__this_09 = Player::GetSkills(__this->player,(void *)0x0),
                        __this_09 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(__this_09,0x1b,(void *)0x0);
                  uVar5 = extraout_s3_00;
                  pWVar10 = Weapon::get_Adjuster((Weapon *)__this,(void *)0x0);
                  unaff_r5 = extraout_r0_01;
                  if (pWVar10 != (WeaponAdjuster *)0x0) {
                    auVar24._0_8_ = CONCAT44(extraout_r0_01,extraout_r0_01);
                    auVar24._8_4_ = 0x3c8efa35;
                    auVar24._12_4_ = uVar5;
                    uVar55 = FloatVectorMult(CONCAT44(extraout_s5,pWVar10->angleOffsetH),
                                             auVar24._8_8_,2,0x20);
                    if (0.0 < (float)extraout_r0_01) {
                      auVar25._4_12_ = auVar24._4_12_;
                      auVar25._0_4_ = 0xbc8efa35;
                      auVar24._0_8_ = auVar25._0_8_;
                    }
                    unaff_d8 = FloatVectorAdd(uVar55,auVar24._0_8_,2);
                    if (__this->player != (Player *)0x0) {
                      unaff_r5 = (Player *)Player::GetTransform(__this->player,(void *)0x0);
                      UVar22 = UnityEngine.Vector3::get_up(auStack_274,(void *)0x0);
                      auVar26._0_12_ =
                           UnityEngine.Vector3::op_UnaryNegation
                                     (&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr,UVar22,
                                      (void *)0x0);
                      auVar26._12_4_ = angle;
                      if (unaff_r5 != (Player *)0x0) {
                        auVar27._0_8_ = auVar26._0_8_;
                        auVar27._8_8_ = auVar26._8_8_;
                        UnityEngine.Transform::RotateAround
                                  ((UnityEngine_Transform *)unaff_r5,auVar27._0_12_,angle,
                                   UStack_28c.m_UnityRuntimeReferenceData.cachedPtr);
                        if ((__this->player != (Player *)0x0) &&
                           (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
                           pUVar7 != (UnityEngine_Transform *)0x0)) {
                          UVar22 = UnityEngine.Transform::get_forward(&UStack_28c,pUVar7);
                          auStack_110._8_4_ = UStack_28c.m_UnityRuntimeReferenceData.instanceID;
                          auStack_110._0_4_ = UStack_28c.klass;
                          auStack_110._4_4_ = UStack_28c.monitor;
                          UnityEngine.Vector3::get_normalized(UVar22,auStack_298);
                          if ((UnityEngine_Component *)__this->gunfire !=
                              (UnityEngine_Component *)0x0) {
                            unaff_r5 = (Player *)
                                       UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this->gunfire,
                                                  (void *)0x0);
                            if (((__this->player != (Player *)0x0) &&
                                (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
                                pUVar7 != (UnityEngine_Transform *)0x0)) &&
                               (UVar44 = UnityEngine.Transform::get_rotation
                                                   ((UnityEngine_Transform *)(auStack_2b4 + 0xc),
                                                    pUVar7), unaff_r5 != (Player *)0x0)) {
                              UnityEngine.Transform::set_rotation
                                        ((UnityEngine_Transform *)unaff_r5,UVar44,
                                         (void *)auStack_2b4._12_4_);
                              if ((UnityEngine_Component *)__this->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                unaff_r10 = (Player *)
                                            UnityEngine.Component::get_transform
                                                      ((UnityEngine_Component *)__this->gunfire,
                                                       (void *)0x0);
                                if (__this->player != (Player *)0x0) {
                                  Player::get_AngleV(__this->player,(void *)0x0);
                                  pPVar6 = extraout_r0_02;
                                  if (((UnityEngine_Component *)__this->gunfire !=
                                       (UnityEngine_Component *)0x0) &&
                                     (pUVar7 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)__this->gunfire,
                                                          (void *)0x0),
                                     pUVar7 != (UnityEngine_Transform *)0x0)) {
                                    UVar22 = UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)auStack_2b4,pUVar7)
                                    ;
                                    UVar22 = UnityEngine.Vector3::op_UnaryNegation
                                                       (auStack_2c0,UVar22,(void *)0x0);
                                    axis.z = extraout_s3_01;
                                    axis.x = UVar22.y;
                                    axis.y = UVar22.z;
                                    UnityEngine.Quaternion::AngleAxis
                                              (auStack_2d0,UVar22.x,axis,(void *)0x0);
                                    if ((UnityEngine_Component *)__this->gunfire !=
                                        (UnityEngine_Component *)0x0) {
                                      method_05 = (InputController *)0x0;
                                      pUVar7 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)__this->gunfire,
                                                          (void *)0x0);
                                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                        UVar28 = UnityEngine.Transform::get_rotation
                                                           (&UStack_2e0,pUVar7);
                                        UVar44.y = (float)extraout_s5_00;
                                        UVar44.x = (float)extraout_s4;
                                        UVar44.z = (float)extraout_s6;
                                        UVar44.w = extraout_s7;
                                        UVar44 = UnityEngine.Quaternion::op_Multiply
                                                           (&UStack_2fc.m_UnityRuntimeReferenceData.
                                                             cachedPtr,UVar28,UVar44,(void *)0x0);
                                        unaff_r5 = (Player *)
                                                   UStack_2e0.m_UnityRuntimeReferenceData.instanceID
                                        ;
                                        pPVar6 = UStack_2e0.monitor;
                                        if (unaff_r10 != (Player *)0x0) {
                                          UnityEngine.Transform::set_rotation
                                                    ((UnityEngine_Transform *)unaff_r10,UVar44,
                                                     UStack_2fc.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                                          if (((UnityEngine_Component *)__this->gunfire !=
                                               (UnityEngine_Component *)0x0) &&
                                             (pUVar7 = UnityEngine.Component::get_transform
                                                                 ((UnityEngine_Component *)
                                                                  __this->gunfire,(void *)0x0),
                                             pUVar7 != (UnityEngine_Transform *)0x0)) {
                                            UVar22 = UnityEngine.Transform::get_forward
                                                               (&UStack_2fc,pUVar7);
                                            auStack_11c._8_4_ =
                                                 UStack_2fc.m_UnityRuntimeReferenceData.instanceID;
                                            auStack_11c._0_4_ = UStack_2fc.klass;
                                            auStack_11c._4_4_ = UStack_2fc.monitor;
                                            UnityEngine.Vector3::get_normalized
                                                      (UVar22,&UStack_314.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                      );
                                            if ((UnityEngine_Component *)__this->gunfire !=
                                                (UnityEngine_Component *)0x0) {
                                              method_05 = (InputController *)0x0;
                                              pUVar7 = UnityEngine.Component::get_transform
                                                                 ((UnityEngine_Component *)
                                                                  __this->gunfire,(void *)0x0);
                                              unaff_r5 = pPStack_300;
                                              pPVar6 = pPStack_304;
                                              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                auVar29._0_12_ =
                                                     UnityEngine.Transform::get_position
                                                               (&UStack_314,pUVar7);
                                                __this_00.m_Direction.z = (float)pPStack_304;
                                                __this_00.m_Direction.y =
                                                     (float)UStack_314.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                                __this_00.m_Origin.y = (float)UStack_314.klass;
                                                __this_00.m_Origin.x = (float)&pUStack_a4;
                                                __this_00.m_Origin.z = (float)UStack_314.monitor;
                                                __this_00.m_Direction.x =
                                                     (float)UStack_314.m_UnityRuntimeReferenceData.
                                                            instanceID;
                                                UVar22.y = (float)extraout_s4_00;
                                                UVar22.x = (float)extraout_s3_02;
                                                UVar22.z = extraout_s5_01;
                                                auVar29._12_4_ = extraout_s3_02;
                                                UnityEngine.Ray::_ctor
                                                          (__this_00,auVar29._0_12_,UVar22,
                                                           pPStack_300);
                                                method_05 = pIStack_90;
                                                pPVar6 = pPStack_94;
                                                pUVar13 = pUStack_98;
                                                puVar1 = PTR_DAT_0127cc1c;
                                                fVar56 = auVar29._0_4_;
                                                iVar9 = *(int *)PTR_DAT_0127cc1c;
                                                ray.m_Origin.y = (float)pUStack_a0;
                                                ray.m_Origin.x = (float)pUStack_a4;
                                                ray.m_Origin.z = (float)pUStack_9c;
                                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                                  fVar56 = (float)func_0x00e97f1c();
                                                  iVar9 = *(int *)puVar1;
                                                }
                                                iVar9 = *(int *)(iVar9 + 0x50);
                                                unaff_r5 = (Player *)(*(uint *)(iVar9 + 8) & 0x1f);
                                                pvVar12 = (void *)(1 << (*(uint *)(iVar9 + 0x10) &
                                                                        0x1f) |
                                                                   1 << (*(uint *)(iVar9 + 4) & 0x1f
                                                                        ) | 1 << (int)unaff_r5);
                                                pUVar57 = &UStack_d0;
                                                fVar64 = 1000.0;
                                                fVar63 = 0.0;
                                                ray.m_Direction.y = (float)pPVar6;
                                                ray.m_Direction.x = (float)pUVar13;
                                                ray.m_Direction.z = (float)method_05;
                                                pPVar20 = pPVar6;
                                                pIVar61 = method_05;
                                                bVar4 = UnityEngine.Physics::Raycast
                                                                  ((void *)0x0,ray,pUVar57,fVar56,
                                                                   0x447a0000,pvVar12);
                                                unaff_r10 = pPStack_300;
                                                if (bVar4) {
                                                  __this_01.m_Normal.z = (float)pPVar20;
                                                  __this_01.m_Normal.y = (float)pUVar13;
                                                  __this_01.m_FaceID = (int)pIVar61;
                                                  __this_01.m_Distance = (float)pUVar57;
                                                  __this_01.m_UV.x = fVar64;
                                                  __this_01.m_UV.y = (float)pvVar12;
                                                  __this_01.m_Collider =
                                                       (UnityEngine_Collider *)fVar63;
                                                  __this_01.m_Point.y = (float)&UStack_d0;
                                                  __this_01.m_Point.x = (float)&uStack_320;
                                                  __this_01.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3 << 0x20);
                                                  __this_01.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3 << 0x20)
                                                                   >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_01,in_stack_fffffc2c);
                                                  (__this->aimTarget).z = fStack_318;
                                                  (__this->aimTarget).x =
                                                       (float)(undefined4)uStack_320;
                                                  (__this->aimTarget).y = (float)uStack_320._4_4_;
LAB_000bc77a:
                                                  if ((UnityEngine_Component *)__this->gunfire !=
                                                      (UnityEngine_Component *)0x0) {
                                                    unaff_r5 = (Player *)(__this->aimTarget).x;
                                                    pPVar6 = (Player *)(__this->aimTarget).y;
                                                    method_05 = (InputController *)0x0;
                                                    pUVar7 = UnityEngine.Component::get_transform
                                                                       ((UnityEngine_Component *)
                                                                        __this->gunfire,(void *)0x0)
                                                    ;
                                                    if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                      UVar22 = UnityEngine.Transform::get_position
                                                                         ((UnityEngine_Transform *)
                                                                          auStack_350,pUVar7);
                                                      fVar56 = 0.0;
                                                      b_00.y = (float)extraout_s4_02;
                                                      b_00.x = (float)extraout_s3_04;
                                                      b_00.z = extraout_s5_03;
                                                      UVar22 = UnityEngine.Vector3::op_Subtraction
                                                                         (&UStack_368.
                                                                                                                                                      
                                                  m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_00,
                                                  (void *)0x0);
                                                  fStack_120 = fStack_354;
                                                  uStack_128._0_4_ =
                                                       (float)UStack_368.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                  uStack_128._4_4_ = fStack_358;
                                                  UnityEngine.Vector3::get_magnitude
                                                            (UVar22,&uStack_128);
                                                  method_05 = extraout_r0_03;
                                                  if (__this->laserObj !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pPVar6 = (Player *)
                                                             UnityEngine.GameObject::get_transform
                                                                       (__this->laserObj,(void *)0x0
                                                                       );
                                                    if (((UnityEngine_Component *)__this->gunfire !=
                                                         (UnityEngine_Component *)0x0) &&
                                                       (pUVar7 = UnityEngine.Component::
                                                                 get_transform((
                                                  UnityEngine_Component *)__this->gunfire,
                                                  (void *)0x0),
                                                  pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                    auVar31._0_12_ =
                                                         UnityEngine.Transform::get_position
                                                                   (&UStack_368,pUVar7);
                                                    auVar31._12_4_ = extraout_s3_05;
                                                    if (pPVar6 != (Player *)0x0) {
                                                      UnityEngine.Transform::set_position
                                                                ((UnityEngine_Transform *)pPVar6,
                                                                 auVar31._0_12_,UStack_368.klass);
                                                      if ((__this->laserObj !=
                                                           (UnityEngine_GameObject *)0x0) &&
                                                         (pUVar7 = UnityEngine.GameObject::
                                                                   get_transform(__this->laserObj,
                                                                                 (void *)0x0),
                                                         pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                        pUVar60 = (UnityEngine_GameObject *)0x0;
                                                        UnityEngine.Transform::LookAt
                                                                  (pUVar7,auVar31._0_12_,
                                                                   (void *)(__this->aimTarget).x);
                                                        __this_02.m_Normal.z =
                                                             (float)auStack_350._0_4_;
                                                        __this_02.m_Normal.y = (float)pUVar60;
                                                        __this_02.m_FaceID = auStack_350._4_4_;
                                                        __this_02.m_Distance =
                                                             (float)auStack_350._8_4_;
                                                        __this_02.m_UV.x = fVar56;
                                                        __this_02.m_UV.y = (float)pvVar12;
                                                        __this_02.m_Collider =
                                                             (UnityEngine_Collider *)fVar63;
                                                        __this_02.m_Point.y = 0.0;
                                                        __this_02.m_Point.x = (float)&UStack_d0;
                                                        __this_02.m_Normal.x = (float)extraout_r3_00
                                                        ;
                                                        __this_02.m_Point.z = (float)extraout_r2;
                                                        pUVar13 = UnityEngine.RaycastHit::
                                                                  get_collider(__this_02,
                                                                               in_stack_fffffc2c);
                                                        bVar4 = UnityEngine.Object::op_Inequality
                                                                          ((void *)0x0,
                                                                           (UnityEngine_Object *)
                                                                           pUVar13,(
                                                  UnityEngine_Object *)0x0,(void *)0x0);
                                                  if (bVar4) {
                                                    if (__this->laserObj !=
                                                        (UnityEngine_GameObject *)0x0) {
                                                      pPVar6 = (Player *)
                                                               UnityEngine.GameObject::get_transform
                                                                         (__this->laserObj,
                                                                          (void *)0x0);
                                                      if ((__this->laserObj !=
                                                           (UnityEngine_GameObject *)0x0) &&
                                                         (pUVar7 = UnityEngine.GameObject::
                                                                   get_transform(__this->laserObj,
                                                                                 (void *)0x0),
                                                         pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                        UnityEngine.Transform::get_localScale
                                                                  ((UnityEngine_Transform *)
                                                                   (auStack_380 + 0xc),pUVar7);
                                                        if (__this->laserObj !=
                                                            (UnityEngine_GameObject *)0x0) {
                                                          unaff_r5 = (Player *)0x0;
                                                          pUVar7 = UnityEngine.GameObject::
                                                                   get_transform(__this->laserObj,
                                                                                 (void *)0x0);
                                                          if (pUVar7 != (UnityEngine_Transform *)0x0
                                                             ) {
                                                            auVar30._0_12_ =
                                                                 UnityEngine.Transform::
                                                                 get_localScale((
                                                  UnityEngine_Transform *)auStack_380,pUVar7);
                                                  auVar30._12_4_ = x;
                                                  auVar31._4_12_ = auVar30._4_12_;
                                                  auVar31._0_4_ = (float)extraout_r0_03 / 49.0;
                                                  uStack_388 = 0;
                                                  pvStack_38c = (void *)0x0;
                                                  uStack_384 = 0;
                                                  UnityEngine.Vector3::_ctor
                                                            (auVar31._0_12_,x,y,z,&pvStack_38c);
                                                  if (pPVar6 != (Player *)0x0) {
                                                    UnityEngine.Transform::set_localScale
                                                              ((UnityEngine_Transform *)pPVar6,
                                                               auVar31._0_12_,pvStack_38c);
                                                    goto LAB_000bc8ee;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_000bc8ee:
                                                    method_05 = (InputController *)0x0;
                                                    pPVar6 = (Player *)
                                                             UnityEngine.Resources::Load
                                                                       ((void *)0x0,
                                                                        *(System_String **)
                                                                         PTR_DAT_0127d530,
                                                                        (void *)0x0);
                                                    unaff_r10 = (Player *)0x0;
                                                    if (pPVar6 != (Player *)0x0) {
                                                      if ((void *)((UnityEngine_Vector3 *)
                                                                  &pPVar6->klass)->x !=
                                                          *(void **)PTR_DAT_0127c750) {
                                                        pPVar6 = (Player *)0x0;
                                                      }
                                                      unaff_r10 = pPVar6;
                                                    }
                                                    b_01.x = auVar31._12_4_;
                                                    b_01.y = (float)extraout_s4_03;
                                                    b_01.z = extraout_s5_04;
                                                    UnityEngine.Vector3::op_Subtraction
                                                              (apvStack_398,auVar31._0_12_,b_01,
                                                               (void *)0x0);
                                                    UVar44 = UnityEngine.Quaternion::get_identity
                                                                       (auStack_3a8,(void *)0x0);
                                                    UVar28.x = UVar44.w;
                                                    UVar28.y = (float)extraout_s4_04;
                                                    UVar28.w = (float)extraout_s6_00;
                                                    UVar28.z = (float)extraout_s5_05;
                                                    UnityEngine.Object::Instantiate
                                                              ((void *)0x0,
                                                               (UnityEngine_Object *)unaff_r10,
                                                               UVar44._0_12_,UVar28,apvStack_398[0])
                                                    ;
                                                    unaff_r5 = pPStack_390;
                                                    pPVar6 = pPStack_39c;
                                                    if (__this->player != (Player *)0x0) {
                                                      unaff_r5 = (Player *)0x0;
                                                      pUVar7 = Player::GetTransform
                                                                         (__this->player,(void *)0x0
                                                                         );
                                                      auVar32._0_12_ =
                                                           UnityEngine.Vector3::get_up
                                                                     (apvStack_3b4,(void *)0x0);
                                                      auVar32._12_4_ = angle_00;
                                                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                        auVar33._0_8_ = auVar32._0_8_;
                                                        auVar33._8_8_ = auVar32._8_8_;
                                                        UnityEngine.Transform::RotateAround
                                                                  (pUVar7,auVar33._0_12_,angle_00,
                                                                   apvStack_3b4[0]);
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
                                                else if ((UnityEngine_Component *)__this->gunfire !=
                                                         (UnityEngine_Component *)0x0) {
                                                  unaff_r5 = (Player *)0x0;
                                                  pUVar7 = UnityEngine.Component::get_transform
                                                                     ((UnityEngine_Component *)
                                                                      __this->gunfire,(void *)0x0);
                                                  pPVar6 = pPStack_304;
                                                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                    UVar22 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        auStack_32c,pUVar7);
                                                    UVar22 = UnityEngine.Vector3::op_Multiply
                                                                       (auStack_338,UVar22,d,
                                                                        (void *)0x0);
                                                    b.y = (float)extraout_s4_01;
                                                    b.x = (float)extraout_s3_03;
                                                    b.z = extraout_s5_02;
                                                    UnityEngine.Vector3::op_Addition
                                                              (&uStack_344,UVar22,b,(void *)0x0);
                                                    (__this->aimTarget).z = fStack_33c;
                                                    (__this->aimTarget).x =
                                                         (float)(undefined4)uStack_344;
                                                    (__this->aimTarget).y = (float)uStack_344._4_4_;
                                                    pPVar6 = pPStack_334;
                                                    goto LAB_000bc77a;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000bcf44:
  auVar24._0_8_ = func_0x00e899f0();
  __this_10 = (LaserCannon *)auVar24._0_8_;
  *extraout_r2_01 = auVar24._0_8_;
  *(undefined8 **)(extraout_r2_01 + 1) = extraout_r2_01;
  *(undefined4 *)((int)extraout_r2_01 + 0xc) = extraout_r3_03;
  *(void **)(extraout_r2_01 + 2) = pvVar17;
  pPVar20 = (Player *)(-0xf5 - (int)__this_10);
  pUStack_3f4 = (UnityEngine_GameObject *)0xbcf49;
  pPVar21 = (Player *)0x141c9fc;
  pIStack_410 = method_05;
  pPStack_40c = unaff_r10;
  pLStack_408 = __this;
  pPStack_404 = pPVar20;
  pPStack_400 = unaff_r5;
  pPStack_3fc = pPVar6;
  pvStack_3f8 = pvVar17;
  if (cRam0141c9fc == '\0') {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar5;
    cRam0141c9fc = '\x01';
  }
  UStack_420.klass = (void *)0x0;
  UStack_420.monitor = (void *)0x0;
  auStack_42c._0_4_ = (void *)0x0;
  auStack_42c._4_4_ = (void *)0x0;
  UStack_420.m_UnityRuntimeReferenceData.cachedPtr = (Timer *)0x0;
  UStack_420.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_42c._8_4_ = (Timer *)0x0;
  Weapon::CreateTrajectory((Weapon *)__this_10,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar45._0_4_ = __this_10->startFireTime;
  auVar45._4_12_ = extraout_var_03;
  auVar24._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),auVar45._0_8_,2,0x20);
  if (1.0 <= (float)auVar24._0_8_) {
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_10->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this_10->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000bd33a;
      UnityEngine.GameObject::SetActiveRecursively(__this_10->gunfireObj,true,(void *)0x0);
    }
    if (__this_10->player == (Player *)0x0) goto LAB_000bd33a;
    pUVar7 = Player::GetTransform(__this_10->player,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000bd33a;
    UVar22 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_444,pUVar7);
    UStack_420.m_UnityRuntimeReferenceData.instanceID = auStack_444._8_4_;
    UStack_420.klass = (void *)auStack_444._0_4_;
    UStack_420.monitor = (void *)auStack_444._4_4_;
    UnityEngine.Vector3::get_normalized(UVar22,auStack_450);
    if ((UnityEngine_Component *)__this_10->gunfire == (UnityEngine_Component *)0x0)
    goto LAB_000bd33a;
    pPVar21 = (Player *)
              UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)__this_10->gunfire,(void *)0x0);
    if (__this_10->player == (Player *)0x0) goto LAB_000bd33a;
    pUVar7 = Player::GetTransform(__this_10->player,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000bd33a;
    __this = (LaserCannon *)0x0;
    UVar44 = UnityEngine.Transform::get_rotation
                       ((UnityEngine_Transform *)(auStack_46c + 0xc),pUVar7);
    if (pPVar21 == (Player *)0x0) goto LAB_000bd33a;
    pPStack_508 = pPStack_454;
    pUStack_504 = (UserState *)0x0;
    UnityEngine.Transform::set_rotation
              ((UnityEngine_Transform *)pPVar21,UVar44,(void *)auStack_46c._12_4_);
    unaff_r10 = pPStack_454;
    if ((UnityEngine_Component *)__this_10->gunfire == (UnityEngine_Component *)0x0)
    goto LAB_000bd33a;
    pPVar20 = (Player *)
              UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)__this_10->gunfire,(void *)0x0);
    if (__this_10->player == (Player *)0x0) goto LAB_000bd33a;
    Player::get_AngleV(__this_10->player,(void *)0x0);
    pPVar6 = extraout_r0_10;
    if ((UnityEngine_Component *)__this_10->gunfire == (UnityEngine_Component *)0x0)
    goto LAB_000bd33a;
    __this = (LaserCannon *)0x0;
    pUVar7 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this_10->gunfire,(void *)0x0);
    pPVar6 = extraout_r0_10;
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000bd33a;
    pPStack_4ec = pPVar20;
    UVar22 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_46c,pUVar7);
    pPStack_508 = (Player *)auStack_46c._8_4_;
    pUStack_504 = (UserState *)0x0;
    UVar22 = UnityEngine.Vector3::op_UnaryNegation(auStack_478,UVar22,(void *)0x0);
    pPStack_508 = pPStack_474;
    pUStack_504 = pUStack_470;
    pPStack_500 = (Player *)0x0;
    axis_00.z = extraout_s3_14;
    axis_00.x = UVar22.y;
    axis_00.y = UVar22.z;
    UnityEngine.Quaternion::AngleAxis(auStack_488,UVar22.x,axis_00,(void *)0x0);
    pPVar6 = extraout_r0_10;
    unaff_r10 = (Player *)auStack_46c._8_4_;
    if ((UnityEngine_Component *)__this_10->gunfire == (UnityEngine_Component *)0x0)
    goto LAB_000bd33a;
    unaff_r10 = (Player *)0x0;
    pUVar7 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this_10->gunfire,(void *)0x0);
    pPVar6 = extraout_r0_10;
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000bd33a;
    UVar44 = UnityEngine.Transform::get_rotation(&UStack_498,pUVar7);
    __this = (LaserCannon *)&pPStack_4f8;
    pPStack_508 = pPStack_480;
    pUStack_504 = pUStack_47c;
    pPStack_500 = UStack_498.klass;
    pPStack_4fc = UStack_498.monitor;
    pPStack_4f8 = (Player *)UStack_498.m_UnityRuntimeReferenceData.instanceID;
    pUStack_4f4 = UStack_498.m_UnityRuntimeReferenceData.cachedPtr;
    fStack_4f0 = 0.0;
    rhs.y = (float)extraout_s5_14;
    rhs.x = (float)extraout_s4_13;
    rhs.z = (float)extraout_s6_02;
    rhs.w = extraout_s7_00;
    UVar44 = UnityEngine.Quaternion::op_Multiply
                       (&UStack_4b4.m_UnityRuntimeReferenceData.cachedPtr,UVar44,rhs,(void *)0x0);
    pPVar20 = (Player *)UStack_498.m_UnityRuntimeReferenceData.instanceID;
    pPVar21 = UStack_498.monitor;
    pPVar6 = UStack_498.klass;
    if (pPStack_4ec == (Player *)0x0) goto LAB_000bd33a;
    pPStack_508 = pPStack_49c;
    pUStack_504 = (UserState *)0x0;
    UnityEngine.Transform::set_rotation
              ((UnityEngine_Transform *)pPStack_4ec,UVar44,
               UStack_4b4.m_UnityRuntimeReferenceData.cachedPtr);
    pPVar20 = pPStack_49c;
    if (((UnityEngine_Component *)__this_10->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_10->gunfire,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UVar22 = UnityEngine.Transform::get_forward(&UStack_4b4,pUVar7);
    auStack_42c._8_4_ = UStack_4b4.m_UnityRuntimeReferenceData.instanceID;
    auStack_42c._0_4_ = UStack_4b4.klass;
    auStack_42c._4_4_ = UStack_4b4.monitor;
    UnityEngine.Vector3::get_normalized(UVar22,&UStack_4cc.m_UnityRuntimeReferenceData.cachedPtr);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_10->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pLVar16 = (LaserCannon *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4cc,(void *)0x0);
    __this = (LaserCannon *)0x0;
    if ((pLVar16 != (LaserCannon *)0x0) && (pLVar16->klass == *(void **)PTR_DAT_0127c750)) {
      __this = pLVar16;
    }
    pPVar20 = UStack_4cc.m_UnityRuntimeReferenceData.cachedPtr;
    pPVar6 = pPStack_4bc;
    unaff_r10 = pPStack_4b8;
    if ((UnityEngine_Component *)__this_10->gunfire == (UnityEngine_Component *)0x0)
    goto LAB_000bd33a;
    pPVar21 = (Player *)0x0;
    pUVar7 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this_10->gunfire,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000bd33a;
    UVar22 = UnityEngine.Transform::get_position(&UStack_4cc,pUVar7);
    pPStack_508 = pPStack_4b8;
    pUStack_504 = (UserState *)0x0;
    UVar44 = UnityEngine.Quaternion::LookRotation
                       (&UStack_4e8.m_UnityRuntimeReferenceData.cachedPtr,UVar22,(void *)0x0);
    unaff_r10 = (Player *)&pUStack_504;
    pPStack_508 = (Player *)UStack_4cc.m_UnityRuntimeReferenceData.instanceID;
    pUStack_504 = UStack_4e8.m_UnityRuntimeReferenceData.cachedPtr;
    pPStack_500 = pPStack_4d8;
    pPStack_4fc = pPStack_4d4;
    pPStack_4f8 = pPStack_4d0;
    pUStack_4f4 = (UnityEngine_CharacterController *)0x0;
    rotation_00.x = UVar44.w;
    rotation_00.y = (float)extraout_s4_14;
    rotation_00.w = (float)extraout_s6_03;
    rotation_00.z = (float)extraout_s5_15;
    pUVar18 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this,UVar44._0_12_,rotation_00,
                         UStack_4cc.klass);
    if ((pUVar18 == (UnityEngine_Object *)0x0) || (pUVar18->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_000bd33e;
    __this_10->laserObj = (UnityEngine_GameObject *)pUVar18;
    pPVar6 = pPStack_4d0;
    pPVar20 = (Player *)UStack_4cc.m_UnityRuntimeReferenceData.instanceID;
    pPVar21 = pPStack_4d4;
    if (pUVar18 != (UnityEngine_Object *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar18,(void *)0x0);
      pPVar20 = pPStack_4d0;
      pPVar21 = (Player *)UStack_4cc.m_UnityRuntimeReferenceData.instanceID;
      pPVar6 = pPStack_4d4;
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale(&UStack_4e8,pUVar7);
        (__this_10->laserStartScale).z = (float)UStack_4e8.m_UnityRuntimeReferenceData.instanceID;
        (__this_10->laserStartScale).x = (float)UStack_4e8.klass;
        (__this_10->laserStartScale).y = (float)UStack_4e8.monitor;
        if ((__this_10->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar19 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (__this_10->laserObj,*(void **)PTR_DAT_0127d254),
           pUVar19 != (UnityEngine_SpriteRenderer *)0x0)) {
          *(undefined1 *)&pUVar19[2].monitor = 0;
          return;
        }
      }
      goto LAB_000bd33a;
    }
  }
  else {
    EnableChargeEffect(__this_10,true,method_02);
    pPVar21 = (Player *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_10->player != (Player *)0x0) {
      pUVar7 = Player::GetTransform(__this_10->player,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        auVar46._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_444 + 0xc),pUVar7);
        auVar46._12_4_ = extraout_s3_13;
        if (__this_10->player != (Player *)0x0) {
          UStack_420.m_UnityRuntimeReferenceData.cachedPtr =
               (void *)Player::GetUserID(__this_10->player,(void *)0x0);
          pUVar15 = (UnityEngine_Shader *)
                    System.Int32::ToString
                              ((int)&UStack_420.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pPVar20 = (Player *)0x0;
          if (pPVar21 != (Player *)0x0) {
            pPStack_508 = (Player *)pTStack_430;
            pPStack_500 = (Player *)0x0;
            pUStack_504 = (UserState *)pUVar15;
            AudioManager::PlaySoundSingleAt
                      ((AudioManager *)pPVar21,*(System_String **)PTR_DAT_0127d4c8,auVar46._0_12_,
                       (System_String *)auStack_444._12_4_,pTStack_434);
            Charge(__this_10,method_00);
            return;
          }
        }
      }
    }
LAB_000bd33a:
    func_0x00e899f0();
    pPStack_4d0 = pPVar20;
    UStack_4cc.m_UnityRuntimeReferenceData.instanceID = (int)pPVar21;
    pPStack_4d4 = pPVar6;
LAB_000bd33e:
    __this_10->laserObj = (UnityEngine_GameObject *)0x0;
    pPVar6 = pPStack_4d0;
    pPVar20 = (Player *)UStack_4cc.m_UnityRuntimeReferenceData.instanceID;
    pPVar21 = pPStack_4d4;
  }
  auVar24._0_8_ = func_0x00e899f0();
  fVar64 = (float)((ulonglong)auVar24._0_8_ >> 0x20);
  fVar56 = (float)auVar24._0_8_;
  pUStack_50c = (UnityEngine_Texture *)(EnableChargeEffect + 1);
  pPStack_518 = pPVar6;
  pPStack_514 = pPVar20;
  pUStack_510 = (UnityEngine_Texture *)&pvStack_3f8;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)fVar56 + 0x128),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pPStack_51c = pPStack_518;
  if (!bVar4) {
    return;
  }
  iVar9 = *(int *)((int)fVar56 + 0x128);
  if (iVar9 != 0) {
    pPStack_518 = pPStack_514;
    pPStack_514 = pPVar21;
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar9,fVar64 == 1.4013e-45);
    return;
  }
  pLVar16 = (LaserCannon *)func_0x00e899f0();
  pPStack_51c = (Player *)(Attack + 1);
  uStack_540 = unaff_d8;
  pLStack_538 = __this_10;
  pPStack_534 = unaff_r10;
  pLStack_530 = __this;
  pPStack_524 = pPVar21;
  ppUStack_520 = &pUStack_510;
  if (cRam0141ca00 == '\0') {
    fStack_52c = fVar64;
    fStack_528 = fVar56;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61e);
    auVar24._0_8_ = CONCAT44(fStack_52c,fStack_528);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar5;
    cRam0141ca00 = '\x01';
  }
  fStack_52c = (float)((ulonglong)auVar24._0_8_ >> 0x20);
  fStack_528 = (float)auVar24._0_8_;
  UStack_584.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_584.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_584.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_558 = 0.0;
  UStack_584.m_Normal.y = 0.0;
  pUStack_544 = (UnityEngine_Transform *)0x0;
  UStack_594.x = 0.0;
  UStack_594.y = 0.0;
  auStack_5ac._12_4_ = 0.0;
  auStack_5ac._16_4_ = 0.0;
  uStack_548._0_1_ = false;
  uStack_548._1_3_ = 0;
  fStack_588 = 0.0;
  UStack_594.z = 0.0;
  fStack_598 = 0.0;
  UStack_584.m_Point.x = 0.0;
  UStack_584.m_Normal.z = UStack_584.m_Point.y;
  UStack_584.m_FaceID = (int)UStack_584.m_Point.z;
  UStack_584.m_Distance = UStack_584.m_Normal.x;
  UStack_584.m_UV.x = UStack_584.m_Point.y;
  UStack_584.m_UV.y = UStack_584.m_Point.z;
  UStack_584.m_Collider = (UnityEngine_Collider *)UStack_584.m_Normal.x;
  fStack_554 = UStack_584.m_Point.y;
  fStack_550 = UStack_584.m_Point.z;
  pUStack_54c = (UnityEngine_Collider *)UStack_584.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar47._0_4_ = pLVar16->startFireTime;
  auVar47._4_12_ = extraout_var_04;
  auVar24._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar47._0_8_,2,0x20);
  if (1.0 <= (float)auVar24._0_8_) {
    EnableChargeEffect(pLVar16,false,method_03);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pLVar16->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (pLVar16->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(pLVar16->gunfireObj,true,(void *)0x0);
    }
    if (pLVar16->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    method_04 = pLVar16->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)(auStack_5bc + 8),pLVar16->gameCamera);
    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (pLVar16->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    auVar49._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_5bc,pLVar16->gameCamera);
    auVar49._8_8_ = extraout_d1_00;
    auVar50._4_12_ = auVar49._4_12_;
    auVar50._0_4_ = auStack_5bc._4_4_;
    auVar24._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uStack_5c4 = 0;
    pvStack_5c8 = (void *)0x0;
    auVar51._0_8_ = FloatVectorSub(auVar24._0_8_,auVar50._0_8_,2,0x20);
    auVar51._8_8_ = extraout_d1_00;
    uStack_5c0 = 0;
    UnityEngine.Vector3::_ctor
              (auVar51._0_12_,(float)((ulonglong)extraout_d1_00 >> 0x20),y_02,z_02,&pvStack_5c8);
    if (method_04 == (UnityEngine_Camera *)0x0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_5e0 + 0xc),auVar51._0_12_,method_04);
    if (pLVar16->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar22 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_5e0,pLVar16->cameraTransform);
    b_09.y = (float)extraout_s4_15;
    b_09.x = (float)extraout_s3_16;
    b_09.z = extraout_s5_16;
    UVar22 = UnityEngine.Vector3::op_Subtraction(&UStack_5ec,UVar22,b_09,(void *)0x0);
    UStack_594.z = UStack_5ec.z;
    UStack_594.x = UStack_5ec.x;
    UStack_594.y = UStack_5ec.y;
    UnityEngine.Vector3::get_normalized(UVar22,&UStack_604.m_UnityRuntimeReferenceData.cachedPtr);
    if (pLVar16->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar22 = UnityEngine.Transform::get_position(&UStack_604,pLVar16->cameraTransform);
    UVar22 = UnityEngine.Vector3::op_Multiply(auStack_610,UVar22,d_01,(void *)0x0);
    b_10.y = (float)extraout_s4_16;
    b_10.x = (float)extraout_s3_17;
    b_10.z = extraout_s5_17;
    auVar52._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_628.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_10,(void *)0x0);
    __this_06.m_Direction.z = (float)uStack_5f4;
    __this_06.m_Direction.y = (float)UStack_604.m_UnityRuntimeReferenceData.cachedPtr;
    __this_06.m_Origin.y = (float)UStack_628.m_UnityRuntimeReferenceData.cachedPtr;
    __this_06.m_Origin.x = (float)&fStack_558;
    __this_06.m_Origin.z = (float)(undefined4)uStack_618;
    __this_06.m_Direction.x = (float)uStack_618._4_4_;
    direction_00.y = (float)b_10.y;
    direction_00.x = (float)extraout_s3_18;
    direction_00.z = b_10.z;
    auVar52._12_4_ = extraout_s3_18;
    UnityEngine.Ray::_ctor(__this_06,auVar52._0_12_,direction_00,pvStack_5f0);
    pUVar7 = pUStack_544;
    uVar5 = uStack_548;
    fVar56 = fStack_550;
    puVar1 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    ray_01.m_Origin.y = fStack_554;
    ray_01.m_Origin.x = fStack_558;
    pUVar13 = pUStack_54c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      auVar52._0_4_ = func_0x00e97f1c();
      auVar52._4_12_ = extraout_var_05;
      iVar9 = *(int *)puVar1;
    }
    iVar9 = *(int *)(iVar9 + 0x50);
    uVar58 = 0x447a0000;
    pUVar57 = &UStack_584;
    uVar59 = 0;
    pvVar17 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 0x40) & 0x1f)
                      );
    ray_01.m_Direction.y = (float)uVar5;
    ray_01.m_Direction.x = (float)pUVar13;
    ray_01.m_Direction.z = (float)pUVar7;
    ray_01.m_Origin.z = fVar56;
    method_06 = pUVar13;
    bVar4 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_01,pUVar57,auVar52._0_4_,0x447a0000,pvVar17);
    if (bVar4) {
      __this_07.m_Normal.z = (float)uVar5;
      __this_07.m_Normal.y = (float)pUVar13;
      __this_07.m_FaceID = (int)pUVar7;
      __this_07.m_Distance = (float)pUVar57;
      __this_07.m_UV.x = (float)uVar58;
      __this_07.m_UV.y = (float)pvVar17;
      __this_07.m_Collider = (UnityEngine_Collider *)uVar59;
      __this_07.m_Point.y = (float)&UStack_584;
      __this_07.m_Point.x = (float)&UStack_628;
      __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
      __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_07,method_06);
    }
    else {
      if (pLVar16->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_640 + 0xc),auVar52._0_4_,auVar52._4_4_,
                 auVar52._8_4_,pLVar16->cameraTransform);
      UStack_628.m_UnityRuntimeReferenceData.instanceID = (int)fStack_62c;
      UStack_628._0_8_ = auStack_640._12_8_;
    }
    (pLVar16->aimTarget).z = (float)UStack_628.m_UnityRuntimeReferenceData.instanceID;
    (pLVar16->aimTarget).x = (float)UStack_628.klass;
    (pLVar16->aimTarget).y = (float)UStack_628.monitor;
    if (((UnityEngine_Component *)pLVar16->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)pLVar16->gunfire,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar22 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_640,pUVar7);
    b_11.y = (float)extraout_s4_17;
    b_11.x = (float)extraout_s3_19;
    b_11.z = extraout_s5_18;
    UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_64c,UVar22,b_11,(void *)0x0);
    fStack_598 = fStack_644;
    auStack_5ac._12_4_ = (float)uStack_64c;
    auStack_5ac._16_4_ = uStack_64c._4_4_;
    UnityEngine.Vector3::get_normalized(UVar22,&UStack_664.m_UnityRuntimeReferenceData.cachedPtr);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pLVar16->laserObj,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pUVar14 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4cc,(void *)0x0);
    pUVar18 = (UnityEngine_Object *)0x0;
    if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar18 = pUVar14;
    }
    if (((UnityEngine_Component *)pLVar16->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)pLVar16->gunfire,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar22 = UnityEngine.Transform::get_position(&UStack_664,pUVar7);
    UVar44 = UnityEngine.Quaternion::LookRotation
                       (&UStack_680.m_UnityRuntimeReferenceData.cachedPtr,UVar22,(void *)0x0);
    rotation_01.x = UVar44.w;
    rotation_01.y = (float)extraout_s4_18;
    rotation_01.w = (float)extraout_s6_04;
    rotation_01.z = (float)extraout_s5_19;
    pUVar18 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar18,UVar44._0_12_,rotation_01,UStack_664.klass);
    if ((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750)) {
      pLVar16->laserObj = (UnityEngine_GameObject *)pUVar18;
      if (pUVar18 == (UnityEngine_Object *)0x0) goto LAB_000bd95a;
      pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar18,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        auVar53._0_12_ = UnityEngine.Transform::get_localScale(&UStack_680,pUVar7);
        auVar53._12_4_ = extraout_s3_20;
        (pLVar16->laserStartScale).z = (float)UStack_680.m_UnityRuntimeReferenceData.instanceID;
        (pLVar16->laserStartScale).x = (float)UStack_680.klass;
        (pLVar16->laserStartScale).y = (float)UStack_680.monitor;
        if ((pLVar16->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar19 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pLVar16->laserObj,*(void **)PTR_DAT_0127d254),
           pUVar19 != (UnityEngine_SpriteRenderer *)0x0)) {
          pUVar19[3].monitor = UStack_664.m_UnityRuntimeReferenceData.cachedPtr;
          pUVar19[3].m_UnityRuntimeReferenceData.instanceID = iStack_654;
          pUVar19[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_650;
          pUVar19[4].m_UnityRuntimeReferenceData.instanceID = (int)pLVar16->flySpeed;
          pUVar19[4].monitor = (void *)0x0;
          pUVar19[4].klass = (void *)pLVar16->hitForce;
          pUVar19[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          auVar54._4_12_ = auVar53._4_12_;
          auVar54._0_4_ = pLVar16->damage;
          auVar24._0_8_ = FPToFixed(auVar54._0_8_,0,0,3,0x20);
          auVar24._0_8_ = FixedToFP(auVar24._0_8_,0,0,0,0x20);
          pUVar19[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)auVar24._0_8_;
          pUVar19[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar11 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar11 != (UserState *)0x0)) {
            iVar9 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)pLVar16,(void *)0x0);
            *(char *)&pUVar19[3].klass = (char)iVar9;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pLVar16->lastAttackTime = extraout_r0_12;
            Weapon::SetLastAttackTimeShared((Weapon *)pLVar16,(void *)0x0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(pLVar16,true,method_03);
    __this_11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar16->player != (Player *)0x0) &&
       (pUVar7 = Player::GetTransform(pLVar16->player,(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      auVar48._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5ac,pUVar7);
      auVar48._12_4_ = extraout_s3_15;
      if (pLVar16->player != (Player *)0x0) {
        fStack_588 = (float)Player::GetUserID(pLVar16->player,(void *)0x0);
        System.Int32::ToString((int)&fStack_588,(void *)0x0);
        if (__this_11 != (AudioManager *)0x0) {
          AudioManager::PlaySoundSingleAt
                    (__this_11,*(System_String **)PTR_DAT_0127d4c8,auVar48._0_12_,
                     (System_String *)auStack_5ac._0_4_,(void *)auStack_5ac._4_4_);
          Charge(pLVar16,method_01);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  pLVar16->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000bd95a:
  auVar24._0_8_ = func_0x00e899f0();
  *(int *)((int)auVar24._0_8_ + 0x2c) = (int)((ulonglong)auVar24._0_8_ >> 0x20);
  return;
}
