// AssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssaultRifle__CreateTrajectory (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0xab664

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::CreateTrajectory(AssaultRifle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_Renderer *pUVar12;
  Weapon *pWVar13;
  GameApp *pGVar14;
  UserState *__this_15;
  UnityEngine_Camera *__this_16;
  UnityEngine_Camera *__this_17;
  UnityEngine_GUILayer *method_00;
  int iVar15;
  int iVar16;
  void *pvVar17;
  void *pvVar18;
  GameMode *pGVar19;
  UnityEngine_Collider *pUVar20;
  int iVar21;
  System_String *pSVar22;
  RemotePlayer *__this_18;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_19;
  GameWorld *__this_20;
  Enemy *__this_21;
  EnemyState *pEVar23;
  DamageProperty *__this_22;
  NetworkManager *__this_23;
  float extraout_r0_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  uint extraout_r3;
  uint uVar24;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint uVar25;
  float *pfVar26;
  ObjectPool *pOVar27;
  float distance;
  void *pvVar28;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Quaternion UVar30;
  float extraout_s3;
  UnityEngine_Quaternion UVar31;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar35 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar36 [16];
  float d_03;
  undefined4 extraout_s3_11;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float d_04;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar39;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 axis;
  void *pvVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 in_stack_fffffbe4;
  undefined4 uVar45;
  undefined4 in_stack_fffffbe8;
  undefined4 uVar46;
  void *in_stack_fffffbec;
  undefined8 uStack_3f8;
  void *pvStack_3f0;
  UnityEngine_Transform UStack_3ec;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  void *apvStack_3d0 [3];
  undefined1 auStack_3c4 [12];
  undefined1 auStack_3b8 [12];
  undefined8 uStack_3ac;
  float fStack_3a4;
  undefined8 uStack_3a0;
  float fStack_398;
  undefined1 auStack_394 [8];
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  void *pvStack_370;
  void *apvStack_36c [3];
  UnityEngine_Transform UStack_360;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_ReferenceData UStack_348;
  float fStack_340;
  undefined1 auStack_33c [12];
  undefined8 uStack_330;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  UnityEngine_Transform UStack_318;
  UnityEngine_Transform *pUStack_304;
  UnityEngine_Transform UStack_300;
  UnityEngine_Transform *pUStack_2ec;
  undefined1 auStack_2e8 [20];
  UnityEngine_Transform *pUStack_2d4;
  undefined1 auStack_2d0 [12];
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2ac [12];
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  undefined1 auStack_294 [24];
  void *pvStack_27c;
  undefined8 uStack_278;
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined4 uStack_254;
  void *pvStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [4];
  void *pvStack_218;
  undefined1 auStack_214 [8];
  UnityEngine_ReferenceData UStack_20c;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  UnityEngine_Transform *pUStack_1d0;
  longlong lStack_1cc;
  float fStack_1c4;
  UnityEngine_Transform *pUStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  UnityEngine_Transform *pUStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  UnityEngine_Transform *pUStack_1a4;
  void *pvStack_1a0;
  UnityEngine_Transform *pUStack_19c;
  void *pvStack_198;
  undefined4 *puStack_194;
  undefined8 uStack_124;
  void *pvStack_11c;
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [20];
  int iStack_f8;
  void *apvStack_f4 [4];
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [12];
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  int iStack_24;
  
  if (cRam0141c924 == '\0') {
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141c924 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  iStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UVar29 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar8);
    iStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar29,auStack_50);
    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
      pUVar8 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (((__this->player != (Player *)0x0) &&
          (pUVar9 = Player::GetTransform(__this->player,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         (UVar30 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar9),
         pUVar8 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar8,UVar30,(void *)auStack_6c._12_4_);
        if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
          pUVar8 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            Player::get_AngleV(__this->player,(void *)0x0);
            if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              UVar29 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_6c,pUVar9);
              UVar29 = UnityEngine.Vector3::op_UnaryNegation(auStack_78,UVar29,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar29.y;
              axis.y = UVar29.z;
              UnityEngine.Quaternion::AngleAxis(auStack_88,UVar29.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar9 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                UVar31 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar9);
                UVar30.y = (float)extraout_s5;
                UVar30.x = (float)extraout_s4;
                UVar30.z = (float)extraout_s6;
                UVar30.w = extraout_s7;
                UVar30 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar31,UVar30,
                                    (void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar8,UVar30,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar8 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                    UVar29 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar8);
                    auStack_38._8_4_ = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
                    auStack_38._0_4_ = UStack_b4.klass;
                    auStack_38._4_4_ = UStack_b4.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar29,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar27 = __this->firelineObjectPool;
                      pUVar8 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        UVar29 = UnityEngine.Transform::get_position(&UStack_cc,pUVar8);
                        UVar29 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar29,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_e4,UVar29,b,(void *)0x0);
                        UVar30 = UnityEngine.Quaternion::get_identity(apvStack_f4,(void *)0x0);
                        if (((pOVar27 != (ObjectPool *)0x0) &&
                            (UVar29.x = UVar30.w, UVar29.y = (float)extraout_s4_01,
                            UVar29.z = extraout_s5_01, UVar31.y = (float)extraout_s7_00,
                            UVar31.x = (float)extraout_s6_00, UVar31.w = (float)extraout_s9,
                            UVar31.z = (float)extraout_s8,
                            pUVar10 = ObjectPool::CreateObject
                                                (pOVar27,UVar30._0_12_,UVar29,UVar31,apvStack_e4[0])
                            , pUVar10 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                           pUVar8 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar8,UVar30.x,UVar30.y,UVar30.z,(void *)0x43340000);
                          bVar5 = UnityEngine.Object::op_Equality
                                            ((void *)0x0,(UnityEngine_Object *)pUVar10,
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar5) {
LAB_000af9d2:
                            if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar12 = UnityEngine.GameObject::get_renderer
                                                    (__this->gunfireObj,(void *)0x0),
                               pUVar12 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar10,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar11 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pUVar11,(void *)0x0),
                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar8,UVar30.x,UVar30.y,UVar30.z,(void *)0x42b40000);
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_10c + 0xc),
                                           __this->gunfire);
                                pUVar11[1].m_UnityRuntimeReferenceData.instanceID = iStack_f8;
                                pUVar11[1].klass = (void *)auStack_10c._12_4_;
                                pUVar11[1].monitor = (void *)auStack_10c._16_4_;
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar29 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_10c,
                                                      __this->gunfire);
                                  UVar29 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_118,UVar29,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_124,UVar29,b_00,(void *)0x0);
                                  pUVar11[2].monitor = pvStack_11c;
                                  *(undefined8 *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_124;
                                  goto LAB_000af9d2;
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
  pWVar13 = (Weapon *)func_0x00e899f0();
  if (cRam0141c928 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c928 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_1d8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1d4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_1d0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_1b4 = pUStack_1d0;
  fStack_1b8 = fStack_1d4;
  lStack_1cc = (ulonglong)(uint)fStack_1d8 << 0x20;
  fStack_1b0 = 0.0;
  pUStack_19c = (UnityEngine_Transform *)0x0;
  fStack_1e4 = 0.0;
  fStack_1e8 = 0.0;
  fStack_1f0 = 0.0;
  fStack_1f4 = 0.0;
  fStack_1fc = 0.0;
  fStack_200 = 0.0;
  UStack_20c.instanceID = 0;
  UStack_20c.cachedPtr = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  fStack_1dc = 0.0;
  fStack_1e0 = 0.0;
  fStack_1ec = 0.0;
  fStack_1f8 = 0.0;
  fStack_204 = 0.0;
  fStack_1c4 = fStack_1d4;
  pUStack_1c0 = pUStack_1d0;
  fStack_1bc = fStack_1d8;
  fStack_1ac = fStack_1d8;
  fStack_1a8 = fStack_1d4;
  pUStack_1a4 = pUStack_1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_15 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_15 == (UserState *)0x0))
  goto LAB_000b0836;
  UserState::UseEnegy(__this_15,pWVar13->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar13->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if ((pWVar13->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar12 = UnityEngine.GameObject::get_renderer(pWVar13->gunfireObj,(void *)0x0),
       pUVar12 == (UnityEngine_Renderer *)0x0)) goto LAB_000b0836;
    UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
  }
  __this_16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_16 == (UnityEngine_Camera *)0x0) goto LAB_000b0836;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_16,(void *)0x0);
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000b0836;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_17,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_1b0 = 0.0;
  }
  else {
    _memset(&fStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000b0836;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_214,method_00);
  iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar32._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_21c,method_00);
  auVar32._8_8_ = extraout_d1;
  auVar33._4_12_ = auVar32._4_12_;
  auVar33._0_4_ = pvStack_218;
  uVar40 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
  uStack_224 = 0;
  pvStack_228 = (void *)0x0;
  auVar34._0_8_ = FloatVectorSub(uVar40,auVar33._0_8_,2,0x20);
  auVar34._8_8_ = extraout_d1;
  uStack_220 = 0;
  UnityEngine.Vector3::_ctor
            (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_228);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_240 + 0xc),auVar34._0_12_,__this_16);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000b0836;
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_240,pUVar8);
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_24c,UVar29,b_01,(void *)0x0);
  fStack_1e0 = fStack_244;
  fStack_1e8 = fStack_24c;
  fStack_1e4 = fStack_248;
  UnityEngine.Vector3::get_normalized(UVar29,&UStack_264.m_UnityRuntimeReferenceData.cachedPtr);
  UVar29 = UnityEngine.Transform::get_position(&UStack_264,pUVar8);
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar29,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_04;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_04;
  UVar29 = UnityEngine.Vector3::op_Addition(&pvStack_27c,UVar29,b_02,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_254;
  __this_00.m_Direction.y = (float)UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_27c;
  __this_00.m_Origin.x = (float)&fStack_1b0;
  __this_00.m_Origin.z = (float)(undefined4)uStack_278;
  __this_00.m_Direction.x = (float)uStack_278._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_04;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_00,UVar29,direction,pvStack_250);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_1dc = 0.0;
  }
  else {
    _memset(&fStack_1dc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_294 + 0xc),pUVar8);
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_294,pUVar8);
  b_03.y = (float)extraout_s4_05;
  b_03.x = (float)extraout_s3_05;
  b_03.z = extraout_s5_05;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_2a0,UVar29,b_03,(void *)0x0);
  fStack_1ec = fStack_298;
  fStack_1f4 = fStack_2a0;
  fStack_1f0 = fStack_29c;
  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_2ac);
  UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_2b8,UVar29,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_06;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_06;
  auVar35._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2c4,UVar29,b_04,(void *)0x0);
  auVar35._12_4_ = extraout_s3_07;
  auVar1._4_4_ = uStack_2b4;
  auVar1._0_4_ = uStack_2b8;
  auVar1._8_4_ = uStack_2b0;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffbe4;
  auVar1._20_4_ = in_stack_fffffbe8;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_2c4;
  __this_01.m_Point.x = (float)&fStack_1dc;
  __this_01.m_Point.z = (float)(undefined4)uStack_2c0;
  __this_01.m_Normal.x = (float)uStack_2c0._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar35._0_12_,in_stack_fffffbec);
  pUVar9 = pUStack_19c;
  pvVar41 = pvStack_1a0;
  pUVar8 = pUStack_1a4;
  fVar39 = fStack_1a8;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar35._0_4_;
  iVar15 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_1ac;
  ray.m_Origin.x = fStack_1b0;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar15 = *(int *)puVar4;
  }
  iVar16 = *(int *)(iVar15 + 0x50);
  iVar15 = 0x447a0000;
  uVar7 = 0;
  pvVar17 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar16 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar16 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar41;
  ray.m_Direction.x = (float)pUVar8;
  ray.m_Direction.z = (float)pUVar9;
  ray.m_Origin.z = fVar39;
  pvVar18 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar17);
  if (pvVar18 == (void *)0x0) goto LAB_000b0836;
  fVar39 = 1e+06;
  pfVar26 = (float *)((int)pvVar18 + 0x10);
  uVar40 = 0;
  uVar24 = extraout_r3;
  for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar18 + 0xc); uVar25 = uVar25 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar19 == (GameMode *)0x0))
    goto LAB_000b0836;
    bVar5 = GameMode::IsVSMode(pGVar19,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar19 == (GameMode *)0x0))
      goto LAB_000b0836;
      bVar5 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
      if (!bVar5) goto LAB_000b0026;
      uVar43 = extraout_r2;
      uVar42 = extraout_r3_00;
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_00;
        uVar42 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar41;
      __this_09.m_Normal.y = (float)pUVar8;
      __this_09.m_FaceID = (int)pUVar9;
      __this_09.m_Distance = (float)iVar15;
      __this_09.m_UV.x = (float)pvVar17;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar26;
      __this_09.m_Normal.x = (float)uVar42;
      __this_09.m_Point.z = (float)uVar43;
      pUVar20 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffbec);
      if ((pUVar20 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar20,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_000b0836;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      iVar21 = *(int *)puVar4;
      uVar43 = extraout_r2_01;
      uVar42 = extraout_r3_02;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar4;
        uVar43 = extraout_r2_02;
        uVar42 = extraout_r3_03;
      }
      if (iVar16 != *(int *)(*(int *)(iVar21 + 0x50) + 0x24)) goto LAB_000b0026;
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_03;
        uVar42 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar41;
      __this_10.m_Normal.y = (float)pUVar8;
      __this_10.m_FaceID = (int)pUVar9;
      __this_10.m_Distance = (float)iVar15;
      __this_10.m_UV.x = (float)pvVar17;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar26;
      __this_10.m_Normal.x = (float)uVar42;
      __this_10.m_Point.z = (float)uVar43;
      pUVar20 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffbec);
      if ((pUVar20 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar20,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_000b0836;
      pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      iVar16 = System.Int32::Parse((void *)0x0,pSVar22,(void *)0x0);
      if (pWVar13->gameWorld == (GameWorld *)0x0) goto LAB_000b0836;
      __this_18 = GameWorld::GetRemotePlayerByUserID(pWVar13->gameWorld,iVar16,(void *)0x0);
      if (__this_18 == (RemotePlayer *)0x0) {
        uVar24 = extraout_r3_05;
      }
      else {
        bVar5 = Player::IsSameTeam((Player *)__this_18,pWVar13->player,(void *)0x0);
        if (!bVar5) goto LAB_000b0026;
        uVar24 = extraout_r3_06;
      }
    }
    else {
LAB_000b0026:
      UnityEngine.Vector3::get_zero(auStack_2d0,(void *)0x0);
      uVar43 = extraout_r2_04;
      uVar42 = extraout_r3_07;
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_05;
        uVar42 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar41;
      __this_11.m_Normal.y = (float)pUVar8;
      __this_11.m_FaceID = (int)pUVar9;
      __this_11.m_Distance = (float)iVar15;
      __this_11.m_UV.x = (float)pvVar17;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar26;
      __this_11.m_Normal.x = (float)uVar42;
      __this_11.m_Point.z = (float)uVar43;
      pUVar20 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffbec);
      if ((pUVar20 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar20,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_000b0836;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      iVar21 = *(int *)puVar4;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pWVar13->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000b0836;
      iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pWVar13->gunfire,(void *)0x0);
      if (iVar16 == iVar21) {
        uVar43 = extraout_r2_06;
        uVar24 = extraout_r3_09;
        if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar43 = extraout_r2_07;
          uVar24 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar41;
        __this_13.m_Normal.y = (float)pUVar8;
        __this_13.m_FaceID = (int)pUVar9;
        __this_13.m_Distance = (float)iVar15;
        __this_13.m_UV.x = (float)pvVar17;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar26;
        __this_13.m_Normal.x = (float)uVar24;
        __this_13.m_Point.z = (float)uVar43;
        pUVar20 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffbec);
        if (((pUVar20 == (UnityEngine_Collider *)0x0) ||
            (pUVar8 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar20,(void *)0x0),
            pUVar8 == (UnityEngine_Transform *)0x0)) ||
           (UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_2e8 + 0xc),pUVar8),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000b0836;
        pvVar41 = (void *)0x0;
        pUVar8 = pUStack_2d4;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_2e8,UVar29,method_01);
        uVar24 = extraout_r3_11;
        pvVar28 = (void *)auStack_2e8._0_4_;
      }
      else {
        uVar24 = extraout_r3_09;
        if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar41;
        __this_12.m_Normal.y = (float)pUVar8;
        __this_12.m_FaceID = (int)pUVar9;
        __this_12.m_Distance = (float)iVar15;
        __this_12.m_UV.x = (float)pvVar17;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
        __this_12.m_Point.y = (float)pfVar26;
        __this_12.m_Point.x = (float)&UStack_300.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UVar29 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffbec);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000b0836;
        pvVar41 = (void *)0x0;
        pUVar8 = pUStack_2ec;
        UnityEngine.Transform::InverseTransformPoint(&UStack_300,UVar29,method_01);
        uVar24 = extraout_r3_13;
        pvVar28 = UStack_300.klass;
      }
      if ((float)pvVar28 < 0.0) {
        if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar41;
        __this_14.m_Normal.y = (float)pUVar8;
        __this_14.m_FaceID = (int)pUVar9;
        __this_14.m_Distance = (float)iVar15;
        __this_14.m_UV.x = (float)pvVar17;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
        __this_14.m_Point.y = (float)pfVar26;
        __this_14.m_Point.x = (float)&UStack_318.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffbec);
        if (((UnityEngine_Component *)pWVar13->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pWVar13->gunfire,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_000b0836;
        UVar29 = UnityEngine.Transform::get_position(&UStack_318,pUVar8);
        pvVar17 = (void *)0x0;
        b_05.y = (float)extraout_s4_07;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_07;
        pUVar8 = pUStack_304;
        pvVar41 = UStack_318.klass;
        pUVar9 = UStack_318.monitor;
        iVar15 = UStack_318.m_UnityRuntimeReferenceData.instanceID;
        UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_324,UVar29,b_05,(void *)0x0);
        fStack_1f8 = fStack_31c;
        fStack_200 = fStack_324;
        fStack_1fc = fStack_320;
        UnityEngine.Vector3::get_sqrMagnitude(UVar29,&fStack_200);
        uVar24 = extraout_r3_15;
        if (extraout_r0 < fVar39) {
          if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_r3_16;
          }
          lStack_1cc = *(longlong *)(pfVar26 + 4);
          fStack_1b8 = pfVar26[9];
          pUStack_1b4 = (UnityEngine_Transform *)pfVar26[10];
          fStack_1dc = *pfVar26;
          fStack_1d8 = pfVar26[1];
          fStack_1d4 = pfVar26[2];
          pUStack_1d0 = (UnityEngine_Transform *)pfVar26[3];
          fStack_1bc = (float)((ulonglong)*(undefined8 *)(pfVar26 + 7) >> 0x20);
          fStack_1c4 = (float)*(undefined8 *)(pfVar26 + 6);
          pUStack_1c0 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar26 + 6) >> 0x20);
          fVar39 = extraout_r0;
        }
      }
    }
    pfVar26 = pfVar26 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar41;
  __this_02.m_Normal.y = (float)pUVar8;
  __this_02.m_FaceID = (int)pUVar9;
  __this_02.m_Distance = (float)iVar15;
  __this_02.m_UV.x = (float)pvVar17;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
  __this_02.m_Point.y = (float)&fStack_1dc;
  __this_02.m_Point.x = (float)&uStack_330;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbec);
  (pWVar13->aimTarget).z = fStack_328;
  (pWVar13->aimTarget).x = (float)(undefined4)uStack_330;
  (pWVar13->aimTarget).y = (float)uStack_330._4_4_;
  if (pWVar13->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000b0836;
  fVar39 = (pWVar13->aimTarget).z;
  UVar29 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_33c,pWVar13->gunfire);
  uVar43 = 0;
  b_06.y = (float)extraout_s4_08;
  b_06.x = (float)extraout_s3_09;
  b_06.z = extraout_s5_08;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&UStack_348,UVar29,b_06,(void *)0x0);
  fStack_204 = fStack_340;
  UStack_20c = UStack_348;
  auVar36._0_12_ =
       UnityEngine.Vector3::get_normalized(UVar29,&UStack_360.m_UnityRuntimeReferenceData.cachedPtr)
  ;
  auVar36._12_4_ = extraout_s3_10;
  __this_03.m_Normal.z = (float)auStack_33c._0_4_;
  __this_03.m_Normal.y = fVar39;
  __this_03.m_FaceID = auStack_33c._4_4_;
  __this_03.m_Distance = (float)auStack_33c._8_4_;
  __this_03.m_UV.x = (float)uVar43;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_1dc;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar20 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffbec);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (pWVar13->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000b0836;
    fVar39 = (pWVar13->aimTarget).z;
    uVar42 = 0;
    UnityEngine.Transform::InverseTransformPoint(&UStack_360,auVar36._0_12_,pWVar13->gunfire);
    pOVar27 = pWVar13[1].monitor;
    __this_04.m_Normal.z = (float)uVar42;
    __this_04.m_Normal.y = fVar39;
    __this_04.m_FaceID = auStack_33c._4_4_;
    __this_04.m_Distance = (float)auStack_33c._8_4_;
    __this_04.m_UV.x = (float)uVar43;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
    __this_04.m_Point.y = (float)&fStack_1dc;
    __this_04.m_Point.x = (float)apvStack_36c;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbec);
    UnityEngine.Vector3::get_one(&uStack_378,(void *)0x0);
    UVar30 = UnityEngine.Quaternion::get_identity(&uStack_388,(void *)0x0);
    if (pOVar27 == (ObjectPool *)0x0) goto LAB_000b0836;
    pvVar17 = (void *)0x0;
    lookAtRotation.x = UVar30.w;
    lookAtRotation.y = (float)extraout_s4_09;
    lookAtRotation.z = extraout_s5_09;
    rotation.y = (float)extraout_s7_01;
    rotation.x = (float)extraout_s6_01;
    rotation.w = (float)extraout_s9_00;
    rotation.z = (float)extraout_s8_00;
    ObjectPool::CreateObject(pOVar27,UVar30._0_12_,lookAtRotation,rotation,apvStack_36c[0]);
    __this_05.m_Normal.z = (float)uStack_374;
    __this_05.m_Normal.y = (float)uStack_378;
    __this_05.m_FaceID = (int)pvStack_370;
    __this_05.m_Distance = (float)uStack_388;
    __this_05.m_UV.x = (float)uStack_384;
    __this_05.m_UV.y = (float)uStack_380;
    __this_05.m_Collider = (UnityEngine_Collider *)uStack_37c;
    __this_05.m_Point.y = 0.0;
    __this_05.m_Point.x = (float)&fStack_1dc;
    __this_05.m_Normal.x = (float)extraout_r3_19;
    __this_05.m_Point.z = (float)extraout_r2_09;
    pUVar20 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar17);
    puVar2 = PTR_DAT_0127cac4;
    uVar7 = uStack_378;
    uVar43 = uStack_374;
    pvVar41 = pvStack_370;
    uVar42 = uStack_388;
    uVar44 = uStack_384;
    uVar45 = uStack_380;
    uVar46 = uStack_37c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar7 = uStack_378;
      uVar43 = uStack_374;
      pvVar41 = pvStack_370;
      uVar42 = uStack_388;
      uVar44 = uStack_384;
      uVar45 = uStack_380;
      uVar46 = uStack_37c;
    }
    __this_19 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar20,(void *)0x0)
    ;
    if ((__this_19 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0),
       pSVar22 == (System_String *)0x0)) goto LAB_000b0836;
    bVar5 = System.String::StartsWith(pSVar22,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_000b0836;
      __this_20 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
      if ((__this_20 == (GameWorld *)0x0) ||
         (__this_21 = GameWorld::GetEnemyByID(__this_20,pSVar22,(void *)0x0),
         __this_21 == (Enemy *)0x0)) goto LAB_000b0836;
      pEVar23 = Enemy::GetState(__this_21,(void *)0x0);
      iVar15 = *(int *)puVar2;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      if (pEVar23 != *(EnemyState **)(*(int *)(iVar15 + 0x50) + 0x14)) {
        iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        __this_22 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_22,(void *)0x0);
        __this_06.m_Direction.z = (float)uVar43;
        __this_06.m_Direction.y = (float)uVar7;
        __this_06.m_Origin.y = (float)&fStack_1b0;
        __this_06.m_Origin.x = (float)auStack_394;
        __this_06.m_Origin.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
        __this_06.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
        UVar29 = UnityEngine.Ray::get_direction(__this_06,pvVar41);
        uVar7 = 0x40000000;
        uVar43 = 0;
        auVar37._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_3a0,UVar29,d_03,(void *)0x0);
        auVar37._12_4_ = extraout_s3_11;
        if (__this_22 == (DamageProperty *)0x0) goto LAB_000b0836;
        (__this_22->hitForce).z = fStack_398;
        (__this_22->hitForce).x = (float)(undefined4)uStack_3a0;
        (__this_22->hitForce).y = (float)uStack_3a0._4_4_;
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = pWVar13->damage;
        uVar40 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
        __this_22->damage = (int)uVar40;
        __this_22->criticalAttack = iVar15 < 0x28;
        __this_07.m_Normal.z = (float)uVar7;
        __this_07.m_Normal.y = (float)uStack_38c;
        __this_07.m_FaceID = uVar43;
        __this_07.m_Distance = (float)uVar42;
        __this_07.m_UV.x = (float)uVar44;
        __this_07.m_UV.y = (float)uVar45;
        __this_07.m_Collider = (UnityEngine_Collider *)uVar46;
        __this_07.m_Point.y = (float)&fStack_1dc;
        __this_07.m_Point.x = (float)&uStack_3ac;
        __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
        __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_07,pvVar17);
        (__this_22->hitpoint).z = fStack_3a4;
        (__this_22->hitpoint).x = (float)(undefined4)uStack_3ac;
        (__this_22->hitpoint).y = (float)uStack_3ac._4_4_;
        __this_22->isLocal = true;
        __this_22->wType = 1;
        Enemy::HitEnemy(__this_21,__this_22,(void *)0x0);
      }
    }
    else {
      iVar15 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
      iVar16 = *(int *)puVar4;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar4;
      }
      if (iVar15 == *(int *)(*(int *)(iVar16 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 == (GameApp *)0x0) ||
           (pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar19 == (GameMode *)0x0))
        goto LAB_000b0836;
        bVar5 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        if (bVar5) {
          fVar39 = pWVar13->damage;
          pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
          iVar15 = System.Int32::Parse((void *)0x0,pSVar22,(void *)0x0);
          func_0x00e97d5c(&pvStack_198,6,pWVar13);
          bVar6 = (*(code *)*puStack_194)(pvStack_198);
          uVar40 = FPToFixed((ulonglong)(uint)fVar39,0,0,3,0x20);
          __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(__this_19,(short)uVar40,iVar15,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 == (GameApp *)0x0) goto LAB_000b0836;
          __this_23 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
          if (__this_23 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000b05c8;
          }
LAB_000b06ca:
          NetworkManager::SendRequest(__this_23,__this_19,(void *)0x0);
        }
      }
      else {
LAB_000b05c8:
        iVar15 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
        iVar16 = *(int *)puVar4;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar4;
        }
        if (iVar15 == *(int *)(*(int *)(iVar16 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 == (GameApp *)0x0) ||
             (pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar19 == (GameMode *)0x0))
          goto LAB_000b0836;
          iVar15 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
          if (iVar15 == 9) {
            pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
            iVar15 = CMIGift::GetIdByName((void *)0x0,pSVar22,(void *)0x0);
            fVar39 = pWVar13->damage;
            func_0x00e97d5c(&pvStack_198,6,pWVar13);
            bVar6 = (*(code *)*puStack_194)(pvStack_198);
            uVar40 = FPToFixed(CONCAT44((int)((ulonglong)uVar40 >> 0x20),fVar39),0,0,3,0x20);
            __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_19,(short)uVar40,iVar15,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 == (GameApp *)0x0) ||
               (__this_23 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
               __this_23 == (NetworkManager *)0x0)) goto LAB_000b0836;
            goto LAB_000b06ca;
          }
        }
      }
    }
  }
  if ((UnityEngine_Component *)pWVar13->gunfire != (UnityEngine_Component *)0x0) {
    pOVar27 = pWVar13[1].klass;
    pUVar8 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pWVar13->gunfire,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3b8,pUVar8);
      UVar29 = UnityEngine.Vector3::op_Multiply(auStack_3c4,UVar29,d_04,(void *)0x0);
      b_07.y = (float)extraout_s4_10;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_10;
      UnityEngine.Vector3::op_Addition(apvStack_3d0,UVar29,b_07,(void *)0x0);
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_3ec.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar27 != (ObjectPool *)0x0) {
        pvVar41 = (void *)0x0;
        lookAtRotation_00.x = UVar30.w;
        lookAtRotation_00.y = (float)extraout_s4_11;
        lookAtRotation_00.z = extraout_s5_11;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar10 = ObjectPool::CreateObject
                            (pOVar27,UVar30._0_12_,lookAtRotation_00,rotation_00,apvStack_3d0[0]);
        if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar8,UVar30.x,UVar30.y,UVar30.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000b080a:
            pWVar13->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pWVar13->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared(pWVar13,(void *)0x0);
            return;
          }
          pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar10,*(void **)PTR_DAT_0127d24c);
          if ((pUVar11 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar11,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar8,UVar30.x,UVar30.y,UVar30.z,(void *)0x42b40000);
            if (pWVar13->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_3ec,pWVar13->gunfire);
              pUVar11[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_3ec.m_UnityRuntimeReferenceData.instanceID;
              pUVar11[1].klass = UStack_3ec.klass;
              pUVar11[1].monitor = UStack_3ec.monitor;
              __this_08.m_Normal.z = (float)uStack_350;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_34c;
              __this_08.m_Distance = (float)UStack_3ec.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_3dc;
              __this_08.m_UV.y = (float)uStack_3d8;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_3d4;
              __this_08.m_Point.y = (float)&fStack_1dc;
              __this_08.m_Point.x = (float)&uStack_3f8;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar41);
              pUVar11[2].monitor = pvStack_3f0;
              *(undefined8 *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_3f8;
              goto LAB_000b080a;
            }
          }
        }
      }
    }
  }
LAB_000b0836:
  pWVar13 = (Weapon *)func_0x00e899f0();
  pWVar13[1].klass = (void *)0x41b00000;
  Weapon::_ctor(pWVar13,(void *)0x0);
  pWVar13->maxCapacity = 9999;
  pWVar13-><IsSelectedForBattle>k__BackingField = false;
  return;
}
