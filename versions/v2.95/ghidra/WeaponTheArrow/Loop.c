// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__Loop (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xe0368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Loop(WeaponTheArrow *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar6;
  System_String *pSVar7;
  AudioManager *__this_03;
  UnityEngine_Transform *method_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  void *pvVar10;
  UnityEngine_Object *pUVar11;
  ProjectileScript *__this_04;
  GameMode *pGVar12;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar13;
  int *piVar14;
  Weapon *__this_09;
  float extraout_r0_00;
  int iVar15;
  void *method_01;
  void *method_02;
  int extraout_r2;
  uint extraout_r3;
  uint uVar16;
  Player *pPVar17;
  UnityEngine_Camera *method_03;
  uint uVar18;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar19;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar20;
  undefined8 extraout_d1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  UnityEngine_Object *pUStackY_2b0;
  undefined *puStackY_2ac;
  WeaponTheArrow *pWStackY_2a8;
  int iStackY_2a4;
  uint uStackY_2a0;
  int iStackY_29c;
  int iStackY_298;
  undefined4 uStackY_294;
  undefined1 auStackY_290 [8];
  int iStackY_288;
  int *piStackY_284;
  undefined4 *puStackY_280;
  undefined4 *puStackY_27c;
  Player *pPStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 uStackY_248;
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  undefined4 uStackY_23c;
  undefined4 *puStackY_238;
  undefined1 auStackY_234 [4];
  undefined4 uStackY_230;
  undefined *puStackY_21c;
  undefined *puStackY_218;
  undefined1 **ppuStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined8 uStackY_200;
  undefined1 *puStackY_1a0;
  undefined4 uStackY_19c;
  UnityEngine_Collider *pUVar30;
  undefined *puVar31;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar32;
  void *in_stack_fffffe84;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  float fStack_140;
  float fStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  undefined8 uStack_104;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  UnityEngine_Vector3 UStack_d8;
  undefined1 auStack_cc [24];
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  void *apvStack_a0 [2];
  undefined1 auStack_98 [20];
  float fStack_84;
  UnityEngine_Vector3 UStack_80;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  undefined *puStack_38;
  UnityEngine_Object *pUStack_34;
  UnityEngine_Transform *pUStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cca0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar4;
    uVar4 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar4;
    uVar4 = func_0x00e8f1d0(0x46f);
    cRam0141cca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar4;
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  pUStack_34 = (UnityEngine_Object *)0x0;
  UStack_74.m_Normal.y = 0.0;
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_98._16_4_ = 0.0;
  puStack_38 = (undefined *)0x0;
  UStack_74.m_Point.x = 0.0;
  UStack_80.z = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_30,4);
    iVar5 = (*(code *)*uStack_2c)(pUStack_30);
    if (iVar5 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar15 = *(int *)(iVar5 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar6 = (undefined4 *)(iVar15 + 8);
      }
      else {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)(*(int *)puVar2 + 0x50);
        }
        puVar6 = (undefined4 *)(iVar15 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      unaff_r8 = (UnityEngine_Object *)*puVar6;
      pPVar17 = __this->player;
      func_0x00e97d5c(&pUStack_30,8,__this);
      pSVar7 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
      unaff_r10 = PTR_DAT_0127c380;
      fVar19 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar19 = (float)func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar7,(void *)0x0);
      if (pPVar17 != (Player *)0x0) {
        bVar3 = Player::AnimationPlayed(pPVar17,pSVar7,fVar19,(void *)0x3f000000);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar17 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          str0 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
          func_0x00e97d5c(&pUStack_30,8,__this);
          pSVar7 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
          fVar19 = extraout_s0_00;
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            fVar19 = (float)func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat((void *)0x0,str0,pSVar7,(void *)0x0);
          if (pPVar17 == (Player *)0x0) goto LAB_000e4bae;
          bVar3 = Player::AnimationPlayed(pPVar17,pSVar7,fVar19,(void *)0x3f000000);
          if (!bVar3) {
            return;
          }
        }
        __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((__this->player != (Player *)0x0) &&
            (method_00 = Player::GetTransform(__this->player,(void *)0x0),
            method_00 != (UnityEngine_Transform *)0x0)) &&
           (UVar20 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_98,method_00),
           __this_03 != (AudioManager *)0x0)) {
          AudioManager::PlaySoundAt
                    (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar20,(void *)auStack_98._0_4_);
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
          unaff_r10 = puVar2;
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
             unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_, pUVar9 != (UserState *)0x0)) {
            UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              fStack_48 = 0.0;
            }
            else {
              _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              method_03 = __this->cameraComponent;
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)apvStack_a0,__this->gameCamera);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a0[0]);
              iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
              if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                auVar21._0_8_ =
                     ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_a8,__this->gameCamera);
                auVar21._8_8_ = extraout_d1;
                auVar22._4_12_ = auVar21._4_12_;
                auVar22._0_4_ = pvStack_a4;
                uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uStack_b0 = 0;
                pvStack_b4 = (void *)0x0;
                auVar23._0_8_ = FloatVectorSub(uVar28,auVar22._0_8_,2,0x20);
                auVar23._8_8_ = extraout_d1;
                uStack_ac = 0;
                UnityEngine.Vector3::_ctor
                          (auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4);
                unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
                if (method_03 != (UnityEngine_Camera *)0x0) {
                  UnityEngine.Camera::ScreenToWorldPoint
                            ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar23._0_12_,method_03);
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar20 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_cc,__this->cameraTransform)
                    ;
                    b.y = (float)extraout_s4;
                    b.x = (float)extraout_s3;
                    b.z = extraout_s5;
                    UVar20 = UnityEngine.Vector3::op_Subtraction(&UStack_d8,UVar20,b,(void *)0x0);
                    UStack_80.z = UStack_d8.z;
                    UStack_80.x = UStack_d8.x;
                    UStack_80.y = UStack_d8.y;
                    UnityEngine.Vector3::get_normalized
                              (UVar20,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                      UVar20 = UnityEngine.Transform::get_position
                                         (&UStack_f0,__this->cameraTransform);
                      UVar20 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar20,d,(void *)0x0);
                      b_00.y = (float)extraout_s4_00;
                      b_00.x = (float)extraout_s3_00;
                      b_00.z = extraout_s5_00;
                      auVar24._0_12_ =
                           UnityEngine.Vector3::op_Addition
                                     (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar20,b_00,
                                      (void *)0x0);
                      __this_00.m_Direction.z = (float)uStack_e0;
                      __this_00.m_Direction.y =
                           (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
                      __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_00.m_Origin.x = (float)&fStack_48;
                      __this_00.m_Origin.z = (float)(undefined4)uStack_104;
                      __this_00.m_Direction.x = (float)uStack_104._4_4_;
                      UVar20.y = (float)b_00.y;
                      UVar20.x = (float)extraout_s3_01;
                      UVar20.z = b_00.z;
                      auVar24._12_4_ = extraout_s3_01;
                      UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar20,pvStack_dc);
                      unaff_r8 = pUStack_34;
                      unaff_r10 = puStack_38;
                      pUVar30 = pUStack_3c;
                      fVar19 = fStack_40;
                      puVar31 = PTR_DAT_0127cc1c;
                      iVar5 = *(int *)PTR_DAT_0127cc1c;
                      ray.m_Origin.y = fStack_44;
                      ray.m_Origin.x = fStack_48;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        auVar24._0_4_ = func_0x00e97f1c();
                        auVar24._4_12_ = extraout_var;
                        iVar5 = *(int *)puVar31;
                      }
                      iVar5 = *(int *)(iVar5 + 0x50);
                      uVar4 = 0x447a0000;
                      hitInfo = &UStack_74;
                      uVar32 = 0;
                      pvVar10 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
                      ray.m_Direction.y = (float)unaff_r10;
                      ray.m_Direction.x = (float)pUVar30;
                      ray.m_Direction.z = (float)unaff_r8;
                      ray.m_Origin.z = fVar19;
                      puVar31 = unaff_r10;
                      pUVar11 = unaff_r8;
                      bVar3 = UnityEngine.Physics::Raycast
                                        ((void *)0x0,ray,hitInfo,auVar24._0_4_,0x447a0000,pvVar10);
                      if (bVar3) {
                        __this_01.m_Normal.z = (float)puVar31;
                        __this_01.m_Normal.y = (float)pUVar30;
                        __this_01.m_FaceID = (int)pUVar11;
                        __this_01.m_Distance = (float)hitInfo;
                        __this_01.m_UV.x = (float)uVar4;
                        __this_01.m_UV.y = (float)pvVar10;
                        __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                        __this_01.m_Point.y = (float)&UStack_74;
                        __this_01.m_Point.x = (float)&UStack_114;
                        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                        __this_01.m_Normal.x =
                             (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe84);
                      }
                      else {
                        if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                        goto LAB_000e4bae;
                        UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar24._0_4_,
                                   auVar24._4_4_,auVar24._8_4_,__this->cameraTransform);
                        UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
                        UStack_114._0_8_ = auStack_12c._12_8_;
                      }
                      (__this->aimTarget).z =
                           (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                      (__this->aimTarget).x = (float)UStack_114.klass;
                      (__this->aimTarget).y = (float)UStack_114.monitor;
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar20 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_12c,__this->gunfire);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar20 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_138,UVar20,b_01,(void *)0x0);
                        fStack_84 = fStack_130;
                        auStack_98._12_4_ = (float)uStack_138;
                        auStack_98._16_4_ = uStack_138._4_4_;
                        UnityEngine.Vector3::get_normalized
                                  (UVar20,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                        pUVar11 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                             (void *)0x0);
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                           (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                          unaff_r8 = pUVar11;
                        }
                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                          unaff_r10 = (undefined *)0x0;
                          UVar20 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
                          UVar25 = UnityEngine.Quaternion::LookRotation
                                             (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar20,(void *)0x0);
                          rotation.x = UVar25.w;
                          rotation.y = (float)extraout_s4_02;
                          rotation.w = (float)extraout_s6;
                          rotation.z = (float)extraout_s5_02;
                          pUVar11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r8,UVar25._0_12_,rotation,
                                               UStack_150.klass);
                          if ((((pUVar11 != (UnityEngine_Object *)0x0) &&
                               (pUVar11->klass == *(void **)PTR_DAT_0127c750)) &&
                              (pUVar11 != (UnityEngine_Object *)0x0)) &&
                             (__this_04 = (ProjectileScript *)
                                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                    ((UnityEngine_GameObject *)pUVar11,
                                                     *(void **)PTR_DAT_0127d25c),
                             unaff_r8 = (UnityEngine_Object *)puVar2,
                             __this_04 != (ProjectileScript *)0x0)) {
                            (__this_04->dir).x =
                                 (float)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                            (__this_04->dir).y = fStack_140;
                            (__this_04->dir).z = fStack_13c;
                            __this_04->flySpeed = __this->rocketFlySpeed;
                            __this_04->explodeRadius = __this->bombRange;
                            __this_04->hitForce = __this->hitForce;
                            __this_04->life = 8.0;
                            auVar26._4_12_ = UVar25._4_12_;
                            auVar26._0_4_ = __this->damage;
                            uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
                            __this_04->damage = (int)uVar28;
                            ProjectileScript::set_GunType(__this_04,0x2a,(void *)0x0);
                            fVar19 = (__this->aimTarget).x;
                            fVar1 = (__this->aimTarget).y;
                            (__this_04->targetPos).z = (__this->aimTarget).z;
                            (__this_04->targetPos).x = fVar19;
                            (__this_04->targetPos).y = fVar1;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
                               pUVar9 != (UserState *)0x0)) {
                              iVar5 = UserState::GetWeaponBagIndex
                                                (pUVar9,(Weapon *)__this,(void *)0x0);
                              __this_04->bagIndex = (byte)iVar5;
                              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar8 != (GameApp *)0x0) &&
                                 (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                 pGVar12 != (GameMode *)0x0)) {
                                bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
                                if (bVar3) {
                                  pPVar17 = GetAimPlayer(__this,method_01);
                                  __this_04->trackingPlayer = pPVar17;
                                  if (pPVar17 != (Player *)0x0) {
                                    Player::GetUserID(pPVar17,(void *)0x0);
                                  }
                                }
                                else {
                                  __this_05 = GetAimEnemy(__this,method_01);
                                  __this_04->trackingEnemy = __this_05;
                                  if (__this_05 != (Enemy *)0x0) {
                                    Enemy::get_EnemyID(__this_05,(void *)0x0);
                                  }
                                }
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar8 != (GameApp *)0x0) &&
                                   (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                   pGVar12 != (GameMode *)0x0)) {
                                  bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
                                  if (!bVar3) {
LAB_000e4b9c:
                                    __this->attacked = true;
                                    return;
                                  }
                                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                    unaff_r10 = (undefined *)0x0;
                                    UnityEngine.Transform::get_position(&UStack_16c,__this->gunfire)
                                    ;
                                    __this_06 = (PlayerFireRocketRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                    auVar27._4_12_ = extraout_var_00;
                                    auVar27._0_4_ = extraout_s0_01;
                                    dir.x = extraout_var_00._8_4_;
                                    dir.y = (float)extraout_s4_03;
                                    dir.z = extraout_s5_03;
                                    PlayerFireRocketRequest::_ctor
                                              (__this_06,0x2a,auVar27._0_12_,dir,
                                               (int)UStack_16c.klass,UStack_16c.monitor);
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar8 != (GameApp *)0x0) &&
                                       (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                                       __this_07 != (NetworkManager *)0x0)) {
                                      NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                                      goto LAB_000e4b9c;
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
LAB_000e4bae:
  iVar5 = func_0x00e899f0();
  uStackY_19c = 0xe4bb3;
  ppuStackY_214 = &puStackY_1a0;
  puStackY_20c = auStackY_290;
  pvVar10 = (void *)0x141cca8;
  uVar18 = (uint)bRam0141cca8;
  puStackY_21c = PTR____gxx_personality_sj0_0127c070;
  puStackY_218 = &UNK_01259068;
  puStackY_210 = &UNK_000e4e0f;
  uStackY_200 = unaff_d8;
  puStackY_1a0 = auStack_98 + 0x90;
  __Unwind_SjLj_Register(auStackY_234);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141cca8 = 1;
  }
  uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_240 = 0;
  uStackY_244 = 0;
  uStackY_254 = 0;
  if (*(GameWorld **)(iVar5 + 0x3c) != (GameWorld *)0x0) {
    uStackY_230 = 0xffffffff;
    iStackY_288 = iVar5;
    pvVar10 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar5 + 0x3c),(void *)0x0);
    uStackY_230 = 0xffffffff;
    uVar18 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_230 = 0xffffffff;
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar28 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uStackY_230 = 0xffffffff;
    uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
    uVar28 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_10,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStackY_244);
    if (pvVar10 != (void *)0x0) {
      uStackY_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar10);
      uStackY_254 = uStackY_264;
      uStackY_250 = uStackY_260;
      uStackY_24c = uStackY_25c;
      uStackY_248 = uStackY_258;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_284 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStackY_230 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_254,(void *)*puStackY_27c);
          if (!bVar3) {
            pPStackY_278 = (Player *)0x0;
            goto LAB_000e4e46;
          }
          uStackY_230 = 9;
          pPStackY_278 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_254,(void *)*puStackY_280);
        } while (pPStackY_278 == (Player *)0x0);
        if (((*(byte *)(*piStackY_284 + 0xad) & 1) != 0) && (*(int *)(*piStackY_284 + 0x60) == 0)) {
          uStackY_230 = 1;
          func_0x00e97f1c();
        }
        uStackY_230 = 2;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStackY_230 = 3;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStackY_230 = 4;
        pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar12 == (GameMode *)0x0) {
          uStackY_230 = 5;
          pGVar12 = (GameMode *)func_0x00e899f0();
        }
        uStackY_230 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
        if (bVar3) {
          uStackY_230 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_278,*(Player **)(iStackY_288 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000e4d6a;
        }
      } while (pPStackY_278->isAiming == false);
LAB_000e4e46:
      unaff_r8 = (UnityEngine_Object *)0x0;
      uVar18 = 1;
      uStackY_274 = uStackY_254;
      uStackY_270 = uStackY_250;
      uStackY_26c = uStackY_24c;
      uStackY_268 = uStackY_248;
      uStackY_230 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStackY_230 = 0xffffffff;
        func_0x00e97d9c(&uStackY_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_230 = 0xffffffff;
        (*(code *)*puStackY_238)(uStackY_23c);
        __Unwind_SjLj_Unregister(auStackY_234);
        return;
      }
    }
    iVar5 = -1;
    uStackY_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_230 = 0xffffffff;
  func_0x00e899f0();
  uStackY_230 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStackY_230 = 0xffffffff;
  uVar28 = __Unwind_SjLj_Resume();
  iVar15 = (int)((ulonglong)uVar28 >> 0x20);
  iStackY_2a4 = (int)pvVar10 + 0xe4ef8;
  iStackY_298 = extraout_r2 << 4;
  uStackY_294 = 0xe4ef5;
  pUStackY_2b0 = unaff_r8;
  puStackY_2ac = unaff_r10;
  pWStackY_2a8 = __this;
  uStackY_2a0 = uVar18;
  iStackY_29c = iVar5;
  if (cRam0141cca4 == '\0') {
    uVar4 = func_0x00e8e7f8(8,iVar15,iVar15 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cca4 = '\x01';
  }
  __this_08 = *(GameWorld **)((int)uVar28 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar13 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar13 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2b8,0x17,pSVar13);
    uVar4 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    uVar32 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar32);
    iVar5 = func_0x00e860a0(uVar32,uVar4);
    func_0x00e97d5c(&uStackY_2b8,0x1c,pSVar13);
    iVar15 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iVar15 != 0) {
      func_0x00e97d9c(&uStackY_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2b4)(uStackY_2b8,iVar5,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar18 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar18) {
            return;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar18 * 4);
          func_0x00e97d5c(&uStackY_2b8,0x1e,pSVar13);
          piVar14 = (int *)(*(code *)*puStackY_2b4)(uStackY_2b8,uVar4);
          if (piVar14 == (int *)0x0) break;
          uVar16 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar14 + 0xa8) < uVar16) ||
              (*(int *)(*(int *)(*piVar14 + 0x58) + uVar16 * 4 + -4) != *(int *)puVar2)) ||
             (piVar14 == (int *)0x0)) break;
          if ((char)piVar14[0x72] != '\0') {
            return;
          }
          uVar18 = uVar18 + 1;
        }
      }
    }
  }
  __this_09 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_09->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_09,method_02);
  __this_09->attacked = false;
  return;
}
