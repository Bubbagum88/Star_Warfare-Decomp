// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SnowGun__Loop (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd262c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Loop(SnowGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  AudioManager *__this_05;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  PlayerSkill *__this_06;
  float extraout_r0;
  void *method_00;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *__this_07;
  UserState *__this_08;
  void *pvVar6;
  void *method_01;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_02;
  UnityEngine_Collider *pUVar8;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r2;
  undefined8 *extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  UnityEngine_Camera *method_02;
  UnityEngine_Texture *pUVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float angle;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  float extraout_s3_00;
  UnityEngine_Quaternion lhs;
  undefined4 extraout_s3_01;
  undefined1 auVar18 [16];
  float d;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar19 [16];
  float x;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float angle_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar28 [16];
  float x_00;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float x_01;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  float y_00;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float y_01;
  float y_02;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float z_00;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_01;
  float z_02;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined8 extraout_d3;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 axis;
  UnityEngine_Shader *pUVar37;
  UnityEngine_RaycastHit *pUVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  UnityEngine_Texture *in_stack_fffffc4c;
  void *apvStack_3a0 [3];
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [24];
  UnityEngine_Transform UStack_370;
  float fStack_360;
  float fStack_35c;
  undefined1 auStack_358 [12];
  undefined8 uStack_34c;
  float fStack_344;
  undefined1 auStack_340 [12];
  undefined1 auStack_334 [12];
  undefined8 uStack_328;
  float fStack_320;
  UnityEngine_Transform UStack_31c;
  undefined4 uStack_30c;
  void *pvStack_308;
  UnityEngine_Transform UStack_304;
  UnityEngine_Transform UStack_2e8;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [12];
  undefined1 auStack_2bc [28];
  undefined1 auStack_2a0 [12];
  UnityEngine_Transform UStack_294;
  undefined1 auStack_27c [12];
  UnityEngine_Vector3 UStack_270;
  UnityEngine_Transform UStack_264;
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [24];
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
  undefined1 auStack_168 [24];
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
  UnityEngine_Texture *pUStack_94;
  UnityEngine_Shader *pUStack_90;
  UnityEngine_RaycastHit UStack_8c;
  UnityEngine_AudioSource *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Collider *pUStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141cb94 == '\0') {
    uVar3 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x637);
    *(undefined4 *)PTR_DAT_0127d5c0 = uVar3;
    cRam0141cb94 = '\x01';
  }
  pUVar38 = &UStack_8c;
  UStack_d0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_d0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_d0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_8c.m_Normal.y = 0.0;
  pUStack_a4 = (UnityEngine_Texture *)0x0;
  pUStack_60 = (UnityEngine_AudioSource *)0x0;
  fStack_4c = 0.0;
  pUStack_90 = (UnityEngine_Shader *)0x0;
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
  uStack_50 = 0;
  UStack_8c.m_Point.x = 0.0;
  pUStack_94 = (UnityEngine_Texture *)0x0;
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
  UStack_8c.m_Point.y = UStack_d0.m_Point.y;
  UStack_8c.m_Point.z = UStack_d0.m_Point.z;
  UStack_8c.m_Normal.x = UStack_d0.m_Normal.x;
  UStack_8c.m_Normal.z = UStack_d0.m_Point.y;
  UStack_8c.m_FaceID = (int)UStack_d0.m_Point.z;
  UStack_8c.m_Distance = UStack_d0.m_Normal.x;
  UStack_8c.m_UV.x = UStack_d0.m_Point.y;
  UStack_8c.m_UV.y = UStack_d0.m_Point.z;
  UStack_8c.m_Collider = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_5c = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_58 = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_54 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    auVar12._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_134,pUVar4);
    auVar12._12_4_ = extraout_s3;
    if (__this->player != (Player *)0x0) {
      fStack_d4 = (float)Player::GetUserID(__this->player,(void *)0x0);
      System.Int32::ToString((int)&fStack_d4,(void *)0x0);
      if ((__this_05 != (AudioManager *)0x0) &&
         (AudioManager::PlaySoundSingleAt
                    (__this_05,*(System_String **)PTR_DAT_0127d5c0,auVar12._0_12_,
                     (System_String *)auStack_134._0_4_,(void *)auStack_134._4_4_),
         __this->player != (Player *)0x0)) {
        func_0x00e97d5c(&uStack_48,4);
        iVar5 = (*(code *)*puStack_44)(uStack_48);
        if (iVar5 == 1) {
          if (__this->overHeat != false) {
            func_0x00e97d5c(&uStack_48,5,__this);
            (*(code *)*puStack_44)(uStack_48);
            return;
          }
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastChargeTime = extraout_r0_01;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_07 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_07 != (GameApp *)0x0) &&
             (__this_08 = GameApp::GetUserState(__this_07,(void *)0x0),
             __this_08 != (UserState *)0x0)) {
            iVar5 = __this->enegyConsume * 5;
            auVar13._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            auVar13._0_8_ = FloatVectorMult(auVar13._0_8_,CONCAT44(method,method),2,0x20);
            auVar13._0_8_ = FPToFixed(auVar13._0_8_,0,0,3,0x20);
            UserState::UseEnegy(__this_08,(int)auVar13._0_8_,(void *)0x0);
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              method_02 = __this->cameraComponent;
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)(auStack_144 + 8),__this->gameCamera);
              iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                auVar24._0_8_ =
                     ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_144,__this->gameCamera);
                auVar24._8_8_ = extraout_d1;
                auVar25._4_12_ = auVar24._4_12_;
                auVar25._0_4_ = auStack_144._4_4_;
                auVar13._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uStack_14c = 0;
                pvStack_150 = (void *)0x0;
                auVar26._0_8_ = FloatVectorSub(auVar13._0_8_,auVar25._0_8_,2,0x20);
                auVar26._8_8_ = extraout_d1;
                uStack_148 = 0;
                UnityEngine.Vector3::_ctor
                          (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,z_00,
                           &pvStack_150);
                if (method_02 != (UnityEngine_Camera *)0x0) {
                  UnityEngine.Camera::ScreenToWorldPoint
                            ((UnityEngine_Camera *)(auStack_168 + 0xc),auVar26._0_12_,method_02);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar11 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_168,__this->cameraTransform
                                       );
                    b_01.y = (float)extraout_s4_03;
                    b_01.x = (float)extraout_s3_05;
                    b_01.z = extraout_s5_04;
                    UVar11 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_174,UVar11,b_01,(void *)0x0);
                    fStack_d8 = fStack_16c;
                    uStack_e0._0_4_ = (float)uStack_174;
                    uStack_e0._4_4_ = uStack_174._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar11,&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                      UVar11 = UnityEngine.Transform::get_position
                                         (&UStack_18c,__this->cameraTransform);
                      UVar11 = UnityEngine.Vector3::op_Multiply(auStack_198,UVar11,d_00,(void *)0x0)
                      ;
                      b_02.y = (float)extraout_s4_04;
                      b_02.x = (float)extraout_s3_06;
                      b_02.z = extraout_s5_05;
                      auVar27._0_12_ =
                           UnityEngine.Vector3::op_Addition
                                     (&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_02,
                                      (void *)0x0);
                      __this_02.m_Direction.z = (float)uStack_17c;
                      __this_02.m_Direction.y =
                           (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                      __this_02.m_Origin.y = (float)UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_02.m_Origin.x = (float)&pUStack_60;
                      __this_02.m_Origin.z = (float)(undefined4)uStack_1a0;
                      __this_02.m_Direction.x = (float)uStack_1a0._4_4_;
                      direction.y = (float)b_02.y;
                      direction.x = (float)extraout_s3_07;
                      direction.z = b_02.z;
                      auVar27._12_4_ = extraout_s3_07;
                      UnityEngine.Ray::_ctor(__this_02,auVar27._0_12_,direction,pvStack_178);
                      fVar10 = fStack_4c;
                      uVar3 = uStack_50;
                      pUVar8 = pUStack_54;
                      pUVar9 = pUStack_58;
                      puVar1 = PTR_DAT_0127cc1c;
                      iVar5 = *(int *)PTR_DAT_0127cc1c;
                      ray_00.m_Origin.y = (float)pUStack_5c;
                      ray_00.m_Origin.x = (float)pUStack_60;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        auVar27._0_4_ = func_0x00e97f1c();
                        auVar27._4_12_ = extraout_var_00;
                        iVar5 = *(int *)puVar1;
                      }
                      iVar5 = *(int *)(iVar5 + 0x50);
                      pvVar6 = (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar5 + 8) & 0x1f));
                      uVar39 = 0x41200000;
                      uVar40 = 0;
                      ray_00.m_Direction.y = (float)uVar3;
                      ray_00.m_Direction.x = (float)pUVar8;
                      ray_00.m_Direction.z = fVar10;
                      ray_00.m_Origin.z = (float)pUVar9;
                      bVar2 = UnityEngine.Physics::Raycast
                                        ((void *)0x0,ray_00,pUVar38,auVar27._0_4_,0x41200000,pvVar6)
                      ;
                      if (bVar2) {
                        __this_03.m_Normal.z = (float)uVar3;
                        __this_03.m_Normal.y = (float)pUVar8;
                        __this_03.m_FaceID = (int)fVar10;
                        __this_03.m_Distance = (float)pUVar38;
                        __this_03.m_UV.x = (float)uVar39;
                        __this_03.m_UV.y = (float)pvVar6;
                        __this_03.m_Collider = (UnityEngine_Collider *)uVar40;
                        __this_03.m_Point.y = (float)&UStack_8c;
                        __this_03.m_Point.x = (float)&UStack_1b0;
                        __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                        __this_03.m_Normal.x =
                             (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                        UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffc4c);
                      }
                      else {
                        if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                        goto LAB_000d72c6;
                        UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)(auStack_1c8 + 0xc),auVar27._0_4_,
                                   auVar27._4_4_,auVar27._8_4_,__this->cameraTransform);
                        UStack_1b0.m_UnityRuntimeReferenceData.instanceID = (int)fStack_1b4;
                        UStack_1b0._0_8_ = auStack_1c8._12_8_;
                      }
                      (__this->aimTarget).z =
                           (float)UStack_1b0.m_UnityRuntimeReferenceData.instanceID;
                      (__this->aimTarget).x = (float)UStack_1b0.klass;
                      (__this->aimTarget).y = (float)UStack_1b0.monitor;
                      if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar4 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                            pUVar4 != (UnityEngine_Transform *)0x0)) {
                        UVar11 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_1c8,pUVar4);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_08;
                        b_03.z = extraout_s5_06;
                        UVar11 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_1d4,UVar11,b_03,(void *)0x0);
                        fStack_e4 = fStack_1cc;
                        uStack_ec._0_4_ = (float)uStack_1d4;
                        uStack_ec._4_4_ = uStack_1d4._4_4_;
                        UnityEngine.Vector3::get_normalized
                                  (UVar11,&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr);
                        if (((UnityEngine_Component *)__this->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar4 = UnityEngine.Component::get_transform
                                               ((UnityEngine_Component *)__this->gunfire,(void *)0x0
                                               ), pUVar4 != (UnityEngine_Transform *)0x0)) {
                          UVar11 = UnityEngine.Transform::get_position(&UStack_1ec,pUVar4);
                          uVar3 = 0;
                          b_04.y = (float)extraout_s4_06;
                          b_04.x = (float)extraout_s3_09;
                          b_04.z = extraout_s5_07;
                          UVar11 = UnityEngine.Vector3::op_Subtraction
                                             (auStack_204 + 0xc,UVar11,b_04,(void *)0x0);
                          UStack_f8.z = fStack_1f0;
                          UStack_f8.x = (float)auStack_204._12_4_;
                          UStack_f8.y = (float)auStack_204._16_4_;
                          UnityEngine.Vector3::get_magnitude(UVar11,&UStack_f8);
                          if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                            pUVar4 = UnityEngine.GameObject::get_transform
                                               (__this->laserObj,(void *)0x0);
                            if (((UnityEngine_Component *)__this->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar7 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0),
                               pUVar7 != (UnityEngine_Transform *)0x0)) {
                              auVar28._0_12_ =
                                   UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_204,pUVar7);
                              auVar28._12_4_ = extraout_s3_10;
                              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_position
                                          (pUVar4,auVar28._0_12_,(void *)auStack_204._0_4_);
                                if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
                                   (pUVar4 = UnityEngine.GameObject::get_transform
                                                       (__this->laserObj,(void *)0x0),
                                   pUVar4 != (UnityEngine_Transform *)0x0)) {
                                  UnityEngine.Transform::LookAt
                                            (pUVar4,auVar28._0_12_,(void *)(__this->aimTarget).x);
                                  UnityEngine.Mathf::Clamp
                                            ((void *)0x0,auVar28._0_4_,auVar28._4_4_,auVar28._8_4_,
                                             method_01);
                                  if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                                    pUVar4 = UnityEngine.GameObject::get_transform
                                                       (__this->laserObj,(void *)0x0);
                                    if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
                                       (pUVar7 = UnityEngine.GameObject::get_transform
                                                           (__this->laserObj,(void *)0x0),
                                       pUVar7 != (UnityEngine_Transform *)0x0)) {
                                      UnityEngine.Transform::get_localScale
                                                ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar7
                                                );
                                      if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
                                         (pUVar7 = UnityEngine.GameObject::get_transform
                                                             (__this->laserObj,(void *)0x0),
                                         pUVar7 != (UnityEngine_Transform *)0x0)) {
                                        auVar29._0_12_ =
                                             UnityEngine.Transform::get_localScale
                                                       ((UnityEngine_Transform *)auStack_21c,pUVar7)
                                        ;
                                        auVar29._12_4_ = x_00;
                                        auVar30._4_12_ = auVar29._4_12_;
                                        auVar30._0_4_ = extraout_r0_02 / 40.0;
                                        uStack_224 = 0;
                                        pvStack_228 = (void *)0x0;
                                        uStack_220 = 0;
                                        UnityEngine.Vector3::_ctor
                                                  (auVar30._0_12_,x_00,y_01,z_01,&pvStack_228);
                                        if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                          uVar39 = 0;
                                          UnityEngine.Transform::set_localScale
                                                    (pUVar4,auVar30._0_12_,pvStack_228);
                                          __this_04.m_Normal.z = (float)UStack_1ec.klass;
                                          __this_04.m_Normal.y = (float)uVar39;
                                          __this_04.m_FaceID = (int)UStack_1ec.monitor;
                                          __this_04.m_Distance =
                                               (float)UStack_1ec.m_UnityRuntimeReferenceData.
                                                      instanceID;
                                          __this_04.m_UV.x = (float)uVar3;
                                          __this_04.m_UV.y = (float)pvVar6;
                                          __this_04.m_Collider = (UnityEngine_Collider *)uVar40;
                                          __this_04.m_Point.y = 0.0;
                                          __this_04.m_Point.x = (float)&UStack_8c;
                                          __this_04.m_Normal.x = (float)extraout_r3_01;
                                          __this_04.m_Point.z = (float)extraout_r2;
                                          pUVar8 = UnityEngine.RaycastHit::get_collider
                                                             (__this_04,in_stack_fffffc4c);
                                          bVar2 = UnityEngine.Object::op_Inequality
                                                            ((void *)0x0,
                                                             (UnityEngine_Object *)pUVar8,
                                                             (UnityEngine_Object *)0x0,(void *)0x0);
                                          if (bVar2) {
                                            if (__this->laserObj == (UnityEngine_GameObject *)0x0)
                                            goto LAB_000d72c6;
                                            pUVar4 = UnityEngine.GameObject::get_transform
                                                               (__this->laserObj,(void *)0x0);
                                            if ((__this->laserObj == (UnityEngine_GameObject *)0x0)
                                               || (pUVar7 = UnityEngine.GameObject::get_transform
                                                                      (__this->laserObj,(void *)0x0)
                                                  , pUVar7 == (UnityEngine_Transform *)0x0))
                                            goto LAB_000d72c6;
                                            UnityEngine.Transform::get_localScale
                                                      ((UnityEngine_Transform *)(auStack_240 + 0xc),
                                                       pUVar7);
                                            if ((__this->laserObj == (UnityEngine_GameObject *)0x0)
                                               || (pUVar7 = UnityEngine.GameObject::get_transform
                                                                      (__this->laserObj,(void *)0x0)
                                                  , pUVar7 == (UnityEngine_Transform *)0x0))
                                            goto LAB_000d72c6;
                                            auVar31._0_12_ =
                                                 UnityEngine.Transform::get_localScale
                                                           ((UnityEngine_Transform *)auStack_240,
                                                            pUVar7);
                                            auVar31._12_4_ = x_01;
                                            auVar32._4_12_ = auVar31._4_12_;
                                            auVar32._0_4_ = extraout_r0_02 / 49.0;
                                            uStack_248 = 0;
                                            pvStack_24c = (void *)0x0;
                                            uStack_244 = 0;
                                            UnityEngine.Vector3::_ctor
                                                      (auVar32._0_12_,x_01,y_02,z_02,&pvStack_24c);
                                            if (pUVar4 == (UnityEngine_Transform *)0x0)
                                            goto LAB_000d72c6;
                                            UnityEngine.Transform::set_localScale
                                                      (pUVar4,auVar32._0_12_,pvStack_24c);
                                          }
                                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                          auVar33._0_8_ = extraout_var_01._0_8_ << 0x20;
                                          auVar33._12_4_ = extraout_var_01._8_4_;
                                          auVar33._8_4_ = __this->lastLaserHitInitiatTime;
                                          auVar34._4_12_ = auVar33._4_12_;
                                          auVar34._0_4_ = 0x3cf5c28f;
                                          auVar35._0_8_ = auVar34._0_8_;
                                          auVar35._8_8_ =
                                               FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03
                                                                      ),auVar33._8_8_,2,0x20);
                                          if (0.03 < (float)auVar35._8_8_) {
                                            b_05.x = (undefined4)((ulonglong)auVar35._8_8_ >> 0x20);
                                            b_05.y = (float)extraout_s4_07;
                                            b_05.z = extraout_s5_08;
                                            UnityEngine.Vector3::op_Subtraction
                                                      (&UStack_264.m_UnityRuntimeReferenceData.
                                                        cachedPtr,auVar35._0_12_,b_05,(void *)0x0);
                                            if (__this->cameraTransform ==
                                                (UnityEngine_Transform *)0x0) goto LAB_000d72c6;
                                            UVar11 = UnityEngine.Transform::get_position
                                                               (&UStack_264,__this->cameraTransform)
                                            ;
                                            b_06.y = (float)extraout_s4_08;
                                            b_06.x = (float)extraout_s3_11;
                                            b_06.z = extraout_s5_09;
                                            UVar11 = UnityEngine.Vector3::op_Subtraction
                                                               (&UStack_270,UVar11,b_06,(void *)0x0)
                                            ;
                                            UStack_104.z = UStack_270.z;
                                            UStack_104.x = UStack_270.x;
                                            UStack_104.y = UStack_270.y;
                                            UnityEngine.Vector3::get_sqrMagnitude
                                                      (UVar11,&UStack_104);
                                            if (9.0 < extraout_r0_04) {
                                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                              __this->lastLaserHitInitiatTime = extraout_r0_05;
                                            }
                                          }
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
                }
              }
            }
          }
        }
        else if ((__this->player != (Player *)0x0) &&
                (__this_06 = Player::GetSkills(__this->player,(void *)0x0),
                __this_06 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_06,0x1b,(void *)0x0);
          if (__this-><Adjuster>k__BackingField != (WeaponAdjuster *)0x0) {
            auVar13._0_8_ = CONCAT44(extraout_r0,extraout_r0);
            auVar13._12_4_ = extraout_var._8_4_;
            auVar13._8_4_ = 0x3c8efa35;
            uVar36 = FloatVectorMult(CONCAT44(extraout_s5,
                                              __this-><Adjuster>k__BackingField->angleOffsetH),
                                     auVar13._8_8_,2,0x20);
            if (0.0 < extraout_r0) {
              auVar14._4_12_ = auVar13._4_12_;
              auVar14._0_4_ = 0xbc8efa35;
              auVar13._0_8_ = auVar14._0_8_;
            }
            FloatVectorAdd(uVar36,auVar13._0_8_,2);
            if (__this->player != (Player *)0x0) {
              pUVar4 = Player::GetTransform(__this->player,(void *)0x0);
              UVar11 = UnityEngine.Vector3::get_up(auStack_27c,(void *)0x0);
              auVar15._0_12_ =
                   UnityEngine.Vector3::op_UnaryNegation
                             (&UStack_294.m_UnityRuntimeReferenceData.cachedPtr,UVar11,(void *)0x0);
              auVar15._12_4_ = angle;
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                auVar16._0_8_ = auVar15._0_8_;
                auVar16._8_8_ = auVar15._8_8_;
                UnityEngine.Transform::RotateAround
                          (pUVar4,auVar16._0_12_,angle,
                           UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
                if ((__this->player != (Player *)0x0) &&
                   (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
                   pUVar4 != (UnityEngine_Transform *)0x0)) {
                  UVar11 = UnityEngine.Transform::get_forward(&UStack_294,pUVar4);
                  auStack_110._8_4_ = UStack_294.m_UnityRuntimeReferenceData.instanceID;
                  auStack_110._0_4_ = UStack_294.klass;
                  auStack_110._4_4_ = UStack_294.monitor;
                  UnityEngine.Vector3::get_normalized(UVar11,auStack_2a0);
                  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar4 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                    if (((__this->player != (Player *)0x0) &&
                        (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
                        pUVar7 != (UnityEngine_Transform *)0x0)) &&
                       (UVar17 = UnityEngine.Transform::get_rotation
                                           ((UnityEngine_Transform *)(auStack_2bc + 0xc),pUVar7),
                       pUVar4 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_rotation(pUVar4,UVar17,(void *)auStack_2bc._12_4_);
                      if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                      {
                        pUVar4 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                        if (__this->player != (Player *)0x0) {
                          Player::get_AngleV(__this->player,(void *)0x0);
                          if (((UnityEngine_Component *)__this->gunfire !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar7 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this->gunfire,
                                                  (void *)0x0),
                             pUVar7 != (UnityEngine_Transform *)0x0)) {
                            UVar11 = UnityEngine.Transform::get_right
                                               ((UnityEngine_Transform *)auStack_2bc,pUVar7);
                            UVar11 = UnityEngine.Vector3::op_UnaryNegation
                                               (auStack_2c8,UVar11,(void *)0x0);
                            axis.z = extraout_s3_00;
                            axis.x = UVar11.y;
                            axis.y = UVar11.z;
                            UnityEngine.Quaternion::AngleAxis(auStack_2d8,UVar11.x,axis,(void *)0x0)
                            ;
                            if (((UnityEngine_Component *)__this->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar7 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0),
                               pUVar7 != (UnityEngine_Transform *)0x0)) {
                              lhs = UnityEngine.Transform::get_rotation(&UStack_2e8,pUVar7);
                              UVar17.y = (float)extraout_s5_00;
                              UVar17.x = (float)extraout_s4;
                              UVar17.z = (float)(int)extraout_d3;
                              UVar17.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
                              UVar17 = UnityEngine.Quaternion::op_Multiply
                                                 (&UStack_304.m_UnityRuntimeReferenceData.cachedPtr,
                                                  lhs,UVar17,(void *)0x0);
                              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_rotation
                                          (pUVar4,UVar17,
                                           UStack_304.m_UnityRuntimeReferenceData.cachedPtr);
                                if (((UnityEngine_Component *)__this->gunfire !=
                                     (UnityEngine_Component *)0x0) &&
                                   (pUVar4 = UnityEngine.Component::get_transform
                                                       ((UnityEngine_Component *)__this->gunfire,
                                                        (void *)0x0),
                                   pUVar4 != (UnityEngine_Transform *)0x0)) {
                                  UVar11 = UnityEngine.Transform::get_forward(&UStack_304,pUVar4);
                                  auStack_11c._8_4_ =
                                       UStack_304.m_UnityRuntimeReferenceData.instanceID;
                                  auStack_11c._0_4_ = UStack_304.klass;
                                  auStack_11c._4_4_ = UStack_304.monitor;
                                  UnityEngine.Vector3::get_normalized
                                            (UVar11,&UStack_31c.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                                  if (((UnityEngine_Component *)__this->gunfire !=
                                       (UnityEngine_Component *)0x0) &&
                                     (pUVar4 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)__this->gunfire,
                                                          (void *)0x0),
                                     pUVar4 != (UnityEngine_Transform *)0x0)) {
                                    auVar18._0_12_ =
                                         UnityEngine.Transform::get_position(&UStack_31c,pUVar4);
                                    __this_00.m_Direction.z = (float)uStack_30c;
                                    __this_00.m_Direction.y =
                                         (float)UStack_31c.m_UnityRuntimeReferenceData.cachedPtr;
                                    __this_00.m_Origin.y = (float)UStack_31c.klass;
                                    __this_00.m_Origin.x = (float)&pUStack_a4;
                                    __this_00.m_Origin.z = (float)UStack_31c.monitor;
                                    __this_00.m_Direction.x =
                                         (float)UStack_31c.m_UnityRuntimeReferenceData.instanceID;
                                    UVar11.y = (float)extraout_s4_00;
                                    UVar11.x = (float)extraout_s3_01;
                                    UVar11.z = extraout_s5_01;
                                    auVar18._12_4_ = extraout_s3_01;
                                    UnityEngine.Ray::_ctor
                                              (__this_00,auVar18._0_12_,UVar11,pvStack_308);
                                    pUVar37 = pUStack_90;
                                    pUVar8 = pUStack_98;
                                    puVar1 = PTR_DAT_0127cc1c;
                                    fVar10 = auVar18._0_4_;
                                    iVar5 = *(int *)PTR_DAT_0127cc1c;
                                    ray.m_Origin.y = (float)pUStack_a0;
                                    ray.m_Origin.x = (float)pUStack_a4;
                                    ray.m_Origin.z = (float)pUStack_9c;
                                    pUVar9 = pUStack_94;
                                    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                                      if (*(int *)(iVar5 + 0x60) == 0) {
                                        fVar10 = (float)func_0x00e97f1c();
                                        iVar5 = *(int *)puVar1;
                                      }
                                      in_stack_fffffc4c = pUVar9;
                                    }
                                    iVar5 = *(int *)(iVar5 + 0x50);
                                    pvVar6 = (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                                      1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                                     1 << (*(uint *)(iVar5 + 8) & 0x1f));
                                    pUVar38 = &UStack_d0;
                                    uVar3 = 0x41200000;
                                    uVar39 = 0;
                                    ray.m_Direction.y = (float)pUVar9;
                                    ray.m_Direction.x = (float)pUVar8;
                                    ray.m_Direction.z = (float)pUVar37;
                                    bVar2 = UnityEngine.Physics::Raycast
                                                      ((void *)0x0,ray,pUVar38,fVar10,0x41200000,
                                                       pvVar6);
                                    if (bVar2) {
                                      __this_01.m_Normal.z = (float)pUVar9;
                                      __this_01.m_Normal.y = (float)pUVar8;
                                      __this_01.m_FaceID = (int)pUVar37;
                                      __this_01.m_Distance = (float)pUVar38;
                                      __this_01.m_UV.x = (float)uVar3;
                                      __this_01.m_UV.y = (float)pvVar6;
                                      __this_01.m_Collider = (UnityEngine_Collider *)uVar39;
                                      __this_01.m_Point.y = (float)&UStack_d0;
                                      __this_01.m_Point.x = (float)&uStack_328;
                                      __this_01.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3 << 0x20);
                                      __this_01.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffc4c)
                                      ;
                                    }
                                    else {
                                      if (((UnityEngine_Component *)__this->gunfire ==
                                           (UnityEngine_Component *)0x0) ||
                                         (pUVar4 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)
                                                              __this->gunfire,(void *)0x0),
                                         pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d72c6;
                                      UVar11 = UnityEngine.Transform::get_position
                                                         ((UnityEngine_Transform *)auStack_334,
                                                          pUVar4);
                                      UVar11 = UnityEngine.Vector3::op_Multiply
                                                         (auStack_340,UVar11,d,(void *)0x0);
                                      b.y = (float)extraout_s4_01;
                                      b.x = (float)extraout_s3_02;
                                      b.z = extraout_s5_02;
                                      UnityEngine.Vector3::op_Addition
                                                (&uStack_34c,UVar11,b,(void *)0x0);
                                      fStack_320 = fStack_344;
                                      uStack_328 = uStack_34c;
                                    }
                                    (__this->aimTarget).z = fStack_320;
                                    (__this->aimTarget).x = (float)(int)uStack_328;
                                    (__this->aimTarget).y =
                                         (float)(int)((ulonglong)uStack_328 >> 0x20);
                                    if (((UnityEngine_Component *)__this->gunfire !=
                                         (UnityEngine_Component *)0x0) &&
                                       (pUVar4 = UnityEngine.Component::get_transform
                                                           ((UnityEngine_Component *)__this->gunfire
                                                            ,(void *)0x0),
                                       pUVar4 != (UnityEngine_Transform *)0x0)) {
                                      UVar11 = UnityEngine.Transform::get_position
                                                         ((UnityEngine_Transform *)auStack_358,
                                                          pUVar4);
                                      b_00.y = (float)extraout_s4_02;
                                      b_00.x = (float)extraout_s3_03;
                                      b_00.z = extraout_s5_03;
                                      UVar11 = UnityEngine.Vector3::op_Subtraction
                                                         (&UStack_370.m_UnityRuntimeReferenceData.
                                                           cachedPtr,UVar11,b_00,(void *)0x0);
                                      fStack_120 = fStack_35c;
                                      uStack_128._0_4_ =
                                           (float)UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                                      uStack_128._4_4_ = fStack_360;
                                      UnityEngine.Vector3::get_magnitude(UVar11,&uStack_128);
                                      if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                                        pUVar4 = UnityEngine.GameObject::get_transform
                                                           (__this->laserObj,(void *)0x0);
                                        if (((UnityEngine_Component *)__this->gunfire !=
                                             (UnityEngine_Component *)0x0) &&
                                           (pUVar7 = UnityEngine.Component::get_transform
                                                               ((UnityEngine_Component *)
                                                                __this->gunfire,(void *)0x0),
                                           pUVar7 != (UnityEngine_Transform *)0x0)) {
                                          auVar19._0_12_ =
                                               UnityEngine.Transform::get_position
                                                         (&UStack_370,pUVar7);
                                          auVar19._12_4_ = extraout_s3_04;
                                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                            UnityEngine.Transform::set_position
                                                      (pUVar4,auVar19._0_12_,UStack_370.klass);
                                            if ((__this->laserObj != (UnityEngine_GameObject *)0x0)
                                               && (pUVar4 = UnityEngine.GameObject::get_transform
                                                                      (__this->laserObj,(void *)0x0)
                                                  , pUVar4 != (UnityEngine_Transform *)0x0)) {
                                              UnityEngine.Transform::LookAt
                                                        (pUVar4,auVar19._0_12_,
                                                         (void *)(__this->aimTarget).x);
                                              UnityEngine.Mathf::Clamp
                                                        ((void *)0x0,auVar19._0_4_,auVar19._4_4_,
                                                         auVar19._8_4_,method_00);
                                              if (__this->laserObj != (UnityEngine_GameObject *)0x0)
                                              {
                                                pUVar4 = UnityEngine.GameObject::get_transform
                                                                   (__this->laserObj,(void *)0x0);
                                                if ((__this->laserObj !=
                                                     (UnityEngine_GameObject *)0x0) &&
                                                   (pUVar7 = UnityEngine.GameObject::get_transform
                                                                       (__this->laserObj,(void *)0x0
                                                                       ),
                                                   pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                  UnityEngine.Transform::get_localScale
                                                            ((UnityEngine_Transform *)
                                                             (auStack_388 + 0xc),pUVar7);
                                                  if ((__this->laserObj !=
                                                       (UnityEngine_GameObject *)0x0) &&
                                                     (pUVar7 = UnityEngine.GameObject::get_transform
                                                                         (__this->laserObj,
                                                                          (void *)0x0),
                                                     pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                    auVar20._0_12_ =
                                                         UnityEngine.Transform::get_localScale
                                                                   ((UnityEngine_Transform *)
                                                                    auStack_388,pUVar7);
                                                    auVar20._12_4_ = x;
                                                    auVar21._4_12_ = auVar20._4_12_;
                                                    auVar21._0_4_ = extraout_r0_00 / 40.0;
                                                    uStack_390 = 0;
                                                    pvStack_394 = (void *)0x0;
                                                    uStack_38c = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (auVar21._0_12_,x,y,z,&pvStack_394);
                                                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                                      UnityEngine.Transform::set_localScale
                                                                (pUVar4,auVar21._0_12_,pvStack_394);
                                                      if (__this->player != (Player *)0x0) {
                                                        pUVar4 = Player::GetTransform
                                                                           (__this->player,
                                                                            (void *)0x0);
                                                        auVar22._0_12_ =
                                                             UnityEngine.Vector3::get_up
                                                                       (apvStack_3a0,(void *)0x0);
                                                        auVar22._12_4_ = angle_00;
                                                        if (pUVar4 != (UnityEngine_Transform *)0x0)
                                                        {
                                                          auVar23._0_8_ = auVar22._0_8_;
                                                          auVar23._8_8_ = auVar22._8_8_;
                                                          UnityEngine.Transform::RotateAround
                                                                    (pUVar4,auVar23._0_12_,angle_00,
                                                                     apvStack_3a0[0]);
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
LAB_000d72c6:
  auVar13._0_8_ = func_0x00e899f0();
  *extraout_r2_00 = auVar13._0_8_;
  *(undefined8 **)(extraout_r2_00 + 1) = extraout_r2_00;
  *(undefined4 *)((int)extraout_r2_00 + 0xc) = extraout_r3_02;
  *(int *)(extraout_r2_00 + 2) = (int)register0x00000054 + -8;
  return;
}
