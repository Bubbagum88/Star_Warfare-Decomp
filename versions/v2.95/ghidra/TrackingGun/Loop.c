// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGun__Loop (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdd1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Loop(TrackingGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar6;
  System_String *pSVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  void *method_00;
  UnityEngine_Object *pUVar10;
  UnityEngine_Object *pUVar11;
  ProjectileScript *__this_03;
  GameMode *pGVar12;
  Enemy *__this_04;
  CMIGift *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  AudioManager *__this_08;
  Weapon *__this_09;
  float extraout_r0_00;
  int iVar13;
  void *method_01;
  void *method_02;
  void *method_03;
  uint extraout_r3;
  Player *pPVar14;
  UnityEngine_Camera *method_04;
  System_String *pSVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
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
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Collider *pUVar26;
  float fVar27;
  float fVar28;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar29;
  void *in_stack_fffffe90;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_144;
  float fStack_134;
  float fStack_130;
  UnityEngine_ReferenceData UStack_12c;
  float fStack_124;
  undefined1 auStack_120 [20];
  float fStack_10c;
  UnityEngine_Transform UStack_108;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined8 uStack_cc;
  float fStack_c4;
  undefined1 auStack_c0 [24];
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  void *pvStack_98;
  undefined1 auStack_94 [8];
  UnityEngine_ReferenceData UStack_8c;
  float fStack_84;
  undefined8 uStack_80;
  float fStack_78;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141cc34 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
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
    uVar4 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar4;
    uVar4 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar4;
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_34 = 0.0;
  UStack_74.m_Normal.y = 0.0;
  uStack_80._0_4_ = 0.0;
  uStack_80._4_4_ = 0.0;
  UStack_8c.instanceID = 0;
  UStack_8c.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  UStack_74.m_Point.x = 0.0;
  fStack_78 = 0.0;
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
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_30,4);
    iVar5 = (*(code *)*puStack_2c)(fStack_30);
    if (iVar5 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar13 = *(int *)(iVar5 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar6 = (undefined4 *)(iVar13 + 8);
      }
      else {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)(*(int *)puVar2 + 0x50);
        }
        puVar6 = (undefined4 *)(iVar13 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      pSVar15 = (System_String *)*puVar6;
      pPVar14 = __this->player;
      func_0x00e97d5c(&fStack_30,8,__this);
      pSVar7 = (System_String *)(*(code *)*puStack_2c)(fStack_30);
      puVar1 = PTR_DAT_0127c380;
      fVar16 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar16 = (float)func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat((void *)0x0,pSVar15,pSVar7,(void *)0x0);
      if (pPVar14 != (Player *)0x0) {
        bVar3 = Player::AnimationPlayed(pPVar14,pSVar7,fVar16,(void *)0x3f000000);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar14 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pSVar15 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar7 = (System_String *)(*(code *)*puStack_2c)(fStack_30);
          fVar16 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar16 = (float)func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat((void *)0x0,pSVar15,pSVar7,(void *)0x0);
          if (pPVar14 == (Player *)0x0) goto LAB_000e1a0e;
          bVar3 = Player::AnimationPlayed(pPVar14,pSVar7,fVar16,(void *)0x3f000000);
          if (!bVar3) {
            return;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0
                             ,(void *)0x0);
          if (bVar3) {
            if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_48 = 0.0;
          }
          else {
            _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            method_04 = __this->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
            iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar18._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
              auVar18._8_8_ = extraout_d1;
              auVar19._4_12_ = auVar18._4_12_;
              auVar19._0_4_ = pvStack_98;
              uVar25 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              auVar20._0_8_ = FloatVectorSub(uVar25,auVar19._0_8_,2,0x20);
              auVar20._8_8_ = extraout_d1;
              uStack_a0 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar20._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a8);
              if (method_04 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_c0 + 0xc),auVar20._0_12_,method_04);
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar17 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_c0,__this->cameraTransform);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_cc,UVar17,b,(void *)0x0);
                  fStack_78 = fStack_c4;
                  uStack_80._0_4_ = (float)uStack_cc;
                  uStack_80._4_4_ = uStack_cc._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar17,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar17 = UnityEngine.Transform::get_position(&UStack_e4,__this->cameraTransform)
                    ;
                    UVar17 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar17,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar21._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_00,
                                    (void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_d4;
                    __this_00.m_Direction.y = (float)UStack_e4.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.x = (float)&fStack_48;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_f8;
                    __this_00.m_Direction.x = (float)uStack_f8._4_4_;
                    UVar17.y = (float)b_00.y;
                    UVar17.x = (float)extraout_s3_01;
                    UVar17.z = b_00.z;
                    auVar21._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar21._0_12_,UVar17,pvStack_d0);
                    fVar28 = fStack_34;
                    fVar27 = fStack_38;
                    pUVar26 = pUStack_3c;
                    fVar16 = fStack_40;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar5 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_44;
                    ray.m_Origin.x = fStack_48;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      auVar21._0_4_ = func_0x00e97f1c();
                      auVar21._4_12_ = extraout_var;
                      iVar5 = *(int *)puVar1;
                    }
                    iVar5 = *(int *)(iVar5 + 0x50);
                    uVar4 = 0x447a0000;
                    hitInfo = &UStack_74;
                    uVar29 = 0;
                    method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar27;
                    ray.m_Direction.x = (float)pUVar26;
                    ray.m_Direction.z = fVar28;
                    ray.m_Origin.z = fVar16;
                    bVar3 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar21._0_4_,0x447a0000,method_00);
                    if (bVar3) {
                      __this_01.m_Normal.z = fVar27;
                      __this_01.m_Normal.y = (float)pUVar26;
                      __this_01.m_FaceID = (int)fVar28;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar4;
                      __this_01.m_UV.y = (float)method_00;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
                      __this_01.m_Point.y = (float)&UStack_74;
                      __this_01.m_Point.x = (float)&UStack_108;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe90);
                    }
                    else {
                      if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_120 + 0xc),auVar21._0_4_,
                                 auVar21._4_4_,auVar21._8_4_,__this->cameraTransform);
                      UStack_108.m_UnityRuntimeReferenceData.instanceID = (int)fStack_10c;
                      UStack_108._0_8_ = auStack_120._12_8_;
                    }
                    (__this->aimTarget).z = (float)UStack_108.m_UnityRuntimeReferenceData.instanceID
                    ;
                    (__this->aimTarget).x = (float)UStack_108.klass;
                    (__this->aimTarget).y = (float)UStack_108.monitor;
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar17 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_120,__this->gunfire);
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UVar17 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_12c,UVar17,b_01,(void *)0x0);
                      fStack_84 = fStack_124;
                      UStack_8c = UStack_12c;
                      UnityEngine.Vector3::get_normalized
                                (UVar17,&UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar10 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar11 = (UnityEngine_Object *)0x0;
                      if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                         (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar11 = pUVar10;
                      }
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar17 = UnityEngine.Transform::get_position(&UStack_144,__this->gunfire);
                        UVar22 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,UVar17
                                            ,(void *)0x0);
                        rotation.x = UVar22.w;
                        rotation.y = (float)extraout_s4_02;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_02;
                        pUVar11 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar11,UVar22._0_12_,rotation,
                                             UStack_144.klass);
                        if ((((pUVar11 != (UnityEngine_Object *)0x0) &&
                             (pUVar11->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar11 != (UnityEngine_Object *)0x0)) &&
                           (__this_03 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar11,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_03 != (ProjectileScript *)0x0)) {
                          (__this_03->dir).x =
                               (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_03->dir).y = fStack_134;
                          (__this_03->dir).z = fStack_130;
                          __this_03->flySpeed = __this->rocketFlySpeed;
                          __this_03->explodeRadius = __this->bombRange;
                          __this_03->hitForce = __this->hitForce;
                          __this_03->life = __this->life;
                          auVar23._4_12_ = UVar22._4_12_;
                          auVar23._0_4_ = __this->damage;
                          uVar25 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
                          __this_03->damage = (int)uVar25;
                          ProjectileScript::set_GunType(__this_03,0x13,(void *)0x0);
                          fVar16 = (__this->aimTarget).x;
                          fVar27 = (__this->aimTarget).y;
                          (__this_03->targetPos).z = (__this->aimTarget).z;
                          (__this_03->targetPos).x = fVar16;
                          (__this_03->targetPos).y = fVar27;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar8 != (GameApp *)0x0) &&
                             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
                             pUVar9 != (UserState *)0x0)) {
                            iVar5 = UserState::GetWeaponBagIndex
                                              (pUVar9,(Weapon *)__this,(void *)0x0);
                            __this_03->bagIndex = (byte)iVar5;
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                               pGVar12 != (GameMode *)0x0)) {
                              bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
                              if (bVar3) {
                                pPVar14 = GetNearestAimPlayer(__this,method_01);
                                __this_03->trackingPlayer = pPVar14;
                                if (pPVar14 == (Player *)0x0) {
                                  __this_05 = GetNearestAimGift((TrackingGun *)0x0,method_02);
                                  __this_03->trackingGift = __this_05;
                                  if (__this_05 != (CMIGift *)0x0) {
                                    CMIGift::GetId(__this_05,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar14,(void *)0x0);
                                }
                              }
                              else {
                                __this_04 = GetNearestAimEnemy(__this,method_01);
                                __this_03->trackingEnemy = __this_04;
                                if (__this_04 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(__this_04,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar8 != (GameApp *)0x0) &&
                                 (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                 pGVar12 != (GameMode *)0x0)) {
                                bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
                                if (bVar3) {
                                  if (__this->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position(&UStack_160,__this->gunfire);
                                  __this_06 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar24._4_12_ = extraout_var_00;
                                  auVar24._0_4_ = extraout_s0_01;
                                  dir.x = extraout_var_00._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_06,0x13,auVar24._0_12_,dir,(int)UStack_160.klass
                                             ,UStack_160.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar8 == (GameApp *)0x0) ||
                                     (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                                     __this_07 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                                }
                                __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_08 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_08,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  __this->attacked = true;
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
LAB_000e1a0e:
  __this_09 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_09->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_09,method_03);
  __this_09->attacked = false;
  return;
}
