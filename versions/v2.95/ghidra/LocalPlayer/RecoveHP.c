// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__RecoveHP (LocalPlayer_o* __this, float recoveryRate, const MethodInfo* method);
// RVA 0x6a594

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::RecoveHP(LocalPlayer *__this,float recoveryRate,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray;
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
  UnityEngine_Object *pUVar11;
  undefined4 extraout_r0;
  undefined *puVar12;
  UserState *method_00;
  undefined4 *puVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  GameWorld *pGVar15;
  Player *__this_04;
  Weapon *w;
  SendPacketCache *__this_05;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar16;
  System_String *message;
  int iVar17;
  System_AsyncCallback *__this_06;
  int iVar18;
  float *pfVar19;
  undefined4 *puVar20;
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
  code *pcVar21;
  int extraout_r2_00;
  int extraout_r2_01;
  void *method_07;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  uint extraout_r3_00;
  GameApp *unaff_r4;
  UnityEngine_Transform *__this_07;
  AudioManager *pAVar22;
  GameApp *pGVar23;
  undefined8 *puVar24;
  Enemy *unaff_r5;
  GameApp *pGVar25;
  GameApp *pGVar26;
  undefined4 uVar27;
  GameApp *unaff_r6;
  NetworkManager *pNVar28;
  GameApp *unaff_r7;
  GameApp *unaff_r8;
  GameApp *unaff_r10;
  GameApp *pGVar29;
  GameApp *unaff_r11;
  GameApp *unaff_lr;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar31;
  UnityEngine_Vector3 UVar32;
  undefined4 extraout_s3;
  undefined1 auVar33 [16];
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar36 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar49;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar37 [16];
  UnityEngine_Quaternion UVar38;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar41 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar44 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar45 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar48 [16];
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
  float fVar50;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 uVar51;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar52;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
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
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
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
  UnityEngine_RaycastHit *pUVar53;
  GameConfig *pGVar54;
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
  undefined4 uStack_284;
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
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  void *in_stack_fffffe88;
  undefined1 auStack_15c [16];
  void *pvStack_14c;
  int iStack_148;
  int iStack_144;
  undefined1 auStack_140 [12];
  UnityEngine_Transform UStack_134;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  float fStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  GameApp *pGStack_dc;
  GameApp *pGStack_d8;
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [16];
  GameApp *pGStack_b8;
  GameApp *pGStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform aUStack_a4 [2];
  UnityEngine_RaycastHit UStack_80;
  undefined1 auStack_54 [16];
  GameApp *pGStack_44;
  GameApp *pGStack_40;
  undefined1 auStack_24 [8];
  
  uVar51 = CONCAT44(method,method);
  pGVar25 = (GameApp *)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar5 = func_0x00e8e7f8(recoveryRate,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar5;
    cRam0141c4c0 = '\x01';
  }
  uVar31 = FPToFixed(uVar51,0,0,3,0x20);
  iVar18 = __this-><Hp>k__BackingField + (int)uVar31;
  __this-><Hp>k__BackingField = iVar18;
  iVar18 = UnityEngine.Mathf::Clamp((void *)0x0,iVar18,0,__this-><MaxHp>k__BackingField,(void *)0x0)
  ;
  __this-><Hp>k__BackingField = iVar18;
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
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar55 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pGStack_40 = (GameApp *)0x0;
    pGStack_44 = (GameApp *)0x0;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_80.m_Normal.y);
    unaff_r8 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar33._0_12_ = UnityEngine.Transform::get_position(aUStack_a4,pGVar6->networkMgr);
      auVar33._12_4_ = extraout_s3;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar33._0_12_,aUStack_a4[0].klass);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)aUStack_a4[0].m_UnityRuntimeReferenceData.instanceID;
        if ((pUVar9 != (UnityEngine_Camera *)0x0) &&
           (pAVar8 = (AudioManager *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
           unaff_r6 = (GameApp *)aUStack_a4[0].m_UnityRuntimeReferenceData.instanceID,
           pAVar8 != (AudioManager *)0x0)) {
          pGVar23 = (GameApp *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar8,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) != 0) {
            func_0x00e0c254(auStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar33 = auVar2 << 0x20;
          }
          unaff_r10 = (GameApp *)pAVar8[7].m_UnityRuntimeReferenceData.instanceID;
          iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar34._4_12_ = auVar33._4_12_;
          auVar34._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar31 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
          uStack_ac = 0;
          pvStack_b0 = (void *)0x0;
          auVar35._8_8_ = auVar33._8_8_;
          auVar35._0_8_ = FloatVectorSub(uVar31,auVar34._0_8_,2,0x20);
          uStack_a8 = 0;
          UnityEngine.Vector3::_ctor(auVar35._0_12_,auVar33._12_4_,y,z,&pvStack_b0);
          pGVar25 = pGVar23;
          unaff_r6 = (GameApp *)0x0;
          if (pGVar23 != (GameApp *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar35._0_12_,pGVar23);
            pUVar10 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pGVar23,(void *)0x0);
            pAVar8 = (AudioManager *)auStack_c8._12_4_;
            unaff_r6 = pGStack_b4;
            unaff_r8 = pGStack_b8;
            unaff_r10 = pGVar23;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar32 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_c8,pUVar10);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar32 = UnityEngine.Vector3::op_Subtraction(auStack_d4,UVar32,b,(void *)0x0);
              UnityEngine.Vector3::get_normalized
                        (UVar32,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pGVar23,(void *)0x0);
              pGVar25 = pGStack_dc;
              unaff_r6 = pGStack_b4;
              unaff_r8 = pGStack_d8;
              unaff_r11 = UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                UVar32 = UnityEngine.Transform::get_position(&UStack_ec,pUVar10);
                UVar32 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar32,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar36._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_104,UVar32,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pGStack_dc;
                __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_104;
                __this_00.m_Origin.x = (float)auStack_54;
                __this_00.m_Origin.z = (float)(undefined4)uStack_100;
                __this_00.m_Direction.x = (float)uStack_100._4_4_;
                UVar32.y = (float)b_00.y;
                UVar32.x = (float)extraout_s3_02;
                UVar32.z = b_00.z;
                auVar36._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar36._0_12_,UVar32,pGStack_d8);
                puVar12 = PTR_DAT_0127cc1c;
                iVar18 = *(int *)PTR_DAT_0127cc1c;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  auVar36._0_4_ = func_0x00e97f1c();
                  auVar36._4_12_ = extraout_var_00;
                  iVar18 = *(int *)puVar12;
                }
                iVar18 = *(int *)(iVar18 + 0x50);
                unaff_r11 = (GameApp *)0x447a0000;
                pUVar53 = &UStack_80;
                uVar56 = 0x447a0000;
                pAVar8 = (AudioManager *)(1 << (*(uint *)(iVar18 + 4) & 0x1f));
                uVar57 = 0;
                pvVar16 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | (uint)pAVar8 |
                                  1 << (*(uint *)(iVar18 + 0x10) & 0x1f));
                pGVar25 = pGStack_44;
                pGVar26 = pGStack_40;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,
                                   (UnityEngine_Ray)
                                   (ZEXT1224(CONCAT48(uVar55,CONCAT44(uVar27,uVar5))) << 0x20),
                                   pUVar53,auVar36._0_4_,0x447a0000,pvVar16);
                if (bVar4) {
                  pAVar8 = (AudioManager *)(auStack_11c + 0xc);
                  __this_01.m_Normal.z = (float)pGVar25;
                  __this_01.m_Normal.y = (float)uVar55;
                  __this_01.m_FaceID = (int)pGVar26;
                  __this_01.m_Distance = (float)pUVar53;
                  __this_01.m_UV.x = (float)uVar56;
                  __this_01.m_UV.y = (float)pvVar16;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar57;
                  __this_01.m_Point.y = (float)&UStack_80;
                  __this_01.m_Point.x = (float)pAVar8;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UVar32 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe88);
                  puVar13 = &uStack_108;
                  pfVar19 = &fStack_10c;
                  fVar30 = extraout_s4_01;
                  fVar50 = extraout_s5_01;
                  fVar49 = extraout_s3_03;
                }
                else {
                  pGVar25 = (GameApp *)0x0;
                  pUVar10 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pGVar23,(void *)0x0);
                  unaff_r6 = pGVar6;
                  unaff_r8 = pGStack_44;
                  unaff_r10 = pGStack_40;
                  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar8 = (AudioManager *)auStack_11c;
                  UVar32 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar8,auVar36._0_4_,auVar36._4_4_,
                                      auVar36._8_4_,pUVar10);
                  puVar13 = (undefined4 *)(auStack_11c + 8);
                  pfVar19 = (float *)(auStack_11c + 4);
                  fVar30 = extraout_s4_02;
                  fVar50 = extraout_s5_02;
                  fVar49 = extraout_s3_04;
                }
                pGVar23 = (GameApp *)*puVar13;
                unaff_r11 = (GameApp *)*pfVar19;
                pGVar25 = (GameApp *)0x0;
                pNVar28 = pGVar6->networkMgr;
                uStack_124 = 0;
                UStack_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                unaff_r10 = pAVar8->klass;
                uStack_120 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar32,fVar49,fVar30,fVar50,
                           &UStack_134.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r6 = (GameApp *)0x0;
                unaff_r8 = pGVar23;
                if (pNVar28 != (NetworkManager *)0x0) {
                  UVar32 = UnityEngine.Transform::TransformPoint(&UStack_134,UVar32,pNVar28);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar32 = UnityEngine.Vector3::op_Subtraction(auStack_140,UVar32,b_01,(void *)0x0);
                  auVar37._0_12_ = UnityEngine.Vector3::get_normalized(UVar32,&pvStack_14c);
                  auVar37._12_4_ = extraout_s3_06;
                  pGVar6 = unaff_r11;
                  pGVar26 = (GameApp *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pGVar26 != (GameApp *)0x0) {
                    if (pGVar26->klass != *(void **)PTR_DAT_0127c750) {
                      pGVar26 = (GameApp *)0x0;
                    }
                    pGVar25 = pGVar26;
                  }
                  unaff_r11 = (GameApp *)0x0;
                  UVar38 = UnityEngine.Quaternion::LookRotation
                                     (auStack_15c,auVar37._0_12_,(void *)0x0);
                  unaff_r8 = (GameApp *)(auStack_15c + -0x34);
                  rotation.x = UVar38.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar11 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pGVar25,UVar38._0_12_,
                                       rotation,UStack_134.klass);
                  pAVar8 = (AudioManager *)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  unaff_r6 = UStack_134.monitor;
                  if ((((pUVar11 != (UnityEngine_Object *)0x0) &&
                       (unaff_r6 = UStack_134.monitor, pUVar11->klass == *(void **)PTR_DAT_0127c750)
                       ) && (unaff_r6 = UStack_134.monitor, pUVar11 != (UnityEngine_Object *)0x0))
                     && (unaff_r8 = (GameApp *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)pUVar11,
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
                      UVar38.x = (float)func_0x00e97f1c();
                      UVar38.y = (float)extraout_var_01._0_4_;
                      UVar38.z = (float)extraout_var_01._4_4_;
                      UVar38.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_134.monitor;
                    if ((pGVar26 != (GameApp *)0x0) &&
                       (pGVar7 = GameApp::GetGameMode(pGVar26,(void *)0x0),
                       unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                      bVar4 = GameMode::IsVSMode(pGVar7,(void *)0x0);
                      puVar12 = PTR_DAT_0127cd10;
                      fVar30 = UVar38.x;
                      if (bVar4) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar30 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar30,(void *)0x46abe000);
                        auVar39._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x4c);
                        auVar39._4_12_ = extraout_var_02;
                        uVar31 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar39._0_8_,2,
                                                 0x20);
                        uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                        puVar12 = (undefined *)uVar31;
                      }
                      else {
                        puVar12 = &UNK_000055f0;
                      }
                      unaff_r8-><FlurrySize>k__BackingField = (int)puVar12;
                      *(undefined4 *)&unaff_r8-><AppStatus>k__BackingField = 0x16;
                      *(undefined1 *)((int)&unaff_r8-><SponsorPayStatus>k__BackingField + 1) = 1;
                      unaff_r8->AverageSendPacket = (float)unaff_r10;
                      unaff_r8->AverageSendByte = (float)pGVar6;
                      unaff_r8->AverageReceivePacket = (float)pGVar23;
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
                        pGVar25 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar40._4_12_ = extraout_var_03;
                        auVar40._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)pGVar25,0x16,auVar40._0_12_,dir,
                                   UStack_134.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r6 = UStack_134.monitor;
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (pNVar28 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           unaff_r6 = UStack_134.monitor, pNVar28 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar28,pGVar25,(void *)0x0);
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
    pGStack_1a4 = pGVar25;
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
      auVar41._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_21c,pGVar6->networkMgr);
      auVar41._12_4_ = extraout_s3_07;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar41._0_12_,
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
            auVar41 = auVar3 << 0x20;
          }
          iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar31 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
          uStack_224 = 0;
          pvStack_228 = (void *)0x0;
          auVar43._8_8_ = auVar41._8_8_;
          auVar43._0_8_ = FloatVectorSub(uVar31,auVar42._0_8_,2,0x20);
          pGStack_220 = (GameApp *)0x0;
          UnityEngine.Vector3::_ctor(auVar43._0_12_,auVar41._12_4_,y_00,z_00,&pvStack_228);
          unaff_r10 = pGStack_220;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_240 + 0xc),auVar43._0_12_,unaff_r6);
          unaff_r8 = (GameApp *)0x0;
          pGVar25 = (GameApp *)0x0;
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar32 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_240,pUVar10);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar32 = UnityEngine.Vector3::op_Subtraction(&uStack_24c,UVar32,b_02,(void *)0x0);
            uStack_1fc = uStack_244;
            uStack_204 = uStack_24c;
            UnityEngine.Vector3::get_normalized
                      (UVar32,&UStack_264.m_UnityRuntimeReferenceData.cachedPtr);
            UVar32 = UnityEngine.Transform::get_position(&UStack_264,pUVar10);
            UVar32 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar32,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar44._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_27c,UVar32,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)uStack_254;
            __this_02.m_Direction.y = (float)UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_27c[0];
            __this_02.m_Origin.x = (float)&uStack_1cc;
            __this_02.m_Origin.z = (float)apvStack_27c[1];
            __this_02.m_Direction.x = (float)apvStack_27c[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar44._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar44._0_12_,direction,pvStack_250);
            unaff_r11 = pGStack_1b8;
            unaff_r10 = pGStack_1bc;
            pGVar15 = pGStack_1c0;
            puVar12 = PTR_DAT_0127cc1c;
            iVar18 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1c8;
            ray.m_Origin.x = (float)uStack_1cc;
            ray.m_Origin.z = fStack_1c4;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              auVar44._0_4_ = func_0x00e97f1c();
              auVar44._4_12_ = extraout_var_05;
              iVar18 = *(int *)puVar12;
            }
            iVar18 = *(int *)(iVar18 + 0x50);
            unaff_r8 = (GameApp *)0x447a0000;
            pUVar53 = &UStack_1f8;
            pGVar54 = (GameConfig *)0x447a0000;
            pAVar8 = (AudioManager *)0x1;
            pGVar7 = (GameMode *)0x0;
            method_00 = (UserState *)
                        (1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                        | 1 << (*(uint *)(iVar18 + 0x10) & 0x1f));
            ray.m_Direction.y = (float)unaff_r10;
            ray.m_Direction.x = (float)pGVar15;
            ray.m_Direction.z = (float)unaff_r11;
            pGVar25 = unaff_r10;
            pGVar23 = unaff_r11;
            bVar4 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,pUVar53,auVar44._0_4_,0x447a0000,method_00);
            if (bVar4) {
              __this_07 = (UnityEngine_Transform *)(auStack_294 + 0xc);
              __this_03.m_Normal.z = (float)pGVar25;
              __this_03.m_Normal.y = (float)pGVar15;
              __this_03.m_FaceID = (int)pGVar23;
              __this_03.m_Distance = (float)pUVar53;
              __this_03.m_UV.x = (float)pGVar54;
              __this_03.m_UV.y = (float)method_00;
              __this_03.m_Collider = (UnityEngine_Collider *)pGVar7;
              __this_03.m_Point.y = (float)&UStack_1f8;
              __this_03.m_Point.x = (float)__this_07;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UVar32 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd10);
              puVar13 = &uStack_280;
              puVar20 = &uStack_284;
              fVar30 = extraout_s4_08;
              fVar50 = extraout_s5_08;
              fVar49 = extraout_s3_11;
            }
            else {
              pGVar25 = (GameApp *)0x0;
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              unaff_r6 = pGVar6;
              if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_07 = (UnityEngine_Transform *)auStack_294;
              UVar32 = UnityEngine.Transform::TransformPoint
                                 (__this_07,auVar44._0_4_,auVar44._4_4_,auVar44._8_4_,pUVar10);
              puVar13 = (undefined4 *)(auStack_294 + 8);
              puVar20 = (undefined4 *)(auStack_294 + 4);
              fVar30 = extraout_s4_09;
              fVar50 = extraout_s5_09;
              fVar49 = extraout_s3_12;
            }
            pGVar23 = __this_07->klass;
            unaff_r8 = (GameApp *)0x0;
            pAVar22 = (AudioManager *)*puVar13;
            pNVar28 = pGVar6->networkMgr;
            pGVar6 = (GameApp *)*puVar20;
            iStack_29c = 0;
            UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_298 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar32,fVar49,fVar30,fVar50,&UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar8 = pAVar22;
            pGVar25 = (GameApp *)0x0;
            unaff_r6 = pGVar6;
            unaff_r11 = pGVar23;
            if (pNVar28 != (NetworkManager *)0x0) {
              UVar32 = UnityEngine.Transform::TransformPoint(&UStack_2ac,UVar32,pNVar28);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar32 = UnityEngine.Vector3::op_Subtraction(&uStack_2b8,UVar32,b_04,(void *)0x0);
              iStack_208 = iStack_2b0;
              auStack_21c._12_4_ = (int)uStack_2b8;
              auStack_21c._16_4_ = uStack_2b8._4_4_;
              auVar45._0_12_ = UnityEngine.Vector3::get_normalized(UVar32,&pGStack_2c4);
              auVar45._12_4_ = extraout_s3_14;
              pGVar25 = (GameApp *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                if (pGVar25->klass != *(void **)PTR_DAT_0127c750) {
                  pGVar25 = (GameApp *)0x0;
                }
                unaff_r8 = pGVar25;
              }
              pAVar8 = (AudioManager *)0x0;
              UVar38 = UnityEngine.Quaternion::LookRotation(auStack_2d4,auVar45._0_12_,(void *)0x0);
              rotation_00.x = UVar38.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar11 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar38._0_12_,
                                   rotation_00,UStack_2ac.klass);
              pGVar25 = (GameApp *)UStack_2ac.m_UnityRuntimeReferenceData.instanceID;
              unaff_r6 = pGStack_2c4;
              unaff_r10 = UStack_2ac.klass;
              unaff_r11 = pGStack_2c0;
              if (((pUVar11 != (UnityEngine_Object *)0x0) &&
                  (unaff_r6 = pGStack_2c4, pUVar11->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((unaff_r6 = pGStack_2c4, pUVar11 != (UnityEngine_Object *)0x0 &&
                  (pGVar26 = UStack_2ac.klass,
                  pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar11,*(void **)PTR_DAT_0127cb38)
                  , unaff_r6 = pGStack_2c4, pUVar14 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar14[3].monitor = pGStack_2c4;
                pAVar8 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar14[3].m_UnityRuntimeReferenceData.instanceID = (int)pGStack_2c0;
                pUVar14[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2bc;
                pUVar14[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar14[4].monitor = (void *)0x40400000;
                pUVar14[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar14[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar14[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar14[6].monitor + 1) = 0;
                pUVar14[2].monitor = pGVar23;
                pUVar14[2].m_UnityRuntimeReferenceData.instanceID = (int)pGVar6;
                pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar22;
                if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pGVar25 = pGStack_2c4;
                unaff_r6 = (GameApp *)0x41a00000;
                if ((pGVar6 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
                  unaff_r8 = (GameApp *)0x0;
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  unaff_r6 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar46._4_12_ = extraout_var_06;
                  auVar46._0_4_ = extraout_s0_00;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar46._0_12_,dir_00,pGVar26);
                  if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar6 != (GameApp *)0x0) &&
                     (pNVar28 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                     pNVar28 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar28,unaff_r6,(void *)0x0);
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
    uVar31 = func_0x00e899f0();
    method_01 = (Enemy *)((ulonglong)uVar31 >> 0x20);
    unaff_r4 = (GameApp *)uVar31;
    pcStackY_310 = GravityForce + 1;
    unaff_r7 = (GameApp *)&ppuStackY_314;
    pGStackY_32c = unaff_r8;
    pGStackY_328 = unaff_r10;
    pGStackY_324 = unaff_r11;
    pAStackY_320 = pAVar8;
    pGStackY_31c = pGVar25;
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
        UVar32 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_370 + 0xc),unaff_r4->networkMgr);
        if (unaff_r5 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)unaff_r5,UVar32,(void *)auStackY_370._12_4_);
          unaff_r6 = (GameApp *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar25 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
            if (!bVar4) {
              return;
            }
            pGVar15 = unaff_r4[2].gameWorld;
            pNVar28 = extraout_r1_01;
            if (pGVar15 != (GameWorld *)0x0) {
              pNVar28 = unaff_r4->networkMgr;
            }
            if (pGVar15 != (GameWorld *)0x0 && pNVar28 != (NetworkManager *)0x0) {
              unaff_r5 = pGVar15->lostEnemyList;
              unaff_r11 = (GameApp *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_370,pNVar28);
              unaff_r4 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar48._4_12_ = extraout_var_08;
              auVar48._0_4_ = extraout_s0_02;
              pGStackY_388 = (GameApp *)auStackY_370._8_4_;
              uStackY_384 = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)unaff_r4,(int)unaff_r5,auVar48._0_12_,
                         (void *)auStackY_370._0_4_);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r10 = (GameApp *)auStackY_370._8_4_;
              if ((pGVar25 != (GameApp *)0x0) &&
                 (pNVar28 = GameApp::GetNetworkManager(pGVar25,(void *)0x0),
                 pNVar28 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar28,unaff_r4,(void *)0x0);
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
      iVar18 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)unaff_r6;
      }
      method_01 = *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x14);
      if (unaff_r5 == method_01) goto LAB_0006f50e;
      unaff_r5 = unaff_r4[2].monitor;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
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
            UVar32 = UnityEngine.Transform::get_position(&UStackY_340,unaff_r4->networkMgr);
            if (unaff_r5 != (Enemy *)0x0) {
              pGStackY_388 = (GameApp *)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,UVar32,UStackY_340.klass);
              if (unaff_r4[2].monitor != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[2].monitor,(void *)0x0);
                unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar25 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar7 != (GameMode *)0x0))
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
                        auVar47._4_12_ = extraout_var_07;
                        auVar47._0_4_ = extraout_s0_01;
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
                                  ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar47._0_12_,speed,
                                   (void *)auStackY_358._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r5 = (Enemy *)auStackY_358._8_4_;
                        unaff_r6 = (GameApp *)auStackY_358._4_4_;
                        if ((pGVar25 != (GameApp *)0x0) &&
                           (pNVar28 = GameApp::GetNetworkManager(pGVar25,(void *)0x0),
                           pNVar28 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar28,unaff_r10,(void *)0x0);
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
    uVar31 = func_0x00e899f0();
    __this_04 = (Player *)uVar31;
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
    w = UserState::GetWeaponInBag(__this_04->userState,(int)((ulonglong)uVar31 >> 0x20),(void *)0x0)
    ;
    if (w == __this_04->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_04,w,method_03);
    }
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pGVar25 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pGVar25,(byte)((ulonglong)uVar31 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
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
    uVar51 = FPToFixed(uVar51,0,0,3,0x20);
    pGVar25 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pGVar25,0,(short)uVar51,(void *)0x0);
    pGVar6 = (GameApp *)__this->networkMgr;
    if (pGVar6 == (GameApp *)0x0) goto LAB_0006e68a;
    uVar51 = unaff_d8;
  }
  pvVar16 = (void *)0x0;
  *(GameApp **)((int)register0x00000054 + -4) = unaff_lr;
  *(GameApp **)((int)register0x00000054 + -8) = unaff_r7;
  *(GameApp **)((int)register0x00000054 + -0xc) = (GameApp *)unaff_r5;
  *(GameApp **)((int)register0x00000054 + -0x10) = unaff_r4;
  __this_05 = (SendPacketCache *)pGVar6->Base64MinLength;
  if (__this_05 == (SendPacketCache *)0x0) {
    __this_05 = (SendPacketCache *)func_0x00e899f0();
    pvVar16 = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_05,pGVar25,pvVar16);
  pGVar23 = *(GameApp **)((int)register0x00000054 + -0x10);
  pGVar26 = *(GameApp **)((int)register0x00000054 + -0xc);
  *(GameApp **)((int)register0x00000054 + -4) = *(GameApp **)((int)register0x00000054 + -4);
  *(GameApp **)((int)register0x00000054 + -8) = *(GameApp **)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(GameApp **)((int)register0x00000054 + -0x10) = pGVar26;
  *(GameApp **)((int)register0x00000054 + -0x14) = pGVar23;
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
  pGVar23 = (GameApp *)PTR_DAT_0127e81c;
  *(GameApp **)((int)register0x00000054 + -0x2c) = (GameApp *)0x0;
  *(GameApp **)((int)register0x00000054 + -0x30) = (GameApp *)0x0;
  pGVar6->AverageReceivePacket = (float)((int)pGVar6->AverageReceivePacket + 1);
  pGVar26 = (GameApp *)pGVar6->AverageReceiveByte;
  iVar18 = func_0x001a2a3c(pGVar25,pGVar23->klass);
  if (iVar18 != 0) {
    uVar5 = func_0x001a2a3c(pGVar25,pGVar23->klass);
    func_0x00e97d5c((GameApp **)((int)register0x00000054 + -0x28),4,uVar5);
    iVar18 = (*(*(GameApp **)((int)register0x00000054 + -0x24))->klass)
                       (*(GameApp **)((int)register0x00000054 + -0x28));
    pGVar25 = (GameApp *)0x0;
    if (iVar18 != 0) {
      if (*(uint *)(iVar18 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pGVar23 = (GameApp *)PTR_DAT_0127c1ec;
      pGVar6->AverageReceiveByte = (float)((int)&pGVar26->klass + *(byte *)(iVar18 + 0x11) + 2);
      if (((*(byte *)(*(int *)pGVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now
                ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0);
      unaff_r11 = (GameApp *)&pGVar6->gameMode;
      pGVar25 = *(GameApp **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pGVar29 = (GameApp *)pGVar6->AverageSendPacket;
      pGVar26 = (GameApp *)pGVar6->AverageSendByte;
      *(GameApp **)((int)register0x00000054 + -0x68) =
           *(GameApp **)((int)register0x00000054 + -0x34);
      *(GameApp **)((int)register0x00000054 + -100) = pGVar25;
      *(GameApp **)((int)register0x00000054 + -0x60) = pGVar29;
      *(GameApp **)((int)register0x00000054 + -0x5c) = pGVar26;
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
      __this_08._ticks._4_4_ = 0;
      __this_08._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_08,method_04);
      unaff_r10 = (GameApp *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pGVar26 = (GameApp *)pGVar6->AverageReceivePacket;
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_09,method_05);
      pGVar25 = (GameApp *)0x0;
      if (pGVar29 != (GameApp *)0x0) {
        uVar31 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
        pGVar29->AverageSendPacket =
             (float)uVar31 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01);
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pGVar26 = (GameApp *)pGVar6->AverageReceiveByte;
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
        System.TimeSpan::get_TotalSeconds(__this_10,method_06);
        if (pGVar25 != (GameApp *)0x0) {
          uVar31 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
          pGVar25->AverageSendByte =
               (float)uVar31 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_02);
          pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar29 != (GameApp *)0x0) {
            if (50.0 < pGVar29->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar29 == (GameApp *)0x0) goto LAB_001a293e;
              *(GameApp **)((int)register0x00000054 + -0x48) = (GameApp *)pGVar29->AverageSendPacket
              ;
              pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                (GameApp **)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar16,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pGVar6->AverageReceivePacket = 0.0;
            pGVar6->AverageReceiveByte = 0.0;
            if (((*(byte *)(*(int *)pGVar23 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pGVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0)
            ;
            lVar52 = *(longlong *)((int)register0x00000054 + -0x54);
            pGVar6->AverageSendByte = (float)*(GameApp **)((int)register0x00000054 + -0x4c);
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar52;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar18 = -(int)extraout_r1_02;
  *(GameApp **)((int)register0x00000054 + -0x6c) = (GameApp *)0x1a2943;
  *(GameApp **)((int)register0x00000054 + -0x70) = (GameApp *)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0x74) = pGVar25;
  *(GameApp **)((int)register0x00000054 + -0x78) = pGVar23;
  puVar12 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    puVar12 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar18 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar18 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar18 + 0x38) != (SendPacketCache *)0x0) {
      bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar18 + 0x38),puVar12);
      cVar1 = bVar4;
      if (!bVar4) {
        cVar1 = *(char *)(iVar18 + 0x40);
      }
      if (bVar4 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar18 + 0x38) != (SendPacketCache *)0x0) {
        pvVar16 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar18 + 0x38),method_02);
        iVar17 = func_0x001a2a3c(pvVar16,*(undefined4 *)PTR_DAT_0127e81c);
        iVar18 = *(int *)(iVar18 + 0x18);
        if (iVar18 != 0) {
          pGVar25 = *(GameApp **)((int)register0x00000054 + -0x78);
          pGVar23 = *(GameApp **)((int)register0x00000054 + -0x74);
          *(GameApp **)((int)register0x00000054 + -0x6c) =
               *(GameApp **)((int)register0x00000054 + -0x6c);
          *(GameApp **)((int)register0x00000054 + -0x70) =
               *(GameApp **)((int)register0x00000054 + -0x70);
          *(GameApp **)((int)register0x00000054 + -0x74) = pGVar26;
          *(GameApp **)((int)register0x00000054 + -0x78) = pGVar23;
          *(GameApp **)((int)register0x00000054 + -0x7c) = pGVar25;
          *(GameApp **)((int)register0x00000054 + -0x80) = unaff_r11;
          *(GameApp **)((int)register0x00000054 + -0x84) = unaff_r10;
          *(GameApp **)((int)register0x00000054 + -0x88) = pGVar6;
          puVar24 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar24 = uVar51;
          puVar24[1] = unaff_d9;
          puVar24[2] = unaff_d10;
          puVar24[3] = unaff_d11;
          puVar24[4] = unaff_d12;
          puVar24[5] = unaff_d13;
          puVar24[6] = unaff_d14;
          puVar24[7] = unaff_d15;
          *(int *)(puVar24 + -9) = iVar18;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar24 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar24 + -3) = &UNK_0125aa84;
          *(GameApp ***)((int)puVar24 - 0x14) = (GameApp **)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar24 - 0xc) = puVar24 + -0xe;
          *(undefined **)(puVar24 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar24 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
          }
          if (iVar17 == 0) {
            *(undefined4 *)(puVar24 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar24 + -6) = 2;
          *(int *)((int)puVar24 - 0x4c) = iVar17;
          func_0x00e97d5c((int)puVar24 - 0x44,4,iVar17);
          uVar5 = *(undefined4 *)((int)puVar24 - 0x44);
          pcVar21 = (code *)**(undefined4 **)(puVar24 + -8);
          *(undefined4 *)(puVar24 + -6) = 3;
          iVar18 = (*pcVar21)(uVar5);
          iVar17 = *(int *)(*(int *)(puVar24 + -9) + 0x30);
          if (iVar17 == 0) {
            *(undefined4 *)(puVar24 + -6) = 4;
            iVar17 = func_0x00e899f0();
            iVar18 = extraout_r2_00;
          }
          if (iVar18 == 0) {
            *(undefined4 *)(puVar24 + -6) = 5;
            iVar17 = func_0x00e899f0();
            iVar18 = extraout_r2_01;
          }
          *(undefined4 *)(puVar24 + -0xb) = *(undefined4 *)(iVar17 + 0xc);
          puVar12 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar24 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar5 = *(undefined4 *)puVar12;
          *(undefined4 *)(puVar24 + -6) = 6;
          *(int *)(puVar24 + -10) = iVar18;
          __this_06 = (System_AsyncCallback *)func_0x00e919f4(uVar5);
          *(undefined4 *)(puVar24 + -6) = 7;
          method_07 = *(void **)((int)puVar24 - 0x54);
          pvVar16 = *(void **)(puVar24 + -9);
          *(System_AsyncCallback **)((int)puVar24 - 0x54) = __this_06;
          System.AsyncCallback::_ctor(__this_06,pvVar16,method_07,(void *)0x0);
          uVar27 = *(undefined4 *)((int)puVar24 - 0x54);
          uVar5 = *(undefined4 *)(puVar24 + -10);
          iVar18 = *(int *)(*(int *)(puVar24 + -9) + 0x30);
          if (iVar18 == 0) {
            *(undefined4 *)(puVar24 + -6) = 8;
            func_0x00e899f0();
            uVar5 = extraout_r1_03;
            iVar18 = extraout_r2_02;
          }
          uVar51 = CONCAT44(uVar5,*(int *)(puVar24 + -0xb));
          if (*(int *)(puVar24 + -0xb) == 0) {
            *(undefined4 *)(puVar24 + -6) = 9;
            uVar51 = func_0x00e899f0();
            iVar18 = extraout_r2_03;
          }
          pvVar16 = (void *)((ulonglong)uVar51 >> 0x20);
          uVar5 = *(undefined4 *)(iVar18 + 0xc);
          iVar18 = *(int *)((int)pvVar16 + 0xc);
          *(undefined4 *)(puVar24 + -6) = 10;
          *(undefined4 *)(puVar24 + -0xe) = 0;
          *(undefined4 *)((int)puVar24 - 0x6c) = uVar27;
          *(undefined4 *)(puVar24 + -0xd) = uVar5;
          *(undefined4 *)((int)puVar24 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar51,pvVar16,0,iVar18,*(int *)(puVar24 + -0xe),
                     *(System_AsyncCallback **)((int)puVar24 - 0x6c),*(void **)(puVar24 + -0xd),
                     *(void **)((int)puVar24 - 100));
          *(undefined4 *)(puVar24 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar24 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar24 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
