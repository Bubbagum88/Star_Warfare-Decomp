// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RocketLauncher__Attack (RocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xcc9b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Attack(RocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  float extraout_r0;
  AudioManager *__this_02;
  System_String *name;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *method_00;
  UnityEngine_Object *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  GameMode *pGVar13;
  Player *__this_03;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  GameWorld *__this_07;
  System_Collections_Hashtable *pSVar14;
  int iVar15;
  int *piVar16;
  void *method_01;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar17;
  void *pvVar18;
  UnityEngine_Camera *method_02;
  uint uVar19;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector2 __this_08;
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
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  UnityEngine_Collider *pUStackY_2a0;
  RocketLauncher *pRStackY_29c;
  UnityEngine_Object *pUStackY_298;
  void *pvStackY_294;
  uint uStackY_290;
  int iStackY_28c;
  void ***pppvStackY_288;
  undefined4 uStackY_284;
  undefined1 auStackY_280 [8];
  int iStackY_278;
  int *piStackY_274;
  undefined4 *puStackY_270;
  undefined4 *puStackY_26c;
  Player *pPStackY_268;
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
  undefined4 uStackY_238;
  undefined4 uStackY_234;
  undefined4 uStackY_230;
  undefined4 uStackY_22c;
  undefined4 *puStackY_228;
  undefined1 auStackY_224 [4];
  undefined4 uStackY_220;
  undefined *puStackY_20c;
  undefined *puStackY_208;
  void ***pppvStackY_204;
  undefined *puStackY_200;
  undefined1 *puStackY_1fc;
  undefined8 uStackY_1f0;
  void **ppvStackY_18c;
  undefined4 uStackY_188;
  UnityEngine_Collider *pUVar30;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar31;
  void *in_stack_fffffe98;
  UnityEngine_Transform UStack_158;
  UnityEngine_Transform UStack_13c;
  void *pvStack_12c;
  void *pvStack_128;
  UnityEngine_ReferenceData UStack_124;
  float fStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  float fStack_bc;
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  void *apvStack_8c [2];
  UnityEngine_ReferenceData UStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  UnityEngine_Object *pUStack_30;
  void *pvStack_2c;
  
  if (cRam0141cb3c == '\0') {
    uVar7 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar7;
    uVar7 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar7;
    cRam0141cb3c = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pvStack_2c = (void *)0x0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  pUStack_30 = (UnityEngine_Object *)0x0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  fStack_38 = UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_02,name,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar3;
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_40 = 0.0;
  }
  else {
    _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_02 = __this->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_8c,__this->gameCamera);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_8c[0]);
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar21._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
  auVar21._8_8_ = extraout_d1;
  auVar22._4_12_ = auVar21._4_12_;
  auVar22._0_4_ = pvStack_90;
  uVar28 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  auVar23._0_8_ = FloatVectorSub(uVar28,auVar22._0_8_,2,0x20);
  auVar23._8_8_ = extraout_d1;
  uStack_98 = 0;
  UnityEngine.Vector3::_ctor(auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0)
  ;
  if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar23._0_12_,method_02);
  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar20 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar20 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar20,b,(void *)0x0);
  fStack_70 = fStack_bc;
  uStack_78._0_4_ = (float)uStack_c4;
  uStack_78._4_4_ = uStack_c4._4_4_;
  UnityEngine.Vector3::get_normalized(UVar20,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar20 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
  UVar20 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar20,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar24._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar20,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_cc;
  __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_40;
  __this_00.m_Origin.z = (float)(undefined4)uStack_f0;
  __this_00.m_Direction.x = (float)uStack_f0._4_4_;
  UVar20.y = (float)b_00.y;
  UVar20.x = (float)extraout_s3_01;
  UVar20.z = b_00.z;
  auVar24._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar20,pvStack_c8);
  pvVar18 = pvStack_2c;
  unaff_r11 = pUStack_30;
  unaff_r8 = pUStack_34;
  fVar1 = fStack_38;
  puVar4 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_3c;
  ray.m_Origin.x = fStack_40;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar24._0_4_ = func_0x00e97f1c();
    auVar24._4_12_ = extraout_var;
    iVar10 = *(int *)puVar4;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  uVar7 = 0x447a0000;
  hitInfo = &UStack_6c;
  uVar31 = 0;
  method_00 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = (float)pvVar18;
  ray.m_Origin.z = fVar1;
  pUVar30 = unaff_r8;
  pUVar11 = unaff_r11;
  bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar24._0_4_,0x447a0000,method_00);
  if (bVar5) {
    __this_01.m_Normal.z = (float)pUVar11;
    __this_01.m_Normal.y = (float)pUVar30;
    __this_01.m_FaceID = (int)pvVar18;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar7;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
    __this_01.m_Point.y = (float)&UStack_6c;
    __this_01.m_Point.x = (float)&UStack_100;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe98);
  }
  else {
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar24._0_4_,auVar24._4_4_,
               auVar24._8_4_,__this->cameraTransform);
    UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
    UStack_100._0_8_ = auStack_118._12_8_;
  }
  (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
  (__this->aimTarget).x = (float)UStack_100.klass;
  (__this->aimTarget).y = (float)UStack_100.monitor;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar20 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,__this->gunfire)
  ;
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar20 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar20,b_01,(void *)0x0);
  fStack_7c = fStack_11c;
  UStack_84 = UStack_124;
  UnityEngine.Vector3::get_normalized(UVar20,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar11;
  }
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar20 = UnityEngine.Transform::get_position(&UStack_13c,__this->gunfire);
  UVar25 = UnityEngine.Quaternion::LookRotation
                     (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,UVar20,(void *)0x0);
  rotation.x = UVar25.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar11 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar25._0_12_,rotation,UStack_13c.klass);
  if ((((pUVar11 == (UnityEngine_Object *)0x0) || (pUVar11->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar11 == (UnityEngine_Object *)0x0)) ||
     (pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar11,*(void **)PTR_DAT_0127d25c),
     pUVar12 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar12[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar12[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_12c;
  pUVar12[5].klass = pvStack_128;
  pUVar12[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->rocketFlySpeed;
  pUVar12[5].m_UnityRuntimeReferenceData.instanceID = (int)__this->bombRange;
  pUVar12[5].monitor = (void *)__this->hitForce;
  pUVar12[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar26._4_12_ = UVar25._4_12_;
  auVar26._0_4_ = __this->damage;
  uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
  pUVar12[7].klass = (void *)uVar28;
  pUVar12[4].monitor = (void *)0x3;
  fVar1 = (__this->aimTarget).x;
  fVar2 = (__this->aimTarget).y;
  pUVar12[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this->aimTarget).z;
  pUVar12[2].monitor = (void *)fVar1;
  pUVar12[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar2;
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)__this,(void *)0x0);
  *(char *)((int)&pUVar12[7].monitor + 1) = (char)iVar10;
  pUVar12[0xc].monitor = __this;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar5 = GameMode::IsVSMode(pGVar13,(void *)0x0);
  if (bVar5) {
    __this_03 = GetAimPlayer(__this,method_01);
    pUVar12[3].m_UnityRuntimeReferenceData.cachedPtr = __this_03;
    if (__this_03 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_03,(void *)0x0);
  }
  else {
    __this_04 = GetAimEnemy(__this,method_01);
    pUVar12[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04;
    if (__this_04 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar6 = Enemy::get_EnemyID(__this_04,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar6;
    }
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
    if (!bVar5) {
      return;
    }
    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_158,__this->gunfire);
      __this_05 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar27._4_12_ = extraout_var_00;
      auVar27._0_4_ = extraout_s0;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_05,3,auVar27._0_12_,dir,(int)UStack_158.klass,UStack_158.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_06 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_06 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_000d1042:
  iVar10 = func_0x00e899f0();
  uStackY_188 = 0xd1047;
  puStackY_1fc = auStackY_280;
  pvVar18 = (void *)0x141cb44;
  uVar19 = (uint)bRam0141cb44;
  puStackY_20c = PTR____gxx_personality_sj0_0127c070;
  puStackY_208 = &UNK_01258d68;
  puStackY_200 = &UNK_000d12a3;
  pppvStackY_204 = &ppvStackY_18c;
  uStackY_1f0 = unaff_d8;
  ppvStackY_18c = apvStack_8c + 0x21;
  __Unwind_SjLj_Register(auStackY_224);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_220 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb44 = 1;
  }
  uStackY_240 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_230 = 0;
  uStackY_234 = 0;
  uStackY_244 = 0;
  if (*(GameWorld **)(iVar10 + 0x3c) != (GameWorld *)0x0) {
    uStackY_220 = 0xffffffff;
    iStackY_278 = iVar10;
    pvVar18 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar10 + 0x3c),(void *)0x0);
    uStackY_220 = 0xffffffff;
    uVar19 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_220 = 0xffffffff;
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar28 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uStackY_220 = 0xffffffff;
    uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
    uVar28 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStackY_234);
    if (pvVar18 != (void *)0x0) {
      uStackY_220 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_254,pvVar18);
      uStackY_244 = uStackY_254;
      uStackY_240 = uStackY_250;
      uStackY_23c = uStackY_24c;
      uStackY_238 = uStackY_248;
      puStackY_26c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_270 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_274 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_220 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_244,(void *)*puStackY_26c);
          if (!bVar5) {
            pPStackY_268 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_220 = 9;
          pPStackY_268 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_244,(void *)*puStackY_270);
        } while (pPStackY_268 == (Player *)0x0);
        if (((*(byte *)(*piStackY_274 + 0xad) & 1) != 0) && (*(int *)(*piStackY_274 + 0x60) == 0)) {
          uStackY_220 = 1;
          func_0x00e97f1c();
        }
        uStackY_220 = 2;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStackY_220 = 3;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStackY_220 = 4;
        pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar13 == (GameMode *)0x0) {
          uStackY_220 = 5;
          pGVar13 = (GameMode *)func_0x00e899f0();
        }
        uStackY_220 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
        if (bVar5) {
          uStackY_220 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_268,*(Player **)(iStackY_278 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000d11fe;
        }
      } while (pPStackY_268->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar19 = 1;
      uStackY_264 = uStackY_244;
      uStackY_260 = uStackY_240;
      uStackY_25c = uStackY_23c;
      uStackY_258 = uStackY_238;
      uStackY_220 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar10 != 0) {
        uStackY_220 = 0xffffffff;
        func_0x00e97d9c(&uStackY_22c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_220 = 0xffffffff;
        (*(code *)*puStackY_228)(uStackY_22c);
        __Unwind_SjLj_Unregister(auStackY_224);
        return;
      }
    }
    iVar10 = -1;
    uStackY_220 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_220 = 0xffffffff;
  func_0x00e899f0();
  uStackY_220 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_220 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_284 = 0xd1389;
  pUStackY_2a0 = unaff_r8;
  pRStackY_29c = __this;
  pUStackY_298 = unaff_r11;
  pvStackY_294 = pvVar18;
  uStackY_290 = uVar19;
  iStackY_28c = iVar10;
  pppvStackY_288 = &ppvStackY_18c;
  if (cRam0141cb40 == '\0') {
    uVar7 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141cb40 = '\x01';
  }
  __this_07 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_07 != (GameWorld *)0x0) &&
     (pSVar14 = GameWorld::GetEnemies(__this_07,(void *)0x0),
     pSVar14 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2a8,0x17,pSVar14);
    uVar7 = (*(code *)*puStackY_2a4)(uStackY_2a8);
    uVar31 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar31);
    iVar10 = func_0x00e860a0(uVar31,uVar7);
    func_0x00e97d5c(&uStackY_2a8,0x1c,pSVar14);
    iVar15 = (*(code *)*puStackY_2a4)(uStackY_2a8);
    if (iVar15 != 0) {
      func_0x00e97d9c(&uStackY_2a8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2a4)(uStackY_2a8,iVar10,0);
      puVar3 = PTR_DAT_0127cac4;
      if (iVar10 != 0) {
        uVar19 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar19) {
            return;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)(iVar10 + 0x10 + uVar19 * 4);
          func_0x00e97d5c(&uStackY_2a8,0x1e,pSVar14);
          piVar16 = (int *)(*(code *)*puStackY_2a4)(uStackY_2a8,uVar7);
          if (piVar16 == (int *)0x0) break;
          uVar17 = (uint)*(byte *)(*(int *)puVar3 + 0xa8);
          if (((*(byte *)(*piVar16 + 0xa8) < uVar17) ||
              (*(int *)(*(int *)(*piVar16 + 0x58) + uVar17 * 4 + -4) != *(int *)puVar3)) ||
             (piVar16 == (int *)0x0)) break;
          if ((char)piVar16[0x72] != '\0') {
            return;
          }
          uVar19 = uVar19 + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
