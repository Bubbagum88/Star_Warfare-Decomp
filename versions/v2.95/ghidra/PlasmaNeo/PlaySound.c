// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlasmaNeo__PlaySound (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc1864

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::PlaySound(PlasmaNeo *__this,void *method)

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
  AudioManager *__this_17;
  UnityEngine_Transform *pUVar8;
  PlasmaNeo *pPVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  void *pvVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_SpriteRenderer *pUVar13;
  GameApp *pGVar14;
  UserState *__this_18;
  UnityEngine_Camera *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_GUILayer *method_00;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  GameMode *pGVar18;
  UnityEngine_Collider *pUVar19;
  int iVar20;
  System_String *pSVar21;
  RemotePlayer *__this_21;
  UnityEngine_Transform *method_01;
  float extraout_r0_01;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar22;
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
  uint uVar23;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar24;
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
  uint uVar25;
  ObjectPool *pOVar26;
  float *pfVar27;
  float fVar28;
  UnityEngine_Vector3 UVar30;
  undefined4 extraout_s3;
  undefined1 auVar31 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  UnityEngine_Quaternion UVar34;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar35;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined8 extraout_d1;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  void *pvVar29;
  undefined1 auVar38 [16];
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_11;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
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
  float fVar45;
  undefined8 uVar46;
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
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar47;
  undefined4 uVar48;
  undefined4 in_stack_fffffb44;
  undefined4 in_stack_fffffb48;
  void *in_stack_fffffb4c;
  undefined8 uStack_494;
  void *pvStack_48c;
  UnityEngine_Transform UStack_488;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  void *apvStack_46c [3];
  undefined1 auStack_460 [12];
  UnityEngine_Transform UStack_454;
  int iStack_444;
  void *pvStack_440;
  undefined8 uStack_43c;
  undefined4 uStack_434;
  undefined8 uStack_430;
  float fStack_428;
  undefined1 auStack_424 [4];
  undefined4 uStack_420;
  undefined4 uStack_41c;
  UnityEngine_ReferenceData UStack_418;
  float fStack_410;
  undefined1 auStack_40c [12];
  undefined8 uStack_400;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  UnityEngine_Transform UStack_3e8;
  UnityEngine_Transform *pUStack_3d4;
  UnityEngine_Transform UStack_3d0;
  UnityEngine_Transform *pUStack_3bc;
  undefined1 auStack_3b8 [20];
  UnityEngine_Transform *pUStack_3a4;
  undefined1 auStack_3a0 [12];
  undefined4 uStack_394;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined1 auStack_37c [12];
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  undefined1 auStack_364 [24];
  void *pvStack_34c;
  undefined8 uStack_348;
  undefined1 auStack_340 [12];
  UnityEngine_Transform UStack_334;
  undefined4 uStack_324;
  void *pvStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  undefined1 auStack_310 [24];
  void *pvStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined1 auStack_2ec [4];
  void *pvStack_2e8;
  undefined1 auStack_2e4 [8];
  UnityEngine_ReferenceData UStack_2dc;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  UnityEngine_Transform *pUStack_2a0;
  longlong lStack_29c;
  float fStack_294;
  UnityEngine_Transform *pUStack_290;
  float fStack_28c;
  float fStack_288;
  UnityEngine_Transform *pUStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  UnityEngine_Transform *pUStack_274;
  void *pvStack_270;
  UnityEngine_Transform *pUStack_26c;
  void *pvStack_268;
  undefined4 *puStack_264;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Transform *pUVar49;
  UnityEngine_AudioSource *pUVar50;
  void *in_stack_fffffdfc;
  undefined8 uStack_1f4;
  void *pvStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined1 auStack_1dc [20];
  int iStack_1c8;
  void *apvStack_1c4 [4];
  void *apvStack_1b4 [3];
  undefined1 auStack_1a8 [12];
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_184;
  UnityEngine_Transform UStack_168;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [28];
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined1 auStack_f8 [12];
  undefined8 uStack_ec;
  float fStack_e4;
  undefined1 auStack_e0 [20];
  float fStack_cc;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [16];
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Transform *pUStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  void *apvStack_24 [3];
  
  if (cRam0141caa8 == '\0') {
    uVar7 = func_0x00e8f1d0(0x62b);
    *(undefined4 *)PTR_DAT_0127d500 = uVar7;
    cRam0141caa8 = '\x01';
  }
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar5 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar5) {
      return;
    }
    __this_17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((__this->player != (Player *)0x0) &&
        (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar8 != (UnityEngine_Transform *)0x0)) &&
       (UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_24,pUVar8),
       __this_17 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_17,*(System_String **)PTR_DAT_0127d500,UVar30,apvStack_24[0])
      ;
      if (__this->playSoundTimer != (Timer *)0x0) {
        Timer::Do(__this->playSoundTimer,(void *)0x0);
        return;
      }
    }
  }
  pPVar9 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141caac == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141caac = '\x01';
  }
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_8c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  uStack_88 = 0;
  pUStack_58 = (UnityEngine_Transform *)0x0;
  auStack_a4._0_4_ = (void *)0x0;
  auStack_a4._4_4_ = (void *)0x0;
  auStack_b0._0_4_ = (void *)0x0;
  auStack_b0._4_4_ = (void *)0x0;
  fStack_5c = 0.0;
  auStack_a4._8_4_ = 0;
  auStack_b0._8_4_ = 0;
  auStack_a4._12_4_ = 0;
  uStack_84 = uStack_94;
  fStack_80 = fStack_90;
  fStack_7c = fStack_8c;
  uStack_78 = uStack_94;
  fStack_74 = fStack_90;
  fStack_70 = fStack_8c;
  uStack_68 = uStack_94;
  fStack_64 = fStack_90;
  fStack_60 = fStack_8c;
  Weapon::CreateTrajectory((Weapon *)pPVar9,(void *)0x0);
  if (((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) &&
     (pUVar8 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c8 + 0xc),pUVar8);
    if ((pPVar9->player != (Player *)0x0) &&
       (pUVar8 = Player::GetTransform(pPVar9->player,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      auVar31._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_c8,pUVar8);
      __this_00.m_Direction.z = (float)auStack_c8._4_4_;
      __this_00.m_Direction.y = (float)auStack_c8._0_4_;
      __this_00.m_Origin.y = (float)auStack_c8._12_4_;
      __this_00.m_Origin.x = (float)&uStack_6c;
      __this_00.m_Origin.z = (float)(undefined4)uStack_b8;
      __this_00.m_Direction.x = (float)uStack_b8._4_4_;
      UVar30.y = (float)extraout_s4;
      UVar30.x = (float)extraout_s3;
      UVar30.z = extraout_s5;
      auVar31._12_4_ = extraout_s3;
      UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar30,(void *)auStack_c8._8_4_);
      pUVar8 = pUStack_58;
      fVar28 = fStack_5c;
      fVar45 = fStack_60;
      puVar3 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      ray.m_Origin.y = (float)uStack_68;
      ray.m_Origin.x = (float)uStack_6c;
      ray.m_Origin.z = fStack_64;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00e97f1c();
        auVar31._4_12_ = extraout_var;
        iVar10 = *(int *)puVar3;
      }
      pUVar11 = (UnityEngine_GameObject *)
                (1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 4) & 0x1f) |
                1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 8) & 0x1f));
      hitInfo = (UnityEngine_RaycastHit *)(auStack_a4 + 0xc);
      pUVar49 = (UnityEngine_Transform *)0x447a0000;
      pUVar50 = (UnityEngine_AudioSource *)0x0;
      ray.m_Direction.y = fVar28;
      ray.m_Direction.x = fVar45;
      ray.m_Direction.z = (float)pUVar8;
      bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,pUVar11)
      ;
      if (bVar5) {
        __this_01.m_Normal.z = fVar28;
        __this_01.m_Normal.y = fVar45;
        __this_01.m_FaceID = (int)pUVar8;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)pUVar49;
        __this_01.m_UV.y = (float)pUVar11;
        __this_01.m_Collider = (UnityEngine_Collider *)pUVar50;
        __this_01.m_Point.y = (float)(auStack_a4 + 0xc);
        __this_01.m_Point.x = (float)(auStack_e0 + 0xc);
        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdfc);
      }
      else {
        if (pPVar9->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_e0,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,
                   pPVar9->cameraTransform);
        fStack_cc = (float)auStack_e0._8_4_;
        auStack_e0._12_8_ = auStack_e0._0_8_;
      }
      (pPVar9->aimTarget).z = fStack_cc;
      (pPVar9->aimTarget).x = (float)auStack_e0._12_4_;
      (pPVar9->aimTarget).y = (float)auStack_e0._16_4_;
      pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(pvVar12,(void *)0x0);
      uStack_ec._0_4_ = (pPVar9->aimTarget).x;
      uStack_ec._4_4_ = (pPVar9->aimTarget).y;
      fStack_e4 = (pPVar9->aimTarget).z;
      if (pvVar12 != (void *)0x0) {
        *(float *)((int)pvVar12 + 0x10) = fStack_e4;
        *(undefined8 *)((int)pvVar12 + 8) = uStack_ec;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar12 + 0x14) = extraout_r0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar12 + 0x18) = extraout_r0_00;
        *(undefined4 *)((int)pvVar12 + 0x1c) = 0;
        if (pPVar9->hitPosition != (void *)0x0) {
          func_0x00e97d5c(&uStack_54,0x16);
          (*(code *)*puStack_50)(uStack_54,pvVar12);
          auVar32._0_4_ = pPVar9->splashDamage;
          auVar32._4_12_ = extraout_var_00;
          auVar33._8_8_ = extraout_var_00._4_8_;
          auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
          ExplodeAtPoint(pPVar9,auVar33._0_12_,(int)(pPVar9->aimTarget).x,(int)(pPVar9->aimTarget).y
                         ,(void *)(pPVar9->aimTarget).z);
          pvVar12 = (void *)(pPVar9->aimTarget).x;
          pOVar26 = pPVar9->sparksObjectPool;
          UnityEngine.Vector3::get_one(auStack_f8,(void *)0x0);
          UVar34 = UnityEngine.Quaternion::get_identity
                             (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          if (pOVar26 != (ObjectPool *)0x0) {
            lookAtRotation.x = UVar34.w;
            lookAtRotation.y = (float)extraout_s4_00;
            lookAtRotation.z = extraout_s5_00;
            UVar35.y = (float)extraout_s7;
            UVar35.x = (float)extraout_s6;
            UVar35.w = (float)extraout_s9;
            UVar35.z = (float)extraout_s8;
            ObjectPool::CreateObject(pOVar26,UVar34._0_12_,lookAtRotation,UVar35,pvVar12);
            if ((pPVar9->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(pPVar9->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar30 = UnityEngine.Transform::get_forward(&UStack_114,pUVar8);
              auStack_a4._8_4_ = UStack_114.m_UnityRuntimeReferenceData.instanceID;
              auStack_a4._0_4_ = UStack_114.klass;
              auStack_a4._4_4_ = UStack_114.monitor;
              UnityEngine.Vector3::get_normalized(UVar30,auStack_120);
              if ((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) {
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
                if (((pPVar9->player != (Player *)0x0) &&
                    (pUVar49 = Player::GetTransform(pPVar9->player,(void *)0x0),
                    pUVar49 != (UnityEngine_Transform *)0x0)) &&
                   (UVar34 = UnityEngine.Transform::get_rotation
                                       ((UnityEngine_Transform *)(auStack_13c + 0xc),pUVar49),
                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::set_rotation(pUVar8,UVar34,(void *)auStack_13c._12_4_);
                  if ((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
                    if (pPVar9->player != (Player *)0x0) {
                      Player::get_AngleV(pPVar9->player,(void *)0x0);
                      if (((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar49 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)pPVar9->gunfire,
                                                  (void *)0x0),
                            pUVar49 != (UnityEngine_Transform *)0x0)) {
                        UVar30 = UnityEngine.Transform::get_right
                                           ((UnityEngine_Transform *)auStack_13c,pUVar49);
                        UVar30 = UnityEngine.Vector3::op_UnaryNegation
                                           (auStack_148,UVar30,(void *)0x0);
                        axis.z = extraout_s3_00;
                        axis.x = UVar30.y;
                        axis.y = UVar30.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_158,UVar30.x,axis,(void *)0x0);
                        if (((UnityEngine_Component *)pPVar9->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar49 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)pPVar9->gunfire,
                                                 (void *)0x0),
                           pUVar49 != (UnityEngine_Transform *)0x0)) {
                          UVar35 = UnityEngine.Transform::get_rotation(&UStack_168,pUVar49);
                          UVar34.y = (float)extraout_s5_01;
                          UVar34.x = (float)extraout_s4_01;
                          UVar34.z = (float)extraout_s6_00;
                          UVar34.w = extraout_s7_00;
                          UVar34 = UnityEngine.Quaternion::op_Multiply
                                             (&UStack_184.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar35,UVar34,(void *)0x0);
                          if (pUVar8 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_rotation
                                      (pUVar8,UVar34,
                                       UStack_184.m_UnityRuntimeReferenceData.cachedPtr);
                            if (((UnityEngine_Component *)pPVar9->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar9->gunfire,
                                                    (void *)0x0),
                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                              UVar30 = UnityEngine.Transform::get_forward(&UStack_184,pUVar8);
                              auStack_b0._8_4_ = UStack_184.m_UnityRuntimeReferenceData.instanceID;
                              auStack_b0._0_4_ = UStack_184.klass;
                              auStack_b0._4_4_ = UStack_184.monitor;
                              UnityEngine.Vector3::get_normalized
                                        (UVar30,&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr);
                              if ((UnityEngine_Component *)pPVar9->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                pOVar26 = pPVar9->firelineObjectPool;
                                pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar9->gunfire,
                                                    (void *)0x0);
                                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                  UVar30 = UnityEngine.Transform::get_position(&UStack_19c,pUVar8);
                                  UVar30 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_1a8,UVar30,d,(void *)0x0);
                                  b.y = (float)extraout_s4_02;
                                  b.x = (float)extraout_s3_01;
                                  b.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (apvStack_1b4,UVar30,b,(void *)0x0);
                                  UVar34 = UnityEngine.Quaternion::get_identity
                                                     (apvStack_1c4,(void *)0x0);
                                  if (((pOVar26 != (ObjectPool *)0x0) &&
                                      (lookAtRotation_00.x = UVar34.w,
                                      lookAtRotation_00.y = (float)extraout_s4_03,
                                      lookAtRotation_00.z = extraout_s5_03,
                                      rotation.y = (float)extraout_s7_01,
                                      rotation.x = (float)extraout_s6_01,
                                      rotation.w = (float)extraout_s9_00,
                                      rotation.z = (float)extraout_s8_00,
                                      pUVar11 = ObjectPool::CreateObject
                                                          (pOVar26,UVar34._0_12_,lookAtRotation_00,
                                                           rotation,apvStack_1b4[0]),
                                      pUVar11 != (UnityEngine_GameObject *)0x0)) &&
                                     (pUVar8 = UnityEngine.GameObject::get_transform
                                                         (pUVar11,(void *)0x0),
                                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                                    UnityEngine.Transform::Rotate
                                              (pUVar8,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000)
                                    ;
                                    bVar5 = UnityEngine.Object::op_Equality
                                                      ((void *)0x0,(UnityEngine_Object *)pUVar11,
                                                       (UnityEngine_Object *)0x0,(void *)0x0);
                                    if (bVar5) {
LAB_000c5ece:
                                      bVar5 = UnityEngine.Object::op_Inequality
                                                        ((void *)0x0,
                                                         (UnityEngine_Object *)pPVar9->gunfireObj,
                                                         (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (!bVar5) {
                                        return;
                                      }
                                      if (pPVar9->gunfireObj != (UnityEngine_GameObject *)0x0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (pPVar9->gunfireObj,true,(void *)0x0);
                                        return;
                                      }
                                    }
                                    else {
                                      pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                          (pUVar11,*(void **)PTR_DAT_0127d24c);
                                      if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
                                         (pUVar8 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)pUVar13,
                                                              (void *)0x0),
                                         pUVar8 != (UnityEngine_Transform *)0x0)) {
                                        UnityEngine.Transform::Rotate
                                                  (pUVar8,UVar34.x,UVar34.y,UVar34.z,
                                                   (void *)0x42b40000);
                                        if (pPVar9->gunfire != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1dc + 0xc),
                                                     pPVar9->gunfire);
                                          pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                                               iStack_1c8;
                                          pUVar13[1].klass = (void *)auStack_1dc._12_4_;
                                          pUVar13[1].monitor = (void *)auStack_1dc._16_4_;
                                          if (pPVar9->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar30 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1dc
                                                                ,pPVar9->gunfire);
                                            UVar30 = UnityEngine.Vector3::op_Multiply
                                                               (auStack_1e8,UVar30,d_00,(void *)0x0)
                                            ;
                                            b_00.y = (float)extraout_s4_04;
                                            b_00.x = (float)extraout_s3_02;
                                            b_00.z = extraout_s5_04;
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_1f4,UVar30,b_00,(void *)0x0);
                                            pUVar13[2].monitor = pvStack_1ec;
                                            *(undefined8 *)
                                             &pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr =
                                                 uStack_1f4;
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
  pPVar9 = (PlasmaNeo *)func_0x00e899f0();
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
  fStack_2a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_2a0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_284 = pUStack_2a0;
  fStack_288 = fStack_2a4;
  lStack_29c = (ulonglong)(uint)fStack_2a8 << 0x20;
  fStack_280 = 0.0;
  pUStack_26c = (UnityEngine_Transform *)0x0;
  fStack_2b4 = 0.0;
  fStack_2b8 = 0.0;
  fStack_2c0 = 0.0;
  fStack_2c4 = 0.0;
  fStack_2cc = 0.0;
  fStack_2d0 = 0.0;
  UStack_2dc.instanceID = 0;
  UStack_2dc.cachedPtr = (void *)0x0;
  pvStack_270 = (void *)0x0;
  fStack_2ac = 0.0;
  fStack_2b0 = 0.0;
  fStack_2bc = 0.0;
  fStack_2c8 = 0.0;
  fStack_2d4 = 0.0;
  fStack_294 = fStack_2a4;
  pUStack_290 = pUStack_2a0;
  fStack_28c = fStack_2a8;
  fStack_27c = fStack_2a8;
  fStack_278 = fStack_2a4;
  pUStack_274 = pUStack_2a0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_18 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_18 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_18,pPVar9->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pPVar9->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if (pPVar9->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(pPVar9->gunfireObj,true,(void *)0x0);
  }
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar12,*(void **)PTR_DAT_0127d274);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_19,(void *)0x0);
  __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_20 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_20,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_280 = 0.0;
  }
  else {
    _memset(&fStack_280,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_2e4,method_00);
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar36._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_2ec,method_00);
  auVar36._8_8_ = extraout_d1;
  auVar37._4_12_ = auVar36._4_12_;
  auVar37._0_4_ = pvStack_2e8;
  uVar46 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_2f4 = 0;
  pvStack_2f8 = (void *)0x0;
  auVar38._0_8_ = FloatVectorSub(uVar46,auVar37._0_8_,2,0x20);
  auVar38._8_8_ = extraout_d1;
  uStack_2f0 = 0;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_2f8);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_310 + 0xc),auVar38._0_12_,__this_19);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_310,pUVar8);
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_05;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_31c,UVar30,b_01,(void *)0x0);
  fStack_2b0 = fStack_314;
  fStack_2b8 = fStack_31c;
  fStack_2b4 = fStack_318;
  UnityEngine.Vector3::get_normalized(UVar30,&UStack_334.m_UnityRuntimeReferenceData.cachedPtr);
  UVar30 = UnityEngine.Transform::get_position(&UStack_334,pUVar8);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_340,UVar30,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_06;
  UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_34c,UVar30,b_02,(void *)0x0);
  __this_02.m_Direction.z = (float)uStack_324;
  __this_02.m_Direction.y = (float)UStack_334.m_UnityRuntimeReferenceData.cachedPtr;
  __this_02.m_Origin.y = (float)pvStack_34c;
  __this_02.m_Origin.x = (float)&fStack_280;
  __this_02.m_Origin.z = (float)(undefined4)uStack_348;
  __this_02.m_Direction.x = (float)uStack_348._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_05;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_02,UVar30,direction,pvStack_320);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_2ac = 0.0;
  }
  else {
    _memset(&fStack_2ac,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_364 + 0xc),pUVar8);
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_364,pUVar8);
  b_03.y = (float)extraout_s4_07;
  b_03.x = (float)extraout_s3_06;
  b_03.z = extraout_s5_07;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_370,UVar30,b_03,(void *)0x0);
  fStack_2bc = fStack_368;
  fStack_2c4 = fStack_370;
  fStack_2c0 = fStack_36c;
  UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_37c);
  UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_388,UVar30,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_08;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_08;
  auVar39._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_394,UVar30,b_04,(void *)0x0);
  auVar39._12_4_ = extraout_s3_08;
  auVar1._4_4_ = uStack_384;
  auVar1._0_4_ = uStack_388;
  auVar1._8_4_ = uStack_380;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffb44;
  auVar1._20_4_ = in_stack_fffffb48;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m_Point.y = (float)uStack_394;
  __this_03.m_Point.x = (float)&fStack_2ac;
  __this_03.m_Point.z = (float)(undefined4)uStack_390;
  __this_03.m_Normal.x = (float)uStack_390._4_4_;
  __this_03.m_Normal.y = (float)auVar1._0_4_;
  __this_03.m_Normal.z = (float)auVar1._4_4_;
  __this_03.m_FaceID = auVar1._8_4_;
  __this_03.m_Distance = (float)auVar1._12_4_;
  __this_03.m_UV.x = (float)auVar1._16_4_;
  __this_03.m_UV.y = (float)auVar1._20_4_;
  __this_03.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_03,auVar39._0_12_,in_stack_fffffb4c);
  pUVar49 = pUStack_26c;
  pvVar47 = pvStack_270;
  pUVar8 = pUStack_274;
  fVar45 = fStack_278;
  puVar4 = PTR_DAT_0127cc1c;
  fVar28 = auVar39._0_4_;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray_00.m_Origin.y = fStack_27c;
  ray_00.m_Origin.x = fStack_280;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    fVar28 = (float)func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  iVar15 = *(int *)(iVar10 + 0x50);
  iVar10 = 0x447a0000;
  uVar7 = 0;
  pvVar16 = (void *)(1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar15 + 0x40) & 0x1f)
                    );
  ray_00.m_Direction.y = (float)pvVar47;
  ray_00.m_Direction.x = (float)pUVar8;
  ray_00.m_Direction.z = (float)pUVar49;
  ray_00.m_Origin.z = fVar45;
  pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray_00,fVar28,0x447a0000,pvVar16);
  if (pvVar17 == (void *)0x0) goto LAB_000c6d92;
  fVar45 = 1e+06;
  pfVar27 = (float *)((int)pvVar17 + 0x10);
  uVar46 = 0;
  uVar23 = extraout_r3_00;
  for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar17 + 0xc); uVar25 = uVar25 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar48 = extraout_r2;
      uVar24 = extraout_r3_01;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_00;
        uVar24 = extraout_r3_02;
      }
      __this_11.m_Normal.z = (float)pvVar47;
      __this_11.m_Normal.y = (float)pUVar8;
      __this_11.m_FaceID = (int)pUVar49;
      __this_11.m_Distance = (float)iVar10;
      __this_11.m_UV.x = (float)pvVar16;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar27;
      __this_11.m_Normal.x = (float)uVar24;
      __this_11.m_Point.z = (float)uVar48;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffb4c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar15 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
      iVar20 = *(int *)puVar4;
      uVar48 = extraout_r2_01;
      uVar24 = extraout_r3_03;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
        uVar48 = extraout_r2_02;
        uVar24 = extraout_r3_04;
      }
      if (iVar15 != *(int *)(*(int *)(iVar20 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_03;
        uVar24 = extraout_r3_05;
      }
      __this_12.m_Normal.z = (float)pvVar47;
      __this_12.m_Normal.y = (float)pUVar8;
      __this_12.m_FaceID = (int)pUVar49;
      __this_12.m_Distance = (float)iVar10;
      __this_12.m_UV.x = (float)pvVar16;
      __this_12.m_UV.y = (float)uVar7;
      __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
      __this_12.m_Point.y = 0.0;
      __this_12.m_Point.x = (float)pfVar27;
      __this_12.m_Normal.x = (float)uVar24;
      __this_12.m_Point.z = (float)uVar48;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_12,in_stack_fffffb4c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar11,(void *)0x0);
      iVar15 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
      if (pPVar9->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_21 = GameWorld::GetRemotePlayerByUserID(pPVar9->gameWorld,iVar15,(void *)0x0);
      uVar23 = extraout_r3_06;
      if (__this_21 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_21,pPVar9->player,(void *)0x0);
        uVar23 = extraout_r3_07;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_3a0,(void *)0x0);
      uVar48 = extraout_r2_04;
      uVar24 = extraout_r3_08;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_05;
        uVar24 = extraout_r3_09;
      }
      __this_13.m_Normal.z = (float)pvVar47;
      __this_13.m_Normal.y = (float)pUVar8;
      __this_13.m_FaceID = (int)pUVar49;
      __this_13.m_Distance = (float)iVar10;
      __this_13.m_UV.x = (float)pvVar16;
      __this_13.m_UV.y = (float)uVar7;
      __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
      __this_13.m_Point.y = 0.0;
      __this_13.m_Point.x = (float)pfVar27;
      __this_13.m_Normal.x = (float)uVar24;
      __this_13.m_Point.z = (float)uVar48;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffb4c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar15 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pPVar9->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
      if (iVar15 == iVar20) {
        uVar48 = extraout_r2_06;
        uVar23 = extraout_r3_10;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar48 = extraout_r2_07;
          uVar23 = extraout_r3_11;
        }
        __this_15.m_Normal.z = (float)pvVar47;
        __this_15.m_Normal.y = (float)pUVar8;
        __this_15.m_FaceID = (int)pUVar49;
        __this_15.m_Distance = (float)iVar10;
        __this_15.m_UV.x = (float)pvVar16;
        __this_15.m_UV.y = (float)uVar7;
        __this_15.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
        __this_15.m_Point.y = 0.0;
        __this_15.m_Point.x = (float)pfVar27;
        __this_15.m_Normal.x = (float)uVar23;
        __this_15.m_Point.z = (float)uVar48;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_15,in_stack_fffffb4c);
        if (((pUVar19 == (UnityEngine_Collider *)0x0) ||
            (pUVar8 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar19,(void *)0x0),
            pUVar8 == (UnityEngine_Transform *)0x0)) ||
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_3b8 + 0xc),pUVar8),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar8 = pUStack_3a4;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_3b8,UVar30,method_01);
        uVar23 = extraout_r3_12;
        pvVar29 = (void *)auStack_3b8._0_4_;
      }
      else {
        uVar23 = extraout_r3_10;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_13;
        }
        __this_14.m_Normal.z = (float)pvVar47;
        __this_14.m_Normal.y = (float)pUVar8;
        __this_14.m_FaceID = (int)pUVar49;
        __this_14.m_Distance = (float)iVar10;
        __this_14.m_UV.x = (float)pvVar16;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
        __this_14.m_Point.y = (float)pfVar27;
        __this_14.m_Point.x = (float)&UStack_3d0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UVar30 = UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffb4c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar8 = pUStack_3bc;
        UnityEngine.Transform::InverseTransformPoint(&UStack_3d0,UVar30,method_01);
        uVar23 = extraout_r3_14;
        pvVar29 = UStack_3d0.klass;
      }
      if ((float)pvVar29 < 0.0) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_15;
        }
        __this_16.m_Normal.z = (float)pvVar47;
        __this_16.m_Normal.y = (float)pUVar8;
        __this_16.m_FaceID = (int)pUVar49;
        __this_16.m_Distance = (float)iVar10;
        __this_16.m_UV.x = (float)pvVar16;
        __this_16.m_UV.y = (float)uVar7;
        __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
        __this_16.m_Point.y = (float)pfVar27;
        __this_16.m_Point.x = (float)&UStack_3e8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_16.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_16.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb4c);
        if (((UnityEngine_Component *)pPVar9->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar30 = UnityEngine.Transform::get_position(&UStack_3e8,pUVar8);
        pvVar16 = (void *)0x0;
        b_05.y = (float)extraout_s4_09;
        b_05.x = (float)extraout_s3_09;
        b_05.z = extraout_s5_09;
        pUVar8 = pUStack_3d4;
        pvVar47 = UStack_3e8.klass;
        pUVar49 = UStack_3e8.monitor;
        iVar10 = UStack_3e8.m_UnityRuntimeReferenceData.instanceID;
        UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_3f4,UVar30,b_05,(void *)0x0);
        fStack_2c8 = fStack_3ec;
        fStack_2d0 = fStack_3f4;
        fStack_2cc = fStack_3f0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar30,&fStack_2d0);
        uVar23 = extraout_r3_16;
        if (extraout_r0_01 < fVar45) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = extraout_r3_17;
          }
          lStack_29c = *(longlong *)(pfVar27 + 4);
          fStack_288 = pfVar27[9];
          pUStack_284 = (UnityEngine_Transform *)pfVar27[10];
          fStack_2ac = *pfVar27;
          fStack_2a8 = pfVar27[1];
          fStack_2a4 = pfVar27[2];
          pUStack_2a0 = (UnityEngine_Transform *)pfVar27[3];
          fStack_28c = (float)((ulonglong)*(undefined8 *)(pfVar27 + 7) >> 0x20);
          fStack_294 = (float)*(undefined8 *)(pfVar27 + 6);
          pUStack_290 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar27 + 6) >> 0x20);
          fVar45 = extraout_r0_01;
        }
      }
    }
    pfVar27 = pfVar27 + 0xb;
  }
  __this_04.m_Normal.z = (float)pvVar47;
  __this_04.m_Normal.y = (float)pUVar8;
  __this_04.m_FaceID = (int)pUVar49;
  __this_04.m_Distance = (float)iVar10;
  __this_04.m_UV.x = (float)pvVar16;
  __this_04.m_UV.y = (float)uVar7;
  __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
  __this_04.m_Point.y = (float)&fStack_2ac;
  __this_04.m_Point.x = (float)&uStack_400;
  __this_04.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
  __this_04.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffb4c);
  (pPVar9->aimTarget).z = fStack_3f8;
  (pPVar9->aimTarget).x = (float)(undefined4)uStack_400;
  (pPVar9->aimTarget).y = (float)uStack_400._4_4_;
  if (pPVar9->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar45 = (pPVar9->aimTarget).z;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40c,pPVar9->gunfire)
  ;
  uVar48 = 0;
  b_06.y = (float)extraout_s4_10;
  b_06.x = (float)extraout_s3_10;
  b_06.z = extraout_s5_10;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_418,UVar30,b_06,(void *)0x0);
  fStack_2d4 = fStack_410;
  UStack_2dc = UStack_418;
  UnityEngine.Vector3::get_normalized(UVar30,auStack_424);
  __this_05.m_Normal.z = (float)auStack_40c._0_4_;
  __this_05.m_Normal.y = fVar45;
  __this_05.m_FaceID = auStack_40c._4_4_;
  __this_05.m_Distance = (float)auStack_40c._8_4_;
  __this_05.m_UV.x = (float)uVar48;
  __this_05.m_UV.y = (float)uVar7;
  __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
  __this_05.m_Point.y = 0.0;
  __this_05.m_Point.x = (float)&fStack_2ac;
  __this_05.m_Normal.x = (float)extraout_r3_18;
  __this_05.m_Point.z = (float)extraout_r2_08;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb4c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_06.m_Normal.z = (float)auStack_40c._0_4_;
    __this_06.m_Normal.y = fVar45;
    __this_06.m_FaceID = auStack_40c._4_4_;
    __this_06.m_Distance = (float)auStack_40c._8_4_;
    __this_06.m_UV.x = (float)uVar48;
    __this_06.m_UV.y = (float)uVar7;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)&fStack_2ac;
    __this_06.m_Normal.x = (float)extraout_r3_19;
    __this_06.m_Point.z = (float)extraout_r2_09;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffb4c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar47 = (void *)auStack_40c._0_4_;
    pvVar16 = (void *)auStack_40c._4_4_;
    iVar10 = auStack_40c._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar47 = (void *)auStack_40c._0_4_;
      pvVar16 = (void *)auStack_40c._4_4_;
      iVar10 = auStack_40c._8_4_;
    }
    __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar19,(void *)0x0)
    ;
    if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
       pSVar21 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar21,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_23 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
      if ((__this_23 == (GameWorld *)0x0) ||
         (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar21,(void *)0x0),
         __this_24 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar22 = Enemy::GetState(__this_24,(void *)0x0);
      iVar15 = *(int *)puVar2;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      if (pEVar22 != *(EnemyState **)(*(int *)(iVar15 + 0x50) + 0x14)) {
        if (pvVar12 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_268,8,pvVar12);
        iVar15 = (*(code *)*puStack_264)(pvStack_268,__this_24);
        if (iVar15 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar12,(PenerateHitInfo *)__this_24,*(void **)PTR_DAT_0127d268);
          __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar40._12_4_ = 0;
          auVar40._0_12_ = extraout_var_01;
          auVar40 = auVar40 << 0x20;
          DamageProperty::_ctor(__this_25,(void *)0x0);
          if (__this_25 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar41._4_12_ = auVar40._4_12_;
          auVar41._0_4_ = pPVar9->damage;
          uVar46 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
          __this_25->damage = (int)uVar46;
          iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_25->criticalAttack = iVar15 < 0x50;
          __this_07.m_Normal.z = (float)pvVar47;
          __this_07.m_Normal.y = fVar45;
          __this_07.m_FaceID = (int)pvVar16;
          __this_07.m_Distance = (float)iVar10;
          __this_07.m_UV.x = (float)uVar48;
          __this_07.m_UV.y = (float)uVar7;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_07.m_Point.y = (float)&fStack_2ac;
          __this_07.m_Point.x = (float)&uStack_430;
          __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
          __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb4c);
          (__this_25->hitpoint).z = fStack_428;
          (__this_25->hitpoint).x = (float)(undefined4)uStack_430;
          (__this_25->hitpoint).y = (float)uStack_430._4_4_;
          __this_25->isLocal = true;
          __this_25->wType = 7;
          Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
        }
      }
    }
    else {
      iVar15 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      if (iVar15 == *(int *)(*(int *)(iVar20 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 == (GameApp *)0x0) ||
           (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if (bVar5) {
          fVar45 = pPVar9->damage;
          pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
          iVar15 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
          func_0x00e97d5c(&pvStack_268,6,pPVar9);
          bVar6 = (*(code *)*puStack_264)(pvStack_268);
          uVar46 = FPToFixed((ulonglong)(uint)fVar45,0,0,3,0x20);
          __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar45 = (float)(uint)bVar6;
          pvVar47 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar46,iVar15,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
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
        iVar15 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
        }
        if (iVar15 == *(int *)(*(int *)(iVar20 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 == (GameApp *)0x0) ||
             (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar15 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
          if (iVar15 == 9) {
            pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
            iVar15 = CMIGift::GetIdByName((void *)0x0,pSVar21,(void *)0x0);
            fVar45 = pPVar9->damage;
            func_0x00e97d5c(&pvStack_268,6);
            bVar6 = (*(code *)*puStack_264)(pvStack_268);
            uVar46 = FPToFixed(CONCAT44((int)((ulonglong)uVar46 >> 0x20),fVar45),0,0,3,0x20);
            __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar45 = (float)(uint)bVar6;
            pvVar47 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_22,(short)uVar46,iVar15,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 == (GameApp *)0x0) ||
               (__this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
               __this_26 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar12,(void *)0x0);
    __this_08.m_Normal.z = (float)pvVar47;
    __this_08.m_Normal.y = fVar45;
    __this_08.m_FaceID = (int)pvVar16;
    __this_08.m_Distance = (float)iVar10;
    __this_08.m_UV.x = (float)uVar48;
    __this_08.m_UV.y = (float)uVar7;
    __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
    __this_08.m_Point.y = (float)&fStack_2ac;
    __this_08.m_Point.x = (float)&uStack_43c;
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_08,in_stack_fffffb4c);
    if (pvVar12 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar12 + 0x10) = uStack_434;
    *(undefined8 *)((int)pvVar12 + 8) = uStack_43c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar12 + 0x14) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar12 + 0x18) = extraout_r0_03;
    *(undefined4 *)((int)pvVar12 + 0x1c) = 0;
    if (pPVar9->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_268,0x16);
    (*(code *)*puStack_264)(pvStack_268,pvVar12);
    __this_09.m_Normal.z = (float)pvVar47;
    __this_09.m_Normal.y = fVar45;
    __this_09.m_FaceID = (int)pvVar16;
    __this_09.m_Distance = (float)iVar10;
    __this_09.m_UV.x = (float)uVar48;
    __this_09.m_UV.y = (float)uVar7;
    __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
    __this_09.m_Point.y = (float)&fStack_2ac;
    __this_09.m_Point.x = (float)&UStack_454.m_UnityRuntimeReferenceData.cachedPtr;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
    auVar42._0_12_ = UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffb4c);
    auVar42._12_4_ = extraout_s3_11;
    auVar43._4_12_ = auVar42._4_12_;
    auVar43._0_4_ = pPVar9->splashDamage;
    auVar44._8_8_ = auVar42._8_8_;
    auVar44._0_8_ = FPToFixed(auVar43._0_8_,0,0,3,0x20);
    ExplodeAtPoint(pPVar9,auVar44._0_12_,(int)UStack_454.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_444,pvStack_440);
  }
  if ((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) {
    pOVar26 = pPVar9->firelineObjectPool;
    pUVar8 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar30 = UnityEngine.Transform::get_position(&UStack_454,pUVar8);
      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_460,UVar30,d_03,(void *)0x0);
      b_07.y = (float)extraout_s4_11;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_11;
      UnityEngine.Vector3::op_Addition(apvStack_46c,UVar30,b_07,(void *)0x0);
      UVar34 = UnityEngine.Quaternion::get_identity
                         (&UStack_488.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar26 != (ObjectPool *)0x0) {
        pvVar12 = (void *)0x0;
        lookAtRotation_01.x = UVar34.w;
        lookAtRotation_01.y = (float)extraout_s4_12;
        lookAtRotation_01.z = extraout_s5_12;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar11 = ObjectPool::CreateObject
                            (pOVar26,UVar34._0_12_,lookAtRotation_01,rotation_00,apvStack_46c[0]);
        if ((pUVar11 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar8,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            pPVar9->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pPVar9->lastAttackTime = extraout_r0_04;
            Weapon::SetLastAttackTimeShared((Weapon *)pPVar9,(void *)0x0);
            return;
          }
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar11,*(void **)PTR_DAT_0127d24c);
          if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar8,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
            if (pPVar9->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_488,pPVar9->gunfire);
              pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_488.m_UnityRuntimeReferenceData.instanceID;
              pUVar13[1].klass = UStack_488.klass;
              pUVar13[1].monitor = UStack_488.monitor;
              __this_10.m_Normal.z = (float)uStack_420;
              __this_10.m_Normal.y = (float)uVar7;
              __this_10.m_FaceID = uStack_41c;
              __this_10.m_Distance = (float)UStack_488.m_UnityRuntimeReferenceData.cachedPtr;
              __this_10.m_UV.x = (float)uStack_478;
              __this_10.m_UV.y = (float)uStack_474;
              __this_10.m_Collider = (UnityEngine_Collider *)uStack_470;
              __this_10.m_Point.y = (float)&fStack_2ac;
              __this_10.m_Point.x = (float)&uStack_494;
              __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
              __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_10,pvVar12);
              pUVar13[2].monitor = pvStack_48c;
              *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_494;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar10 = func_0x00e899f0();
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
  *(undefined4 *)(iVar10 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar10 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar10 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar10 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar10 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar10 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar10 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar10 + 0xa4) = 0x3f000000;
  __this_27 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_27,(void *)0x0);
  *(Timer **)(iVar10 + 0xa8) = __this_27;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar12,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar10 + 0xbc) = pvVar12;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar12,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar10 + 0xc0) = pvVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}
