// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlasmaNeo__StopFire (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc181c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::StopFire(PlasmaNeo *__this,void *method)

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
  ObjectPool *pOVar7;
  undefined4 uVar8;
  AudioManager *__this_17;
  UnityEngine_Transform *pUVar9;
  PlasmaNeo *pPVar10;
  UnityEngine_AudioSource *method_00;
  void *pvVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  GameApp *pGVar14;
  UserState *__this_18;
  UnityEngine_Camera *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_GUILayer *method_01;
  void *pvVar15;
  void *pvVar16;
  GameMode *pGVar17;
  UnityEngine_Collider *pUVar18;
  int iVar19;
  System_String *pSVar20;
  RemotePlayer *__this_21;
  UnityEngine_Transform *method_02;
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
  int iVar22;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar23;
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
  uint uVar24;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar25;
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
  int iVar26;
  uint uVar27;
  float *pfVar28;
  void *pvVar29;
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
  UnityEngine_Vector3 axis;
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
  void *pvVar47;
  undefined4 uVar48;
  undefined4 in_stack_fffffb34;
  undefined4 in_stack_fffffb38;
  void *in_stack_fffffb3c;
  undefined8 uStack_4a4;
  void *pvStack_49c;
  UnityEngine_Transform UStack_498;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  void *apvStack_47c [3];
  undefined1 auStack_470 [12];
  UnityEngine_Transform UStack_464;
  int iStack_454;
  void *pvStack_450;
  undefined8 uStack_44c;
  undefined4 uStack_444;
  undefined8 uStack_440;
  float fStack_438;
  undefined1 auStack_434 [4];
  undefined4 uStack_430;
  undefined4 uStack_42c;
  UnityEngine_ReferenceData UStack_428;
  float fStack_420;
  undefined1 auStack_41c [12];
  undefined8 uStack_410;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  UnityEngine_Transform UStack_3f8;
  UnityEngine_Transform *pUStack_3e4;
  UnityEngine_Transform UStack_3e0;
  UnityEngine_Transform *pUStack_3cc;
  undefined1 auStack_3c8 [20];
  UnityEngine_Transform *pUStack_3b4;
  undefined1 auStack_3b0 [12];
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined1 auStack_38c [12];
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  undefined1 auStack_374 [24];
  void *pvStack_35c;
  undefined8 uStack_358;
  undefined1 auStack_350 [12];
  UnityEngine_Transform UStack_344;
  undefined4 uStack_334;
  void *pvStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  undefined1 auStack_320 [24];
  void *pvStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [4];
  void *pvStack_2f8;
  undefined1 auStack_2f4 [8];
  UnityEngine_ReferenceData UStack_2ec;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  UnityEngine_Transform *pUStack_2b0;
  longlong lStack_2ac;
  float fStack_2a4;
  UnityEngine_Transform *pUStack_2a0;
  float fStack_29c;
  float fStack_298;
  UnityEngine_Transform *pUStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  UnityEngine_Transform *pUStack_284;
  void *pvStack_280;
  UnityEngine_Transform *pUStack_27c;
  void *pvStack_278;
  undefined4 *puStack_274;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_GameObject *pUVar49;
  float fVar50;
  void *in_stack_fffffdf0;
  undefined8 uStack_200;
  void *pvStack_1f8;
  undefined1 auStack_1f4 [12];
  undefined1 auStack_1e8 [20];
  int iStack_1d4;
  void *apvStack_1d0 [4];
  void *apvStack_1c0 [3];
  undefined1 auStack_1b4 [12];
  UnityEngine_Transform UStack_1a8;
  UnityEngine_Transform UStack_190;
  UnityEngine_Transform UStack_174;
  undefined1 auStack_164 [16];
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [28];
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined1 auStack_104 [12];
  undefined8 uStack_f8;
  float fStack_f0;
  undefined1 auStack_ec [20];
  float fStack_d8;
  undefined1 auStack_d4 [16];
  undefined8 uStack_c4;
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_Transform *pUStack_68;
  UnityEngine_GameObject *pUStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  void *apvStack_30 [3];
  PlasmaNeo *pPStack_1c;
  undefined4 *in_stack_ffffffe8;
  
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar5) {
LAB_000c583e:
    if (__this->firelineObjectPool != (ObjectPool *)0x0) {
      ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
    }
    pOVar7 = __this->sparksObjectPool;
    if (pOVar7 == (ObjectPool *)0x0) {
      return;
    }
    if (pOVar7->objects != (void *)0x0) {
      iVar26 = 0;
      do {
        func_0x00e97d5c(&pPStack_1c,0x14);
        iVar22 = (*(code *)*in_stack_ffffffe8)(pPStack_1c);
        if (iVar22 <= iVar26) {
          return;
        }
        if (pOVar7->objects == (void *)0x0) break;
        func_0x00e97d5c(&pPStack_1c,0x1f);
        x = (UnityEngine_Object *)(*(code *)*in_stack_ffffffe8)(pPStack_1c,iVar26);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          if (pOVar7->objects == (void *)0x0) break;
          func_0x00e97d5c(&pPStack_1c,0x1f);
          pUVar23 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pPStack_1c,iVar26);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) break;
          bVar5 = UnityEngine.GameObject::get_active(pUVar23,(void *)0x0);
          if (bVar5) {
            if (pOVar7->objects == (void *)0x0) break;
            func_0x00e97d5c(&pPStack_1c,0x1f);
            pUVar23 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pPStack_1c,iVar26);
            if (pUVar23 == (UnityEngine_GameObject *)0x0) break;
            UnityEngine.GameObject::SetActiveRecursively(pUVar23,false,(void *)0x0);
          }
        }
        iVar26 = iVar26 + 1;
      } while (pOVar7->objects != (void *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,false,(void *)0x0);
    goto LAB_000c583e;
  }
  iVar26 = func_0x00e899f0();
  pPStack_1c = __this;
  if (cRam0141caa8 == '\0') {
    uVar8 = func_0x00e8f1d0(0x62b);
    *(undefined4 *)PTR_DAT_0127d500 = uVar8;
    cRam0141caa8 = '\x01';
  }
  if (*(Timer **)(iVar26 + 0xd0) != (Timer *)0x0) {
    bVar5 = Timer::Ready(*(Timer **)(iVar26 + 0xd0),(void *)0x0);
    if (!bVar5) {
      return;
    }
    __this_17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar26 + 0x40) != (Player *)0x0) &&
        (pUVar9 = Player::GetTransform(*(Player **)(iVar26 + 0x40),(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_30,pUVar9),
       __this_17 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_17,*(System_String **)PTR_DAT_0127d500,UVar30,apvStack_30[0])
      ;
      if (*(Timer **)(iVar26 + 0xd0) != (Timer *)0x0) {
        Timer::Do(*(Timer **)(iVar26 + 0xd0),(void *)0x0);
        return;
      }
    }
  }
  pPVar10 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141caac == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar8;
    uVar8 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar8;
    cRam0141caac = '\x01';
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_94 = 0;
  pUStack_64 = (UnityEngine_GameObject *)0x0;
  auStack_b0._0_4_ = (void *)0x0;
  auStack_b0._4_4_ = (void *)0x0;
  auStack_bc._0_4_ = (void *)0x0;
  auStack_bc._4_4_ = (void *)0x0;
  pUStack_68 = (UnityEngine_Transform *)0x0;
  auStack_b0._8_4_ = 0;
  auStack_bc._8_4_ = 0;
  auStack_b0._12_4_ = 0;
  uStack_90 = uStack_a0;
  fStack_8c = fStack_9c;
  fStack_88 = fStack_98;
  uStack_84 = uStack_a0;
  fStack_80 = fStack_9c;
  fStack_7c = fStack_98;
  uStack_74 = uStack_a0;
  fStack_70 = fStack_9c;
  fStack_6c = fStack_98;
  Weapon::CreateTrajectory((Weapon *)pPVar10,(void *)0x0);
  if (((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) &&
     (pUVar9 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d4 + 0xc),pUVar9);
    if ((pPVar10->player != (Player *)0x0) &&
       (pUVar9 = Player::GetTransform(pPVar10->player,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) {
      auVar31._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_d4,pUVar9);
      __this_00.m_Direction.z = (float)auStack_d4._4_4_;
      __this_00.m_Direction.y = (float)auStack_d4._0_4_;
      __this_00.m_Origin.y = (float)auStack_d4._12_4_;
      __this_00.m_Origin.x = (float)&uStack_78;
      __this_00.m_Origin.z = (float)(undefined4)uStack_c4;
      __this_00.m_Direction.x = (float)uStack_c4._4_4_;
      UVar30.y = (float)extraout_s4;
      UVar30.x = (float)extraout_s3;
      UVar30.z = extraout_s5;
      auVar31._12_4_ = extraout_s3;
      UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar30,(void *)auStack_d4._8_4_);
      pUVar23 = pUStack_64;
      pUVar9 = pUStack_68;
      fVar45 = fStack_6c;
      puVar3 = PTR_DAT_0127cc1c;
      iVar26 = *(int *)PTR_DAT_0127cc1c;
      ray.m_Origin.y = (float)uStack_74;
      ray.m_Origin.x = (float)uStack_78;
      ray.m_Origin.z = fStack_70;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00e97f1c();
        auVar31._4_12_ = extraout_var;
        iVar26 = *(int *)puVar3;
      }
      method_00 = (UnityEngine_AudioSource *)
                  (1 << (*(uint *)(*(int *)(iVar26 + 0x50) + 4) & 0x1f) |
                  1 << (*(uint *)(*(int *)(iVar26 + 0x50) + 8) & 0x1f));
      hitInfo = (UnityEngine_RaycastHit *)(auStack_b0 + 0xc);
      pUVar49 = (UnityEngine_GameObject *)0x447a0000;
      fVar50 = 0.0;
      ray.m_Direction.y = (float)pUVar9;
      ray.m_Direction.x = fVar45;
      ray.m_Direction.z = (float)pUVar23;
      bVar5 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,method_00);
      if (bVar5) {
        __this_01.m_Normal.z = (float)pUVar9;
        __this_01.m_Normal.y = fVar45;
        __this_01.m_FaceID = (int)pUVar23;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)pUVar49;
        __this_01.m_UV.y = (float)method_00;
        __this_01.m_Collider = (UnityEngine_Collider *)fVar50;
        __this_01.m_Point.y = (float)(auStack_b0 + 0xc);
        __this_01.m_Point.x = (float)(auStack_ec + 0xc);
        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdf0);
      }
      else {
        if (pPVar10->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_ec,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,
                   pPVar10->cameraTransform);
        fStack_d8 = (float)auStack_ec._8_4_;
        auStack_ec._12_8_ = auStack_ec._0_8_;
      }
      (pPVar10->aimTarget).z = fStack_d8;
      (pPVar10->aimTarget).x = (float)auStack_ec._12_4_;
      (pPVar10->aimTarget).y = (float)auStack_ec._16_4_;
      pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(pvVar11,(void *)0x0);
      uStack_f8._0_4_ = (pPVar10->aimTarget).x;
      uStack_f8._4_4_ = (pPVar10->aimTarget).y;
      fStack_f0 = (pPVar10->aimTarget).z;
      if (pvVar11 != (void *)0x0) {
        *(float *)((int)pvVar11 + 0x10) = fStack_f0;
        *(undefined8 *)((int)pvVar11 + 8) = uStack_f8;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar11 + 0x14) = extraout_r0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar11 + 0x18) = extraout_r0_00;
        *(undefined4 *)((int)pvVar11 + 0x1c) = 0;
        if (pPVar10->hitPosition != (void *)0x0) {
          func_0x00e97d5c(&uStack_60,0x16);
          (*(code *)*puStack_5c)(uStack_60,pvVar11);
          auVar32._0_4_ = pPVar10->splashDamage;
          auVar32._4_12_ = extraout_var_00;
          auVar33._8_8_ = extraout_var_00._4_8_;
          auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
          ExplodeAtPoint(pPVar10,auVar33._0_12_,(int)(pPVar10->aimTarget).x,
                         (int)(pPVar10->aimTarget).y,(void *)(pPVar10->aimTarget).z);
          pvVar11 = (void *)(pPVar10->aimTarget).x;
          pOVar7 = pPVar10->sparksObjectPool;
          UnityEngine.Vector3::get_one(auStack_104,(void *)0x0);
          UVar34 = UnityEngine.Quaternion::get_identity
                             (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          if (pOVar7 != (ObjectPool *)0x0) {
            lookAtRotation.x = UVar34.w;
            lookAtRotation.y = (float)extraout_s4_00;
            lookAtRotation.z = extraout_s5_00;
            UVar35.y = (float)extraout_s7;
            UVar35.x = (float)extraout_s6;
            UVar35.w = (float)extraout_s9;
            UVar35.z = (float)extraout_s8;
            ObjectPool::CreateObject(pOVar7,UVar34._0_12_,lookAtRotation,UVar35,pvVar11);
            if ((pPVar10->player != (Player *)0x0) &&
               (pUVar9 = Player::GetTransform(pPVar10->player,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              UVar30 = UnityEngine.Transform::get_forward(&UStack_120,pUVar9);
              auStack_b0._8_4_ = UStack_120.m_UnityRuntimeReferenceData.instanceID;
              auStack_b0._0_4_ = UStack_120.klass;
              auStack_b0._4_4_ = UStack_120.monitor;
              UnityEngine.Vector3::get_normalized(UVar30,auStack_12c);
              if ((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) {
                pUVar9 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
                if (((pPVar10->player != (Player *)0x0) &&
                    (pUVar12 = Player::GetTransform(pPVar10->player,(void *)0x0),
                    pUVar12 != (UnityEngine_Transform *)0x0)) &&
                   (UVar34 = UnityEngine.Transform::get_rotation
                                       ((UnityEngine_Transform *)(auStack_148 + 0xc),pUVar12),
                   pUVar9 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::set_rotation(pUVar9,UVar34,(void *)auStack_148._12_4_);
                  if ((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar9 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
                    if (pPVar10->player != (Player *)0x0) {
                      Player::get_AngleV(pPVar10->player,(void *)0x0);
                      if (((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pPVar10->gunfire,
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_Transform *)0x0)) {
                        UVar30 = UnityEngine.Transform::get_right
                                           ((UnityEngine_Transform *)auStack_148,pUVar12);
                        UVar30 = UnityEngine.Vector3::op_UnaryNegation
                                           (auStack_154,UVar30,(void *)0x0);
                        axis.z = extraout_s3_00;
                        axis.x = UVar30.y;
                        axis.y = UVar30.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_164,UVar30.x,axis,(void *)0x0);
                        if (((UnityEngine_Component *)pPVar10->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar12 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)pPVar10->gunfire,
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_Transform *)0x0)) {
                          UVar35 = UnityEngine.Transform::get_rotation(&UStack_174,pUVar12);
                          UVar34.y = (float)extraout_s5_01;
                          UVar34.x = (float)extraout_s4_01;
                          UVar34.z = (float)extraout_s6_00;
                          UVar34.w = extraout_s7_00;
                          UVar34 = UnityEngine.Quaternion::op_Multiply
                                             (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar35,UVar34,(void *)0x0);
                          if (pUVar9 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_rotation
                                      (pUVar9,UVar34,
                                       UStack_190.m_UnityRuntimeReferenceData.cachedPtr);
                            if (((UnityEngine_Component *)pPVar10->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar9 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar10->gunfire,
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_Transform *)0x0)) {
                              UVar30 = UnityEngine.Transform::get_forward(&UStack_190,pUVar9);
                              auStack_bc._8_4_ = UStack_190.m_UnityRuntimeReferenceData.instanceID;
                              auStack_bc._0_4_ = UStack_190.klass;
                              auStack_bc._4_4_ = UStack_190.monitor;
                              UnityEngine.Vector3::get_normalized
                                        (UVar30,&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr);
                              if ((UnityEngine_Component *)pPVar10->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                pOVar7 = pPVar10->firelineObjectPool;
                                pUVar9 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar10->gunfire,
                                                    (void *)0x0);
                                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                                  UVar30 = UnityEngine.Transform::get_position(&UStack_1a8,pUVar9);
                                  UVar30 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_1b4,UVar30,d,(void *)0x0);
                                  b.y = (float)extraout_s4_02;
                                  b.x = (float)extraout_s3_01;
                                  b.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (apvStack_1c0,UVar30,b,(void *)0x0);
                                  UVar34 = UnityEngine.Quaternion::get_identity
                                                     (apvStack_1d0,(void *)0x0);
                                  if (((pOVar7 != (ObjectPool *)0x0) &&
                                      (lookAtRotation_00.x = UVar34.w,
                                      lookAtRotation_00.y = (float)extraout_s4_03,
                                      lookAtRotation_00.z = extraout_s5_03,
                                      rotation.y = (float)extraout_s7_01,
                                      rotation.x = (float)extraout_s6_01,
                                      rotation.w = (float)extraout_s9_00,
                                      rotation.z = (float)extraout_s8_00,
                                      pUVar23 = ObjectPool::CreateObject
                                                          (pOVar7,UVar34._0_12_,lookAtRotation_00,
                                                           rotation,apvStack_1c0[0]),
                                      pUVar23 != (UnityEngine_GameObject *)0x0)) &&
                                     (pUVar9 = UnityEngine.GameObject::get_transform
                                                         (pUVar23,(void *)0x0),
                                     pUVar9 != (UnityEngine_Transform *)0x0)) {
                                    UnityEngine.Transform::Rotate
                                              (pUVar9,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000)
                                    ;
                                    bVar5 = UnityEngine.Object::op_Equality
                                                      ((void *)0x0,(UnityEngine_Object *)pUVar23,
                                                       (UnityEngine_Object *)0x0,(void *)0x0);
                                    if (bVar5) {
LAB_000c5ece:
                                      bVar5 = UnityEngine.Object::op_Inequality
                                                        ((void *)0x0,
                                                         (UnityEngine_Object *)pPVar10->gunfireObj,
                                                         (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (!bVar5) {
                                        return;
                                      }
                                      if (pPVar10->gunfireObj != (UnityEngine_GameObject *)0x0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (pPVar10->gunfireObj,true,(void *)0x0);
                                        return;
                                      }
                                    }
                                    else {
                                      pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                          (pUVar23,*(void **)PTR_DAT_0127d24c);
                                      if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
                                         (pUVar9 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)pUVar13,
                                                              (void *)0x0),
                                         pUVar9 != (UnityEngine_Transform *)0x0)) {
                                        UnityEngine.Transform::Rotate
                                                  (pUVar9,UVar34.x,UVar34.y,UVar34.z,
                                                   (void *)0x42b40000);
                                        if (pPVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1e8 + 0xc),
                                                     pPVar10->gunfire);
                                          pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                                               iStack_1d4;
                                          pUVar13[1].klass = (void *)auStack_1e8._12_4_;
                                          pUVar13[1].monitor = (void *)auStack_1e8._16_4_;
                                          if (pPVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar30 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1e8
                                                                ,pPVar10->gunfire);
                                            UVar30 = UnityEngine.Vector3::op_Multiply
                                                               (auStack_1f4,UVar30,d_00,(void *)0x0)
                                            ;
                                            b_00.y = (float)extraout_s4_04;
                                            b_00.x = (float)extraout_s3_02;
                                            b_00.z = extraout_s5_04;
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_200,UVar30,b_00,(void *)0x0);
                                            pUVar13[2].monitor = pvStack_1f8;
                                            *(undefined8 *)
                                             &pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr =
                                                 uStack_200;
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
  pPVar10 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    uVar8 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar8;
    uVar8 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar8;
    uVar8 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar8;
    uVar8 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    uVar8 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar8;
    uVar8 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar8;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    cRam0141cab4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_2b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2b4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_2b0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_294 = pUStack_2b0;
  fStack_298 = fStack_2b4;
  lStack_2ac = (ulonglong)(uint)fStack_2b8 << 0x20;
  fStack_290 = 0.0;
  pUStack_27c = (UnityEngine_Transform *)0x0;
  fStack_2c4 = 0.0;
  fStack_2c8 = 0.0;
  fStack_2d0 = 0.0;
  fStack_2d4 = 0.0;
  fStack_2dc = 0.0;
  fStack_2e0 = 0.0;
  UStack_2ec.instanceID = 0;
  UStack_2ec.cachedPtr = (void *)0x0;
  pvStack_280 = (void *)0x0;
  fStack_2bc = 0.0;
  fStack_2c0 = 0.0;
  fStack_2cc = 0.0;
  fStack_2d8 = 0.0;
  fStack_2e4 = 0.0;
  fStack_2a4 = fStack_2b4;
  pUStack_2a0 = pUStack_2b0;
  fStack_29c = fStack_2b8;
  fStack_28c = fStack_2b8;
  fStack_288 = fStack_2b4;
  pUStack_284 = pUStack_2b0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_18 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_18 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_18,pPVar10->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pPVar10->gunfireObj,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar5) {
    if (pPVar10->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(pPVar10->gunfireObj,true,(void *)0x0);
  }
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d274);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_19,(void *)0x0);
  __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_20 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_01 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_20,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_290 = 0.0;
  }
  else {
    _memset(&fStack_290,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_01 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_2f4,method_01);
  iVar26 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar36._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_2fc,method_01);
  auVar36._8_8_ = extraout_d1;
  auVar37._4_12_ = auVar36._4_12_;
  auVar37._0_4_ = pvStack_2f8;
  uVar46 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
  uStack_304 = 0;
  pvStack_308 = (void *)0x0;
  auVar38._0_8_ = FloatVectorSub(uVar46,auVar37._0_8_,2,0x20);
  auVar38._8_8_ = extraout_d1;
  uStack_300 = 0;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_308);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_320 + 0xc),auVar38._0_12_,__this_19);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_320,pUVar9);
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_05;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_32c,UVar30,b_01,(void *)0x0);
  fStack_2c0 = fStack_324;
  fStack_2c8 = fStack_32c;
  fStack_2c4 = fStack_328;
  UnityEngine.Vector3::get_normalized(UVar30,&UStack_344.m_UnityRuntimeReferenceData.cachedPtr);
  UVar30 = UnityEngine.Transform::get_position(&UStack_344,pUVar9);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_350,UVar30,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_06;
  UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_35c,UVar30,b_02,(void *)0x0);
  __this_02.m_Direction.z = (float)uStack_334;
  __this_02.m_Direction.y = (float)UStack_344.m_UnityRuntimeReferenceData.cachedPtr;
  __this_02.m_Origin.y = (float)pvStack_35c;
  __this_02.m_Origin.x = (float)&fStack_290;
  __this_02.m_Origin.z = (float)(undefined4)uStack_358;
  __this_02.m_Direction.x = (float)uStack_358._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_05;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_02,UVar30,direction,pvStack_330);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_2bc = 0.0;
  }
  else {
    _memset(&fStack_2bc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_374 + 0xc),pUVar9);
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_374,pUVar9);
  b_03.y = (float)extraout_s4_07;
  b_03.x = (float)extraout_s3_06;
  b_03.z = extraout_s5_07;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_380,UVar30,b_03,(void *)0x0);
  fStack_2cc = fStack_378;
  fStack_2d4 = fStack_380;
  fStack_2d0 = fStack_37c;
  UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_38c);
  UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_398,UVar30,d_02,(void *)0x0);
  uVar8 = 0;
  b_04.y = (float)extraout_s4_08;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_08;
  auVar39._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_3a4,UVar30,b_04,(void *)0x0);
  auVar39._12_4_ = extraout_s3_08;
  auVar1._4_4_ = uStack_394;
  auVar1._0_4_ = uStack_398;
  auVar1._8_4_ = uStack_390;
  auVar1._12_4_ = uVar8;
  auVar1._16_4_ = in_stack_fffffb34;
  auVar1._20_4_ = in_stack_fffffb38;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m_Point.y = (float)uStack_3a4;
  __this_03.m_Point.x = (float)&fStack_2bc;
  __this_03.m_Point.z = (float)(undefined4)uStack_3a0;
  __this_03.m_Normal.x = (float)uStack_3a0._4_4_;
  __this_03.m_Normal.y = (float)auVar1._0_4_;
  __this_03.m_Normal.z = (float)auVar1._4_4_;
  __this_03.m_FaceID = auVar1._8_4_;
  __this_03.m_Distance = (float)auVar1._12_4_;
  __this_03.m_UV.x = (float)auVar1._16_4_;
  __this_03.m_UV.y = (float)auVar1._20_4_;
  __this_03.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_03,auVar39._0_12_,in_stack_fffffb3c);
  pUVar12 = pUStack_27c;
  pvVar47 = pvStack_280;
  pUVar9 = pUStack_284;
  fVar45 = fStack_288;
  puVar4 = PTR_DAT_0127cc1c;
  fVar50 = auVar39._0_4_;
  iVar26 = *(int *)PTR_DAT_0127cc1c;
  ray_00.m_Origin.y = fStack_28c;
  ray_00.m_Origin.x = fStack_290;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    fVar50 = (float)func_0x00e97f1c();
    iVar26 = *(int *)puVar4;
  }
  iVar22 = *(int *)(iVar26 + 0x50);
  iVar26 = 0x447a0000;
  uVar8 = 0;
  pvVar15 = (void *)(1 << (*(uint *)(iVar22 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar22 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar22 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar22 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar22 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar22 + 0x40) & 0x1f)
                    );
  ray_00.m_Direction.y = (float)pvVar47;
  ray_00.m_Direction.x = (float)pUVar9;
  ray_00.m_Direction.z = (float)pUVar12;
  ray_00.m_Origin.z = fVar45;
  pvVar16 = UnityEngine.Physics::RaycastAll((void *)0x0,ray_00,fVar50,0x447a0000,pvVar15);
  if (pvVar16 == (void *)0x0) goto LAB_000c6d92;
  fVar45 = 1e+06;
  pfVar28 = (float *)((int)pvVar16 + 0x10);
  uVar46 = 0;
  uVar24 = extraout_r3_00;
  for (uVar27 = 0; (int)uVar27 < *(int *)((int)pvVar16 + 0xc); uVar27 = uVar27 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar48 = extraout_r2;
      uVar25 = extraout_r3_01;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_00;
        uVar25 = extraout_r3_02;
      }
      __this_11.m_Normal.z = (float)pvVar47;
      __this_11.m_Normal.y = (float)pUVar9;
      __this_11.m_FaceID = (int)pUVar12;
      __this_11.m_Distance = (float)iVar26;
      __this_11.m_UV.x = (float)pvVar15;
      __this_11.m_UV.y = (float)uVar8;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar28;
      __this_11.m_Normal.x = (float)uVar25;
      __this_11.m_Point.z = (float)uVar48;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffb3c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar23 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar22 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
      iVar19 = *(int *)puVar4;
      uVar48 = extraout_r2_01;
      uVar25 = extraout_r3_03;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
        uVar48 = extraout_r2_02;
        uVar25 = extraout_r3_04;
      }
      if (iVar22 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_03;
        uVar25 = extraout_r3_05;
      }
      __this_12.m_Normal.z = (float)pvVar47;
      __this_12.m_Normal.y = (float)pUVar9;
      __this_12.m_FaceID = (int)pUVar12;
      __this_12.m_Distance = (float)iVar26;
      __this_12.m_UV.x = (float)pvVar15;
      __this_12.m_UV.y = (float)uVar8;
      __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
      __this_12.m_Point.y = 0.0;
      __this_12.m_Point.x = (float)pfVar28;
      __this_12.m_Normal.x = (float)uVar25;
      __this_12.m_Point.z = (float)uVar48;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_12,in_stack_fffffb3c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar23 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar23,(void *)0x0);
      iVar22 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
      if (pPVar10->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_21 = GameWorld::GetRemotePlayerByUserID(pPVar10->gameWorld,iVar22,(void *)0x0);
      uVar24 = extraout_r3_06;
      if (__this_21 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_21,pPVar10->player,(void *)0x0);
        uVar24 = extraout_r3_07;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_3b0,(void *)0x0);
      uVar48 = extraout_r2_04;
      uVar25 = extraout_r3_08;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_05;
        uVar25 = extraout_r3_09;
      }
      __this_13.m_Normal.z = (float)pvVar47;
      __this_13.m_Normal.y = (float)pUVar9;
      __this_13.m_FaceID = (int)pUVar12;
      __this_13.m_Distance = (float)iVar26;
      __this_13.m_UV.x = (float)pvVar15;
      __this_13.m_UV.y = (float)uVar8;
      __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
      __this_13.m_Point.y = 0.0;
      __this_13.m_Point.x = (float)pfVar28;
      __this_13.m_Normal.x = (float)uVar25;
      __this_13.m_Point.z = (float)uVar48;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffb3c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar23 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar22 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pPVar10->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0xc);
      method_02 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
      if (iVar22 == iVar19) {
        uVar48 = extraout_r2_06;
        uVar24 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar48 = extraout_r2_07;
          uVar24 = extraout_r3_11;
        }
        __this_15.m_Normal.z = (float)pvVar47;
        __this_15.m_Normal.y = (float)pUVar9;
        __this_15.m_FaceID = (int)pUVar12;
        __this_15.m_Distance = (float)iVar26;
        __this_15.m_UV.x = (float)pvVar15;
        __this_15.m_UV.y = (float)uVar8;
        __this_15.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
        __this_15.m_Point.y = 0.0;
        __this_15.m_Point.x = (float)pfVar28;
        __this_15.m_Normal.x = (float)uVar24;
        __this_15.m_Point.z = (float)uVar48;
        pUVar18 = UnityEngine.RaycastHit::get_collider(__this_15,in_stack_fffffb3c);
        if (((pUVar18 == (UnityEngine_Collider *)0x0) ||
            (pUVar9 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar18,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)) ||
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_3c8 + 0xc),pUVar9),
           method_02 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar9 = pUStack_3b4;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_3c8,UVar30,method_02);
        uVar24 = extraout_r3_12;
        pvVar29 = (void *)auStack_3c8._0_4_;
      }
      else {
        uVar24 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_13;
        }
        __this_14.m_Normal.z = (float)pvVar47;
        __this_14.m_Normal.y = (float)pUVar9;
        __this_14.m_FaceID = (int)pUVar12;
        __this_14.m_Distance = (float)iVar26;
        __this_14.m_UV.x = (float)pvVar15;
        __this_14.m_UV.y = (float)uVar8;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
        __this_14.m_Point.y = (float)pfVar28;
        __this_14.m_Point.x = (float)&UStack_3e0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UVar30 = UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffb3c);
        if (method_02 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar9 = pUStack_3cc;
        UnityEngine.Transform::InverseTransformPoint(&UStack_3e0,UVar30,method_02);
        uVar24 = extraout_r3_14;
        pvVar29 = UStack_3e0.klass;
      }
      if ((float)pvVar29 < 0.0) {
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_15;
        }
        __this_16.m_Normal.z = (float)pvVar47;
        __this_16.m_Normal.y = (float)pUVar9;
        __this_16.m_FaceID = (int)pUVar12;
        __this_16.m_Distance = (float)iVar26;
        __this_16.m_UV.x = (float)pvVar15;
        __this_16.m_UV.y = (float)uVar8;
        __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
        __this_16.m_Point.y = (float)pfVar28;
        __this_16.m_Point.x = (float)&UStack_3f8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_16.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_16.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb3c);
        if (((UnityEngine_Component *)pPVar10->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0),
           pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar30 = UnityEngine.Transform::get_position(&UStack_3f8,pUVar9);
        pvVar15 = (void *)0x0;
        b_05.y = (float)extraout_s4_09;
        b_05.x = (float)extraout_s3_09;
        b_05.z = extraout_s5_09;
        pUVar9 = pUStack_3e4;
        pvVar47 = UStack_3f8.klass;
        pUVar12 = UStack_3f8.monitor;
        iVar26 = UStack_3f8.m_UnityRuntimeReferenceData.instanceID;
        UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_404,UVar30,b_05,(void *)0x0);
        fStack_2d8 = fStack_3fc;
        fStack_2e0 = fStack_404;
        fStack_2dc = fStack_400;
        UnityEngine.Vector3::get_sqrMagnitude(UVar30,&fStack_2e0);
        uVar24 = extraout_r3_16;
        if (extraout_r0_01 < fVar45) {
          if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_r3_17;
          }
          lStack_2ac = *(longlong *)(pfVar28 + 4);
          fStack_298 = pfVar28[9];
          pUStack_294 = (UnityEngine_Transform *)pfVar28[10];
          fStack_2bc = *pfVar28;
          fStack_2b8 = pfVar28[1];
          fStack_2b4 = pfVar28[2];
          pUStack_2b0 = (UnityEngine_Transform *)pfVar28[3];
          fStack_29c = (float)((ulonglong)*(undefined8 *)(pfVar28 + 7) >> 0x20);
          fStack_2a4 = (float)*(undefined8 *)(pfVar28 + 6);
          pUStack_2a0 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar28 + 6) >> 0x20);
          fVar45 = extraout_r0_01;
        }
      }
    }
    pfVar28 = pfVar28 + 0xb;
  }
  __this_04.m_Normal.z = (float)pvVar47;
  __this_04.m_Normal.y = (float)pUVar9;
  __this_04.m_FaceID = (int)pUVar12;
  __this_04.m_Distance = (float)iVar26;
  __this_04.m_UV.x = (float)pvVar15;
  __this_04.m_UV.y = (float)uVar8;
  __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
  __this_04.m_Point.y = (float)&fStack_2bc;
  __this_04.m_Point.x = (float)&uStack_410;
  __this_04.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
  __this_04.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffb3c);
  (pPVar10->aimTarget).z = fStack_408;
  (pPVar10->aimTarget).x = (float)(undefined4)uStack_410;
  (pPVar10->aimTarget).y = (float)uStack_410._4_4_;
  if (pPVar10->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar45 = (pPVar10->aimTarget).z;
  UVar30 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_41c,pPVar10->gunfire);
  uVar48 = 0;
  b_06.y = (float)extraout_s4_10;
  b_06.x = (float)extraout_s3_10;
  b_06.z = extraout_s5_10;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_428,UVar30,b_06,(void *)0x0);
  fStack_2e4 = fStack_420;
  UStack_2ec = UStack_428;
  UnityEngine.Vector3::get_normalized(UVar30,auStack_434);
  __this_05.m_Normal.z = (float)auStack_41c._0_4_;
  __this_05.m_Normal.y = fVar45;
  __this_05.m_FaceID = auStack_41c._4_4_;
  __this_05.m_Distance = (float)auStack_41c._8_4_;
  __this_05.m_UV.x = (float)uVar48;
  __this_05.m_UV.y = (float)uVar8;
  __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
  __this_05.m_Point.y = 0.0;
  __this_05.m_Point.x = (float)&fStack_2bc;
  __this_05.m_Normal.x = (float)extraout_r3_18;
  __this_05.m_Point.z = (float)extraout_r2_08;
  pUVar18 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb3c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_06.m_Normal.z = (float)auStack_41c._0_4_;
    __this_06.m_Normal.y = fVar45;
    __this_06.m_FaceID = auStack_41c._4_4_;
    __this_06.m_Distance = (float)auStack_41c._8_4_;
    __this_06.m_UV.x = (float)uVar48;
    __this_06.m_UV.y = (float)uVar8;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)&fStack_2bc;
    __this_06.m_Normal.x = (float)extraout_r3_19;
    __this_06.m_Point.z = (float)extraout_r2_09;
    pUVar18 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffb3c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar47 = (void *)auStack_41c._0_4_;
    pvVar15 = (void *)auStack_41c._4_4_;
    iVar26 = auStack_41c._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar47 = (void *)auStack_41c._0_4_;
      pvVar15 = (void *)auStack_41c._4_4_;
      iVar26 = auStack_41c._8_4_;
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
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_23 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
      if ((__this_23 == (GameWorld *)0x0) ||
         (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar20,(void *)0x0),
         __this_24 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar21 = Enemy::GetState(__this_24,(void *)0x0);
      iVar22 = *(int *)puVar2;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar2;
      }
      if (pEVar21 != *(EnemyState **)(*(int *)(iVar22 + 0x50) + 0x14)) {
        if (pvVar11 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_278,8,pvVar11);
        iVar22 = (*(code *)*puStack_274)(pvStack_278,__this_24);
        if (iVar22 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar11,(PenerateHitInfo *)__this_24,*(void **)PTR_DAT_0127d268);
          __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar40._12_4_ = 0;
          auVar40._0_12_ = extraout_var_01;
          auVar40 = auVar40 << 0x20;
          DamageProperty::_ctor(__this_25,(void *)0x0);
          if (__this_25 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar41._4_12_ = auVar40._4_12_;
          auVar41._0_4_ = pPVar10->damage;
          uVar46 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
          __this_25->damage = (int)uVar46;
          iVar22 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_25->criticalAttack = iVar22 < 0x50;
          __this_07.m_Normal.z = (float)pvVar47;
          __this_07.m_Normal.y = fVar45;
          __this_07.m_FaceID = (int)pvVar15;
          __this_07.m_Distance = (float)iVar26;
          __this_07.m_UV.x = (float)uVar48;
          __this_07.m_UV.y = (float)uVar8;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
          __this_07.m_Point.y = (float)&fStack_2bc;
          __this_07.m_Point.x = (float)&uStack_440;
          __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
          __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb3c);
          (__this_25->hitpoint).z = fStack_438;
          (__this_25->hitpoint).x = (float)(undefined4)uStack_440;
          (__this_25->hitpoint).y = (float)uStack_440._4_4_;
          __this_25->isLocal = true;
          __this_25->wType = 7;
          Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
        }
      }
    }
    else {
      iVar22 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if (iVar22 == *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 == (GameApp *)0x0) ||
           (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        if (bVar5) {
          fVar45 = pPVar10->damage;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
          iVar22 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
          func_0x00e97d5c(&pvStack_278,6,pPVar10);
          bVar6 = (*(code *)*puStack_274)(pvStack_278);
          uVar46 = FPToFixed((ulonglong)(uint)fVar45,0,0,3,0x20);
          __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar45 = (float)(uint)bVar6;
          pvVar47 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar46,iVar22,false,bVar6,(void *)0x0);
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
        iVar22 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
        iVar19 = *(int *)puVar4;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar4;
        }
        if (iVar22 == *(int *)(*(int *)(iVar19 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar22 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if (iVar22 == 9) {
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
            iVar22 = CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
            fVar45 = pPVar10->damage;
            func_0x00e97d5c(&pvStack_278,6);
            bVar6 = (*(code *)*puStack_274)(pvStack_278);
            uVar46 = FPToFixed(CONCAT44((int)((ulonglong)uVar46 >> 0x20),fVar45),0,0,3,0x20);
            __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar45 = (float)(uint)bVar6;
            pvVar47 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_22,(short)uVar46,iVar22,false,bVar6,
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
    pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar11,(void *)0x0);
    __this_08.m_Normal.z = (float)pvVar47;
    __this_08.m_Normal.y = fVar45;
    __this_08.m_FaceID = (int)pvVar15;
    __this_08.m_Distance = (float)iVar26;
    __this_08.m_UV.x = (float)uVar48;
    __this_08.m_UV.y = (float)uVar8;
    __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
    __this_08.m_Point.y = (float)&fStack_2bc;
    __this_08.m_Point.x = (float)&uStack_44c;
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_08,in_stack_fffffb3c);
    if (pvVar11 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar11 + 0x10) = uStack_444;
    *(undefined8 *)((int)pvVar11 + 8) = uStack_44c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar11 + 0x14) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar11 + 0x18) = extraout_r0_03;
    *(undefined4 *)((int)pvVar11 + 0x1c) = 0;
    if (pPVar10->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_278,0x16);
    (*(code *)*puStack_274)(pvStack_278,pvVar11);
    __this_09.m_Normal.z = (float)pvVar47;
    __this_09.m_Normal.y = fVar45;
    __this_09.m_FaceID = (int)pvVar15;
    __this_09.m_Distance = (float)iVar26;
    __this_09.m_UV.x = (float)uVar48;
    __this_09.m_UV.y = (float)uVar8;
    __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
    __this_09.m_Point.y = (float)&fStack_2bc;
    __this_09.m_Point.x = (float)&UStack_464.m_UnityRuntimeReferenceData.cachedPtr;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
    auVar42._0_12_ = UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffb3c);
    auVar42._12_4_ = extraout_s3_11;
    auVar43._4_12_ = auVar42._4_12_;
    auVar43._0_4_ = pPVar10->splashDamage;
    auVar44._8_8_ = auVar42._8_8_;
    auVar44._0_8_ = FPToFixed(auVar43._0_8_,0,0,3,0x20);
    ExplodeAtPoint(pPVar10,auVar44._0_12_,(int)UStack_464.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_454,pvStack_450);
  }
  if ((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) {
    pOVar7 = pPVar10->firelineObjectPool;
    pUVar9 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar30 = UnityEngine.Transform::get_position(&UStack_464,pUVar9);
      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_470,UVar30,d_03,(void *)0x0);
      b_07.y = (float)extraout_s4_11;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_11;
      UnityEngine.Vector3::op_Addition(apvStack_47c,UVar30,b_07,(void *)0x0);
      UVar34 = UnityEngine.Quaternion::get_identity
                         (&UStack_498.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar7 != (ObjectPool *)0x0) {
        pvVar11 = (void *)0x0;
        lookAtRotation_01.x = UVar34.w;
        lookAtRotation_01.y = (float)extraout_s4_12;
        lookAtRotation_01.z = extraout_s5_12;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar23 = ObjectPool::CreateObject
                            (pOVar7,UVar34._0_12_,lookAtRotation_01,rotation_00,apvStack_47c[0]);
        if ((pUVar23 != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar9,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            pPVar10->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pPVar10->lastAttackTime = extraout_r0_04;
            Weapon::SetLastAttackTimeShared((Weapon *)pPVar10,(void *)0x0);
            return;
          }
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar23,*(void **)PTR_DAT_0127d24c);
          if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            uVar8 = 0;
            UnityEngine.Transform::Rotate(pUVar9,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
            if (pPVar10->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_498,pPVar10->gunfire);
              pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_498.m_UnityRuntimeReferenceData.instanceID;
              pUVar13[1].klass = UStack_498.klass;
              pUVar13[1].monitor = UStack_498.monitor;
              __this_10.m_Normal.z = (float)uStack_430;
              __this_10.m_Normal.y = (float)uVar8;
              __this_10.m_FaceID = uStack_42c;
              __this_10.m_Distance = (float)UStack_498.m_UnityRuntimeReferenceData.cachedPtr;
              __this_10.m_UV.x = (float)uStack_488;
              __this_10.m_UV.y = (float)uStack_484;
              __this_10.m_Collider = (UnityEngine_Collider *)uStack_480;
              __this_10.m_Point.y = (float)&fStack_2bc;
              __this_10.m_Point.x = (float)&uStack_4a4;
              __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
              __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_10,pvVar11);
              pUVar13[2].monitor = pvStack_49c;
              *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_4a4;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar26 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar8;
    uVar8 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar8;
    uVar8 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar8;
    uVar8 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar8;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar26 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar26 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar26 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar26 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar26 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar26 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar26 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar26 + 0xa4) = 0x3f000000;
  __this_27 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_27,(void *)0x0);
  *(Timer **)(iVar26 + 0xa8) = __this_27;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar26 + 0xbc) = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar26 + 0xc0) = pvVar11;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar26);
  return;
}
