// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShotGun__Attack (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c8

/* WARNING: Removing unreachable block (ram,0x000d3edc) */
/* WARNING: Removing unreachable block (ram,0x000d42ae) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Attack(ShotGun *__this,float deltaTime,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  char cVar14;
  ShotGun *pSVar15;
  ShotGun *pSVar16;
  bool bVar17;
  undefined1 uVar18;
  byte bVar19;
  short sVar20;
  undefined4 uVar21;
  AudioManager *__this_06;
  UnityEngine_Transform *pUVar22;
  GameApp *pGVar23;
  UserState *__this_07;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  float extraout_r0;
  Timer *__this_08;
  System_Collections_Hashtable *__this_09;
  int iVar26;
  void *pvVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  GameMode *pGVar32;
  UnityEngine_Collider *pUVar33;
  UnityEngine_GameObject *pUVar34;
  RemotePlayer *__this_10;
  GameWorld *pGVar35;
  Enemy *pEVar36;
  EnemyState *pEVar37;
  System_Collections_Hashtable *pSVar38;
  float extraout_r0_00;
  PlayerHitItemRequest *__this_11;
  int *piVar39;
  undefined2 *puVar40;
  DamageProperty *__this_12;
  undefined *puVar41;
  undefined4 *puVar42;
  PlayerHitPlayerRequest *__this_13;
  NetworkManager *pNVar43;
  undefined4 extraout_r0_01;
  void *method_00;
  DamageProperty *pDVar44;
  Enemy *__this_14;
  int *piVar45;
  System_String *extraout_r1;
  DamageProperty *extraout_r1_00;
  void **ppvVar46;
  Enemy *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar47;
  undefined4 extraout_r2_04;
  System_Collections_Hashtable *pSVar48;
  GameWorld *extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 uVar49;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  int *extraout_r3_06;
  int *extraout_r3_07;
  int *extraout_r3_08;
  int *extraout_r3_09;
  int iVar50;
  System_String *pSVar51;
  float fVar52;
  code *pcVar53;
  int iVar54;
  UnityEngine_Camera *method_01;
  float distance;
  undefined8 uVar55;
  UnityEngine_Vector3 UVar56;
  UnityEngine_Quaternion UVar57;
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 extraout_d1;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar64 [16];
  float d_00;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_00 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar68 [16];
  undefined4 extraout_s3_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar69 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 extraout_s6;
  undefined8 unaff_d9;
  undefined8 uVar70;
  undefined8 uVar71;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_370 [128];
  void *pvVar72;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar73;
  undefined4 uVar74;
  void *in_stack_fffffd2c;
  undefined *puStack_2b4;
  undefined4 uStack_290;
  int iStack_284;
  undefined8 uStack_280;
  float fStack_278;
  undefined1 auStack_274 [12];
  UnityEngine_Transform UStack_268;
  undefined8 uStack_258;
  float fStack_250;
  undefined2 auStack_24c [2];
  undefined4 uStack_248;
  int iStack_244;
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  void *pvStack_230;
  short asStack_22c [2];
  int iStack_228;
  short asStack_224 [2];
  short asStack_220 [2];
  short asStack_21c [2];
  undefined1 auStack_218 [24];
  undefined8 uStack_200;
  float fStack_1f8;
  undefined1 auStack_1f4 [12];
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined1 auStack_1dc [12];
  UnityEngine_Transform UStack_1d0;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  UnityEngine_Vector3 UStack_1b8;
  undefined1 auStack_1ac [24];
  void *pvStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [24];
  UnityEngine_Vector3 UStack_150;
  UnityEngine_RaycastHit UStack_144;
  float afStack_118 [2];
  UnityEngine_Transform *pUStack_110;
  void *pvStack_10c;
  float fStack_108;
  System_Collections_Hashtable *pSStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 *puStack_f4;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Texture *pUStack_e8;
  UnityEngine_Texture *pUStack_e4;
  UnityEngine_Texture *pUStack_e0;
  UnityEngine_Texture *pUStack_dc;
  UnityEngine_Texture *pUStack_d8;
  UnityEngine_Shader *pUStack_d4;
  UnityEngine_Shader *pUStack_d0;
  UnityEngine_Shader *pUStack_cc;
  UnityEngine_Shader *pUStack_c8;
  UnityEngine_Shader *pUStack_c4;
  undefined4 *puStack_c0;
  float fStack_bc;
  float fStack_b8;
  UnityEngine_Transform *pUStack_b4;
  UnityEngine_GameObject *pUStack_b0;
  UnityEngine_AudioSource *pUStack_ac;
  ShotGun *pSStack_a8;
  System_Collections_Hashtable *pSStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar14 = cRam0141cb68;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_370 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258d88;
  puStack_70 = &UNK_000d418d;
  pSStack_a8 = __this;
  __Unwind_SjLj_Register(deltaTime,auStack_94);
  if (cVar14 == '\0') {
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x635);
    *(undefined4 *)PTR_DAT_0127d5b8 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x636);
    *(undefined4 *)PTR_DAT_0127d5bc = uVar21;
    fStack_90 = -NAN;
    uVar21 = func_0x00e8f1d0(0x136);
    cRam0141cb68 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar21;
  }
  afStack_118[0] = 0.0;
  afStack_118[1] = 0.0;
  pUStack_110 = (UnityEngine_Transform *)0x0;
  pvStack_10c = (void *)0x0;
  UStack_144.m_UV.x = 0.0;
  UStack_144.m_UV.y = 0.0;
  UStack_144.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_144.m_Normal.y = 0.0;
  UStack_144.m_Normal.z = 0.0;
  UStack_144.m_FaceID = 0;
  UStack_144.m_Distance = 0.0;
  UStack_144.m_Point.x = 0.0;
  UStack_144.m_Point.y = 0.0;
  UStack_144.m_Point.z = 0.0;
  UStack_144.m_Normal.x = 0.0;
  pSStack_104 = (System_Collections_Hashtable *)0x0;
  UStack_150.x = 0.0;
  UStack_150.y = 0.0;
  fStack_108 = 0.0;
  UStack_150.z = 0.0;
  fStack_90 = -NAN;
  __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar41 = PTR_DAT_0127c380;
  pSVar51 = pSStack_a8-><Name>k__BackingField;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    fStack_90 = -NAN;
    func_0x00e97f1c();
  }
  fStack_90 = -NAN;
  pSVar51 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d5b8,pSVar51,
                       *(System_String **)PTR_DAT_0127d440,(void *)0x0);
  if (pSStack_a8->player == (Player *)0x0) goto LAB_000d3dde;
  fVar52 = -NAN;
  fStack_90 = -NAN;
  pUVar22 = Player::GetTransform(pSStack_a8->player,(void *)0x0);
  if (pUVar22 != (UnityEngine_Transform *)0x0) {
    fStack_90 = -NAN;
    UVar56 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_168 + 0xc),pUVar22);
    if (__this_06 == (AudioManager *)0x0) goto LAB_000d3dde;
    fStack_90 = -NAN;
    AudioManager::PlaySoundAt(__this_06,pSVar51,UVar56,(void *)auStack_168._12_4_);
    puVar7 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      fStack_90 = -NAN;
      func_0x00e97f1c();
    }
    fStack_90 = -NAN;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
    fStack_90 = -NAN;
    __this_07 = GameApp::GetUserState(pGVar23,(void *)0x0);
    fVar52 = -NAN;
    if (__this_07 != (UserState *)0x0) {
      fStack_90 = -NAN;
      UserState::UseEnegy(__this_07,pSStack_a8->enegyConsume,(void *)0x0);
      fStack_90 = -NAN;
      pUVar24 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5bc,(void *)0x0);
      pUVar25 = (UnityEngine_Object *)0x0;
      if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar25 = pUVar24;
      }
      if (pSStack_a8->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
      fStack_90 = -NAN;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_168,pSStack_a8->gunfire);
      fStack_90 = -NAN;
      UVar57 = UnityEngine.Quaternion::get_identity(auStack_178,(void *)0x0);
      fStack_90 = -NAN;
      rotation.x = UVar57.w;
      rotation.y = (undefined4)extraout_d2;
      rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
      rotation.w = (float)extraout_s6;
      pUVar25 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar25,UVar57._0_12_,rotation,(void *)auStack_168._0_4_);
      if ((pUVar25 == (UnityEngine_Object *)0x0) || (pUVar25->klass != *(void **)PTR_DAT_0127c750))
      {
        pSStack_a8->gunfireObj = (UnityEngine_GameObject *)0x0;
        goto LAB_000d3dde;
      }
      pSStack_a8->gunfireObj = (UnityEngine_GameObject *)pUVar25;
      if (pUVar25 == (UnityEngine_Object *)0x0) goto LAB_000d3dde;
      fStack_90 = -NAN;
      pUVar22 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar25,(void *)0x0)
      ;
      pSVar15 = pSStack_a8;
      fVar52 = (float)auStack_168._8_4_;
      if (pUVar22 != (UnityEngine_Transform *)0x0) {
        fStack_90 = -NAN;
        UnityEngine.Transform::set_parent(pUVar22,pSStack_a8->gunfire,(void *)0x0);
        fStack_90 = -NAN;
        Weapon::SetLastAttackTimeShared((Weapon *)pSVar15,method_00);
        fStack_90 = -NAN;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pSStack_a8->lastAttackTime = extraout_r0;
        puVar4 = PTR_DAT_0127ccb4;
        pSStack_a8->readyforCock = true;
        fStack_90 = -NAN;
        __this_08 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar4);
        auVar58._12_4_ = 0;
        auVar58._0_12_ = extraout_var;
        auVar58 = auVar58 << 0x20;
        fStack_90 = -NAN;
        Timer::_ctor(__this_08,(void *)0x0);
        pSStack_a8->shotgunFireTimer = __this_08;
        if (__this_08 != (Timer *)0x0) {
          auVar59._4_12_ = auVar58._4_12_;
          auVar59._0_4_ = 0x3f333333;
          auVar60._12_4_ = auVar58._12_4_;
          auVar60._0_8_ = auVar59._0_8_;
          auVar60._8_4_ = pSStack_a8->attackFrenquency;
          fStack_90 = -NAN;
          uVar55 = FloatVectorMult(auVar60._8_8_,auVar60._0_8_,2,0x20);
          Timer::SetTimer(__this_08,(float)uVar55,SUB81(uVar55,0),(void *)0x0);
          puVar4 = PTR_DAT_0127d284;
          fStack_90 = -NAN;
          __this_09 = (System_Collections_Hashtable *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
          fStack_90 = -NAN;
          System.Collections.Hashtable::_ctor(__this_09,(void *)0x0);
          fStack_90 = -NAN;
          pSStack_a4 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar4);
          fStack_90 = -NAN;
          System.Collections.Hashtable::_ctor(pSStack_a4,(void *)0x0);
          puVar13 = PTR_DAT_0127d374;
          puVar12 = PTR_DAT_0127d27c;
          puVar11 = PTR_DAT_0127d274;
          puVar10 = PTR_DAT_0127d268;
          puVar9 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cc1c;
          puVar8 = PTR_DAT_0127cb64;
          puVar3 = PTR_DAT_0127cac4;
          puVar6 = PTR_DAT_0127ca9c;
          puVar5 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
          puVar4 = PTR_DAT_0127c318;
          puStack_2b4 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
          iVar26 = 0;
          do {
            fStack_90 = -NAN;
            pvVar27 = (void *)func_0x00e919f4(*(undefined4 *)puVar12);
            fStack_90 = -NAN;
            System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar27,*(void **)puVar11);
            pSVar15 = pSStack_a8;
            fStack_90 = -NAN;
            iVar28 = UnityEngine.Random::Range((void *)0x0,0,pSStack_a8->reticleWidth,(void *)0x0);
            pSVar16 = pSStack_a8;
            iVar54 = pSVar15->reticleWidth;
            fStack_90 = -NAN;
            iVar29 = UnityEngine.Random::Range((void *)0x0,0,pSStack_a8->reticleHeight,(void *)0x0);
            iVar50 = pSVar16->reticleHeight;
            method_01 = pSStack_a8->cameraComponent;
            if (pSStack_a8->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)(auStack_188 + 8),pSStack_a8->gameCamera);
            uVar21 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar21,auStack_188._8_4_);
            fStack_90 = -NAN;
            iVar30 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (pSStack_a8->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d3dde;
            iVar28 = iVar28 - iVar54 / 2;
            iVar29 = iVar29 - iVar50 / 2;
            fStack_90 = -NAN;
            auVar61._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_188,pSStack_a8->gameCamera);
            auVar61._8_8_ = extraout_d1;
            auVar62._4_12_ = auVar61._4_12_;
            auVar62._0_4_ = auStack_188._4_4_;
            uVar55 = FixedToFP(CONCAT44(iVar30,iVar30),0,0,0,0x20);
            uVar70 = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
            uVar55 = FloatVectorSub(uVar55,auVar62._0_8_,2,0x20);
            uStack_190 = 0;
            uVar71 = FixedToFP(CONCAT44(iVar29,iVar29),0,0,0,0x20);
            pvStack_194 = (void *)0x0;
            uStack_18c = 0;
            auVar63._0_8_ = FloatVectorAdd(uVar70,unaff_d9,2);
            fStack_90 = -NAN;
            auVar63._8_8_ = FloatVectorAdd(uVar71,uVar55,2);
            UnityEngine.Vector3::_ctor
                      (auVar63._0_12_,(float)((ulonglong)auVar63._8_8_ >> 0x20),
                       (float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),&pvStack_194
                      );
            if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_1ac + 0xc),auVar63._0_12_,method_01);
            if (pSStack_a8->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            UVar56 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_1ac,pSStack_a8->cameraTransform);
            fStack_90 = -NAN;
            b.y = (undefined4)extraout_d2_01;
            b.x = (float)extraout_s3;
            b.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
            UVar56 = UnityEngine.Vector3::op_Subtraction(&UStack_1b8,UVar56,b,(void *)0x0);
            UStack_150.z = UStack_1b8.z;
            UStack_150.x = UStack_1b8.x;
            UStack_150.y = UStack_1b8.y;
            fStack_90 = -NAN;
            UnityEngine.Vector3::get_normalized
                      (UVar56,&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
            pvVar31 = pvStack_1bc;
            uVar73 = uStack_1c0;
            pvVar72 = UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr;
            if (pSStack_a8->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            UVar56 = UnityEngine.Transform::get_position(&UStack_1d0,pSStack_a8->cameraTransform);
            fStack_90 = -NAN;
            UVar56 = UnityEngine.Vector3::op_Multiply(auStack_1dc,UVar56,d,(void *)0x0);
            fStack_90 = -NAN;
            b_00.y = (undefined4)extraout_d2_02;
            b_00.x = (float)extraout_s3_00;
            b_00.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            auVar64._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_1e8,UVar56,b_00,(void *)0x0);
            fStack_90 = -NAN;
            __this_00.m_Direction.z = (float)uVar73;
            __this_00.m_Direction.y = (float)pvVar72;
            __this_00.m_Origin.y = (float)uStack_1e8;
            __this_00.m_Origin.x = (float)afStack_118;
            __this_00.m_Origin.z = (float)(undefined4)uStack_1e4;
            __this_00.m_Direction.x = (float)uStack_1e4._4_4_;
            UVar56.y = (undefined4)b_00._4_8_;
            UVar56.x = (float)extraout_s3_01;
            UVar56.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
            auVar64._12_4_ = extraout_s3_01;
            UnityEngine.Ray::_ctor(__this_00,auVar64._0_12_,UVar56,pvVar31);
            pSVar38 = pSStack_104;
            fVar52 = fStack_108;
            pvVar72 = pvStack_10c;
            distance = auVar64._0_4_;
            iVar28 = *(int *)puVar2;
            ray.m_Origin.y = afStack_118[1];
            ray.m_Origin.x = afStack_118[0];
            ray.m_Origin.z = (float)pUStack_110;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              fStack_90 = -NAN;
              distance = (float)func_0x00e97f1c();
              iVar28 = *(int *)puVar2;
            }
            iVar28 = *(int *)(iVar28 + 0x50);
            fStack_90 = -NAN;
            uVar73 = 0x447a0000;
            hitInfo = &UStack_144;
            uVar74 = 0;
            pvVar31 = (void *)(1 << (*(uint *)(iVar28 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar28 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar28 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar52;
            ray.m_Direction.x = (float)pvVar72;
            ray.m_Direction.z = (float)pSVar38;
            pSVar48 = pSVar38;
            bVar17 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar31);
            if (!bVar17) goto LAB_000d3a2a;
            if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
              fStack_90 = -NAN;
              func_0x00e97f1c();
            }
            fStack_90 = -NAN;
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
            if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
            fStack_90 = -NAN;
            bVar17 = GameMode::IsVSMode(pGVar32,(void *)0x0);
            uVar47 = extraout_r2;
            uVar49 = extraout_r3;
            if (bVar17) {
              if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                fStack_90 = -NAN;
                func_0x00e97f1c();
              }
              fStack_90 = -NAN;
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
              if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              bVar17 = GameMode::IsTeamMode(pGVar32,(void *)0x0);
              uVar47 = extraout_r2_00;
              uVar49 = extraout_r3_00;
              if (!bVar17) goto LAB_000d32de;
              fStack_90 = -NAN;
              __this_01.m_Normal.z = fVar52;
              __this_01.m_Normal.y = (float)pvVar72;
              __this_01.m_FaceID = (int)pSVar48;
              __this_01.m_Distance = (float)hitInfo;
              __this_01.m_UV.x = (float)uVar73;
              __this_01.m_UV.y = (float)pvVar31;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar74;
              __this_01.m_Point.y = 0.0;
              __this_01.m_Point.x = (float)&UStack_144;
              __this_01.m_Normal.x = (float)extraout_r3_00;
              __this_01.m_Point.z = (float)extraout_r2_00;
              pUVar33 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffd2c);
              if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pUVar34 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar33,(void *)0x0);
              if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              iVar28 = UnityEngine.GameObject::get_layer(pUVar34,(void *)0x0);
              iVar29 = *(int *)puVar2;
              uVar47 = extraout_r2_01;
              uVar49 = extraout_r3_01;
              if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                fStack_90 = -NAN;
                func_0x00e97f1c();
                iVar29 = *(int *)puVar2;
                uVar47 = extraout_r2_02;
                uVar49 = extraout_r3_02;
              }
              if (iVar28 != *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) goto LAB_000d32de;
              fStack_90 = -NAN;
              __this_02.m_Normal.z = fVar52;
              __this_02.m_Normal.y = (float)pvVar72;
              __this_02.m_FaceID = (int)pSVar48;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)uVar73;
              __this_02.m_UV.y = (float)pvVar31;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar74;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_144;
              __this_02.m_Normal.x = (float)uVar49;
              __this_02.m_Point.z = (float)uVar47;
              pUVar33 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffd2c);
              if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pUVar34 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar33,(void *)0x0);
              if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              pSVar51 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar34,(void *)0x0);
              fStack_90 = -NAN;
              iVar28 = System.Int32::Parse((void *)0x0,pSVar51,(void *)0x0);
              if (pSStack_a8->gameWorld == (GameWorld *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              __this_10 = GameWorld::GetRemotePlayerByUserID
                                    (pSStack_a8->gameWorld,iVar28,(void *)0x0);
              if (__this_10 != (RemotePlayer *)0x0) {
                fStack_90 = -NAN;
                bVar17 = Player::IsSameTeam((Player *)__this_10,pSStack_a8->player,(void *)0x0);
                uVar47 = extraout_r2_03;
                uVar49 = extraout_r3_03;
                if (!bVar17) goto LAB_000d32de;
              }
            }
            else {
LAB_000d32de:
              fStack_90 = -NAN;
              __this_03.m_Normal.z = fVar52;
              __this_03.m_Normal.y = (float)pvVar72;
              __this_03.m_FaceID = (int)pSVar48;
              __this_03.m_Distance = (float)hitInfo;
              __this_03.m_UV.x = (float)uVar73;
              __this_03.m_UV.y = (float)pvVar31;
              __this_03.m_Collider = (UnityEngine_Collider *)uVar74;
              __this_03.m_Point.y = 0.0;
              __this_03.m_Point.x = (float)&UStack_144;
              __this_03.m_Normal.x = (float)uVar49;
              __this_03.m_Point.z = (float)uVar47;
              pUVar33 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd2c);
              fStack_90 = -NAN;
              bVar17 = UnityEngine.Object::op_Inequality
                                 ((void *)0x0,(UnityEngine_Object *)pUVar33,
                                  (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar17) {
                fStack_90 = -NAN;
                __this_04.m_Normal.z = fVar52;
                __this_04.m_Normal.y = (float)pvVar72;
                __this_04.m_FaceID = (int)pSVar48;
                __this_04.m_Distance = (float)hitInfo;
                __this_04.m_UV.x = (float)uVar73;
                __this_04.m_UV.y = (float)pvVar31;
                __this_04.m_Collider = (UnityEngine_Collider *)uVar74;
                __this_04.m_Point.y = 0.0;
                __this_04.m_Point.x = (float)&UStack_144;
                __this_04.m_Normal.x = (float)extraout_r3_04;
                __this_04.m_Point.z = (float)extraout_r2_04;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffd2c);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  fStack_90 = -NAN;
                  func_0x00e97f1c();
                }
                fStack_90 = -NAN;
                pUVar34 = Enemy::GetEnemyByCollider((void *)0x0,pUVar33,(void *)0x0);
                if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000d3dde;
                fStack_90 = -NAN;
                pSVar51 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar34,(void *)0x0);
                if (pSVar51 == (System_String *)0x0) goto LAB_000d3dde;
                fStack_90 = -NAN;
                bVar17 = System.String::StartsWith(pSVar51,*(System_String **)puVar9,(void *)0x0);
                if (bVar17) {
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    fStack_90 = -NAN;
                    func_0x00e97f1c();
                  }
                  fStack_90 = -NAN;
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                  fStack_90 = -NAN;
                  pGVar35 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
                  fStack_90 = -NAN;
                  pSVar51 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar34,(void *)0x0);
                  if (pGVar35 == (GameWorld *)0x0) goto LAB_000d3dde;
                  fStack_90 = -NAN;
                  pEVar36 = GameWorld::GetEnemyByID(pGVar35,pSVar51,(void *)0x0);
                  if (pEVar36 == (Enemy *)0x0) goto LAB_000d3dde;
                  fStack_90 = -NAN;
                  pEVar37 = Enemy::GetState(pEVar36,(void *)0x0);
                  iVar28 = *(int *)puVar3;
                  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                    fStack_90 = -NAN;
                    func_0x00e97f1c();
                    iVar28 = *(int *)puVar3;
                  }
                  if (pEVar37 != *(EnemyState **)(*(int *)(iVar28 + 0x50) + 0x14)) {
                    if (pvVar27 == (void *)0x0) goto LAB_000d3dde;
                    fStack_90 = -NAN;
                    func_0x00e97d5c(&pUStack_d8,8);
                    fStack_90 = -NAN;
                    iVar28 = (*pUStack_d4->klass)(pUStack_d8,pEVar36);
                    if (iVar28 == 0) {
                      fStack_90 = -NAN;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pvVar27,(PenerateHitInfo *)pEVar36,*(void **)puVar10);
                      fStack_90 = -NAN;
                      pSVar38 = (System_Collections_Hashtable *)
                                func_0x00e919f4(*(undefined4 *)puVar6);
                      fStack_90 = -NAN;
                      DamageProperty::_ctor((DamageProperty *)pSVar38,(void *)0x0);
                      fStack_90 = -NAN;
                      __this_05.m_Direction.z = fVar52;
                      __this_05.m_Direction.y = (float)pvVar72;
                      __this_05.m_Origin.y = (float)afStack_118;
                      __this_05.m_Origin.x = (float)auStack_1f4;
                      __this_05.m_Origin.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
                      __this_05.m_Direction.x =
                           (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
                      UVar56 = UnityEngine.Ray::get_direction(__this_05,pSVar48);
                      fStack_90 = -NAN;
                      UnityEngine.Vector3::op_Multiply(&uStack_200,UVar56,d_00,(void *)0x0);
                      if (pSVar38 == (System_Collections_Hashtable *)0x0) goto LAB_000d3dde;
                      pSVar38->loadFactor = fStack_1f8;
                      pSVar38->inUse = (undefined4)uStack_200;
                      pSVar38->modificationCount = uStack_200._4_4_;
                      fStack_90 = -NAN;
                      pUVar22 = Enemy::GetTransform(pEVar36,(void *)0x0);
                      if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_218 + 0xc),pUVar22);
                      if (pSStack_a8->player == (Player *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      pUVar22 = Player::GetTransform(pSStack_a8->player,(void *)0x0);
                      if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      UVar56 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_218,pUVar22);
                      fStack_90 = -NAN;
                      b_01.y = (undefined4)extraout_d2_03;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar56,b_01,(void *)auStack_218._12_4_);
                      auVar65._0_8_ = extraout_var_00._0_8_ << 0x20;
                      auVar65._12_4_ = extraout_var_00._8_4_;
                      auVar65._8_4_ = pSStack_a8->range;
                      auVar66._4_12_ = auVar65._4_12_;
                      auVar66._0_4_ = pSStack_a8->damage;
                      if (extraout_r0_00 <= auVar65._8_4_) {
                        uVar55 = FloatVectorMult(auVar66._0_8_,0x3e0000003e000000,2,0x20);
                      }
                      else {
                        uVar55 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                auVar65._8_8_,2,0x20);
                        uVar70 = FPToFixed(auVar66._0_8_,0,0,3,0x20);
                        auVar67._0_4_ = pSStack_a8->damageDeductRate;
                        auVar67._4_12_ = auVar66._4_12_;
                        uVar55 = FloatVectorMult(uVar55,auVar67._0_8_,2,0x20);
                        uVar70 = FixedToFP(uVar70,0,0,0,0x20);
                        uVar55 = FloatVectorSub(0x3f8000003f800000,uVar55,2,0x20);
                        uVar55 = FloatVectorMult(uVar70,uVar55,2,0x20);
                        uVar55 = FloatVectorMult(uVar55,0x3e0000003e000000,2,0x20);
                      }
                      uVar55 = FPToFixed(uVar55,0,0,3,0x20);
                      pSVar38->table = (void *)uVar55;
                      if (0 < (int)(void *)uVar55) {
                        fStack_90 = -NAN;
                        asStack_21c[0] = Enemy::get_EnemyID(pEVar36,(void *)0x0);
                        fStack_90 = -NAN;
                        uVar21 = func_0x00e91990(*(undefined4 *)puVar8,asStack_21c);
                        if (__this_09 != (System_Collections_Hashtable *)0x0) {
                          fStack_90 = -NAN;
                          func_0x00e97d5c(&pUStack_d8,0x23);
                          fStack_90 = -NAN;
                          iVar28 = (*pUStack_d4->klass)(pUStack_d8,uVar21);
                          fStack_90 = -NAN;
                          sVar20 = Enemy::get_EnemyID(pEVar36,(void *)0x0);
                          if (iVar28 != 1) {
                            fStack_90 = -NAN;
                            asStack_22c[0] = sVar20;
                            uStack_290 = func_0x00e91990(*(undefined4 *)puVar8,asStack_22c);
                            pvStack_230 = pSVar38->table;
                            fStack_90 = -NAN;
                            uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&pvStack_230);
                            uVar73 = 0x21;
                            pSVar48 = __this_09;
                            goto LAB_000d3a12;
                          }
                          fStack_90 = -NAN;
                          asStack_220[0] = sVar20;
                          uStack_290 = func_0x00e91990(*(undefined4 *)puVar8,asStack_220);
                          fStack_90 = -NAN;
                          asStack_224[0] = Enemy::get_EnemyID(pEVar36,(void *)0x0);
                          fStack_90 = -NAN;
                          uVar21 = func_0x00e91990(*(undefined4 *)puVar8,asStack_224);
                          fStack_90 = -NAN;
                          func_0x00e97d5c(&pUStack_d8,0x1e,__this_09);
                          fStack_90 = -NAN;
                          piVar39 = (int *)(*pUStack_d4->klass)(pUStack_d8,uVar21);
                          if (piVar39 != (int *)0x0) {
                            pSVar38 = pSVar38->table;
                            if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                              fStack_90 = -NAN;
                              func_0x00e89e94(&fStack_100);
                              fStack_90 = 1.4013e-45;
                              func_0x00e89b0c(fStack_100);
                              fStack_90 = 2.8026e-45;
                              func_0x00e89944();
                              if ((undefined *)((int)fStack_100 + -0xc) != puVar5) {
                                piVar45 = (int *)((int)fStack_100 + -4);
                                DataMemoryBarrier(0x1b);
                                do {
                                  ExclusiveAccess(piVar45);
                                  iVar28 = *piVar45;
                                  bVar17 = (bool)hasExclusiveAccess(piVar45);
                                } while (!bVar17);
                                *piVar45 = iVar28 + -1;
                                DataMemoryBarrier(0x1b);
                                if (iVar28 < 1) {
                                  __ZNSs4_Rep10_M_destroyERKSaIcE
                                            ((undefined *)((int)fStack_100 + -0xc),&pUStack_d8);
                                }
                              }
                            }
                            fStack_90 = -NAN;
                            piVar39 = (int *)func_0x00e91bd4(piVar39);
                            iStack_228 = (int)&pSVar38->klass + *piVar39;
                            fStack_90 = -NAN;
                            uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_228);
                            fStack_90 = -NAN;
                            func_0x00e97d5c(&pUStack_d8,0x1f,__this_09);
                            pcVar53 = pUStack_d4->klass;
                            goto LAB_000d3a24;
                          }
                        }
                        goto LAB_000d3dde;
                      }
                    }
                  }
                }
                else {
                  fStack_90 = -NAN;
                  iVar28 = UnityEngine.GameObject::get_layer(pUVar34,(void *)0x0);
                  iVar29 = *(int *)puVar2;
                  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                    fStack_90 = -NAN;
                    func_0x00e97f1c();
                    iVar29 = *(int *)puVar2;
                  }
                  if (iVar28 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
                    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                      fStack_90 = -NAN;
                      func_0x00e97f1c();
                    }
                    fStack_90 = -NAN;
                    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                    fStack_90 = -NAN;
                    pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
                    if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
                    fStack_90 = -NAN;
                    bVar17 = GameMode::IsVSMode(pGVar32,(void *)0x0);
                    pSVar48 = pSStack_a4;
                    if (bVar17) {
                      fStack_90 = -NAN;
                      pSVar51 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)pUVar34,(void *)0x0);
                      fStack_90 = -NAN;
                      iVar28 = System.Int32::Parse((void *)0x0,pSVar51,(void *)0x0);
                      fStack_90 = -NAN;
                      iStack_234 = iVar28;
                      uVar73 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_234);
                      if (pSVar48 == (System_Collections_Hashtable *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      func_0x00e97d5c(&pUStack_d8,0x23,pSStack_a4);
                      fStack_90 = -NAN;
                      iVar29 = (*pUStack_d4->klass)(pUStack_d8,uVar73);
                      pSVar38 = pSStack_a4;
                      if (iVar29 == 1) {
                        fStack_90 = -NAN;
                        iStack_238 = iVar28;
                        uStack_290 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_238);
                        fStack_90 = -NAN;
                        iStack_23c = iVar28;
                        uVar73 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_23c);
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,0x1e,pSVar38);
                        fStack_90 = -NAN;
                        piVar39 = (int *)(*pUStack_d4->klass)(pUStack_d8,uVar73);
                        if (piVar39 == (int *)0x0) goto LAB_000d3dde;
                        unaff_d9 = CONCAT44(uVar21,pSStack_a8->damage);
                        if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                          fStack_90 = -NAN;
                          func_0x00e89e94(&fStack_fc);
                          fStack_90 = 4.2039e-45;
                          func_0x00e89b0c(fStack_fc);
                          fStack_90 = 5.60519e-45;
                          func_0x00e89944();
                          if ((undefined *)((int)fStack_fc + -0xc) != puVar5) {
                            piVar45 = (int *)((int)fStack_fc + -4);
                            DataMemoryBarrier(0x1b);
                            do {
                              ExclusiveAccess(piVar45);
                              iVar28 = *piVar45;
                              bVar17 = (bool)hasExclusiveAccess(piVar45);
                            } while (!bVar17);
                            *piVar45 = iVar28 + -1;
                            DataMemoryBarrier(0x1b);
                            if (iVar28 < 1) {
                              __ZNSs4_Rep10_M_destroyERKSaIcE
                                        ((undefined *)((int)fStack_fc + -0xc),&pUStack_d8);
                            }
                          }
                        }
                        pSVar48 = pSStack_a4;
                        uVar55 = FPToFixed(unaff_d9,0,0,3,0x20);
                        fStack_90 = -NAN;
                        piVar39 = (int *)func_0x00e91bd4(piVar39);
                        iStack_240 = *piVar39 + (int)uVar55;
                        fStack_90 = -NAN;
                        uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_240);
                        uVar73 = 0x1f;
                        pSVar38 = pSVar48;
LAB_000d3a12:
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,uVar73,pSVar48);
                        pcVar53 = pUStack_d4->klass;
LAB_000d3a24:
                        fStack_90 = -NAN;
                        (*pcVar53)(pUStack_d8,uStack_290,uVar21);
                      }
                      else {
                        fStack_90 = -NAN;
                        iStack_244 = iVar28;
                        uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_244);
                        auVar68._0_4_ = pSStack_a8->damage;
                        auVar68._4_12_ = extraout_var_01;
                        uVar55 = FPToFixed(auVar68._0_8_,0,0,3,0x20);
                        uStack_248 = (undefined4)uVar55;
                        fStack_90 = -NAN;
                        uVar73 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_248);
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,0x21,pSVar38);
                        fStack_90 = -NAN;
                        (*pUStack_d4->klass)(pUStack_d8,uVar21,uVar73);
                        pSVar38 = pSVar48;
                      }
                    }
                  }
                  else {
                    fStack_90 = -NAN;
                    iVar28 = UnityEngine.GameObject::get_layer(pUVar34,(void *)0x0);
                    iVar29 = *(int *)puVar2;
                    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                      fStack_90 = -NAN;
                      func_0x00e97f1c();
                      iVar29 = *(int *)puVar2;
                    }
                    if (iVar28 == *(int *)(*(int *)(iVar29 + 0x50) + 0x40)) {
                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                        fStack_90 = -NAN;
                        func_0x00e97f1c();
                      }
                      fStack_90 = -NAN;
                      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      pGVar32 = GameApp::GetGameMode(pGVar23,(void *)0x0);
                      if (pGVar32 == (GameMode *)0x0) goto LAB_000d3dde;
                      fStack_90 = -NAN;
                      iVar28 = GameMode::get_ModePlay(pGVar32,(void *)0x0);
                      pSVar15 = pSStack_a8;
                      if (iVar28 == 9) {
                        fStack_90 = -NAN;
                        pSVar51 = UnityEngine.Object::get_name
                                            ((UnityEngine_Object *)pUVar34,(void *)0x0);
                        fStack_90 = -NAN;
                        pSVar38 = (System_Collections_Hashtable *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar51,(void *)0x0);
                        fVar52 = pSStack_a8->damage;
                        fStack_90 = -NAN;
                        func_0x00e97d5c(&pUStack_d8,6,pSVar15);
                        fStack_90 = -NAN;
                        bVar19 = (*pUStack_d4->klass)(pUStack_d8);
                        unaff_d9 = FPToFixed(CONCAT44(uVar21,fVar52),0,0,3,0x20);
                        fStack_90 = -NAN;
                        __this_11 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar13);
                        fStack_90 = -NAN;
                        PlayerHitItemRequest::_ctor
                                  (__this_11,(short)unaff_d9,(int)pSVar38,false,bVar19,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                          fStack_90 = -NAN;
                          func_0x00e97f1c();
                        }
                        fStack_90 = -NAN;
                        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar23 == (GameApp *)0x0) goto LAB_000d3dde;
                        fStack_90 = -NAN;
                        pNVar43 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
                        if (pNVar43 == (NetworkManager *)0x0) goto LAB_000d3dde;
                        fStack_90 = -NAN;
                        NetworkManager::SendRequest(pNVar43,__this_11,(void *)0x0);
                      }
                    }
                  }
                }
              }
            }
LAB_000d3a2a:
            iVar26 = iVar26 + 1;
          } while (iVar26 < 8);
          if (__this_09 != (System_Collections_Hashtable *)0x0) {
            fStack_90 = -NAN;
            func_0x00e97d5c(&pUStack_d8,0x1c);
            fStack_90 = -NAN;
            iVar26 = (*pUStack_d4->klass)(pUStack_d8);
            if (iVar26 != 0) {
              fStack_90 = -NAN;
              func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
              fStack_90 = -NAN;
              fStack_a0 = (float)(*pUStack_d4->klass)(pUStack_d8);
              puVar3 = PTR_DAT_0127c754;
              while( true ) {
                if (fStack_a0 == 0.0) {
                  fStack_90 = 5.74532e-44;
                  func_0x00e899f0();
                }
                fStack_90 = 5.88545e-44;
                func_0x00e97d9c(&pUStack_e0,1,*(undefined4 *)puVar3,fStack_a0);
                fStack_90 = 6.02558e-44;
                iVar26 = (*pUStack_dc->klass)(pUStack_e0);
                puVar2 = PTR_DAT_0127c314;
                if (iVar26 == 0) break;
                fStack_90 = 7.00649e-45;
                func_0x00e97d9c(&fStack_f8,0,*(undefined4 *)puVar3,fStack_a0);
                fStack_90 = 8.40779e-45;
                piVar39 = (int *)(*(code *)*puStack_f4)(fStack_f8);
                if (piVar39 == (int *)0x0) {
                  fStack_90 = 9.80909e-45;
                  func_0x00e899f0();
                  piVar39 = extraout_r3_06;
                }
                if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar8 + 0x18)) {
                  fStack_90 = 1.12104e-44;
                  func_0x00e89e94(&fStack_f0);
                  fStack_90 = 1.26117e-44;
                  func_0x00e89b0c(fStack_f0);
                  fStack_90 = 1.4013e-44;
                  func_0x00e89944();
                  if ((undefined *)((int)fStack_f0 + -0xc) != puVar5) {
                    piVar45 = (int *)((int)fStack_f0 + -4);
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar45);
                      iVar26 = *piVar45;
                      bVar17 = (bool)hasExclusiveAccess(piVar45);
                    } while (!bVar17);
                    *piVar45 = iVar26 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar26 < 1) {
                      __ZNSs4_Rep10_M_destroyERKSaIcE
                                ((undefined *)((int)fStack_f0 + -0xc),&pUStack_d8);
                    }
                  }
                }
                fStack_90 = 1.54143e-44;
                puVar40 = (undefined2 *)func_0x00e91bd4(piVar39);
                uVar1 = *puVar40;
                if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                  fStack_90 = 1.68156e-44;
                  func_0x00e97f1c();
                }
                fStack_90 = 1.82169e-44;
                pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar23 == (GameApp *)0x0) {
                  fStack_90 = 1.96182e-44;
                  pGVar23 = (GameApp *)func_0x00e899f0();
                }
                fStack_90 = 2.10195e-44;
                pGVar35 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
                fStack_90 = 2.24208e-44;
                auStack_24c[0] = uVar1;
                pvVar27 = (void *)func_0x00e91990(*(undefined4 *)puVar8,auStack_24c);
                if (((*(byte *)(*(int *)puVar41 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar41 + 0x60) == 0)) {
                  fStack_90 = 2.38221e-44;
                  func_0x00e97f1c();
                }
                fStack_90 = 2.52234e-44;
                pSVar51 = System.String::Concat((void *)0x0,*(void **)puVar9,pvVar27,(void *)0x0);
                if (pGVar35 == (GameWorld *)0x0) {
                  fStack_90 = 2.66247e-44;
                  func_0x00e899f0();
                  pSVar51 = extraout_r1;
                  pGVar35 = extraout_r2_05;
                }
                fStack_90 = 2.8026e-44;
                pEVar36 = GameWorld::GetEnemyByID(pGVar35,pSVar51,(void *)0x0);
                fStack_90 = 2.94273e-44;
                __this_12 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)puVar6);
                fStack_90 = 3.08286e-44;
                DamageProperty::_ctor(__this_12,(void *)0x0);
                fStack_90 = 3.22299e-44;
                UnityEngine.Vector3::get_zero(&uStack_258,(void *)0x0);
                pDVar44 = __this_12;
                if (__this_12 == (DamageProperty *)0x0) {
                  fStack_90 = 3.36312e-44;
                  func_0x00e899f0();
                  pDVar44 = extraout_r1_00;
                }
                (pDVar44->hitForce).z = fStack_250;
                (pDVar44->hitForce).x = (float)(undefined4)uStack_258;
                (pDVar44->hitForce).y = (float)uStack_258._4_4_;
                fStack_90 = 3.50325e-44;
                UStack_268.m_UnityRuntimeReferenceData.cachedPtr._0_2_ = uVar1;
                uVar21 = func_0x00e91990(*(undefined4 *)puVar8,
                                         &UStack_268.m_UnityRuntimeReferenceData.cachedPtr);
                fStack_90 = 3.64338e-44;
                func_0x00e97d5c(&fStack_ec,0x1e,__this_09);
                fStack_90 = 3.78351e-44;
                piVar39 = (int *)(*pUStack_e8->klass)(fStack_ec,uVar21);
                if (piVar39 == (int *)0x0) {
                  fStack_90 = 3.92364e-44;
                  func_0x00e899f0();
                  piVar39 = extraout_r3_07;
                }
                if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                  fStack_90 = 4.06377e-44;
                  func_0x00e89e94(&pUStack_e4);
                  fStack_90 = 4.2039e-44;
                  func_0x00e89b0c(pUStack_e4);
                  fStack_90 = 4.34403e-44;
                  func_0x00e89944();
                  if (&pUStack_e4[-1].monitor != (void **)puVar5) {
                    ppvVar46 = &pUStack_e4[-1].m_UnityRuntimeReferenceData.cachedPtr;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(ppvVar46);
                      pvVar27 = *ppvVar46;
                      bVar17 = (bool)hasExclusiveAccess(ppvVar46);
                    } while (!bVar17);
                    *ppvVar46 = (void *)((int)pvVar27 + -1);
                    DataMemoryBarrier(0x1b);
                    if ((int)pvVar27 < 1) {
                      __ZNSs4_Rep10_M_destroyERKSaIcE(&pUStack_e4[-1].monitor,&pUStack_d8);
                    }
                  }
                }
                fStack_90 = 4.48416e-44;
                piVar39 = (int *)func_0x00e91bd4(piVar39);
                __this_12->damage = *piVar39;
                fStack_90 = 4.62428e-44;
                iVar26 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                __this_12->wType = 2;
                uVar18 = iVar26 < 0x3c;
                __this_14 = pEVar36;
                if (pEVar36 == (Enemy *)0x0) {
                  fStack_90 = 4.76441e-44;
                  uVar18 = func_0x00e899f0();
                  __this_14 = extraout_r1_01;
                }
                fStack_90 = 4.90454e-44;
                pUVar22 = Enemy::GetTransform(__this_14,(void *)0x0);
                if (pUVar22 == (UnityEngine_Transform *)0x0) {
                  fStack_90 = 5.04467e-44;
                  func_0x00e899f0();
                  pUVar22 = extraout_r1_02;
                }
                fStack_90 = 5.1848e-44;
                UnityEngine.Transform::get_position(&UStack_268,pUVar22);
                fStack_90 = 5.32493e-44;
                UVar56 = UnityEngine.Vector3::get_up(auStack_274,(void *)0x0);
                fStack_90 = 5.46506e-44;
                b_02.y = (undefined4)extraout_d2_04;
                b_02.x = (float)extraout_s3_03;
                b_02.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                UnityEngine.Vector3::op_Addition(&uStack_280,UVar56,b_02,(void *)0x0);
                (__this_12->hitpoint).z = fStack_278;
                (__this_12->hitpoint).x = (float)(undefined4)uStack_280;
                (__this_12->hitpoint).y = (float)uStack_280._4_4_;
                __this_12->criticalAttack = (bool)uVar18;
                __this_12->isLocal = true;
                fStack_90 = 5.60519e-44;
                Enemy::HitEnemy(pEVar36,__this_12,(void *)0x0);
              }
              pSVar38 = (System_Collections_Hashtable *)0x0;
              fStack_90 = -NAN;
              iVar26 = func_0x00e91ac4(fStack_a0,*(undefined4 *)PTR_DAT_0127c314);
              if (iVar26 != 0) {
                fStack_90 = -NAN;
                func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)puVar2);
                fStack_90 = -NAN;
                (*pUStack_d4->klass)(pUStack_d8);
              }
              uStack_9c = 0;
              if (pSStack_a4 == (System_Collections_Hashtable *)0x0) goto LAB_000d3dde;
              fStack_90 = -NAN;
              func_0x00e97d5c(&pUStack_d8,0x1c,pSStack_a4);
              fStack_90 = -NAN;
              iVar26 = (*pUStack_d4->klass)(pUStack_d8);
              if (iVar26 != 0) {
                fStack_90 = -NAN;
                func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
                fStack_90 = -NAN;
                iStack_98 = (*pUStack_d4->klass)(pUStack_d8);
                puVar6 = PTR_DAT_0127cc34;
                puVar41 = PTR_DAT_0127c754;
                while( true ) {
                  if (iStack_98 == 0) {
                    fStack_90 = 9.66896e-44;
                    func_0x00e899f0();
                  }
                  fStack_90 = 9.80909e-44;
                  func_0x00e97d9c(&pUStack_b0,1,*(undefined4 *)puVar41,iStack_98);
                  fStack_90 = 9.94922e-44;
                  iVar26 = (*pUStack_ac->klass)(pUStack_b0);
                  puVar3 = PTR_DAT_0127c314;
                  if (iVar26 == 0) break;
                  fStack_90 = 6.16571e-44;
                  func_0x00e97d9c(&pUStack_d0,0,*(undefined4 *)puVar41,iStack_98);
                  fStack_90 = 6.30584e-44;
                  piVar39 = (int *)(*pUStack_cc->klass)(pUStack_d0);
                  if (piVar39 == (int *)0x0) {
                    fStack_90 = 6.44597e-44;
                    func_0x00e899f0();
                    piVar39 = extraout_r3_08;
                  }
                  if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                    fStack_90 = 6.5861e-44;
                    func_0x00e89e94(&pUStack_c8);
                    fStack_90 = 6.72623e-44;
                    func_0x00e89b0c(pUStack_c8);
                    fStack_90 = 6.86636e-44;
                    func_0x00e89944();
                    if (&pUStack_c8[-1].monitor != (void **)puVar5) {
                      ppvVar46 = &pUStack_c8[-1].m_UnityRuntimeReferenceData.cachedPtr;
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(ppvVar46);
                        pvVar27 = *ppvVar46;
                        bVar17 = (bool)hasExclusiveAccess(ppvVar46);
                      } while (!bVar17);
                      *ppvVar46 = (void *)((int)pvVar27 + -1);
                      DataMemoryBarrier(0x1b);
                      if ((int)pvVar27 < 1) {
                        __ZNSs4_Rep10_M_destroyERKSaIcE(&pUStack_c8[-1].monitor,&pUStack_d8);
                      }
                    }
                  }
                  fStack_90 = 7.00649e-44;
                  piVar39 = (int *)func_0x00e91bd4(piVar39);
                  iVar26 = *piVar39;
                  fStack_90 = 7.14662e-44;
                  iStack_284 = iVar26;
                  uVar21 = func_0x00e91990(*(undefined4 *)puVar4,&iStack_284);
                  fStack_90 = 7.28675e-44;
                  func_0x00e97d5c(&pUStack_c4,0x1e,pSStack_a4);
                  fStack_90 = 7.42688e-44;
                  piVar39 = (int *)(*(code *)*puStack_c0)(pUStack_c4,uVar21);
                  if (piVar39 == (int *)0x0) {
                    fStack_90 = 7.56701e-44;
                    func_0x00e899f0();
                    piVar39 = extraout_r3_09;
                  }
                  if (*(int *)(*piVar39 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
                    fStack_90 = 7.70714e-44;
                    func_0x00e89e94(&fStack_bc);
                    fStack_90 = 7.84727e-44;
                    func_0x00e89b0c(fStack_bc);
                    fStack_90 = 7.9874e-44;
                    func_0x00e89944();
                    if ((undefined *)((int)fStack_bc + -0xc) != puVar5) {
                      piVar45 = (int *)((int)fStack_bc + -4);
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(piVar45);
                        iVar28 = *piVar45;
                        bVar17 = (bool)hasExclusiveAccess(piVar45);
                      } while (!bVar17);
                      *piVar45 = iVar28 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar28 < 1) {
                        __ZNSs4_Rep10_M_destroyERKSaIcE
                                  ((undefined *)((int)fStack_bc + -0xc),&pUStack_d8);
                      }
                    }
                  }
                  fStack_90 = 8.12753e-44;
                  puVar42 = (undefined4 *)func_0x00e91bd4(piVar39);
                  auVar69._0_4_ = *puVar42;
                  auVar69._4_12_ = extraout_var_02;
                  fStack_90 = 8.26766e-44;
                  uVar55 = FixedToFP(auVar69._0_8_,0,0,0,0x20);
                  uVar55 = FloatVectorMult(uVar55,0x3f8000003eb33333,2,0x20);
                  func_0x00e97d5c(&fStack_b8,6,pSStack_a8);
                  fStack_90 = 8.40779e-44;
                  bVar19 = (*pUStack_b4->klass)(fStack_b8);
                  fStack_90 = 8.54792e-44;
                  __this_13 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar6);
                  uVar55 = FPToFixed(uVar55,0,0,3,0x20);
                  fStack_90 = 8.68805e-44;
                  PlayerHitPlayerRequest::_ctor
                            (__this_13,(short)uVar55,iVar26,false,bVar19,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    fStack_90 = 8.82818e-44;
                    func_0x00e97f1c();
                  }
                  fStack_90 = 8.96831e-44;
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) {
                    fStack_90 = 9.10844e-44;
                    pGVar23 = (GameApp *)func_0x00e899f0();
                  }
                  fStack_90 = 9.24857e-44;
                  pNVar43 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
                  if (pNVar43 == (NetworkManager *)0x0) {
                    fStack_90 = 9.3887e-44;
                    pNVar43 = (NetworkManager *)func_0x00e899f0();
                  }
                  fStack_90 = 9.52883e-44;
                  NetworkManager::SendRequest(pNVar43,__this_13,(void *)0x0);
                }
                fStack_90 = -NAN;
                iVar26 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
                if (iVar26 != 0) {
                  fStack_90 = -NAN;
                  func_0x00e97d9c(&pUStack_d8,0,*(undefined4 *)puVar3);
                  fStack_90 = -NAN;
                  (*pUStack_d4->klass)(pUStack_d8);
                }
                __Unwind_SjLj_Unregister(auStack_94);
                return;
              }
            }
            fStack_90 = -NAN;
            func_0x00e899f0();
            fStack_90 = -NAN;
            iVar26 = func_0x000d4334(pSVar38);
            iVar26 = *(int *)(iVar26 + 0x40);
            if (iVar26 == 0) {
              return;
            }
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            *(undefined4 *)(iVar26 + 0x150) = extraout_r0_01;
            return;
          }
        }
        goto LAB_000d3dde;
      }
    }
    fStack_90 = -NAN;
    func_0x00e899f0();
  }
  fStack_90 = fVar52;
  func_0x00e899f0();
LAB_000d3dde:
  fStack_90 = -NAN;
  func_0x00e899f0();
  puVar41 = (undefined *)((int)fStack_100 + -0xc);
  uVar21 = uStack_8c;
  if (puVar41 == puStack_2b4) goto LAB_000d3e1a;
  piVar39 = (int *)((int)fStack_100 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar39);
    iVar26 = *piVar39;
    bVar17 = (bool)hasExclusiveAccess(piVar39);
  } while (!bVar17);
  *piVar39 = iVar26 + -1;
  do {
    uVar21 = uStack_8c;
    DataMemoryBarrier(0x1b);
    if (iVar26 < 1) {
      __ZNSs4_Rep10_M_destroyERKSaIcE(puVar41,&pUStack_d8);
    }
LAB_000d3e1a:
    do {
      fStack_90 = -NAN;
      __Unwind_SjLj_Resume(uVar21);
      puVar41 = (undefined *)((int)fStack_fc + -0xc);
      uVar21 = uStack_8c;
    } while (puVar41 == puStack_2b4);
    piVar39 = (int *)((int)fStack_fc + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar39);
      iVar26 = *piVar39;
      bVar17 = (bool)hasExclusiveAccess(piVar39);
    } while (!bVar17);
    *piVar39 = iVar26 + -1;
  } while( true );
}
