// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedMachineGun__LaunchRPG (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa5764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::LaunchRPG(AdvancedMachineGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  GameApp *pGVar8;
  UserState *__this_02;
  GameMode *__this_03;
  NetworkManager *__this_04;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  uint extraout_r3;
  void *unaff_r4;
  PlayerFireRocketRequest *__this_05;
  undefined *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  undefined4 extraout_s0;
  longlong in_d0;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar9;
  undefined8 extraout_d1;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar17;
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  float x_01;
  undefined1 auVar20 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_00;
  undefined4 extraout_s4_05;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_00;
  float extraout_s5_05;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_1e4 [24];
  void *apvStackY_1cc [3];
  undefined1 auStackY_1c0 [24];
  void *pvStackY_1a8;
  undefined4 uStackY_1a4;
  undefined4 uStackY_1a0;
  UnityEngine_Camera *pUStackY_19c;
  AdvancedMachineGun *pAStackY_198;
  void *pvStackY_194;
  PlayerFireRocketRequest *pPStackY_190;
  undefined *puStackY_18c;
  undefined1 *puStackY_188;
  undefined4 uStackY_184;
  UnityEngine_Collider *pUVar21;
  float fVar22;
  float fVar23;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar24;
  void *in_stack_fffffe9c;
  UnityEngine_Transform UStack_158;
  undefined *puStack_144;
  PlayerFireRocketRequest *pPStack_140;
  UnityEngine_Transform UStack_13c;
  PlayerFireRocketRequest *pPStack_12c;
  undefined *puStack_128;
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
  undefined1 auStack_b8 [16];
  undefined *puStack_a8;
  PlayerFireRocketRequest *pPStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_ReferenceData UStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141c8bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar3;
    uVar3 = func_0x00e8f1d0(0x46b);
    in_d0 = extraout_var._0_8_ << 0x20;
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar3;
    cRam0141c8bc = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar11._8_8_ = 0x40a0000040a00000;
  auVar11._0_8_ = in_d0;
  fStack_40 = 0.0;
  uStack_2c = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  fStack_30 = 0.0;
  UStack_6c.m_Point.x = 0.0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  auVar12._4_12_ = auVar11._4_12_;
  auVar12._0_4_ = __this->shotCount;
  uVar9 = FloatVectorAdd(auVar12._0_8_,0x3f8000003f800000,2);
  __this->shotCount = (float)uVar9;
  if (5.0 <= (float)uVar9) {
    __this->shotCount = 0.0;
    UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
    UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
    UStack_6c.m_Distance = UStack_6c.m_Normal.x;
    UStack_6c.m_UV.x = UStack_6c.m_Point.y;
    UStack_6c.m_UV.y = UStack_6c.m_Point.z;
    UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
    fStack_3c = UStack_6c.m_Point.y;
    fStack_38 = UStack_6c.m_Point.z;
    pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
    if (6 < iVar4) {
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        fStack_40 = 0.0;
      }
      else {
        _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      __this_05 = (PlayerFireRocketRequest *)0x141c8bc;
      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r8 = __this->cameraComponent;
        __this_05 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_8c,__this->gameCamera);
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          auVar13._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
          auVar13._8_8_ = extraout_d1;
          auVar14._4_12_ = auVar13._4_12_;
          auVar14._0_4_ = pvStack_90;
          uVar9 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          uStack_9c = 0;
          pvStack_a0 = (void *)0x0;
          auVar15._0_8_ = FloatVectorSub(uVar9,auVar14._0_8_,2,0x20);
          auVar15._8_8_ = extraout_d1;
          uStack_98 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar15._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0);
          if (unaff_r8 != (UnityEngine_Camera *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar15._0_12_,unaff_r8);
            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
              UVar10 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar10,b,(void *)0x0);
              fStack_70 = fStack_bc;
              uStack_78._0_4_ = (float)uStack_c4;
              uStack_78._4_4_ = uStack_c4._4_4_;
              UnityEngine.Vector3::get_normalized
                        (UVar10,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
              __this_05 = pPStack_a4;
              unaff_r6 = puStack_a8;
              unaff_r8 = (UnityEngine_Camera *)auStack_b8._12_4_;
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar10 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
                UVar10 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar10,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar16._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b_00,
                                (void *)0x0);
                __this_00.m_Direction.z = (float)uStack_cc;
                __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.x = (float)&fStack_40;
                __this_00.m_Origin.z = (float)(undefined4)uStack_f0;
                __this_00.m_Direction.x = (float)uStack_f0._4_4_;
                UVar10.y = (float)b_00.y;
                UVar10.x = (float)extraout_s3_01;
                UVar10.z = b_00.z;
                auVar16._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor(__this_00,auVar16._0_12_,UVar10,pvStack_c8);
                fVar23 = uStack_2c;
                fVar22 = fStack_30;
                pUVar21 = pUStack_34;
                puVar1 = PTR_DAT_0127cc1c;
                iVar4 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_3c;
                ray.m_Origin.x = fStack_40;
                ray.m_Origin.z = fStack_38;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  auVar16._0_4_ = func_0x00e97f1c();
                  auVar16._4_12_ = extraout_var_00;
                  iVar4 = *(int *)puVar1;
                }
                iVar4 = *(int *)(iVar4 + 0x50);
                unaff_r8 = (UnityEngine_Camera *)0x447a0000;
                hitInfo = &UStack_6c;
                uVar3 = 0x447a0000;
                unaff_r6 = (undefined *)0x1;
                uVar24 = 0;
                unaff_r4 = (void *)(1 << (*(uint *)(iVar4 + 8) & 0x1f));
                __this_05 = (PlayerFireRocketRequest *)
                            (1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | (uint)unaff_r4);
                pvVar5 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) | (uint)__this_05);
                ray.m_Direction.y = fVar22;
                ray.m_Direction.x = (float)pUVar21;
                ray.m_Direction.z = fVar23;
                bVar2 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,hitInfo,auVar16._0_4_,0x447a0000,pvVar5);
                if (bVar2) {
                  __this_01.m_Normal.z = fVar22;
                  __this_01.m_Normal.y = (float)pUVar21;
                  __this_01.m_FaceID = (int)fVar23;
                  __this_01.m_Distance = (float)hitInfo;
                  __this_01.m_UV.x = (float)uVar3;
                  __this_01.m_UV.y = (float)pvVar5;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar24;
                  __this_01.m_Point.y = (float)&UStack_6c;
                  __this_01.m_Point.x = (float)&UStack_100;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe9c);
                }
                else {
                  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a9d22;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar16._0_4_,
                             auVar16._4_4_,auVar16._8_4_,__this->cameraTransform);
                  UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
                  UStack_100._0_8_ = auStack_118._12_8_;
                }
                (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
                (__this->aimTarget).x = (float)UStack_100.klass;
                (__this->aimTarget).y = (float)UStack_100.monitor;
                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (UnityEngine_Camera *)(__this->aimTarget).y;
                  UVar10 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_118,__this->gunfire);
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar10,b_01,(void *)0x0);
                  fStack_7c = fStack_11c;
                  UStack_84 = UStack_124;
                  UnityEngine.Vector3::get_normalized
                            (UVar10,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
                  pUVar6 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3f4,(void *)0x0);
                  pUVar7 = (UnityEngine_Object *)0x0;
                  if ((pUVar6 != (UnityEngine_Object *)0x0) &&
                     (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar7 = pUVar6;
                  }
                  unaff_r4 = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_05 = pPStack_12c;
                  unaff_r6 = puStack_128;
                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r8 = (UnityEngine_Camera *)0x0;
                    UVar10 = UnityEngine.Transform::get_position(&UStack_13c,__this->gunfire);
                    UVar17 = UnityEngine.Quaternion::LookRotation
                                       (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,UVar10,
                                        (void *)0x0);
                    rotation.x = UVar17.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar7 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,pUVar7,UVar17._0_12_,rotation,UStack_13c.klass);
                    unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID;
                    __this_05 = pPStack_140;
                    unaff_r6 = puStack_144;
                    if ((((pUVar7 != (UnityEngine_Object *)0x0) &&
                         (unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID,
                         pUVar7->klass == *(void **)PTR_DAT_0127c750)) &&
                        (unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID,
                        pUVar7 != (UnityEngine_Object *)0x0)) &&
                       (pvVar5 = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr,
                       __this_05 = (PlayerFireRocketRequest *)
                                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                             ((UnityEngine_GameObject *)pUVar7,
                                              *(void **)PTR_DAT_0127d25c),
                       unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID,
                       __this_05 != (PlayerFireRocketRequest *)0x0)) {
                      ((UnityEngine_ReferenceData *)&__this_05[2].type)->instanceID = (int)pvVar5;
                      *(PlayerFireRocketRequest **)&__this_05[2].y = pPStack_12c;
                      *(undefined **)&__this_05[2].dx = puStack_128;
                      __this_05[2].damage = 0x41800000;
                      __this_05[2].trackingID = 0x40400000;
                      *(float *)&__this_05[2].dz = __this->hitForce;
                      *(void **)&__this_05[3].y = (void *)0x41000000;
                      unaff_r6 = PTR_DAT_0127cb14;
                      auVar18._4_12_ = UVar17._4_12_;
                      auVar18._0_4_ = __this->damage;
                      uVar9 = FloatVectorMult(auVar18._0_8_,0x4040000040400000,2,0x20);
                      uVar9 = FPToFixed(uVar9,0,0,3,0x20);
                      __this_05[3].dx = (short)uVar9;
                      __this_05[3].dy = (short)((ulonglong)uVar9 >> 0x10);
                      __this_05[2].monitor = (void *)0x15;
                      uVar9 = *(undefined8 *)&__this->aimTarget;
                      *(void **)&__this_05[1].y = (void *)(__this->aimTarget).z;
                      *(undefined8 *)&__this_05[1].monitor = uVar9;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r4 = pvVar5;
                      if ((pGVar8 != (GameApp *)0x0) &&
                         (__this_02 = GameApp::GetUserState(pGVar8,(void *)0x0),
                         __this_02 != (UserState *)0x0)) {
                        iVar4 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)__this,(void *)0x0)
                        ;
                        *(char *)((int)&__this_05[3].dz + 1) = (char)iVar4;
                        __this_05[6].monitor = __this;
                        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar8 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                           __this_03 != (GameMode *)0x0)) {
                          bVar2 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                          if (!bVar2) {
                            return;
                          }
                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                            unaff_r8 = (UnityEngine_Camera *)0x0;
                            UnityEngine.Transform::get_position(&UStack_158,__this->gunfire);
                            __this_05 = (PlayerFireRocketRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                            auVar19._4_12_ = extraout_var_01;
                            auVar19._0_4_ = extraout_s0;
                            dir.x = extraout_var_01._8_4_;
                            dir.y = (float)extraout_s4_03;
                            dir.z = extraout_s5_03;
                            PlayerFireRocketRequest::_ctor
                                      (__this_05,0x15,auVar19._0_12_,dir,UStack_158.klass);
                            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (__this_04 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                               __this_04 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(__this_04,__this_05,(void *)0x0);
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
LAB_000a9d22:
      func_0x00e899f0();
      uStackY_184 = 0xa9d27;
      uStackY_1a4 = 0;
      pvStackY_1a8 = (void *)0x0;
      uStackY_1a0 = 0;
      pUStackY_19c = unaff_r8;
      pAStackY_198 = __this;
      pvStackY_194 = unaff_r4;
      pPStackY_190 = __this_05;
      puStackY_18c = unaff_r6;
      puStackY_188 = auStack_8c + 0x84;
      bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((!bVar2) &&
         (bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), !bVar2)) {
        if ((x_00 == (UnityEngine_Object *)0x0) ||
           (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_1c0 + 0xc),x_00),
           x == (UnityEngine_Object *)0x0)) {
          uVar9 = func_0x00e899f0();
          *(int *)((int)uVar9 + 0x44) = (int)((ulonglong)uVar9 >> 0x20);
          return;
        }
        UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_1c0,x);
        b_02.y = (float)extraout_s4_04;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_04;
        UnityEngine.Vector3::op_Subtraction(apvStackY_1cc,UVar10,b_02,(void *)0x0);
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStackY_1e4 + 0xc),x);
        auVar20._0_12_ = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_1e4,x)
        ;
        auVar20._12_4_ = x_01;
        UnityEngine.Vector3::_ctor(auVar20._0_12_,x_01,y_00,z_00,&pvStackY_1a8);
        to.x = auVar20._12_4_;
        to.y = (float)extraout_s4_05;
        to.z = extraout_s5_05;
        UnityEngine.Vector3::Angle((void *)0x0,auVar20._0_12_,to,apvStackY_1cc[0]);
      }
      return;
    }
  }
  return;
}
