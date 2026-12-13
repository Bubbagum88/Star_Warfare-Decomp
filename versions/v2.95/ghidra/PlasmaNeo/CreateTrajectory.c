// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlasmaNeo__CreateTrajectory (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc1908

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::CreateTrajectory(PlasmaNeo *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray ray_00;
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
  UnityEngine_RaycastHit __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  PlasmaNeo *__this_17;
  GameApp *pGVar13;
  UserState *__this_18;
  UnityEngine_Camera *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_GUILayer *method_00;
  int iVar14;
  void *pvVar15;
  void *pvVar16;
  GameMode *pGVar17;
  UnityEngine_Collider *pUVar18;
  int iVar19;
  System_String *pSVar20;
  RemotePlayer *__this_21;
  UnityEngine_Transform *method_01;
  float extraout_r0_01;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar21;
  DamageProperty *__this_25;
  NetworkManager *__this_26;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  Timer *__this_27;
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
  uint extraout_r3_00;
  uint uVar22;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar23;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint uVar24;
  ObjectPool *pOVar25;
  float *pfVar26;
  float fVar27;
  UnityEngine_Vector3 UVar29;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar34;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined8 extraout_d1;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  void *pvVar28;
  undefined1 auVar37 [16];
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar38 [16];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_11;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar44;
  undefined8 uVar45;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 axis;
  void *pvVar46;
  undefined4 uVar47;
  undefined4 in_stack_fffffb74;
  undefined4 in_stack_fffffb78;
  void *in_stack_fffffb7c;
  undefined8 uStack_464;
  void *pvStack_45c;
  UnityEngine_Transform UStack_458;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  void *apvStack_43c [3];
  undefined1 auStack_430 [12];
  UnityEngine_Transform UStack_424;
  int iStack_414;
  void *pvStack_410;
  undefined8 uStack_40c;
  undefined4 uStack_404;
  undefined8 uStack_400;
  float fStack_3f8;
  undefined1 auStack_3f4 [4];
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  UnityEngine_ReferenceData UStack_3e8;
  float fStack_3e0;
  undefined1 auStack_3dc [12];
  undefined8 uStack_3d0;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  UnityEngine_Transform UStack_3b8;
  UnityEngine_Transform *pUStack_3a4;
  UnityEngine_Transform UStack_3a0;
  UnityEngine_Transform *pUStack_38c;
  undefined1 auStack_388 [20];
  UnityEngine_Transform *pUStack_374;
  undefined1 auStack_370 [12];
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined1 auStack_34c [12];
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  undefined1 auStack_334 [24];
  void *pvStack_31c;
  undefined8 uStack_318;
  undefined1 auStack_310 [12];
  UnityEngine_Transform UStack_304;
  undefined4 uStack_2f4;
  void *pvStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  undefined1 auStack_2e0 [24];
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2bc [4];
  void *pvStack_2b8;
  undefined1 auStack_2b4 [8];
  UnityEngine_ReferenceData UStack_2ac;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  UnityEngine_Transform *pUStack_270;
  longlong lStack_26c;
  float fStack_264;
  UnityEngine_Transform *pUStack_260;
  float fStack_25c;
  float fStack_258;
  UnityEngine_Transform *pUStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  UnityEngine_Transform *pUStack_244;
  void *pvStack_240;
  UnityEngine_Transform *pUStack_23c;
  void *pvStack_238;
  undefined4 *puStack_234;
  float fVar48;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_GameObject *pUVar49;
  UnityEngine_GameObject *pUVar50;
  UnityEngine_AudioSource *in_stack_fffffe28;
  undefined8 uStack_1c8;
  void *pvStack_1c0;
  undefined1 auStack_1bc [12];
  undefined1 auStack_1b0 [20];
  int iStack_19c;
  void *apvStack_198 [4];
  void *apvStack_188 [3];
  undefined1 auStack_17c [12];
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform UStack_158;
  UnityEngine_Transform UStack_13c;
  undefined1 auStack_12c [16];
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [28];
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined1 auStack_cc [12];
  undefined8 uStack_c0;
  float fStack_b8;
  undefined1 auStack_b4 [20];
  float fStack_a0;
  undefined1 auStack_9c [16];
  undefined8 uStack_8c;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141caac == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141caac = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_60 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  fStack_2c = 0.0;
  auStack_78._0_4_ = (void *)0x0;
  auStack_78._4_4_ = (void *)0x0;
  auStack_84._0_4_ = (void *)0x0;
  auStack_84._4_4_ = (void *)0x0;
  fStack_30 = 0.0;
  auStack_78._8_4_ = 0;
  auStack_84._8_4_ = 0;
  auStack_78._12_4_ = 0;
  uStack_58 = uStack_68;
  fStack_54 = fStack_64;
  fStack_50 = fStack_60;
  uStack_4c = uStack_68;
  fStack_48 = fStack_64;
  fStack_44 = fStack_60;
  uStack_3c = uStack_68;
  fStack_38 = fStack_64;
  fStack_34 = fStack_60;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
     (pUVar8 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar8);
    if ((__this->player != (Player *)0x0) &&
       (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      auVar30._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_9c,pUVar8);
      __this_00.m_Direction.z = (float)auStack_9c._4_4_;
      __this_00.m_Direction.y = (float)auStack_9c._0_4_;
      __this_00.m_Origin.y = (float)auStack_9c._12_4_;
      __this_00.m_Origin.x = (float)&uStack_40;
      __this_00.m_Origin.z = (float)(undefined4)uStack_8c;
      __this_00.m_Direction.x = (float)uStack_8c._4_4_;
      UVar29.y = (float)extraout_s4;
      UVar29.x = (float)extraout_s3;
      UVar29.z = extraout_s5;
      auVar30._12_4_ = extraout_s3;
      UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,UVar29,(void *)auStack_9c._8_4_);
      fVar48 = fStack_2c;
      fVar27 = fStack_30;
      fVar44 = fStack_34;
      puVar3 = PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      ray.m_Origin.y = (float)uStack_3c;
      ray.m_Origin.x = (float)uStack_40;
      ray.m_Origin.z = fStack_38;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00e97f1c();
        auVar30._4_12_ = extraout_var;
        iVar9 = *(int *)puVar3;
      }
      pUVar8 = (UnityEngine_Transform *)
               (1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 4) & 0x1f) |
               1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 8) & 0x1f));
      hitInfo = (UnityEngine_RaycastHit *)(auStack_78 + 0xc);
      pUVar49 = (UnityEngine_GameObject *)0x447a0000;
      pUVar50 = (UnityEngine_GameObject *)0x0;
      ray.m_Direction.y = fVar27;
      ray.m_Direction.x = fVar44;
      ray.m_Direction.z = fVar48;
      bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar30._0_4_,0x447a0000,pUVar8);
      if (bVar5) {
        __this_01.m_Normal.z = fVar27;
        __this_01.m_Normal.y = fVar44;
        __this_01.m_FaceID = (int)fVar48;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)pUVar49;
        __this_01.m_UV.y = (float)pUVar8;
        __this_01.m_Collider = (UnityEngine_Collider *)pUVar50;
        __this_01.m_Point.y = (float)(auStack_78 + 0xc);
        __this_01.m_Point.x = (float)(auStack_b4 + 0xc);
        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe28);
      }
      else {
        if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_b4,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,
                   __this->cameraTransform);
        fStack_a0 = (float)auStack_b4._8_4_;
        auStack_b4._12_8_ = auStack_b4._0_8_;
      }
      (__this->aimTarget).z = fStack_a0;
      (__this->aimTarget).x = (float)auStack_b4._12_4_;
      (__this->aimTarget).y = (float)auStack_b4._16_4_;
      pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(pvVar10,(void *)0x0);
      uStack_c0._0_4_ = (__this->aimTarget).x;
      uStack_c0._4_4_ = (__this->aimTarget).y;
      fStack_b8 = (__this->aimTarget).z;
      if (pvVar10 != (void *)0x0) {
        *(float *)((int)pvVar10 + 0x10) = fStack_b8;
        *(undefined8 *)((int)pvVar10 + 8) = uStack_c0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar10 + 0x14) = extraout_r0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar10 + 0x18) = extraout_r0_00;
        *(undefined4 *)((int)pvVar10 + 0x1c) = 0;
        if (__this->hitPosition != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,pvVar10);
          auVar31._0_4_ = __this->splashDamage;
          auVar31._4_12_ = extraout_var_00;
          auVar32._8_8_ = extraout_var_00._4_8_;
          auVar32._0_8_ = FPToFixed(auVar31._0_8_,0,0,3,0x20);
          ExplodeAtPoint(__this,auVar32._0_12_,(int)(__this->aimTarget).x,(int)(__this->aimTarget).y
                         ,(void *)(__this->aimTarget).z);
          pvVar10 = (void *)(__this->aimTarget).x;
          pOVar25 = __this->sparksObjectPool;
          UnityEngine.Vector3::get_one(auStack_cc,(void *)0x0);
          UVar33 = UnityEngine.Quaternion::get_identity
                             (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          if (pOVar25 != (ObjectPool *)0x0) {
            lookAtRotation.x = UVar33.w;
            lookAtRotation.y = (float)extraout_s4_00;
            lookAtRotation.z = extraout_s5_00;
            UVar34.y = (float)extraout_s7;
            UVar34.x = (float)extraout_s6;
            UVar34.w = (float)extraout_s9;
            UVar34.z = (float)extraout_s8;
            ObjectPool::CreateObject(pOVar25,UVar33._0_12_,lookAtRotation,UVar34,pvVar10);
            if ((__this->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar29 = UnityEngine.Transform::get_forward(&UStack_e8,pUVar8);
              auStack_78._8_4_ = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
              auStack_78._0_4_ = UStack_e8.klass;
              auStack_78._4_4_ = UStack_e8.monitor;
              UnityEngine.Vector3::get_normalized(UVar29,auStack_f4);
              if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                if (((__this->player != (Player *)0x0) &&
                    (pUVar11 = Player::GetTransform(__this->player,(void *)0x0),
                    pUVar11 != (UnityEngine_Transform *)0x0)) &&
                   (UVar33 = UnityEngine.Transform::get_rotation
                                       ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar11),
                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::set_rotation(pUVar8,UVar33,(void *)auStack_110._12_4_);
                  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                    if (__this->player != (Player *)0x0) {
                      Player::get_AngleV(__this->player,(void *)0x0);
                      if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar11 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this->gunfire,
                                                  (void *)0x0),
                            pUVar11 != (UnityEngine_Transform *)0x0)) {
                        UVar29 = UnityEngine.Transform::get_right
                                           ((UnityEngine_Transform *)auStack_110,pUVar11);
                        UVar29 = UnityEngine.Vector3::op_UnaryNegation
                                           (auStack_11c,UVar29,(void *)0x0);
                        axis.z = extraout_s3_00;
                        axis.x = UVar29.y;
                        axis.y = UVar29.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_12c,UVar29.x,axis,(void *)0x0);
                        if (((UnityEngine_Component *)__this->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar11 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                           pUVar11 != (UnityEngine_Transform *)0x0)) {
                          UVar34 = UnityEngine.Transform::get_rotation(&UStack_13c,pUVar11);
                          UVar33.y = (float)extraout_s5_01;
                          UVar33.x = (float)extraout_s4_01;
                          UVar33.z = (float)extraout_s6_00;
                          UVar33.w = extraout_s7_00;
                          UVar33 = UnityEngine.Quaternion::op_Multiply
                                             (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar34,UVar33,(void *)0x0);
                          if (pUVar8 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_rotation
                                      (pUVar8,UVar33,
                                       UStack_158.m_UnityRuntimeReferenceData.cachedPtr);
                            if (((UnityEngine_Component *)__this->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0),
                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                              UVar29 = UnityEngine.Transform::get_forward(&UStack_158,pUVar8);
                              auStack_84._8_4_ = UStack_158.m_UnityRuntimeReferenceData.instanceID;
                              auStack_84._0_4_ = UStack_158.klass;
                              auStack_84._4_4_ = UStack_158.monitor;
                              UnityEngine.Vector3::get_normalized
                                        (UVar29,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
                              if ((UnityEngine_Component *)__this->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                pOVar25 = __this->firelineObjectPool;
                                pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0);
                                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                  UVar29 = UnityEngine.Transform::get_position(&UStack_170,pUVar8);
                                  UVar29 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_17c,UVar29,d,(void *)0x0);
                                  b.y = (float)extraout_s4_02;
                                  b.x = (float)extraout_s3_01;
                                  b.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (apvStack_188,UVar29,b,(void *)0x0);
                                  UVar33 = UnityEngine.Quaternion::get_identity
                                                     (apvStack_198,(void *)0x0);
                                  if (((pOVar25 != (ObjectPool *)0x0) &&
                                      (lookAtRotation_00.x = UVar33.w,
                                      lookAtRotation_00.y = (float)extraout_s4_03,
                                      lookAtRotation_00.z = extraout_s5_03,
                                      rotation.y = (float)extraout_s7_01,
                                      rotation.x = (float)extraout_s6_01,
                                      rotation.w = (float)extraout_s9_00,
                                      rotation.z = (float)extraout_s8_00,
                                      pUVar49 = ObjectPool::CreateObject
                                                          (pOVar25,UVar33._0_12_,lookAtRotation_00,
                                                           rotation,apvStack_188[0]),
                                      pUVar49 != (UnityEngine_GameObject *)0x0)) &&
                                     (pUVar8 = UnityEngine.GameObject::get_transform
                                                         (pUVar49,(void *)0x0),
                                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                                    UnityEngine.Transform::Rotate
                                              (pUVar8,UVar33.x,UVar33.y,UVar33.z,(void *)0x43340000)
                                    ;
                                    bVar5 = UnityEngine.Object::op_Equality
                                                      ((void *)0x0,(UnityEngine_Object *)pUVar49,
                                                       (UnityEngine_Object *)0x0,(void *)0x0);
                                    if (bVar5) {
LAB_000c5ece:
                                      bVar5 = UnityEngine.Object::op_Inequality
                                                        ((void *)0x0,
                                                         (UnityEngine_Object *)__this->gunfireObj,
                                                         (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (!bVar5) {
                                        return;
                                      }
                                      if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (__this->gunfireObj,true,(void *)0x0);
                                        return;
                                      }
                                    }
                                    else {
                                      pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                          (pUVar49,*(void **)PTR_DAT_0127d24c);
                                      if ((pUVar12 != (UnityEngine_SpriteRenderer *)0x0) &&
                                         (pUVar8 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)pUVar12,
                                                              (void *)0x0),
                                         pUVar8 != (UnityEngine_Transform *)0x0)) {
                                        UnityEngine.Transform::Rotate
                                                  (pUVar8,UVar33.x,UVar33.y,UVar33.z,
                                                   (void *)0x42b40000);
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1b0 + 0xc),
                                                     __this->gunfire);
                                          pUVar12[1].m_UnityRuntimeReferenceData.instanceID =
                                               iStack_19c;
                                          pUVar12[1].klass = (void *)auStack_1b0._12_4_;
                                          pUVar12[1].monitor = (void *)auStack_1b0._16_4_;
                                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar29 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1b0
                                                                ,__this->gunfire);
                                            UVar29 = UnityEngine.Vector3::op_Multiply
                                                               (auStack_1bc,UVar29,d_00,(void *)0x0)
                                            ;
                                            b_00.y = (float)extraout_s4_04;
                                            b_00.x = (float)extraout_s3_02;
                                            b_00.z = extraout_s5_04;
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_1c8,UVar29,b_00,(void *)0x0);
                                            pUVar12[2].monitor = pvStack_1c0;
                                            *(undefined8 *)
                                             &pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr =
                                                 uStack_1c8;
                                            goto LAB_000c5ece;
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
LAB_000c5ef6:
  __this_17 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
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
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_278 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_274 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_270 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_254 = pUStack_270;
  fStack_258 = fStack_274;
  lStack_26c = (ulonglong)(uint)fStack_278 << 0x20;
  fStack_250 = 0.0;
  pUStack_23c = (UnityEngine_Transform *)0x0;
  fStack_284 = 0.0;
  fStack_288 = 0.0;
  fStack_290 = 0.0;
  fStack_294 = 0.0;
  fStack_29c = 0.0;
  fStack_2a0 = 0.0;
  UStack_2ac.instanceID = 0;
  UStack_2ac.cachedPtr = (void *)0x0;
  pvStack_240 = (void *)0x0;
  fStack_27c = 0.0;
  fStack_280 = 0.0;
  fStack_28c = 0.0;
  fStack_298 = 0.0;
  fStack_2a4 = 0.0;
  fStack_264 = fStack_274;
  pUStack_260 = pUStack_270;
  fStack_25c = fStack_278;
  fStack_24c = fStack_278;
  fStack_248 = fStack_274;
  pUStack_244 = pUStack_270;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 == (GameApp *)0x0) ||
     (__this_18 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_18 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_18,__this_17->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_17->gunfireObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar5) {
    if (__this_17->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(__this_17->gunfireObj,true,(void *)0x0);
  }
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,*(void **)PTR_DAT_0127d274);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_19,(void *)0x0);
  __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_20 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_20,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_250 = 0.0;
  }
  else {
    _memset(&fStack_250,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_2b4,method_00);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar35._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_2bc,method_00);
  auVar35._8_8_ = extraout_d1;
  auVar36._4_12_ = auVar35._4_12_;
  auVar36._0_4_ = pvStack_2b8;
  uVar45 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uStack_2c4 = 0;
  pvStack_2c8 = (void *)0x0;
  auVar37._0_8_ = FloatVectorSub(uVar45,auVar36._0_8_,2,0x20);
  auVar37._8_8_ = extraout_d1;
  uStack_2c0 = 0;
  UnityEngine.Vector3::_ctor
            (auVar37._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_2c8);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_2e0 + 0xc),auVar37._0_12_,__this_19);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2e0,pUVar8);
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_05;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_2ec,UVar29,b_01,(void *)0x0);
  fStack_280 = fStack_2e4;
  fStack_288 = fStack_2ec;
  fStack_284 = fStack_2e8;
  UnityEngine.Vector3::get_normalized(UVar29,&UStack_304.m_UnityRuntimeReferenceData.cachedPtr);
  UVar29 = UnityEngine.Transform::get_position(&UStack_304,pUVar8);
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_310,UVar29,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_06;
  UVar29 = UnityEngine.Vector3::op_Addition(&pvStack_31c,UVar29,b_02,(void *)0x0);
  __this_02.m_Direction.z = (float)uStack_2f4;
  __this_02.m_Direction.y = (float)UStack_304.m_UnityRuntimeReferenceData.cachedPtr;
  __this_02.m_Origin.y = (float)pvStack_31c;
  __this_02.m_Origin.x = (float)&fStack_250;
  __this_02.m_Origin.z = (float)(undefined4)uStack_318;
  __this_02.m_Direction.x = (float)uStack_318._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_05;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_02,UVar29,direction,pvStack_2f0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_27c = 0.0;
  }
  else {
    _memset(&fStack_27c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_334 + 0xc),pUVar8);
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_334,pUVar8);
  b_03.y = (float)extraout_s4_07;
  b_03.x = (float)extraout_s3_06;
  b_03.z = extraout_s5_07;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_340,UVar29,b_03,(void *)0x0);
  fStack_28c = fStack_338;
  fStack_294 = fStack_340;
  fStack_290 = fStack_33c;
  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_34c);
  UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_358,UVar29,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_08;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_08;
  auVar38._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_364,UVar29,b_04,(void *)0x0);
  auVar38._12_4_ = extraout_s3_08;
  auVar1._4_4_ = uStack_354;
  auVar1._0_4_ = uStack_358;
  auVar1._8_4_ = uStack_350;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffb74;
  auVar1._20_4_ = in_stack_fffffb78;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m_Point.y = (float)uStack_364;
  __this_03.m_Point.x = (float)&fStack_27c;
  __this_03.m_Point.z = (float)(undefined4)uStack_360;
  __this_03.m_Normal.x = (float)uStack_360._4_4_;
  __this_03.m_Normal.y = (float)auVar1._0_4_;
  __this_03.m_Normal.z = (float)auVar1._4_4_;
  __this_03.m_FaceID = auVar1._8_4_;
  __this_03.m_Distance = (float)auVar1._12_4_;
  __this_03.m_UV.x = (float)auVar1._16_4_;
  __this_03.m_UV.y = (float)auVar1._20_4_;
  __this_03.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_03,auVar38._0_12_,in_stack_fffffb7c);
  pUVar11 = pUStack_23c;
  pvVar46 = pvStack_240;
  pUVar8 = pUStack_244;
  fVar44 = fStack_248;
  puVar4 = PTR_DAT_0127cc1c;
  fVar27 = auVar38._0_4_;
  iVar9 = *(int *)PTR_DAT_0127cc1c;
  ray_00.m_Origin.y = fStack_24c;
  ray_00.m_Origin.x = fStack_250;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    fVar27 = (float)func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
  }
  iVar14 = *(int *)(iVar9 + 0x50);
  iVar9 = 0x447a0000;
  uVar7 = 0;
  pvVar15 = (void *)(1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar14 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar14 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar14 + 0x40) & 0x1f)
                    );
  ray_00.m_Direction.y = (float)pvVar46;
  ray_00.m_Direction.x = (float)pUVar8;
  ray_00.m_Direction.z = (float)pUVar11;
  ray_00.m_Origin.z = fVar44;
  pvVar16 = UnityEngine.Physics::RaycastAll((void *)0x0,ray_00,fVar27,0x447a0000,pvVar15);
  if (pvVar16 == (void *)0x0) goto LAB_000c6d92;
  fVar44 = 1e+06;
  pfVar26 = (float *)((int)pvVar16 + 0x10);
  uVar45 = 0;
  uVar22 = extraout_r3_00;
  for (uVar24 = 0; (int)uVar24 < *(int *)((int)pvVar16 + 0xc); uVar24 = uVar24 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar47 = extraout_r2;
      uVar23 = extraout_r3_01;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar47 = extraout_r2_00;
        uVar23 = extraout_r3_02;
      }
      __this_11.m_Normal.z = (float)pvVar46;
      __this_11.m_Normal.y = (float)pUVar8;
      __this_11.m_FaceID = (int)pUVar11;
      __this_11.m_Distance = (float)iVar9;
      __this_11.m_UV.x = (float)pvVar15;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar26;
      __this_11.m_Normal.x = (float)uVar23;
      __this_11.m_Point.z = (float)uVar47;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffb7c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar49 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar49 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar14 = UnityEngine.GameObject::get_layer(pUVar49,(void *)0x0);
      iVar19 = *(int *)puVar4;
      uVar47 = extraout_r2_01;
      uVar23 = extraout_r3_03;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
        uVar47 = extraout_r2_02;
        uVar23 = extraout_r3_04;
      }
      if (iVar14 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar47 = extraout_r2_03;
        uVar23 = extraout_r3_05;
      }
      __this_12.m_Normal.z = (float)pvVar46;
      __this_12.m_Normal.y = (float)pUVar8;
      __this_12.m_FaceID = (int)pUVar11;
      __this_12.m_Distance = (float)iVar9;
      __this_12.m_UV.x = (float)pvVar15;
      __this_12.m_UV.y = (float)uVar7;
      __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
      __this_12.m_Point.y = 0.0;
      __this_12.m_Point.x = (float)pfVar26;
      __this_12.m_Normal.x = (float)uVar23;
      __this_12.m_Point.z = (float)uVar47;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_12,in_stack_fffffb7c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar49 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar49 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar49,(void *)0x0);
      iVar14 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
      if (__this_17->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_21 = GameWorld::GetRemotePlayerByUserID(__this_17->gameWorld,iVar14,(void *)0x0);
      uVar22 = extraout_r3_06;
      if (__this_21 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_21,__this_17->player,(void *)0x0);
        uVar22 = extraout_r3_07;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_370,(void *)0x0);
      uVar47 = extraout_r2_04;
      uVar23 = extraout_r3_08;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar47 = extraout_r2_05;
        uVar23 = extraout_r3_09;
      }
      __this_13.m_Normal.z = (float)pvVar46;
      __this_13.m_Normal.y = (float)pUVar8;
      __this_13.m_FaceID = (int)pUVar11;
      __this_13.m_Distance = (float)iVar9;
      __this_13.m_UV.x = (float)pvVar15;
      __this_13.m_UV.y = (float)uVar7;
      __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
      __this_13.m_Point.y = 0.0;
      __this_13.m_Point.x = (float)pfVar26;
      __this_13.m_Normal.x = (float)uVar23;
      __this_13.m_Point.z = (float)uVar47;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffb7c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar49 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar49 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar14 = UnityEngine.GameObject::get_layer(pUVar49,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this_17->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_17->gunfire,(void *)0x0);
      if (iVar14 == iVar19) {
        uVar47 = extraout_r2_06;
        uVar22 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar47 = extraout_r2_07;
          uVar22 = extraout_r3_11;
        }
        __this_15.m_Normal.z = (float)pvVar46;
        __this_15.m_Normal.y = (float)pUVar8;
        __this_15.m_FaceID = (int)pUVar11;
        __this_15.m_Distance = (float)iVar9;
        __this_15.m_UV.x = (float)pvVar15;
        __this_15.m_UV.y = (float)uVar7;
        __this_15.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
        __this_15.m_Point.y = 0.0;
        __this_15.m_Point.x = (float)pfVar26;
        __this_15.m_Normal.x = (float)uVar22;
        __this_15.m_Point.z = (float)uVar47;
        pUVar18 = UnityEngine.RaycastHit::get_collider(__this_15,in_stack_fffffb7c);
        if (((pUVar18 == (UnityEngine_Collider *)0x0) ||
            (pUVar8 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar18,(void *)0x0),
            pUVar8 == (UnityEngine_Transform *)0x0)) ||
           (UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_388 + 0xc),pUVar8),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar46 = (void *)0x0;
        pUVar8 = pUStack_374;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_388,UVar29,method_01);
        uVar22 = extraout_r3_12;
        pvVar28 = (void *)auStack_388._0_4_;
      }
      else {
        uVar22 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = extraout_r3_13;
        }
        __this_14.m_Normal.z = (float)pvVar46;
        __this_14.m_Normal.y = (float)pUVar8;
        __this_14.m_FaceID = (int)pUVar11;
        __this_14.m_Distance = (float)iVar9;
        __this_14.m_UV.x = (float)pvVar15;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
        __this_14.m_Point.y = (float)pfVar26;
        __this_14.m_Point.x = (float)&UStack_3a0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar22 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
        UVar29 = UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffb7c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar46 = (void *)0x0;
        pUVar8 = pUStack_38c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_3a0,UVar29,method_01);
        uVar22 = extraout_r3_14;
        pvVar28 = UStack_3a0.klass;
      }
      if ((float)pvVar28 < 0.0) {
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = extraout_r3_15;
        }
        __this_16.m_Normal.z = (float)pvVar46;
        __this_16.m_Normal.y = (float)pUVar8;
        __this_16.m_FaceID = (int)pUVar11;
        __this_16.m_Distance = (float)iVar9;
        __this_16.m_UV.x = (float)pvVar15;
        __this_16.m_UV.y = (float)uVar7;
        __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
        __this_16.m_Point.y = (float)pfVar26;
        __this_16.m_Point.x = (float)&UStack_3b8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_16.m_Point.z = (float)(int)((ulonglong)uVar22 << 0x20);
        __this_16.m_Normal.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb7c);
        if (((UnityEngine_Component *)__this_17->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_17->gunfire,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar29 = UnityEngine.Transform::get_position(&UStack_3b8,pUVar8);
        pvVar15 = (void *)0x0;
        b_05.y = (float)extraout_s4_09;
        b_05.x = (float)extraout_s3_09;
        b_05.z = extraout_s5_09;
        pUVar8 = pUStack_3a4;
        pvVar46 = UStack_3b8.klass;
        pUVar11 = UStack_3b8.monitor;
        iVar9 = UStack_3b8.m_UnityRuntimeReferenceData.instanceID;
        UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_3c4,UVar29,b_05,(void *)0x0);
        fStack_298 = fStack_3bc;
        fStack_2a0 = fStack_3c4;
        fStack_29c = fStack_3c0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar29,&fStack_2a0);
        uVar22 = extraout_r3_16;
        if (extraout_r0_01 < fVar44) {
          if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar22 = extraout_r3_17;
          }
          lStack_26c = *(longlong *)(pfVar26 + 4);
          fStack_258 = pfVar26[9];
          pUStack_254 = (UnityEngine_Transform *)pfVar26[10];
          fStack_27c = *pfVar26;
          fStack_278 = pfVar26[1];
          fStack_274 = pfVar26[2];
          pUStack_270 = (UnityEngine_Transform *)pfVar26[3];
          fStack_25c = (float)((ulonglong)*(undefined8 *)(pfVar26 + 7) >> 0x20);
          fStack_264 = (float)*(undefined8 *)(pfVar26 + 6);
          pUStack_260 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar26 + 6) >> 0x20);
          fVar44 = extraout_r0_01;
        }
      }
    }
    pfVar26 = pfVar26 + 0xb;
  }
  __this_04.m_Normal.z = (float)pvVar46;
  __this_04.m_Normal.y = (float)pUVar8;
  __this_04.m_FaceID = (int)pUVar11;
  __this_04.m_Distance = (float)iVar9;
  __this_04.m_UV.x = (float)pvVar15;
  __this_04.m_UV.y = (float)uVar7;
  __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
  __this_04.m_Point.y = (float)&fStack_27c;
  __this_04.m_Point.x = (float)&uStack_3d0;
  __this_04.m_Point.z = (float)(int)((ulonglong)uVar22 << 0x20);
  __this_04.m_Normal.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffb7c);
  (__this_17->aimTarget).z = fStack_3c8;
  (__this_17->aimTarget).x = (float)(undefined4)uStack_3d0;
  (__this_17->aimTarget).y = (float)uStack_3d0._4_4_;
  if (__this_17->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar44 = (__this_17->aimTarget).z;
  UVar29 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_3dc,__this_17->gunfire);
  uVar47 = 0;
  b_06.y = (float)extraout_s4_10;
  b_06.x = (float)extraout_s3_10;
  b_06.z = extraout_s5_10;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&UStack_3e8,UVar29,b_06,(void *)0x0);
  fStack_2a4 = fStack_3e0;
  UStack_2ac = UStack_3e8;
  UnityEngine.Vector3::get_normalized(UVar29,auStack_3f4);
  __this_05.m_Normal.z = (float)auStack_3dc._0_4_;
  __this_05.m_Normal.y = fVar44;
  __this_05.m_FaceID = auStack_3dc._4_4_;
  __this_05.m_Distance = (float)auStack_3dc._8_4_;
  __this_05.m_UV.x = (float)uVar47;
  __this_05.m_UV.y = (float)uVar7;
  __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
  __this_05.m_Point.y = 0.0;
  __this_05.m_Point.x = (float)&fStack_27c;
  __this_05.m_Normal.x = (float)extraout_r3_18;
  __this_05.m_Point.z = (float)extraout_r2_08;
  pUVar18 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb7c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_06.m_Normal.z = (float)auStack_3dc._0_4_;
    __this_06.m_Normal.y = fVar44;
    __this_06.m_FaceID = auStack_3dc._4_4_;
    __this_06.m_Distance = (float)auStack_3dc._8_4_;
    __this_06.m_UV.x = (float)uVar47;
    __this_06.m_UV.y = (float)uVar7;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)&fStack_27c;
    __this_06.m_Normal.x = (float)extraout_r3_19;
    __this_06.m_Point.z = (float)extraout_r2_09;
    pUVar18 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffb7c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar46 = (void *)auStack_3dc._0_4_;
    pvVar15 = (void *)auStack_3dc._4_4_;
    iVar9 = auStack_3dc._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar46 = (void *)auStack_3dc._0_4_;
      pvVar15 = (void *)auStack_3dc._4_4_;
      iVar9 = auStack_3dc._8_4_;
    }
    __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar18,(void *)0x0)
    ;
    if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
       pSVar20 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar20,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_23 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
      if ((__this_23 == (GameWorld *)0x0) ||
         (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar20,(void *)0x0),
         __this_24 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar21 = Enemy::GetState(__this_24,(void *)0x0);
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar2;
      }
      if (pEVar21 != *(EnemyState **)(*(int *)(iVar14 + 0x50) + 0x14)) {
        if (pvVar10 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_238,8,pvVar10);
        iVar14 = (*(code *)*puStack_234)(pvStack_238,__this_24);
        if (iVar14 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar10,(PenerateHitInfo *)__this_24,*(void **)PTR_DAT_0127d268);
          __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar39._12_4_ = 0;
          auVar39._0_12_ = extraout_var_01;
          auVar39 = auVar39 << 0x20;
          DamageProperty::_ctor(__this_25,(void *)0x0);
          if (__this_25 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar40._4_12_ = auVar39._4_12_;
          auVar40._0_4_ = __this_17->damage;
          uVar45 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
          __this_25->damage = (int)uVar45;
          iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_25->criticalAttack = iVar14 < 0x50;
          __this_07.m_Normal.z = (float)pvVar46;
          __this_07.m_Normal.y = fVar44;
          __this_07.m_FaceID = (int)pvVar15;
          __this_07.m_Distance = (float)iVar9;
          __this_07.m_UV.x = (float)uVar47;
          __this_07.m_UV.y = (float)uVar7;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
          __this_07.m_Point.y = (float)&fStack_27c;
          __this_07.m_Point.x = (float)&uStack_400;
          __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
          __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb7c);
          (__this_25->hitpoint).z = fStack_3f8;
          (__this_25->hitpoint).x = (float)(undefined4)uStack_400;
          (__this_25->hitpoint).y = (float)uStack_400._4_4_;
          __this_25->isLocal = true;
          __this_25->wType = 7;
          Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
        }
      }
    }
    else {
      iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if (iVar14 == *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 == (GameApp *)0x0) ||
           (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        if (bVar5) {
          fVar44 = __this_17->damage;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
          iVar14 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
          func_0x00e97d5c(&pvStack_238,6,__this_17);
          bVar6 = (*(code *)*puStack_234)(pvStack_238);
          uVar45 = FPToFixed((ulonglong)(uint)fVar44,0,0,3,0x20);
          __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar44 = (float)(uint)bVar6;
          pvVar46 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar45,iVar14,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_26 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
          if (__this_26 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(__this_26,__this_22,(void *)0x0);
        }
      }
      else {
LAB_000c6a96:
        iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
        iVar19 = *(int *)puVar4;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar4;
        }
        if (iVar14 == *(int *)(*(int *)(iVar19 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar14 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if (iVar14 == 9) {
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
            iVar14 = CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
            fVar44 = __this_17->damage;
            func_0x00e97d5c(&pvStack_238,6);
            bVar6 = (*(code *)*puStack_234)(pvStack_238);
            uVar45 = FPToFixed(CONCAT44((int)((ulonglong)uVar45 >> 0x20),fVar44),0,0,3,0x20);
            __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar44 = (float)(uint)bVar6;
            pvVar46 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_22,(short)uVar45,iVar14,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 == (GameApp *)0x0) ||
               (__this_26 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
               __this_26 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar10,(void *)0x0);
    __this_08.m_Normal.z = (float)pvVar46;
    __this_08.m_Normal.y = fVar44;
    __this_08.m_FaceID = (int)pvVar15;
    __this_08.m_Distance = (float)iVar9;
    __this_08.m_UV.x = (float)uVar47;
    __this_08.m_UV.y = (float)uVar7;
    __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
    __this_08.m_Point.y = (float)&fStack_27c;
    __this_08.m_Point.x = (float)&uStack_40c;
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_08,in_stack_fffffb7c);
    if (pvVar10 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar10 + 0x10) = uStack_404;
    *(undefined8 *)((int)pvVar10 + 8) = uStack_40c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar10 + 0x14) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar10 + 0x18) = extraout_r0_03;
    *(undefined4 *)((int)pvVar10 + 0x1c) = 0;
    if (__this_17->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_238,0x16);
    (*(code *)*puStack_234)(pvStack_238,pvVar10);
    __this_09.m_Normal.z = (float)pvVar46;
    __this_09.m_Normal.y = fVar44;
    __this_09.m_FaceID = (int)pvVar15;
    __this_09.m_Distance = (float)iVar9;
    __this_09.m_UV.x = (float)uVar47;
    __this_09.m_UV.y = (float)uVar7;
    __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
    __this_09.m_Point.y = (float)&fStack_27c;
    __this_09.m_Point.x = (float)&UStack_424.m_UnityRuntimeReferenceData.cachedPtr;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
    auVar41._0_12_ = UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffb7c);
    auVar41._12_4_ = extraout_s3_11;
    auVar42._4_12_ = auVar41._4_12_;
    auVar42._0_4_ = __this_17->splashDamage;
    auVar43._8_8_ = auVar41._8_8_;
    auVar43._0_8_ = FPToFixed(auVar42._0_8_,0,0,3,0x20);
    ExplodeAtPoint(__this_17,auVar43._0_12_,(int)UStack_424.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_414,pvStack_410);
  }
  if ((UnityEngine_Component *)__this_17->gunfire != (UnityEngine_Component *)0x0) {
    pOVar25 = __this_17->firelineObjectPool;
    pUVar8 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this_17->gunfire,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position(&UStack_424,pUVar8);
      UVar29 = UnityEngine.Vector3::op_Multiply(auStack_430,UVar29,d_03,(void *)0x0);
      b_07.y = (float)extraout_s4_11;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_11;
      UnityEngine.Vector3::op_Addition(apvStack_43c,UVar29,b_07,(void *)0x0);
      UVar33 = UnityEngine.Quaternion::get_identity
                         (&UStack_458.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar25 != (ObjectPool *)0x0) {
        pvVar10 = (void *)0x0;
        lookAtRotation_01.x = UVar33.w;
        lookAtRotation_01.y = (float)extraout_s4_12;
        lookAtRotation_01.z = extraout_s5_12;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar49 = ObjectPool::CreateObject
                            (pOVar25,UVar33._0_12_,lookAtRotation_01,rotation_00,apvStack_43c[0]);
        if ((pUVar49 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar49,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar8,UVar33.x,UVar33.y,UVar33.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar49,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            __this_17->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_17->lastAttackTime = extraout_r0_04;
            Weapon::SetLastAttackTimeShared((Weapon *)__this_17,(void *)0x0);
            return;
          }
          pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar49,*(void **)PTR_DAT_0127d24c);
          if ((pUVar12 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar12,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar8,UVar33.x,UVar33.y,UVar33.z,(void *)0x42b40000);
            if (__this_17->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_458,__this_17->gunfire);
              pUVar12[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_458.m_UnityRuntimeReferenceData.instanceID;
              pUVar12[1].klass = UStack_458.klass;
              pUVar12[1].monitor = UStack_458.monitor;
              __this_10.m_Normal.z = (float)uStack_3f0;
              __this_10.m_Normal.y = (float)uVar7;
              __this_10.m_FaceID = uStack_3ec;
              __this_10.m_Distance = (float)UStack_458.m_UnityRuntimeReferenceData.cachedPtr;
              __this_10.m_UV.x = (float)uStack_448;
              __this_10.m_UV.y = (float)uStack_444;
              __this_10.m_Collider = (UnityEngine_Collider *)uStack_440;
              __this_10.m_Point.y = (float)&fStack_27c;
              __this_10.m_Point.x = (float)&uStack_464;
              __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
              __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_10,pvVar10);
              pUVar12[2].monitor = pvStack_45c;
              *(undefined8 *)&pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_464;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar9 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar9 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar9 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar9 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar9 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar9 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar9 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar9 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar9 + 0xa4) = 0x3f000000;
  __this_27 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_27,(void *)0x0);
  *(Timer **)(iVar9 + 0xa8) = __this_27;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar9 + 0xbc) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar9 + 0xc0) = pvVar10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}
