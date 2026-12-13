// GrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GrenadeLauncher__DamageBoothByArmor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::DamageBoothByArmor(GrenadeLauncher *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  PlayerSkill *pPVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_02;
  undefined4 uVar6;
  float extraout_r0_02;
  PlayerFireRocketRequest *__this_03;
  UnityEngine_Transform *pUVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *method_00;
  UnityEngine_Object *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  PlayerFireRocketRequest *pPVar13;
  GameMode *__this_04;
  NetworkManager *__this_05;
  uint extraout_r3;
  undefined4 *puVar14;
  UnityEngine_Object *original;
  undefined4 *puVar15;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  undefined8 extraout_d1;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar21;
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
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
  undefined8 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar25;
  float fVar26;
  float fVar27;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar28;
  void *in_stack_fffffe4c;
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_180;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  float fStack_160;
  undefined1 auStack_15c [20];
  float fStack_148;
  UnityEngine_Transform UStack_144;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [20];
  undefined4 *puStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [20];
  float fStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_RaycastHit UStack_a4;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  UnityEngine_Collider *pUStack_6c;
  float fStack_68;
  float fStack_64;
  undefined8 uStack_60;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this->damage;
    pPVar5 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar5 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar5,0x10,(void *)0x0);
      uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar24 = FloatVectorMult(unaff_d8,uVar24,2,0x20);
      __this->damage = (float)uVar24;
      return;
    }
  }
  uVar24 = func_0x00e899f0();
  pPVar5 = (PlayerSkill *)((ulonglong)uVar24 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar24,pPVar5,(void *)0x0);
  if (pPVar5 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar5,0x10,(void *)0x0);
    uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar24,2,0x20);
    return;
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  uStack_60 = unaff_d8;
  if (cRam0141c9b4 == '\0') {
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
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar6;
    uVar6 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar6;
    uVar6 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar6;
    cRam0141c9b4 = '\x01';
  }
  UStack_a4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_a4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_a4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_78 = 0.0;
  UStack_a4.m_Normal.y = 0.0;
  fStack_64 = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  auStack_c8._12_4_ = 0.0;
  auStack_c8._16_4_ = 0.0;
  fStack_68 = 0.0;
  UStack_b0.z = 0.0;
  fStack_b4 = 0.0;
  UStack_a4.m_Point.x = 0.0;
  UStack_a4.m_Normal.z = UStack_a4.m_Point.y;
  UStack_a4.m_FaceID = (int)UStack_a4.m_Point.z;
  UStack_a4.m_Distance = UStack_a4.m_Normal.x;
  UStack_a4.m_UV.x = UStack_a4.m_Point.y;
  UStack_a4.m_UV.y = UStack_a4.m_Point.z;
  UStack_a4.m_Collider = (UnityEngine_Collider *)UStack_a4.m_Normal.x;
  fStack_74 = UStack_a4.m_Point.y;
  fStack_70 = UStack_a4.m_Point.z;
  pUStack_6c = (UnityEngine_Collider *)UStack_a4.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_02,(void *)0x0);
  __this_03 = (PlayerFireRocketRequest *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar14 = (undefined4 *)0x141c9b4;
  if ((__this_02->player != (Player *)0x0) &&
     (pUVar7 = Player::GetTransform(__this_02->player,(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    puVar14 = (undefined4 *)0x0;
    UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c8,pUVar7);
    if (__this_03 != (PlayerFireRocketRequest *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_03,*(System_String **)PTR_DAT_0127d424,UVar16,
                 (void *)auStack_c8._0_4_);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_03 = (PlayerFireRocketRequest *)puVar2;
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        UserState::UseEnegy(pUVar9,__this_02->enegyConsume,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_78 = 0.0;
        }
        else {
          _memset(&fStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar14 = (undefined4 *)0x0;
        if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          __this_03 = (PlayerFireRocketRequest *)__this_02->cameraComponent;
          puVar14 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_d0,__this_02->gameCamera);
          iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar17._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_d8,__this_02->gameCamera);
            auVar17._8_8_ = extraout_d1;
            auVar18._4_12_ = auVar17._4_12_;
            auVar18._0_4_ = pvStack_d4;
            uVar24 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uStack_e0 = 0;
            pvStack_e4 = (void *)0x0;
            auVar19._0_8_ = FloatVectorSub(uVar24,auVar18._0_8_,2,0x20);
            auVar19._8_8_ = extraout_d1;
            uStack_dc = 0;
            UnityEngine.Vector3::_ctor
                      (auVar19._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4);
            if (__this_03 != (PlayerFireRocketRequest *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar19._0_12_,__this_03);
              if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar16 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_fc,__this_02->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar16 = UnityEngine.Vector3::op_Subtraction(&UStack_108,UVar16,b,(void *)0x0);
                UStack_b0.z = UStack_108.z;
                UStack_b0.x = UStack_108.x;
                UStack_b0.y = UStack_108.y;
                UnityEngine.Vector3::get_normalized
                          (UVar16,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
                puVar14 = puStack_e8;
                __this_03 = (PlayerFireRocketRequest *)auStack_fc._12_4_;
                if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar16 = UnityEngine.Transform::get_position
                                     (&UStack_120,__this_02->cameraTransform);
                  UVar16 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar16,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar20._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,UVar16,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_110;
                  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_78;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
                  __this_00.m_Direction.x = (float)uStack_134._4_4_;
                  UVar16.y = (float)b_00.y;
                  UVar16.x = (float)extraout_s3_01;
                  UVar16.z = b_00.z;
                  auVar20._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar20._0_12_,UVar16,pvStack_10c);
                  fVar27 = fStack_64;
                  fVar26 = fStack_68;
                  pUVar25 = pUStack_6c;
                  fVar1 = fStack_70;
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar10 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_74;
                  ray.m_Origin.x = fStack_78;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    auVar20._0_4_ = func_0x00e97f1c();
                    auVar20._4_12_ = extraout_var;
                    iVar10 = *(int *)puVar3;
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar6 = 0x447a0000;
                  hitInfo = &UStack_a4;
                  __this_03 = (PlayerFireRocketRequest *)0x1;
                  puVar14 = (undefined4 *)
                            (1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 4) & 0x1f));
                  uVar28 = 0;
                  method_00 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                       (uint)puVar14 | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                  ray.m_Direction.y = fVar26;
                  ray.m_Direction.x = (float)pUVar25;
                  ray.m_Direction.z = fVar27;
                  ray.m_Origin.z = fVar1;
                  bVar4 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar20._0_4_,0x447a0000,method_00);
                  if (bVar4) {
                    __this_01.m_Normal.z = fVar26;
                    __this_01.m_Normal.y = (float)pUVar25;
                    __this_01.m_FaceID = (int)fVar27;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar6;
                    __this_01.m_UV.y = (float)method_00;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar28;
                    __this_01.m_Point.y = (float)&UStack_a4;
                    __this_01.m_Point.x = (float)&UStack_144;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe4c);
                  }
                  else {
                    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                    goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_15c + 0xc),auVar20._0_4_,
                               auVar20._4_4_,auVar20._8_4_,__this_02->cameraTransform);
                    UStack_144.m_UnityRuntimeReferenceData.instanceID = (int)fStack_148;
                    UStack_144._0_8_ = auStack_15c._12_8_;
                  }
                  (__this_02->aimTarget).z =
                       (float)UStack_144.m_UnityRuntimeReferenceData.instanceID;
                  (__this_02->aimTarget).x = (float)UStack_144.klass;
                  (__this_02->aimTarget).y = (float)UStack_144.monitor;
                  if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                    __this_03 = (PlayerFireRocketRequest *)(__this_02->aimTarget).z;
                    UVar16 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_15c,__this_02->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar16 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_168,UVar16,b_01,(void *)0x0);
                    fStack_b4 = fStack_160;
                    auStack_c8._12_4_ = (float)uStack_168;
                    auStack_c8._16_4_ = uStack_168._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar16,&UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
                    pUVar11 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3e8,(void *)0x0
                                        );
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                       (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar11;
                    }
                    puVar14 = puStack_16c;
                    if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar24 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_170
                                                      ),CONCAT44(SUB84(unaff_d8,4),0x3e4ccccd),2);
                      puVar15 = (undefined4 *)uVar24;
                      UVar16 = UnityEngine.Transform::get_position(&UStack_180,__this_02->gunfire);
                      UVar21 = UnityEngine.Quaternion::LookRotation
                                         (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,UVar16,
                                          (void *)0x0);
                      rotation.x = UVar21.w;
                      rotation.y = (float)extraout_s4_02;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_02;
                      __this_03 = (PlayerFireRocketRequest *)
                                  UnityEngine.Object::Instantiate
                                            ((void *)0x0,original,UVar21._0_12_,rotation,
                                             UStack_180.klass);
                      puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                      if (((__this_03 != (PlayerFireRocketRequest *)0x0) &&
                          (puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID
                          , __this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                         (puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID,
                         __this_03 != (PlayerFireRocketRequest *)0x0)) {
                        pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)__this_03,
                                             *(void **)PTR_DAT_0127d250);
                        pUVar7 = UnityEngine.GameObject::get_transform
                                           ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                        puVar14 = (undefined4 *)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                        if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
                           (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
                           puVar14 = puVar15, pUVar7 != (UnityEngine_Transform *)0x0)) {
                          __this_03 = (PlayerFireRocketRequest *)
                                      UnityEngine.Component::GetComponent<GUILayer>
                                                ((UnityEngine_Component *)pUVar7,
                                                 *(void **)PTR_DAT_0127d128);
                          pPVar13 = __this_03;
                          if (pUVar12 != (UnityEngine_SpriteRenderer *)0x0) {
                            pPVar13 = (PlayerFireRocketRequest *)0x41000000;
                            pUVar12[1].monitor = (void *)0x41000000;
                            pUVar12[1].m_UnityRuntimeReferenceData.instanceID =
                                 (int)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                            pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr = puVar15;
                            pUVar12[2].klass = puStack_16c;
                          }
                          if (pUVar12 != (UnityEngine_SpriteRenderer *)0x0 &&
                              __this_03 != (PlayerFireRocketRequest *)0x0) {
                            *(undefined1 *)((int)&__this_03[3].monitor + 2) = 0;
                            __this_03[1].trackingID =
                                 (int)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_03[1].damage = (int)puVar15;
                            __this_03[2].klass = puStack_16c;
                            *(void **)&__this_03[2].y = __this_02[1].klass;
                            *(float *)&__this_03[2].type = __this_02->bombRange;
                            __this_03[2].monitor = (void *)__this_02->hitForce;
                            __this_03[2].damage = (int)pPVar13;
                            auVar22._4_12_ = UVar21._4_12_;
                            auVar22._0_4_ = __this_02->damage;
                            uVar24 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
                            __this_03[3].klass = (void *)uVar24;
                            *(float *)&__this_03[1].dz = 5.60519e-45;
                            fVar1 = (__this_02->aimTarget).x;
                            fVar26 = (__this_02->aimTarget).y;
                            *(float *)&__this_03[1].y = (__this_02->aimTarget).z;
                            __this_03[1].monitor = (void *)fVar1;
                            *(float *)&__this_03[1].type = fVar26;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
                               pUVar9 != (UserState *)0x0)) {
                              iVar10 = UserState::GetWeaponBagIndex(pUVar9,__this_02,(void *)0x0);
                              *(char *)((int)&__this_03[3].monitor + 1) = (char)iVar10;
                              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar8 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                 __this_04 != (GameMode *)0x0)) {
                                bVar4 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            (&UStack_19c,__this_02->gunfire);
                                  __this_03 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar23._4_12_ = extraout_var_00;
                                  auVar23._0_4_ = extraout_s0;
                                  dir.x = extraout_var_00._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_03,4,auVar23._0_12_,dir,UStack_19c.klass);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar8 != (GameApp *)0x0) &&
                                     (__this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                                     __this_05 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
                                    return;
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
  uVar6 = *puVar14;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar14[1],puVar14[2],
                                 puVar14 + 5,__this_03,puVar14[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar6);
  return;
}
