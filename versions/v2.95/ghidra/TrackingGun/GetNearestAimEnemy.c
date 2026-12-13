// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Enemy_o* TrackingGun__GetNearestAimEnemy (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdc690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * TrackingGun::GetNearestAimEnemy(TrackingGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *pvVar6;
  bool bVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  System_Collections_Hashtable *pSVar11;
  System_Runtime_Serialization_SerializationInfo *pSVar12;
  int iVar13;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *pUVar14;
  void *pvVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  int iVar18;
  float extraout_r0;
  GameWorld *__this_06;
  UnityEngine_Camera *pUVar19;
  UnityEngine_Texture *method_01;
  float extraout_r0_00;
  TrackingGun *__this_07;
  PlayerSkill *__this_08;
  float extraout_r0_01;
  System_String *pSVar20;
  UserState *pUVar21;
  UnityEngine_Object *pUVar22;
  UnityEngine_Object *pUVar23;
  ProjectileScript *__this_09;
  CMIGift *__this_10;
  PlayerFireRocketRequest *__this_11;
  NetworkManager *__this_12;
  AudioManager *__this_13;
  Weapon *__this_14;
  float extraout_r0_02;
  Enemy *extraout_r0_03;
  void *method_02;
  void *method_03;
  void *method_04;
  uint uVar24;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  System_Runtime_Serialization_SerializationInfo *__this_15;
  Player *pPVar25;
  System_Collections_Hashtable *unaff_r6;
  System_Collections_ArrayList *unaff_r8;
  System_String *pSVar26;
  Enemy *unaff_r10;
  UnityEngine_Transform *unaff_r11;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar28;
  UnityEngine_Vector3 UVar29;
  float y;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar30 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float y_00;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar31 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar35 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar36;
  undefined1 auVar37 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y_01;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 uVar39;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  float fVar41;
  float fVar42;
  UnityEngine_RaycastHit *pUVar43;
  void *in_stack_fffffbf4;
  UnityEngine_Transform UStack_3fc;
  UnityEngine_Transform UStack_3e0;
  float fStack_3d0;
  float fStack_3cc;
  UnityEngine_ReferenceData UStack_3c8;
  float fStack_3c0;
  undefined1 auStack_3bc [20];
  float fStack_3a8;
  UnityEngine_Transform UStack_3a4;
  undefined8 uStack_394;
  undefined1 auStack_38c [12];
  UnityEngine_Transform UStack_380;
  undefined4 uStack_370;
  void *pvStack_36c;
  undefined8 uStack_368;
  float fStack_360;
  undefined1 auStack_35c [24];
  void *pvStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [4];
  void *pvStack_334;
  undefined1 auStack_330 [8];
  UnityEngine_ReferenceData UStack_328;
  float fStack_320;
  undefined8 uStack_31c;
  float fStack_314;
  UnityEngine_RaycastHit UStack_310;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  UnityEngine_Collider *pUStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined4 *puStack_2c8;
  undefined8 uStack_2c4;
  System_Collections_ArrayList *pSStack_2bc;
  Enemy *pEStack_2b8;
  UnityEngine_Transform *pUStack_2b4;
  UnityEngine_Camera *pUStack_2b0;
  System_Runtime_Serialization_SerializationInfo *pSStack_2ac;
  System_Collections_Hashtable *pSStack_2a8;
  float *pfStack_2a4;
  float fStack_2a0;
  UnityEngine_Texture *pUVar44;
  UnityEngine_Texture *pUVar45;
  UnityEngine_Texture *pUVar46;
  UnityEngine_Texture *pUVar47;
  Enemy *pEVar48;
  UnityEngine_GameObject *apUStack_260 [3];
  undefined1 auStack_254 [12];
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  void *pvStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined1 auStack_224 [24];
  UnityEngine_Camera UStack_20c;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  UnityEngine_RaycastHit UStack_1e8;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  UnityEngine_Collider *pUStack_1b0;
  UnityEngine_Texture *pUStack_1ac;
  UnityEngine_Texture *pUStack_1a8;
  void *pvStack_1a4;
  float fStack_1a0;
  Timer *pTStack_19c;
  undefined4 uStack_198;
  System_Collections_Hashtable SStack_194;
  float afStack_15c [2];
  undefined4 uVar49;
  undefined4 uVar50;
  UnityEngine_Collider *in_stack_fffffec8;
  Enemy *pEStack_134;
  float fStack_10c;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  fVar27 = (float)((int)register0x00000054 + -8);
  if (cRam0141cc2c == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    cRam0141cc2c = '\x01';
  }
  __this_15 = (System_Runtime_Serialization_SerializationInfo *)PTR_DAT_0127cb14;
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  uStack_44 = 0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  uStack_a0 = 0;
  uStack_48 = 0;
  pvStack_50 = (void *)0x0;
  uStack_58 = 0;
  UStack_94.m_Point.x = 0.0;
  uStack_98 = 0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar10,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)__this_15 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)__this_15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
      goto LAB_000e0cb8;
      __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x0;
      bVar7 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
      if (!bVar7) {
        return (Enemy *)0x0;
      }
    }
    if ((__this->gameWorld != (GameWorld *)0x0) &&
       (pSVar11 = GameWorld::GetEnemies(__this->gameWorld,(void *)0x0), unaff_r6 = pSVar11,
       pSVar11 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&uStack_40,0x17,pSVar11);
      __this = (TrackingGun *)(*(code *)*uStack_3c)(uStack_40);
      uVar8 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar8);
      pSVar12 = (System_Runtime_Serialization_SerializationInfo *)func_0x00e860a0(uVar8,__this);
      func_0x00e97d5c(&uStack_40,0x1c,pSVar11);
      iVar13 = (*(code *)*uStack_3c)(uStack_40);
      __this_15 = pSVar12;
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStack_40,3,*(undefined4 *)PTR_DAT_0127d288);
        unaff_r11 = (UnityEngine_Transform *)0x0;
        (*(code *)*uStack_3c)(uStack_40,pSVar12,0);
        __this = (TrackingGun *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar39 = FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
        uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        UVar28 = (UnityEngine_Vector2)FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
        uVar39 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar28,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&uStack_48);
        puVar5 = PTR_DAT_0127d378;
        puVar4 = PTR_DAT_0127cc70;
        puVar3 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        puVar2 = PTR_DAT_0127ca88;
        if (pSVar12 != (System_Runtime_Serialization_SerializationInfo *)0x0) {
          unaff_d8._0_4_ = 0x501502f9;
          unaff_r8 = (System_Collections_ArrayList *)0x0;
          pEStack_134 = (Enemy *)0x0;
          while( true ) {
            unaff_r11 = (UnityEngine_Transform *)0x0;
            if ((int)pSVar12->values <= (int)unaff_r8) {
              return pEStack_134;
            }
            if (pSVar12->values <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this = (&pSVar12->assemblyName)[(int)unaff_r8];
            func_0x00e97d5c(&uStack_40,0x1e,pSVar11);
            unaff_r10 = (Enemy *)(*(code *)*uStack_3c)(uStack_40,__this);
            if (unaff_r10 == (Enemy *)0x0) break;
            uVar24 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if ((*(byte *)((int)unaff_r10->klass + 0xa8) < uVar24) ||
               (*(int *)(*(int *)((int)unaff_r10->klass + 0x58) + uVar24 * 4 + -4) != *(int *)puVar1
               )) break;
            __this = (TrackingGun *)UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (unaff_r10 == (Enemy *)0x0) goto LAB_000e0cb4;
            method_00 = Enemy::GetTransform(unaff_r10,(void *)0x0);
            __this_15 = pSVar12;
            unaff_r6 = pSVar11;
            if ((method_00 == (UnityEngine_Transform *)0x0) ||
               (UVar29 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)(auStack_b8 + 0xc),method_00),
               __this == (TrackingGun *)0x0)) goto LAB_000e0cb8;
            UVar29 = UnityEngine.Camera::WorldToScreenPoint
                               ((UnityEngine_Camera *)auStack_b8,UVar29,__this);
            uVar8 = auStack_b8._8_4_;
            unaff_d10._0_4_ = (float)auStack_b8._8_4_;
            UnityEngine.Vector2::_ctor(UVar29._0_8_,UVar29.z,y,&pvStack_50);
            pvVar15 = pvStack_50;
            unaff_d12._0_4_ = pvStack_50;
            if (0.0 < (float)pvStack_50) {
              iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              pvVar6 = pvStack_4c;
              uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              if (((float)pvVar15 < (float)uVar39) &&
                 (unaff_d12._0_4_ = pvStack_4c, 0.0 < (float)pvStack_4c)) {
                iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                if (((float)pvVar6 < (float)uVar39) && (0.0 < (float)uVar8)) {
                  __this = (TrackingGun *)0x0;
                  pUVar14 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar14 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  unaff_r11 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar14,(void *)0x0);
                  pUVar14 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar14 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar14,*(void **)puVar2);
                  if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                    fStack_68 = 0.0;
                  }
                  else {
                    _memset(&fStack_68,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  }
                  func_0x00e97d5c(&uStack_40,0x28,unaff_r10);
                  (*(code *)*uStack_3c)(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,uStack_40);
                  if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_000e0cb8;
                  UVar29 = UnityEngine.Transform::get_position(&UStack_d0,unaff_r11);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_dc,UVar29,b,(void *)0x0);
                  uStack_98 = uStack_d4;
                  uStack_a0 = uStack_dc;
                  UnityEngine.Vector3::get_normalized
                            (UVar29,&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr);
                  pvVar6 = pvStack_e0;
                  uVar8 = uStack_e4;
                  pvVar15 = UStack_f4.m_UnityRuntimeReferenceData.cachedPtr;
                  UVar29 = UnityEngine.Transform::get_position(&UStack_f4,unaff_r11);
                  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_100,UVar29,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar30._0_12_ =
                       UnityEngine.Vector3::op_Addition(&fStack_10c,UVar29,b_00,(void *)0x0);
                  __this_00.m_Direction.z = (float)uVar8;
                  __this_00.m_Direction.y = (float)pvVar15;
                  __this_00.m_Origin.y = fStack_10c;
                  __this_00.m_Origin.x = (float)&fStack_68;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_108;
                  __this_00.m_Direction.x = (float)uStack_108._4_4_;
                  UVar29.y = (float)b_00.y;
                  UVar29.x = (float)extraout_s3_01;
                  UVar29.z = b_00.z;
                  auVar30._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,UVar29,pvVar6);
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_94.m_Point.x = 0.0;
                  }
                  else {
                    auVar30._0_4_ = _memset(&UStack_94,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    auVar30._4_12_ = extraout_var;
                  }
                  fVar41 = fStack_54;
                  uVar8 = uStack_58;
                  iVar13 = *(int *)puVar3;
                  ray.m_Origin.y = fStack_64;
                  ray.m_Origin.x = fStack_68;
                  ray.m_Origin.z = fStack_60;
                  pUVar16 = pUStack_5c;
                  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
                    if (*(int *)(iVar13 + 0x60) == 0) {
                      auVar30._0_4_ = func_0x00e97f1c();
                      auVar30._4_12_ = extraout_var_00;
                      iVar13 = *(int *)puVar3;
                    }
                    in_stack_fffffec8 = pUVar16;
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  uVar49 = 0x447a0000;
                  pUVar43 = &UStack_94;
                  unaff_r11 = (UnityEngine_Transform *)0x0;
                  uVar50 = 0;
                  __this = (TrackingGun *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                  unaff_r6 = (System_Collections_Hashtable *)
                             (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)__this);
                  pvVar15 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)unaff_r6);
                  ray.m_Direction.y = (float)uVar8;
                  ray.m_Direction.x = (float)pUVar16;
                  ray.m_Direction.z = fVar41;
                  bVar7 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,pUVar43,auVar30._0_4_,0x447a0000,pvVar15);
                  if (bVar7) {
                    __this_01.m_Normal.z = (float)uVar8;
                    __this_01.m_Normal.y = (float)pUVar16;
                    __this_01.m_FaceID = (int)fVar41;
                    __this_01.m_Distance = (float)pUVar43;
                    __this_01.m_UV.x = (float)uVar49;
                    __this_01.m_UV.y = (float)pvVar15;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar50;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)&UStack_94;
                    __this_01.m_Normal.x = (float)extraout_r3;
                    __this_01.m_Point.z = (float)extraout_r2;
                    pUVar16 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffec8);
                    __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x1;
                    if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
                       (pUVar17 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar16,(void *)0x0),
                       pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000e0cb8;
                    iVar13 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                    iVar18 = *(int *)puVar3;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      auVar30._0_4_ = func_0x00e97f1c();
                      auVar30._4_12_ = extraout_var_01;
                      iVar18 = *(int *)puVar3;
                    }
                    if (iVar13 != *(int *)(*(int *)(iVar18 + 0x50) + 0xc)) goto LAB_000e0944;
                  }
                  UnityEngine.Vector2::Distance((void *)0x0,auVar30._0_8_,auVar30._8_8_,pvStack_50);
                  if (extraout_r0 < (float)unaff_d8) {
                    unaff_d8._0_4_ = (int)extraout_r0;
                    pEStack_134 = unaff_r10;
                  }
                }
              }
            }
LAB_000e0944:
            unaff_r8 = (System_Collections_ArrayList *)((int)&unaff_r8->klass + 1);
          }
          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
LAB_000e0cb4:
          func_0x00e899f0();
          __this_15 = pSVar12;
          unaff_r6 = pSVar11;
        }
      }
    }
  }
LAB_000e0cb8:
  iVar13 = func_0x00e899f0();
  *(System_Runtime_Serialization_SerializationInfo **)(extraout_r2_00 + iVar13) = __this_15;
  afStack_15c[1] = 1.290267e-39;
  SStack_194._8_8_ = unaff_d8;
  SStack_194._16_8_ = unaff_d10;
  SStack_194._24_8_ = unaff_d12;
  SStack_194.hashKeys = (Hashtable_HashKeys *)unaff_r8;
  SStack_194.hashValues = (Hashtable_HashValues *)unaff_r10;
  SStack_194.hcpRef = unaff_r11;
  SStack_194.comparerRef = __this;
  SStack_194.serializationInfo = __this_15;
  SStack_194.equalityComparer = unaff_r6;
  afStack_15c[0] = fVar27;
  if (cRam0141cc30 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd,(int)fVar27 * 0x800);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    cRam0141cc30 = '\x01';
  }
  pUVar14 = (UnityEngine_Camera *)PTR_DAT_0127cb14;
  UStack_1e8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1e8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1e8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1bc = 0.0;
  UStack_1e8.m_Normal.y = 0.0;
  uStack_198 = 0;
  fStack_1a0 = 0.0;
  pUStack_1a8 = (UnityEngine_Texture *)0x0;
  uStack_1f4 = 0;
  pTStack_19c = (Timer *)0x0;
  pvStack_1a4 = (void *)0x0;
  pUStack_1ac = (UnityEngine_Texture *)0x0;
  UStack_1e8.m_Point.x = 0.0;
  uStack_1ec = 0;
  UStack_1e8.m_Normal.z = UStack_1e8.m_Point.y;
  UStack_1e8.m_FaceID = (int)UStack_1e8.m_Point.z;
  UStack_1e8.m_Distance = UStack_1e8.m_Normal.x;
  UStack_1e8.m_UV.x = UStack_1e8.m_Point.y;
  UStack_1e8.m_UV.y = UStack_1e8.m_Point.z;
  UStack_1e8.m_Collider = (UnityEngine_Collider *)UStack_1e8.m_Normal.x;
  fStack_1b8 = UStack_1e8.m_Point.y;
  fStack_1b4 = UStack_1e8.m_Point.z;
  pUStack_1b0 = (UnityEngine_Collider *)UStack_1e8.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
    __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x0;
    iVar13 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
    if (iVar13 != 9) {
      return (Enemy *)0x0;
    }
    if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (__this_06 = GameApp::GetGameWorld(pGVar9,(void *)0x0), __this_06 != (GameWorld *)0x0)) {
      unaff_r11 = GameWorld::GetCMIGifts(__this_06,(void *)0x0);
      pUVar14 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar39 = FixedToFP(CONCAT44(pUVar14,pUVar14),0,0,0,0x20);
      uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      UVar28 = (UnityEngine_Vector2)FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
      uVar39 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor
                (UVar28,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&pTStack_19c);
      puVar4 = PTR_DAT_0127d378;
      puVar3 = PTR_DAT_0127cc70;
      puVar1 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127ca88;
      if (unaff_r11 != (UnityEngine_Transform *)0x0) {
        unaff_d8._0_4_ = 0x501502f9;
        unaff_r8 = (System_Collections_ArrayList *)0x0;
        pEVar48 = (Enemy *)0x0;
        do {
          unaff_r6 = &SStack_194;
          __this_15 = (System_Runtime_Serialization_SerializationInfo *)
                      &UStack_20c.m_UnityRuntimeReferenceData.cachedPtr;
          func_0x00e97d5c(unaff_r6,0x14,unaff_r11);
          iVar13 = (**(code **)SStack_194.monitor)(SStack_194.klass);
          if (iVar13 <= (int)unaff_r8) {
            return pEVar48;
          }
          func_0x00e97d5c(unaff_r6,0x1f,unaff_r11);
          unaff_r10 = (Enemy *)(**(code **)SStack_194.monitor)(SStack_194.klass,unaff_r8);
          pUVar14 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if ((unaff_r10 == (Enemy *)0x0) ||
             (UVar29 = CMIGift::GetPosition((CMIGift *)__this_15,unaff_r10),
             pUVar14 == (UnityEngine_Camera *)0x0)) break;
          UVar29 = UnityEngine.Camera::WorldToScreenPoint(&UStack_20c,UVar29,pUVar14);
          iVar13 = UStack_20c.m_UnityRuntimeReferenceData.instanceID;
          UnityEngine.Vector2::_ctor(UVar29._0_8_,UVar29.z,y_00,&pvStack_1a4);
          pvVar15 = pvStack_1a4;
          if (0.0 < (float)pvStack_1a4) {
            iVar18 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            fVar27 = fStack_1a0;
            uVar39 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
            if (((float)pvVar15 < (float)uVar39) && (0.0 < fStack_1a0)) {
              iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar39 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
              if ((fVar27 < (float)uVar39) && (0.0 < (float)iVar13)) {
                pUVar19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar19 == (UnityEngine_Camera *)0x0) break;
                pUVar14 = (UnityEngine_Camera *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar19,(void *)0x0);
                pUVar19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar19 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar19,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  fStack_1bc = 0.0;
                }
                else {
                  _memset(&fStack_1bc,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                CMIGift::GetPosition((CMIGift *)(auStack_224 + 0xc),unaff_r10);
                if (pUVar14 == (UnityEngine_Camera *)0x0) break;
                UVar29 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_224,pUVar14);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_01;
                UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_230,UVar29,b_01,(void *)0x0);
                uStack_1ec = uStack_228;
                uStack_1f4 = uStack_230;
                UnityEngine.Vector3::get_normalized
                          (UVar29,&UStack_248.m_UnityRuntimeReferenceData.cachedPtr);
                pvVar6 = pvStack_234;
                uVar8 = uStack_238;
                pvVar15 = UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
                UVar29 = UnityEngine.Transform::get_position(&UStack_248,pUVar14);
                UVar29 = UnityEngine.Vector3::op_Multiply(auStack_254,UVar29,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_03;
                b_02.z = extraout_s5_02;
                auVar31._0_12_ =
                     UnityEngine.Vector3::op_Addition(apUStack_260,UVar29,b_02,(void *)0x0);
                __this_02.m_Direction.z = (float)uVar8;
                __this_02.m_Direction.y = (float)pvVar15;
                __this_02.m_Origin.y = (float)apUStack_260[0];
                __this_02.m_Origin.x = (float)&fStack_1bc;
                __this_02.m_Origin.z = (float)apUStack_260[1];
                __this_02.m_Direction.x = (float)apUStack_260[2];
                direction.y = (float)b_02.y;
                direction.x = (float)extraout_s3_04;
                direction.z = b_02.z;
                auVar31._12_4_ = extraout_s3_04;
                UnityEngine.Ray::_ctor(__this_02,auVar31._0_12_,direction,pvVar6);
                if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                  UStack_1e8.m_Point.x = 0.0;
                }
                else {
                  auVar31._0_4_ = _memset(&UStack_1e8,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  auVar31._4_12_ = extraout_var_02;
                }
                pUVar45 = pUStack_1a8;
                pUVar44 = pUStack_1ac;
                pUVar16 = pUStack_1b0;
                iVar13 = *(int *)puVar1;
                ray_00.m_Origin.y = fStack_1b8;
                ray_00.m_Origin.x = fStack_1bc;
                ray_00.m_Origin.z = fStack_1b4;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  auVar31._0_4_ = func_0x00e97f1c();
                  auVar31._4_12_ = extraout_var_03;
                  iVar13 = *(int *)puVar1;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                pUVar46 = (UnityEngine_Texture *)0x447a0000;
                pUVar43 = &UStack_1e8;
                __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x1;
                pUVar47 = (UnityEngine_Texture *)0x0;
                pUVar14 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                unaff_r6 = (System_Collections_Hashtable *)(1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                method_01 = (UnityEngine_Texture *)
                            (1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pUVar14 | (uint)unaff_r6
                            );
                ray_00.m_Direction.y = (float)pUVar44;
                ray_00.m_Direction.x = (float)pUVar16;
                ray_00.m_Direction.z = (float)pUVar45;
                bVar7 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray_00,pUVar43,auVar31._0_4_,0x447a0000,method_01);
                if (bVar7) {
                  __this_03.m_Normal.z = (float)pUVar44;
                  __this_03.m_Normal.y = (float)pUVar16;
                  __this_03.m_FaceID = (int)pUVar45;
                  __this_03.m_Distance = (float)pUVar43;
                  __this_03.m_UV.x = (float)pUVar46;
                  __this_03.m_UV.y = (float)method_01;
                  __this_03.m_Collider = (UnityEngine_Collider *)pUVar47;
                  __this_03.m_Point.y = 0.0;
                  __this_03.m_Point.x = (float)&UStack_1e8;
                  __this_03.m_Normal.x = (float)extraout_r3_00;
                  __this_03.m_Point.z = (float)extraout_r2_01;
                  pUVar16 = UnityEngine.RaycastHit::get_collider(__this_03,pEVar48);
                  if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
                     (pUVar17 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar16,(void *)0x0),
                     pUVar17 == (UnityEngine_GameObject *)0x0)) break;
                  iVar13 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                  iVar18 = *(int *)puVar1;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    auVar31._0_4_ = func_0x00e97f1c();
                    auVar31._4_12_ = extraout_var_04;
                    iVar18 = *(int *)puVar1;
                  }
                  if (iVar13 != *(int *)(*(int *)(iVar18 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                UnityEngine.Vector2::Distance((void *)0x0,auVar31._0_8_,auVar31._8_8_,pvStack_1a4);
                if (extraout_r0_00 < (float)unaff_d8) {
                  unaff_d8._0_4_ = (int)extraout_r0_00;
                  pEVar48 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = (System_Collections_ArrayList *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  __this_07 = (TrackingGun *)func_0x00e899f0();
  *(System_Runtime_Serialization_SerializationInfo **)((int)&__this_07->klass + extraout_r2_02) =
       __this_15;
  fStack_2a0 = 1.292077e-39;
  uStack_2c4 = unaff_d8;
  pSStack_2bc = unaff_r8;
  pEStack_2b8 = unaff_r10;
  pUStack_2b4 = unaff_r11;
  pUStack_2b0 = pUVar14;
  pSStack_2ac = __this_15;
  pSStack_2a8 = unaff_r6;
  pfStack_2a4 = afStack_15c;
  if (cRam0141cc34 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2,(int)afStack_15c * 0x800);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar8;
    uVar8 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar8;
  }
  UStack_310.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_310.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_310.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_2e4 = 0.0;
  fStack_2d0 = 0.0;
  UStack_310.m_Normal.y = 0.0;
  uStack_31c._0_4_ = 0.0;
  uStack_31c._4_4_ = 0.0;
  UStack_328.instanceID = 0;
  UStack_328.cachedPtr = (void *)0x0;
  fStack_2d4 = 0.0;
  UStack_310.m_Point.x = 0.0;
  fStack_314 = 0.0;
  fStack_320 = 0.0;
  UStack_310.m_Normal.z = UStack_310.m_Point.y;
  UStack_310.m_FaceID = (int)UStack_310.m_Point.z;
  UStack_310.m_Distance = UStack_310.m_Normal.x;
  UStack_310.m_UV.x = UStack_310.m_Point.y;
  UStack_310.m_UV.y = UStack_310.m_Point.z;
  UStack_310.m_Collider = (UnityEngine_Collider *)UStack_310.m_Normal.x;
  fStack_2e0 = UStack_310.m_Point.y;
  fStack_2dc = UStack_310.m_Point.z;
  pUStack_2d8 = (UnityEngine_Collider *)UStack_310.m_Normal.x;
  if (__this_07->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_2cc,4);
    pEVar48 = (Enemy *)(*(code *)*puStack_2c8)(fStack_2cc);
    if (pEVar48 != (Enemy *)0x1) {
      return pEVar48;
    }
    if ((__this_07->player != (Player *)0x0) &&
       (__this_08 = Player::GetSkills(__this_07->player,(void *)0x0),
       __this_08 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(__this_08,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar13 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      iVar18 = *(int *)(iVar13 + 0x50);
      if (extraout_r0_01 <= 0.0) {
        pEVar48 = (Enemy *)(iVar18 + 8);
      }
      else {
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)puVar2 + 0x50);
        }
        pEVar48 = (Enemy *)(iVar18 + 0x38);
      }
      if (__this_07->attacked != false) {
        return pEVar48;
      }
      pSVar26 = pEVar48->klass;
      pPVar25 = __this_07->player;
      func_0x00e97d5c(&fStack_2cc,8,__this_07);
      pSVar20 = (System_String *)(*(code *)*puStack_2c8)(fStack_2cc);
      puVar1 = PTR_DAT_0127c380;
      fVar27 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar27 = (float)func_0x00e97f1c();
      }
      pSVar20 = System.String::Concat((void *)0x0,pSVar26,pSVar20,(void *)0x0);
      if (pPVar25 != (Player *)0x0) {
        bVar7 = Player::AnimationPlayed(pPVar25,pSVar20,fVar27,(void *)0x3f000000);
        if (!bVar7) {
          iVar13 = *(int *)puVar2;
          pPVar25 = __this_07->player;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pSVar26 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_2cc,8,__this_07);
          pSVar20 = (System_String *)(*(code *)*puStack_2c8)(fStack_2cc);
          fVar27 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar26,pSVar20,(void *)0x0);
          if (pPVar25 == (Player *)0x0) goto LAB_000e1a0e;
          bVar7 = Player::AnimationPlayed(pPVar25,pSVar20,fVar27,(void *)0x3f000000);
          if ((Enemy *)(uint)bVar7 != (Enemy *)0x1) {
            return (Enemy *)(uint)bVar7;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar21 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar21 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar21,__this_07->enegyConsume,(void *)0x0);
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_07->aas,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            if (__this_07->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(__this_07->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_2e4 = 0.0;
          }
          else {
            _memset(&fStack_2e4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_07->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            pUVar14 = __this_07->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_330,__this_07->gameCamera);
            iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this_07->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar32._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_338,__this_07->gameCamera);
              auVar32._8_8_ = extraout_d1;
              auVar33._4_12_ = auVar32._4_12_;
              auVar33._0_4_ = pvStack_334;
              uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              uStack_340 = 0;
              pvStack_344 = (void *)0x0;
              auVar34._0_8_ = FloatVectorSub(uVar39,auVar33._0_8_,2,0x20);
              auVar34._8_8_ = extraout_d1;
              uStack_33c = 0;
              UnityEngine.Vector3::_ctor
                        (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_01,z,&pvStack_344)
              ;
              if (pUVar14 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_35c + 0xc),auVar34._0_12_,pUVar14);
                if (__this_07->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar29 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_35c,
                                      __this_07->cameraTransform);
                  b_03.y = (float)extraout_s4_03;
                  b_03.x = (float)extraout_s3_05;
                  b_03.z = extraout_s5_03;
                  UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_368,UVar29,b_03,(void *)0x0);
                  fStack_314 = fStack_360;
                  uStack_31c._0_4_ = (float)uStack_368;
                  uStack_31c._4_4_ = uStack_368._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar29,&UStack_380.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_07->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar29 = UnityEngine.Transform::get_position
                                       (&UStack_380,__this_07->cameraTransform);
                    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_38c,UVar29,d_01,(void *)0x0);
                    b_04.y = (float)extraout_s4_04;
                    b_04.x = (float)extraout_s3_06;
                    b_04.z = extraout_s5_04;
                    auVar35._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr,UVar29,b_04,
                                    (void *)0x0);
                    __this_04.m_Direction.z = (float)uStack_370;
                    __this_04.m_Direction.y =
                         (float)UStack_380.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.y = (float)UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.x = (float)&fStack_2e4;
                    __this_04.m_Origin.z = (float)(undefined4)uStack_394;
                    __this_04.m_Direction.x = (float)uStack_394._4_4_;
                    direction_00.y = (float)b_04.y;
                    direction_00.x = (float)extraout_s3_07;
                    direction_00.z = b_04.z;
                    auVar35._12_4_ = extraout_s3_07;
                    UnityEngine.Ray::_ctor(__this_04,auVar35._0_12_,direction_00,pvStack_36c);
                    fVar42 = fStack_2d0;
                    fVar41 = fStack_2d4;
                    pUVar16 = pUStack_2d8;
                    fVar27 = fStack_2dc;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar13 = *(int *)PTR_DAT_0127cc1c;
                    ray_01.m_Origin.y = fStack_2e0;
                    ray_01.m_Origin.x = fStack_2e4;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      auVar35._0_4_ = func_0x00e97f1c();
                      auVar35._4_12_ = extraout_var_05;
                      iVar13 = *(int *)puVar1;
                    }
                    iVar13 = *(int *)(iVar13 + 0x50);
                    uVar8 = 0x447a0000;
                    pUVar43 = &UStack_310;
                    uVar49 = 0;
                    pvVar15 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                    ray_01.m_Direction.y = fVar41;
                    ray_01.m_Direction.x = (float)pUVar16;
                    ray_01.m_Direction.z = fVar42;
                    ray_01.m_Origin.z = fVar27;
                    bVar7 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray_01,pUVar43,auVar35._0_4_,0x447a0000,pvVar15);
                    if (bVar7) {
                      __this_05.m_Normal.z = fVar41;
                      __this_05.m_Normal.y = (float)pUVar16;
                      __this_05.m_FaceID = (int)fVar42;
                      __this_05.m_Distance = (float)pUVar43;
                      __this_05.m_UV.x = (float)uVar8;
                      __this_05.m_UV.y = (float)pvVar15;
                      __this_05.m_Collider = (UnityEngine_Collider *)uVar49;
                      __this_05.m_Point.y = (float)&UStack_310;
                      __this_05.m_Point.x = (float)&UStack_3a4;
                      __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                      __this_05.m_Normal.x =
                           (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffffbf4);
                    }
                    else {
                      if (__this_07->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_3bc + 0xc),auVar35._0_4_,
                                 auVar35._4_4_,auVar35._8_4_,__this_07->cameraTransform);
                      UStack_3a4.m_UnityRuntimeReferenceData.instanceID = (int)fStack_3a8;
                      UStack_3a4._0_8_ = auStack_3bc._12_8_;
                    }
                    (__this_07->aimTarget).z =
                         (float)UStack_3a4.m_UnityRuntimeReferenceData.instanceID;
                    (__this_07->aimTarget).x = (float)UStack_3a4.klass;
                    (__this_07->aimTarget).y = (float)UStack_3a4.monitor;
                    if (__this_07->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar29 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_3bc,__this_07->gunfire);
                      b_05.y = (float)extraout_s4_05;
                      b_05.x = (float)extraout_s3_08;
                      b_05.z = extraout_s5_05;
                      UVar29 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_3c8,UVar29,b_05,(void *)0x0);
                      fStack_320 = fStack_3c0;
                      UStack_328 = UStack_3c8;
                      UnityEngine.Vector3::get_normalized
                                (UVar29,&UStack_3e0.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar22 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar23 = (UnityEngine_Object *)0x0;
                      if ((pUVar22 != (UnityEngine_Object *)0x0) &&
                         (pUVar22->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar23 = pUVar22;
                      }
                      if (__this_07->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar29 = UnityEngine.Transform::get_position(&UStack_3e0,__this_07->gunfire)
                        ;
                        UVar36 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_3fc.m_UnityRuntimeReferenceData.cachedPtr,UVar29
                                            ,(void *)0x0);
                        rotation.x = UVar36.w;
                        rotation.y = (float)extraout_s4_06;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_06;
                        pUVar23 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar23,UVar36._0_12_,rotation,
                                             UStack_3e0.klass);
                        if ((((pUVar23 != (UnityEngine_Object *)0x0) &&
                             (pUVar23->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar23 != (UnityEngine_Object *)0x0)) &&
                           (__this_09 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar23,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_09 != (ProjectileScript *)0x0)) {
                          (__this_09->dir).x =
                               (float)UStack_3e0.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_09->dir).y = fStack_3d0;
                          (__this_09->dir).z = fStack_3cc;
                          __this_09->flySpeed = __this_07->rocketFlySpeed;
                          __this_09->explodeRadius = __this_07->bombRange;
                          __this_09->hitForce = __this_07->hitForce;
                          __this_09->life = __this_07->life;
                          auVar37._4_12_ = UVar36._4_12_;
                          auVar37._0_4_ = __this_07->damage;
                          uVar39 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                          __this_09->damage = (int)uVar39;
                          ProjectileScript::set_GunType(__this_09,0x13,(void *)0x0);
                          fVar27 = (__this_07->aimTarget).x;
                          fVar41 = (__this_07->aimTarget).y;
                          (__this_09->targetPos).z = (__this_07->aimTarget).z;
                          (__this_09->targetPos).x = fVar27;
                          (__this_09->targetPos).y = fVar41;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar9 != (GameApp *)0x0) &&
                             (pUVar21 = GameApp::GetUserState(pGVar9,(void *)0x0),
                             pUVar21 != (UserState *)0x0)) {
                            iVar13 = UserState::GetWeaponBagIndex
                                               (pUVar21,(Weapon *)__this_07,(void *)0x0);
                            __this_09->bagIndex = (byte)iVar13;
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                               pGVar10 != (GameMode *)0x0)) {
                              bVar7 = GameMode::IsVSMode(pGVar10,(void *)0x0);
                              if (bVar7) {
                                pPVar25 = GetNearestAimPlayer(__this_07,method_02);
                                __this_09->trackingPlayer = pPVar25;
                                if (pPVar25 == (Player *)0x0) {
                                  __this_10 = GetNearestAimGift((TrackingGun *)0x0,method_03);
                                  __this_09->trackingGift = __this_10;
                                  if (__this_10 != (CMIGift *)0x0) {
                                    CMIGift::GetId(__this_10,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar25,(void *)0x0);
                                }
                              }
                              else {
                                pEVar48 = GetNearestAimEnemy(__this_07,method_02);
                                __this_09->trackingEnemy = pEVar48;
                                if (pEVar48 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(pEVar48,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar9 != (GameApp *)0x0) &&
                                 (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                 pGVar10 != (GameMode *)0x0)) {
                                bVar7 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
                                if (bVar7) {
                                  if (__this_07->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position
                                            (&UStack_3fc,__this_07->gunfire);
                                  __this_11 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar38._4_12_ = extraout_var_06;
                                  auVar38._0_4_ = extraout_s0_01;
                                  dir.x = extraout_var_06._8_4_;
                                  dir.y = (float)extraout_s4_07;
                                  dir.z = extraout_s5_07;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_11,0x13,auVar38._0_12_,dir,(int)UStack_3fc.klass
                                             ,UStack_3fc.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar9 == (GameApp *)0x0) ||
                                     (__this_12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                                     __this_12 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_12,__this_11,(void *)0x0);
                                }
                                __this_13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_13 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_13,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  __this_07->attacked = true;
                                  return (Enemy *)0x1;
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
LAB_000e1a0e:
  __this_14 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_14->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_14,method_04);
  __this_14->attacked = false;
  return extraout_r0_03;
}
