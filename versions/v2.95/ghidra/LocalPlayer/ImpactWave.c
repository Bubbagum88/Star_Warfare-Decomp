// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__ImpactWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6a690

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ImpactWave(LocalPlayer *__this,void *method)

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
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  AudioManager *pAVar7;
  UnityEngine_Camera *pUVar8;
  LocalPlayer *pLVar9;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  void *pvVar12;
  int *piVar13;
  LocalPlayer *pLVar14;
  UnityEngine_Object *pUVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  undefined4 extraout_r0;
  IK1JointAnalytic *pIVar18;
  NetworkManager *pNVar19;
  undefined4 *puVar20;
  LocalPlayer *pLVar21;
  UnityEngine_SpriteRenderer *pUVar22;
  Enemy *__this_04;
  Enemy *__this_05;
  Player *pPVar23;
  PlayerGravityForceRequest *__this_06;
  Weapon *w;
  PlayerChangeWeaponRequest *__this_07;
  SendPacketCache *__this_08;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *message;
  void *pvVar24;
  int iVar25;
  void *method_00;
  System_AsyncCallback *__this_09;
  float *pfVar26;
  undefined4 *puVar27;
  Enemy *pEVar28;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  void *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *puVar29;
  void *method_01;
  int extraout_r1_03;
  void *method_02;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform *__this_10;
  AudioManager *pAVar30;
  LocalPlayer *unaff_r5;
  LocalPlayer *unaff_r6;
  int iVar31;
  LocalPlayer *unaff_r10;
  UserState *unaff_r11;
  UserState *pUVar32;
  float fVar33;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar34;
  undefined4 extraout_s3;
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar38 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar51;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar39 [16];
  UnityEngine_Quaternion UVar40;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar43 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar46 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar47 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar50 [16];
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
  float fVar52;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar53;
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
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_530 [128];
  undefined4 uStack_484;
  undefined4 *puStack_480;
  undefined1 auStack_474 [4];
  undefined4 uStack_470;
  undefined *puStack_45c;
  undefined *puStack_458;
  undefined1 *****pppppuStack_454;
  undefined *puStack_450;
  undefined1 *puStack_44c;
  undefined1 ****ppppuStack_3dc;
  undefined4 uStack_3d8;
  System_DateTime SStack_3c0;
  float fStack_3b4;
  System_TimeSpan SStack_3b0;
  System_DateTime SStack_3a8;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  LocalPlayer *pLStack_38c;
  LocalPlayer *pLStack_388;
  UserState *pUStack_384;
  PlayerGravityForceRequest *pPStack_380;
  Enemy *pEStack_37c;
  Enemy *pEStack_378;
  undefined1 ***pppuStack_374;
  undefined4 uStack_370;
  LocalPlayer *pLStack_36c;
  undefined4 uStack_368;
  void *pvStack_364;
  LocalPlayer *pLStack_360;
  Enemy *pEStack_35c;
  undefined4 uStack_358;
  undefined1 auStack_354 [24];
  undefined1 auStack_33c [16];
  LocalPlayer *pLStack_32c;
  undefined4 uStack_328;
  UnityEngine_Transform UStack_324;
  undefined4 *puStack_314;
  LocalPlayer *pLStack_310;
  LocalPlayer *pLStack_30c;
  UserState *pUStack_308;
  AudioManager *pAStack_304;
  LocalPlayer *pLStack_300;
  LocalPlayer *pLStack_2fc;
  undefined1 **ppuStack_2f8;
  undefined4 uStack_2f4;
  UnityEngine_Collider *pUVar54;
  LocalPlayer *pLVar55;
  UnityEngine_RaycastHit *pUVar56;
  void *in_stack_fffffd2c;
  undefined1 auStack_2b8 [16];
  LocalPlayer *pLStack_2a8;
  UserState *pUStack_2a4;
  void *pvStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_290;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  void *pvStack_260;
  undefined8 uStack_25c;
  undefined1 auStack_254 [12];
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  void *pvStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined1 auStack_224 [24];
  void *pvStack_20c;
  undefined4 uStack_208;
  LocalPlayer *pLStack_204;
  undefined1 auStack_200 [12];
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  UnityEngine_RaycastHit UStack_1dc;
  undefined4 uStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  UnityEngine_Collider *pUStack_1a4;
  LocalPlayer *pLStack_1a0;
  UserState *pUStack_19c;
  LocalPlayer *pLStack_198;
  LocalPlayer *pLStack_194;
  UserState *pUStack_190;
  AudioManager *pAStack_18c;
  LocalPlayer *pLStack_188;
  LocalPlayer *pLStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uVar57;
  void *in_stack_fffffea4;
  undefined1 auStack_140 [16];
  Timer *pTStack_130;
  UnityEngine_GameObject *pUStack_12c;
  void *pvStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  float fStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  undefined8 uStack_e4;
  undefined1 auStack_dc [12];
  UnityEngine_Transform UStack_d0;
  LocalPlayer *pLStack_c0;
  LocalPlayer *pLStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [16];
  LocalPlayer *pLStack_9c;
  LocalPlayer *pLStack_98;
  Timer *pTStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  LocalPlayer *pLStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
    uVar6 = func_0x00e8e7f8(0xff);
    *(undefined4 *)PTR_DAT_0127cc3c = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    uVar6 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar6;
    uVar6 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x146);
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar6;
    cRam0141c4dc = '\x01';
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_24 = (LocalPlayer *)0x0;
  UStack_64.m_Normal.y = 0.0;
  uStack_70 = 0;
  uStack_7c = 0;
  pLStack_28 = (LocalPlayer *)0x0;
  UStack_64.m_Point.x = 0.0;
  uStack_68 = 0;
  uStack_74 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  pAVar7 = AudioManager::GetInstance((void *)0x0,&UStack_64.m_Normal.y);
  pLVar14 = __this;
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    auVar35._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_88,__this->playerTransform);
    auVar35._12_4_ = extraout_s3;
    if (pAVar7 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (pAVar7,*(System_String **)PTR_DAT_0127cfd4,auVar35._0_12_,(void *)auStack_88._0_4_)
      ;
      pUVar8 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      unaff_r6 = (LocalPlayer *)auStack_88._8_4_;
      if ((pUVar8 != (UnityEngine_Camera *)0x0) &&
         (pAVar7 = (AudioManager *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca88),
         unaff_r6 = (LocalPlayer *)auStack_88._8_4_, pAVar7 != (AudioManager *)0x0)) {
        pLVar9 = (LocalPlayer *)
                 UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar7,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_38 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          auVar35 = auVar2 << 0x20;
        }
        unaff_r10 = (LocalPlayer *)pAVar7[7].m_UnityRuntimeReferenceData.instanceID;
        iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        auVar36._4_12_ = auVar35._4_12_;
        auVar36._0_4_ = pAVar7[7].m_UnityRuntimeReferenceData.cachedPtr;
        uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uStack_90 = 0;
        pTStack_94 = (Timer *)0x0;
        auVar37._8_8_ = auVar35._8_8_;
        auVar37._0_8_ = FloatVectorSub(uVar53,auVar36._0_8_,2,0x20);
        uStack_8c = 0;
        UnityEngine.Vector3::_ctor(auVar37._0_12_,auVar35._12_4_,y,z,&pTStack_94);
        unaff_r5 = pLVar9;
        unaff_r6 = (LocalPlayer *)0x0;
        if (pLVar9 != (LocalPlayer *)0x0) {
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_ac + 0xc),auVar37._0_12_,pLVar9);
          pUVar11 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pLVar9,(void *)0x0);
          pAVar7 = (AudioManager *)auStack_ac._12_4_;
          unaff_r6 = pLStack_98;
          pLVar14 = pLStack_9c;
          unaff_r10 = pLVar9;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_ac,pUVar11);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3_00;
            b.z = extraout_s5;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar34,b,(void *)0x0);
            uStack_68 = uStack_b0;
            uStack_70 = uStack_b8;
            UnityEngine.Vector3::get_normalized
                      (UVar34,&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar11 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pLVar9,(void *)0x0);
            unaff_r5 = pLStack_c0;
            unaff_r6 = pLStack_98;
            pLVar14 = pLStack_bc;
            unaff_r11 = UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UVar34 = UnityEngine.Transform::get_position(&UStack_d0,pUVar11);
              UVar34 = UnityEngine.Vector3::op_Multiply(auStack_dc,UVar34,d,(void *)0x0);
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_00;
              auVar38._0_12_ = UnityEngine.Vector3::op_Addition(&pvStack_e8,UVar34,b_00,(void *)0x0)
              ;
              __this_00.m_Direction.z = (float)pLStack_c0;
              __this_00.m_Direction.y = (float)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
              __this_00.m_Origin.y = (float)pvStack_e8;
              __this_00.m_Origin.x = (float)&fStack_38;
              __this_00.m_Origin.z = (float)(undefined4)uStack_e4;
              __this_00.m_Direction.x = (float)uStack_e4._4_4_;
              UVar34.y = (float)b_00.y;
              UVar34.x = (float)extraout_s3_02;
              UVar34.z = b_00.z;
              auVar38._12_4_ = extraout_s3_02;
              UnityEngine.Ray::_ctor(__this_00,auVar38._0_12_,UVar34,pLStack_bc);
              unaff_r10 = uStack_24;
              pLVar14 = pLStack_28;
              pUVar54 = pUStack_2c;
              puVar29 = PTR_DAT_0127cc1c;
              iVar10 = *(int *)PTR_DAT_0127cc1c;
              ray.m_Origin.y = fStack_34;
              ray.m_Origin.x = fStack_38;
              ray.m_Origin.z = fStack_30;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                auVar38._0_4_ = func_0x00e97f1c();
                auVar38._4_12_ = extraout_var_00;
                iVar10 = *(int *)puVar29;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              unaff_r11 = (UserState *)0x447a0000;
              pUVar56 = &UStack_64;
              uVar6 = 0x447a0000;
              pAVar7 = (AudioManager *)(1 << (*(uint *)(iVar10 + 4) & 0x1f));
              uVar57 = 0;
              pvVar12 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | (uint)pAVar7 |
                                1 << (*(uint *)(iVar10 + 0x10) & 0x1f));
              ray.m_Direction.y = (float)pLVar14;
              ray.m_Direction.x = (float)pUVar54;
              ray.m_Direction.z = (float)unaff_r10;
              pLVar21 = pLVar14;
              pLVar55 = unaff_r10;
              bVar5 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray,pUVar56,auVar38._0_4_,0x447a0000,pvVar12);
              if (bVar5) {
                pAVar7 = (AudioManager *)(auStack_100 + 0xc);
                __this_01.m_Normal.z = (float)pLVar21;
                __this_01.m_Normal.y = (float)pUVar54;
                __this_01.m_FaceID = (int)pLVar55;
                __this_01.m_Distance = (float)pUVar56;
                __this_01.m_UV.x = (float)uVar6;
                __this_01.m_UV.y = (float)pvVar12;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar57;
                __this_01.m_Point.y = (float)&UStack_64;
                __this_01.m_Point.x = (float)pAVar7;
                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UVar34 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffea4);
                piVar13 = &iStack_ec;
                pfVar26 = &fStack_f0;
                fVar33 = extraout_s4_01;
                fVar52 = extraout_s5_01;
                fVar51 = extraout_s3_03;
              }
              else {
                unaff_r5 = (LocalPlayer *)0x0;
                pUVar11 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pLVar9,(void *)0x0);
                unaff_r6 = __this;
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                pAVar7 = (AudioManager *)auStack_100;
                UVar34 = UnityEngine.Transform::TransformPoint
                                   ((UnityEngine_Transform *)pAVar7,auVar38._0_4_,auVar38._4_4_,
                                    auVar38._8_4_,pUVar11);
                piVar13 = (int *)(auStack_100 + 8);
                pfVar26 = (float *)(auStack_100 + 4);
                fVar33 = extraout_s4_02;
                fVar52 = extraout_s5_02;
                fVar51 = extraout_s3_04;
              }
              pLVar9 = (LocalPlayer *)*piVar13;
              unaff_r11 = (UserState *)*pfVar26;
              unaff_r5 = (LocalPlayer *)0x0;
              pUVar11 = __this->playerTransform;
              uStack_108 = 0;
              UStack_118.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
              unaff_r10 = pAVar7->klass;
              uStack_104 = 0;
              UnityEngine.Vector3::_ctor
                        (UVar34,fVar51,fVar33,fVar52,
                         &UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
              unaff_r6 = (LocalPlayer *)0x0;
              pLVar14 = pLVar9;
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                UVar34 = UnityEngine.Transform::TransformPoint(&UStack_118,UVar34,pUVar11);
                b_01.y = (float)extraout_s4_03;
                b_01.x = (float)extraout_s3_05;
                b_01.z = extraout_s5_03;
                UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_124,UVar34,b_01,(void *)0x0);
                uStack_74 = uStack_11c;
                uStack_7c = uStack_124;
                auVar39._0_12_ = UnityEngine.Vector3::get_normalized(UVar34,&pTStack_130);
                auVar39._12_4_ = extraout_s3_06;
                pUVar32 = unaff_r11;
                pLVar14 = (LocalPlayer *)
                          UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                if (pLVar14 != (LocalPlayer *)0x0) {
                  if (pLVar14->klass != *(void **)PTR_DAT_0127c750) {
                    pLVar14 = (LocalPlayer *)0x0;
                  }
                  unaff_r5 = pLVar14;
                }
                unaff_r11 = (UserState *)0x0;
                UVar40 = UnityEngine.Quaternion::LookRotation
                                   (auStack_140,auVar39._0_12_,(void *)0x0);
                pLVar14 = (LocalPlayer *)(auStack_140 + -0x34);
                rotation.x = UVar40.w;
                rotation.y = (float)extraout_s4_04;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_04;
                pUVar15 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)unaff_r5,UVar40._0_12_,
                                     rotation,UStack_118.klass);
                pAVar7 = (AudioManager *)UStack_118.m_UnityRuntimeReferenceData.instanceID;
                unaff_r6 = UStack_118.monitor;
                if ((((pUVar15 != (UnityEngine_Object *)0x0) &&
                     (unaff_r6 = UStack_118.monitor, pUVar15->klass == *(void **)PTR_DAT_0127c750))
                    && (unaff_r6 = UStack_118.monitor, pUVar15 != (UnityEngine_Object *)0x0)) &&
                   (pLVar14 = (LocalPlayer *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar15,
                                         *(void **)PTR_DAT_0127cb2c), unaff_r6 = UStack_118.monitor,
                   pLVar14 != (LocalPlayer *)0x0)) {
                  pLVar14->currentBagIndex = (int)pTStack_130;
                  pLVar14->defentObj = pUStack_12c;
                  unaff_r11 = (UserState *)PTR_DAT_0127cb14;
                  pLVar14->defentScript = pvStack_128;
                  pLVar14->playerSkill = (PlayerSkill *)0x41200000;
                  pLVar14->showDefentTimer = (Timer *)0x40400000;
                  pLVar14->mArms = (void *)0x41000000;
                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                    UVar40.x = (float)func_0x00e97f1c();
                    UVar40.y = (float)extraout_var_01._0_4_;
                    UVar40.z = (float)extraout_var_01._4_4_;
                    UVar40.w = (float)extraout_var_01._8_4_;
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r6 = UStack_118.monitor;
                  if ((pGVar16 != (GameApp *)0x0) &&
                     (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0),
                     unaff_r6 = UStack_118.monitor, pGVar17 != (GameMode *)0x0)) {
                    bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
                    puVar29 = PTR_DAT_0127cd10;
                    fVar33 = UVar40.x;
                    if (bVar5) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        fVar33 = (float)func_0x00e97f1c();
                      }
                      VSMath::GetDamageInVS((void *)0x0,fVar33,(void *)0x46abe000);
                      auVar41._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar29 + 0x50) + 0x4c);
                      auVar41._4_12_ = extraout_var_02;
                      uVar53 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar41._0_8_,2,
                                               0x20);
                      uVar53 = FPToFixed(uVar53,0,0,3,0x20);
                      pIVar18 = (IK1JointAnalytic *)uVar53;
                    }
                    else {
                      pIVar18 = (IK1JointAnalytic *)&UNK_000055f0;
                    }
                    pLVar14->ikSolver = pIVar18;
                    pLVar14->mWeapon = (UnityEngine_Transform *)0x16;
                    *(undefined1 *)((int)&pLVar14->powerObj + 1) = 1;
                    pLVar14->lastUpdateNearestPointTimer = (Timer *)unaff_r10;
                    pLVar14->userState = pUVar32;
                    pLVar14->speed = (float)pLVar9;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_118.monitor;
                    if ((pGVar16 != (GameApp *)0x0) &&
                       (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0),
                       unaff_r6 = UStack_118.monitor, pGVar17 != (GameMode *)0x0)) {
                      pLVar14 = (LocalPlayer *)0x0;
                      bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                      if (!bVar5) {
                        return;
                      }
                      unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                      auVar42._4_12_ = extraout_var_03;
                      auVar42._0_4_ = extraout_s0;
                      dir.x = extraout_var_03._8_4_;
                      dir.y = (float)extraout_s4_05;
                      dir.z = extraout_s5_05;
                      PlayerImpactWaveRequest::_ctor
                                ((PlayerImpactWaveRequest *)unaff_r5,0x16,auVar42._0_12_,dir,
                                 UStack_118.klass);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_118.monitor;
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                         unaff_r6 = UStack_118.monitor, pNVar19 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar19,unaff_r5,(void *)0x0);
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
  pLVar9 = (LocalPlayer *)func_0x00e899f0();
  uStack_17c = 0x6ed1d;
  pLStack_198 = pLVar14;
  pLStack_194 = unaff_r10;
  pUStack_190 = unaff_r11;
  pAStack_18c = pAVar7;
  pLStack_188 = unaff_r5;
  pLStack_184 = unaff_r6;
  puStack_180 = auStack_88 + 0x80;
  if (cRam0141c4e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x101);
    *(undefined4 *)PTR_DAT_0127cc54 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    uVar6 = func_0x00e8e864(0x80000119);
    *(undefined4 *)PTR_DAT_0127cb38 = uVar6;
    uVar6 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x147);
    *(undefined4 *)PTR_DAT_0127cfdc = uVar6;
    cRam0141c4e0 = '\x01';
  }
  UStack_1dc.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1dc.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1dc.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b0 = 0;
  pUStack_19c = (UserState *)0x0;
  UStack_1dc.m_Normal.y = 0.0;
  uStack_1e8 = 0;
  uStack_1f4 = 0;
  pLStack_1a0 = (LocalPlayer *)0x0;
  UStack_1dc.m_Point.x = 0.0;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  UStack_1dc.m_Normal.z = UStack_1dc.m_Point.y;
  UStack_1dc.m_FaceID = (int)UStack_1dc.m_Point.z;
  UStack_1dc.m_Distance = UStack_1dc.m_Normal.x;
  UStack_1dc.m_UV.x = UStack_1dc.m_Point.y;
  UStack_1dc.m_UV.y = UStack_1dc.m_Point.z;
  UStack_1dc.m_Collider = (UnityEngine_Collider *)UStack_1dc.m_Normal.x;
  fStack_1ac = UStack_1dc.m_Point.y;
  fStack_1a8 = UStack_1dc.m_Point.z;
  pUStack_1a4 = (UnityEngine_Collider *)UStack_1dc.m_Normal.x;
  pAVar7 = AudioManager::GetInstance((void *)0x0,&UStack_1dc.m_Normal.y);
  pLVar21 = pLVar9;
  if (pLVar9->playerTransform != (UnityEngine_Transform *)0x0) {
    auVar43._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_200,pLVar9->playerTransform);
    auVar43._12_4_ = extraout_s3_07;
    if (pAVar7 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (pAVar7,*(System_String **)PTR_DAT_0127cfd4,auVar43._0_12_,(void *)auStack_200._0_4_
                );
      pUVar8 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      unaff_r6 = (LocalPlayer *)auStack_200._8_4_;
      if (((pUVar8 != (UnityEngine_Camera *)0x0) &&
          (pAVar7 = (AudioManager *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca88),
          pAVar7 != (AudioManager *)0x0)) &&
         (unaff_r6 = (LocalPlayer *)
                     UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar7,(void *)0x0),
         unaff_r6 != (LocalPlayer *)0x0)) {
        pUVar11 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)unaff_r6,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1b0 = 0;
        }
        else {
          func_0x00e0c254(&uStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_04;
          auVar43 = auVar3 << 0x20;
        }
        iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = pAVar7[7].m_UnityRuntimeReferenceData.cachedPtr;
        uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uStack_208 = 0;
        pvStack_20c = (void *)0x0;
        auVar45._8_8_ = auVar43._8_8_;
        auVar45._0_8_ = FloatVectorSub(uVar53,auVar44._0_8_,2,0x20);
        pLStack_204 = (LocalPlayer *)0x0;
        UnityEngine.Vector3::_ctor(auVar45._0_12_,auVar43._12_4_,y_00,z_00,&pvStack_20c);
        pLVar21 = pLStack_204;
        UnityEngine.Camera::ScreenToWorldPoint
                  ((UnityEngine_Camera *)(auStack_224 + 0xc),auVar45._0_12_,unaff_r6);
        pLVar14 = (LocalPlayer *)0x0;
        unaff_r5 = (LocalPlayer *)0x0;
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UVar34 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_224,pUVar11)
          ;
          b_02.y = (float)extraout_s4_06;
          b_02.x = (float)extraout_s3_08;
          b_02.z = extraout_s5_06;
          UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_230,UVar34,b_02,(void *)0x0);
          uStack_1e0 = uStack_228;
          uStack_1e8 = uStack_230;
          UnityEngine.Vector3::get_normalized
                    (UVar34,&UStack_248.m_UnityRuntimeReferenceData.cachedPtr);
          UVar34 = UnityEngine.Transform::get_position(&UStack_248,pUVar11);
          UVar34 = UnityEngine.Vector3::op_Multiply(auStack_254,UVar34,d_00,(void *)0x0);
          b_03.y = (float)extraout_s4_07;
          b_03.x = (float)extraout_s3_09;
          b_03.z = extraout_s5_07;
          auVar46._0_12_ = UnityEngine.Vector3::op_Addition(&pvStack_260,UVar34,b_03,(void *)0x0);
          __this_02.m_Direction.z = (float)uStack_238;
          __this_02.m_Direction.y = (float)UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
          __this_02.m_Origin.y = (float)pvStack_260;
          __this_02.m_Origin.x = (float)&uStack_1b0;
          __this_02.m_Origin.z = (float)(undefined4)uStack_25c;
          __this_02.m_Direction.x = (float)uStack_25c._4_4_;
          direction.y = (float)b_03.y;
          direction.x = (float)extraout_s3_10;
          direction.z = b_03.z;
          auVar46._12_4_ = extraout_s3_10;
          UnityEngine.Ray::_ctor(__this_02,auVar46._0_12_,direction,pvStack_234);
          unaff_r11 = pUStack_19c;
          pLVar21 = pLStack_1a0;
          pUVar54 = pUStack_1a4;
          puVar29 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          ray_00.m_Origin.y = fStack_1ac;
          ray_00.m_Origin.x = (float)uStack_1b0;
          ray_00.m_Origin.z = fStack_1a8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            auVar46._0_4_ = func_0x00e97f1c();
            auVar46._4_12_ = extraout_var_05;
            iVar10 = *(int *)puVar29;
          }
          iVar10 = *(int *)(iVar10 + 0x50);
          pLVar14 = (LocalPlayer *)0x447a0000;
          pUVar56 = &UStack_1dc;
          uVar6 = 0x447a0000;
          pAVar7 = (AudioManager *)0x1;
          uVar57 = 0;
          pvVar12 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 0x10) & 0x1f));
          ray_00.m_Direction.y = (float)pLVar21;
          ray_00.m_Direction.x = (float)pUVar54;
          ray_00.m_Direction.z = (float)unaff_r11;
          pLVar55 = pLVar21;
          pUVar32 = unaff_r11;
          bVar5 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_00,pUVar56,auVar46._0_4_,0x447a0000,pvVar12);
          if (bVar5) {
            __this_10 = (UnityEngine_Transform *)(auStack_278 + 0xc);
            __this_03.m_Normal.z = (float)pLVar55;
            __this_03.m_Normal.y = (float)pUVar54;
            __this_03.m_FaceID = (int)pUVar32;
            __this_03.m_Distance = (float)pUVar56;
            __this_03.m_UV.x = (float)uVar6;
            __this_03.m_UV.y = (float)pvVar12;
            __this_03.m_Collider = (UnityEngine_Collider *)uVar57;
            __this_03.m_Point.y = (float)&UStack_1dc;
            __this_03.m_Point.x = (float)__this_10;
            __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
            __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
            UVar34 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd2c);
            puVar20 = &uStack_264;
            puVar27 = &uStack_268;
            fVar33 = extraout_s4_08;
            fVar52 = extraout_s5_08;
            fVar51 = extraout_s3_11;
          }
          else {
            unaff_r5 = (LocalPlayer *)0x0;
            pUVar11 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)unaff_r6,(void *)0x0);
            unaff_r6 = pLVar9;
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
            __this_10 = (UnityEngine_Transform *)auStack_278;
            UVar34 = UnityEngine.Transform::TransformPoint
                               (__this_10,auVar46._0_4_,auVar46._4_4_,auVar46._8_4_,pUVar11);
            puVar20 = (undefined4 *)(auStack_278 + 8);
            puVar27 = (undefined4 *)(auStack_278 + 4);
            fVar33 = extraout_s4_09;
            fVar52 = extraout_s5_09;
            fVar51 = extraout_s3_12;
          }
          pUVar32 = __this_10->klass;
          pLVar14 = (LocalPlayer *)0x0;
          pAVar30 = (AudioManager *)*puVar20;
          pUVar11 = pLVar9->playerTransform;
          pLVar9 = (LocalPlayer *)*puVar27;
          uStack_280 = 0;
          UStack_290.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_27c = 0;
          UnityEngine.Vector3::_ctor
                    (UVar34,fVar51,fVar33,fVar52,&UStack_290.m_UnityRuntimeReferenceData.cachedPtr);
          pAVar7 = pAVar30;
          unaff_r5 = (LocalPlayer *)0x0;
          unaff_r6 = pLVar9;
          unaff_r11 = pUVar32;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::TransformPoint(&UStack_290,UVar34,pUVar11);
            b_04.y = (float)extraout_s4_10;
            b_04.x = (float)extraout_s3_13;
            b_04.z = extraout_s5_10;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_29c,UVar34,b_04,(void *)0x0);
            uStack_1ec = uStack_294;
            uStack_1f4 = uStack_29c;
            auVar47._0_12_ = UnityEngine.Vector3::get_normalized(UVar34,&pLStack_2a8);
            auVar47._12_4_ = extraout_s3_14;
            pLVar21 = (LocalPlayer *)
                      UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
            if (pLVar21 != (LocalPlayer *)0x0) {
              if (pLVar21->klass != *(void **)PTR_DAT_0127c750) {
                pLVar21 = (LocalPlayer *)0x0;
              }
              pLVar14 = pLVar21;
            }
            pAVar7 = (AudioManager *)0x0;
            UVar40 = UnityEngine.Quaternion::LookRotation(auStack_2b8,auVar47._0_12_,(void *)0x0);
            rotation_00.x = UVar40.w;
            rotation_00.y = (float)extraout_s4_11;
            rotation_00.w = (float)extraout_s6_00;
            rotation_00.z = (float)extraout_s5_11;
            pUVar15 = UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)pLVar14,UVar40._0_12_,rotation_00
                                 ,UStack_290.klass);
            unaff_r5 = (LocalPlayer *)UStack_290.m_UnityRuntimeReferenceData.instanceID;
            unaff_r6 = pLStack_2a8;
            pLVar21 = UStack_290.klass;
            unaff_r11 = pUStack_2a4;
            if (((pUVar15 != (UnityEngine_Object *)0x0) &&
                (unaff_r6 = pLStack_2a8, pUVar15->klass == *(void **)PTR_DAT_0127c750)) &&
               ((unaff_r6 = pLStack_2a8, pUVar15 != (UnityEngine_Object *)0x0 &&
                (pLVar55 = UStack_290.klass,
                pUVar22 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar15,*(void **)PTR_DAT_0127cb38),
                unaff_r6 = pLStack_2a8, pUVar22 != (UnityEngine_SpriteRenderer *)0x0)))) {
              pUVar22[3].monitor = pLStack_2a8;
              pAVar7 = (AudioManager *)PTR_DAT_0127cb14;
              pUVar22[3].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_2a4;
              pUVar22[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2a0;
              pUVar22[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
              pUVar22[4].monitor = (void *)0x40400000;
              pUVar22[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
              pUVar22[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
              pUVar22[6].klass = (void *)0x1;
              *(undefined1 *)((int)&pUVar22[6].monitor + 1) = 0;
              pUVar22[2].monitor = pUVar32;
              pUVar22[2].m_UnityRuntimeReferenceData.instanceID = (int)pLVar9;
              pUVar22[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar30;
              if (((*(byte *)(*(int *)pAVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r5 = pLStack_2a8;
              unaff_r6 = (LocalPlayer *)0x41a00000;
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0))
              {
                pLVar14 = (LocalPlayer *)0x0;
                bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                if (!bVar5) {
                  return;
                }
                unaff_r6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                auVar48._4_12_ = extraout_var_06;
                auVar48._0_4_ = extraout_s0_00;
                dir_00.x = extraout_var_06._8_4_;
                dir_00.y = (float)extraout_s4_12;
                dir_00.z = extraout_s5_12;
                PlayerTrackWaveRequest::_ctor
                          ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar48._0_12_,dir_00,pLVar55);
                if (((*(byte *)(*(int *)pAVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,unaff_r6,(void *)0x0);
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
  uVar53 = func_0x00e899f0();
  pEVar28 = (Enemy *)((ulonglong)uVar53 >> 0x20);
  __this_06 = (PlayerGravityForceRequest *)uVar53;
  uStack_2f4 = 0x6f2e5;
  pLStack_310 = pLVar14;
  pLStack_30c = pLVar21;
  pUStack_308 = unaff_r11;
  pAStack_304 = pAVar7;
  pLStack_300 = unaff_r5;
  pLStack_2fc = unaff_r6;
  ppuStack_2f8 = &puStack_180;
  if (cRam0141c4e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x103);
    pEVar28 = (Enemy *)PTR_DAT_0127cc2c;
    *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
    cRam0141c4e4 = '\x01';
  }
  __this_04 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
  __this_05 = (Enemy *)&cRam0141c4e4;
  if (__this_04 == (Enemy *)0x0) {
LAB_0006f50e:
    pPVar23 = *(Player **)((int)&__this_06[0x15].monitor + 2);
    if (pPVar23 == (Player *)0x0) {
      return;
    }
    bVar5 = Player::InPlayingState(pPVar23,pEVar28);
    if (!bVar5) {
      return;
    }
    if (*(void **)&__this_06->x != (void *)0x0) {
      __this_05 = *(Enemy **)((int)&__this_06[0x15].monitor + 2);
      UVar34 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_354 + 0xc),*(void **)&__this_06->x);
      if (__this_05 != (Enemy *)0x0) {
        Player::OnGravityForce((Player *)__this_05,UVar34,(void *)auStack_354._12_4_);
        unaff_r6 = (LocalPlayer *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
          if (!bVar5) {
            return;
          }
          iVar10 = *(int *)((int)&__this_06[0x15].monitor + 2);
          pvVar12 = extraout_r1_01;
          if (iVar10 != 0) {
            pvVar12 = *(void **)&__this_06->x;
          }
          if (iVar10 != 0 && pvVar12 != (void *)0x0) {
            __this_05 = *(Enemy **)(iVar10 + 0x14);
            unaff_r11 = (UserState *)0x0;
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_354,pvVar12);
            __this_06 = (PlayerGravityForceRequest *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            auVar50._4_12_ = extraout_var_08;
            auVar50._0_4_ = extraout_s0_02;
            pLStack_36c = (LocalPlayer *)auStack_354._8_4_;
            uStack_368 = 0;
            PlayerGravityForceRequest::_ctor
                      (__this_06,(int)__this_05,auVar50._0_12_,(void *)auStack_354._0_4_);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            pLVar21 = (LocalPlayer *)auStack_354._8_4_;
            if ((pGVar16 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,__this_06,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    __this_05 = (Enemy *)Enemy::GetState(__this_04,(void *)0x0);
    unaff_r6 = (LocalPlayer *)PTR_DAT_0127cac4;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)unaff_r6;
    }
    pEVar28 = *(Enemy **)(*(int *)(iVar10 + 0x50) + 0x14);
    if (__this_05 == pEVar28) goto LAB_0006f50e;
    __this_05 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_05 != (Enemy *)0x0) {
      unaff_r6 = *(LocalPlayer **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_324.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_05);
      (*(code *)*puStack_314)(UStack_324.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
      if (pEVar28 != (Enemy *)0x0) {
        Enemy::SetStartGravityForceTimeNow(pEVar28,(void *)0x0);
        if (*(void **)&__this_06->x != (void *)0x0) {
          __this_05 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
          unaff_r6 = (LocalPlayer *)0x0;
          UVar34 = UnityEngine.Transform::get_position(&UStack_324,*(void **)&__this_06->x);
          if (__this_05 != (Enemy *)0x0) {
            pLStack_36c = (LocalPlayer *)0x0;
            Enemy::SetGravityForceTarget(__this_05,UVar34,UStack_324.klass);
            pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
            if (pEVar28 != (Enemy *)0x0) {
              Enemy::StartGravityForceEffect(pEVar28,(void *)0x0);
              unaff_r11 = (UserState *)PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0))
              {
                bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                pEVar28 = extraout_r1;
                if (!bVar5) goto LAB_0006f50e;
                pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
                if (pEVar28 != (Enemy *)0x0) {
                  enemyID = Enemy::get_EnemyID(pEVar28,(void *)0x0);
                  pLVar14 = (LocalPlayer *)(int)enemyID;
                  pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
                  if ((pEVar28 != (Enemy *)0x0) &&
                     (pUVar11 = Enemy::GetTransform(pEVar28,(void *)0x0),
                     pUVar11 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_33c + 0xc),pUVar11);
                    if (*(void **)&__this_06->x != (void *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_33c,*(void **)&__this_06->x);
                      pLVar21 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      auVar49._4_12_ = extraout_var_07;
                      auVar49._0_4_ = extraout_s0_01;
                      pLStack_36c = pLStack_32c;
                      uStack_368 = uStack_328;
                      pvStack_364 = (void *)auStack_33c._0_4_;
                      pLStack_360 = (LocalPlayer *)auStack_33c._4_4_;
                      pEStack_35c = (Enemy *)auStack_33c._8_4_;
                      uStack_358 = 0;
                      speed.x = extraout_var_07._8_4_;
                      speed.y = (float)extraout_s4_13;
                      speed.z = extraout_s5_13;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pLVar21,enemyID,5,auVar49._0_12_,speed,
                                 (void *)auStack_33c._12_4_);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      __this_05 = (Enemy *)auStack_33c._8_4_;
                      unaff_r6 = (LocalPlayer *)auStack_33c._4_4_;
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                         pNVar19 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar19,pLVar21,(void *)0x0);
                        pEVar28 = extraout_r1_00;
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
  uVar53 = func_0x00e899f0();
  pPVar23 = (Player *)uVar53;
  uStack_370 = 0x6f5ff;
  pPStack_380 = __this_06;
  pEStack_37c = __this_05;
  pEStack_378 = (Enemy *)unaff_r6;
  pppuStack_374 = &ppuStack_2f8;
  if (cRam0141c4b0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar6;
    cRam0141c4b0 = '\x01';
  }
  if (pPVar23->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(pPVar23->userState,(int)((ulonglong)uVar53 >> 0x20),(void *)0x0);
    if (w == pPVar23->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(pPVar23,w,method_02);
    }
    puVar29 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 != (GameApp *)0x0) &&
       (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
      if (!bVar5) {
        return;
      }
      __this_07 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_07,(byte)((ulonglong)uVar53 >> 0x20),(void *)0x0);
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar16 != (GameApp *)0x0) &&
         (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0), pEVar28 = pEStack_378,
         pNVar19 != (NetworkManager *)0x0)) {
        pvVar12 = (void *)0x0;
        pEStack_378 = pEStack_37c;
        pEStack_37c = (Enemy *)pPStack_380;
        __this_08 = pNVar19->sendPacketCache;
        if (__this_08 == (SendPacketCache *)0x0) {
          __this_08 = (SendPacketCache *)func_0x00e899f0();
          pvVar12 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_08,__this_07,pvVar12);
        pPStack_380 = (PlayerGravityForceRequest *)pEStack_37c;
        pEStack_37c = pEStack_378;
        pEStack_378 = pEVar28;
        pLStack_38c = pLVar14;
        pLStack_388 = pLVar21;
        pUStack_384 = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          uVar6 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
        }
        puVar29 = PTR_DAT_0127e81c;
        uStack_398 = 0;
        uStack_39c = 0;
        pNVar19->packetNum = pNVar19->packetNum + 1;
        iVar31 = pNVar19->byteNum;
        iVar10 = func_0x001a2a3c(__this_07,*(undefined4 *)puVar29);
        if (iVar10 != 0) {
          uVar6 = func_0x001a2a3c(__this_07,*(undefined4 *)puVar29);
          func_0x00e97d5c(&uStack_394,4,uVar6);
          iVar10 = (*(code *)*puStack_390)(uStack_394);
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar29 = PTR_DAT_0127c1ec;
            pNVar19->byteNum = iVar31 + (uint)*(byte *)(iVar10 + 0x11) + 2;
            iVar10 = *(int *)puVar29;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_3a8,(void *)0x0,(void *)0x0);
            d1.kind = SStack_3a8.kind;
            d1.ticks._ticks = SStack_3a8.ticks._ticks;
            System.DateTime::op_Subtraction
                      (&SStack_3b0,(void *)0x0,d1,pNVar19->lastTime,(void *)0x0);
            uStack_398 = SStack_3b0._ticks._4_4_;
            uStack_39c = (undefined4)SStack_3b0._ticks;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_39c;
            System.TimeSpan::get_TotalSeconds(__this_11,method_03);
            puVar4 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_00) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar19->packetNum;
            __this_12._ticks._4_4_ = 0;
            __this_12._ticks._0_4_ = &uStack_39c;
            System.TimeSpan::get_TotalSeconds(__this_12,method_04);
            if (pGVar16 != (GameApp *)0x0) {
              uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar16->AverageSendPacket =
                   (float)uVar53 / (float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_01);
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar10 = pNVar19->byteNum;
              __this_13._ticks._4_4_ = 0;
              __this_13._ticks._0_4_ = &uStack_39c;
              System.TimeSpan::get_TotalSeconds(__this_13,method_05);
              if (pGVar16 != (GameApp *)0x0) {
                uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                pGVar16->AverageSendByte =
                     (float)uVar53 / (float)(double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_02);
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar16 != (GameApp *)0x0) {
                  if (50.0 < pGVar16->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_3b4 = pGVar16->AverageSendPacket;
                    pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_3b4);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar12,(void *)0x0)
                    ;
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar19->packetNum = 0;
                  pNVar19->byteNum = 0;
                  iVar10 = *(int *)puVar29;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_3c0,(void *)0x0,(void *)0x0);
                  (pNVar19->lastTime).kind = SStack_3c0.kind;
                  (pNVar19->lastTime).ticks._ticks = SStack_3c0.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar10 = -(int)extraout_r1_02;
        uStack_3d8 = 0x1a2943;
        puVar29 = extraout_r1_02;
        ppppuStack_3dc = &pppuStack_374;
        if (cRam0141dd28 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          puVar29 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar10 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar29);
            cVar1 = bVar5;
            if (!bVar5) {
              cVar1 = *(char *)(iVar10 + 0x40);
            }
            if (bVar5 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
              pvVar12 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
              pvVar12 = (void *)func_0x001a2a3c(pvVar12,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar24 = *(void **)(iVar10 + 0x18);
              if (pvVar24 != (void *)0x0) {
                pppppuStack_454 = &ppppuStack_3dc;
                puStack_44c = auStackY_530 + 0x80;
                puStack_45c = PTR____gxx_personality_sj0_0127c070;
                puStack_458 = &UNK_0125aa84;
                puStack_450 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_474);
                if (cVar1 == '\0') {
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
                }
                if (pvVar12 == (void *)0x0) {
                  uStack_470 = 1;
                  func_0x00e899f0();
                }
                uStack_470 = 2;
                func_0x00e97d5c(&uStack_484,4,pvVar12);
                uStack_470 = 3;
                iVar10 = (*(code *)*puStack_480)(uStack_484);
                iVar31 = *(int *)((int)pvVar24 + 0x30);
                if (iVar31 == 0) {
                  uStack_470 = 4;
                  iVar31 = func_0x00e899f0();
                  iVar10 = extraout_r2_00;
                }
                if (iVar10 == 0) {
                  uStack_470 = 5;
                  iVar31 = func_0x00e899f0();
                  iVar10 = extraout_r2_01;
                }
                iVar25 = *(int *)(iVar31 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_470 = 6;
                __this_09 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_470 = 7;
                System.AsyncCallback::_ctor(__this_09,pvVar24,method_00,(void *)0x0);
                iVar31 = *(int *)((int)pvVar24 + 0x30);
                if (iVar31 == 0) {
                  uStack_470 = 8;
                  func_0x00e899f0();
                  iVar10 = extraout_r1_03;
                  iVar31 = extraout_r2_02;
                }
                uVar53 = CONCAT44(iVar10,iVar25);
                if (iVar25 == 0) {
                  uStack_470 = 9;
                  uVar53 = func_0x00e899f0();
                  iVar31 = extraout_r2_03;
                }
                pvVar24 = (void *)((ulonglong)uVar53 >> 0x20);
                uStack_470 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar53,pvVar24,0,
                           *(int *)((int)pvVar24 + 0xc),0,__this_09,*(void **)(iVar31 + 0xc),
                           (void *)0x0);
                uStack_470 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar12,(void *)0x0);
                __Unwind_SjLj_Unregister(auStack_474);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
