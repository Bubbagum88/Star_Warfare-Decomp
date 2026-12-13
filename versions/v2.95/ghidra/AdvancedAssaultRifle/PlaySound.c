// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedAssaultRifle__PlaySound (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fe3c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::PlaySound(AdvancedAssaultRifle *__this,void *method)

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
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  Weapon *pWVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  UnityEngine_Renderer *pUVar14;
  GameApp *pGVar15;
  UserState *__this_15;
  UnityEngine_Camera *__this_16;
  UnityEngine_Camera *__this_17;
  UnityEngine_GUILayer *method_00;
  int iVar16;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  GameMode *pGVar20;
  UnityEngine_Collider *pUVar21;
  int iVar22;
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
  AudioManager *__this_24;
  System_String *unaff_r6;
  uint uVar25;
  undefined4 unaff_r8;
  float *pfVar26;
  undefined4 unaff_r11;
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
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 in_stack_fffffbb4;
  undefined4 uVar45;
  undefined4 in_stack_fffffbb8;
  undefined4 uVar46;
  void *in_stack_fffffbbc;
  undefined8 uStack_428;
  void *pvStack_420;
  UnityEngine_Transform UStack_41c;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  void *apvStack_400 [3];
  undefined1 auStack_3f4 [12];
  undefined1 auStack_3e8 [12];
  undefined8 uStack_3dc;
  float fStack_3d4;
  undefined8 uStack_3d0;
  float fStack_3c8;
  undefined1 auStack_3c4 [8];
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  void *pvStack_3a0;
  void *apvStack_39c [3];
  UnityEngine_Transform UStack_390;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  UnityEngine_ReferenceData UStack_378;
  float fStack_370;
  undefined1 auStack_36c [12];
  undefined8 uStack_360;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_Transform *pUStack_334;
  UnityEngine_Transform UStack_330;
  UnityEngine_Transform *pUStack_31c;
  undefined1 auStack_318 [20];
  UnityEngine_Transform *pUStack_304;
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined1 auStack_2dc [12];
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  undefined1 auStack_2c4 [24];
  void *pvStack_2ac;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [12];
  UnityEngine_Transform UStack_294;
  undefined4 uStack_284;
  void *pvStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined1 auStack_270 [24];
  void *pvStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [4];
  void *pvStack_248;
  undefined1 auStack_244 [8];
  UnityEngine_ReferenceData UStack_23c;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  UnityEngine_Transform *pUStack_200;
  longlong lStack_1fc;
  float fStack_1f4;
  UnityEngine_Transform *pUStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  UnityEngine_Transform *pUStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  UnityEngine_Transform *pUStack_1d4;
  void *pvStack_1d0;
  UnityEngine_Transform *pUStack_1cc;
  void *pvStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_158;
  void *pvStack_150;
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [20];
  int iStack_12c;
  void *apvStack_128 [4];
  void *apvStack_118 [3];
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform UStack_e8;
  UnityEngine_Transform UStack_cc;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [28];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_4c;
  AdvancedAssaultRifle *pAStack_48;
  AudioManager *pAStack_44;
  System_String *pSStack_40;
  void **ppvStack_3c;
  undefined4 uStack_38;
  void *apvStack_2c [3];
  
  __this_24 = (AudioManager *)0x141c888;
  if (cRam0141c888 == '\0') {
    unaff_r6 = (System_String *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fa);
    *(undefined4 *)PTR_DAT_0127d43c = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fb);
    cRam0141c888 = '\x01';
    *(undefined4 *)PTR_DAT_0127d440 = uVar7;
  }
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar5 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar5) {
      return;
    }
    unaff_r8 = 0;
    __this_24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pSVar8 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r6 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d43c,pSVar8,
                          *(System_String **)PTR_DAT_0127d440,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (pUVar9 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) {
      unaff_r11 = 0;
      UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,pUVar9);
      if (__this_24 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt(__this_24,unaff_r6,UVar29,apvStack_2c[0]);
        if (__this->playSoundTimer != (Timer *)0x0) {
          Timer::Do(__this->playSoundTimer,(void *)0x0);
          return;
        }
      }
    }
  }
  pWVar10 = (Weapon *)func_0x00e899f0();
  uStack_38 = 0xa3f59;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r8;
  uStack_4c = unaff_r11;
  pAStack_48 = __this;
  pAStack_44 = __this_24;
  pSStack_40 = unaff_r6;
  ppvStack_3c = apvStack_2c + 9;
  if (cRam0141c88c == '\0') {
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141c88c = '\x01';
  }
  UStack_60.klass = (void *)0x0;
  UStack_60.monitor = (void *)0x0;
  auStack_6c._0_4_ = (void *)0x0;
  auStack_6c._4_4_ = (void *)0x0;
  UStack_60.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_6c._8_4_ = 0;
  Weapon::CreateTrajectory(pWVar10,(void *)0x0);
  if ((pWVar10->player != (Player *)0x0) &&
     (pUVar9 = Player::GetTransform(pWVar10->player,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UVar29 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_78,pUVar9);
    UStack_60.m_UnityRuntimeReferenceData.instanceID = auStack_78._8_4_;
    UStack_60.klass = (void *)auStack_78._0_4_;
    UStack_60.monitor = (void *)auStack_78._4_4_;
    UnityEngine.Vector3::get_normalized(UVar29,auStack_84);
    if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
      pUVar9 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
      if (((pWVar10->player != (Player *)0x0) &&
          (pUVar11 = Player::GetTransform(pWVar10->player,(void *)0x0),
          pUVar11 != (UnityEngine_Transform *)0x0)) &&
         (UVar30 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_a0 + 0xc),pUVar11),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar9,UVar30,(void *)auStack_a0._12_4_);
        if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
          pUVar9 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
          if (pWVar10->player != (Player *)0x0) {
            Player::get_AngleV(pWVar10->player,(void *)0x0);
            if (((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar11 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
               pUVar11 != (UnityEngine_Transform *)0x0)) {
              UVar29 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_a0,pUVar11)
              ;
              UVar29 = UnityEngine.Vector3::op_UnaryNegation(auStack_ac,UVar29,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar29.y;
              axis.y = UVar29.z;
              UnityEngine.Quaternion::AngleAxis(auStack_bc,UVar29.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar11 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
                 pUVar11 != (UnityEngine_Transform *)0x0)) {
                UVar31 = UnityEngine.Transform::get_rotation(&UStack_cc,pUVar11);
                UVar30.y = (float)extraout_s5;
                UVar30.x = (float)extraout_s4;
                UVar30.z = (float)extraout_s6;
                UVar30.w = extraout_s7;
                UVar30 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar31,UVar30,
                                    (void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar9,UVar30,UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar9 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
                     pUVar9 != (UnityEngine_Transform *)0x0)) {
                    UVar29 = UnityEngine.Transform::get_forward(&UStack_e8,pUVar9);
                    auStack_6c._8_4_ = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
                    auStack_6c._0_4_ = UStack_e8.klass;
                    auStack_6c._4_4_ = UStack_e8.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar29,&UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar27 = pWVar10[1].klass;
                      pUVar9 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
                      if (pUVar9 != (UnityEngine_Transform *)0x0) {
                        UVar29 = UnityEngine.Transform::get_position(&UStack_100,pUVar9);
                        UVar29 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar29,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_118,UVar29,b,(void *)0x0);
                        UVar30 = UnityEngine.Quaternion::get_identity(apvStack_128,(void *)0x0);
                        if (((pOVar27 != (ObjectPool *)0x0) &&
                            (UVar29.x = UVar30.w, UVar29.y = (float)extraout_s4_01,
                            UVar29.z = extraout_s5_01, UVar31.y = (float)extraout_s7_00,
                            UVar31.x = (float)extraout_s6_00, UVar31.w = (float)extraout_s9,
                            UVar31.z = (float)extraout_s8,
                            pUVar12 = ObjectPool::CreateObject
                                                (pOVar27,UVar30._0_12_,UVar29,UVar31,apvStack_118[0]
                                                ), pUVar12 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
                           pUVar9 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x43340000);
                          bVar5 = UnityEngine.Object::op_Equality
                                            ((void *)0x0,(UnityEngine_Object *)pUVar12,
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar5) {
LAB_000a42c6:
                            if ((pWVar10->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar14 = UnityEngine.GameObject::get_renderer
                                                    (pWVar10->gunfireObj,(void *)0x0),
                               pUVar14 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar14,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar12,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar9 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pUVar13,(void *)0x0),
                               pUVar9 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x42b40000);
                              if (pWVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_140 + 0xc),
                                           pWVar10->gunfire);
                                pUVar13[1].m_UnityRuntimeReferenceData.instanceID = iStack_12c;
                                pUVar13[1].klass = (void *)auStack_140._12_4_;
                                pUVar13[1].monitor = (void *)auStack_140._16_4_;
                                if (pWVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar29 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_140,
                                                      pWVar10->gunfire);
                                  UVar29 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_14c,UVar29,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_158,UVar29,b_00,(void *)0x0);
                                  pUVar13[2].monitor = pvStack_150;
                                  *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_158;
                                  goto LAB_000a42c6;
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
  pWVar10 = (Weapon *)func_0x00e899f0();
  if (cRam0141c890 == '\0') {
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
    cRam0141c890 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_208 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_204 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_200 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_1e4 = pUStack_200;
  fStack_1e8 = fStack_204;
  lStack_1fc = (ulonglong)(uint)fStack_208 << 0x20;
  fStack_1e0 = 0.0;
  pUStack_1cc = (UnityEngine_Transform *)0x0;
  fStack_214 = 0.0;
  fStack_218 = 0.0;
  fStack_220 = 0.0;
  fStack_224 = 0.0;
  fStack_22c = 0.0;
  fStack_230 = 0.0;
  UStack_23c.instanceID = 0;
  UStack_23c.cachedPtr = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  fStack_20c = 0.0;
  fStack_210 = 0.0;
  fStack_21c = 0.0;
  fStack_228 = 0.0;
  fStack_234 = 0.0;
  fStack_1f4 = fStack_204;
  pUStack_1f0 = pUStack_200;
  fStack_1ec = fStack_208;
  fStack_1dc = fStack_208;
  fStack_1d8 = fStack_204;
  pUStack_1d4 = pUStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (__this_15 = GameApp::GetUserState(pGVar15,(void *)0x0), __this_15 == (UserState *)0x0))
  goto LAB_000a512c;
  UserState::UseEnegy(__this_15,pWVar10->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar10->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if ((pWVar10->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar14 = UnityEngine.GameObject::get_renderer(pWVar10->gunfireObj,(void *)0x0),
       pUVar14 == (UnityEngine_Renderer *)0x0)) goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(pUVar14,true,(void *)0x0);
  }
  __this_16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_16 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_16,(void *)0x0);
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_17,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_1e0 = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_244,method_00);
  iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar32._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_24c,method_00);
  auVar32._8_8_ = extraout_d1;
  auVar33._4_12_ = auVar32._4_12_;
  auVar33._0_4_ = pvStack_248;
  uVar40 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
  uStack_254 = 0;
  pvStack_258 = (void *)0x0;
  auVar34._0_8_ = FloatVectorSub(uVar40,auVar33._0_8_,2,0x20);
  auVar34._8_8_ = extraout_d1;
  uStack_250 = 0;
  UnityEngine.Vector3::_ctor
            (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_258);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_270 + 0xc),auVar34._0_12_,__this_16);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_270,pUVar9);
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_27c,UVar29,b_01,(void *)0x0);
  fStack_210 = fStack_274;
  fStack_218 = fStack_27c;
  fStack_214 = fStack_278;
  UnityEngine.Vector3::get_normalized(UVar29,&UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
  UVar29 = UnityEngine.Transform::get_position(&UStack_294,pUVar9);
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_2a0,UVar29,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_04;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_04;
  UVar29 = UnityEngine.Vector3::op_Addition(&pvStack_2ac,UVar29,b_02,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_284;
  __this_00.m_Direction.y = (float)UStack_294.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_2ac;
  __this_00.m_Origin.x = (float)&fStack_1e0;
  __this_00.m_Origin.z = (float)(undefined4)uStack_2a8;
  __this_00.m_Direction.x = (float)uStack_2a8._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_04;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_00,UVar29,direction,pvStack_280);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_20c = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_2c4 + 0xc),pUVar9);
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c4,pUVar9);
  b_03.y = (float)extraout_s4_05;
  b_03.x = (float)extraout_s3_05;
  b_03.z = extraout_s5_05;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_2d0,UVar29,b_03,(void *)0x0);
  fStack_21c = fStack_2c8;
  fStack_224 = fStack_2d0;
  fStack_220 = fStack_2cc;
  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_2dc);
  UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_2e8,UVar29,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_06;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_06;
  auVar35._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2f4,UVar29,b_04,(void *)0x0);
  auVar35._12_4_ = extraout_s3_07;
  auVar1._4_4_ = uStack_2e4;
  auVar1._0_4_ = uStack_2e8;
  auVar1._8_4_ = uStack_2e0;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffbb4;
  auVar1._20_4_ = in_stack_fffffbb8;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_2f4;
  __this_01.m_Point.x = (float)&fStack_20c;
  __this_01.m_Point.z = (float)(undefined4)uStack_2f0;
  __this_01.m_Normal.x = (float)uStack_2f0._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar35._0_12_,in_stack_fffffbbc);
  pUVar11 = pUStack_1cc;
  pvVar41 = pvStack_1d0;
  pUVar9 = pUStack_1d4;
  fVar39 = fStack_1d8;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar35._0_4_;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_1dc;
  ray.m_Origin.x = fStack_1e0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar4;
  }
  iVar17 = *(int *)(iVar16 + 0x50);
  iVar16 = 0x447a0000;
  uVar7 = 0;
  pvVar18 = (void *)(1 << (*(uint *)(iVar17 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar17 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar17 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar17 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar17 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar17 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar41;
  ray.m_Direction.x = (float)pUVar9;
  ray.m_Direction.z = (float)pUVar11;
  ray.m_Origin.z = fVar39;
  pvVar19 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar18);
  if (pvVar19 == (void *)0x0) goto LAB_000a512c;
  fVar39 = 1e+06;
  pfVar26 = (float *)((int)pvVar19 + 0x10);
  uVar40 = 0;
  uVar24 = extraout_r3;
  for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar19 + 0xc); uVar25 = uVar25 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
    goto LAB_000a512c;
    bVar5 = GameMode::IsVSMode(pGVar20,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar15 == (GameApp *)0x0) ||
         (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
      goto LAB_000a512c;
      bVar5 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
      if (!bVar5) goto LAB_000a491a;
      uVar43 = extraout_r2;
      uVar42 = extraout_r3_00;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_00;
        uVar42 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar41;
      __this_09.m_Normal.y = (float)pUVar9;
      __this_09.m_FaceID = (int)pUVar11;
      __this_09.m_Distance = (float)iVar16;
      __this_09.m_UV.x = (float)pvVar18;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar26;
      __this_09.m_Normal.x = (float)uVar42;
      __this_09.m_Point.z = (float)uVar43;
      pUVar21 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffbbc);
      if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar21,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar17 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar22 = *(int *)puVar4;
      uVar43 = extraout_r2_01;
      uVar42 = extraout_r3_02;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar4;
        uVar43 = extraout_r2_02;
        uVar42 = extraout_r3_03;
      }
      if (iVar17 != *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_03;
        uVar42 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar41;
      __this_10.m_Normal.y = (float)pUVar9;
      __this_10.m_FaceID = (int)pUVar11;
      __this_10.m_Distance = (float)iVar16;
      __this_10.m_UV.x = (float)pvVar18;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar26;
      __this_10.m_Normal.x = (float)uVar42;
      __this_10.m_Point.z = (float)uVar43;
      pUVar21 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffbbc);
      if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar21,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
      iVar17 = System.Int32::Parse((void *)0x0,pSVar8,(void *)0x0);
      if (pWVar10->gameWorld == (GameWorld *)0x0) goto LAB_000a512c;
      __this_18 = GameWorld::GetRemotePlayerByUserID(pWVar10->gameWorld,iVar17,(void *)0x0);
      if (__this_18 == (RemotePlayer *)0x0) {
        uVar24 = extraout_r3_05;
      }
      else {
        bVar5 = Player::IsSameTeam((Player *)__this_18,pWVar10->player,(void *)0x0);
        if (!bVar5) goto LAB_000a491a;
        uVar24 = extraout_r3_06;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_300,(void *)0x0);
      uVar43 = extraout_r2_04;
      uVar42 = extraout_r3_07;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_05;
        uVar42 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar41;
      __this_11.m_Normal.y = (float)pUVar9;
      __this_11.m_FaceID = (int)pUVar11;
      __this_11.m_Distance = (float)iVar16;
      __this_11.m_UV.x = (float)pvVar18;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar26;
      __this_11.m_Normal.x = (float)uVar42;
      __this_11.m_Point.z = (float)uVar43;
      pUVar21 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffbbc);
      if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar21,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar17 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar22 = *(int *)puVar4;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pWVar10->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000a512c;
      iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
      if (iVar17 == iVar22) {
        uVar43 = extraout_r2_06;
        uVar24 = extraout_r3_09;
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar43 = extraout_r2_07;
          uVar24 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar41;
        __this_13.m_Normal.y = (float)pUVar9;
        __this_13.m_FaceID = (int)pUVar11;
        __this_13.m_Distance = (float)iVar16;
        __this_13.m_UV.x = (float)pvVar18;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar26;
        __this_13.m_Normal.x = (float)uVar24;
        __this_13.m_Point.z = (float)uVar43;
        pUVar21 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffbbc);
        if (((pUVar21 == (UnityEngine_Collider *)0x0) ||
            (pUVar9 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar21,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)) ||
           (UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_318 + 0xc),pUVar9),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        pvVar41 = (void *)0x0;
        pUVar9 = pUStack_304;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_318,UVar29,method_01);
        uVar24 = extraout_r3_11;
        pvVar28 = (void *)auStack_318._0_4_;
      }
      else {
        uVar24 = extraout_r3_09;
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar41;
        __this_12.m_Normal.y = (float)pUVar9;
        __this_12.m_FaceID = (int)pUVar11;
        __this_12.m_Distance = (float)iVar16;
        __this_12.m_UV.x = (float)pvVar18;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
        __this_12.m_Point.y = (float)pfVar26;
        __this_12.m_Point.x = (float)&UStack_330.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UVar29 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffbbc);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
        pvVar41 = (void *)0x0;
        pUVar9 = pUStack_31c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_330,UVar29,method_01);
        uVar24 = extraout_r3_13;
        pvVar28 = UStack_330.klass;
      }
      if ((float)pvVar28 < 0.0) {
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar41;
        __this_14.m_Normal.y = (float)pUVar9;
        __this_14.m_FaceID = (int)pUVar11;
        __this_14.m_Distance = (float)iVar16;
        __this_14.m_UV.x = (float)pvVar18;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
        __this_14.m_Point.y = (float)pfVar26;
        __this_14.m_Point.x = (float)&UStack_348.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffbbc);
        if (((UnityEngine_Component *)pWVar10->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
           pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        UVar29 = UnityEngine.Transform::get_position(&UStack_348,pUVar9);
        pvVar18 = (void *)0x0;
        b_05.y = (float)extraout_s4_07;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_07;
        pUVar9 = pUStack_334;
        pvVar41 = UStack_348.klass;
        pUVar11 = UStack_348.monitor;
        iVar16 = UStack_348.m_UnityRuntimeReferenceData.instanceID;
        UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_354,UVar29,b_05,(void *)0x0);
        fStack_228 = fStack_34c;
        fStack_230 = fStack_354;
        fStack_22c = fStack_350;
        UnityEngine.Vector3::get_sqrMagnitude(UVar29,&fStack_230);
        uVar24 = extraout_r3_15;
        if (extraout_r0 < fVar39) {
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_r3_16;
          }
          lStack_1fc = *(longlong *)(pfVar26 + 4);
          fStack_1e8 = pfVar26[9];
          pUStack_1e4 = (UnityEngine_Transform *)pfVar26[10];
          fStack_20c = *pfVar26;
          fStack_208 = pfVar26[1];
          fStack_204 = pfVar26[2];
          pUStack_200 = (UnityEngine_Transform *)pfVar26[3];
          fStack_1ec = (float)((ulonglong)*(undefined8 *)(pfVar26 + 7) >> 0x20);
          fStack_1f4 = (float)*(undefined8 *)(pfVar26 + 6);
          pUStack_1f0 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar26 + 6) >> 0x20);
          fVar39 = extraout_r0;
        }
      }
    }
    pfVar26 = pfVar26 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar41;
  __this_02.m_Normal.y = (float)pUVar9;
  __this_02.m_FaceID = (int)pUVar11;
  __this_02.m_Distance = (float)iVar16;
  __this_02.m_UV.x = (float)pvVar18;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
  __this_02.m_Point.y = (float)&fStack_20c;
  __this_02.m_Point.x = (float)&uStack_360;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbbc);
  (pWVar10->aimTarget).z = fStack_358;
  (pWVar10->aimTarget).x = (float)(undefined4)uStack_360;
  (pWVar10->aimTarget).y = (float)uStack_360._4_4_;
  if (pWVar10->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  fVar39 = (pWVar10->aimTarget).z;
  UVar29 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_36c,pWVar10->gunfire);
  uVar43 = 0;
  b_06.y = (float)extraout_s4_08;
  b_06.x = (float)extraout_s3_09;
  b_06.z = extraout_s5_08;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&UStack_378,UVar29,b_06,(void *)0x0);
  fStack_234 = fStack_370;
  UStack_23c = UStack_378;
  auVar36._0_12_ =
       UnityEngine.Vector3::get_normalized(UVar29,&UStack_390.m_UnityRuntimeReferenceData.cachedPtr)
  ;
  auVar36._12_4_ = extraout_s3_10;
  __this_03.m_Normal.z = (float)auStack_36c._0_4_;
  __this_03.m_Normal.y = fVar39;
  __this_03.m_FaceID = auStack_36c._4_4_;
  __this_03.m_Distance = (float)auStack_36c._8_4_;
  __this_03.m_UV.x = (float)uVar43;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_20c;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar21 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffbbc);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (pWVar10->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
    fVar39 = (pWVar10->aimTarget).z;
    uVar42 = 0;
    UnityEngine.Transform::InverseTransformPoint(&UStack_390,auVar36._0_12_,pWVar10->gunfire);
    pOVar27 = pWVar10[1].monitor;
    __this_04.m_Normal.z = (float)uVar42;
    __this_04.m_Normal.y = fVar39;
    __this_04.m_FaceID = auStack_36c._4_4_;
    __this_04.m_Distance = (float)auStack_36c._8_4_;
    __this_04.m_UV.x = (float)uVar43;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
    __this_04.m_Point.y = (float)&fStack_20c;
    __this_04.m_Point.x = (float)apvStack_39c;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbbc);
    UnityEngine.Vector3::get_one(&uStack_3a8,(void *)0x0);
    UVar30 = UnityEngine.Quaternion::get_identity(&uStack_3b8,(void *)0x0);
    if (pOVar27 == (ObjectPool *)0x0) goto LAB_000a512c;
    pvVar18 = (void *)0x0;
    lookAtRotation.x = UVar30.w;
    lookAtRotation.y = (float)extraout_s4_09;
    lookAtRotation.z = extraout_s5_09;
    rotation.y = (float)extraout_s7_01;
    rotation.x = (float)extraout_s6_01;
    rotation.w = (float)extraout_s9_00;
    rotation.z = (float)extraout_s8_00;
    ObjectPool::CreateObject(pOVar27,UVar30._0_12_,lookAtRotation,rotation,apvStack_39c[0]);
    __this_05.m_Normal.z = (float)uStack_3a4;
    __this_05.m_Normal.y = (float)uStack_3a8;
    __this_05.m_FaceID = (int)pvStack_3a0;
    __this_05.m_Distance = (float)uStack_3b8;
    __this_05.m_UV.x = (float)uStack_3b4;
    __this_05.m_UV.y = (float)uStack_3b0;
    __this_05.m_Collider = (UnityEngine_Collider *)uStack_3ac;
    __this_05.m_Point.y = 0.0;
    __this_05.m_Point.x = (float)&fStack_20c;
    __this_05.m_Normal.x = (float)extraout_r3_19;
    __this_05.m_Point.z = (float)extraout_r2_09;
    pUVar21 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar18);
    puVar2 = PTR_DAT_0127cac4;
    uVar7 = uStack_3a8;
    uVar43 = uStack_3a4;
    pvVar41 = pvStack_3a0;
    uVar42 = uStack_3b8;
    uVar44 = uStack_3b4;
    uVar45 = uStack_3b0;
    uVar46 = uStack_3ac;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar7 = uStack_3a8;
      uVar43 = uStack_3a4;
      pvVar41 = pvStack_3a0;
      uVar42 = uStack_3b8;
      uVar44 = uStack_3b4;
      uVar45 = uStack_3b0;
      uVar46 = uStack_3ac;
    }
    __this_19 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar21,(void *)0x0)
    ;
    if ((__this_19 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0),
       pSVar8 == (System_String *)0x0)) goto LAB_000a512c;
    bVar5 = System.String::StartsWith(pSVar8,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_000a512c;
      __this_20 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
      if ((__this_20 == (GameWorld *)0x0) ||
         (__this_21 = GameWorld::GetEnemyByID(__this_20,pSVar8,(void *)0x0),
         __this_21 == (Enemy *)0x0)) goto LAB_000a512c;
      pEVar23 = Enemy::GetState(__this_21,(void *)0x0);
      iVar16 = *(int *)puVar2;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar2;
      }
      if (pEVar23 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        __this_22 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_22,(void *)0x0);
        __this_06.m_Direction.z = (float)uVar43;
        __this_06.m_Direction.y = (float)uVar7;
        __this_06.m_Origin.y = (float)&fStack_1e0;
        __this_06.m_Origin.x = (float)auStack_3c4;
        __this_06.m_Origin.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
        __this_06.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
        UVar29 = UnityEngine.Ray::get_direction(__this_06,pvVar41);
        uVar7 = 0x40000000;
        uVar43 = 0;
        auVar37._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_3d0,UVar29,d_03,(void *)0x0);
        auVar37._12_4_ = extraout_s3_11;
        if (__this_22 == (DamageProperty *)0x0) goto LAB_000a512c;
        (__this_22->hitForce).z = fStack_3c8;
        (__this_22->hitForce).x = (float)(undefined4)uStack_3d0;
        (__this_22->hitForce).y = (float)uStack_3d0._4_4_;
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = pWVar10->damage;
        uVar40 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
        __this_22->damage = (int)uVar40;
        __this_22->criticalAttack = iVar16 < 0x28;
        __this_07.m_Normal.z = (float)uVar7;
        __this_07.m_Normal.y = (float)uStack_3bc;
        __this_07.m_FaceID = uVar43;
        __this_07.m_Distance = (float)uVar42;
        __this_07.m_UV.x = (float)uVar44;
        __this_07.m_UV.y = (float)uVar45;
        __this_07.m_Collider = (UnityEngine_Collider *)uVar46;
        __this_07.m_Point.y = (float)&fStack_20c;
        __this_07.m_Point.x = (float)&uStack_3dc;
        __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
        __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_07,pvVar18);
        (__this_22->hitpoint).z = fStack_3d4;
        (__this_22->hitpoint).x = (float)(undefined4)uStack_3dc;
        (__this_22->hitpoint).y = (float)uStack_3dc._4_4_;
        __this_22->isLocal = true;
        __this_22->wType = 0x17;
        Enemy::HitEnemy(__this_21,__this_22,(void *)0x0);
      }
    }
    else {
      iVar16 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
      iVar17 = *(int *)puVar4;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar4;
      }
      if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 == (GameApp *)0x0) ||
           (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
        goto LAB_000a512c;
        bVar5 = GameMode::IsVSMode(pGVar20,(void *)0x0);
        if (bVar5) {
          fVar39 = pWVar10->damage;
          pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
          iVar16 = System.Int32::Parse((void *)0x0,pSVar8,(void *)0x0);
          func_0x00e97d5c(&pvStack_1c8,6,pWVar10);
          bVar6 = (*(code *)*puStack_1c4)(pvStack_1c8);
          uVar40 = FPToFixed((ulonglong)(uint)fVar39,0,0,3,0x20);
          __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(__this_19,(short)uVar40,iVar16,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 == (GameApp *)0x0) goto LAB_000a512c;
          __this_23 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
          if (__this_23 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(__this_23,__this_19,(void *)0x0);
        }
      }
      else {
LAB_000a4ebe:
        iVar16 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
        iVar17 = *(int *)puVar4;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar4;
        }
        if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 == (GameApp *)0x0) ||
             (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
          goto LAB_000a512c;
          iVar16 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
          if (iVar16 == 9) {
            pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
            iVar16 = CMIGift::GetIdByName((void *)0x0,pSVar8,(void *)0x0);
            fVar39 = pWVar10->damage;
            func_0x00e97d5c(&pvStack_1c8,6,pWVar10);
            bVar6 = (*(code *)*puStack_1c4)(pvStack_1c8);
            uVar40 = FPToFixed(CONCAT44((int)((ulonglong)uVar40 >> 0x20),fVar39),0,0,3,0x20);
            __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_19,(short)uVar40,iVar16,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 == (GameApp *)0x0) ||
               (__this_23 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
               __this_23 == (NetworkManager *)0x0)) goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
    pOVar27 = pWVar10[1].klass;
    pUVar9 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3e8,pUVar9);
      UVar29 = UnityEngine.Vector3::op_Multiply(auStack_3f4,UVar29,d_04,(void *)0x0);
      b_07.y = (float)extraout_s4_10;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_10;
      UnityEngine.Vector3::op_Addition(apvStack_400,UVar29,b_07,(void *)0x0);
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_41c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar27 != (ObjectPool *)0x0) {
        pvVar41 = (void *)0x0;
        lookAtRotation_00.x = UVar30.w;
        lookAtRotation_00.y = (float)extraout_s4_11;
        lookAtRotation_00.z = extraout_s5_11;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar12 = ObjectPool::CreateObject
                            (pOVar27,UVar30._0_12_,lookAtRotation_00,rotation_00,apvStack_400[0]);
        if ((pUVar12 != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000a5100:
            pWVar10->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pWVar10->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared(pWVar10,(void *)0x0);
            return;
          }
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar12,*(void **)PTR_DAT_0127d24c);
          if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x42b40000);
            if (pWVar10->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_41c,pWVar10->gunfire);
              pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_41c.m_UnityRuntimeReferenceData.instanceID;
              pUVar13[1].klass = UStack_41c.klass;
              pUVar13[1].monitor = UStack_41c.monitor;
              __this_08.m_Normal.z = (float)uStack_380;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_37c;
              __this_08.m_Distance = (float)UStack_41c.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_40c;
              __this_08.m_UV.y = (float)uStack_408;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_404;
              __this_08.m_Point.y = (float)&fStack_20c;
              __this_08.m_Point.x = (float)&uStack_428;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar41);
              pUVar13[2].monitor = pvStack_420;
              *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_428;
              goto LAB_000a5100;
            }
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar16 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar16 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar16 + 100) = 1;
  *(undefined4 *)(iVar16 + 0x68) = 100;
  *(undefined4 *)(iVar16 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar16 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar16 + 0x7c) = 0x41800000;
  puVar3 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar16 + 0x88) = 0x42480000;
  pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar41,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar16 + 0x90) = pvVar41;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar16);
  return;
}
