// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ImpactWaveScript__StealHP (ImpactWaveScript_o* __this, int32_t maxDamage, const MethodInfo* method);
// RVA 0xb7bb0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::StealHP(ImpactWaveScript *__this,int maxDamage,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  AudioManager *pAVar8;
  UnityEngine_Camera *pUVar9;
  UnityEngine_Transform *pUVar10;
  float *pfVar11;
  UnityEngine_Object *pUVar12;
  undefined4 extraout_r0;
  undefined *puVar13;
  UserState *method_00;
  undefined4 *puVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  Player *__this_04;
  Weapon *w;
  int iVar16;
  GameApp *pGVar17;
  GameWorld *pGVar18;
  LocalPlayer *pLVar19;
  Timer *__this_05;
  SendPacketCache *__this_06;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar20;
  System_String *message;
  int iVar21;
  System_AsyncCallback *__this_07;
  float *pfVar22;
  Enemy *method_01;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  NetworkManager *extraout_r1_01;
  undefined *extraout_r1_02;
  void *method_02;
  undefined4 extraout_r1_03;
  void *method_03;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  code *pcVar23;
  int extraout_r2_00;
  int extraout_r2_01;
  void *method_07;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform *__this_08;
  AudioManager *pAVar24;
  GameApp *unaff_r4;
  GameApp *pGVar25;
  undefined8 *puVar26;
  Enemy *unaff_r5;
  GameApp *pGVar27;
  undefined4 uVar28;
  NetworkManager *pNVar29;
  GameApp *unaff_r6;
  GameApp *unaff_r7;
  GameApp *unaff_r8;
  GameApp *unaff_r10;
  GameApp *pGVar30;
  GameApp *unaff_r11;
  GameApp *unaff_lr;
  float fVar31;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar32;
  UnityEngine_Vector3 UVar33;
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar50;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar38 [16];
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar45 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar46 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar49 [16];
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
  float fVar51;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar52;
  longlong lVar53;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  GameApp *pGStackY_38c;
  GameApp *pGStackY_388;
  undefined4 uStackY_384;
  void *pvStackY_380;
  GameApp *pGStackY_37c;
  Enemy *pEStackY_378;
  undefined4 uStackY_374;
  undefined1 auStackY_370 [24];
  undefined1 auStackY_358 [16];
  GameApp *pGStackY_348;
  undefined4 uStackY_344;
  UnityEngine_Transform UStackY_340;
  undefined4 *puStackY_330;
  GameApp *pGStackY_32c;
  GameApp *pGStackY_328;
  GameApp *pGStackY_324;
  AudioManager *pAStackY_320;
  GameApp *pGStackY_31c;
  GameApp *pGStackY_318;
  undefined1 **ppuStackY_314;
  code *pcStackY_310;
  UnityEngine_RaycastHit *pUVar54;
  GameConfig *pGVar55;
  void *in_stack_fffffd10;
  undefined1 auStack_2d4 [16];
  GameApp *pGStack_2c4;
  GameApp *pGStack_2c0;
  void *pvStack_2bc;
  undefined8 uStack_2b8;
  int iStack_2b0;
  UnityEngine_Transform UStack_2ac;
  int iStack_29c;
  int iStack_298;
  undefined1 auStack_294 [16];
  float fStack_284;
  undefined4 uStack_280;
  void *apvStack_27c [3];
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined4 uStack_254;
  void *pvStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  undefined4 uStack_224;
  GameApp *pGStack_220;
  undefined1 auStack_21c [20];
  int iStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  UnityEngine_RaycastHit UStack_1f8;
  undefined4 uStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  GameWorld *pGStack_1c0;
  GameApp *pGStack_1bc;
  GameApp *pGStack_1b8;
  GameApp *pGStack_1b4;
  GameApp *pGStack_1b0;
  GameApp *pGStack_1ac;
  AudioManager *pAStack_1a8;
  GameApp *pGStack_1a4;
  GameApp *pGStack_1a0;
  undefined1 *puStack_19c;
  undefined4 uStack_198;
  UnityEngine_Collider *pUVar56;
  void *in_stack_fffffe88;
  undefined1 auStack_15c [16];
  void *pvStack_14c;
  int iStack_148;
  int iStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  UnityEngine_Transform UStack_134;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  float fStack_10c;
  float fStack_108;
  void *pvStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  GameApp *pGStack_dc;
  GameApp *pGStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  GameApp *pGStack_b8;
  GameApp *pGStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  UnityEngine_RaycastHit UStack_80;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  GameApp *pGStack_44;
  GameApp *pGStack_40;
  undefined1 auStack_24 [8];
  
  if (cRam0141c9e4 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    iVar16 = func_0x00e899f0();
    *(undefined4 *)(iVar16 + 0x120) = 0x42c80000;
    if (cRam0141cc3c == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar5 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      cRam0141cc3c = '\x01';
    }
    *(undefined4 *)(iVar16 + 0x50) = 1;
    *(undefined4 *)(iVar16 + 0xa4) = 5;
    __this_05 = (Timer *)func_0x00e919f4(uVar5);
    Timer::_ctor(__this_05,(void *)0x0);
    *(Timer **)(iVar16 + 0xd0) = __this_05;
    *(undefined1 *)(iVar16 + 0xd4) = 1;
    return;
  }
  pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
  if (pGVar18 == (GameWorld *)0x0) {
    return;
  }
  pLVar19 = GameWorld::GetPlayer(pGVar18,(void *)0x0);
  if (pLVar19 == (LocalPlayer *)0x0) {
    return;
  }
  uVar52 = FixedToFP(CONCAT44(maxDamage,maxDamage),0,0,0,0x20);
  uVar52 = FloatVectorMult(uVar52,0x3f0000003f000000,2,0x20);
  uVar5 = (undefined4)uVar52;
  uVar52 = CONCAT44(uVar5,uVar5);
  pGVar17 = (GameApp *)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd,uVar5,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar5;
    cRam0141c4c0 = '\x01';
  }
  uVar32 = FPToFixed(uVar52,0,0,3,0x20);
  iVar16 = pLVar19-><Hp>k__BackingField + (int)uVar32;
  pLVar19-><Hp>k__BackingField = iVar16;
  iVar16 = UnityEngine.Mathf::Clamp
                     ((void *)0x0,iVar16,0,pLVar19-><MaxHp>k__BackingField,(void *)0x0);
  pLVar19-><Hp>k__BackingField = iVar16;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0)) {
LAB_0006e68a:
    pGVar6 = (GameApp *)func_0x00e899f0();
    if (cRam0141c4dc == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      uVar5 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar5;
      uVar5 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
      uVar5 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar5;
      uVar5 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar5;
      cRam0141c4dc = '\x01';
    }
    UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_54 = 0;
    pGStack_40 = (GameApp *)0x0;
    UStack_80.m_Normal.y = 0.0;
    uStack_8c = 0;
    uStack_98 = 0;
    pGStack_44 = (GameApp *)0x0;
    UStack_80.m_Point.x = 0.0;
    uStack_84 = 0;
    uStack_90 = 0;
    UStack_80.m_Normal.z = UStack_80.m_Point.y;
    UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
    UStack_80.m_Distance = UStack_80.m_Normal.x;
    UStack_80.m_UV.x = UStack_80.m_Point.y;
    UStack_80.m_UV.y = UStack_80.m_Point.z;
    UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
    fStack_50 = UStack_80.m_Point.y;
    fStack_4c = UStack_80.m_Point.z;
    pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_80.m_Normal.y);
    unaff_r8 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar34._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_a4,pGVar6->networkMgr);
      auVar34._12_4_ = extraout_s3;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar34._0_12_,
                   (void *)auStack_a4._0_4_);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)auStack_a4._8_4_;
        if ((pUVar9 != (UnityEngine_Camera *)0x0) &&
           (pAVar8 = (AudioManager *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
           unaff_r6 = (GameApp *)auStack_a4._8_4_, pAVar8 != (AudioManager *)0x0)) {
          pGVar25 = (GameApp *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar8,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_54 = 0;
          }
          else {
            func_0x00e0c254(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar34 = auVar2 << 0x20;
          }
          unaff_r10 = (GameApp *)pAVar8[7].m_UnityRuntimeReferenceData.instanceID;
          iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar35._4_12_ = auVar34._4_12_;
          auVar35._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar32 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_ac = 0;
          pvStack_b0 = (void *)0x0;
          auVar36._8_8_ = auVar34._8_8_;
          auVar36._0_8_ = FloatVectorSub(uVar32,auVar35._0_8_,2,0x20);
          uStack_a8 = 0;
          UnityEngine.Vector3::_ctor(auVar36._0_12_,auVar34._12_4_,y,z,&pvStack_b0);
          pGVar17 = pGVar25;
          unaff_r6 = (GameApp *)0x0;
          if (pGVar25 != (GameApp *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar36._0_12_,pGVar25);
            pUVar10 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pGVar25,(void *)0x0);
            pAVar8 = (AudioManager *)auStack_c8._12_4_;
            unaff_r6 = pGStack_b4;
            unaff_r8 = pGStack_b8;
            unaff_r10 = pGVar25;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar33 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_c8,pUVar10);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar33,b,(void *)0x0);
              uStack_84 = uStack_cc;
              uStack_8c = uStack_d4;
              UnityEngine.Vector3::get_normalized
                        (UVar33,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pGVar25,(void *)0x0);
              pGVar17 = pGStack_dc;
              unaff_r6 = pGStack_b4;
              unaff_r8 = pGStack_d8;
              unaff_r11 = UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                UVar33 = UnityEngine.Transform::get_position(&UStack_ec,pUVar10);
                UVar33 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar33,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar37._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_104,UVar33,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pGStack_dc;
                __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_104;
                __this_00.m_Origin.x = (float)&uStack_54;
                __this_00.m_Origin.z = (float)(undefined4)uStack_100;
                __this_00.m_Direction.x = (float)uStack_100._4_4_;
                UVar33.y = (float)b_00.y;
                UVar33.x = (float)extraout_s3_02;
                UVar33.z = b_00.z;
                auVar37._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar37._0_12_,UVar33,pGStack_d8);
                unaff_r10 = pGStack_40;
                unaff_r8 = pGStack_44;
                pUVar56 = pUStack_48;
                puVar13 = PTR_DAT_0127cc1c;
                iVar16 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_50;
                ray.m_Origin.x = (float)uStack_54;
                ray.m_Origin.z = fStack_4c;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  auVar37._0_4_ = func_0x00e97f1c();
                  auVar37._4_12_ = extraout_var_00;
                  iVar16 = *(int *)puVar13;
                }
                iVar16 = *(int *)(iVar16 + 0x50);
                unaff_r11 = (GameApp *)0x447a0000;
                pUVar54 = &UStack_80;
                uVar5 = 0x447a0000;
                pAVar8 = (AudioManager *)(1 << (*(uint *)(iVar16 + 4) & 0x1f));
                uVar28 = 0;
                pvVar20 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | (uint)pAVar8 |
                                  1 << (*(uint *)(iVar16 + 0x10) & 0x1f));
                ray.m_Direction.y = (float)unaff_r8;
                ray.m_Direction.x = (float)pUVar56;
                ray.m_Direction.z = (float)unaff_r10;
                pGVar17 = unaff_r8;
                pGVar27 = unaff_r10;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar54,auVar37._0_4_,0x447a0000,pvVar20);
                if (bVar4) {
                  pAVar8 = (AudioManager *)(auStack_11c + 0xc);
                  __this_01.m_Normal.z = (float)pGVar17;
                  __this_01.m_Normal.y = (float)pUVar56;
                  __this_01.m_FaceID = (int)pGVar27;
                  __this_01.m_Distance = (float)pUVar54;
                  __this_01.m_UV.x = (float)uVar5;
                  __this_01.m_UV.y = (float)pvVar20;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar28;
                  __this_01.m_Point.y = (float)&UStack_80;
                  __this_01.m_Point.x = (float)pAVar8;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UVar33 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe88);
                  pfVar11 = &fStack_108;
                  pfVar22 = &fStack_10c;
                  fVar31 = extraout_s4_01;
                  fVar51 = extraout_s5_01;
                  fVar50 = extraout_s3_03;
                }
                else {
                  pGVar17 = (GameApp *)0x0;
                  pUVar10 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pGVar25,(void *)0x0);
                  unaff_r6 = pGVar6;
                  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar8 = (AudioManager *)auStack_11c;
                  UVar33 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar8,auVar37._0_4_,auVar37._4_4_,
                                      auVar37._8_4_,pUVar10);
                  pfVar11 = (float *)(auStack_11c + 8);
                  pfVar22 = (float *)(auStack_11c + 4);
                  fVar31 = extraout_s4_02;
                  fVar51 = extraout_s5_02;
                  fVar50 = extraout_s3_04;
                }
                pGVar25 = (GameApp *)*pfVar11;
                unaff_r11 = (GameApp *)*pfVar22;
                pGVar17 = (GameApp *)0x0;
                pNVar29 = pGVar6->networkMgr;
                uStack_124 = 0;
                UStack_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                unaff_r10 = pAVar8->klass;
                uStack_120 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar33,fVar50,fVar31,fVar51,
                           &UStack_134.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r6 = (GameApp *)0x0;
                unaff_r8 = pGVar25;
                if (pNVar29 != (NetworkManager *)0x0) {
                  UVar33 = UnityEngine.Transform::TransformPoint(&UStack_134,UVar33,pNVar29);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_140,UVar33,b_01,(void *)0x0);
                  uStack_90 = uStack_138;
                  uStack_98 = uStack_140;
                  auVar38._0_12_ = UnityEngine.Vector3::get_normalized(UVar33,&pvStack_14c);
                  auVar38._12_4_ = extraout_s3_06;
                  pGVar6 = unaff_r11;
                  pGVar27 = (GameApp *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pGVar27 != (GameApp *)0x0) {
                    if (pGVar27->klass != *(void **)PTR_DAT_0127c750) {
                      pGVar27 = (GameApp *)0x0;
                    }
                    pGVar17 = pGVar27;
                  }
                  unaff_r11 = (GameApp *)0x0;
                  UVar39 = UnityEngine.Quaternion::LookRotation
                                     (auStack_15c,auVar38._0_12_,(void *)0x0);
                  unaff_r8 = (GameApp *)(auStack_15c + -0x34);
                  rotation.x = UVar39.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar12 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pGVar17,UVar39._0_12_,
                                       rotation,UStack_134.klass);
                  pAVar8 = (AudioManager *)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  unaff_r6 = UStack_134.monitor;
                  if ((((pUVar12 != (UnityEngine_Object *)0x0) &&
                       (unaff_r6 = UStack_134.monitor, pUVar12->klass == *(void **)PTR_DAT_0127c750)
                       ) && (unaff_r6 = UStack_134.monitor, pUVar12 != (UnityEngine_Object *)0x0))
                     && (unaff_r8 = (GameApp *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)pUVar12,
                                               *(void **)PTR_DAT_0127cb2c),
                        unaff_r6 = UStack_134.monitor, unaff_r8 != (GameApp *)0x0)) {
                    *(void **)&unaff_r8->httpRequestSent = pvStack_14c;
                    unaff_r8->Base64MinLength = iStack_148;
                    unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                    unaff_r8->MithrilFromTapjoy = iStack_144;
                    unaff_r8-><LogoFirstPop>k__BackingField = false;
                    unaff_r8-><AdsPoped>k__BackingField = false;
                    *(undefined2 *)&unaff_r8->field_0x4a = 0x4120;
                    unaff_r8-><PreviousOrientation>k__BackingField = 0x40400000;
                    unaff_r8-><FlurryStatus>k__BackingField = 0x41000000;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      UVar39.x = (float)func_0x00e97f1c();
                      UVar39.y = (float)extraout_var_01._0_4_;
                      UVar39.z = (float)extraout_var_01._4_4_;
                      UVar39.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_134.monitor;
                    if ((pGVar27 != (GameApp *)0x0) &&
                       (pGVar7 = GameApp::GetGameMode(pGVar27,(void *)0x0),
                       unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                      bVar4 = GameMode::IsVSMode(pGVar7,(void *)0x0);
                      puVar13 = PTR_DAT_0127cd10;
                      fVar31 = UVar39.x;
                      if (bVar4) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar31 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar31,(void *)0x46abe000);
                        auVar40._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0x4c);
                        auVar40._4_12_ = extraout_var_02;
                        uVar32 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar40._0_8_,2,
                                                 0x20);
                        uVar32 = FPToFixed(uVar32,0,0,3,0x20);
                        puVar13 = (undefined *)uVar32;
                      }
                      else {
                        puVar13 = &UNK_000055f0;
                      }
                      unaff_r8-><FlurrySize>k__BackingField = (int)puVar13;
                      *(undefined4 *)&unaff_r8-><AppStatus>k__BackingField = 0x16;
                      *(undefined1 *)((int)&unaff_r8-><SponsorPayStatus>k__BackingField + 1) = 1;
                      unaff_r8->AverageSendPacket = (float)unaff_r10;
                      unaff_r8->AverageSendByte = (float)pGVar6;
                      unaff_r8->AverageReceivePacket = (float)pGVar25;
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_134.monitor;
                      if ((pGVar6 != (GameApp *)0x0) &&
                         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                         unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                        unaff_r8 = (GameApp *)0x0;
                        bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                        if (!bVar4) {
                          return;
                        }
                        pGVar17 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar41._4_12_ = extraout_var_03;
                        auVar41._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)pGVar17,0x16,auVar41._0_12_,dir,
                                   UStack_134.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r6 = UStack_134.monitor;
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (pNVar29 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           unaff_r6 = UStack_134.monitor, pNVar29 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar29,pGVar17,(void *)0x0);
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
LAB_0006ed18:
    pGVar6 = (GameApp *)func_0x00e899f0();
    uStack_198 = 0x6ed1d;
    pGStack_1b4 = unaff_r8;
    pGStack_1b0 = unaff_r10;
    pGStack_1ac = unaff_r11;
    pAStack_1a8 = pAVar8;
    pGStack_1a4 = pGVar17;
    pGStack_1a0 = unaff_r6;
    puStack_19c = auStack_24;
    if (cRam0141c4e0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar5;
      uVar5 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
      uVar5 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar5;
      uVar5 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar5;
      cRam0141c4e0 = '\x01';
    }
    UStack_1f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_1f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_1f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1cc = 0;
    pGStack_1b8 = (GameApp *)0x0;
    UStack_1f8.m_Normal.y = 0.0;
    uStack_204 = 0;
    auStack_21c._12_4_ = 0;
    auStack_21c._16_4_ = 0;
    pGStack_1bc = (GameApp *)0x0;
    UStack_1f8.m_Point.x = 0.0;
    uStack_1fc = 0;
    iStack_208 = 0;
    UStack_1f8.m_Normal.z = UStack_1f8.m_Point.y;
    UStack_1f8.m_FaceID = (int)UStack_1f8.m_Point.z;
    UStack_1f8.m_Distance = UStack_1f8.m_Normal.x;
    UStack_1f8.m_UV.x = UStack_1f8.m_Point.y;
    UStack_1f8.m_UV.y = UStack_1f8.m_Point.z;
    UStack_1f8.m_Collider = (UnityEngine_Collider *)UStack_1f8.m_Normal.x;
    fStack_1c8 = UStack_1f8.m_Point.y;
    fStack_1c4 = UStack_1f8.m_Point.z;
    pGStack_1c0 = (GameWorld *)UStack_1f8.m_Normal.x;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_1f8.m_Normal.y);
    unaff_r10 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar42._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_21c,pGVar6->networkMgr);
      auVar42._12_4_ = extraout_s3_07;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar42._0_12_,
                   (void *)auStack_21c._0_4_);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)auStack_21c._8_4_;
        if (((pUVar9 != (UnityEngine_Camera *)0x0) &&
            (pAVar8 = (AudioManager *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
            pAVar8 != (AudioManager *)0x0)) &&
           (unaff_r6 = (GameApp *)
                       UnityEngine.Component::get_camera
                                 ((UnityEngine_Component *)pAVar8,(void *)0x0),
           unaff_r6 != (GameApp *)0x0)) {
          pUVar10 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)unaff_r6,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_1cc = 0;
          }
          else {
            func_0x00e0c254(&uStack_1cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_04;
            auVar42 = auVar3 << 0x20;
          }
          iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar43._4_12_ = auVar42._4_12_;
          auVar43._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar32 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_224 = 0;
          pvStack_228 = (void *)0x0;
          auVar44._8_8_ = auVar42._8_8_;
          auVar44._0_8_ = FloatVectorSub(uVar32,auVar43._0_8_,2,0x20);
          pGStack_220 = (GameApp *)0x0;
          UnityEngine.Vector3::_ctor(auVar44._0_12_,auVar42._12_4_,y_00,z_00,&pvStack_228);
          unaff_r10 = pGStack_220;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_240 + 0xc),auVar44._0_12_,unaff_r6);
          unaff_r8 = (GameApp *)0x0;
          pGVar17 = (GameApp *)0x0;
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar33 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_240,pUVar10);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_24c,UVar33,b_02,(void *)0x0);
            uStack_1fc = uStack_244;
            uStack_204 = uStack_24c;
            UnityEngine.Vector3::get_normalized
                      (UVar33,&UStack_264.m_UnityRuntimeReferenceData.cachedPtr);
            UVar33 = UnityEngine.Transform::get_position(&UStack_264,pUVar10);
            UVar33 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar33,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar45._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_27c,UVar33,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)uStack_254;
            __this_02.m_Direction.y = (float)UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_27c[0];
            __this_02.m_Origin.x = (float)&uStack_1cc;
            __this_02.m_Origin.z = (float)apvStack_27c[1];
            __this_02.m_Direction.x = (float)apvStack_27c[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar45._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar45._0_12_,direction,pvStack_250);
            unaff_r11 = pGStack_1b8;
            unaff_r10 = pGStack_1bc;
            pGVar18 = pGStack_1c0;
            puVar13 = PTR_DAT_0127cc1c;
            iVar16 = *(int *)PTR_DAT_0127cc1c;
            ray_00.m_Origin.y = fStack_1c8;
            ray_00.m_Origin.x = (float)uStack_1cc;
            ray_00.m_Origin.z = fStack_1c4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              auVar45._0_4_ = func_0x00e97f1c();
              auVar45._4_12_ = extraout_var_05;
              iVar16 = *(int *)puVar13;
            }
            iVar16 = *(int *)(iVar16 + 0x50);
            unaff_r8 = (GameApp *)0x447a0000;
            pUVar54 = &UStack_1f8;
            pGVar55 = (GameConfig *)0x447a0000;
            pAVar8 = (AudioManager *)0x1;
            pGVar7 = (GameMode *)0x0;
            method_00 = (UserState *)
                        (1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f)
                        | 1 << (*(uint *)(iVar16 + 0x10) & 0x1f));
            ray_00.m_Direction.y = (float)unaff_r10;
            ray_00.m_Direction.x = (float)pGVar18;
            ray_00.m_Direction.z = (float)unaff_r11;
            pGVar17 = unaff_r10;
            pGVar25 = unaff_r11;
            bVar4 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,pUVar54,auVar45._0_4_,0x447a0000,method_00);
            if (bVar4) {
              __this_08 = (UnityEngine_Transform *)(auStack_294 + 0xc);
              __this_03.m_Normal.z = (float)pGVar17;
              __this_03.m_Normal.y = (float)pGVar18;
              __this_03.m_FaceID = (int)pGVar25;
              __this_03.m_Distance = (float)pUVar54;
              __this_03.m_UV.x = (float)pGVar55;
              __this_03.m_UV.y = (float)method_00;
              __this_03.m_Collider = (UnityEngine_Collider *)pGVar7;
              __this_03.m_Point.y = (float)&UStack_1f8;
              __this_03.m_Point.x = (float)__this_08;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UVar33 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd10);
              puVar14 = &uStack_280;
              pfVar11 = &fStack_284;
              fVar31 = extraout_s4_08;
              fVar51 = extraout_s5_08;
              fVar50 = extraout_s3_11;
            }
            else {
              pGVar17 = (GameApp *)0x0;
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              unaff_r6 = pGVar6;
              if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_08 = (UnityEngine_Transform *)auStack_294;
              UVar33 = UnityEngine.Transform::TransformPoint
                                 (__this_08,auVar45._0_4_,auVar45._4_4_,auVar45._8_4_,pUVar10);
              puVar14 = (undefined4 *)(auStack_294 + 8);
              pfVar11 = (float *)(auStack_294 + 4);
              fVar31 = extraout_s4_09;
              fVar51 = extraout_s5_09;
              fVar50 = extraout_s3_12;
            }
            pGVar25 = __this_08->klass;
            unaff_r8 = (GameApp *)0x0;
            pAVar24 = (AudioManager *)*puVar14;
            pNVar29 = pGVar6->networkMgr;
            pGVar6 = (GameApp *)*pfVar11;
            iStack_29c = 0;
            UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_298 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar33,fVar50,fVar31,fVar51,&UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar8 = pAVar24;
            pGVar17 = (GameApp *)0x0;
            unaff_r6 = pGVar6;
            unaff_r11 = pGVar25;
            if (pNVar29 != (NetworkManager *)0x0) {
              UVar33 = UnityEngine.Transform::TransformPoint(&UStack_2ac,UVar33,pNVar29);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_2b8,UVar33,b_04,(void *)0x0);
              iStack_208 = iStack_2b0;
              auStack_21c._12_4_ = (int)uStack_2b8;
              auStack_21c._16_4_ = uStack_2b8._4_4_;
              auVar46._0_12_ = UnityEngine.Vector3::get_normalized(UVar33,&pGStack_2c4);
              auVar46._12_4_ = extraout_s3_14;
              pGVar17 = (GameApp *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pGVar17 != (GameApp *)0x0) {
                if (pGVar17->klass != *(void **)PTR_DAT_0127c750) {
                  pGVar17 = (GameApp *)0x0;
                }
                unaff_r8 = pGVar17;
              }
              pAVar8 = (AudioManager *)0x0;
              UVar39 = UnityEngine.Quaternion::LookRotation(auStack_2d4,auVar46._0_12_,(void *)0x0);
              rotation_00.x = UVar39.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar12 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar39._0_12_,
                                   rotation_00,UStack_2ac.klass);
              pGVar17 = (GameApp *)UStack_2ac.m_UnityRuntimeReferenceData.instanceID;
              unaff_r6 = pGStack_2c4;
              unaff_r10 = UStack_2ac.klass;
              unaff_r11 = pGStack_2c0;
              if (((pUVar12 != (UnityEngine_Object *)0x0) &&
                  (unaff_r6 = pGStack_2c4, pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((unaff_r6 = pGStack_2c4, pUVar12 != (UnityEngine_Object *)0x0 &&
                  (pGVar27 = UStack_2ac.klass,
                  pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127cb38)
                  , unaff_r6 = pGStack_2c4, pUVar15 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar15[3].monitor = pGStack_2c4;
                pAVar8 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar15[3].m_UnityRuntimeReferenceData.instanceID = (int)pGStack_2c0;
                pUVar15[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2bc;
                pUVar15[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar15[4].monitor = (void *)0x40400000;
                pUVar15[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar15[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar15[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar15[6].monitor + 1) = 0;
                pUVar15[2].monitor = pGVar25;
                pUVar15[2].m_UnityRuntimeReferenceData.instanceID = (int)pGVar6;
                pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar24;
                if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pGVar17 = pGStack_2c4;
                unaff_r6 = (GameApp *)0x41a00000;
                if ((pGVar6 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
                  unaff_r8 = (GameApp *)0x0;
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  unaff_r6 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar47._4_12_ = extraout_var_06;
                  auVar47._0_4_ = extraout_s0_00;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar47._0_12_,dir_00,pGVar27);
                  if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar6 != (GameApp *)0x0) &&
                     (pNVar29 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                     pNVar29 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar29,unaff_r6,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    uVar32 = func_0x00e899f0();
    method_01 = (Enemy *)((ulonglong)uVar32 >> 0x20);
    unaff_r4 = (GameApp *)uVar32;
    pcStackY_310 = LocalPlayer::GravityForce + 1;
    unaff_r7 = (GameApp *)&ppuStackY_314;
    pGStackY_32c = unaff_r8;
    pGStackY_328 = unaff_r10;
    pGStackY_324 = unaff_r11;
    pAStackY_320 = pAVar8;
    pGStackY_31c = pGVar17;
    pGStackY_318 = unaff_r6;
    ppuStackY_314 = &puStack_19c;
    if (cRam0141c4e4 == '\0') {
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
      uVar5 = func_0x00e8e7f8(0x103);
      method_01 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar5;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (Enemy *)&cRam0141c4e4;
    if (unaff_r4[2].monitor == (Enemy *)0x0) {
LAB_0006f50e:
      if ((Player *)unaff_r4[2].gameWorld == (Player *)0x0) {
        return;
      }
      bVar4 = Player::InPlayingState((Player *)unaff_r4[2].gameWorld,method_01);
      if (!bVar4) {
        return;
      }
      if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
        unaff_r5 = (Enemy *)unaff_r4[2].gameWorld;
        UVar33 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_370 + 0xc),unaff_r4->networkMgr);
        if (unaff_r5 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)unaff_r5,UVar33,(void *)auStackY_370._12_4_);
          unaff_r6 = (GameApp *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar17 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
            if (!bVar4) {
              return;
            }
            pGVar18 = unaff_r4[2].gameWorld;
            pNVar29 = extraout_r1_01;
            if (pGVar18 != (GameWorld *)0x0) {
              pNVar29 = unaff_r4->networkMgr;
            }
            if (pGVar18 != (GameWorld *)0x0 && pNVar29 != (NetworkManager *)0x0) {
              unaff_r5 = pGVar18->lostEnemyList;
              unaff_r11 = (GameApp *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_370,pNVar29);
              unaff_r4 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar49._4_12_ = extraout_var_08;
              auVar49._0_4_ = extraout_s0_02;
              pGStackY_388 = (GameApp *)auStackY_370._8_4_;
              uStackY_384 = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)unaff_r4,(int)unaff_r5,auVar49._0_12_,
                         (void *)auStackY_370._0_4_);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r10 = (GameApp *)auStackY_370._8_4_;
              if ((pGVar17 != (GameApp *)0x0) &&
                 (pNVar29 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                 pNVar29 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar29,unaff_r4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (Enemy *)Enemy::GetState(unaff_r4[2].monitor,(void *)0x0);
      unaff_r6 = (GameApp *)PTR_DAT_0127cac4;
      iVar16 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)unaff_r6;
      }
      method_01 = *(Enemy **)(*(int *)(iVar16 + 0x50) + 0x14);
      if (unaff_r5 == method_01) goto LAB_0006f50e;
      unaff_r5 = unaff_r4[2].monitor;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = *(GameApp **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_340.m_UnityRuntimeReferenceData.cachedPtr,0xd,unaff_r5);
        (*(code *)*puStackY_330)(UStackY_340.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        if (unaff_r4[2].monitor != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4[2].monitor,(void *)0x0);
          if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
            unaff_r5 = unaff_r4[2].monitor;
            unaff_r6 = (GameApp *)0x0;
            UVar33 = UnityEngine.Transform::get_position(&UStackY_340,unaff_r4->networkMgr);
            if (unaff_r5 != (Enemy *)0x0) {
              pGStackY_388 = (GameApp *)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,UVar33,UStackY_340.klass);
              if (unaff_r4[2].monitor != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[2].monitor,(void *)0x0);
                unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar17 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar7 != (GameMode *)0x0))
                {
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  method_01 = extraout_r1;
                  if (!bVar4) goto LAB_0006f50e;
                  if (unaff_r4[2].monitor != (Enemy *)0x0) {
                    enemyID = Enemy::get_EnemyID(unaff_r4[2].monitor,(void *)0x0);
                    unaff_r8 = (GameApp *)(int)enemyID;
                    if ((unaff_r4[2].monitor != (Enemy *)0x0) &&
                       (pUVar10 = Enemy::GetTransform(unaff_r4[2].monitor,(void *)0x0),
                       pUVar10 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_358 + 0xc),pUVar10);
                      if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStackY_358,unaff_r4->networkMgr);
                        unaff_r10 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                        auVar48._4_12_ = extraout_var_07;
                        auVar48._0_4_ = extraout_s0_01;
                        pGStackY_388 = pGStackY_348;
                        uStackY_384 = uStackY_344;
                        pvStackY_380 = (void *)auStackY_358._0_4_;
                        pGStackY_37c = (GameApp *)auStackY_358._4_4_;
                        pEStackY_378 = (Enemy *)auStackY_358._8_4_;
                        uStackY_374 = 0;
                        speed.x = extraout_var_07._8_4_;
                        speed.y = (float)extraout_s4_13;
                        speed.z = extraout_s5_13;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar48._0_12_,speed,
                                   (void *)auStackY_358._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r5 = (Enemy *)auStackY_358._8_4_;
                        unaff_r6 = (GameApp *)auStackY_358._4_4_;
                        if ((pGVar17 != (GameApp *)0x0) &&
                           (pNVar29 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                           pNVar29 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar29,unaff_r10,(void *)0x0);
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
    uVar32 = func_0x00e899f0();
    __this_04 = (Player *)uVar32;
    pGStackY_38c = (GameApp *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar5;
      cRam0141c4b0 = '\x01';
    }
    if (__this_04->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    w = UserState::GetWeaponInBag(__this_04->userState,(int)((ulonglong)uVar32 >> 0x20),(void *)0x0)
    ;
    if (w == __this_04->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_04,w,method_03);
    }
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pGVar17 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pGVar17,(byte)((ulonglong)uVar32 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar6 = (GameApp *)GameApp::GetNetworkManager(pGVar6,(void *)0x0), pGVar6 == (GameApp *)0x0
       )) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pGStackY_388;
    unaff_lr = pGStackY_38c;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    uVar52 = FPToFixed(uVar52,0,0,3,0x20);
    pGVar17 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pGVar17,0,(short)uVar52,(void *)0x0);
    pGVar6 = (GameApp *)pLVar19->networkMgr;
    if (pGVar6 == (GameApp *)0x0) goto LAB_0006e68a;
    uVar52 = unaff_d8;
  }
  pvVar20 = (void *)0x0;
  *(GameApp **)((int)register0x00000054 + -4) = unaff_lr;
  *(GameApp **)((int)register0x00000054 + -8) = unaff_r7;
  *(GameApp **)((int)register0x00000054 + -0xc) = (GameApp *)unaff_r5;
  *(GameApp **)((int)register0x00000054 + -0x10) = unaff_r4;
  __this_06 = (SendPacketCache *)pGVar6->Base64MinLength;
  if (__this_06 == (SendPacketCache *)0x0) {
    __this_06 = (SendPacketCache *)func_0x00e899f0();
    pvVar20 = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_06,pGVar17,pvVar20);
  pGVar25 = *(GameApp **)((int)register0x00000054 + -0x10);
  pGVar27 = *(GameApp **)((int)register0x00000054 + -0xc);
  *(GameApp **)((int)register0x00000054 + -4) = *(GameApp **)((int)register0x00000054 + -4);
  *(GameApp **)((int)register0x00000054 + -8) = *(GameApp **)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(GameApp **)((int)register0x00000054 + -0x10) = pGVar27;
  *(GameApp **)((int)register0x00000054 + -0x14) = pGVar25;
  *(GameApp **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(GameApp **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(GameApp **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
  }
  pGVar25 = (GameApp *)PTR_DAT_0127e81c;
  *(GameApp **)((int)register0x00000054 + -0x2c) = (GameApp *)0x0;
  *(GameApp **)((int)register0x00000054 + -0x30) = (GameApp *)0x0;
  pGVar6->AverageReceivePacket = (float)((int)pGVar6->AverageReceivePacket + 1);
  pGVar27 = (GameApp *)pGVar6->AverageReceiveByte;
  iVar16 = func_0x001a2a3c(pGVar17,pGVar25->klass);
  if (iVar16 != 0) {
    uVar5 = func_0x001a2a3c(pGVar17,pGVar25->klass);
    func_0x00e97d5c((GameApp **)((int)register0x00000054 + -0x28),4,uVar5);
    iVar16 = (*(*(GameApp **)((int)register0x00000054 + -0x24))->klass)
                       (*(GameApp **)((int)register0x00000054 + -0x28));
    pGVar17 = (GameApp *)0x0;
    if (iVar16 != 0) {
      if (*(uint *)(iVar16 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pGVar25 = (GameApp *)PTR_DAT_0127c1ec;
      pGVar6->AverageReceiveByte = (float)((int)&pGVar27->klass + *(byte *)(iVar16 + 0x11) + 2);
      if (((*(byte *)(*(int *)pGVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar25 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now
                ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0);
      unaff_r11 = (GameApp *)&pGVar6->gameMode;
      pGVar17 = *(GameApp **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pGVar30 = (GameApp *)pGVar6->AverageSendPacket;
      pGVar27 = (GameApp *)pGVar6->AverageSendByte;
      *(GameApp **)((int)register0x00000054 + -0x68) =
           *(GameApp **)((int)register0x00000054 + -0x34);
      *(GameApp **)((int)register0x00000054 + -100) = pGVar17;
      *(GameApp **)((int)register0x00000054 + -0x60) = pGVar30;
      *(GameApp **)((int)register0x00000054 + -0x5c) = pGVar27;
      *(GameApp **)((int)register0x00000054 + -0x58) = (GameApp *)0x0;
      d1.kind = *(int *)((int)register0x00000054 + -0x68);
      d1.ticks._ticks = *(longlong *)((int)register0x00000054 + -0x3c);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)((int)register0x00000054 + -0x44),(void *)0x0,d1,
                 *(System_DateTime *)((int)register0x00000054 + -100),
                 *(GameApp **)((int)register0x00000054 + -0x58));
      *(GameApp **)((int)register0x00000054 + -0x2c) =
           *(GameApp **)((int)register0x00000054 + -0x40);
      *(GameApp **)((int)register0x00000054 + -0x30) =
           *(GameApp **)((int)register0x00000054 + -0x44);
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_09,method_04);
      unaff_r10 = (GameApp *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pGVar27 = (GameApp *)pGVar6->AverageReceivePacket;
      __this_10._ticks._4_4_ = 0;
      __this_10._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_10,method_05);
      pGVar17 = (GameApp *)0x0;
      if (pGVar30 != (GameApp *)0x0) {
        uVar32 = FixedToFP(CONCAT44(pGVar27,pGVar27),0,0,0,0x20);
        pGVar30->AverageSendPacket =
             (float)uVar32 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pGVar27 = (GameApp *)pGVar6->AverageReceiveByte;
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
        System.TimeSpan::get_TotalSeconds(__this_11,method_06);
        if (pGVar17 != (GameApp *)0x0) {
          uVar32 = FixedToFP(CONCAT44(pGVar27,pGVar27),0,0,0,0x20);
          pGVar17->AverageSendByte =
               (float)uVar32 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_02);
          pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar30 != (GameApp *)0x0) {
            if (50.0 < pGVar30->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar30 == (GameApp *)0x0) goto LAB_001a293e;
              *(GameApp **)((int)register0x00000054 + -0x48) = (GameApp *)pGVar30->AverageSendPacket
              ;
              pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                (GameApp **)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar20,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pGVar6->AverageReceivePacket = 0.0;
            pGVar6->AverageReceiveByte = 0.0;
            if (((*(byte *)(*(int *)pGVar25 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pGVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0)
            ;
            lVar53 = *(longlong *)((int)register0x00000054 + -0x54);
            pGVar6->AverageSendByte = (float)*(GameApp **)((int)register0x00000054 + -0x4c);
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar53;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar16 = -(int)extraout_r1_02;
  *(GameApp **)((int)register0x00000054 + -0x6c) = (GameApp *)0x1a2943;
  *(GameApp **)((int)register0x00000054 + -0x70) = (GameApp *)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0x74) = pGVar17;
  *(GameApp **)((int)register0x00000054 + -0x78) = pGVar25;
  puVar13 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    puVar13 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar16 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
      bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar13);
      cVar1 = bVar4;
      if (!bVar4) {
        cVar1 = *(char *)(iVar16 + 0x40);
      }
      if (bVar4 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
        pvVar20 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_02);
        iVar21 = func_0x001a2a3c(pvVar20,*(undefined4 *)PTR_DAT_0127e81c);
        iVar16 = *(int *)(iVar16 + 0x18);
        if (iVar16 != 0) {
          pGVar17 = *(GameApp **)((int)register0x00000054 + -0x78);
          pGVar25 = *(GameApp **)((int)register0x00000054 + -0x74);
          *(GameApp **)((int)register0x00000054 + -0x6c) =
               *(GameApp **)((int)register0x00000054 + -0x6c);
          *(GameApp **)((int)register0x00000054 + -0x70) =
               *(GameApp **)((int)register0x00000054 + -0x70);
          *(GameApp **)((int)register0x00000054 + -0x74) = pGVar27;
          *(GameApp **)((int)register0x00000054 + -0x78) = pGVar25;
          *(GameApp **)((int)register0x00000054 + -0x7c) = pGVar17;
          *(GameApp **)((int)register0x00000054 + -0x80) = unaff_r11;
          *(GameApp **)((int)register0x00000054 + -0x84) = unaff_r10;
          *(GameApp **)((int)register0x00000054 + -0x88) = pGVar6;
          puVar26 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar26 = uVar52;
          puVar26[1] = unaff_d9;
          puVar26[2] = unaff_d10;
          puVar26[3] = unaff_d11;
          puVar26[4] = unaff_d12;
          puVar26[5] = unaff_d13;
          puVar26[6] = unaff_d14;
          puVar26[7] = unaff_d15;
          *(int *)(puVar26 + -9) = iVar16;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar26 + -3) = &UNK_0125aa84;
          *(GameApp ***)((int)puVar26 - 0x14) = (GameApp **)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0xe;
          *(undefined **)(puVar26 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar26 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
          }
          if (iVar21 == 0) {
            *(undefined4 *)(puVar26 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar26 + -6) = 2;
          *(int *)((int)puVar26 - 0x4c) = iVar21;
          func_0x00e97d5c((int)puVar26 - 0x44,4,iVar21);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
          pcVar23 = (code *)**(undefined4 **)(puVar26 + -8);
          *(undefined4 *)(puVar26 + -6) = 3;
          iVar16 = (*pcVar23)(uVar5);
          iVar21 = *(int *)(*(int *)(puVar26 + -9) + 0x30);
          if (iVar21 == 0) {
            *(undefined4 *)(puVar26 + -6) = 4;
            iVar21 = func_0x00e899f0();
            iVar16 = extraout_r2_00;
          }
          if (iVar16 == 0) {
            *(undefined4 *)(puVar26 + -6) = 5;
            iVar21 = func_0x00e899f0();
            iVar16 = extraout_r2_01;
          }
          *(undefined4 *)(puVar26 + -0xb) = *(undefined4 *)(iVar21 + 0xc);
          puVar13 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar26 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar5 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar26 + -6) = 6;
          *(int *)(puVar26 + -10) = iVar16;
          __this_07 = (System_AsyncCallback *)func_0x00e919f4(uVar5);
          *(undefined4 *)(puVar26 + -6) = 7;
          method_07 = *(void **)((int)puVar26 - 0x54);
          pvVar20 = *(void **)(puVar26 + -9);
          *(System_AsyncCallback **)((int)puVar26 - 0x54) = __this_07;
          System.AsyncCallback::_ctor(__this_07,pvVar20,method_07,(void *)0x0);
          uVar28 = *(undefined4 *)((int)puVar26 - 0x54);
          uVar5 = *(undefined4 *)(puVar26 + -10);
          iVar16 = *(int *)(*(int *)(puVar26 + -9) + 0x30);
          if (iVar16 == 0) {
            *(undefined4 *)(puVar26 + -6) = 8;
            func_0x00e899f0();
            uVar5 = extraout_r1_03;
            iVar16 = extraout_r2_02;
          }
          uVar52 = CONCAT44(uVar5,*(int *)(puVar26 + -0xb));
          if (*(int *)(puVar26 + -0xb) == 0) {
            *(undefined4 *)(puVar26 + -6) = 9;
            uVar52 = func_0x00e899f0();
            iVar16 = extraout_r2_03;
          }
          pvVar20 = (void *)((ulonglong)uVar52 >> 0x20);
          uVar5 = *(undefined4 *)(iVar16 + 0xc);
          iVar16 = *(int *)((int)pvVar20 + 0xc);
          *(undefined4 *)(puVar26 + -6) = 10;
          *(undefined4 *)(puVar26 + -0xe) = 0;
          *(undefined4 *)((int)puVar26 - 0x6c) = uVar28;
          *(undefined4 *)(puVar26 + -0xd) = uVar5;
          *(undefined4 *)((int)puVar26 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar52,pvVar20,0,iVar16,*(int *)(puVar26 + -0xe),
                     *(System_AsyncCallback **)((int)puVar26 - 0x6c),*(void **)(puVar26 + -0xd),
                     *(void **)((int)puVar26 - 100));
          *(undefined4 *)(puVar26 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar26 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar26 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
