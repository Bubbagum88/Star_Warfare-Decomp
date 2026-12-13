// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PingPongLauncher__Attack (PingPongLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbff84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Attack(PingPongLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  WeaponAdjuster *pWVar4;
  bool bVar5;
  undefined4 uVar6;
  float extraout_r0;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  void *pvVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  AudioManager *__this_02;
  System_String *name;
  UnityEngine_Transform *pUVar14;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  void *method_00;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  PingPongLauncher *pPVar15;
  PingPongLauncher *pPVar16;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar17;
  undefined8 extraout_d1;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar22;
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  PingPongLauncher *pPVar26;
  float fVar27;
  PingPongLauncher *pPVar28;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar29;
  void *in_stack_fffffe48;
  undefined1 auStack_19c [16];
  undefined1 auStack_18c [24];
  UnityEngine_Transform UStack_174;
  undefined1 auStack_164 [16];
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [24];
  PingPongLauncher *pPStack_130;
  PingPongLauncher *pPStack_12c;
  UnityEngine_ReferenceData UStack_124;
  GameConfig *pGStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  float fStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  void *pvStack_bc;
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  float fStack_9c;
  PingPongLauncher *pPStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_ReferenceData UStack_84;
  GameConfig *pGStack_7c;
  undefined8 uStack_78;
  void *pvStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  WeaponAdjuster *pWStack_3c;
  WeaponAdjuster *pWStack_38;
  PingPongLauncher *pPStack_34;
  float fStack_30;
  PingPongLauncher *pPStack_2c;
  
  if (cRam0141ca94 == '\0') {
    uVar6 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x625);
    *(undefined4 *)PTR_DAT_0127d4e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x626);
    cRam0141ca94 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4ec = uVar6;
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pPStack_2c = (PingPongLauncher *)0x0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  fStack_30 = 0.0;
  pvStack_70 = (void *)0x0;
  pGStack_7c = (GameConfig *)0x0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  pWStack_3c = (WeaponAdjuster *)UStack_6c.m_Point.y;
  pWStack_38 = (WeaponAdjuster *)UStack_6c.m_Point.z;
  pPStack_34 = (PingPongLauncher *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar15 = __this;
  pPVar16 = (PingPongLauncher *)puVar3;
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) {
LAB_000c4738:
    func_0x00e899f0();
  }
  else {
    UserState::UseEnegy(pUVar8,__this->enegyConsume,(void *)0x0);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
      fStack_40 = 0.0;
    }
    else {
      _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
    }
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000c4738;
    method_02 = __this->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_8c,__this->gameCamera);
    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000c4738;
    auVar18._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
    auVar18._8_8_ = extraout_d1;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = pvStack_90;
    uVar25 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    fStack_9c = 0.0;
    pvStack_a0 = (void *)0x0;
    auVar20._0_8_ = FloatVectorSub(uVar25,auVar19._0_8_,2,0x20);
    auVar20._8_8_ = extraout_d1;
    pPStack_98 = (PingPongLauncher *)0x0;
    UnityEngine.Vector3::_ctor
              (auVar20._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0);
    pPVar26 = pPStack_98;
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000c4738;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar20._0_12_,method_02);
    pPVar16 = pPVar26;
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar17,b,(void *)0x0);
    pvStack_70 = pvStack_bc;
    uStack_78._0_4_ = (float)uStack_c4;
    uStack_78._4_4_ = uStack_c4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar17,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
    UVar17 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar17,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    auVar21._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_00,(void *)0x0);
    __this_00.m_Direction.z = fStack_cc;
    __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_40;
    __this_00.m_Origin.z = fStack_f0;
    __this_00.m_Direction.x = fStack_ec;
    UVar17.y = (float)b_00.y;
    UVar17.x = (float)extraout_s3_01;
    UVar17.z = b_00.z;
    auVar21._12_4_ = extraout_s3_01;
    UnityEngine.Ray::_ctor(__this_00,auVar21._0_12_,UVar17,pvStack_c8);
    pPVar16 = pPStack_2c;
    fVar27 = fStack_30;
    pPVar15 = pPStack_34;
    pWVar4 = pWStack_38;
    puVar2 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = (float)pWStack_3c;
    ray.m_Origin.x = fStack_40;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      auVar21._0_4_ = func_0x00e97f1c();
      auVar21._4_12_ = extraout_var;
      iVar9 = *(int *)puVar2;
    }
    iVar9 = *(int *)(iVar9 + 0x50);
    uVar6 = 0x447a0000;
    hitInfo = &UStack_6c;
    uVar29 = 0;
    pvVar10 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 4) & 0x1f) | 1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 0x40) & 0x1f)
                      );
    ray.m_Direction.y = fVar27;
    ray.m_Direction.x = (float)pPVar15;
    ray.m_Direction.z = (float)pPVar16;
    ray.m_Origin.z = (float)pWVar4;
    pPVar26 = pPVar15;
    pPVar28 = pPVar16;
    bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar21._0_4_,0x447a0000,pvVar10);
    if (bVar5) {
      __this_01.m_Normal.z = fVar27;
      __this_01.m_Normal.y = (float)pPVar26;
      __this_01.m_FaceID = (int)pPVar28;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar6;
      __this_01.m_UV.y = (float)pvVar10;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
      __this_01.m_Point.y = (float)&UStack_6c;
      __this_01.m_Point.x = (float)&UStack_100;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe48);
    }
    else {
      if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar21._0_4_,auVar21._4_4_,
                 auVar21._8_4_,__this->cameraTransform);
      UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
      UStack_100._0_8_ = auStack_118._12_8_;
    }
    (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
    (__this->aimTarget).x = (float)UStack_100.klass;
    (__this->aimTarget).y = (float)UStack_100.monitor;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_118,__this->gunfire);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_01;
    UVar17 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar17,b_01,(void *)0x0);
    pGStack_7c = pGStack_11c;
    UStack_84 = UStack_124;
    UnityEngine.Vector3::get_normalized(UVar17,&pPStack_130);
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3f0,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar12 = pUVar11;
    }
    pPVar15 = pPStack_12c;
    pPVar16 = pPStack_130;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_148 + 0xc),__this->gunfire);
    UVar17 = GetNetworkVector3((PingPongLauncher *)auStack_148,UVar17,method_00);
    UVar17 = GetNetworkVector3((PingPongLauncher *)auStack_154,UVar17,method_01);
    pPVar16 = (PingPongLauncher *)0x0;
    UVar22 = UnityEngine.Quaternion::LookRotation(auStack_164,UVar17,(void *)0x0);
    rotation.x = UVar22.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar22._0_12_,rotation,(void *)auStack_148._0_4_);
    puVar2 = PTR_DAT_0127c750;
    pPVar15 = (PingPongLauncher *)auStack_154._8_4_;
    if ((((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
        || (pUVar12 == (UnityEngine_Object *)0x0)) ||
       (pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d25c),
       pPVar16 = (PingPongLauncher *)puVar3, pUVar13 == (UnityEngine_SpriteRenderer *)0x0))
    goto LAB_000c4738;
    pUVar13[4].m_UnityRuntimeReferenceData.instanceID = auStack_154._0_4_;
    pUVar13[4].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_154._4_4_;
    pUVar13[5].klass = (void *)auStack_154._8_4_;
    pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->rocketFlySpeed;
    pUVar13[5].m_UnityRuntimeReferenceData.instanceID = (int)__this->bombRange;
    pUVar13[5].monitor = (void *)__this->hitForce;
    pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
    auVar23._4_12_ = UVar22._4_12_;
    auVar23._0_4_ = __this->damage;
    uVar25 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    pUVar13[7].klass = (void *)uVar25;
    pUVar13[4].monitor = (void *)0x14;
    fVar27 = (__this->aimTarget).x;
    fVar1 = (__this->aimTarget).y;
    pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this->aimTarget).z;
    pUVar13[2].monitor = (void *)fVar27;
    pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
    *(undefined2 *)((int)&pUVar13[7].monitor + 2) = 0x101;
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar15 = pPStack_12c;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_000c4738;
    iVar9 = UserState::GetWeaponBagIndex(pUVar8,(Weapon *)__this,(void *)0x0);
    *(char *)((int)&pUVar13[7].monitor + 1) = (char)iVar9;
    pUVar13[0xc].monitor = __this;
    pUVar13[5].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
    pvVar10 = (void *)UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    UStack_174.m_UnityRuntimeReferenceData.cachedPtr = pvVar10;
    pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                      &UStack_174.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d4e8,pvVar10,(void *)0x0);
    if (((__this->player == (Player *)0x0) ||
        (pUVar14 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar14 == (UnityEngine_Transform *)0x0)) ||
       (UVar17 = UnityEngine.Transform::get_position(&UStack_174,pUVar14),
       __this_02 == (AudioManager *)0x0)) goto LAB_000c4738;
    AudioManager::PlaySoundAt(__this_02,name,UVar17,UStack_174.klass);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (__this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_03 == (GameMode *)0x0))
    goto LAB_000c4738;
    bVar5 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
    if (bVar5) {
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_18c + 0xc),__this->gunfire);
        __this_04 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
        auVar24._4_12_ = extraout_var_00;
        auVar24._0_4_ = extraout_s0;
        dir.x = extraout_var_00._8_4_;
        dir.y = (float)extraout_s4_03;
        dir.z = extraout_s5_03;
        PlayerFireRocketRequest::_ctor(__this_04,0x14,auVar24._0_12_,dir,(void *)auStack_18c._12_4_)
        ;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          goto LAB_000c46a2;
        }
      }
      goto LAB_000c4738;
    }
LAB_000c46a2:
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4ec,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)puVar2)) {
      pUVar12 = pUVar11;
    }
    pPVar16 = __this;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    pPVar15 = (PingPongLauncher *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_18c,__this->gunfire);
    UVar22 = UnityEngine.Quaternion::get_identity(auStack_19c,(void *)0x0);
    rotation_00.x = UVar22.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar22._0_12_,rotation_00,(void *)auStack_18c._0_4_);
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)puVar2)) {
      __this->gunfireObj = (UnityEngine_GameObject *)pUVar12;
      if (pUVar12 == (UnityEngine_Object *)0x0) goto LAB_000c4740;
      pUVar14 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0)
      ;
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar14,__this->gunfire,(void *)0x0);
        return;
      }
      goto LAB_000c4738;
    }
  }
  pPVar16->gunfireObj = (UnityEngine_GameObject *)pPVar15;
LAB_000c4740:
  func_0x00e899f0();
  return;
}
