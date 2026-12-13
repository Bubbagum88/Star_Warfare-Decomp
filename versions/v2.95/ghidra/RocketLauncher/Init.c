// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RocketLauncher__Init (RocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcc7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Init(RocketLauncher *__this,Player *player,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  AlphaAnimationScript *pAVar7;
  System_String *pSVar8;
  Weapon *__this_02;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  RocketLauncher *__this_03;
  float extraout_r0_02;
  AudioManager *__this_04;
  GameApp *pGVar10;
  UserState *pUVar11;
  int iVar12;
  void *pvVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  GameMode *pGVar16;
  Player *__this_05;
  Enemy *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  GameWorld *__this_09;
  System_Collections_Hashtable *pSVar17;
  int iVar18;
  int *piVar19;
  void *method_00;
  int extraout_r1;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar20;
  UnityEngine_Camera *method_01;
  uint uVar21;
  UnityEngine_Collider *unaff_r8;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar22;
  undefined8 extraout_d1;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar26 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar27;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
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
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2e8;
  undefined4 *puStackY_2e4;
  UnityEngine_Collider *pUStackY_2e0;
  RocketLauncher *pRStackY_2dc;
  UnityEngine_Object *pUStackY_2d8;
  void *pvStackY_2d4;
  uint uStackY_2d0;
  int iStackY_2cc;
  UnityEngine_Texture ****ppppUStackY_2c8;
  undefined4 uStackY_2c4;
  undefined1 auStackY_2c0 [8];
  int iStackY_2b8;
  int *piStackY_2b4;
  undefined4 *puStackY_2b0;
  undefined4 *puStackY_2ac;
  Player *pPStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 *puStackY_268;
  undefined1 auStackY_264 [4];
  undefined4 uStackY_260;
  undefined *puStackY_24c;
  undefined *puStackY_248;
  UnityEngine_Texture ****ppppUStackY_244;
  undefined *puStackY_240;
  undefined1 *puStackY_23c;
  undefined8 uStackY_230;
  UnityEngine_Texture ***pppUStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_Collider *pUVar32;
  float fVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffe54;
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_180;
  void *pvStack_170;
  void *pvStack_16c;
  UnityEngine_ReferenceData UStack_168;
  float fStack_160;
  undefined1 auStack_15c [20];
  float fStack_148;
  UnityEngine_Transform UStack_144;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  undefined8 uStack_108;
  float fStack_100;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  void *apvStack_d0 [2];
  UnityEngine_ReferenceData UStack_c8;
  float fStack_c0;
  undefined8 uStack_bc;
  float fStack_b4;
  UnityEngine_RaycastHit UStack_b0;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  UnityEngine_Collider *pUStack_78;
  UnityEngine_Object *pUStack_74;
  float fStack_70;
  undefined8 uStack_6c;
  UnityEngine_Collider *pUStack_64;
  UnityEngine_Texture **ppUStack_4c;
  float fStack_48;
  undefined8 uStack_44;
  Weapon *pWStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  UnityEngine_Texture *pUStack_24;
  UnityEngine_Texture *pUStack_20;
  
  if (cRam0141cb38 == '\0') {
    unaff_r8 = (UnityEngine_Collider *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar6;
    uVar6 = func_0x00e8f1d0(0x633);
    *(undefined4 *)PTR_DAT_0127d520 = uVar6;
    uVar6 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar6;
    uVar6 = func_0x00e8f1d0(0x634);
    cRam0141cb38 = '\x01';
    *(undefined4 *)PTR_DAT_0127d524 = uVar6;
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  if (__this->gun != (UnityEngine_GameObject *)0x0) {
    pAVar7 = (AlphaAnimationScript *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (__this->gun,*(void **)PTR_DAT_0127d248);
    __this->aas = pAVar7;
    pSVar8 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127d520;
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d520,pSVar8,
                        *(System_String **)PTR_DAT_0127d440,(void *)0x0);
    Weapon::set_FireSoundName((Weapon *)__this,pSVar8,(void *)0x0);
    pSVar8 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)puVar2,pSVar8,
                        *(System_String **)PTR_DAT_0127d524,(void *)0x0);
    __this-><ExplodeSoundName>k__BackingField = pSVar8;
    return;
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  pUStack_20 = (UnityEngine_Texture *)(DamageBoothByArmor + 1);
  pUStack_24 = (UnityEngine_Texture *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(__this_02,(void *)0x0);
  if (__this_02->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this_02->damage;
    pPVar9 = Player::GetSkills(__this_02->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0xf,(void *)0x0);
      uVar30 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar30 = FloatVectorMult(unaff_d8,uVar30,2,0x20);
      __this_02->damage = (float)uVar30;
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar30 >> 0x20);
  pUStack_34 = (UnityEngine_Texture *)0xd0977;
  uStack_44 = unaff_d8;
  pWStack_3c = __this_02;
  pUStack_38 = (UnityEngine_Texture *)&pUStack_24;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar30,pPVar9,(void *)0x0);
  if (pPVar9 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar9,0xf,(void *)0x0);
    uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar30,2,0x20);
    return;
  }
  __this_03 = (RocketLauncher *)func_0x00e899f0();
  fStack_48 = 1.197346e-39;
  uStack_6c = unaff_d8;
  pUStack_64 = unaff_r8;
  ppUStack_4c = &pUStack_38;
  if (cRam0141cb3c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar6;
    cRam0141cb3c = '\x01';
  }
  UStack_b0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_b0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_b0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_84 = 0.0;
  UStack_b0.m_Normal.y = 0.0;
  fStack_70 = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_c8.instanceID = 0;
  UStack_c8.cachedPtr = (void *)0x0;
  pUStack_74 = (UnityEngine_Object *)0x0;
  fStack_b4 = 0.0;
  fStack_c0 = 0.0;
  UStack_b0.m_Point.x = 0.0;
  UStack_b0.m_Normal.z = UStack_b0.m_Point.y;
  UStack_b0.m_FaceID = (int)UStack_b0.m_Point.z;
  UStack_b0.m_Distance = UStack_b0.m_Normal.x;
  UStack_b0.m_UV.x = UStack_b0.m_Point.y;
  UStack_b0.m_UV.y = UStack_b0.m_Point.z;
  UStack_b0.m_Collider = (UnityEngine_Collider *)UStack_b0.m_Normal.x;
  fStack_80 = UStack_b0.m_Point.y;
  fStack_7c = UStack_b0.m_Point.z;
  pUStack_78 = (UnityEngine_Collider *)UStack_b0.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_03,(void *)0x0);
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar8 = Weapon::get_FireSoundName((Weapon *)__this_03,(void *)0x0);
  if (__this_04 == (AudioManager *)0x0) goto LAB_000d1042;
  AudioManager::PlaySound(__this_04,pSVar8,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Collider *)puVar2;
  if ((pGVar10 == (GameApp *)0x0) ||
     (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0))
  goto LAB_000d1042;
  UserState::UseEnegy(pUVar11,__this_03->enegyConsume,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03->aas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this_03->aas == (AlphaAnimationScript *)0x0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(__this_03->aas,(void *)0x0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_84 = 0.0;
  }
  else {
    _memset(&fStack_84,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this_03->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  method_01 = __this_03->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_d0,__this_03->gameCamera);
  unaff_d8._0_4_ = (float)apvStack_d0[0];
  iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_03->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d1042;
  auVar23._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_d8,__this_03->gameCamera);
  auVar23._8_8_ = extraout_d1;
  auVar24._4_12_ = auVar23._4_12_;
  auVar24._0_4_ = pvStack_d4;
  uVar30 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
  uStack_e0 = 0;
  pvStack_e4 = (void *)0x0;
  auVar25._0_8_ = FloatVectorSub(uVar30,auVar24._0_8_,2,0x20);
  auVar25._8_8_ = extraout_d1;
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(auVar25._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4)
  ;
  if (method_01 == (UnityEngine_Camera *)0x0) goto LAB_000d1042;
  unaff_r11 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar25._0_12_,method_01);
  if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar22 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_fc,__this_03->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_108,UVar22,b,(void *)0x0);
  fStack_b4 = fStack_100;
  uStack_bc._0_4_ = (float)uStack_108;
  uStack_bc._4_4_ = uStack_108._4_4_;
  UnityEngine.Vector3::get_normalized(UVar22,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar22 = UnityEngine.Transform::get_position(&UStack_120,__this_03->cameraTransform);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar22,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar26._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_110;
  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_84;
  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
  __this_00.m_Direction.x = (float)uStack_134._4_4_;
  UVar22.y = (float)b_00.y;
  UVar22.x = (float)extraout_s3_01;
  UVar22.z = b_00.z;
  auVar26._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar22,pvStack_10c);
  fVar33 = fStack_70;
  unaff_r11 = pUStack_74;
  unaff_r8 = pUStack_78;
  fVar1 = fStack_7c;
  puVar3 = PTR_DAT_0127cc1c;
  iVar12 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_80;
  ray.m_Origin.x = fStack_84;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var;
    iVar12 = *(int *)puVar3;
  }
  iVar12 = *(int *)(iVar12 + 0x50);
  uVar6 = 0x447a0000;
  hitInfo = &UStack_b0;
  uVar34 = 0;
  pvVar13 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar12 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)unaff_r11;
  ray.m_Direction.x = (float)unaff_r8;
  ray.m_Direction.z = fVar33;
  ray.m_Origin.z = fVar1;
  pUVar32 = unaff_r8;
  pUVar14 = unaff_r11;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar26._0_4_,0x447a0000,pvVar13);
  if (bVar4) {
    __this_01.m_Normal.z = (float)pUVar14;
    __this_01.m_Normal.y = (float)pUVar32;
    __this_01.m_FaceID = (int)fVar33;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar6;
    __this_01.m_UV.y = (float)pvVar13;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
    __this_01.m_Point.y = (float)&UStack_b0;
    __this_01.m_Point.x = (float)&UStack_144;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe54);
  }
  else {
    if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_15c + 0xc),auVar26._0_4_,auVar26._4_4_,
               auVar26._8_4_,__this_03->cameraTransform);
    UStack_144.m_UnityRuntimeReferenceData.instanceID = (int)fStack_148;
    UStack_144._0_8_ = auStack_15c._12_8_;
  }
  (__this_03->aimTarget).z = (float)UStack_144.m_UnityRuntimeReferenceData.instanceID;
  (__this_03->aimTarget).x = (float)UStack_144.klass;
  (__this_03->aimTarget).y = (float)UStack_144.monitor;
  if (__this_03->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  UVar22 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_15c,__this_03->gunfire);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar22 = UnityEngine.Vector3::op_Subtraction(&UStack_168,UVar22,b_01,(void *)0x0);
  fStack_c0 = fStack_160;
  UStack_c8 = UStack_168;
  UnityEngine.Vector3::get_normalized(UVar22,&UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0)
  ;
  unaff_r11 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r11 = pUVar14;
  }
  if (__this_03->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d1042;
  unaff_r8 = (UnityEngine_Collider *)0x0;
  UVar22 = UnityEngine.Transform::get_position(&UStack_180,__this_03->gunfire);
  UVar27 = UnityEngine.Quaternion::LookRotation
                     (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,UVar22,(void *)0x0);
  rotation.x = UVar27.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar14 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r11,UVar27._0_12_,rotation,UStack_180.klass);
  if ((((pUVar14 == (UnityEngine_Object *)0x0) || (pUVar14->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar14 == (UnityEngine_Object *)0x0)) ||
     (pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d25c),
     pUVar15 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000d1042;
  pUVar15[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar15[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_170;
  pUVar15[5].klass = pvStack_16c;
  pUVar15[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_03->rocketFlySpeed;
  pUVar15[5].m_UnityRuntimeReferenceData.instanceID = (int)__this_03->bombRange;
  pUVar15[5].monitor = (void *)__this_03->hitForce;
  pUVar15[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar28._4_12_ = UVar27._4_12_;
  auVar28._0_4_ = __this_03->damage;
  uVar30 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
  pUVar15[7].klass = (void *)uVar30;
  pUVar15[4].monitor = (void *)0x3;
  fVar1 = (__this_03->aimTarget).x;
  fVar33 = (__this_03->aimTarget).y;
  pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this_03->aimTarget).z;
  pUVar15[2].monitor = (void *)fVar1;
  pUVar15[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar33;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0))
  goto LAB_000d1042;
  iVar12 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)__this_03,(void *)0x0);
  *(char *)((int)&pUVar15[7].monitor + 1) = (char)iVar12;
  pUVar15[0xc].monitor = __this_03;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar16 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar16 == (GameMode *)0x0))
  goto LAB_000d1042;
  bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
  if (bVar4) {
    __this_05 = GetAimPlayer(__this_03,method_00);
    pUVar15[3].m_UnityRuntimeReferenceData.cachedPtr = __this_05;
    if (__this_05 == (Player *)0x0) goto LAB_000d0f82;
    unaff_r11 = (UnityEngine_Object *)Player::GetUserID(__this_05,(void *)0x0);
  }
  else {
    __this_06 = GetAimEnemy(__this_03,method_00);
    pUVar15[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_06;
    if (__this_06 == (Enemy *)0x0) {
LAB_000d0f82:
      unaff_r11 = (UnityEngine_Object *)0xffffffff;
    }
    else {
      sVar5 = Enemy::get_EnemyID(__this_06,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)(int)sVar5;
    }
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (pGVar16 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Collider *)0x0;
      UnityEngine.Transform::get_position(&UStack_19c,__this_03->gunfire);
      __this_07 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar29._4_12_ = extraout_var_00;
      auVar29._0_4_ = extraout_s0;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_07,3,auVar29._0_12_,dir,(int)UStack_19c.klass,UStack_19c.monitor);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (__this_08 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         __this_08 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        return;
      }
    }
  }
LAB_000d1042:
  iVar12 = func_0x00e899f0();
  uStackY_1cc = 0xd1047;
  puStackY_23c = auStackY_2c0;
  pvVar13 = (void *)0x141cb44;
  uVar21 = (uint)bRam0141cb44;
  puStackY_24c = PTR____gxx_personality_sj0_0127c070;
  puStackY_248 = &UNK_01258d68;
  puStackY_240 = &UNK_000d12a3;
  ppppUStackY_244 = &pppUStackY_1d0;
  uStackY_230 = unaff_d8;
  pppUStackY_1d0 = &ppUStack_4c;
  __Unwind_SjLj_Register(auStackY_264);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_260 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141cb44 = 1;
  }
  uStackY_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_270 = 0;
  uStackY_274 = 0;
  uStackY_284 = 0;
  if (*(GameWorld **)(iVar12 + 0x3c) != (GameWorld *)0x0) {
    uStackY_260 = 0xffffffff;
    iStackY_2b8 = iVar12;
    pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar12 + 0x3c),(void *)0x0);
    uStackY_260 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_260 = 0xffffffff;
    iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar30 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_260 = 0xffffffff;
    uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    uVar30 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_10,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),&uStackY_274);
    if (pvVar13 != (void *)0x0) {
      uStackY_260 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_294,pvVar13);
      uStackY_284 = uStackY_294;
      uStackY_280 = uStackY_290;
      uStackY_27c = uStackY_28c;
      uStackY_278 = uStackY_288;
      puStackY_2ac = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2b0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2b4 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStackY_260 = 8;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_284,(void *)*puStackY_2ac);
          if (!bVar4) {
            pPStackY_2a8 = (Player *)0x0;
            goto LAB_000d12da;
          }
          uStackY_260 = 9;
          pPStackY_2a8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_284,(void *)*puStackY_2b0);
        } while (pPStackY_2a8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2b4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2b4 + 0x60) == 0)) {
          uStackY_260 = 1;
          func_0x00e97f1c();
        }
        uStackY_260 = 2;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          uStackY_260 = 3;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        uStackY_260 = 4;
        pGVar16 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          uStackY_260 = 5;
          pGVar16 = (GameMode *)func_0x00e899f0();
        }
        uStackY_260 = 6;
        bVar4 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if (bVar4) {
          uStackY_260 = 7;
          bVar4 = Player::IsSameTeam(pPStackY_2a8,*(Player **)(iStackY_2b8 + 0x40),(void *)0x0);
          if (bVar4) goto LAB_000d11fe;
        }
      } while (pPStackY_2a8->isAiming == false);
LAB_000d12da:
      unaff_r8 = (UnityEngine_Collider *)0x0;
      uVar21 = 1;
      uStackY_2a4 = uStackY_284;
      uStackY_2a0 = uStackY_280;
      uStackY_29c = uStackY_27c;
      uStackY_298 = uStackY_278;
      uStackY_260 = 0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar12 != 0) {
        uStackY_260 = 0xffffffff;
        func_0x00e97d9c(&uStackY_26c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_260 = 0xffffffff;
        (*(code *)*puStackY_268)(uStackY_26c);
        __Unwind_SjLj_Unregister(auStackY_264);
        return;
      }
    }
    iVar12 = -1;
    uStackY_260 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_260 = 0xffffffff;
  func_0x00e899f0();
  uStackY_260 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_260 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_2c4 = 0xd1389;
  pUStackY_2e0 = unaff_r8;
  pRStackY_2dc = __this_03;
  pUStackY_2d8 = unaff_r11;
  pvStackY_2d4 = pvVar13;
  uStackY_2d0 = uVar21;
  iStackY_2cc = iVar12;
  ppppUStackY_2c8 = &pppUStackY_1d0;
  if (cRam0141cb40 == '\0') {
    uVar6 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141cb40 = '\x01';
  }
  __this_09 = *(GameWorld **)(extraout_r3_00 * 0x10 + 0x3c);
  if ((__this_09 != (GameWorld *)0x0) &&
     (pSVar17 = GameWorld::GetEnemies(__this_09,(void *)0x0),
     pSVar17 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2e8,0x17,pSVar17);
    uVar6 = (*(code *)*puStackY_2e4)(uStackY_2e8);
    uVar34 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar34);
    iVar12 = func_0x00e860a0(uVar34,uVar6);
    func_0x00e97d5c(&uStackY_2e8,0x1c,pSVar17);
    iVar18 = (*(code *)*puStackY_2e4)(uStackY_2e8);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_2e8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2e4)(uStackY_2e8,iVar12,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar12 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar21) {
            return;
          }
          if (*(uint *)(iVar12 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar12 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_2e8,0x1e,pSVar17);
          piVar19 = (int *)(*(code *)*puStackY_2e4)(uStackY_2e8,uVar6);
          if (piVar19 == (int *)0x0) break;
          uVar20 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar19 + 0xa8) < uVar20) ||
              (*(int *)(*(int *)(*piVar19 + 0x58) + uVar20 * 4 + -4) != *(int *)puVar2)) ||
             (piVar19 == (int *)0x0)) break;
          if ((char)piVar19[0x72] != '\0') {
            return;
          }
          uVar21 = uVar21 + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
