// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Player_o* TrackingGun__GetNearestAimPlayer (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbe44

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * TrackingGun::GetNearestAimPlayer(TrackingGun *__this,void *method)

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
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_02;
  UnityEngine_RaycastHit __this_07;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  void *pvVar9;
  bool bVar10;
  undefined4 uVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  GameMode *pGVar15;
  UnityEngine_Camera *pUVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Component *pUVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_GameObject *pUVar20;
  float extraout_r0;
  Player *pPVar21;
  GameApp *pGVar22;
  GameWorld *pGVar23;
  TrackingGun *pTVar24;
  ThirdPersonStandardCameraScript *pTVar25;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *pUVar26;
  UnityEngine_Collider *pUVar27;
  float extraout_r0_00;
  UnityEngine_Texture *method_01;
  float extraout_r0_01;
  PlayerSkill *__this_08;
  float extraout_r0_02;
  System_String *pSVar28;
  UserState *pUVar29;
  UnityEngine_Object *pUVar30;
  UnityEngine_Object *pUVar31;
  ProjectileScript *__this_09;
  CMIGift *__this_10;
  PlayerFireRocketRequest *__this_11;
  NetworkManager *__this_12;
  AudioManager *__this_13;
  Weapon *__this_14;
  float extraout_r0_03;
  Player *extraout_r0_04;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  int extraout_r2_00;
  uint uVar32;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  ThirdPersonStandardCameraScript *unaff_r8;
  System_String *pSVar33;
  Enemy *unaff_r10;
  UnityEngine_Transform *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar34;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector2 UVar35;
  UnityEngine_Vector3 UVar36;
  float y;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar38 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float y_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar39 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float y_01;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined8 extraout_d1;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_09;
  float d_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar44 [16];
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s3_12;
  UnityEngine_Quaternion UVar45;
  undefined1 auVar46 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_02;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float z;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 uVar48;
  undefined8 uVar49;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  float fVar50;
  UnityEngine_RaycastHit *pUVar51;
  undefined4 uVar52;
  void *in_stack_fffff9d4;
  UnityEngine_Transform UStack_61c;
  UnityEngine_Transform UStack_600;
  float fStack_5f0;
  float fStack_5ec;
  UnityEngine_ReferenceData UStack_5e8;
  float fStack_5e0;
  undefined1 auStack_5dc [20];
  float fStack_5c8;
  UnityEngine_Transform UStack_5c4;
  undefined8 uStack_5b4;
  undefined1 auStack_5ac [12];
  UnityEngine_Transform UStack_5a0;
  undefined4 uStack_590;
  void *pvStack_58c;
  undefined8 uStack_588;
  float fStack_580;
  undefined1 auStack_57c [24];
  void *pvStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined1 auStack_558 [4];
  void *pvStack_554;
  undefined1 auStack_550 [8];
  UnityEngine_ReferenceData UStack_548;
  float fStack_540;
  undefined8 uStack_53c;
  float fStack_534;
  UnityEngine_RaycastHit UStack_530;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  UnityEngine_Collider *pUStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  undefined4 *puStack_4e8;
  undefined8 uStack_4e4;
  ThirdPersonStandardCameraScript *pTStack_4dc;
  Enemy *pEStack_4d8;
  UnityEngine_Transform *pUStack_4d4;
  UnityEngine_Camera *pUStack_4d0;
  UnityEngine_Transform *pUStack_4cc;
  TrackingGun *pTStack_4c8;
  GameConfig **ppGStack_4c4;
  float fStack_4c0;
  UnityEngine_Texture *pUVar53;
  UnityEngine_Texture *pUVar54;
  UnityEngine_Texture *pUVar55;
  UnityEngine_Texture *pUVar56;
  Enemy *pEVar57;
  UnityEngine_GameObject *apUStack_480 [3];
  undefined1 auStack_474 [12];
  UnityEngine_Transform UStack_468;
  undefined4 uStack_458;
  void *pvStack_454;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined1 auStack_444 [24];
  UnityEngine_Camera UStack_42c;
  undefined8 uStack_414;
  undefined4 uStack_40c;
  UnityEngine_RaycastHit UStack_408;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  UnityEngine_Collider *pUStack_3d0;
  UnityEngine_Texture *pUStack_3cc;
  UnityEngine_Texture *pUStack_3c8;
  void *pvStack_3c4;
  float fStack_3c0;
  Timer *pTStack_3bc;
  undefined4 uStack_3b8;
  void *pvStack_3b4;
  undefined4 *puStack_3b0;
  undefined8 uStack_3ac;
  undefined8 uStack_3a4;
  undefined8 uStack_39c;
  ThirdPersonStandardCameraScript *pTStack_394;
  Enemy *pEStack_390;
  UnityEngine_Transform *pUStack_38c;
  UnityEngine_Camera *pUStack_388;
  UnityEngine_Transform *pUStack_384;
  TrackingGun *pTStack_380;
  GameConfig *pGStack_37c;
  GameWorld *pGStack_378;
  float fVar58;
  Player *in_stack_fffffca8;
  Enemy *pEStack_354;
  float afStack_32c [3];
  undefined1 auStack_320 [12];
  UnityEngine_Transform UStack_314;
  float fStack_304;
  void *pvStack_300;
  undefined8 uStack_2fc;
  int iStack_2f4;
  UnityEngine_Transform UStack_2f0;
  undefined1 auStack_2d8 [24];
  undefined8 uStack_2c0;
  int iStack_2b8;
  UnityEngine_RaycastHit UStack_2b4;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  Player *pPStack_27c;
  float fStack_278;
  float fStack_274;
  UnityEngine_Camera *pUStack_270;
  UnityEngine_Camera *pUStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  ThirdPersonStandardCameraScript *pTStack_240;
  int aiStack_228 [2];
  undefined4 uVar59;
  undefined4 uVar60;
  void *in_stack_fffffdfc;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined1 auStack_1a4 [12];
  UnityEngine_Transform UStack_198;
  undefined4 uStack_188;
  void *pvStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  UnityEngine_Transform UStack_174;
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [20];
  UnityEngine_GameObject *pUStack_130;
  UnityEngine_Transform UStack_12c;
  undefined8 uStack_110;
  undefined4 uStack_108;
  UnityEngine_RaycastHit UStack_104;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Collider *pUStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  UnityEngine_Camera *pUStack_c0;
  UnityEngine_Camera *pUStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar8 = cRam0141cc28;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_228 + 2);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258ffc;
  puStack_70 = &UNK_000e0585;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar8 == '\0') {
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar11;
    cRam0141cc28 = '\x01';
  }
  UStack_104.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_104.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_104.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a4 = 0;
  lStack_b8 = (ulonglong)(uint)UStack_104.m_Point.y << 0x20;
  uStack_b0 = CONCAT44(UStack_104.m_Normal.x,UStack_104.m_Point.z);
  uStack_d8 = 0;
  pUStack_bc = (UnityEngine_Camera *)0x0;
  fStack_c4 = 0.0;
  UStack_104.m_Normal.y = 0.0;
  uStack_110 = 0;
  uStack_a8 = 0;
  pUStack_c0 = (UnityEngine_Camera *)0x0;
  uStack_c8 = 0;
  UStack_104.m_Point.x = 0.0;
  uStack_108 = 0;
  UStack_104.m_Normal.z = UStack_104.m_Point.y;
  UStack_104.m_FaceID = (int)UStack_104.m_Point.z;
  UStack_104.m_Distance = UStack_104.m_Normal.x;
  UStack_104.m_UV.x = UStack_104.m_Point.y;
  UStack_104.m_UV.y = UStack_104.m_Point.z;
  UStack_104.m_Collider = (UnityEngine_Collider *)UStack_104.m_Normal.x;
  fStack_d4 = UStack_104.m_Point.y;
  fStack_d0 = UStack_104.m_Point.z;
  pUStack_cc = (UnityEngine_Collider *)UStack_104.m_Normal.x;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pvVar12 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar49 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
    UVar35 = (UnityEngine_Vector2)FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
    uVar48 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(UVar35,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),&uStack_a8);
    if (pvVar12 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_12c.m_UnityRuntimeReferenceData.cachedPtr,pvVar12);
      puVar7 = PTR_DAT_0127d378;
      puVar6 = PTR_DAT_0127cc70;
      puVar5 = PTR_DAT_0127cc1c;
      puVar4 = PTR_DAT_0127cb14;
      puVar3 = PTR_DAT_0127cae0;
      puVar1 = PTR_DAT_0127cacc;
      puVar2 = PTR_DAT_0127ca88;
      lStack_b8 = UStack_12c._12_8_;
      uStack_b0 = UStack_12c._20_8_;
      unaff_d8._0_4_ = 0x501502f9;
      pPStack_98 = (Player *)0x0;
LAB_000e052e:
      do {
        uStack_90 = 0x2e;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&lStack_b8,*(void **)puVar1);
        if (!bVar10) goto LAB_000e0658;
        uStack_90 = 0x2f;
        pPVar21 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&lStack_b8,*(void **)puVar3);
        if (pPVar21 != (Player *)0x0) {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            uStack_90 = 1;
            func_0x00e97f1c();
          }
          uStack_90 = 2;
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar22 == (GameApp *)0x0) {
            uStack_90 = 3;
            pGVar22 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 4;
          pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0);
          if (pGVar15 == (GameMode *)0x0) {
            uStack_90 = 5;
            pGVar15 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 6;
          bVar10 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
          if (bVar10) {
            uStack_90 = 7;
            bVar10 = Player::IsSameTeam(pPVar21,__this->player,(void *)0x0);
            if (bVar10) goto LAB_000e052e;
          }
          uStack_90 = 8;
          pUVar16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          uStack_90 = 9;
          pUVar17 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar17 == (UnityEngine_Transform *)0x0) {
            uStack_90 = 10;
            func_0x00e899f0();
            pUVar17 = extraout_r1;
          }
          uStack_90 = 0xb;
          UVar36 = UnityEngine.Transform::get_position(&UStack_12c,pUVar17);
          if (pUVar16 == (UnityEngine_Camera *)0x0) {
            uStack_90 = 0xc;
            auVar37._0_4_ = func_0x00e899f0();
            auVar37._4_12_ = extraout_var;
            UVar36 = auVar37._0_12_;
          }
          uStack_90 = 0xd;
          UVar36 = UnityEngine.Camera::WorldToScreenPoint
                             ((UnityEngine_Camera *)(auStack_144 + 0xc),UVar36,pUVar16);
          pUVar20 = pUStack_130;
          unaff_d10._0_4_ = pUStack_130;
          uStack_90 = 0xe;
          UnityEngine.Vector2::_ctor(UVar36._0_8_,UVar36.z,y,&pUStack_c0);
          pUVar16 = pUStack_c0;
          unaff_d12._0_4_ = pUStack_c0;
          if (0.0 < (float)pUStack_c0) {
            uStack_90 = 0xf;
            iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            pUVar26 = pUStack_bc;
            uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            if (((float)pUVar16 < (float)uVar48) &&
               (unaff_d12._0_4_ = pUStack_bc, 0.0 < (float)pUStack_bc)) {
              uStack_90 = 0x10;
              iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              if (((float)pUVar26 < (float)uVar48) && (0.0 < (float)pUVar20)) {
                uStack_90 = 0x11;
                pUVar18 = (UnityEngine_Component *)
                          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar18 == (UnityEngine_Component *)0x0) {
                  uStack_90 = 0x12;
                  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                pUVar17 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
                uStack_90 = 0x14;
                pUVar18 = (UnityEngine_Component *)
                          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar18 == (UnityEngine_Component *)0x0) {
                  uStack_90 = 0x15;
                  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
                }
                uStack_90 = 0x16;
                UnityEngine.Component::GetComponent<GUILayer>(pUVar18,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar6 + 0xac) & 1) == 0) {
                  uStack_d8 = 0;
                }
                else {
                  _memset(&uStack_d8,0,*(int *)(*(int *)puVar6 + 0x78) + -8);
                }
                uStack_90 = 0x17;
                pUVar19 = Player::GetTransform(pPVar21,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) {
                  uStack_90 = 0x18;
                  func_0x00e899f0();
                  pUVar19 = extraout_r1_00;
                }
                uStack_90 = 0x19;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar19);
                uStack_90 = 0x1a;
                UVar36 = UnityEngine.Vector3::get_up(auStack_150,(void *)0x0);
                uStack_90 = 0x1b;
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_15c,UVar36,d,(void *)0x0);
                uStack_90 = 0x1c;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::op_Addition
                          (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,UVar36,b,(void *)0x0);
                pUVar19 = pUVar17;
                if (pUVar17 == (UnityEngine_Transform *)0x0) {
                  uStack_90 = 0x1d;
                  func_0x00e899f0();
                  pUVar19 = extraout_r1_01;
                }
                uStack_90 = 0x1e;
                UVar36 = UnityEngine.Transform::get_position(&UStack_174,pUVar19);
                uStack_90 = 0x1f;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_180,UVar36,b_00,(void *)0x0);
                uStack_108 = uStack_178;
                uStack_110 = uStack_180;
                uStack_90 = 0x20;
                UnityEngine.Vector3::get_normalized
                          (UVar36,&UStack_198.m_UnityRuntimeReferenceData.cachedPtr);
                pvVar9 = pvStack_184;
                uVar11 = uStack_188;
                pvVar12 = UStack_198.m_UnityRuntimeReferenceData.cachedPtr;
                uStack_90 = 0x21;
                UVar36 = UnityEngine.Transform::get_position(&UStack_198,pUVar17);
                uStack_90 = 0x22;
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_1a4,UVar36,d_00,(void *)0x0);
                uStack_90 = 0x23;
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                auVar38._0_12_ =
                     UnityEngine.Vector3::op_Addition(&uStack_1b0,UVar36,b_01,(void *)0x0);
                uStack_90 = 0x24;
                __this_06.m_Direction.z = (float)uVar11;
                __this_06.m_Direction.y = (float)pvVar12;
                __this_06.m_Origin.y = (float)uStack_1b0;
                __this_06.m_Origin.x = (float)&uStack_d8;
                __this_06.m_Origin.z = (float)(undefined4)uStack_1ac;
                __this_06.m_Direction.x = (float)uStack_1ac._4_4_;
                UVar36.y = (float)b_01.y;
                UVar36.x = (float)extraout_s3_02;
                UVar36.z = b_01.z;
                auVar38._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_06,auVar38._0_12_,UVar36,pvVar9);
                if ((*(byte *)(*(int *)puVar7 + 0xac) & 1) == 0) {
                  UStack_104.m_Point.x = 0.0;
                }
                else {
                  auVar38._0_4_ = _memset(&UStack_104,0,*(int *)(*(int *)puVar7 + 0x78) + -8);
                  auVar38._4_12_ = extraout_var_00;
                }
                fVar58 = fStack_c4;
                uVar52 = uStack_c8;
                pUVar27 = pUStack_cc;
                fVar50 = fStack_d0;
                fVar34 = fStack_d4;
                uVar11 = uStack_d8;
                iVar13 = *(int *)puVar5;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  uStack_90 = 0x25;
                  auVar38._0_4_ = func_0x00e97f1c();
                  auVar38._4_12_ = extraout_var_01;
                  iVar13 = *(int *)puVar5;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                uStack_90 = 0x26;
                uVar60 = 0;
                uVar59 = 0x447a0000;
                pUVar51 = &UStack_104;
                pvVar12 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar13 + 8) & 0x1f));
                ray_02.m_Direction.y = (float)uVar52;
                ray_02.m_Direction.x = (float)pUVar27;
                ray_02.m_Direction.z = fVar58;
                ray_02.m_Origin.y = fVar34;
                ray_02.m_Origin.x = (float)uVar11;
                ray_02.m_Origin.z = fVar50;
                bVar10 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray_02,pUVar51,auVar38._0_4_,0x447a0000,pvVar12);
                if (bVar10) {
                  uStack_90 = 0x27;
                  __this_07.m_Normal.z = (float)uVar52;
                  __this_07.m_Normal.y = (float)pUVar27;
                  __this_07.m_FaceID = (int)fVar58;
                  __this_07.m_Distance = (float)pUVar51;
                  __this_07.m_UV.x = (float)uVar59;
                  __this_07.m_UV.y = (float)pvVar12;
                  __this_07.m_Collider = (UnityEngine_Collider *)uVar60;
                  __this_07.m_Point.y = 0.0;
                  __this_07.m_Point.x = (float)&UStack_104;
                  __this_07.m_Normal.x = (float)extraout_r3;
                  __this_07.m_Point.z = (float)extraout_r2;
                  pUVar18 = (UnityEngine_Component *)
                            UnityEngine.RaycastHit::get_collider(__this_07,in_stack_fffffdfc);
                  if (pUVar18 == (UnityEngine_Component *)0x0) {
                    uStack_90 = 0x28;
                    pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
                    auVar38._4_12_ = extraout_var_03;
                    auVar38._0_4_ = extraout_s0;
                  }
                  uStack_90 = 0x29;
                  pUVar20 = UnityEngine.Component::get_gameObject(pUVar18,(void *)0x0);
                  if (pUVar20 == (UnityEngine_GameObject *)0x0) {
                    uStack_90 = 0x2a;
                    pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
                    auVar38._4_12_ = extraout_var_04;
                    auVar38._0_4_ = extraout_s0_00;
                  }
                  uStack_90 = 0x2b;
                  iVar13 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                  iVar14 = *(int *)puVar5;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    uStack_90 = 0x2c;
                    auVar38._0_4_ = func_0x00e97f1c();
                    auVar38._4_12_ = extraout_var_02;
                    iVar14 = *(int *)puVar5;
                  }
                  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x24)) goto LAB_000e052e;
                }
                uStack_90 = 0x2d;
                UnityEngine.Vector2::Distance((void *)0x0,auVar38._0_8_,auVar38._8_8_,pUStack_c0);
                if (extraout_r0 < (float)unaff_d8) {
                  unaff_d8._0_4_ = extraout_r0;
                  pPStack_98 = pPVar21;
                }
              }
            }
          }
        }
      } while( true );
    }
    goto LAB_000e0660;
  }
  goto LAB_000e0666;
LAB_000e0658:
  unaff_r8 = (ThirdPersonStandardCameraScript *)0x0;
  uStack_90 = 0xffffffff;
  iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar13 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    pPVar21 = pPStack_98;
    __Unwind_SjLj_Unregister(auStack_94);
    return pPVar21;
  }
LAB_000e0660:
  __this = (TrackingGun *)0xffffffff;
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000e0666:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  pUVar16 = (UnityEngine_Camera *)func_0x000d4334(unaff_r8);
  aiStack_228[0] = extraout_r2_00 << 4;
  aiStack_228[1] = 0xe0687;
  uStack_258 = unaff_d8;
  uStack_250 = unaff_d10;
  uStack_248 = unaff_d12;
  pTStack_240 = unaff_r8;
  if (cRam0141cc2c == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar11;
    uVar11 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    cRam0141cc2c = '\x01';
  }
  pUVar17 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
  UStack_2b4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_2b4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_2b4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_288 = 0.0;
  UStack_2b4.m_Normal.y = 0.0;
  uStack_264 = 0;
  pUStack_26c = (UnityEngine_Camera *)0x0;
  fStack_274 = 0.0;
  uStack_2c0._0_4_ = 0;
  uStack_2c0._4_4_ = 0;
  uStack_268 = 0;
  pUStack_270 = (UnityEngine_Camera *)0x0;
  fStack_278 = 0.0;
  UStack_2b4.m_Point.x = 0.0;
  iStack_2b8 = 0;
  UStack_2b4.m_Normal.z = UStack_2b4.m_Point.y;
  UStack_2b4.m_FaceID = (int)UStack_2b4.m_Point.z;
  UStack_2b4.m_Distance = UStack_2b4.m_Normal.x;
  UStack_2b4.m_UV.x = UStack_2b4.m_Point.y;
  UStack_2b4.m_UV.y = UStack_2b4.m_Point.z;
  UStack_2b4.m_Collider = (UnityEngine_Collider *)UStack_2b4.m_Normal.x;
  fStack_284 = UStack_2b4.m_Point.y;
  fStack_280 = UStack_2b4.m_Point.z;
  pPStack_27c = (Player *)UStack_2b4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar22 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
    bVar10 = GameMode::IsSingle(pGVar15,(void *)0x0);
    if (!bVar10) {
      if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar22 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_000e0cb8;
      pUVar17 = (UnityEngine_Transform *)0x0;
      bVar10 = GameMode::IsCoopMode(pGVar15,(void *)0x0);
      if (!bVar10) {
        return (Player *)0x0;
      }
    }
    pGVar23 = pUVar16[3].m_UnityRuntimeReferenceData.cachedPtr;
    if ((pGVar23 != (GameWorld *)0x0) &&
       (pTVar24 = (TrackingGun *)GameWorld::GetEnemies(pGVar23,(void *)0x0), __this = pTVar24,
       pTVar24 != (TrackingGun *)0x0)) {
      func_0x00e97d5c(&uStack_260,0x17,pTVar24);
      pUVar16 = (UnityEngine_Camera *)(*(code *)*puStack_25c)(uStack_260);
      uVar11 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar11);
      pUVar19 = (UnityEngine_Transform *)func_0x00e860a0(uVar11,pUVar16);
      func_0x00e97d5c(&uStack_260,0x1c,pTVar24);
      iVar13 = (*(code *)*puStack_25c)(uStack_260);
      pUVar17 = pUVar19;
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStack_260,3,*(undefined4 *)PTR_DAT_0127d288);
        unaff_r11 = (UnityEngine_Transform *)0x0;
        (*(code *)*puStack_25c)(uStack_260,pUVar19,0);
        pUVar16 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar48 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
        uVar49 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        UVar35 = (UnityEngine_Vector2)FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
        uVar48 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar35,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),&uStack_268);
        puVar5 = PTR_DAT_0127d378;
        puVar4 = PTR_DAT_0127cc70;
        puVar3 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        puVar2 = PTR_DAT_0127ca88;
        if (pUVar19 != (UnityEngine_Transform *)0x0) {
          unaff_d8._0_4_ = 0x501502f9;
          unaff_r8 = (ThirdPersonStandardCameraScript *)0x0;
          pEStack_354 = (Enemy *)0x0;
          while( true ) {
            unaff_r11 = (UnityEngine_Transform *)0x0;
            pTVar25 = (pUVar19->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pTVar25 <= (int)unaff_r8) {
              return (Player *)pEStack_354;
            }
            if (pTVar25 <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = (&pUVar19[1].klass)[(int)unaff_r8];
            func_0x00e97d5c(&uStack_260,0x1e,pTVar24);
            unaff_r10 = (Enemy *)(*(code *)*puStack_25c)(uStack_260,pUVar16);
            if (unaff_r10 == (Enemy *)0x0) break;
            uVar32 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if ((*(byte *)((int)unaff_r10->klass + 0xa8) < uVar32) ||
               (*(int *)(*(int *)((int)unaff_r10->klass + 0x58) + uVar32 * 4 + -4) != *(int *)puVar1
               )) break;
            pUVar16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (unaff_r10 == (Enemy *)0x0) goto LAB_000e0cb4;
            method_00 = Enemy::GetTransform(unaff_r10,(void *)0x0);
            pUVar17 = pUVar19;
            __this = pTVar24;
            if ((method_00 == (UnityEngine_Transform *)0x0) ||
               (UVar36 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)(auStack_2d8 + 0xc),method_00),
               pUVar16 == (UnityEngine_Camera *)0x0)) goto LAB_000e0cb8;
            UVar36 = UnityEngine.Camera::WorldToScreenPoint
                               ((UnityEngine_Camera *)auStack_2d8,UVar36,pUVar16);
            uVar11 = auStack_2d8._8_4_;
            unaff_d10._0_4_ = (UnityEngine_GameObject *)auStack_2d8._8_4_;
            UnityEngine.Vector2::_ctor(UVar36._0_8_,UVar36.z,y_00,&pUStack_270);
            pUVar16 = pUStack_270;
            unaff_d12._0_4_ = pUStack_270;
            if (0.0 < (float)pUStack_270) {
              iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              pUVar26 = pUStack_26c;
              uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              if (((float)pUVar16 < (float)uVar48) &&
                 (unaff_d12._0_4_ = pUStack_26c, 0.0 < (float)pUStack_26c)) {
                iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                if (((float)pUVar26 < (float)uVar48) && (0.0 < (float)uVar11)) {
                  pUVar16 = (UnityEngine_Camera *)0x0;
                  pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar26 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  unaff_r11 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar26,(void *)0x0);
                  pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar26 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar26,*(void **)puVar2);
                  if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                    fStack_288 = 0.0;
                  }
                  else {
                    _memset(&fStack_288,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  }
                  func_0x00e97d5c(&uStack_260,0x28,unaff_r10);
                  (*(code *)*puStack_25c)
                            (&UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr,uStack_260);
                  if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_000e0cb8;
                  UVar36 = UnityEngine.Transform::get_position(&UStack_2f0,unaff_r11);
                  b_02.y = (float)extraout_s4_02;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_02;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_2fc,UVar36,b_02,(void *)0x0);
                  iStack_2b8 = iStack_2f4;
                  uStack_2c0._0_4_ = (int)uStack_2fc;
                  uStack_2c0._4_4_ = uStack_2fc._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar36,&UStack_314.m_UnityRuntimeReferenceData.cachedPtr);
                  pvVar9 = pvStack_300;
                  fVar34 = fStack_304;
                  pvVar12 = UStack_314.m_UnityRuntimeReferenceData.cachedPtr;
                  UVar36 = UnityEngine.Transform::get_position(&UStack_314,unaff_r11);
                  UVar36 = UnityEngine.Vector3::op_Multiply(auStack_320,UVar36,d_01,(void *)0x0);
                  b_03.y = (float)extraout_s4_03;
                  b_03.x = (float)extraout_s3_04;
                  b_03.z = extraout_s5_03;
                  auVar39._0_12_ =
                       UnityEngine.Vector3::op_Addition(afStack_32c,UVar36,b_03,(void *)0x0);
                  __this_00.m_Direction.z = fVar34;
                  __this_00.m_Direction.y = (float)pvVar12;
                  __this_00.m_Origin.y = afStack_32c[0];
                  __this_00.m_Origin.x = (float)&fStack_288;
                  __this_00.m_Origin.z = afStack_32c[1];
                  __this_00.m_Direction.x = afStack_32c[2];
                  direction.y = (float)b_03.y;
                  direction.x = (float)extraout_s3_05;
                  direction.z = b_03.z;
                  auVar39._12_4_ = extraout_s3_05;
                  UnityEngine.Ray::_ctor(__this_00,auVar39._0_12_,direction,pvVar9);
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_2b4.m_Point.x = 0.0;
                  }
                  else {
                    auVar39._0_4_ = _memset(&UStack_2b4,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    auVar39._4_12_ = extraout_var_05;
                  }
                  fVar50 = fStack_274;
                  fVar34 = fStack_278;
                  iVar13 = *(int *)puVar3;
                  ray.m_Origin.y = fStack_284;
                  ray.m_Origin.x = fStack_288;
                  ray.m_Origin.z = fStack_280;
                  pPVar21 = pPStack_27c;
                  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
                    if (*(int *)(iVar13 + 0x60) == 0) {
                      auVar39._0_4_ = func_0x00e97f1c();
                      auVar39._4_12_ = extraout_var_06;
                      iVar13 = *(int *)puVar3;
                    }
                    in_stack_fffffca8 = pPVar21;
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  iVar14 = 0x447a0000;
                  pUVar51 = &UStack_2b4;
                  unaff_r11 = (UnityEngine_Transform *)0x0;
                  fVar58 = 0.0;
                  pUVar16 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                  __this = (TrackingGun *)
                           (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pUVar16);
                  pvVar12 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)__this);
                  ray.m_Direction.y = fVar34;
                  ray.m_Direction.x = (float)pPVar21;
                  ray.m_Direction.z = fVar50;
                  bVar10 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,pUVar51,auVar39._0_4_,0x447a0000,pvVar12);
                  if (bVar10) {
                    __this_01.m_Normal.z = fVar34;
                    __this_01.m_Normal.y = (float)pPVar21;
                    __this_01.m_FaceID = (int)fVar50;
                    __this_01.m_Distance = (float)pUVar51;
                    __this_01.m_UV.x = (float)iVar14;
                    __this_01.m_UV.y = (float)pvVar12;
                    __this_01.m_Collider = (UnityEngine_Collider *)fVar58;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)&UStack_2b4;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_01;
                    pUVar27 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffca8);
                    pUVar17 = (UnityEngine_Transform *)0x1;
                    if ((pUVar27 == (UnityEngine_Collider *)0x0) ||
                       (pUVar20 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar27,(void *)0x0),
                       pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000e0cb8;
                    iVar13 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                    iVar14 = *(int *)puVar3;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      auVar39._0_4_ = func_0x00e97f1c();
                      auVar39._4_12_ = extraout_var_07;
                      iVar14 = *(int *)puVar3;
                    }
                    if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0xc)) goto LAB_000e0944;
                  }
                  UnityEngine.Vector2::Distance((void *)0x0,auVar39._0_8_,auVar39._8_8_,pUStack_270)
                  ;
                  if (extraout_r0_00 < (float)unaff_d8) {
                    unaff_d8._0_4_ = extraout_r0_00;
                    pEStack_354 = unaff_r10;
                  }
                }
              }
            }
LAB_000e0944:
            unaff_r8 = (ThirdPersonStandardCameraScript *)((int)&unaff_r8->klass + 1);
          }
          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
LAB_000e0cb4:
          func_0x00e899f0();
          pUVar17 = pUVar19;
          __this = pTVar24;
        }
      }
    }
  }
LAB_000e0cb8:
  iVar13 = func_0x00e899f0();
  *(UnityEngine_Transform **)(extraout_r2_02 + iVar13) = pUVar17;
  pGStack_378 = (GameWorld *)0xe0cbd;
  uStack_3ac = unaff_d8;
  uStack_3a4 = unaff_d10;
  uStack_39c = unaff_d12;
  pTStack_394 = unaff_r8;
  pEStack_390 = unaff_r10;
  pUStack_38c = unaff_r11;
  pUStack_388 = pUVar16;
  pUStack_384 = pUVar17;
  pTStack_380 = __this;
  pGStack_37c = (GameConfig *)aiStack_228;
  if (cRam0141cc30 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd,(int)aiStack_228 * 0x800);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    cRam0141cc30 = '\x01';
  }
  pUVar16 = (UnityEngine_Camera *)PTR_DAT_0127cb14;
  UStack_408.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_408.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_408.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3dc = 0.0;
  UStack_408.m_Normal.y = 0.0;
  uStack_3b8 = 0;
  fStack_3c0 = 0.0;
  pUStack_3c8 = (UnityEngine_Texture *)0x0;
  uStack_414 = 0;
  pTStack_3bc = (Timer *)0x0;
  pvStack_3c4 = (void *)0x0;
  pUStack_3cc = (UnityEngine_Texture *)0x0;
  UStack_408.m_Point.x = 0.0;
  uStack_40c = 0;
  UStack_408.m_Normal.z = UStack_408.m_Point.y;
  UStack_408.m_FaceID = (int)UStack_408.m_Point.z;
  UStack_408.m_Distance = UStack_408.m_Normal.x;
  UStack_408.m_UV.x = UStack_408.m_Point.y;
  UStack_408.m_UV.y = UStack_408.m_Point.z;
  UStack_408.m_Collider = (UnityEngine_Collider *)UStack_408.m_Normal.x;
  fStack_3d8 = UStack_408.m_Point.y;
  fStack_3d4 = UStack_408.m_Point.z;
  pUStack_3d0 = (UnityEngine_Collider *)UStack_408.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar22 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
    pUVar17 = (UnityEngine_Transform *)0x0;
    iVar13 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
    if (iVar13 != 9) {
      return (Player *)0x0;
    }
    if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 != (GameApp *)0x0) &&
       (pGVar23 = GameApp::GetGameWorld(pGVar22,(void *)0x0), pGVar23 != (GameWorld *)0x0)) {
      unaff_r11 = GameWorld::GetCMIGifts(pGVar23,(void *)0x0);
      pUVar16 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar48 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
      uVar49 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      UVar35 = (UnityEngine_Vector2)FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
      uVar48 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor
                (UVar35,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),&pTStack_3bc);
      puVar4 = PTR_DAT_0127d378;
      puVar3 = PTR_DAT_0127cc70;
      puVar1 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127ca88;
      if (unaff_r11 != (UnityEngine_Transform *)0x0) {
        unaff_d8._0_4_ = 0x501502f9;
        unaff_r8 = (ThirdPersonStandardCameraScript *)0x0;
        pEVar57 = (Enemy *)0x0;
        do {
          __this = (TrackingGun *)&pvStack_3b4;
          pUVar17 = (UnityEngine_Transform *)&UStack_42c.m_UnityRuntimeReferenceData.cachedPtr;
          func_0x00e97d5c(__this,0x14,unaff_r11);
          iVar13 = (*(code *)*puStack_3b0)(pvStack_3b4);
          if (iVar13 <= (int)unaff_r8) {
            return (Player *)pEVar57;
          }
          func_0x00e97d5c(__this,0x1f,unaff_r11);
          unaff_r10 = (Enemy *)(*(code *)*puStack_3b0)(pvStack_3b4,unaff_r8);
          pUVar16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if ((unaff_r10 == (Enemy *)0x0) ||
             (UVar36 = CMIGift::GetPosition((CMIGift *)pUVar17,unaff_r10),
             pUVar16 == (UnityEngine_Camera *)0x0)) break;
          UVar36 = UnityEngine.Camera::WorldToScreenPoint(&UStack_42c,UVar36,pUVar16);
          iVar13 = UStack_42c.m_UnityRuntimeReferenceData.instanceID;
          UnityEngine.Vector2::_ctor(UVar36._0_8_,UVar36.z,y_01,&pvStack_3c4);
          pvVar12 = pvStack_3c4;
          if (0.0 < (float)pvStack_3c4) {
            iVar14 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            fVar34 = fStack_3c0;
            uVar48 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            if (((float)pvVar12 < (float)uVar48) && (0.0 < fStack_3c0)) {
              iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar48 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              if ((fVar34 < (float)uVar48) && (0.0 < (float)iVar13)) {
                pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar26 == (UnityEngine_Camera *)0x0) break;
                pUVar16 = (UnityEngine_Camera *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar26,(void *)0x0);
                pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar26 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar26,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  fStack_3dc = 0.0;
                }
                else {
                  _memset(&fStack_3dc,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                CMIGift::GetPosition((CMIGift *)(auStack_444 + 0xc),unaff_r10);
                if (pUVar16 == (UnityEngine_Camera *)0x0) break;
                UVar36 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_444,pUVar16);
                b_04.y = (float)extraout_s4_04;
                b_04.x = (float)extraout_s3_06;
                b_04.z = extraout_s5_04;
                UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_450,UVar36,b_04,(void *)0x0);
                uStack_40c = uStack_448;
                uStack_414 = uStack_450;
                UnityEngine.Vector3::get_normalized
                          (UVar36,&UStack_468.m_UnityRuntimeReferenceData.cachedPtr);
                pvVar9 = pvStack_454;
                uVar11 = uStack_458;
                pvVar12 = UStack_468.m_UnityRuntimeReferenceData.cachedPtr;
                UVar36 = UnityEngine.Transform::get_position(&UStack_468,pUVar16);
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_474,UVar36,d_02,(void *)0x0);
                b_05.y = (float)extraout_s4_05;
                b_05.x = (float)extraout_s3_07;
                b_05.z = extraout_s5_05;
                auVar40._0_12_ =
                     UnityEngine.Vector3::op_Addition(apUStack_480,UVar36,b_05,(void *)0x0);
                __this_02.m_Direction.z = (float)uVar11;
                __this_02.m_Direction.y = (float)pvVar12;
                __this_02.m_Origin.y = (float)apUStack_480[0];
                __this_02.m_Origin.x = (float)&fStack_3dc;
                __this_02.m_Origin.z = (float)apUStack_480[1];
                __this_02.m_Direction.x = (float)apUStack_480[2];
                direction_00.y = (float)b_05.y;
                direction_00.x = (float)extraout_s3_08;
                direction_00.z = b_05.z;
                auVar40._12_4_ = extraout_s3_08;
                UnityEngine.Ray::_ctor(__this_02,auVar40._0_12_,direction_00,pvVar9);
                if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                  UStack_408.m_Point.x = 0.0;
                }
                else {
                  auVar40._0_4_ = _memset(&UStack_408,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  auVar40._4_12_ = extraout_var_08;
                }
                pUVar54 = pUStack_3c8;
                pUVar53 = pUStack_3cc;
                pUVar27 = pUStack_3d0;
                iVar13 = *(int *)puVar1;
                ray_00.m_Origin.y = fStack_3d8;
                ray_00.m_Origin.x = fStack_3dc;
                ray_00.m_Origin.z = fStack_3d4;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  auVar40._0_4_ = func_0x00e97f1c();
                  auVar40._4_12_ = extraout_var_09;
                  iVar13 = *(int *)puVar1;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                pUVar55 = (UnityEngine_Texture *)0x447a0000;
                pUVar51 = &UStack_408;
                pUVar17 = (UnityEngine_Transform *)0x1;
                pUVar56 = (UnityEngine_Texture *)0x0;
                pUVar16 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                __this = (TrackingGun *)(1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                method_01 = (UnityEngine_Texture *)
                            (1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pUVar16 | (uint)__this);
                ray_00.m_Direction.y = (float)pUVar53;
                ray_00.m_Direction.x = (float)pUVar27;
                ray_00.m_Direction.z = (float)pUVar54;
                bVar10 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray_00,pUVar51,auVar40._0_4_,0x447a0000,method_01);
                if (bVar10) {
                  __this_03.m_Normal.z = (float)pUVar53;
                  __this_03.m_Normal.y = (float)pUVar27;
                  __this_03.m_FaceID = (int)pUVar54;
                  __this_03.m_Distance = (float)pUVar51;
                  __this_03.m_UV.x = (float)pUVar55;
                  __this_03.m_UV.y = (float)method_01;
                  __this_03.m_Collider = (UnityEngine_Collider *)pUVar56;
                  __this_03.m_Point.y = 0.0;
                  __this_03.m_Point.x = (float)&UStack_408;
                  __this_03.m_Normal.x = (float)extraout_r3_01;
                  __this_03.m_Point.z = (float)extraout_r2_03;
                  pUVar27 = UnityEngine.RaycastHit::get_collider(__this_03,pEVar57);
                  if ((pUVar27 == (UnityEngine_Collider *)0x0) ||
                     (pUVar20 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar27,(void *)0x0),
                     pUVar20 == (UnityEngine_GameObject *)0x0)) break;
                  iVar13 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                  iVar14 = *(int *)puVar1;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    auVar40._0_4_ = func_0x00e97f1c();
                    auVar40._4_12_ = extraout_var_10;
                    iVar14 = *(int *)puVar1;
                  }
                  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                UnityEngine.Vector2::Distance((void *)0x0,auVar40._0_8_,auVar40._8_8_,pvStack_3c4);
                if (extraout_r0_01 < (float)unaff_d8) {
                  unaff_d8._0_4_ = extraout_r0_01;
                  pEVar57 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = (ThirdPersonStandardCameraScript *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  pTVar24 = (TrackingGun *)func_0x00e899f0();
  *(UnityEngine_Transform **)((int)&pTVar24->klass + extraout_r2_04) = pUVar17;
  fStack_4c0 = 1.292077e-39;
  uStack_4e4 = unaff_d8;
  pTStack_4dc = unaff_r8;
  pEStack_4d8 = unaff_r10;
  pUStack_4d4 = unaff_r11;
  pUStack_4d0 = pUVar16;
  pUStack_4cc = pUVar17;
  pTStack_4c8 = __this;
  ppGStack_4c4 = &pGStack_37c;
  if (cRam0141cc34 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2,(int)&pGStack_37c * 0x800);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar11;
    uVar11 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar11;
    uVar11 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar11;
  }
  UStack_530.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_530.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_530.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_504 = 0.0;
  fStack_4f0 = 0.0;
  UStack_530.m_Normal.y = 0.0;
  uStack_53c._0_4_ = 0.0;
  uStack_53c._4_4_ = 0.0;
  UStack_548.instanceID = 0;
  UStack_548.cachedPtr = (void *)0x0;
  fStack_4f4 = 0.0;
  UStack_530.m_Point.x = 0.0;
  fStack_534 = 0.0;
  fStack_540 = 0.0;
  UStack_530.m_Normal.z = UStack_530.m_Point.y;
  UStack_530.m_FaceID = (int)UStack_530.m_Point.z;
  UStack_530.m_Distance = UStack_530.m_Normal.x;
  UStack_530.m_UV.x = UStack_530.m_Point.y;
  UStack_530.m_UV.y = UStack_530.m_Point.z;
  UStack_530.m_Collider = (UnityEngine_Collider *)UStack_530.m_Normal.x;
  fStack_500 = UStack_530.m_Point.y;
  fStack_4fc = UStack_530.m_Point.z;
  pUStack_4f8 = (UnityEngine_Collider *)UStack_530.m_Normal.x;
  if (pTVar24->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_4ec,4);
    pPVar21 = (Player *)(*(code *)*puStack_4e8)(fStack_4ec);
    if (pPVar21 != (Player *)0x1) {
      return pPVar21;
    }
    if ((pTVar24->player != (Player *)0x0) &&
       (__this_08 = Player::GetSkills(pTVar24->player,(void *)0x0), __this_08 != (PlayerSkill *)0x0)
       ) {
      PlayerSkill::GetSkill(__this_08,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar13 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      iVar14 = *(int *)(iVar13 + 0x50);
      if (extraout_r0_02 <= 0.0) {
        pPVar21 = (Player *)(iVar14 + 8);
      }
      else {
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*(int *)puVar2 + 0x50);
        }
        pPVar21 = (Player *)(iVar14 + 0x38);
      }
      if (pTVar24->attacked != false) {
        return pPVar21;
      }
      pSVar33 = pPVar21->klass;
      pPVar21 = pTVar24->player;
      func_0x00e97d5c(&fStack_4ec,8,pTVar24);
      pSVar28 = (System_String *)(*(code *)*puStack_4e8)(fStack_4ec);
      puVar1 = PTR_DAT_0127c380;
      fVar34 = extraout_s0_01;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar34 = (float)func_0x00e97f1c();
      }
      pSVar28 = System.String::Concat((void *)0x0,pSVar33,pSVar28,(void *)0x0);
      if (pPVar21 != (Player *)0x0) {
        bVar10 = Player::AnimationPlayed(pPVar21,pSVar28,fVar34,(void *)0x3f000000);
        if (!bVar10) {
          iVar13 = *(int *)puVar2;
          pPVar21 = pTVar24->player;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pSVar33 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_4ec,8,pTVar24);
          pSVar28 = (System_String *)(*(code *)*puStack_4e8)(fStack_4ec);
          fVar34 = extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar34 = (float)func_0x00e97f1c();
          }
          pSVar28 = System.String::Concat((void *)0x0,pSVar33,pSVar28,(void *)0x0);
          if (pPVar21 == (Player *)0x0) goto LAB_000e1a0e;
          bVar10 = Player::AnimationPlayed(pPVar21,pSVar28,fVar34,(void *)0x3f000000);
          if ((Player *)(uint)bVar10 != (Player *)0x1) {
            return (Player *)(uint)bVar10;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar22 != (GameApp *)0x0) &&
           (pUVar29 = GameApp::GetUserState(pGVar22,(void *)0x0), pUVar29 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar29,pTVar24->enegyConsume,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pTVar24->aas,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar10) {
            if (pTVar24->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(pTVar24->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_504 = 0.0;
          }
          else {
            _memset(&fStack_504,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (pTVar24->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            pUVar16 = pTVar24->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_550,pTVar24->gameCamera);
            iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (pTVar24->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar41._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_558,pTVar24->gameCamera);
              auVar41._8_8_ = extraout_d1;
              auVar42._4_12_ = auVar41._4_12_;
              auVar42._0_4_ = pvStack_554;
              uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              uStack_560 = 0;
              pvStack_564 = (void *)0x0;
              auVar43._0_8_ = FloatVectorSub(uVar48,auVar42._0_8_,2,0x20);
              auVar43._8_8_ = extraout_d1;
              uStack_55c = 0;
              UnityEngine.Vector3::_ctor
                        (auVar43._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_02,z,&pvStack_564)
              ;
              if (pUVar16 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_57c + 0xc),auVar43._0_12_,pUVar16);
                if (pTVar24->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar36 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_57c,pTVar24->cameraTransform)
                  ;
                  b_06.y = (float)extraout_s4_06;
                  b_06.x = (float)extraout_s3_09;
                  b_06.z = extraout_s5_06;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_588,UVar36,b_06,(void *)0x0);
                  fStack_534 = fStack_580;
                  uStack_53c._0_4_ = (float)uStack_588;
                  uStack_53c._4_4_ = uStack_588._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar36,&UStack_5a0.m_UnityRuntimeReferenceData.cachedPtr);
                  if (pTVar24->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar36 = UnityEngine.Transform::get_position
                                       (&UStack_5a0,pTVar24->cameraTransform);
                    UVar36 = UnityEngine.Vector3::op_Multiply(auStack_5ac,UVar36,d_03,(void *)0x0);
                    b_07.y = (float)extraout_s4_07;
                    b_07.x = (float)extraout_s3_10;
                    b_07.z = extraout_s5_07;
                    auVar44._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_5c4.m_UnityRuntimeReferenceData.cachedPtr,UVar36,b_07,
                                    (void *)0x0);
                    __this_04.m_Direction.z = (float)uStack_590;
                    __this_04.m_Direction.y =
                         (float)UStack_5a0.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.y = (float)UStack_5c4.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.x = (float)&fStack_504;
                    __this_04.m_Origin.z = (float)(undefined4)uStack_5b4;
                    __this_04.m_Direction.x = (float)uStack_5b4._4_4_;
                    direction_01.y = (float)b_07.y;
                    direction_01.x = (float)extraout_s3_11;
                    direction_01.z = b_07.z;
                    auVar44._12_4_ = extraout_s3_11;
                    UnityEngine.Ray::_ctor(__this_04,auVar44._0_12_,direction_01,pvStack_58c);
                    fVar58 = fStack_4f0;
                    fVar50 = fStack_4f4;
                    pUVar27 = pUStack_4f8;
                    fVar34 = fStack_4fc;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar13 = *(int *)PTR_DAT_0127cc1c;
                    ray_01.m_Origin.y = fStack_500;
                    ray_01.m_Origin.x = fStack_504;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      auVar44._0_4_ = func_0x00e97f1c();
                      auVar44._4_12_ = extraout_var_11;
                      iVar13 = *(int *)puVar1;
                    }
                    iVar13 = *(int *)(iVar13 + 0x50);
                    uVar11 = 0x447a0000;
                    pUVar51 = &UStack_530;
                    uVar52 = 0;
                    pvVar12 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                    ray_01.m_Direction.y = fVar50;
                    ray_01.m_Direction.x = (float)pUVar27;
                    ray_01.m_Direction.z = fVar58;
                    ray_01.m_Origin.z = fVar34;
                    bVar10 = UnityEngine.Physics::Raycast
                                       ((void *)0x0,ray_01,pUVar51,auVar44._0_4_,0x447a0000,pvVar12)
                    ;
                    if (bVar10) {
                      __this_05.m_Normal.z = fVar50;
                      __this_05.m_Normal.y = (float)pUVar27;
                      __this_05.m_FaceID = (int)fVar58;
                      __this_05.m_Distance = (float)pUVar51;
                      __this_05.m_UV.x = (float)uVar11;
                      __this_05.m_UV.y = (float)pvVar12;
                      __this_05.m_Collider = (UnityEngine_Collider *)uVar52;
                      __this_05.m_Point.y = (float)&UStack_530;
                      __this_05.m_Point.x = (float)&UStack_5c4;
                      __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
                      __this_05.m_Normal.x =
                           (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffff9d4);
                    }
                    else {
                      if (pTVar24->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_5dc + 0xc),auVar44._0_4_,
                                 auVar44._4_4_,auVar44._8_4_,pTVar24->cameraTransform);
                      UStack_5c4.m_UnityRuntimeReferenceData.instanceID = (int)fStack_5c8;
                      UStack_5c4._0_8_ = auStack_5dc._12_8_;
                    }
                    (pTVar24->aimTarget).z =
                         (float)UStack_5c4.m_UnityRuntimeReferenceData.instanceID;
                    (pTVar24->aimTarget).x = (float)UStack_5c4.klass;
                    (pTVar24->aimTarget).y = (float)UStack_5c4.monitor;
                    if (pTVar24->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar36 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_5dc,pTVar24->gunfire);
                      b_08.y = (float)extraout_s4_08;
                      b_08.x = (float)extraout_s3_12;
                      b_08.z = extraout_s5_08;
                      UVar36 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_5e8,UVar36,b_08,(void *)0x0);
                      fStack_540 = fStack_5e0;
                      UStack_548 = UStack_5e8;
                      UnityEngine.Vector3::get_normalized
                                (UVar36,&UStack_600.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar30 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar31 = (UnityEngine_Object *)0x0;
                      if ((pUVar30 != (UnityEngine_Object *)0x0) &&
                         (pUVar30->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar31 = pUVar30;
                      }
                      if (pTVar24->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar36 = UnityEngine.Transform::get_position(&UStack_600,pTVar24->gunfire);
                        UVar45 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_61c.m_UnityRuntimeReferenceData.cachedPtr,UVar36
                                            ,(void *)0x0);
                        rotation.x = UVar45.w;
                        rotation.y = (float)extraout_s4_09;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_09;
                        pUVar31 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar31,UVar45._0_12_,rotation,
                                             UStack_600.klass);
                        if ((((pUVar31 != (UnityEngine_Object *)0x0) &&
                             (pUVar31->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar31 != (UnityEngine_Object *)0x0)) &&
                           (__this_09 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar31,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_09 != (ProjectileScript *)0x0)) {
                          (__this_09->dir).x =
                               (float)UStack_600.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_09->dir).y = fStack_5f0;
                          (__this_09->dir).z = fStack_5ec;
                          __this_09->flySpeed = pTVar24->rocketFlySpeed;
                          __this_09->explodeRadius = pTVar24->bombRange;
                          __this_09->hitForce = pTVar24->hitForce;
                          __this_09->life = pTVar24->life;
                          auVar46._4_12_ = UVar45._4_12_;
                          auVar46._0_4_ = pTVar24->damage;
                          uVar48 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
                          __this_09->damage = (int)uVar48;
                          ProjectileScript::set_GunType(__this_09,0x13,(void *)0x0);
                          fVar34 = (pTVar24->aimTarget).x;
                          fVar50 = (pTVar24->aimTarget).y;
                          (__this_09->targetPos).z = (pTVar24->aimTarget).z;
                          (__this_09->targetPos).x = fVar34;
                          (__this_09->targetPos).y = fVar50;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar22 != (GameApp *)0x0) &&
                             (pUVar29 = GameApp::GetUserState(pGVar22,(void *)0x0),
                             pUVar29 != (UserState *)0x0)) {
                            iVar13 = UserState::GetWeaponBagIndex
                                               (pUVar29,(Weapon *)pTVar24,(void *)0x0);
                            __this_09->bagIndex = (byte)iVar13;
                            pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar22 != (GameApp *)0x0) &&
                               (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0),
                               pGVar15 != (GameMode *)0x0)) {
                              bVar10 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                              if (bVar10) {
                                pPVar21 = GetNearestAimPlayer(pTVar24,method_02);
                                __this_09->trackingPlayer = pPVar21;
                                if (pPVar21 == (Player *)0x0) {
                                  __this_10 = GetNearestAimGift((TrackingGun *)0x0,method_03);
                                  __this_09->trackingGift = __this_10;
                                  if (__this_10 != (CMIGift *)0x0) {
                                    CMIGift::GetId(__this_10,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar21,(void *)0x0);
                                }
                              }
                              else {
                                pEVar57 = GetNearestAimEnemy(pTVar24,method_02);
                                __this_09->trackingEnemy = pEVar57;
                                if (pEVar57 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(pEVar57,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar22 != (GameApp *)0x0) &&
                                 (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0),
                                 pGVar15 != (GameMode *)0x0)) {
                                bVar10 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                                if (bVar10) {
                                  if (pTVar24->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position(&UStack_61c,pTVar24->gunfire);
                                  __this_11 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar47._4_12_ = extraout_var_12;
                                  auVar47._0_4_ = extraout_s0_03;
                                  dir.x = extraout_var_12._8_4_;
                                  dir.y = (float)extraout_s4_10;
                                  dir.z = extraout_s5_10;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_11,0x13,auVar47._0_12_,dir,(int)UStack_61c.klass
                                             ,UStack_61c.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar22 == (GameApp *)0x0) ||
                                     (__this_12 = GameApp::GetNetworkManager(pGVar22,(void *)0x0),
                                     __this_12 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_12,__this_11,(void *)0x0);
                                }
                                __this_13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_13 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_13,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  pTVar24->attacked = true;
                                  return (Player *)0x1;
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
LAB_000e1a0e:
  __this_14 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_14->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(__this_14,method_04);
  __this_14->attacked = false;
  return extraout_r0_04;
}
