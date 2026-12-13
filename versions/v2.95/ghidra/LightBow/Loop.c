// LightBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightBow__Loop (LightBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbbf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightBow::Loop(LightBow *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar7;
  System_String *pSVar8;
  AudioManager *__this_03;
  UnityEngine_Transform *method_00;
  GameApp *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  GameMode *pGVar14;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  System_Collections_Hashtable *pSVar15;
  int *piVar16;
  Weapon *__this_07;
  float extraout_r0_00;
  int iVar17;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar18;
  Player *pPVar19;
  UnityEngine_Camera *method_02;
  uint uVar20;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_08;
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
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  UnityEngine_Object *pUStackY_2b0;
  undefined *puStackY_2ac;
  LightBow *pLStackY_2a8;
  void *pvStackY_2a4;
  uint uStackY_2a0;
  int iStackY_29c;
  undefined1 **ppuStackY_298;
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
  undefined1 **ppuStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined8 uStackY_200;
  undefined1 *puStackY_1a0;
  undefined4 uStackY_19c;
  UnityEngine_Collider *pUVar32;
  undefined *puVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffe84;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  void *pvStack_140;
  void *pvStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  undefined8 uStack_104;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  UnityEngine_Vector3 UStack_d8;
  undefined1 auStack_cc [24];
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  void *apvStack_a0 [2];
  undefined1 auStack_98 [20];
  float fStack_84;
  UnityEngine_Vector3 UStack_80;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  undefined *puStack_38;
  UnityEngine_Object *pUStack_34;
  UnityEngine_Transform *pUStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141ca3c == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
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
    uVar5 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar5;
    uVar5 = func_0x00e8f1d0(0x462);
    cRam0141ca3c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3d8 = uVar5;
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  pUStack_34 = (UnityEngine_Object *)0x0;
  UStack_74.m_Normal.y = 0.0;
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_98._16_4_ = 0.0;
  puStack_38 = (undefined *)0x0;
  UStack_74.m_Point.x = 0.0;
  UStack_80.z = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  if (__this->player == (Player *)0x0) goto LAB_000c07a8;
  func_0x00e97d5c(&pUStack_30,4);
  iVar6 = (*(code *)*uStack_2c)(pUStack_30);
  if (iVar6 != 1) {
    return;
  }
  if (__this->player == (Player *)0x0) goto LAB_000c07a8;
  __this_02 = Player::GetSkills(__this->player,(void *)0x0);
  if (__this_02 == (PlayerSkill *)0x0) goto LAB_000c07a8;
  PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  iVar17 = *(int *)(iVar6 + 0x50);
  if (extraout_r0 <= 0.0) {
    puVar7 = (undefined4 *)(iVar17 + 8);
  }
  else {
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)(*(int *)puVar2 + 0x50);
    }
    puVar7 = (undefined4 *)(iVar17 + 0x38);
  }
  if (__this->attacked != false) {
    return;
  }
  unaff_r8 = (UnityEngine_Object *)*puVar7;
  pPVar19 = __this->player;
  func_0x00e97d5c(&pUStack_30,8,__this);
  pSVar8 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
  unaff_r10 = PTR_DAT_0127c380;
  fVar21 = extraout_s0;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    fVar21 = (float)func_0x00e97f1c();
  }
  pSVar8 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar8,(void *)0x0);
  if (pPVar19 == (Player *)0x0) goto LAB_000c07a8;
  bVar3 = Player::AnimationPlayed(pPVar19,pSVar8,fVar21,(void *)0x3f000000);
  if (!bVar3) {
    iVar6 = *(int *)puVar2;
    pPVar19 = __this->player;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    str0 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
    func_0x00e97d5c(&pUStack_30,8,__this);
    pSVar8 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
    fVar21 = extraout_s0_00;
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      fVar21 = (float)func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,str0,pSVar8,(void *)0x0);
    if (pPVar19 == (Player *)0x0) goto LAB_000c07a8;
    bVar3 = Player::AnimationPlayed(pPVar19,pSVar8,fVar21,(void *)0x3f000000);
    if (!bVar3) {
      return;
    }
  }
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_000c07a8;
  method_00 = Player::GetTransform(__this->player,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000c07a8;
  UVar22 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_98,method_00);
  if (__this_03 == (AudioManager *)0x0) goto LAB_000c07a8;
  AudioManager::PlaySoundAt
            (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar22,(void *)auStack_98._0_4_);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
  unaff_r10 = puVar2;
  if ((pGVar9 == (GameApp *)0x0) ||
     (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
  goto LAB_000c07a8;
  UserState::UseEnegy(pUVar10,__this->enegyConsume,(void *)0x0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_48 = 0.0;
  }
  else {
    _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000c07a8;
  method_02 = __this->cameraComponent;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a0,__this->gameCamera);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a0[0]);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000c07a8;
  auVar23._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_a8,__this->gameCamera);
  auVar23._8_8_ = extraout_d1;
  auVar24._4_12_ = auVar23._4_12_;
  auVar24._0_4_ = pvStack_a4;
  uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  uStack_b0 = 0;
  pvStack_b4 = (void *)0x0;
  auVar25._0_8_ = FloatVectorSub(uVar30,auVar24._0_8_,2,0x20);
  auVar25._8_8_ = extraout_d1;
  uStack_ac = 0;
  UnityEngine.Vector3::_ctor(auVar25._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4)
  ;
  if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000c07a8;
  unaff_r8 = (UnityEngine_Object *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar25._0_12_,method_02);
  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c07a8;
  UVar22 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_cc,__this->cameraTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar22 = UnityEngine.Vector3::op_Subtraction(&UStack_d8,UVar22,b,(void *)0x0);
  UStack_80.z = UStack_d8.z;
  UStack_80.x = UStack_d8.x;
  UStack_80.y = UStack_d8.y;
  UnityEngine.Vector3::get_normalized(UVar22,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c07a8;
  UVar22 = UnityEngine.Transform::get_position(&UStack_f0,__this->cameraTransform);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar22,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  auVar26._0_12_ =
       UnityEngine.Vector3::op_Addition
                 (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_e0;
  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&fStack_48;
  __this_00.m_Origin.z = (float)(undefined4)uStack_104;
  __this_00.m_Direction.x = (float)uStack_104._4_4_;
  UVar22.y = (float)b_00.y;
  UVar22.x = (float)extraout_s3_01;
  UVar22.z = b_00.z;
  auVar26._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar22,pvStack_dc);
  unaff_r8 = pUStack_34;
  unaff_r10 = puStack_38;
  pUVar32 = pUStack_3c;
  fVar21 = fStack_40;
  puVar33 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_44;
  ray.m_Origin.x = fStack_48;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var;
    iVar6 = *(int *)puVar33;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  uVar5 = 0x447a0000;
  hitInfo = &UStack_74;
  uVar34 = 0;
  pvVar11 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)unaff_r10;
  ray.m_Direction.x = (float)pUVar32;
  ray.m_Direction.z = (float)unaff_r8;
  ray.m_Origin.z = fVar21;
  puVar33 = unaff_r10;
  pUVar12 = unaff_r8;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar26._0_4_,0x447a0000,pvVar11);
  if (bVar3) {
    __this_01.m_Normal.z = (float)puVar33;
    __this_01.m_Normal.y = (float)pUVar32;
    __this_01.m_FaceID = (int)pUVar12;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar5;
    __this_01.m_UV.y = (float)pvVar11;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
    __this_01.m_Point.y = (float)&UStack_74;
    __this_01.m_Point.x = (float)&UStack_114;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe84);
  }
  else {
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c07a8;
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar26._0_4_,auVar26._4_4_,
               auVar26._8_4_,__this->cameraTransform);
    UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
    UStack_114._0_8_ = auStack_12c._12_8_;
  }
  (__this->aimTarget).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
  (__this->aimTarget).x = (float)UStack_114.klass;
  (__this->aimTarget).y = (float)UStack_114.monitor;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c07a8;
  UVar22 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_12c,__this->gunfire)
  ;
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_138,UVar22,b_01,(void *)0x0);
  fStack_84 = fStack_130;
  auStack_98._12_4_ = (float)uStack_138;
  auStack_98._16_4_ = uStack_138._4_4_;
  UnityEngine.Vector3::get_normalized(UVar22,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d3d8,(void *)0x0)
  ;
  unaff_r8 = (UnityEngine_Object *)0x0;
  if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r8 = pUVar12;
  }
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c07a8;
  unaff_r10 = (undefined *)0x0;
  UVar22 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
  UVar27 = UnityEngine.Quaternion::LookRotation
                     (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,UVar22,(void *)0x0);
  rotation.x = UVar27.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar12 = UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r8,UVar27._0_12_,rotation,UStack_150.klass);
  if ((((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar12 == (UnityEngine_Object *)0x0)) ||
     (pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d25c),
     pUVar13 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_000c07a8;
  pUVar13[4].m_UnityRuntimeReferenceData.instanceID =
       (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
  pUVar13[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_140;
  pUVar13[5].klass = pvStack_13c;
  pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->rocketFlySpeed;
  pUVar13[5].m_UnityRuntimeReferenceData.instanceID = (int)__this->bombRange;
  pUVar13[5].monitor = (void *)__this->hitForce;
  pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
  auVar28._4_12_ = UVar27._4_12_;
  auVar28._0_4_ = __this->damage;
  uVar30 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
  pUVar13[7].klass = (void *)uVar30;
  pUVar13[4].monitor = (void *)0x9;
  fVar21 = (__this->aimTarget).x;
  fVar1 = (__this->aimTarget).y;
  pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this->aimTarget).z;
  pUVar13[2].monitor = (void *)fVar21;
  pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 == (GameApp *)0x0) ||
     (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
  goto LAB_000c07a8;
  iVar6 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)__this,(void *)0x0);
  *(char *)((int)&pUVar13[7].monitor + 1) = (char)iVar6;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 == (GameApp *)0x0) ||
     (pGVar14 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar14 == (GameMode *)0x0))
  goto LAB_000c07a8;
  bVar3 = GameMode::IsVSMode(pGVar14,(void *)0x0);
  if (bVar3) {
    pPVar19 = GetAimPlayer(__this,method_01);
    pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = pPVar19;
    if (pPVar19 == (Player *)0x0) goto LAB_000c06e2;
    unaff_r10 = (undefined *)Player::GetUserID(pPVar19,(void *)0x0);
  }
  else {
    __this_04 = GetAimEnemy(__this,method_01);
    pUVar13[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04;
    if (__this_04 == (Enemy *)0x0) {
LAB_000c06e2:
      unaff_r10 = (undefined *)0xffffffff;
    }
    else {
      sVar4 = Enemy::get_EnemyID(__this_04,(void *)0x0);
      unaff_r10 = (undefined *)(int)sVar4;
    }
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar14 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (!bVar3) {
LAB_000c0796:
      __this->attacked = true;
      return;
    }
    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_16c,__this->gunfire);
      __this_05 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      auVar29._4_12_ = extraout_var_00;
      auVar29._0_4_ = extraout_s0_01;
      dir.x = extraout_var_00._8_4_;
      dir.y = (float)extraout_s4_03;
      dir.z = extraout_s5_03;
      PlayerFireRocketRequest::_ctor
                (__this_05,9,auVar29._0_12_,dir,(int)UStack_16c.klass,UStack_16c.monitor);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_06 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_06 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
        goto LAB_000c0796;
      }
    }
  }
LAB_000c07a8:
  iVar6 = func_0x00e899f0();
  uStackY_19c = 0xc07ad;
  puStackY_20c = auStackY_290;
  pvVar11 = (void *)0x141ca44;
  uVar20 = (uint)bRam0141ca44;
  puStackY_21c = PTR____gxx_personality_sj0_0127c070;
  puStackY_218 = &UNK_01258b18;
  puStackY_210 = &UNK_000c0a07;
  ppuStackY_214 = &puStackY_1a0;
  uStackY_200 = unaff_d8;
  puStackY_1a0 = auStack_98 + 0x90;
  __Unwind_SjLj_Register(auStackY_234);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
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
    bRam0141ca44 = 1;
  }
  uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_240 = 0;
  uStackY_244 = 0;
  uStackY_254 = 0;
  if (*(GameWorld **)(iVar6 + 0x3c) != (GameWorld *)0x0) {
    uStackY_230 = 0xffffffff;
    iStackY_288 = iVar6;
    pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar6 + 0x3c),(void *)0x0);
    uStackY_230 = 0xffffffff;
    uVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_230 = 0xffffffff;
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar30 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uStackY_230 = 0xffffffff;
    uVar31 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    uVar30 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),&uStackY_244);
    if (pvVar11 != (void *)0x0) {
      uStackY_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar11);
      uStackY_254 = uStackY_264;
      uStackY_250 = uStackY_260;
      uStackY_24c = uStackY_25c;
      uStackY_248 = uStackY_258;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_284 = (int *)PTR_DAT_0127cb14;
LAB_000c0962:
      do {
        do {
          uStackY_230 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_254,(void *)*puStackY_27c);
          if (!bVar3) {
            pPStackY_278 = (Player *)0x0;
            goto LAB_000c0a3e;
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
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          uStackY_230 = 3;
          pGVar9 = (GameApp *)func_0x00e899f0();
        }
        uStackY_230 = 4;
        pGVar14 = GameApp::GetGameMode(pGVar9,(void *)0x0);
        if (pGVar14 == (GameMode *)0x0) {
          uStackY_230 = 5;
          pGVar14 = (GameMode *)func_0x00e899f0();
        }
        uStackY_230 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
        if (bVar3) {
          uStackY_230 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_278,*(Player **)(iStackY_288 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c0962;
        }
      } while (pPStackY_278->isAiming == false);
LAB_000c0a3e:
      unaff_r8 = (UnityEngine_Object *)0x0;
      uVar20 = 1;
      uStackY_274 = uStackY_254;
      uStackY_270 = uStackY_250;
      uStackY_26c = uStackY_24c;
      uStackY_268 = uStackY_248;
      uStackY_230 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStackY_230 = 0xffffffff;
        func_0x00e97d9c(&uStackY_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_230 = 0xffffffff;
        (*(code *)*puStackY_238)(uStackY_23c);
        __Unwind_SjLj_Unregister(auStackY_234);
        return;
      }
    }
    iVar6 = -1;
    uStackY_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_230 = 0xffffffff;
  func_0x00e899f0();
  uStackY_230 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_230 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(short *)(iVar6 + 0x18) = (short)pvVar11;
  uStackY_294 = 0xc0aed;
  pUStackY_2b0 = unaff_r8;
  puStackY_2ac = unaff_r10;
  pLStackY_2a8 = __this;
  pvStackY_2a4 = pvVar11;
  uStackY_2a0 = uVar20;
  iStackY_29c = iVar6;
  ppuStackY_298 = &puStackY_1a0;
  if (cRam0141ca40 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r3_00 << 4,extraout_r3_00 << 0xc);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141ca40 = '\x01';
  }
  if ((*(GameWorld **)(iVar17 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar15 = GameWorld::GetEnemies(*(GameWorld **)(iVar17 + 0x3c),(void *)0x0),
     pSVar15 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2b8,0x17,pSVar15);
    uVar5 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    uVar34 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar34);
    iVar6 = func_0x00e860a0(uVar34,uVar5);
    func_0x00e97d5c(&uStackY_2b8,0x1c,pSVar15);
    iVar17 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iVar17 != 0) {
      func_0x00e97d9c(&uStackY_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2b4)(uStackY_2b8,iVar6,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar6 != 0) {
        uVar20 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar20) {
            return;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar20 * 4);
          func_0x00e97d5c(&uStackY_2b8,0x1e,pSVar15);
          piVar16 = (int *)(*(code *)*puStackY_2b4)(uStackY_2b8,uVar5);
          if (piVar16 == (int *)0x0) break;
          uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar16 + 0xa8) < uVar18) ||
              (*(int *)(*(int *)(*piVar16 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
             (piVar16 == (int *)0x0)) break;
          if ((char)piVar16[0x72] != '\0') {
            return;
          }
          uVar20 = uVar20 + 1;
        }
      }
    }
  }
  __this_07 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_07->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_07,(void *)0x0);
  __this_07->attacked = false;
  return;
}
