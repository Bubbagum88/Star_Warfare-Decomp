// GrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float GrenadeLauncher__GetDamageAfterBoothByArmor (GrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xb2c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GrenadeLauncher::GetDamageAfterBoothByArmor
                (GrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Weapon *__this_02;
  undefined4 uVar4;
  float extraout_r0_01;
  PlayerFireRocketRequest *__this_03;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  void *method_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  PlayerFireRocketRequest *pPVar11;
  GameMode *__this_04;
  NetworkManager *__this_05;
  uint extraout_r3;
  undefined4 *puVar12;
  UnityEngine_Object *original;
  undefined4 *puVar13;
  undefined4 extraout_s0;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_d1;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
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
  undefined8 unaff_d9;
  undefined8 uVar25;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar26;
  float fVar27;
  float fVar28;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar29;
  void *in_stack_fffffe5c;
  UnityEngine_Transform UStack_18c;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined8 uStack_158;
  float fStack_150;
  undefined1 auStack_14c [20];
  float fStack_138;
  UnityEngine_Transform UStack_134;
  undefined8 uStack_124;
  undefined1 auStack_11c [12];
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  void *pvStack_fc;
  UnityEngine_Vector3 UStack_f8;
  undefined1 auStack_ec [20];
  undefined4 *puStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  void *pvStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [20];
  float fStack_a4;
  UnityEngine_Vector3 UStack_a0;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  float fStack_58;
  float fStack_54;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x10,(void *)0x0);
    uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar25 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar25,2,0x20);
    return (float)uVar25;
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  if (cRam0141c9b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar4;
    cRam0141c9b4 = '\x01';
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  fStack_54 = 0.0;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  auStack_b8._12_4_ = 0.0;
  auStack_b8._16_4_ = 0.0;
  fStack_58 = 0.0;
  UStack_a0.z = 0.0;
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
  __this_02->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared(__this_02,(void *)0x0);
  __this_03 = (PlayerFireRocketRequest *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar12 = (undefined4 *)0x141c9b4;
  if ((__this_02->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    puVar12 = (undefined4 *)0x0;
    UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,pUVar5);
    if (__this_03 != (PlayerFireRocketRequest *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_03,*(System_String **)PTR_DAT_0127d424,UVar15,
                 (void *)auStack_b8._0_4_);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_03 = (PlayerFireRocketRequest *)puVar1;
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        UserState::UseEnegy(pUVar7,__this_02->enegyConsume,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_68 = 0.0;
        }
        else {
          _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar12 = (undefined4 *)0x0;
        if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          __this_03 = (PlayerFireRocketRequest *)__this_02->cameraComponent;
          puVar12 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_c0,__this_02->gameCamera);
          iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar16._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_c8,__this_02->gameCamera);
            auVar16._8_8_ = extraout_d1;
            auVar17._4_12_ = auVar16._4_12_;
            auVar17._0_4_ = pvStack_c4;
            uVar25 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            uStack_d0 = 0;
            pvStack_d4 = (void *)0x0;
            auVar18._0_8_ = FloatVectorSub(uVar25,auVar17._0_8_,2,0x20);
            auVar18._8_8_ = extraout_d1;
            uStack_cc = 0;
            UnityEngine.Vector3::_ctor
                      (auVar18._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d4);
            if (__this_03 != (PlayerFireRocketRequest *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_ec + 0xc),auVar18._0_12_,__this_03);
              if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar15 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_ec,__this_02->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar15 = UnityEngine.Vector3::op_Subtraction(&UStack_f8,UVar15,b,(void *)0x0);
                UStack_a0.z = UStack_f8.z;
                UStack_a0.x = UStack_f8.x;
                UStack_a0.y = UStack_f8.y;
                UnityEngine.Vector3::get_normalized
                          (UVar15,&UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                puVar12 = puStack_d8;
                __this_03 = (PlayerFireRocketRequest *)auStack_ec._12_4_;
                if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar15 = UnityEngine.Transform::get_position
                                     (&UStack_110,__this_02->cameraTransform);
                  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar15,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar19._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_100;
                  __this_00.m_Direction.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_68;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_124;
                  __this_00.m_Direction.x = (float)uStack_124._4_4_;
                  UVar15.y = (float)b_00.y;
                  UVar15.x = (float)extraout_s3_01;
                  UVar15.z = b_00.z;
                  auVar19._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar19._0_12_,UVar15,pvStack_fc);
                  fVar28 = fStack_54;
                  fVar27 = fStack_58;
                  pUVar26 = pUStack_5c;
                  fVar14 = fStack_60;
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar8 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_64;
                  ray.m_Origin.x = fStack_68;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    auVar19._0_4_ = func_0x00e97f1c();
                    auVar19._4_12_ = extraout_var;
                    iVar8 = *(int *)puVar2;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  uVar4 = 0x447a0000;
                  hitInfo = &UStack_94;
                  __this_03 = (PlayerFireRocketRequest *)0x1;
                  puVar12 = (undefined4 *)
                            (1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar8 + 4) & 0x1f));
                  uVar29 = 0;
                  method_00 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                                       (uint)puVar12 | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                  ray.m_Direction.y = fVar27;
                  ray.m_Direction.x = (float)pUVar26;
                  ray.m_Direction.z = fVar28;
                  ray.m_Origin.z = fVar14;
                  bVar3 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar19._0_4_,0x447a0000,method_00);
                  if (bVar3) {
                    __this_01.m_Normal.z = fVar27;
                    __this_01.m_Normal.y = (float)pUVar26;
                    __this_01.m_FaceID = (int)fVar28;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar4;
                    __this_01.m_UV.y = (float)method_00;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
                    __this_01.m_Point.y = (float)&UStack_94;
                    __this_01.m_Point.x = (float)&UStack_134;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe5c);
                  }
                  else {
                    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                    goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_14c + 0xc),auVar19._0_4_,
                               auVar19._4_4_,auVar19._8_4_,__this_02->cameraTransform);
                    UStack_134.m_UnityRuntimeReferenceData.instanceID = (int)fStack_138;
                    UStack_134._0_8_ = auStack_14c._12_8_;
                  }
                  (__this_02->aimTarget).z =
                       (float)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  (__this_02->aimTarget).x = (float)UStack_134.klass;
                  (__this_02->aimTarget).y = (float)UStack_134.monitor;
                  if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                    __this_03 = (PlayerFireRocketRequest *)(__this_02->aimTarget).z;
                    UVar15 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_14c,__this_02->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_158,UVar15,b_01,(void *)0x0);
                    fStack_a4 = fStack_150;
                    auStack_b8._12_4_ = (float)uStack_158;
                    auStack_b8._16_4_ = uStack_158._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar15,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
                    pUVar9 = UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127d3e8,(void *)0x0)
                    ;
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar9 != (UnityEngine_Object *)0x0) &&
                       (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar9;
                    }
                    puVar12 = puStack_15c;
                    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar25 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_160
                                                      ),
                                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3e4ccccd
                                                      ),2);
                      puVar13 = (undefined4 *)uVar25;
                      UVar15 = UnityEngine.Transform::get_position(&UStack_170,__this_02->gunfire);
                      UVar20 = UnityEngine.Quaternion::LookRotation
                                         (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                          (void *)0x0);
                      rotation.x = UVar20.w;
                      rotation.y = (float)extraout_s4_02;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_02;
                      __this_03 = (PlayerFireRocketRequest *)
                                  UnityEngine.Object::Instantiate
                                            ((void *)0x0,original,UVar20._0_12_,rotation,
                                             UStack_170.klass);
                      puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID;
                      if (((__this_03 != (PlayerFireRocketRequest *)0x0) &&
                          (puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID
                          , __this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                         (puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID,
                         __this_03 != (PlayerFireRocketRequest *)0x0)) {
                        pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)__this_03,
                                             *(void **)PTR_DAT_0127d250);
                        pUVar5 = UnityEngine.GameObject::get_transform
                                           ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                        puVar12 = (undefined4 *)UStack_170.m_UnityRuntimeReferenceData.instanceID;
                        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
                           (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
                           puVar12 = puVar13, pUVar5 != (UnityEngine_Transform *)0x0)) {
                          __this_03 = (PlayerFireRocketRequest *)
                                      UnityEngine.Component::GetComponent<GUILayer>
                                                ((UnityEngine_Component *)pUVar5,
                                                 *(void **)PTR_DAT_0127d128);
                          pPVar11 = __this_03;
                          if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
                            pPVar11 = (PlayerFireRocketRequest *)0x41000000;
                            pUVar10[1].monitor = (void *)0x41000000;
                            pUVar10[1].m_UnityRuntimeReferenceData.instanceID =
                                 (int)UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
                            pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr = puVar13;
                            pUVar10[2].klass = puStack_15c;
                          }
                          if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0 &&
                              __this_03 != (PlayerFireRocketRequest *)0x0) {
                            *(undefined1 *)((int)&__this_03[3].monitor + 2) = 0;
                            __this_03[1].trackingID =
                                 (int)UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_03[1].damage = (int)puVar13;
                            __this_03[2].klass = puStack_15c;
                            *(void **)&__this_03[2].y = __this_02[1].klass;
                            *(float *)&__this_03[2].type = __this_02->bombRange;
                            __this_03[2].monitor = (void *)__this_02->hitForce;
                            __this_03[2].damage = (int)pPVar11;
                            auVar21._4_12_ = UVar20._4_12_;
                            auVar21._0_4_ = __this_02->damage;
                            auVar22._8_8_ = UVar20._8_8_;
                            auVar22._0_8_ = FPToFixed(auVar21._0_8_,0,0,3,0x20);
                            __this_03[3].klass = (void *)auVar22._0_8_;
                            *(float *)&__this_03[1].dz = 5.60519e-45;
                            fVar14 = (__this_02->aimTarget).x;
                            fVar27 = (__this_02->aimTarget).y;
                            *(float *)&__this_03[1].y = (__this_02->aimTarget).z;
                            __this_03[1].monitor = (void *)fVar14;
                            *(float *)&__this_03[1].type = fVar27;
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              auVar22._0_4_ = func_0x00e97f1c();
                              auVar22._4_12_ = extraout_var_00;
                            }
                            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar6 != (GameApp *)0x0) &&
                               (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0),
                               pUVar7 != (UserState *)0x0)) {
                              iVar8 = UserState::GetWeaponBagIndex(pUVar7,__this_02,(void *)0x0);
                              *(char *)((int)&__this_03[3].monitor + 1) = (char)iVar8;
                              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar6 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                                 __this_04 != (GameMode *)0x0)) {
                                bVar3 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                                if (!bVar3) {
                                  return auVar22._0_4_;
                                }
                                if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            (&UStack_18c,__this_02->gunfire);
                                  __this_03 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar23._4_12_ = extraout_var_01;
                                  auVar23._0_4_ = extraout_s0;
                                  dir.x = extraout_var_01._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  auVar24._0_12_ = auVar23._0_12_;
                                  auVar24._12_4_ = dir.x;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_03,4,auVar24._0_12_,dir,UStack_18c.klass);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    auVar24._0_4_ = func_0x00e97f1c();
                                    auVar24._4_12_ = extraout_var_02;
                                  }
                                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar6 != (GameApp *)0x0) &&
                                     (__this_05 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                                     __this_05 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
                                    return auVar24._0_4_;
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
LAB_000b739e:
  func_0x00e899f0();
  uVar4 = *puVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar12[1],puVar12[2],
                                 puVar12 + 5,__this_03,puVar12[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar14 = (float)(*pcRam014249f4)(uVar4);
  return fVar14;
}
