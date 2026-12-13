// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float RocketLauncher__GetDamageAfterBoothByArmor (RocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xcc978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RocketLauncher::GetDamageAfterBoothByArmor
                (RocketLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  RocketLauncher *__this_02;
  undefined4 uVar5;
  float extraout_r0_01;
  AudioManager *__this_03;
  System_String *name;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  GameMode *pGVar12;
  Player *__this_04;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar13;
  int iVar14;
  int *piVar15;
  void *method_00;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar16;
  UnityEngine_Camera *method_01;
  uint uVar17;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  float fVar18;
  float extraout_s0_00;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar19;
  undefined8 extraout_d1;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_03 [12];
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
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  UnityEngine_Collider *pUStackY_2b0;
  RocketLauncher *pRStackY_2ac;
  UnityEngine_Object *pUStackY_2a8;
  void *pvStackY_2a4;
  uint uStackY_2a0;
  int iStackY_29c;
  float **ppfStackY_298;
  undefined4 uStackY_294;
  undefined1 auStackY_290 [8];
  int iStackY_288;
  int *piStackY_284;
  undefined4 *puStackY_280;
  undefined4 *puStackY_27c;
  Player *pPStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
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
  undefined4 *puStackY_238;
  undefined1 auStackY_234 [4];
  undefined4 uStackY_230;
  undefined *puStackY_21c;
  undefined *puStackY_218;
  float **ppfStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined8 uStackY_200;
  float *pfStackY_1a0;
  undefined4 uStackY_19c;
  UnityEngine_Collider *pUVar31;
  float fVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  void *in_stack_fffffe84;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  void *pvStack_140;
  void *pvStack_13c;
  UnityEngine_ReferenceData UStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  undefined8 uStack_104;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined1 auStack_cc [24];
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  void *apvStack_a0 [2];
  UnityEngine_ReferenceData UStack_98;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  UnityEngine_Object *pUStack_44;
  float fStack_40;
  float fStack_1c;
  undefined4 uStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0xf,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar29 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar29,2,0x20);
    return (float)uVar29;
  }
  __this_02 = (RocketLauncher *)func_0x00e899f0();
  uStack_18 = 1.197346e-39;
  fStack_1c = (float)((int)register0x00000054 + -8);
  if (cRam0141cb3c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar5;
    cRam0141cb3c = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  fStack_40 = 0.0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  UStack_98.instanceID = 0;
  UStack_98.cachedPtr = (void *)0x0;
  pUStack_44 = (UnityEngine_Object *)0x0;
  fStack_84 = 0.0;
  fStack_90 = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  fStack_50 = UStack_80.m_Point.y;
  fStack_4c = UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this_02,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_03,name,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar1;
  if ((pGVar6 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar7,__this_02->enegyConsume,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (__this_02->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this_02->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_54 = 0.0;
  }
  else {
    _memset(&fStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_01 = __this_02->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a0,__this_02->gameCamera);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a0[0]);
  iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar20._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_a8,__this_02->gameCamera);
  auVar20._8_8_ = extraout_d1;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = pvStack_a4;
  uVar29 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uStack_b0 = 0;
  pvStack_b4 = (void *)0x0;
  auVar22._0_8_ = FloatVectorSub(uVar29,auVar21._0_8_,2,0x20);
  auVar22._8_8_ = extraout_d1;
  uStack_ac = 0;
  UnityEngine.Vector3::_ctor(auVar22._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4)
  ;
  if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar22._0_12_,method_01);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar19 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_cc,__this_02->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_d8,UVar19,b,(void *)0x0);
  fStack_84 = fStack_d0;
  uStack_8c._0_4_ = (float)uStack_d8;
  uStack_8c._4_4_ = uStack_d8._4_4_;
  UnityEngine.Vector3::get_normalized(UVar19,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar19 = UnityEngine.Transform::get_position(&UStack_f0,__this_02->cameraTransform);
  UVar19 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar19,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar23._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_e0;
  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_54;
  __this_00.m_Origin.z = (float)(undefined4)uStack_104;
  __this_00.m_Direction.x = (float)uStack_104._4_4_;
  UVar19.y = (float)b_00.y;
  UVar19.x = (float)extraout_s3_01;
  UVar19.z = b_00.z;
  auVar23._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar23._0_12_,UVar19,pvStack_dc);
  fVar32 = fStack_40;
  unaff_r11 = pUStack_44;
  unaff_r8 = pUStack_48;
  fVar18 = fStack_4c;
  puVar2 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_50;
  ray.m_Origin.x = fStack_54;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00e97f1c();
    auVar23._4_12_ = extraout_var;
    iVar8 = *(int *)puVar2;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  uVar5 = 0x447a0000;
  hitInfo = &UStack_80;
  uVar33 = 0;
  pvVar9 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = fVar32;
  ray.m_Origin.z = fVar18;
  pUVar31 = unaff_r8;
  pUVar10 = unaff_r11;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar23._0_4_,0x447a0000,pvVar9);
  if (bVar3) {
    __this_01.m_Normal.z = (float)pUVar10;
    __this_01.m_Normal.y = (float)pUVar31;
    __this_01.m_FaceID = (int)fVar32;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar5;
    __this_01.m_UV.y = (float)pvVar9;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
    __this_01.m_Point.y = (float)&UStack_80;
    __this_01.m_Point.x = (float)&UStack_114;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe84);
  }
  else {
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar23._0_4_,auVar23._4_4_,
               auVar23._8_4_,__this_02->cameraTransform);
    UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
    UStack_114._0_8_ = auStack_12c._12_8_;
  }
  (__this_02->aimTarget).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
  (__this_02->aimTarget).x = (float)UStack_114.klass;
  (__this_02->aimTarget).y = (float)UStack_114.monitor;
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar19 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_12c,__this_02->gunfire);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar19 = UnityEngine.Vector3::op_Subtraction(&UStack_138,UVar19,b_01,(void *)0x0);
  fStack_90 = fStack_130;
  UStack_98 = UStack_138;
  UnityEngine.Vector3::get_normalized(UVar19,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar10;
  }
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar19 = UnityEngine.Transform::get_position(&UStack_150,__this_02->gunfire);
  UVar24 = UnityEngine.Quaternion::LookRotation
                     (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,UVar19,(void *)0x0);
  rotation.x = UVar24.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar10 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar24._0_12_,rotation,UStack_150.klass);
  if ((((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar10 == (UnityEngine_Object *)0x0)) ||
     (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d25c),
     pUVar11 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar11[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar11[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_140;
  pUVar11[5].klass = pvStack_13c;
  pUVar11[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_02->rocketFlySpeed;
  pUVar11[5].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->bombRange;
  pUVar11[5].monitor = (void *)__this_02->hitForce;
  pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar25._4_12_ = UVar24._4_12_;
  auVar25._0_4_ = __this_02->damage;
  auVar26._8_8_ = UVar24._8_8_;
  auVar26._0_8_ = FPToFixed(auVar25._0_8_,0,0,3,0x20);
  pUVar11[7].klass = (void *)auVar26._0_8_;
  pUVar11[4].monitor = (void *)0x3;
  fVar18 = (__this_02->aimTarget).x;
  fVar32 = (__this_02->aimTarget).y;
  pUVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this_02->aimTarget).z;
  pUVar11[2].monitor = (void *)fVar18;
  pUVar11[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar32;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_00;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar8 = UserState::GetWeaponBagIndex(pUVar7,(Weapon *)__this_02,(void *)0x0);
  *(char *)((int)&pUVar11[7].monitor + 1) = (char)iVar8;
  pUVar11[0xc].monitor = __this_02;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar12 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar12 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
  if (bVar3) {
    __this_04 = GetAimPlayer(__this_02,method_00);
    pUVar11[3].m_UnityRuntimeReferenceData.cachedPtr = __this_04;
    if (__this_04 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_04,(void *)0x0);
  }
  else {
    __this_05 = GetAimEnemy(__this_02,method_00);
    pUVar11[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_05;
    if (__this_05 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar4 = Enemy::get_EnemyID(__this_05,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar4;
    }
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_01;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
    if (!bVar3) {
      return auVar26._0_4_;
    }
    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_16c,__this_02->gunfire);
      __this_06 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar27._4_12_ = extraout_var_02;
      auVar27._0_4_ = extraout_s0;
      dir.x = extraout_var_02._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      auVar28._0_12_ = auVar27._0_12_;
      auVar28._12_4_ = dir.x;
      PlayerFireRocketRequest::_ctor
                (__this_06,3,auVar28._0_12_,dir,(int)UStack_16c.klass,UStack_16c.monitor);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        auVar28._0_4_ = func_0x00e97f1c();
        auVar28._4_12_ = extraout_var_03;
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (__this_07 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
         __this_07 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        return auVar28._0_4_;
      }
    }
  }
LAB_000d1042:
  iVar8 = func_0x00e899f0();
  uStackY_19c = 0xd1047;
  puStackY_20c = auStackY_290;
  pvVar9 = (void *)0x141cb44;
  uVar17 = (uint)bRam0141cb44;
  puStackY_21c = PTR____gxx_personality_sj0_0127c070;
  puStackY_218 = &UNK_01258d68;
  puStackY_210 = &UNK_000d12a3;
  ppfStackY_214 = &pfStackY_1a0;
  uStackY_200 = unaff_d8;
  pfStackY_1a0 = &fStack_1c;
  __Unwind_SjLj_Register(auStackY_234);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141cb44 = 1;
  }
  uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_240 = 0;
  uStackY_244 = 0;
  uStackY_254 = 0;
  if (*(GameWorld **)(iVar8 + 0x3c) != (GameWorld *)0x0) {
    uStackY_230 = 0xffffffff;
    iStackY_288 = iVar8;
    pvVar9 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar8 + 0x3c),(void *)0x0);
    uStackY_230 = 0xffffffff;
    uVar17 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_230 = 0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar29 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uStackY_230 = 0xffffffff;
    uVar30 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStackY_244);
    if (pvVar9 != (void *)0x0) {
      uStackY_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar9);
      uStackY_254 = uStackY_264;
      uStackY_250 = uStackY_260;
      uStackY_24c = uStackY_25c;
      uStackY_248 = uStackY_258;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_284 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_230 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_254,(void *)*puStackY_27c);
          if (!bVar3) {
            pPStackY_278 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_230 = 9;
          pPStackY_278 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_254,(void *)*puStackY_280);
        } while (pPStackY_278 == (Player *)0x0);
        if (((*(byte *)(*piStackY_284 + 0xad) & 1) != 0) && (*(int *)(*piStackY_284 + 0x60) == 0)) {
          uStackY_230 = 1;
          func_0x00e97f1c();
        }
        uStackY_230 = 2;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          uStackY_230 = 3;
          pGVar6 = (GameApp *)func_0x00e899f0();
        }
        uStackY_230 = 4;
        pGVar12 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar12 == (GameMode *)0x0) {
          uStackY_230 = 5;
          pGVar12 = (GameMode *)func_0x00e899f0();
        }
        uStackY_230 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
        if (bVar3) {
          uStackY_230 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_278,*(Player **)(iStackY_288 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000d11fe;
        }
      } while (pPStackY_278->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar17 = 1;
      uStackY_274 = uStackY_254;
      uStackY_270 = uStackY_250;
      uStackY_26c = uStackY_24c;
      uStackY_268 = uStackY_248;
      uStackY_230 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStackY_230 = 0xffffffff;
        func_0x00e97d9c(&uStackY_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_230 = 0xffffffff;
        (*(code *)*puStackY_238)(uStackY_23c);
        fVar18 = (float)__Unwind_SjLj_Unregister(auStackY_234);
        return fVar18;
      }
    }
    iVar8 = -1;
    uStackY_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_230 = 0xffffffff;
  func_0x00e899f0();
  uStackY_230 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_230 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_294 = 0xd1389;
  pUStackY_2b0 = unaff_r8;
  pRStackY_2ac = __this_02;
  pUStackY_2a8 = unaff_r11;
  pvStackY_2a4 = pvVar9;
  uStackY_2a0 = uVar17;
  iStackY_29c = iVar8;
  ppfStackY_298 = &pfStackY_1a0;
  if (cRam0141cb40 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141cb40 = '\x01';
  }
  __this_08 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar13 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar13 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2b8,0x17,pSVar13);
    uVar5 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    uVar33 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar33);
    iVar8 = func_0x00e860a0(uVar33,uVar5);
    func_0x00e97d5c(&uStackY_2b8,0x1c,pSVar13);
    iVar14 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iVar14 != 0) {
      func_0x00e97d9c(&uStackY_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      fVar18 = (float)(*(code *)*puStackY_2b4)(uStackY_2b8,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar17) {
            return fVar18;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar8 + 0x10 + uVar17 * 4);
          func_0x00e97d5c(&uStackY_2b8,0x1e,pSVar13);
          piVar15 = (int *)(*(code *)*puStackY_2b4)(uStackY_2b8,uVar5);
          if (piVar15 == (int *)0x0) break;
          uVar16 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar15 + 0xa8) < uVar16) ||
              (*(int *)(*(int *)(*piVar15 + 0x58) + uVar16 * 4 + -4) != *(int *)puVar1)) ||
             (piVar15 == (int *)0x0)) break;
          if ((char)piVar15[0x72] != '\0') {
            return extraout_s0_00;
          }
          uVar17 = uVar17 + 1;
          fVar18 = extraout_s0_00;
        }
      }
    }
  }
  fVar18 = (float)func_0x00e899f0();
  return fVar18;
}
