// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RocketLauncher__DamageBoothByArmor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc92c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::DamageBoothByArmor(RocketLauncher *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  RocketLauncher *__this_02;
  undefined4 uVar7;
  float extraout_r0_02;
  AudioManager *__this_03;
  System_String *name;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  GameMode *pGVar14;
  Player *__this_04;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar15;
  int iVar16;
  int *piVar17;
  void *method_00;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar18;
  UnityEngine_Camera *method_01;
  uint uVar19;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  void **ppvVar20;
  undefined4 extraout_s0;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar21;
  undefined8 extraout_d1;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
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
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  UnityEngine_Collider *pUStackY_2c0;
  RocketLauncher *pRStackY_2bc;
  UnityEngine_Object *pUStackY_2b8;
  void *pvStackY_2b4;
  uint uStackY_2b0;
  int iStackY_2ac;
  void ****ppppvStackY_2a8;
  undefined4 uStackY_2a4;
  undefined1 auStackY_2a0 [8];
  int iStackY_298;
  int *piStackY_294;
  undefined4 *puStackY_290;
  undefined4 *puStackY_28c;
  Player *pPStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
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
  undefined4 *puStackY_248;
  undefined1 auStackY_244 [4];
  undefined4 uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  void ****ppppvStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  undefined1 auStackY_210 [8];
  void ***pppvStackY_1b4;
  undefined4 uStackY_1b0;
  UnityEngine_Collider *pUVar31;
  float fVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  void *in_stack_fffffe70;
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform UStack_164;
  void *pvStack_154;
  void *pvStack_150;
  UnityEngine_ReferenceData UStack_14c;
  float fStack_144;
  undefined1 auStack_140 [20];
  float fStack_12c;
  UnityEngine_Transform UStack_128;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f4;
  void *pvStack_f0;
  undefined8 uStack_ec;
  float fStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  void *pvStack_b8;
  void *apvStack_b4 [2];
  UnityEngine_ReferenceData UStack_ac;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  UnityEngine_Object *pUStack_58;
  float fStack_54;
  undefined1 auStack_50 [8];
  void **ppvStack_30;
  float fStack_2c;
  UnityEngine_Texture UStack_28;
  UnityEngine_Texture *pUStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (void *)__this->damage;
    pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0xf,(void *)0x0);
      uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
      __this->damage = (float)uVar29;
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar29 >> 0x20);
  pUStack_18 = (UnityEngine_Texture *)0xd0977;
  ppvVar20 = &UStack_28.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_28._0_8_ = unaff_d8;
  UStack_28.m_UnityRuntimeReferenceData.instanceID = (int)__this;
  UStack_28.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)(auStack_50 + 0x48);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar29,pPVar6,(void *)0x0);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0xf,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar29,2,0x20);
    return;
  }
  __this_02 = (RocketLauncher *)func_0x00e899f0();
  fStack_2c = 1.197346e-39;
  auStack_50 = (undefined1  [8])unaff_d8;
  ppvStack_30 = ppvVar20;
  if (cRam0141cb3c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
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
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  fStack_54 = 0.0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  UStack_ac.instanceID = 0;
  UStack_ac.cachedPtr = (void *)0x0;
  pUStack_58 = (UnityEngine_Object *)0x0;
  fStack_98 = 0.0;
  fStack_a4 = 0.0;
  UStack_94.m_Point.x = 0.0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this_02,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_03,name,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar2;
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar9,__this_02->enegyConsume,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this_02->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this_02->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_68 = 0.0;
  }
  else {
    _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_01 = __this_02->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_b4,__this_02->gameCamera);
  unaff_d8._0_4_ = apvStack_b4[0];
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar22._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_bc,__this_02->gameCamera);
  auVar22._8_8_ = extraout_d1;
  auVar23._4_12_ = auVar22._4_12_;
  auVar23._0_4_ = pvStack_b8;
  uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_c4 = 0;
  pvStack_c8 = (void *)0x0;
  auVar24._0_8_ = FloatVectorSub(uVar29,auVar23._0_8_,2,0x20);
  auVar24._8_8_ = extraout_d1;
  uStack_c0 = 0;
  UnityEngine.Vector3::_ctor(auVar24._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_c8)
  ;
  if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_e0 + 0xc),auVar24._0_12_,method_01);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar21 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_e0,__this_02->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar21 = UnityEngine.Vector3::op_Subtraction(&uStack_ec,UVar21,b,(void *)0x0);
  fStack_98 = fStack_e4;
  uStack_a0._0_4_ = (float)uStack_ec;
  uStack_a0._4_4_ = uStack_ec._4_4_;
  UnityEngine.Vector3::get_normalized(UVar21,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar21 = UnityEngine.Transform::get_position(&UStack_104,__this_02->cameraTransform);
  UVar21 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar21,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar25._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar21,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_f4;
  __this_00.m_Direction.y = (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_68;
  __this_00.m_Origin.z = (float)(undefined4)uStack_118;
  __this_00.m_Direction.x = (float)uStack_118._4_4_;
  UVar21.y = (float)b_00.y;
  UVar21.x = (float)extraout_s3_01;
  UVar21.z = b_00.z;
  auVar25._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,UVar21,pvStack_f0);
  fVar32 = fStack_54;
  unaff_r11 = pUStack_58;
  unaff_r8 = pUStack_5c;
  fVar1 = fStack_60;
  puVar3 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_64;
  ray.m_Origin.x = fStack_68;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00e97f1c();
    auVar25._4_12_ = extraout_var;
    iVar10 = *(int *)puVar3;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  uVar7 = 0x447a0000;
  hitInfo = &UStack_94;
  uVar33 = 0;
  pvVar11 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar10 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar10 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = fVar32;
  ray.m_Origin.z = fVar1;
  pUVar31 = unaff_r8;
  pUVar12 = unaff_r11;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar25._0_4_,0x447a0000,pvVar11);
  if (bVar4) {
    __this_01.m_Normal.z = (float)pUVar12;
    __this_01.m_Normal.y = (float)pUVar31;
    __this_01.m_FaceID = (int)fVar32;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar7;
    __this_01.m_UV.y = (float)pvVar11;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
    __this_01.m_Point.y = (float)&UStack_94;
    __this_01.m_Point.x = (float)&UStack_128;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe70);
  }
  else {
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_140 + 0xc),auVar25._0_4_,auVar25._4_4_,
               auVar25._8_4_,__this_02->cameraTransform);
    UStack_128.m_UnityRuntimeReferenceData.instanceID = (int)fStack_12c;
    UStack_128._0_8_ = auStack_140._12_8_;
  }
  (__this_02->aimTarget).z = (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
  (__this_02->aimTarget).x = (float)UStack_128.klass;
  (__this_02->aimTarget).y = (float)UStack_128.monitor;
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar21 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_140,__this_02->gunfire);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar21 = UnityEngine.Vector3::op_Subtraction(&UStack_14c,UVar21,b_01,(void *)0x0);
  fStack_a4 = fStack_144;
  UStack_ac = UStack_14c;
  UnityEngine.Vector3::get_normalized(UVar21,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar12;
  }
  if (__this_02->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar21 = UnityEngine.Transform::get_position(&UStack_164,__this_02->gunfire);
  UVar26 = UnityEngine.Quaternion::LookRotation
                     (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,UVar21,(void *)0x0);
  rotation.x = UVar26.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar12 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar26._0_12_,rotation,UStack_164.klass);
  if ((((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar12 == (UnityEngine_Object *)0x0)) ||
     (pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d25c),
     pUVar13 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar13[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_164.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar13[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_154;
  pUVar13[5].klass = pvStack_150;
  pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_02->rocketFlySpeed;
  pUVar13[5].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->bombRange;
  pUVar13[5].monitor = (void *)__this_02->hitForce;
  pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar27._4_12_ = UVar26._4_12_;
  auVar27._0_4_ = __this_02->damage;
  uVar29 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
  pUVar13[7].klass = (void *)uVar29;
  pUVar13[4].monitor = (void *)0x3;
  fVar1 = (__this_02->aimTarget).x;
  fVar32 = (__this_02->aimTarget).y;
  pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this_02->aimTarget).z;
  pUVar13[2].monitor = (void *)fVar1;
  pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar32;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)__this_02,(void *)0x0);
  *(char *)((int)&pUVar13[7].monitor + 1) = (char)iVar10;
  pUVar13[0xc].monitor = __this_02;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar4 = GameMode::IsVSMode(pGVar14,(void *)0x0);
  if (bVar4) {
    __this_04 = GetAimPlayer(__this_02,method_00);
    pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = __this_04;
    if (__this_04 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_04,(void *)0x0);
  }
  else {
    __this_05 = GetAimEnemy(__this_02,method_00);
    pUVar13[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_05;
    if (__this_05 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar5 = Enemy::get_EnemyID(__this_05,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar5;
    }
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_180,__this_02->gunfire);
      __this_06 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar28._4_12_ = extraout_var_00;
      auVar28._0_4_ = extraout_s0;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_06,3,auVar28._0_12_,dir,(int)UStack_180.klass,UStack_180.monitor);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_07 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        return;
      }
    }
  }
LAB_000d1042:
  iVar10 = func_0x00e899f0();
  uStackY_1b0 = 0xd1047;
  puStackY_21c = auStackY_2a0;
  pvVar11 = (void *)0x141cb44;
  uVar19 = (uint)bRam0141cb44;
  puStackY_22c = PTR____gxx_personality_sj0_0127c070;
  puStackY_228 = &UNK_01258d68;
  puStackY_220 = &UNK_000d12a3;
  ppppvStackY_224 = &pppvStackY_1b4;
  auStackY_210 = (undefined1  [8])unaff_d8;
  pppvStackY_1b4 = &ppvStack_30;
  __Unwind_SjLj_Register(auStackY_244);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141cb44 = 1;
  }
  uStackY_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_250 = 0;
  uStackY_254 = 0;
  uStackY_264 = 0;
  if (*(GameWorld **)(iVar10 + 0x3c) != (GameWorld *)0x0) {
    uStackY_240 = 0xffffffff;
    iStackY_298 = iVar10;
    pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar10 + 0x3c),(void *)0x0);
    uStackY_240 = 0xffffffff;
    uVar19 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_240 = 0xffffffff;
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar29 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uStackY_240 = 0xffffffff;
    uVar30 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStackY_254);
    if (pvVar11 != (void *)0x0) {
      uStackY_240 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_274,pvVar11);
      uStackY_264 = uStackY_274;
      uStackY_260 = uStackY_270;
      uStackY_25c = uStackY_26c;
      uStackY_258 = uStackY_268;
      puStackY_28c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_290 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_294 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_240 = 8;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_264,(void *)*puStackY_28c);
          if (!bVar4) {
            pPStackY_288 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_240 = 9;
          pPStackY_288 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_264,(void *)*puStackY_290);
        } while (pPStackY_288 == (Player *)0x0);
        if (((*(byte *)(*piStackY_294 + 0xad) & 1) != 0) && (*(int *)(*piStackY_294 + 0x60) == 0)) {
          uStackY_240 = 1;
          func_0x00e97f1c();
        }
        uStackY_240 = 2;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStackY_240 = 3;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStackY_240 = 4;
        pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar14 == (GameMode *)0x0) {
          uStackY_240 = 5;
          pGVar14 = (GameMode *)func_0x00e899f0();
        }
        uStackY_240 = 6;
        bVar4 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
        if (bVar4) {
          uStackY_240 = 7;
          bVar4 = Player::IsSameTeam(pPStackY_288,*(Player **)(iStackY_298 + 0x40),(void *)0x0);
          if (bVar4) goto LAB_000d11fe;
        }
      } while (pPStackY_288->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar19 = 1;
      uStackY_284 = uStackY_264;
      uStackY_280 = uStackY_260;
      uStackY_27c = uStackY_25c;
      uStackY_278 = uStackY_258;
      uStackY_240 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar10 != 0) {
        uStackY_240 = 0xffffffff;
        func_0x00e97d9c(&uStackY_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_240 = 0xffffffff;
        (*(code *)*puStackY_248)(uStackY_24c);
        __Unwind_SjLj_Unregister(auStackY_244);
        return;
      }
    }
    iVar10 = -1;
    uStackY_240 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_240 = 0xffffffff;
  func_0x00e899f0();
  uStackY_240 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_240 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_2a4 = 0xd1389;
  pUStackY_2c0 = unaff_r8;
  pRStackY_2bc = __this_02;
  pUStackY_2b8 = unaff_r11;
  pvStackY_2b4 = pvVar11;
  uStackY_2b0 = uVar19;
  iStackY_2ac = iVar10;
  ppppvStackY_2a8 = &pppvStackY_1b4;
  if (cRam0141cb40 == '\0') {
    uVar7 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141cb40 = '\x01';
  }
  __this_08 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar15 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar15 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2c8,0x17,pSVar15);
    uVar7 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    uVar33 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar33);
    iVar10 = func_0x00e860a0(uVar33,uVar7);
    func_0x00e97d5c(&uStackY_2c8,0x1c,pSVar15);
    iVar16 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    if (iVar16 != 0) {
      func_0x00e97d9c(&uStackY_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2c4)(uStackY_2c8,iVar10,0);
      puVar2 = PTR_DAT_0127cac4;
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
          func_0x00e97d5c(&uStackY_2c8,0x1e,pSVar15);
          piVar17 = (int *)(*(code *)*puStackY_2c4)(uStackY_2c8,uVar7);
          if (piVar17 == (int *)0x0) break;
          uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar17 + 0xa8) < uVar18) ||
              (*(int *)(*(int *)(*piVar17 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
             (piVar17 == (int *)0x0)) break;
          if ((char)piVar17[0x72] != '\0') {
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
