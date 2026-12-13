// GrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GrenadeLauncher__Attack (GrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb2cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::Attack(GrenadeLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  PlayerFireRocketRequest *__this_02;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  void *method_00;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  PlayerFireRocketRequest *pPVar12;
  GameMode *__this_03;
  NetworkManager *__this_04;
  uint extraout_r3;
  undefined4 *puVar13;
  UnityEngine_Object *original;
  undefined4 *puVar14;
  undefined4 extraout_s0;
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
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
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
  undefined8 uVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar24;
  float fVar25;
  float fVar26;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar27;
  void *in_stack_fffffe7c;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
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
  undefined1 auStack_cc [20];
  undefined4 *puStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [20];
  float fStack_84;
  UnityEngine_Vector3 UStack_80;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam0141c9b4 == '\0') {
    uVar5 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar5;
    uVar5 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar5;
    cRam0141c9b4 = '\x01';
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  UStack_74.m_Normal.y = 0.0;
  fStack_34 = 0.0;
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_98._16_4_ = 0.0;
  fStack_38 = 0.0;
  UStack_80.z = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Point.x = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_02 = (PlayerFireRocketRequest *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar13 = (undefined4 *)0x141c9b4;
  if ((__this->player != (Player *)0x0) &&
     (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    puVar13 = (undefined4 *)0x0;
    UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_98,pUVar6);
    if (__this_02 != (PlayerFireRocketRequest *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_02,*(System_String **)PTR_DAT_0127d424,UVar15,
                 (void *)auStack_98._0_4_);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_02 = (PlayerFireRocketRequest *)puVar2;
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        UserState::UseEnegy(pUVar8,__this->enegyConsume,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_48 = 0.0;
        }
        else {
          _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar13 = (undefined4 *)0x0;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          __this_02 = (PlayerFireRocketRequest *)__this->cameraComponent;
          puVar13 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_a0,__this->gameCamera);
          iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar16._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_a8,__this->gameCamera);
            auVar16._8_8_ = extraout_d1;
            auVar17._4_12_ = auVar16._4_12_;
            auVar17._0_4_ = pvStack_a4;
            uVar23 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uStack_b0 = 0;
            pvStack_b4 = (void *)0x0;
            auVar18._0_8_ = FloatVectorSub(uVar23,auVar17._0_8_,2,0x20);
            auVar18._8_8_ = extraout_d1;
            uStack_ac = 0;
            UnityEngine.Vector3::_ctor
                      (auVar18._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4);
            if (__this_02 != (PlayerFireRocketRequest *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar18._0_12_,__this_02);
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar15 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_cc,__this->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar15 = UnityEngine.Vector3::op_Subtraction(&UStack_d8,UVar15,b,(void *)0x0);
                UStack_80.z = UStack_d8.z;
                UStack_80.x = UStack_d8.x;
                UStack_80.y = UStack_d8.y;
                UnityEngine.Vector3::get_normalized
                          (UVar15,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
                puVar13 = puStack_b8;
                __this_02 = (PlayerFireRocketRequest *)auStack_cc._12_4_;
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar15 = UnityEngine.Transform::get_position(&UStack_f0,__this->cameraTransform);
                  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar15,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar19._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_e0;
                  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_48;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_104;
                  __this_00.m_Direction.x = (float)uStack_104._4_4_;
                  UVar15.y = (float)b_00.y;
                  UVar15.x = (float)extraout_s3_01;
                  UVar15.z = b_00.z;
                  auVar19._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar19._0_12_,UVar15,pvStack_dc);
                  fVar26 = fStack_34;
                  fVar25 = fStack_38;
                  pUVar24 = pUStack_3c;
                  fVar1 = fStack_40;
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar9 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_44;
                  ray.m_Origin.x = fStack_48;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    auVar19._0_4_ = func_0x00e97f1c();
                    auVar19._4_12_ = extraout_var;
                    iVar9 = *(int *)puVar3;
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  uVar5 = 0x447a0000;
                  hitInfo = &UStack_74;
                  __this_02 = (PlayerFireRocketRequest *)0x1;
                  puVar13 = (undefined4 *)
                            (1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar9 + 4) & 0x1f));
                  uVar27 = 0;
                  method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                       (uint)puVar13 | 1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                  ray.m_Direction.y = fVar25;
                  ray.m_Direction.x = (float)pUVar24;
                  ray.m_Direction.z = fVar26;
                  ray.m_Origin.z = fVar1;
                  bVar4 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar19._0_4_,0x447a0000,method_00);
                  if (bVar4) {
                    __this_01.m_Normal.z = fVar25;
                    __this_01.m_Normal.y = (float)pUVar24;
                    __this_01.m_FaceID = (int)fVar26;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar5;
                    __this_01.m_UV.y = (float)method_00;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar27;
                    __this_01.m_Point.y = (float)&UStack_74;
                    __this_01.m_Point.x = (float)&UStack_114;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe7c);
                  }
                  else {
                    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar19._0_4_,
                               auVar19._4_4_,auVar19._8_4_,__this->cameraTransform);
                    UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
                    UStack_114._0_8_ = auStack_12c._12_8_;
                  }
                  (__this->aimTarget).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                  (__this->aimTarget).x = (float)UStack_114.klass;
                  (__this->aimTarget).y = (float)UStack_114.monitor;
                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                    __this_02 = (PlayerFireRocketRequest *)(__this->aimTarget).z;
                    UVar15 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_12c,__this->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_138,UVar15,b_01,(void *)0x0);
                    fStack_84 = fStack_130;
                    auStack_98._12_4_ = (float)uStack_138;
                    auStack_98._16_4_ = uStack_138._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar15,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                    pUVar10 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3e8,(void *)0x0
                                        );
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                       (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar10;
                    }
                    puVar13 = puStack_13c;
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar23 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_140
                                                      ),
                                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3e4ccccd
                                                      ),2);
                      puVar14 = (undefined4 *)uVar23;
                      UVar15 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
                      UVar20 = UnityEngine.Quaternion::LookRotation
                                         (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                          (void *)0x0);
                      rotation.x = UVar20.w;
                      rotation.y = (float)extraout_s4_02;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_02;
                      __this_02 = (PlayerFireRocketRequest *)
                                  UnityEngine.Object::Instantiate
                                            ((void *)0x0,original,UVar20._0_12_,rotation,
                                             UStack_150.klass);
                      puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
                      if (((__this_02 != (PlayerFireRocketRequest *)0x0) &&
                          (puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID
                          , __this_02->klass == *(void **)PTR_DAT_0127c750)) &&
                         (puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID,
                         __this_02 != (PlayerFireRocketRequest *)0x0)) {
                        pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)__this_02,
                                             *(void **)PTR_DAT_0127d250);
                        pUVar6 = UnityEngine.GameObject::get_transform
                                           ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                        puVar13 = (undefined4 *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
                        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
                           (pUVar6 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0),
                           puVar13 = puVar14, pUVar6 != (UnityEngine_Transform *)0x0)) {
                          __this_02 = (PlayerFireRocketRequest *)
                                      UnityEngine.Component::GetComponent<GUILayer>
                                                ((UnityEngine_Component *)pUVar6,
                                                 *(void **)PTR_DAT_0127d128);
                          pPVar12 = __this_02;
                          if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
                            pPVar12 = (PlayerFireRocketRequest *)0x41000000;
                            pUVar11[1].monitor = (void *)0x41000000;
                            pUVar11[1].m_UnityRuntimeReferenceData.instanceID =
                                 (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                            pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = puVar14;
                            pUVar11[2].klass = puStack_13c;
                          }
                          if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0 &&
                              __this_02 != (PlayerFireRocketRequest *)0x0) {
                            *(undefined1 *)((int)&__this_02[3].monitor + 2) = 0;
                            __this_02[1].trackingID =
                                 (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_02[1].damage = (int)puVar14;
                            __this_02[2].klass = puStack_13c;
                            *(float *)&__this_02[2].y = __this->rocketFlySpeed;
                            *(float *)&__this_02[2].type = __this->bombRange;
                            __this_02[2].monitor = (void *)__this->hitForce;
                            __this_02[2].damage = (int)pPVar12;
                            auVar21._4_12_ = UVar20._4_12_;
                            auVar21._0_4_ = __this->damage;
                            uVar23 = FPToFixed(auVar21._0_8_,0,0,3,0x20);
                            __this_02[3].klass = (void *)uVar23;
                            *(float *)&__this_02[1].dz = 5.60519e-45;
                            fVar1 = (__this->aimTarget).x;
                            fVar25 = (__this->aimTarget).y;
                            *(float *)&__this_02[1].y = (__this->aimTarget).z;
                            __this_02[1].monitor = (void *)fVar1;
                            *(float *)&__this_02[1].type = fVar25;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar8 != (UserState *)0x0)) {
                              iVar9 = UserState::GetWeaponBagIndex
                                                (pUVar8,(Weapon *)__this,(void *)0x0);
                              *(char *)((int)&__this_02[3].monitor + 1) = (char)iVar9;
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar7 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                                 __this_03 != (GameMode *)0x0)) {
                                bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_16c,__this->gunfire);
                                  __this_02 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar22._4_12_ = extraout_var_00;
                                  auVar22._0_4_ = extraout_s0;
                                  dir.x = extraout_var_00._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_02,4,auVar22._0_12_,dir,UStack_16c.klass);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar7 != (GameApp *)0x0) &&
                                     (__this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                                     __this_04 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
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
  uVar5 = *puVar13;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar13[1],puVar13[2],
                                 puVar13 + 5,__this_02,puVar13[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar5);
  return;
}
