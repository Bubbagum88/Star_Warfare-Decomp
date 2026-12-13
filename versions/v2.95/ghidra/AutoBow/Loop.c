// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoBow__Loop (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xacb90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Loop(AutoBow *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  void *pvVar12;
  AudioManager *__this_03;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Object *pUVar14;
  GameMode *pGVar15;
  Player *__this_04;
  Enemy *__this_05;
  NetworkManager *__this_06;
  GameWorld *__this_07;
  System_Collections_Hashtable *pSVar16;
  int *piVar17;
  Weapon *__this_08;
  float extraout_r0_00;
  int iVar18;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar19;
  Player *pPVar20;
  System_String *str0;
  uint uVar21;
  Player *unaff_r8;
  AutoBow *unaff_r10;
  UnityEngine_Object *unaff_r11;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar23;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar24;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  UnityEngine_Vector3 UVar25;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar31;
  undefined4 extraout_s3_04;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 uVar35;
  UnityEngine_GameObject *pUVar36;
  undefined8 uVar37;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  undefined4 uStackY_308;
  undefined4 *puStackY_304;
  Player *pPStackY_300;
  AutoBow *pAStackY_2fc;
  UnityEngine_Object *pUStackY_2f8;
  void *pvStackY_2f4;
  uint uStackY_2f0;
  int iStackY_2ec;
  int *piStackY_2e8;
  undefined4 uStackY_2e4;
  undefined1 auStackY_2e0 [8];
  int iStackY_2d8;
  int *piStackY_2d4;
  undefined4 *puStackY_2d0;
  undefined4 *puStackY_2cc;
  Player *pPStackY_2c8;
  undefined4 uStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 uStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 *puStackY_288;
  undefined1 auStackY_284 [4];
  undefined4 uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  int *piStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  undefined8 uStackY_250;
  int aiStackY_1f8 [2];
  AutoBow *pAVar38;
  float fVar39;
  float fVar40;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar41;
  void *in_stack_fffffe2c;
  undefined1 auStack_1b4 [20];
  int iStack_1a0;
  void *apvStack_19c [4];
  UnityEngine_Transform UStack_18c;
  undefined1 auStack_17c [16];
  undefined1 auStack_16c [12];
  undefined1 auStack_160 [16];
  UnityEngine_Transform UStack_150;
  AutoBow *pAStack_13c;
  UnityEngine_ReferenceData UStack_138;
  float fStack_130;
  undefined1 auStack_12c [24];
  UnityEngine_Transform UStack_114;
  void *pvStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [24];
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  void *pvStack_98;
  void *apvStack_94 [2];
  UnityEngine_ReferenceData UStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  AutoBow *pAStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141c940 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar6;
    uVar6 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar6;
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_34 = 0.0;
  UStack_74.m_Normal.y = 0.0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  UStack_8c.instanceID = 0;
  UStack_8c.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  UStack_74.m_Point.x = 0.0;
  fStack_78 = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pAStack_3c = (AutoBow *)UStack_74.m_Normal.x;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_30,4);
    iVar7 = (*(code *)*uStack_2c)(fStack_30);
    if (iVar7 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r11;
      }
      iVar18 = *(int *)(iVar7 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar8 = (undefined4 *)(iVar18 + 8);
      }
      else {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar8 = (undefined4 *)(iVar18 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar8;
      pPVar20 = __this->player;
      func_0x00e97d5c(&fStack_30,8,__this);
      pSVar9 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
      puVar1 = PTR_DAT_0127c380;
      fVar22 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar22 = (float)func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
      unaff_r10 = __this;
      if (pPVar20 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar20,pSVar9,fVar22,(void *)0x3f000000);
        if (!bVar5) {
          iVar7 = *(int *)unaff_r11;
          unaff_r8 = __this->player;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar9 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
          fVar22 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar22 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar9,fVar22,(void *)0x3f000000);
          if (!bVar5) {
            return;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar11,__this->enegyConsume,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_48 = 0.0;
          }
          else {
            _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = (AutoBow *)__this->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_94,__this->gameCamera);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_94[0]);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = (Player *)__this;
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar26._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
              auVar26._8_8_ = extraout_d1;
              auVar27._4_12_ = auVar26._4_12_;
              auVar27._0_4_ = pvStack_98;
              uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              auVar28._0_8_ = FloatVectorSub(uVar35,auVar27._0_8_,2,0x20);
              auVar28._8_8_ = extraout_d1;
              uStack_a0 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a8);
              if (unaff_r10 != (AutoBow *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_c0 + 0xc),auVar28._0_12_,unaff_r10);
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar24 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_c0,__this->cameraTransform);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar24 = UnityEngine.Vector3::op_Subtraction(&fStack_cc,UVar24,b,(void *)0x0);
                  fStack_78 = fStack_c4;
                  fStack_80 = fStack_cc;
                  fStack_7c = fStack_c8;
                  UnityEngine.Vector3::get_normalized
                            (UVar24,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar24 = UnityEngine.Transform::get_position(&UStack_e4,__this->cameraTransform)
                    ;
                    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar24,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar29._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_fc,UVar24,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_d4;
                    __this_00.m_Direction.y = (float)UStack_e4.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)uStack_fc;
                    __this_00.m_Origin.x = (float)&fStack_48;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_f8;
                    __this_00.m_Direction.x = (float)uStack_f8._4_4_;
                    UVar24.y = (float)b_00.y;
                    UVar24.x = (float)extraout_s3_01;
                    UVar24.z = b_00.z;
                    auVar29._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar29._0_12_,UVar24,pvStack_d0);
                    fVar40 = fStack_34;
                    fVar39 = fStack_38;
                    unaff_r10 = pAStack_3c;
                    fVar22 = fStack_40;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar7 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_44;
                    ray.m_Origin.x = fStack_48;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      auVar29._0_4_ = func_0x00e97f1c();
                      auVar29._4_12_ = extraout_var;
                      iVar7 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_74;
                    iVar7 = *(int *)(iVar7 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar7 + 0x10);
                    uVar6 = 0x447a0000;
                    uVar41 = 0;
                    pvVar12 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar7 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar39;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar40;
                    ray.m_Origin.z = fVar22;
                    pAVar38 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar29._0_4_,0x447a0000,pvVar12);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar39;
                      __this_01.m_Normal.y = (float)pAVar38;
                      __this_01.m_FaceID = (int)fVar40;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar6;
                      __this_01.m_UV.y = (float)pvVar12;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar41;
                      __this_01.m_Point.y = (float)&UStack_74;
                      __this_01.m_Point.x = (float)&UStack_114.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe2c);
                    }
                    else {
                      if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_114,auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,
                                 __this->cameraTransform);
                      fStack_100 = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                      UStack_114.m_UnityRuntimeReferenceData.cachedPtr = UStack_114.klass;
                      pvStack_104 = UStack_114.monitor;
                    }
                    (__this->aimTarget).z = fStack_100;
                    (__this->aimTarget).x = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                    (__this->aimTarget).y = (float)pvStack_104;
                    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this->player != (Player *)0x0) &&
                        (pUVar13 = Player::GetTransform(__this->player,(void *)0x0),
                        pUVar13 != (UnityEngine_Transform *)0x0)) &&
                       (UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar13),
                       __this_03 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar24,
                                 (void *)auStack_12c._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8 = 0x40a0000040a00000;
                      pPVar20 = (Player *)0x0;
                      puVar8 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar20, __this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_12c,__this->gunfire);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar24 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_138,UVar24,b_01,(void *)0x0);
                        fStack_84 = fStack_130;
                        UStack_8c = UStack_138;
                        UnityEngine.Vector3::get_normalized
                                  (UVar24,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pAStack_13c;
                        pUVar14 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar14 != (UnityEngine_Object *)0x0) {
                          if (pUVar14->klass != *(void **)puVar2) {
                            pUVar14 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar14;
                        }
                        if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                        UVar24 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
                        UVar30 = UnityEngine.Quaternion::LookRotation
                                           (auStack_160,UVar24,(void *)0x0);
                        UVar31.x = UVar30.w;
                        UVar31.y = (float)extraout_s4_02;
                        UVar31.w = (float)extraout_s6;
                        UVar31.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar30._0_12_,UVar31,
                                               UStack_150.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (AutoBow *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar25 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
                        uVar35 = FixedToFP(CONCAT44(pPVar20,pPVar20),0,0,0,0x20);
                        uVar35 = FloatVectorMult(uVar35,0x40a0000040a00000,2,0x20);
                        uVar23 = FloatVectorSub(0x40a0000040a00000,uVar35,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar23,4);
                        axis.y = UVar25.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_17c,(float)uVar23,axis,(void *)0x0);
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UVar31 = UnityEngine.Transform::get_rotation(&UStack_18c,pUVar13);
                        UVar30.y = (float)extraout_s5_03;
                        UVar30.x = (float)extraout_s4_03;
                        UVar30.z = (float)extraout_s6_00;
                        UVar30.w = extraout_s7;
                        UVar30 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_19c,UVar31,UVar30,(void *)0x0);
                        if (unaff_r10 == (AutoBow *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar30,apvStack_19c[0]);
                        unaff_r10 = (AutoBow *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar20;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        auVar32._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1b4 + 0xc),pUVar13);
                        auVar32._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (AutoBow *)0x0) break;
                        unaff_r10->gunID = iStack_1a0;
                        (unaff_r10->aimTarget).y = (float)auStack_1b4._12_4_;
                        (unaff_r10->aimTarget).z = (float)auStack_1b4._16_4_;
                        unaff_r10->range = __this->rocketFlySpeed;
                        unaff_r10->hitForce = __this->bombRange;
                        *(float *)&unaff_r10->isCDing = __this->hitForce;
                        unaff_r10->capacity = 0x41000000;
                        auVar33._4_12_ = auVar32._4_12_;
                        auVar33._0_4_ = __this->damage;
                        uVar35 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                        unaff_r10->bulletCount = (int)uVar35;
                        (unaff_r10->aimTarget).x = 1.82169e-44;
                        pUVar13 = (UnityEngine_Transform *)(__this->aimTarget).x;
                        pUVar36 = (UnityEngine_GameObject *)(__this->aimTarget).y;
                        unaff_r10->gunfireObj = (UnityEngine_GameObject *)(__this->aimTarget).z;
                        unaff_r10->gunfire = pUVar13;
                        unaff_r10->gun = pUVar36;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                           pUVar11 == (UserState *)0x0)) break;
                        iVar7 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)__this,(void *)0x0);
                        *(char *)((int)&unaff_r10->maxDeflection + 1) = (char)iVar7;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                        if (bVar5) {
                          __this_04 = GetAimPlayer(__this,method_00);
                          unaff_r10->gameWorld = (GameWorld *)__this_04;
                          if (__this_04 != (Player *)0x0) {
                            Player::GetUserID(__this_04,(void *)0x0);
                          }
                        }
                        else {
                          __this_05 = GetAimEnemy(__this,method_00);
                          unaff_r10->gConfig = (GameConfig *)__this_05;
                          if (__this_05 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_05,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                        if (bVar5) {
                          if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1b4,__this->gunfire);
                          unaff_r11 = (UnityEngine_Object *)(unaff_r10->aimTarget).y;
                          unaff_r10 = (AutoBow *)func_0x00e919f4(*puVar8);
                          auVar34._4_12_ = extraout_var_00;
                          auVar34._0_4_ = extraout_s0_01;
                          dir.x = extraout_var_00._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar34._0_12_,dir,
                                     auStack_1b4._0_4_,(void *)auStack_1b4._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar10 == (GameApp *)0x0) ||
                             (__this_06 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                             __this_06 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_06,unaff_r10,(void *)0x0);
                        }
                        pPVar20 = (Player *)((int)&pPVar20->klass + 1);
                        if (2 < (int)pPVar20) {
                          __this->attacked = true;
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
  }
LAB_000b14ce:
  iVar7 = func_0x00e899f0();
  aiStackY_1f8[1] = 0xb14d3;
  puStackY_25c = auStackY_2e0;
  pvVar12 = (void *)0x141c948;
  uVar21 = (uint)bRam0141c948;
  puStackY_26c = PTR____gxx_personality_sj0_0127c070;
  puStackY_268 = &UNK_01258828;
  puStackY_260 = &UNK_000b172f;
  piStackY_264 = aiStackY_1f8;
  uStackY_250 = unaff_d8;
  aiStackY_1f8[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStackY_284);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141c948 = 1;
  }
  uStackY_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_290 = 0;
  uStackY_294 = 0;
  uStackY_2a4 = 0;
  if (*(GameWorld **)(iVar7 + 0x3c) != (GameWorld *)0x0) {
    uStackY_280 = 0xffffffff;
    iStackY_2d8 = iVar7;
    pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar7 + 0x3c),(void *)0x0);
    uStackY_280 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_280 = 0xffffffff;
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar35 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_280 = 0xffffffff;
    uVar37 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    uVar35 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&uStackY_294);
    if (pvVar12 != (void *)0x0) {
      uStackY_280 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2b4,pvVar12);
      uStackY_2a4 = uStackY_2b4;
      uStackY_2a0 = uStackY_2b0;
      uStackY_29c = uStackY_2ac;
      uStackY_298 = uStackY_2a8;
      puStackY_2cc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2d0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2d4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_280 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2a4,(void *)*puStackY_2cc);
          if (!bVar5) {
            pPStackY_2c8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_280 = 9;
          pPStackY_2c8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2a4,(void *)*puStackY_2d0);
        } while (pPStackY_2c8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2d4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2d4 + 0x60) == 0)) {
          uStackY_280 = 1;
          func_0x00e97f1c();
        }
        uStackY_280 = 2;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          uStackY_280 = 3;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        uStackY_280 = 4;
        pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar15 == (GameMode *)0x0) {
          uStackY_280 = 5;
          pGVar15 = (GameMode *)func_0x00e899f0();
        }
        uStackY_280 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
        if (bVar5) {
          uStackY_280 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_2c8,*(Player **)(iStackY_2d8 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_2c8->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar21 = 1;
      uStackY_2c4 = uStackY_2a4;
      uStackY_2c0 = uStackY_2a0;
      uStackY_2bc = uStackY_29c;
      uStackY_2b8 = uStackY_298;
      uStackY_280 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStackY_280 = 0xffffffff;
        func_0x00e97d9c(&uStackY_28c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_280 = 0xffffffff;
        (*(code *)*puStackY_288)(uStackY_28c);
        __Unwind_SjLj_Unregister(auStackY_284);
        return;
      }
    }
    iVar7 = -1;
    uStackY_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_280 = 0xffffffff;
  func_0x00e899f0();
  uStackY_280 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_280 = 0xffffffff;
  uVar35 = __Unwind_SjLj_Resume();
  iVar18 = (int)((ulonglong)uVar35 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar12;
  uStackY_2e4 = 0xb1815;
  pPStackY_300 = unaff_r8;
  pAStackY_2fc = unaff_r10;
  pUStackY_2f8 = unaff_r11;
  pvStackY_2f4 = pvVar12;
  uStackY_2f0 = uVar21;
  iStackY_2ec = iVar7;
  piStackY_2e8 = aiStackY_1f8;
  if (cRam0141c944 == '\0') {
    uVar6 = func_0x00e8e7f8(8,iVar18,iVar18 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141c944 = '\x01';
  }
  __this_07 = *(GameWorld **)((int)uVar35 + 0x3c);
  if ((__this_07 != (GameWorld *)0x0) &&
     (pSVar16 = GameWorld::GetEnemies(__this_07,(void *)0x0),
     pSVar16 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_308,0x17,pSVar16);
    uVar6 = (*(code *)*puStackY_304)(uStackY_308);
    uVar41 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar41);
    iVar7 = func_0x00e860a0(uVar41,uVar6);
    func_0x00e97d5c(&uStackY_308,0x1c,pSVar16);
    iVar18 = (*(code *)*puStackY_304)(uStackY_308);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_308,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_304)(uStackY_308,iVar7,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar21) {
            return;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_308,0x1e,pSVar16);
          piVar17 = (int *)(*(code *)*puStackY_304)(uStackY_308,uVar6);
          if (piVar17 == (int *)0x0) break;
          uVar19 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar17 + 0xa8) < uVar19) ||
              (*(int *)(*(int *)(*piVar17 + 0x58) + uVar19 * 4 + -4) != *(int *)puVar1)) ||
             (piVar17 == (int *)0x0)) break;
          if ((char)piVar17[0x72] != '\0') {
            return;
          }
          uVar21 = uVar21 + 1;
        }
      }
    }
  }
  __this_08 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_08->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_08,(void *)0x0);
  __this_08->attacked = false;
  return;
}
