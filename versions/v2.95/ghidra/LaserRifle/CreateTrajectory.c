// LaserRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserRifle__CreateTrajectory (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0xb9ee8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::CreateTrajectory(LaserRifle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_RaycastHit __this_18;
  UnityEngine_RaycastHit __this_19;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  byte bVar11;
  undefined4 uVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  UnityEngine_Renderer *pUVar17;
  Weapon *__this_20;
  GameApp *pGVar18;
  UserState *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  int iVar19;
  void *pvVar20;
  void *pvVar21;
  ulonglong *puVar22;
  uint uVar23;
  UnityEngine_Collider *pUVar24;
  int iVar25;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar26;
  System_String *pSVar27;
  RemotePlayer *__this_25;
  GameWorld *__this_26;
  Enemy *__this_27;
  EnemyState *pEVar28;
  DamageProperty *__this_28;
  PlayerHitPlayerRequest *__this_29;
  NetworkManager *__this_30;
  float extraout_r0_02;
  Timer *__this_31;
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
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ulonglong *puVar29;
  uint uVar30;
  ObjectPool *pOVar31;
  float distance;
  void *pvVar32;
  UnityEngine_Vector3 UVar33;
  UnityEngine_Quaternion UVar34;
  float extraout_s3;
  UnityEngine_Quaternion UVar35;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_08;
  float d_03;
  undefined4 extraout_s3_09;
  float d_04;
  undefined4 extraout_s3_10;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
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
  float fVar42;
  float fVar43;
  undefined8 unaff_d10;
  undefined8 uVar44;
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
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar45;
  float fVar46;
  undefined4 uVar47;
  float fVar48;
  void *method_01;
  void *pvVar49;
  undefined4 uVar50;
  undefined4 in_stack_fffffbe4;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 in_stack_fffffbe8;
  undefined4 uVar53;
  void *in_stack_fffffbec;
  undefined8 uStack_3d4;
  float fStack_3cc;
  undefined8 uStack_3c8;
  float fStack_3c0;
  undefined1 auStack_3bc [8];
  uint uStack_3b4;
  void *pvStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  uint uStack_3a0;
  undefined4 uStack_39c;
  void *pvStack_398;
  void *apvStack_394 [3];
  UnityEngine_Transform UStack_388;
  uint uStack_374;
  undefined1 auStack_370 [20];
  uint uStack_35c;
  undefined1 auStack_358 [12];
  undefined8 uStack_34c;
  void *pvStack_344;
  UnityEngine_Transform UStack_340;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  void *apvStack_324 [3];
  undefined1 auStack_318 [12];
  undefined1 auStack_30c [24];
  undefined1 auStack_2f4 [4];
  undefined4 uStack_2f0;
  void *pvStack_2ec;
  UnityEngine_ReferenceData UStack_2e8;
  float fStack_2e0;
  UnityEngine_Transform UStack_2dc;
  float fStack_2cc;
  float fStack_2c8;
  undefined8 uStack_2c4;
  float fStack_2bc;
  undefined4 uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [12];
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  undefined1 auStack_288 [24];
  void *pvStack_270;
  undefined8 uStack_26c;
  undefined1 auStack_264 [12];
  UnityEngine_Transform UStack_258;
  undefined4 uStack_248;
  void *pvStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  undefined1 auStack_234 [24];
  void *pvStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [4];
  void *pvStack_20c;
  undefined1 auStack_208 [8];
  UnityEngine_ReferenceData UStack_200;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  ulonglong uStack_1dc;
  float fStack_1d4;
  float fStack_1d0;
  ulonglong uStack_1cc;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  UnityEngine_Transform *pUStack_198;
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
  
  if (cRam0141ca18 == '\0') {
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    cRam0141ca18 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  iStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar13 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar13 != (UnityEngine_Transform *)0x0)) {
    UVar33 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar13);
    iStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar33,auStack_50);
    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
      pUVar13 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (((__this->player != (Player *)0x0) &&
          (pUVar14 = Player::GetTransform(__this->player,(void *)0x0),
          pUVar14 != (UnityEngine_Transform *)0x0)) &&
         (UVar34 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar14),
         pUVar13 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar13,UVar34,(void *)auStack_6c._12_4_);
        if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
          pUVar13 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            Player::get_AngleV(__this->player,(void *)0x0);
            if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar14 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
               pUVar14 != (UnityEngine_Transform *)0x0)) {
              UVar33 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_6c,pUVar14)
              ;
              UVar33 = UnityEngine.Vector3::op_UnaryNegation(auStack_78,UVar33,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar33.y;
              axis.y = UVar33.z;
              UnityEngine.Quaternion::AngleAxis(auStack_88,UVar33.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar14 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                 pUVar14 != (UnityEngine_Transform *)0x0)) {
                UVar35 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar14);
                UVar34.y = (float)extraout_s5;
                UVar34.x = (float)extraout_s4;
                UVar34.z = (float)extraout_s6;
                UVar34.w = extraout_s7;
                UVar34 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar35,UVar34,
                                    (void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar13,UVar34,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar13 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                     pUVar13 != (UnityEngine_Transform *)0x0)) {
                    UVar33 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar13);
                    auStack_38._8_4_ = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
                    auStack_38._0_4_ = UStack_b4.klass;
                    auStack_38._4_4_ = UStack_b4.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar33,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar31 = __this->firelineObjectPool;
                      pUVar13 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                        UVar33 = UnityEngine.Transform::get_position(&UStack_cc,pUVar13);
                        UVar33 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar33,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_e4,UVar33,b,(void *)0x0);
                        UVar34 = UnityEngine.Quaternion::get_identity(apvStack_f4,(void *)0x0);
                        if (((pOVar31 != (ObjectPool *)0x0) &&
                            (UVar33.x = UVar34.w, UVar33.y = (float)extraout_s4_01,
                            UVar33.z = extraout_s5_01, UVar35.y = (float)extraout_s7_00,
                            UVar35.x = (float)extraout_s6_00, UVar35.w = (float)extraout_s9,
                            UVar35.z = (float)extraout_s8,
                            pUVar15 = ObjectPool::CreateObject
                                                (pOVar31,UVar34._0_12_,UVar33,UVar35,apvStack_e4[0])
                            , pUVar15 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                           pUVar13 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar10) {
LAB_000be256:
                            if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar17 = UnityEngine.GameObject::get_renderer
                                                    (__this->gunfireObj,(void *)0x0),
                               pUVar17 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar17,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar15,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar16 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar13 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar16,(void *)0x0),
                               pUVar13 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_10c + 0xc),
                                           __this->gunfire);
                                pUVar16[1].m_UnityRuntimeReferenceData.instanceID = iStack_f8;
                                pUVar16[1].klass = (void *)auStack_10c._12_4_;
                                pUVar16[1].monitor = (void *)auStack_10c._16_4_;
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar33 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_10c,
                                                      __this->gunfire);
                                  UVar33 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_118,UVar33,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_124,UVar33,b_00,(void *)0x0);
                                  pUVar16[2].monitor = pvStack_11c;
                                  *(undefined8 *)&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_124;
                                  goto LAB_000be256;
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
  __this_20 = (Weapon *)func_0x00e899f0();
  if (cRam0141ca1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
    uVar12 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141ca1c = '\x01';
  }
  puVar4 = PTR_DAT_0127cb14;
  fStack_1bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1d4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1d0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1b4 = fStack_1d0;
  fStack_1b8 = fStack_1d4;
  uStack_1cc = (ulonglong)(uint)fStack_1bc << 0x20;
  fStack_1b0 = 0.0;
  fStack_19c = 0.0;
  fStack_1e4 = 0.0;
  fStack_1e8 = 0.0;
  fStack_1f0 = 0.0;
  fStack_1f4 = 0.0;
  UStack_200.instanceID = 0;
  UStack_200.cachedPtr = (void *)0x0;
  fStack_1a0 = 0.0;
  uStack_1dc = (ulonglong)(uint)fStack_1bc << 0x20;
  fStack_1e0 = 0.0;
  fStack_1ec = 0.0;
  fStack_1f8 = 0.0;
  fStack_1c4 = fStack_1d4;
  fStack_1c0 = fStack_1d0;
  fStack_1ac = fStack_1bc;
  fStack_1a8 = fStack_1d4;
  fStack_1a4 = fStack_1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (__this_21 = GameApp::GetUserState(pGVar18,(void *)0x0), __this_21 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_21,__this_20->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this_20->gunfire,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar10) {
      if ((__this_20->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (pUVar17 = UnityEngine.GameObject::get_renderer(__this_20->gunfireObj,(void *)0x0),
         pUVar17 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(pUVar17,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_1b0 = 0.0;
        }
        else {
          _memset(&fStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_208,method_00);
          iVar19 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar36._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_210,method_00);
          auVar36._8_8_ = extraout_d1;
          auVar37._4_12_ = auVar36._4_12_;
          auVar37._0_4_ = pvStack_20c;
          uVar44 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
          uStack_218 = 0;
          pvStack_21c = (void *)0x0;
          auVar38._0_8_ = FloatVectorSub(uVar44,auVar37._0_8_,2,0x20);
          auVar38._8_8_ = extraout_d1;
          uStack_214 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar38._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_21c);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_234 + 0xc),auVar38._0_12_,__this_23);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            UVar33 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_234,pUVar13);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_03;
            UVar33 = UnityEngine.Vector3::op_Subtraction(&fStack_240,UVar33,b_01,(void *)0x0);
            fStack_1e0 = fStack_238;
            fStack_1e8 = fStack_240;
            fStack_1e4 = fStack_23c;
            UnityEngine.Vector3::get_normalized
                      (UVar33,&UStack_258.m_UnityRuntimeReferenceData.cachedPtr);
            UVar33 = UnityEngine.Transform::get_position(&UStack_258,pUVar13);
            UVar33 = UnityEngine.Vector3::op_Multiply(auStack_264,UVar33,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_04;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_04;
            UVar33 = UnityEngine.Vector3::op_Addition(&pvStack_270,UVar33,b_02,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_248;
            __this_00.m_Direction.y = (float)UStack_258.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_270;
            __this_00.m_Origin.x = (float)&fStack_1b0;
            __this_00.m_Origin.z = (float)(undefined4)uStack_26c;
            __this_00.m_Direction.x = (float)uStack_26c._4_4_;
            direction.y = (float)b_02.y;
            direction.x = (float)extraout_s3_04;
            direction.z = b_02.z;
            UnityEngine.Ray::_ctor(__this_00,UVar33,direction,pvStack_244);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_1dc = uStack_1dc & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_1dc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_288 + 0xc),pUVar13);
            UVar33 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_288,pUVar13);
            b_03.y = (float)extraout_s4_05;
            b_03.x = (float)extraout_s3_05;
            b_03.z = extraout_s5_05;
            UVar33 = UnityEngine.Vector3::op_Subtraction(&fStack_294,UVar33,b_03,(void *)0x0);
            fStack_1ec = fStack_28c;
            fStack_1f4 = fStack_294;
            fStack_1f0 = fStack_290;
            UVar33 = UnityEngine.Vector3::get_normalized(UVar33,auStack_2a0);
            UVar33 = UnityEngine.Vector3::op_Multiply(&uStack_2ac,UVar33,d_02,(void *)0x0);
            uVar12 = 0;
            b_04.y = (float)extraout_s4_06;
            b_04.x = (float)extraout_s3_06;
            b_04.z = extraout_s5_06;
            auVar39._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2b8,UVar33,b_04,(void *)0x0);
            auVar39._12_4_ = extraout_s3_07;
            auVar1._4_4_ = uStack_2a8;
            auVar1._0_4_ = uStack_2ac;
            auVar1._8_4_ = uStack_2a4;
            auVar1._12_4_ = uVar12;
            auVar1._16_4_ = in_stack_fffffbe4;
            auVar1._20_4_ = in_stack_fffffbe8;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_2b8;
            __this_01.m_Point.x = (float)&uStack_1dc;
            __this_01.m_Point.z = (float)(undefined4)uStack_2b4;
            __this_01.m_Normal.x = (float)uStack_2b4._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar39._0_12_,in_stack_fffffbec);
            fVar48 = fStack_19c;
            fVar46 = fStack_1a0;
            fVar43 = fStack_1a4;
            fVar42 = fStack_1a8;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar39._0_4_;
            iVar19 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1ac;
            ray.m_Origin.x = fStack_1b0;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar19 = *(int *)puVar5;
            }
            iVar19 = *(int *)(iVar19 + 0x50);
            uVar12 = 0x447a0000;
            uVar51 = 0;
            pvVar20 = (void *)(1 << (*(uint *)(iVar19 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar19 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar19 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar46;
            ray.m_Direction.x = fVar43;
            ray.m_Direction.z = fVar48;
            ray.m_Origin.z = fVar42;
            pvVar21 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar20);
            if (pvVar21 != (void *)0x0) {
              if (*(int *)((int)pvVar21 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar46;
                __this_02.m_Normal.y = fVar43;
                __this_02.m_FaceID = (int)fVar48;
                __this_02.m_Distance = (float)uVar12;
                __this_02.m_UV.x = (float)pvVar20;
                __this_02.m_UV.y = (float)uVar51;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
                __this_02.m_Point.y = (float)&uStack_1dc;
                __this_02.m_Point.x = (float)&UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbec);
                (__this_20->aimTarget).z = fStack_2c8;
                (__this_20->aimTarget).x = (float)UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr;
                (__this_20->aimTarget).y = fStack_2cc;
              }
              else {
                __this_03.m_Normal.z = fVar46;
                __this_03.m_Normal.y = fVar43;
                __this_03.m_FaceID = (int)fVar48;
                __this_03.m_Distance = (float)uVar12;
                __this_03.m_UV.x = (float)pvVar20;
                __this_03.m_UV.y = (float)uVar51;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
                __this_03.m_Point.y =
                     (float)((int)pvVar21 + *(int *)((int)pvVar21 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_2c4;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbec);
                (__this_20->aimTarget).z = fStack_2bc;
                (__this_20->aimTarget).x = (float)(undefined4)uStack_2c4;
                (__this_20->aimTarget).y = (float)uStack_2c4._4_4_;
                iVar19 = *(int *)((int)pvVar21 + 0xc);
                if (iVar19 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar19 = *(int *)((int)pvVar21 + 0xc);
                }
                iVar19 = iVar19 * 0x2c;
                uStack_1dc = *(ulonglong *)((int)pvVar21 + iVar19 + -0x1c);
                fStack_1d4 = *(float *)((int)pvVar21 + iVar19 + -0x14);
                fStack_1d0 = *(float *)((int)pvVar21 + iVar19 + -0x10);
                _fStack_1b8 = *(undefined8 *)((int)pvVar21 + iVar19 + 8);
                uStack_1cc = *(ulonglong *)((int)pvVar21 + iVar19 + -0xc);
                uVar44 = *(undefined8 *)((int)pvVar21 + iVar19 + -4);
                fStack_1bc = (float)((ulonglong)*(undefined8 *)((int)pvVar21 + iVar19) >> 0x20);
                fStack_1c4 = (float)uVar44;
                fStack_1c0 = (float)((ulonglong)uVar44 >> 0x20);
              }
              if (__this_20->gunfire != (UnityEngine_Transform *)0x0) {
                UVar33 = UnityEngine.Transform::get_position(&UStack_2dc,__this_20->gunfire);
                b_05.y = (float)extraout_s4_07;
                b_05.x = (float)extraout_s3_08;
                b_05.z = extraout_s5_07;
                UVar33 = UnityEngine.Vector3::op_Subtraction(&UStack_2e8,UVar33,b_05,(void *)0x0);
                fStack_1f8 = fStack_2e0;
                UStack_200 = UStack_2e8;
                UVar33 = UnityEngine.Vector3::get_normalized(UVar33,auStack_2f4);
                if (__this_20->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_30c + 0xc),UVar33,__this_20->gunfire)
                  ;
                  if ((UnityEngine_Component *)__this_20->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar31 = __this_20[1].klass;
                    pUVar13 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)__this_20->gunfire,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      UVar33 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_30c,pUVar13);
                      UVar33 = UnityEngine.Vector3::op_Multiply(auStack_318,UVar33,d_03,(void *)0x0)
                      ;
                      b_06.y = (float)extraout_s4_08;
                      b_06.x = (float)extraout_s3_09;
                      b_06.z = extraout_s5_08;
                      UnityEngine.Vector3::op_Addition(apvStack_324,UVar33,b_06,(void *)0x0);
                      UVar34 = UnityEngine.Quaternion::get_identity
                                         (&UStack_340.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar31 != (ObjectPool *)0x0) {
                        pvVar20 = (void *)0x0;
                        lookAtRotation.x = UVar34.w;
                        lookAtRotation.y = (float)extraout_s4_09;
                        lookAtRotation.z = extraout_s5_09;
                        rotation.y = (float)extraout_s7_01;
                        rotation.x = (float)extraout_s6_01;
                        rotation.w = (float)extraout_s9_00;
                        rotation.z = (float)extraout_s8_00;
                        pUVar15 = ObjectPool::CreateObject
                                            (pOVar31,UVar34._0_12_,lookAtRotation,rotation,
                                             apvStack_324[0]);
                        if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                           pUVar13 != (UnityEngine_Transform *)0x0)) {
                          uVar45 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar12 = extraout_r2;
                          uVar51 = extraout_r3_00;
                          uVar47 = uStack_2f0;
                          method_01 = pvStack_2ec;
                          pvVar49 = UStack_340.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar50 = uStack_330;
                          uVar52 = uStack_32c;
                          uVar53 = uStack_328;
                          if (!bVar10) {
                            pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar15,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar16 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar13 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pUVar16,(void *)0x0),
                               pUVar13 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar45 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar13,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
                            if (__this_20->gunfire == (UnityEngine_Transform *)0x0)
                            goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_340,__this_20->gunfire);
                            pUVar16[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_340.m_UnityRuntimeReferenceData.instanceID;
                            pUVar16[1].klass = UStack_340.klass;
                            pUVar16[1].monitor = UStack_340.monitor;
                            __this_04.m_Normal.z = (float)uStack_2f0;
                            __this_04.m_Normal.y = (float)uVar45;
                            __this_04.m_FaceID = (int)pvStack_2ec;
                            __this_04.m_Distance =
                                 (float)UStack_340.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_330;
                            __this_04.m_UV.y = (float)uStack_32c;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_328;
                            __this_04.m_Point.y = (float)&uStack_1dc;
                            __this_04.m_Point.x = (float)&uStack_34c;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar20);
                            pUVar16[2].monitor = pvStack_344;
                            *(undefined8 *)&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_34c;
                            uVar12 = extraout_r2_00;
                            uVar51 = extraout_r3_02;
                            uVar47 = uStack_2f0;
                            method_01 = pvStack_2ec;
                            pvVar49 = UStack_340.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar50 = uStack_330;
                            uVar52 = uStack_32c;
                            uVar53 = uStack_328;
                          }
                          puVar22 = (ulonglong *)((int)pvVar21 + 0x10);
                          fVar42 = 1000.0;
                          uVar30 = 0;
                          puVar29 = puVar22;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            if ((int)uVar23 <= (int)uVar30) break;
                            if (uVar23 <= uVar30) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_01;
                              uVar51 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar47;
                            __this_16.m_Normal.y = (float)uVar45;
                            __this_16.m_FaceID = (int)method_01;
                            __this_16.m_Distance = (float)pvVar49;
                            __this_16.m_UV.x = (float)uVar50;
                            __this_16.m_UV.y = (float)uVar52;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar53;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar29;
                            __this_16.m_Normal.x = (float)uVar51;
                            __this_16.m_Point.z = (float)uVar12;
                            pUVar24 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar20);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar15 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                            iVar25 = *(int *)puVar5;
                            uVar12 = extraout_r2_02;
                            uVar51 = extraout_r3_04;
                            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar25 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar25 = *(int *)puVar5;
                              uVar12 = extraout_r2_03;
                              uVar51 = extraout_r3_05;
                            }
                            if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_07;
                                uVar51 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar47;
                              __this_18.m_Normal.y = (float)uVar45;
                              __this_18.m_FaceID = (int)method_01;
                              __this_18.m_Distance = (float)pvVar49;
                              __this_18.m_UV.x = (float)uVar50;
                              __this_18.m_UV.y = (float)uVar52;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar29;
                              __this_18.m_Normal.x = (float)uVar51;
                              __this_18.m_Point.z = (float)uVar12;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar20);
                              uVar12 = extraout_r2_08;
                              uVar51 = extraout_r3_10;
                              if (extraout_r0 < fVar42) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_09;
                                  uVar51 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar47;
                                __this_19.m_Normal.y = (float)uVar45;
                                __this_19.m_FaceID = (int)method_01;
                                __this_19.m_Distance = (float)pvVar49;
                                __this_19.m_UV.x = (float)uVar50;
                                __this_19.m_UV.y = (float)uVar52;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar29;
                                __this_19.m_Normal.x = (float)uVar51;
                                __this_19.m_Point.z = (float)uVar12;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar20);
                                uVar12 = extraout_r2_10;
                                uVar51 = extraout_r3_12;
                                fVar42 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_04;
                                uVar51 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar47;
                              __this_17.m_Normal.y = (float)uVar45;
                              __this_17.m_FaceID = (int)method_01;
                              __this_17.m_Distance = (float)pvVar49;
                              __this_17.m_UV.x = (float)uVar50;
                              __this_17.m_UV.y = (float)uVar52;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar29;
                              __this_17.m_Normal.x = (float)uVar51;
                              __this_17.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                              iVar25 = *(int *)puVar5;
                              uVar12 = extraout_r2_05;
                              uVar51 = extraout_r3_07;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar25 = *(int *)puVar5;
                                uVar12 = extraout_r2_06;
                                uVar51 = extraout_r3_08;
                              }
                              if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar29 = (ulonglong *)((int)puVar29 + 0x2c);
                            uVar30 = uVar30 + 1;
                          }
                          uVar30 = 0;
                          while( true ) {
                            if ((int)uVar23 <= (int)uVar30) {
                              __this_20->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              __this_20->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared(__this_20,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_358,(void *)0x0);
                            uVar12 = extraout_r2_11;
                            uVar51 = extraout_r3_13;
                            if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_12;
                              uVar51 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar47;
                            __this_05.m_Normal.y = (float)uVar45;
                            __this_05.m_FaceID = (int)method_01;
                            __this_05.m_Distance = (float)pvVar49;
                            __this_05.m_UV.x = (float)uVar50;
                            __this_05.m_UV.y = (float)uVar52;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar53;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar22;
                            __this_05.m_Normal.x = (float)uVar51;
                            __this_05.m_Point.z = (float)uVar12;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar20);
                            if (fVar42 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar18 == (GameApp *)0x0) ||
                               (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                               pGVar26 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                            uVar12 = extraout_r2_13;
                            uVar51 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar18 == (GameApp *)0x0) ||
                                 (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                                 pGVar26 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar26,(void *)0x0);
                              uVar12 = extraout_r2_14;
                              uVar51 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_15;
                                uVar51 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar47;
                              __this_06.m_Normal.y = (float)uVar45;
                              __this_06.m_FaceID = (int)method_01;
                              __this_06.m_Distance = (float)pvVar49;
                              __this_06.m_UV.x = (float)uVar50;
                              __this_06.m_UV.y = (float)uVar52;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar22;
                              __this_06.m_Normal.x = (float)uVar51;
                              __this_06.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) break;
                              iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                              iVar25 = *(int *)puVar5;
                              uVar12 = extraout_r2_16;
                              uVar51 = extraout_r3_18;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar25 = *(int *)puVar5;
                                uVar12 = extraout_r2_17;
                                uVar51 = extraout_r3_19;
                              }
                              if (iVar19 != *(int *)(*(int *)(iVar25 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_18;
                                uVar51 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar47;
                              __this_07.m_Normal.y = (float)uVar45;
                              __this_07.m_FaceID = (int)method_01;
                              __this_07.m_Distance = (float)pvVar49;
                              __this_07.m_UV.x = (float)uVar50;
                              __this_07.m_UV.y = (float)uVar52;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar22;
                              __this_07.m_Normal.x = (float)uVar51;
                              __this_07.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar27 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar15,(void *)0x0);
                              iVar19 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0);
                              if (__this_20->gameWorld == (GameWorld *)0x0) break;
                              __this_25 = GameWorld::GetRemotePlayerByUserID
                                                    (__this_20->gameWorld,iVar19,(void *)0x0);
                              if (__this_25 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_25,__this_20->player,
                                                            (void *)0x0);
                                uVar12 = extraout_r2_19;
                                uVar51 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_20;
                                uVar51 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar47;
                              __this_08.m_Normal.y = (float)uVar45;
                              __this_08.m_FaceID = (int)method_01;
                              __this_08.m_Distance = (float)pvVar49;
                              __this_08.m_UV.x = (float)uVar50;
                              __this_08.m_UV.y = (float)uVar52;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar53;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar22;
                              __this_08.m_Normal.x = (float)uVar51;
                              __this_08.m_Point.z = (float)uVar12;
                              pUVar24 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar20);
                              if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar15 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar24,(void *)0x0)
                                 , pUVar15 == (UnityEngine_GameObject *)0x0)) break;
                              iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                              iVar25 = *(int *)puVar5;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar25 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)__this_20->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar25 = *(int *)(*(int *)(iVar25 + 0x50) + 0xc);
                              pUVar13 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)__this_20->gunfire,
                                                   (void *)0x0);
                              if (iVar19 == iVar25) {
                                uVar12 = extraout_r2_21;
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_22;
                                  uVar23 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar47;
                                __this_10.m_Normal.y = (float)uVar45;
                                __this_10.m_FaceID = (int)method_01;
                                __this_10.m_Distance = (float)pvVar49;
                                __this_10.m_UV.x = (float)uVar50;
                                __this_10.m_UV.y = (float)uVar52;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar22;
                                __this_10.m_Normal.x = (float)uVar23;
                                __this_10.m_Point.z = (float)uVar12;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar20);
                                if (((pUVar24 == (UnityEngine_Collider *)0x0) ||
                                    (pUVar14 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)pUVar24,
                                                          (void *)0x0),
                                    pUVar14 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar33 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_370 + 0xc)
                                                        ,pUVar14),
                                   pUVar13 == (UnityEngine_Transform *)0x0)) break;
                                uVar47 = 0;
                                uVar45 = uStack_35c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_370,UVar33,pUVar13);
                                uVar12 = extraout_r2_23;
                                uVar51 = extraout_r3_25;
                                pvVar32 = (void *)auStack_370._0_4_;
                              }
                              else {
                                uVar23 = extraout_r3_23;
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar23 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar47;
                                __this_09.m_Normal.y = (float)uVar45;
                                __this_09.m_FaceID = (int)method_01;
                                __this_09.m_Distance = (float)pvVar49;
                                __this_09.m_UV.x = (float)uVar50;
                                __this_09.m_UV.y = (float)uVar52;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_09.m_Point.y = (float)puVar22;
                                __this_09.m_Point.x =
                                     (float)&UStack_388.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
                                UVar33 = UnityEngine.RaycastHit::get_point(__this_09,pvVar20);
                                if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                                uVar47 = 0;
                                uVar45 = uStack_374;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_388,UVar33,pUVar13);
                                uVar12 = extraout_r2_24;
                                uVar51 = extraout_r3_27;
                                pvVar32 = UStack_388.klass;
                              }
                              if ((float)pvVar32 < 0.0) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar30) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_25;
                                  uVar51 = extraout_r3_28;
                                }
                                uStack_1dc = *puVar22;
                                fStack_1d4 = *(float *)(puVar22 + 1);
                                fStack_1d0 = *(float *)((int)puVar22 + 0xc);
                                uStack_1cc = puVar22[2];
                                _fStack_1b8 = *(undefined8 *)((int)puVar22 + 0x24);
                                fStack_1bc = (float)((ulonglong)*(undefined8 *)((int)puVar22 + 0x1c)
                                                    >> 0x20);
                                fStack_1c4 = (float)puVar22[3];
                                fStack_1c0 = (float)(puVar22[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar47;
                                __this_11.m_Normal.y = (float)uVar45;
                                __this_11.m_FaceID = (int)method_01;
                                __this_11.m_Distance = (float)pvVar49;
                                __this_11.m_UV.x = (float)uVar50;
                                __this_11.m_UV.y = (float)uVar52;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar53;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_1dc;
                                __this_11.m_Normal.x = (float)uVar51;
                                __this_11.m_Point.z = (float)uVar12;
                                pUVar24 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar20);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar24,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar31 = __this_20[1].monitor;
                                  __this_12.m_Normal.z = (float)uVar47;
                                  __this_12.m_Normal.y = (float)uVar45;
                                  __this_12.m_FaceID = (int)method_01;
                                  __this_12.m_Distance = (float)pvVar49;
                                  __this_12.m_UV.x = (float)uVar50;
                                  __this_12.m_UV.y = (float)uVar52;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar53;
                                  __this_12.m_Point.y = (float)&uStack_1dc;
                                  __this_12.m_Point.x = (float)apvStack_394;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar20);
                                  UnityEngine.Vector3::get_one(&uStack_3a0,(void *)0x0);
                                  UVar34 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_3b0,(void *)0x0);
                                  if (pOVar31 == (ObjectPool *)0x0) break;
                                  pvVar20 = (void *)0x0;
                                  lookAtRotation_00.x = UVar34.w;
                                  lookAtRotation_00.y = (float)extraout_s4_10;
                                  lookAtRotation_00.z = extraout_s5_10;
                                  rotation_00.y = (float)extraout_s7_02;
                                  rotation_00.x = (float)extraout_s6_02;
                                  rotation_00.w = (float)extraout_s9_01;
                                  rotation_00.z = (float)extraout_s8_01;
                                  uVar45 = uStack_3a0;
                                  uVar47 = uStack_39c;
                                  method_01 = pvStack_398;
                                  pvVar49 = pvStack_3b0;
                                  uVar50 = uStack_3ac;
                                  uVar52 = uStack_3a8;
                                  uVar53 = uStack_3a4;
                                  ObjectPool::CreateObject
                                            (pOVar31,UVar34._0_12_,lookAtRotation_00,rotation_00,
                                             apvStack_394[0]);
                                  __this_13.m_Normal.z = (float)uVar47;
                                  __this_13.m_Normal.y = (float)uVar45;
                                  __this_13.m_FaceID = (int)method_01;
                                  __this_13.m_Distance = (float)pvVar49;
                                  __this_13.m_UV.x = (float)uVar50;
                                  __this_13.m_UV.y = (float)uVar52;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar53;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_1dc;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar24 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar20);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar15 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar24,(void *)0x0);
                                  if ((pUVar15 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar27 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar15,(void *)0x0
                                                          ), pSVar27 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar27,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar18 == (GameApp *)0x0) break;
                                    __this_26 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                                    pSVar27 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar15,(void *)0x0);
                                    if ((__this_26 == (GameWorld *)0x0) ||
                                       (__this_27 = GameWorld::GetEnemyByID
                                                              (__this_26,pSVar27,(void *)0x0),
                                       __this_27 == (Enemy *)0x0)) break;
                                    pEVar28 = Enemy::GetState(__this_27,(void *)0x0);
                                    iVar19 = *(int *)puVar3;
                                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar19 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar19 = *(int *)puVar3;
                                    }
                                    if (pEVar28 != *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_198,8);
                                      iVar19 = (*(code *)*puStack_194)(pUStack_198,__this_27);
                                      if (iVar19 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_27,
                                                   *(void **)puVar8);
                                        __this_28 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_28,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar47;
                                        __this_14.m_Direction.y = (float)uVar45;
                                        __this_14.m_Origin.y = (float)&fStack_1b0;
                                        __this_14.m_Origin.x = (float)auStack_3bc;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar33 = UnityEngine.Ray::get_direction(__this_14,method_01)
                                        ;
                                        uVar47 = 0x40000000;
                                        method_01 = (void *)0x0;
                                        uVar45 = uStack_3b4;
                                        auVar40._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_3c8,UVar33,d_04,(void *)0x0);
                                        auVar40._12_4_ = extraout_s3_10;
                                        if (__this_28 == (DamageProperty *)0x0) break;
                                        (__this_28->hitForce).z = fStack_3c0;
                                        (__this_28->hitForce).x = (float)(undefined4)uStack_3c8;
                                        (__this_28->hitForce).y = (float)uStack_3c8._4_4_;
                                        auVar41._4_12_ = auVar40._4_12_;
                                        auVar41._0_4_ = __this_20->damage;
                                        uVar44 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
                                        __this_28->damage = (int)uVar44;
                                        iVar19 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_28->criticalAttack = iVar19 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar47;
                                        __this_15.m_Normal.y = (float)uVar45;
                                        __this_15.m_FaceID = (int)method_01;
                                        __this_15.m_Distance = (float)pvVar49;
                                        __this_15.m_UV.x = (float)uVar50;
                                        __this_15.m_UV.y = (float)uVar52;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar53;
                                        __this_15.m_Point.y = (float)&uStack_1dc;
                                        __this_15.m_Point.x = (float)&uStack_3d4;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar20);
                                        (__this_28->hitpoint).z = fStack_3cc;
                                        (__this_28->hitpoint).x = (float)(undefined4)uStack_3d4;
                                        (__this_28->hitpoint).y = (float)uStack_3d4._4_4_;
                                        __this_28->isLocal = true;
                                        __this_28->wType = 5;
                                        Enemy::HitEnemy(__this_27,__this_28,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar19 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
                                    iVar25 = *(int *)puVar5;
                                    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar25 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar25 = *(int *)puVar5;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar18 == (GameApp *)0x0) ||
                                         (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                                         pGVar26 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                                      if (bVar10) {
                                        fVar43 = __this_20->damage;
                                        pSVar27 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar15,
                                                             (void *)0x0);
                                        iVar19 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_198,6,__this_20);
                                        bVar11 = (*(code *)*puStack_194)(pUStack_198);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar43),0,0,3,0x20);
                                        __this_29 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar45 = (uint)bVar11;
                                        uVar47 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_29,(short)unaff_d10,iVar19,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar18 == (GameApp *)0x0) break;
                                        __this_30 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
                                        if (__this_30 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_30,__this_29,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar19 = UnityEngine.GameObject::get_layer
                                                         (pUVar15,(void *)0x0);
                                      iVar25 = *(int *)puVar5;
                                      if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar25 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar25 = *(int *)puVar5;
                                      }
                                      if (iVar19 == *(int *)(*(int *)(iVar25 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar18 == (GameApp *)0x0) ||
                                           (pGVar26 = GameApp::GetGameMode(pGVar18,(void *)0x0),
                                           pGVar26 == (GameMode *)0x0)) break;
                                        iVar19 = GameMode::get_ModePlay(pGVar26,(void *)0x0);
                                        if (iVar19 == 9) {
                                          pSVar27 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar15,
                                                               (void *)0x0);
                                          iVar19 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar27,(void *)0x0);
                                          fVar43 = __this_20->damage;
                                          func_0x00e97d5c(&pUStack_198,6);
                                          bVar11 = (*(code *)*puStack_194)(pUStack_198);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar43),0,0,3,0x20);
                                          __this_29 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar45 = (uint)bVar11;
                                          uVar47 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_29,
                                                     (short)unaff_d10,iVar19,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar18 != (GameApp *)0x0) &&
                                             (__this_30 = GameApp::GetNetworkManager
                                                                    (pGVar18,(void *)0x0),
                                             __this_30 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar23 = *(uint *)((int)pvVar21 + 0xc);
                            puVar22 = (ulonglong *)((int)puVar22 + 0x2c);
                            uVar30 = uVar30 + 1;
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
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar19 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar19 + 0x24) = 1;
  *(undefined4 *)(iVar19 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar19 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar19 + 0x74) = 0x42480000;
  __this_31 = (Timer *)func_0x00e919f4(uVar12);
  Timer::_ctor(__this_31,(void *)0x0);
  *(Timer **)(iVar19 + 0x78) = __this_31;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar19);
  return;
}
