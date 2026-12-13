// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__TrackWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ad1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::TrackWave(LocalPlayer *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  AudioManager *__this_02;
  UnityEngine_Camera *__this_03;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  NetworkManager *pNVar14;
  Enemy *__this_04;
  Enemy *__this_05;
  LocalPlayer *__this_06;
  Player *pPVar15;
  PlayerGravityForceRequest *__this_07;
  Weapon *w;
  PlayerChangeWeaponRequest *__this_08;
  SendPacketCache *__this_09;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar16;
  int iVar17;
  void *method_00;
  System_AsyncCallback *__this_10;
  undefined4 *puVar18;
  Enemy *pEVar19;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  void *extraout_r1_01;
  undefined *extraout_r1_02;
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
  UnityEngine_Transform *__this_11;
  AudioManager *pAVar20;
  LocalPlayer *unaff_r5;
  LocalPlayer *unaff_r6;
  LocalPlayer *pLVar21;
  int iVar22;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r11;
  undefined *puVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar24;
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float x;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar29 [16];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float y_00;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z_00;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined8 uVar34;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  System_TimeSpan __this_14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_3b0 [128];
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined1 auStack_2f4 [4];
  undefined4 uStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined1 ****ppppuStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  undefined1 ***pppuStack_264;
  undefined4 uStack_260;
  System_DateTime SStack_248;
  float fStack_23c;
  System_TimeSpan SStack_238;
  System_DateTime SStack_230;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  UnityEngine_Object *pUStack_214;
  LocalPlayer *pLStack_210;
  undefined *puStack_20c;
  PlayerGravityForceRequest *pPStack_208;
  Enemy *pEStack_204;
  Enemy *pEStack_200;
  undefined1 **ppuStack_1fc;
  undefined4 uStack_1f8;
  LocalPlayer *pLStack_1f4;
  undefined4 uStack_1f0;
  void *pvStack_1ec;
  LocalPlayer *pLStack_1e8;
  Enemy *pEStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1dc [24];
  undefined1 auStack_1c4 [16];
  LocalPlayer *pLStack_1b4;
  undefined4 uStack_1b0;
  UnityEngine_Transform UStack_1ac;
  undefined4 *puStack_19c;
  UnityEngine_Object *pUStack_198;
  LocalPlayer *pLStack_194;
  undefined *puStack_190;
  AudioManager *pAStack_18c;
  LocalPlayer *pLStack_188;
  LocalPlayer *pLStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  UnityEngine_Collider *pUVar35;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar36;
  void *in_stack_fffffea4;
  LocalPlayer *method_06;
  undefined1 auStack_140 [16];
  LocalPlayer *pLStack_130;
  undefined *puStack_12c;
  void *pvStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined8 uStack_e4;
  undefined1 auStack_dc [12];
  UnityEngine_Transform UStack_d0;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [24];
  void *pvStack_94;
  undefined4 uStack_90;
  LocalPlayer *pLStack_8c;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  LocalPlayer *pLStack_28;
  undefined4 uStack_24;
  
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
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = (undefined *)0x0;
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
  __this_02 = AudioManager::GetInstance((void *)0x0,&UStack_64.m_Normal.y);
  __this_06 = __this;
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    auVar25._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_88,__this->playerTransform);
    auVar25._12_4_ = extraout_s3;
    if (__this_02 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (__this_02,*(System_String **)PTR_DAT_0127cfd4,auVar25._0_12_,
                 (void *)auStack_88._0_4_);
      __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      unaff_r6 = (LocalPlayer *)auStack_88._8_4_;
      if (((__this_03 != (UnityEngine_Camera *)0x0) &&
          (__this_02 = (AudioManager *)
                       UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)__this_03,*(void **)PTR_DAT_0127ca88),
          unaff_r6 = (LocalPlayer *)auStack_88._8_4_, __this_02 != (AudioManager *)0x0)) &&
         (unaff_r6 = (LocalPlayer *)
                     UnityEngine.Component::get_camera
                               ((UnityEngine_Component *)__this_02,(void *)0x0),
         unaff_r6 != (LocalPlayer *)0x0)) {
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r6,(void *)0x0)
        ;
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_38 = 0;
        }
        else {
          func_0x00e0c254(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          auVar25 = auVar2 << 0x20;
        }
        unaff_r5 = (LocalPlayer *)0x0;
        iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        auVar26._4_12_ = auVar25._4_12_;
        auVar26._0_4_ = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
        uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uStack_90 = 0;
        pvStack_94 = (void *)0x0;
        auVar27._8_8_ = auVar25._8_8_;
        auVar27._0_8_ = FloatVectorSub(uVar34,auVar26._0_8_,2,0x20);
        pLStack_8c = (LocalPlayer *)0x0;
        UnityEngine.Vector3::_ctor(auVar27._0_12_,auVar25._12_4_,y,z,&pvStack_94);
        __this_06 = pLStack_8c;
        UnityEngine.Camera::ScreenToWorldPoint
                  ((UnityEngine_Camera *)(auStack_ac + 0xc),auVar27._0_12_,unaff_r6);
        unaff_r8 = (UnityEngine_Object *)0x0;
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UVar24 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ac,pUVar6);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5;
          UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar24,b,(void *)0x0);
          uStack_68 = uStack_b0;
          uStack_70 = uStack_b8;
          UnityEngine.Vector3::get_normalized
                    (UVar24,&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
          UVar24 = UnityEngine.Transform::get_position(&UStack_d0,pUVar6);
          UVar24 = UnityEngine.Vector3::op_Multiply(auStack_dc,UVar24,d,(void *)0x0);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_00;
          auVar28._0_12_ = UnityEngine.Vector3::op_Addition(&pvStack_e8,UVar24,b_00,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_c0;
          __this_00.m_Direction.y = (float)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
          __this_00.m_Origin.y = (float)pvStack_e8;
          __this_00.m_Origin.x = (float)&uStack_38;
          __this_00.m_Origin.z = (float)(undefined4)uStack_e4;
          __this_00.m_Direction.x = (float)uStack_e4._4_4_;
          UVar24.y = (float)b_00.y;
          UVar24.x = (float)extraout_s3_02;
          UVar24.z = b_00.z;
          auVar28._12_4_ = extraout_s3_02;
          UnityEngine.Ray::_ctor(__this_00,auVar28._0_12_,UVar24,pvStack_bc);
          unaff_r11 = uStack_24;
          __this_06 = pLStack_28;
          pUVar35 = pUStack_2c;
          puVar23 = PTR_DAT_0127cc1c;
          iVar7 = *(int *)PTR_DAT_0127cc1c;
          ray.m_Origin.y = fStack_34;
          ray.m_Origin.x = (float)uStack_38;
          ray.m_Origin.z = fStack_30;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            auVar28._0_4_ = func_0x00e97f1c();
            auVar28._4_12_ = extraout_var_00;
            iVar7 = *(int *)puVar23;
          }
          iVar7 = *(int *)(iVar7 + 0x50);
          unaff_r8 = (UnityEngine_Object *)0x447a0000;
          hitInfo = &UStack_64;
          uVar5 = 0x447a0000;
          __this_02 = (AudioManager *)0x1;
          uVar36 = 0;
          pvVar8 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                           1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                           1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f)
                           | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f));
          ray.m_Direction.y = (float)__this_06;
          ray.m_Direction.x = (float)pUVar35;
          ray.m_Direction.z = (float)unaff_r11;
          pLVar21 = __this_06;
          puVar23 = unaff_r11;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,auVar28._0_4_,0x447a0000,pvVar8);
          if (bVar4) {
            __this_11 = (UnityEngine_Transform *)(auStack_100 + 0xc);
            __this_01.m_Normal.z = (float)pLVar21;
            __this_01.m_Normal.y = (float)pUVar35;
            __this_01.m_FaceID = (int)puVar23;
            __this_01.m_Distance = (float)hitInfo;
            __this_01.m_UV.x = (float)uVar5;
            __this_01.m_UV.y = (float)pvVar8;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar36;
            __this_01.m_Point.y = (float)&UStack_64;
            __this_01.m_Point.x = (float)__this_11;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UVar24 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffea4);
            puVar9 = &uStack_ec;
            puVar18 = &uStack_f0;
            y_00 = extraout_s4_01;
            z_00 = extraout_s5_01;
            x = extraout_s3_03;
          }
          else {
            unaff_r5 = (LocalPlayer *)0x0;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)unaff_r6,(void *)0x0);
            unaff_r6 = __this;
            if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
            __this_11 = (UnityEngine_Transform *)auStack_100;
            UVar24 = UnityEngine.Transform::TransformPoint
                               (__this_11,auVar28._0_4_,auVar28._4_4_,auVar28._8_4_,pUVar6);
            puVar9 = (undefined4 *)(auStack_100 + 8);
            puVar18 = (undefined4 *)(auStack_100 + 4);
            y_00 = extraout_s4_02;
            z_00 = extraout_s5_02;
            x = extraout_s3_04;
          }
          puVar23 = __this_11->klass;
          unaff_r8 = (UnityEngine_Object *)0x0;
          pAVar20 = (AudioManager *)*puVar9;
          pUVar6 = __this->playerTransform;
          pLVar21 = (LocalPlayer *)*puVar18;
          uStack_108 = 0;
          UStack_118.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_104 = 0;
          UnityEngine.Vector3::_ctor
                    (UVar24,x,y_00,z_00,&UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
          unaff_r5 = (LocalPlayer *)0x0;
          __this_02 = pAVar20;
          unaff_r6 = pLVar21;
          unaff_r11 = puVar23;
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UVar24 = UnityEngine.Transform::TransformPoint(&UStack_118,UVar24,pUVar6);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_05;
            b_01.z = extraout_s5_03;
            UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_124,UVar24,b_01,(void *)0x0);
            uStack_74 = uStack_11c;
            uStack_7c = uStack_124;
            auVar29._0_12_ = UnityEngine.Vector3::get_normalized(UVar24,&pLStack_130);
            auVar29._12_4_ = extraout_s3_06;
            pUVar10 = UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
            if (pUVar10 != (UnityEngine_Object *)0x0) {
              if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
                pUVar10 = (UnityEngine_Object *)0x0;
              }
              unaff_r8 = pUVar10;
            }
            __this_02 = (AudioManager *)0x0;
            UVar30 = UnityEngine.Quaternion::LookRotation(auStack_140,auVar29._0_12_,(void *)0x0);
            rotation.x = UVar30.w;
            rotation.y = (float)extraout_s4_04;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5_04;
            pUVar10 = UnityEngine.Object::Instantiate
                                ((void *)0x0,unaff_r8,UVar30._0_12_,rotation,UStack_118.klass);
            unaff_r5 = (LocalPlayer *)UStack_118.m_UnityRuntimeReferenceData.instanceID;
            unaff_r6 = pLStack_130;
            __this_06 = UStack_118.klass;
            unaff_r11 = puStack_12c;
            if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                (unaff_r6 = pLStack_130, pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
               ((unaff_r6 = pLStack_130, pUVar10 != (UnityEngine_Object *)0x0 &&
                (method_06 = UStack_118.klass,
                pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127cb38),
                unaff_r6 = pLStack_130, pUVar11 != (UnityEngine_SpriteRenderer *)0x0)))) {
              pUVar11[3].monitor = pLStack_130;
              __this_02 = (AudioManager *)PTR_DAT_0127cb14;
              pUVar11[3].m_UnityRuntimeReferenceData.instanceID = (int)puStack_12c;
              pUVar11[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_128;
              pUVar11[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
              pUVar11[4].monitor = (void *)0x40400000;
              pUVar11[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
              pUVar11[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
              pUVar11[6].klass = (void *)0x1;
              *(undefined1 *)((int)&pUVar11[6].monitor + 1) = 0;
              pUVar11[2].monitor = puVar23;
              pUVar11[2].m_UnityRuntimeReferenceData.instanceID = (int)pLVar21;
              pUVar11[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar20;
              if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r5 = pLStack_130;
              unaff_r6 = (LocalPlayer *)0x41a00000;
              if ((pGVar12 != (GameApp *)0x0) &&
                 (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0))
              {
                unaff_r8 = (UnityEngine_Object *)0x0;
                bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                unaff_r6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                auVar31._4_12_ = extraout_var_01;
                auVar31._0_4_ = extraout_s0;
                dir.x = extraout_var_01._8_4_;
                dir.y = (float)extraout_s4_05;
                dir.z = extraout_s5_05;
                PlayerTrackWaveRequest::_ctor
                          ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar31._0_12_,dir,method_06);
                if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar12 != (GameApp *)0x0) &&
                   (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                   pNVar14 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar14,unaff_r6,(void *)0x0);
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
  uVar34 = func_0x00e899f0();
  pEVar19 = (Enemy *)((ulonglong)uVar34 >> 0x20);
  __this_07 = (PlayerGravityForceRequest *)uVar34;
  uStack_17c = 0x6f2e5;
  pUStack_198 = unaff_r8;
  pLStack_194 = __this_06;
  puStack_190 = unaff_r11;
  pAStack_18c = __this_02;
  pLStack_188 = unaff_r5;
  pLStack_184 = unaff_r6;
  puStack_180 = auStack_88 + 0x80;
  if (cRam0141c4e4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x103);
    pEVar19 = (Enemy *)PTR_DAT_0127cc2c;
    *(undefined4 *)PTR_DAT_0127cc2c = uVar5;
    cRam0141c4e4 = '\x01';
  }
  __this_04 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
  __this_05 = (Enemy *)&cRam0141c4e4;
  if (__this_04 == (Enemy *)0x0) {
LAB_0006f50e:
    pPVar15 = *(Player **)((int)&__this_07[0x15].monitor + 2);
    if (pPVar15 == (Player *)0x0) {
      return;
    }
    bVar4 = Player::InPlayingState(pPVar15,pEVar19);
    if (!bVar4) {
      return;
    }
    if (*(void **)&__this_07->x != (void *)0x0) {
      __this_05 = *(Enemy **)((int)&__this_07[0x15].monitor + 2);
      UVar24 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_1dc + 0xc),*(void **)&__this_07->x);
      if (__this_05 != (Enemy *)0x0) {
        Player::OnGravityForce((Player *)__this_05,UVar24,(void *)auStack_1dc._12_4_);
        unaff_r6 = (LocalPlayer *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
          if (!bVar4) {
            return;
          }
          iVar7 = *(int *)((int)&__this_07[0x15].monitor + 2);
          pvVar8 = extraout_r1_01;
          if (iVar7 != 0) {
            pvVar8 = *(void **)&__this_07->x;
          }
          if (iVar7 != 0 && pvVar8 != (void *)0x0) {
            __this_05 = *(Enemy **)(iVar7 + 0x14);
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1dc,pvVar8);
            __this_07 = (PlayerGravityForceRequest *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            auVar33._4_12_ = extraout_var_03;
            auVar33._0_4_ = extraout_s0_01;
            pLStack_1f4 = (LocalPlayer *)auStack_1dc._8_4_;
            uStack_1f0 = 0;
            PlayerGravityForceRequest::_ctor
                      (__this_07,(int)__this_05,auVar33._0_12_,(void *)auStack_1dc._0_4_);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = (LocalPlayer *)auStack_1dc._8_4_;
            if ((pGVar12 != (GameApp *)0x0) &&
               (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
               pNVar14 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar14,__this_07,(void *)0x0);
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
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)unaff_r6;
    }
    pEVar19 = *(Enemy **)(*(int *)(iVar7 + 0x50) + 0x14);
    if (__this_05 == pEVar19) goto LAB_0006f50e;
    __this_05 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_05 != (Enemy *)0x0) {
      unaff_r6 = *(LocalPlayer **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_05);
      (*(code *)*puStack_19c)(UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
      if (pEVar19 != (Enemy *)0x0) {
        Enemy::SetStartGravityForceTimeNow(pEVar19,(void *)0x0);
        if (*(void **)&__this_07->x != (void *)0x0) {
          __this_05 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
          unaff_r6 = (LocalPlayer *)0x0;
          UVar24 = UnityEngine.Transform::get_position(&UStack_1ac,*(void **)&__this_07->x);
          if (__this_05 != (Enemy *)0x0) {
            pLStack_1f4 = (LocalPlayer *)0x0;
            Enemy::SetGravityForceTarget(__this_05,UVar24,UStack_1ac.klass);
            pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
            if (pEVar19 != (Enemy *)0x0) {
              Enemy::StartGravityForceEffect(pEVar19,(void *)0x0);
              unaff_r11 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 != (GameApp *)0x0) &&
                 (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0))
              {
                bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                pEVar19 = extraout_r1;
                if (!bVar4) goto LAB_0006f50e;
                pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
                if (pEVar19 != (Enemy *)0x0) {
                  enemyID = Enemy::get_EnemyID(pEVar19,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)(int)enemyID;
                  pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
                  if ((pEVar19 != (Enemy *)0x0) &&
                     (pUVar6 = Enemy::GetTransform(pEVar19,(void *)0x0),
                     pUVar6 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1c4 + 0xc),pUVar6);
                    if (*(void **)&__this_07->x != (void *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_1c4,*(void **)&__this_07->x);
                      __this_06 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      auVar32._4_12_ = extraout_var_02;
                      auVar32._0_4_ = extraout_s0_00;
                      pLStack_1f4 = pLStack_1b4;
                      uStack_1f0 = uStack_1b0;
                      pvStack_1ec = (void *)auStack_1c4._0_4_;
                      pLStack_1e8 = (LocalPlayer *)auStack_1c4._4_4_;
                      pEStack_1e4 = (Enemy *)auStack_1c4._8_4_;
                      uStack_1e0 = 0;
                      speed.x = extraout_var_02._8_4_;
                      speed.y = (float)extraout_s4_06;
                      speed.z = extraout_s5_06;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)__this_06,enemyID,5,auVar32._0_12_,speed,
                                 (void *)auStack_1c4._12_4_);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      __this_05 = (Enemy *)auStack_1c4._8_4_;
                      unaff_r6 = (LocalPlayer *)auStack_1c4._4_4_;
                      if ((pGVar12 != (GameApp *)0x0) &&
                         (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                         pNVar14 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar14,__this_06,(void *)0x0);
                        pEVar19 = extraout_r1_00;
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
  uVar34 = func_0x00e899f0();
  pPVar15 = (Player *)uVar34;
  uStack_1f8 = 0x6f5ff;
  pPStack_208 = __this_07;
  pEStack_204 = __this_05;
  pEStack_200 = (Enemy *)unaff_r6;
  ppuStack_1fc = &puStack_180;
  if (cRam0141c4b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar5;
    cRam0141c4b0 = '\x01';
  }
  if (pPVar15->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(pPVar15->userState,(int)((ulonglong)uVar34 >> 0x20),(void *)0x0);
    if (w == pPVar15->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(pPVar15,w,method_02);
    }
    puVar23 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      __this_08 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_08,(byte)((ulonglong)uVar34 >> 0x20),(void *)0x0);
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0), pEVar19 = pEStack_200,
         pNVar14 != (NetworkManager *)0x0)) {
        pvVar8 = (void *)0x0;
        pEStack_200 = pEStack_204;
        pEStack_204 = (Enemy *)pPStack_208;
        __this_09 = pNVar14->sendPacketCache;
        if (__this_09 == (SendPacketCache *)0x0) {
          __this_09 = (SendPacketCache *)func_0x00e899f0();
          pvVar8 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_09,__this_08,pvVar8);
        pPStack_208 = (PlayerGravityForceRequest *)pEStack_204;
        pEStack_204 = pEStack_200;
        pEStack_200 = pEVar19;
        pUStack_214 = unaff_r8;
        pLStack_210 = __this_06;
        puStack_20c = unaff_r11;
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
        puVar23 = PTR_DAT_0127e81c;
        uStack_220 = 0;
        uStack_224 = 0;
        pNVar14->packetNum = pNVar14->packetNum + 1;
        iVar22 = pNVar14->byteNum;
        iVar7 = func_0x001a2a3c(__this_08,*(undefined4 *)puVar23);
        if (iVar7 != 0) {
          uVar5 = func_0x001a2a3c(__this_08,*(undefined4 *)puVar23);
          func_0x00e97d5c(&uStack_21c,4,uVar5);
          iVar7 = (*(code *)*puStack_218)(uStack_21c);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar23 = PTR_DAT_0127c1ec;
            pNVar14->byteNum = iVar22 + (uint)*(byte *)(iVar7 + 0x11) + 2;
            iVar7 = *(int *)puVar23;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_230,(void *)0x0,(void *)0x0);
            d1.kind = SStack_230.kind;
            d1.ticks._ticks = SStack_230.ticks._ticks;
            System.DateTime::op_Subtraction
                      (&SStack_238,(void *)0x0,d1,pNVar14->lastTime,(void *)0x0);
            uStack_220 = SStack_238._ticks._4_4_;
            uStack_224 = (undefined4)SStack_238._ticks;
            __this_12._ticks._4_4_ = 0;
            __this_12._ticks._0_4_ = &uStack_224;
            System.TimeSpan::get_TotalSeconds(__this_12,method_03);
            puVar3 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar14->packetNum;
            __this_13._ticks._4_4_ = 0;
            __this_13._ticks._0_4_ = &uStack_224;
            System.TimeSpan::get_TotalSeconds(__this_13,method_04);
            if (pGVar12 != (GameApp *)0x0) {
              uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar12->AverageSendPacket =
                   (float)uVar34 / (float)(double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_00);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar7 = pNVar14->byteNum;
              __this_14._ticks._4_4_ = 0;
              __this_14._ticks._0_4_ = &uStack_224;
              System.TimeSpan::get_TotalSeconds(__this_14,method_05);
              if (pGVar12 != (GameApp *)0x0) {
                uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                pGVar12->AverageSendByte =
                     (float)uVar34 / (float)(double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_01);
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 != (GameApp *)0x0) {
                  if (50.0 < pGVar12->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_23c = pGVar12->AverageSendPacket;
                    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_23c);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar8,(void *)0x0);
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar14->packetNum = 0;
                  pNVar14->byteNum = 0;
                  iVar7 = *(int *)puVar23;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_248,(void *)0x0,(void *)0x0);
                  (pNVar14->lastTime).kind = SStack_248.kind;
                  (pNVar14->lastTime).ticks._ticks = SStack_248.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar7 = -(int)extraout_r1_02;
        uStack_260 = 0x1a2943;
        puVar23 = extraout_r1_02;
        pppuStack_264 = &ppuStack_1fc;
        if (cRam0141dd28 == '\0') {
          uVar5 = func_0x00e8e7f8(0x2f2);
          puVar23 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar5;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar7 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar23);
            cVar1 = bVar4;
            if (!bVar4) {
              cVar1 = *(char *)(iVar7 + 0x40);
            }
            if (bVar4 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
              pvVar8 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
              pvVar8 = (void *)func_0x001a2a3c(pvVar8,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar16 = *(void **)(iVar7 + 0x18);
              if (pvVar16 != (void *)0x0) {
                ppppuStack_2d4 = &pppuStack_264;
                puStack_2cc = auStackY_3b0 + 0x80;
                puStack_2dc = PTR____gxx_personality_sj0_0127c070;
                puStack_2d8 = &UNK_0125aa84;
                puStack_2d0 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_2f4);
                if (cVar1 == '\0') {
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
                }
                if (pvVar8 == (void *)0x0) {
                  uStack_2f0 = 1;
                  func_0x00e899f0();
                }
                uStack_2f0 = 2;
                func_0x00e97d5c(&uStack_304,4,pvVar8);
                uStack_2f0 = 3;
                iVar7 = (*(code *)*puStack_300)(uStack_304);
                iVar22 = *(int *)((int)pvVar16 + 0x30);
                if (iVar22 == 0) {
                  uStack_2f0 = 4;
                  iVar22 = func_0x00e899f0();
                  iVar7 = extraout_r2_00;
                }
                if (iVar7 == 0) {
                  uStack_2f0 = 5;
                  iVar22 = func_0x00e899f0();
                  iVar7 = extraout_r2_01;
                }
                iVar17 = *(int *)(iVar22 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_2f0 = 6;
                __this_10 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_2f0 = 7;
                System.AsyncCallback::_ctor(__this_10,pvVar16,method_00,(void *)0x0);
                iVar22 = *(int *)((int)pvVar16 + 0x30);
                if (iVar22 == 0) {
                  uStack_2f0 = 8;
                  func_0x00e899f0();
                  iVar7 = extraout_r1_03;
                  iVar22 = extraout_r2_02;
                }
                uVar34 = CONCAT44(iVar7,iVar17);
                if (iVar17 == 0) {
                  uStack_2f0 = 9;
                  uVar34 = func_0x00e899f0();
                  iVar22 = extraout_r2_03;
                }
                pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                uStack_2f0 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar34,pvVar16,0,
                           *(int *)((int)pvVar16 + 0xc),0,__this_10,*(void **)(iVar22 + 0xc),
                           (void *)0x0);
                uStack_2f0 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar8,(void *)0x0);
                __Unwind_SjLj_Unregister(auStack_2f4);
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
