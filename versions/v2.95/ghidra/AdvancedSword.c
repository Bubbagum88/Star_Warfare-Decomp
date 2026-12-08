// AdvancedSword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedSword___ctor (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa8b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::_ctor(AdvancedSword *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  
  __this->blurFlySpeed = 30.0;
  __this->windRnd = 100;
  if (cRam0141cbc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cbc8 = '\x01';
  }
  pTVar2 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->swordTimer = pTVar2;
  __this->attackPhase = -1;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  pTVar2 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->playSoundTimer = pTVar2;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t AdvancedSword__GetWeaponType (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa8b24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedSword::GetWeaponType(AdvancedSword *__this,void *method)

{
  return 0x10;
}



// void AdvancedSword__MakeExtraHit (AdvancedSword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xa8b28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::MakeExtraHit(AdvancedSword *__this,int index,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar1 [16];
  undefined *puVar2;
  UnityEngine_Camera *pUVar3;
  bool bVar4;
  undefined4 uVar5;
  AudioManager *__this_02;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  void *pvVar8;
  PlayerFireRocketRequest *pPVar9;
  GameApp *pGVar10;
  GameMode *pGVar11;
  UserState *__this_03;
  NetworkManager *__this_04;
  void *pvVar12;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *value;
  PlayerSkill *__this_05;
  float extraout_r0_00;
  undefined4 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  uint extraout_r3;
  PlayerFireRocketRequest *unaff_r5;
  AdvancedSword *unaff_r8;
  AdvancedSword *hitInfo;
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
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar20 [16];
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar24 [16];
  float d_00;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y_01;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float z_01;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 in_stack_00000048;
  void *apvStackY_208 [4];
  void *apvStackY_1f8 [3];
  undefined1 auStackY_1ec [12];
  void *apvStackY_1e0 [3];
  undefined1 auStackY_1d4 [16];
  void *apvStackY_1c4 [3];
  AdvancedSword *pAStackY_1b8;
  AdvancedSword *pAStackY_1b4;
  Player *pPStackY_1b0;
  float *pfStackY_1ac;
  PlayerFireRocketRequest *pPStackY_1a8;
  int iStackY_1a4;
  undefined4 uStackY_1a0;
  undefined4 uStackY_19c;
  GameConfig *pGVar28;
  GameWorld *pGVar29;
  Player *pPVar30;
  AdvancedSword *pAVar31;
  undefined4 uVar32;
  int iStack_164;
  void *pvStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [16];
  AdvancedSword *pAStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  float fStack_134;
  UnityEngine_Transform UStack_130;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  void *pvStack_100;
  undefined8 uStack_fc;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d8;
  void *pvStack_d4;
  UnityEngine_Vector3 UStack_d0;
  undefined1 auStack_c4 [16];
  PlayerFireRocketRequest *pPStack_b4;
  void *pvStack_ac;
  undefined4 uStack_a8;
  AdvancedSword *pAStack_a4;
  undefined1 auStack_a0 [4];
  void *pvStack_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [20];
  float fStack_7c;
  UnityEngine_Vector3 UStack_78;
  void *pvStack_6c;
  ThirdPersonStandardCameraScript *pTStack_68;
  UnityEngine_Camera *pUStack_64;
  GameConfig *pGStack_60;
  UnityEngine_GameObject *pUStack_5c;
  ThirdPersonStandardCameraScript *pTStack_58;
  UnityEngine_Camera *pUStack_54;
  GameConfig *pGStack_50;
  ThirdPersonStandardCameraScript *pTStack_4c;
  UnityEngine_Camera *pUStack_48;
  GameConfig *pGStack_44;
  UnityEngine_GameObject *pUStack_40;
  ThirdPersonStandardCameraScript *pTStack_3c;
  UnityEngine_Camera *pUStack_38;
  GameConfig *pGStack_34;
  GameWorld *pGStack_30;
  Player *pPStack_2c;
  
  if (cRam0141c8f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x468);
    *(undefined4 *)PTR_DAT_0127d3ec = uVar5;
    cRam0141c8f0 = '\x01';
  }
  pTStack_68 = *(ThirdPersonStandardCameraScript **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_64 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStack_60 = *(GameConfig **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pUStack_5c = (UnityEngine_GameObject *)0x0;
  pPStack_2c = (Player *)0x0;
  UStack_78.x = 0.0;
  UStack_78.y = 0.0;
  auStack_90._12_4_ = 0.0;
  auStack_90._16_4_ = 0.0;
  pGStack_30 = (GameWorld *)0x0;
  UStack_78.z = 0.0;
  fStack_7c = 0.0;
  pvStack_6c = (void *)0x0;
  pTStack_58 = pTStack_68;
  pUStack_54 = pUStack_64;
  pGStack_50 = pGStack_60;
  pTStack_4c = pTStack_68;
  pUStack_48 = pUStack_64;
  pGStack_44 = pGStack_60;
  pTStack_3c = pTStack_68;
  pUStack_38 = pUStack_64;
  pGStack_34 = pGStack_60;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  hitInfo = __this;
  if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
     (pUVar6 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    unaff_r5 = (PlayerFireRocketRequest *)0x0;
    UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_90,pUVar6);
    if (__this_02 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (__this_02,*(System_String **)PTR_DAT_0127cfd4,UVar15,(void *)auStack_90._0_4_);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        pUStack_40 = (UnityEngine_GameObject *)0x0;
      }
      else {
        _memset(&pUStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      unaff_r8 = (AdvancedSword *)auStack_90._8_4_;
      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r5 = (PlayerFireRocketRequest *)__this->cameraComponent;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_98,__this->gameCamera);
        __this_02 = (AudioManager *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        unaff_r8 = __this;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pvVar12 = (void *)index;
          auVar16._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_a0,__this->gameCamera);
          auVar16._8_8_ = extraout_d1;
          auVar17._4_12_ = auVar16._4_12_;
          auVar17._0_4_ = pvStack_9c;
          uVar27 = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          uStack_a8 = 0;
          pvStack_ac = (void *)0x0;
          auVar18._0_8_ = FloatVectorSub(uVar27,auVar17._0_8_,2,0x20);
          auVar18._8_8_ = extraout_d1;
          pAStack_a4 = (AdvancedSword *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar18._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_ac);
          pAVar31 = pAStack_a4;
          if (unaff_r5 != (PlayerFireRocketRequest *)0x0) {
            index = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_c4 + 0xc),auVar18._0_12_,unaff_r5);
            hitInfo = pAVar31;
            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
              UVar15 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_c4,__this->cameraTransform);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar15 = UnityEngine.Vector3::op_Subtraction(&UStack_d0,UVar15,b,(void *)0x0);
              UStack_78.z = UStack_d0.z;
              UStack_78.x = UStack_d0.x;
              UStack_78.y = UStack_d0.y;
              UnityEngine.Vector3::get_normalized
                        (UVar15,&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
              __this_02 = (AudioManager *)auStack_c4._12_4_;
              unaff_r5 = pPStack_b4;
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar15 = UnityEngine.Transform::get_position(&UStack_e8,__this->cameraTransform);
                UVar15 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar15,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar19._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_100,UVar15,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)uStack_d8;
                __this_00.m_Direction.y = (float)UStack_e8.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_100;
                __this_00.m_Origin.x = (float)&pUStack_40;
                __this_00.m_Origin.z = (float)(undefined4)uStack_fc;
                __this_00.m_Direction.x = (float)uStack_fc._4_4_;
                UVar15.y = (float)b_00.y;
                UVar15.x = (float)extraout_s3_01;
                UVar15.z = b_00.z;
                auVar19._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor(__this_00,auVar19._0_12_,UVar15,pvStack_d4);
                index = (int)pPStack_2c;
                pGVar29 = pGStack_30;
                pGVar28 = pGStack_34;
                pUVar3 = pUStack_38;
                puVar2 = PTR_DAT_0127cc1c;
                iVar7 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = (float)pTStack_3c;
                ray.m_Origin.x = (float)pUStack_40;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  auVar19._0_4_ = func_0x00e97f1c();
                  auVar19._4_12_ = extraout_var;
                  iVar7 = *(int *)puVar2;
                }
                hitInfo = (AdvancedSword *)&pvStack_6c;
                iVar7 = *(int *)(iVar7 + 0x50);
                unaff_r8 = *(AdvancedSword **)(iVar7 + 0x10);
                uVar5 = 0x447a0000;
                uVar32 = 0;
                __this_02 = (AudioManager *)(1 << (*(uint *)(iVar7 + 8) & 0x1f));
                unaff_r5 = (PlayerFireRocketRequest *)(*(uint *)(iVar7 + 0x40) & 0x1f);
                pvVar8 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                  1 << ((uint)unaff_r8 & 0x1f) |
                                  1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | (uint)__this_02 |
                                 1 << (int)unaff_r5);
                ray.m_Direction.y = (float)pGVar29;
                ray.m_Direction.x = (float)pGVar28;
                ray.m_Direction.z = (float)index;
                ray.m_Origin.z = (float)pUVar3;
                pPVar30 = (Player *)index;
                pAVar31 = hitInfo;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,(UnityEngine_RaycastHit *)hitInfo,auVar19._0_4_,
                                   0x447a0000,pvVar8);
                if (bVar4) {
                  __this_01.m_Normal.z = (float)pGVar29;
                  __this_01.m_Normal.y = (float)pGVar28;
                  __this_01.m_FaceID = (int)pPVar30;
                  __this_01.m_Distance = (float)pAVar31;
                  __this_01.m_UV.x = (float)uVar5;
                  __this_01.m_UV.y = (float)pvVar8;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                  __this_01.m_Point.y = (float)&pvStack_6c;
                  __this_01.m_Point.x = (float)(auStack_118 + 0xc);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UVar15 = UnityEngine.RaycastHit::get_point(__this_01,pvVar12);
                  fVar26 = extraout_s3_02;
                }
                else {
                  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000ad214;
                  UVar15 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)auStack_118,auVar19._0_4_,
                                      auVar19._4_4_,auVar19._8_4_,__this->cameraTransform);
                  fStack_104 = (float)auStack_118._8_4_;
                  fVar26 = extraout_s3_03;
                  auStack_118._12_8_ = auStack_118._0_8_;
                }
                (__this->aimTarget).z = fStack_104;
                (__this->aimTarget).x = (float)auStack_118._12_4_;
                (__this->aimTarget).y = (float)auStack_118._16_4_;
                if (__this->player != (Player *)0x0) {
                  unaff_r5 = (PlayerFireRocketRequest *)0x0;
                  pUVar6 = Player::GetTransform(__this->player,(void *)0x0);
                  uStack_120 = 0;
                  UStack_130.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_11c = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar15,fVar26,y_00,z_00,
                             &UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
                  __this_02 = (AudioManager *)0x0;
                  if (pUVar6 != (UnityEngine_Transform *)0x0) {
                    UVar15 = UnityEngine.Transform::TransformPoint(&UStack_130,UVar15,pUVar6);
                    hitInfo = (AdvancedSword *)&__this->aimTarget;
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_04;
                    b_01.z = extraout_s5_01;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_13c,UVar15,b_01,(void *)0x0);
                    fStack_7c = fStack_134;
                    auStack_90._12_4_ = (float)uStack_13c;
                    auStack_90._16_4_ = uStack_13c._4_4_;
                    auVar20._0_12_ = UnityEngine.Vector3::get_normalized(UVar15,&pAStack_148);
                    auVar20._12_4_ = extraout_s3_05;
                    pPVar9 = (PlayerFireRocketRequest *)
                             UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127d3ec,(void *)0x0)
                    ;
                    if (pPVar9 != (PlayerFireRocketRequest *)0x0) {
                      if (pPVar9->klass != *(void **)PTR_DAT_0127c750) {
                        pPVar9 = (PlayerFireRocketRequest *)0x0;
                      }
                      unaff_r5 = pPVar9;
                    }
                    index = 0;
                    UVar21 = UnityEngine.Quaternion::LookRotation
                                       (auStack_158,auVar20._0_12_,(void *)0x0);
                    rotation.x = UVar21.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    unaff_r5 = (PlayerFireRocketRequest *)
                               UnityEngine.Object::Instantiate
                                         ((void *)0x0,(UnityEngine_Object *)unaff_r5,UVar21._0_12_,
                                          rotation,UStack_130.klass);
                    __this_02 = (AudioManager *)UStack_130.m_UnityRuntimeReferenceData.instanceID;
                    unaff_r8 = pAStack_148;
                    if (((unaff_r5 != (PlayerFireRocketRequest *)0x0) &&
                        (unaff_r5->klass == *(void **)PTR_DAT_0127c750)) &&
                       (unaff_r5 != (PlayerFireRocketRequest *)0x0)) {
                      index = 0;
                      __this_02 = (AudioManager *)
                                  UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r5,(void *)0x0);
                      pvStack_160 = (void *)0x0;
                      iStack_164 = 0;
                      uStack_15c = 0;
                      UnityEngine.Vector3::_ctor(UVar21._0_12_,UVar21.w,y_01,z_01,&iStack_164);
                      if (__this_02 != (AudioManager *)0x0) {
                        UnityEngine.Transform::Rotate
                                  ((UnityEngine_Transform *)__this_02,UVar21._0_12_,iStack_164,
                                   pvStack_160);
                        unaff_r5 = (PlayerFireRocketRequest *)
                                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                             ((UnityEngine_GameObject *)unaff_r5,
                                              *(void **)PTR_DAT_0127d25c);
                        if (unaff_r5 != (PlayerFireRocketRequest *)0x0) {
                          ((UnityEngine_ReferenceData *)&unaff_r5[2].type)->instanceID =
                               (int)pAStack_148;
                          *(void **)&unaff_r5[2].y = pvStack_144;
                          unaff_r5[2].dx = (undefined2)uStack_140;
                          __this_02 = (AudioManager *)PTR_DAT_0127cb14;
                          unaff_r5[2].dy = uStack_140._2_2_;
                          unaff_r5[2].damage = (int)__this->blurFlySpeed;
                          unaff_r5[2].trackingID = 0x40400000;
                          *(float *)&unaff_r5[2].dz = __this->hitForce;
                          *(void **)&unaff_r5[3].y = (void *)0x41000000;
                          fVar26 = __this->damage;
                          if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            auVar1._12_4_ = 0;
                            auVar1._0_12_ = extraout_var_00;
                            UVar21 = (UnityEngine_Quaternion)(auVar1 << 0x20);
                          }
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          index = (int)__this;
                          if ((pGVar10 != (GameApp *)0x0) &&
                             (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                             pGVar11 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsVSMode(pGVar11,(void *)0x0);
                            puVar2 = PTR_DAT_0127cd10;
                            auVar25 = UVar21._4_12_;
                            if (bVar4) {
                              iVar7 = *(int *)PTR_DAT_0127cd10;
                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar7 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar7 = *(int *)puVar2;
                                auVar25 = extraout_var_01;
                              }
                              fVar26 = fVar26 / *(float *)(*(int *)(iVar7 + 0x50) + 0x38);
                            }
                            auVar22._4_12_ = auVar25;
                            auVar22._0_4_ = 0x3ecccccd;
                            uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                              fVar26),auVar22._0_8_,2,0x20);
                            uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                            unaff_r5[3].dx = (short)uVar27;
                            unaff_r5[3].dy = (short)((ulonglong)uVar27 >> 0x10);
                            unaff_r5[2].monitor = (void *)0x10;
                            unaff_r5[3].field_0x16 = 1;
                            uVar27 = *(undefined8 *)hitInfo;
                            *(void **)&unaff_r5[1].y = (void *)(__this->aimTarget).z;
                            *(undefined8 *)&unaff_r5[1].monitor = uVar27;
                            if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar10 != (GameApp *)0x0) &&
                               (__this_03 = GameApp::GetUserState(pGVar10,(void *)0x0),
                               __this_03 != (UserState *)0x0)) {
                              iVar7 = UserState::GetWeaponBagIndex
                                                (__this_03,(Weapon *)__this,(void *)0x0);
                              *(char *)((int)&unaff_r5[3].dz + 1) = (char)iVar7;
                              unaff_r5[6].monitor = __this;
                              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar10 != (GameApp *)0x0) &&
                                 (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                                 pGVar11 != (GameMode *)0x0)) {
                                bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                unaff_r5 = (PlayerFireRocketRequest *)
                                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                auVar23._4_12_ = extraout_var_02;
                                auVar23._0_4_ = extraout_s0;
                                dir.x = extraout_var_02._8_4_;
                                dir.y = (float)extraout_s4_03;
                                dir.z = extraout_s5_03;
                                PlayerFireRocketRequest::_ctor
                                          (unaff_r5,0x10,auVar23._0_12_,dir,UStack_130.klass);
                                if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar10 != (GameApp *)0x0) &&
                                   (__this_04 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                                   __this_04 != (NetworkManager *)0x0)) {
                                  NetworkManager::SendRequest(__this_04,unaff_r5,(void *)0x0);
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
LAB_000ad214:
  func_0x00e899f0();
  *(int *)extraout_r2_00 = extraout_r2_00;
  *(AudioManager **)(extraout_r2_00 + 4) = __this_02;
  *(PlayerFireRocketRequest **)(extraout_r2_00 + 8) = unaff_r5;
  pvVar12 = __this_02->klass;
  uStackY_1a0._0_1_ = __this_02->bMuteSound;
  uStackY_1a0._1_1_ = __this_02->bMuteMusic;
  uStackY_1a0._2_2_ = *(undefined2 *)&__this_02->field_0x12;
  pfStackY_1ac = &__this_02->soundVolume;
  iStackY_1a4 = (int)(__this_02->m_UnityRuntimeReferenceData).cachedPtr + -0xcc;
  uStackY_19c = 0xad219;
  pAStackY_1b8 = unaff_r8;
  pAStackY_1b4 = hitInfo;
  pPStackY_1b0 = (Player *)index;
  pPStackY_1a8 = unaff_r5;
  if (cRam0141c8f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5a,extraout_r1,__this_02->monitor,
                            (__this_02->m_UnityRuntimeReferenceData).instanceID);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x60c);
    *(undefined4 *)PTR_DAT_0127d484 = uVar5;
    cRam0141c8f4 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar24._0_8_ = extraout_var_03._0_8_ << 0x20;
  auVar24._12_4_ = extraout_var_03._8_4_;
  auVar24._8_4_ = *(undefined4 *)((int)pvVar12 + 0x10c);
  uVar27 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar24._8_8_,2,0x20);
  if ((float)uVar27 <= 0.3) {
    return;
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d484,(void *)0x0)
  ;
  pUVar14 = (UnityEngine_Object *)0x0;
  if (pUVar13 != (UnityEngine_Object *)0x0) {
    if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
      pUVar13 = (UnityEngine_Object *)0x0;
    }
    pUVar14 = pUVar13;
  }
  UnityEngine.Vector3::get_zero(apvStackY_1c4,(void *)0x0);
  UVar21 = UnityEngine.Quaternion::get_identity(auStackY_1d4,(void *)0x0);
  rotation_00.x = UVar21.w;
  rotation_00.y = (float)extraout_s4_04;
  rotation_00.w = (float)extraout_s6_00;
  rotation_00.z = (float)extraout_s5_04;
  pUVar14 = UnityEngine.Object::Instantiate
                      ((void *)0x0,pUVar14,UVar21._0_12_,rotation_00,apvStackY_1c4[0]);
  if (((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
     (pUVar14 != (UnityEngine_Object *)0x0)) {
    pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar14,(void *)0x0);
    if ((*(Player **)((int)pvVar12 + 0x40) != (Player *)0x0) &&
       (value = Player::GetTransform(*(Player **)((int)pvVar12 + 0x40),(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar6,value,(void *)0x0);
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar14,(void *)0x0);
      UVar15 = UnityEngine.Vector3::get_zero(apvStackY_1e0,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localPosition(pUVar6,UVar15,apvStackY_1e0[0]);
        if ((*(Player **)((int)pvVar12 + 0x40) != (Player *)0x0) &&
           (__this_05 = Player::GetSkills(*(Player **)((int)pvVar12 + 0x40),(void *)0x0),
           __this_05 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_05,0x1b,(void *)0x0);
          if (0.0 < extraout_r0_00) {
            pUVar6 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar14,(void *)0x0);
            UVar15 = UnityEngine.Vector3::get_up(auStackY_1ec,(void *)0x0);
            UVar15 = UnityEngine.Vector3::op_Multiply(apvStackY_1f8,UVar15,d_00,(void *)0x0);
            if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000ad408;
            UnityEngine.Transform::set_localPosition(pUVar6,UVar15,apvStackY_1f8[0]);
          }
          pUVar6 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar14,(void *)0x0);
          UVar21 = UnityEngine.Quaternion::get_identity(apvStackY_208,(void *)0x0);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localRotation(pUVar6,UVar21,apvStackY_208[0]);
            return;
          }
        }
      }
    }
  }
LAB_000ad408:
  pvVar12 = (void *)func_0x00e899f0();
  if (cRam0141c8f8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar5;
    uVar5 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar5;
    cRam0141c8f8 = '\x01';
  }
  pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar8,*(void **)PTR_DAT_0127cbb4);
  *(void **)((int)pvVar12 + 0x24) = pvVar8;
  System.Object::_ctor(pvVar12,(void *)0x0);
  *(undefined1 *)((int)pvVar12 + 0xc) = extraout_r2;
  *(undefined4 *)((int)pvVar12 + 8) = in_stack_00000048;
  return;
}



// void AdvancedSword__CreateSwordTrail (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa9224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::CreateSwordTrail(AdvancedSword *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  PlayerSkill *__this_00;
  float extraout_r0_00;
  void *__this_01;
  void *__this_02;
  undefined1 extraout_r2;
  UnityEngine_Vector3 UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined8 uVar8;
  UnityEngine_Quaternion UVar7;
  float d;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined4 in_stack_000001e0;
  void *apvStack_70 [4];
  void *apvStack_60 [3];
  undefined1 auStack_54 [12];
  void *apvStack_48 [3];
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141c8f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x60c);
    *(undefined4 *)PTR_DAT_0127d484 = uVar1;
    cRam0141c8f4 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar6._0_8_ = extraout_var._0_8_ << 0x20;
  auVar6._12_4_ = extraout_var._8_4_;
  auVar6._8_4_ = __this->lastMakeOneHitTime;
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar6._8_8_,2,0x20);
  if ((float)uVar8 <= 0.3) {
    return;
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d484,(void *)0x0);
  pUVar3 = (UnityEngine_Object *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != *(void **)PTR_DAT_0127c750) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = pUVar2;
  }
  UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  rotation.x = UVar7.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar3,UVar7._0_12_,rotation,apvStack_2c[0]);
  if (((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) &&
     (pUVar3 != (UnityEngine_Object *)0x0)) {
    pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (value = Player::GetTransform(__this->player,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar4,value,(void *)0x0);
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
      UVar5 = UnityEngine.Vector3::get_zero(apvStack_48,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localPosition(pUVar4,UVar5,apvStack_48[0]);
        if ((__this->player != (Player *)0x0) &&
           (__this_00 = Player::GetSkills(__this->player,(void *)0x0),
           __this_00 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
          if (0.0 < extraout_r0_00) {
            pUVar4 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar3,(void *)0x0);
            UVar5 = UnityEngine.Vector3::get_up(auStack_54,(void *)0x0);
            UVar5 = UnityEngine.Vector3::op_Multiply(apvStack_60,UVar5,d,(void *)0x0);
            if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000ad408;
            UnityEngine.Transform::set_localPosition(pUVar4,UVar5,apvStack_60[0]);
          }
          pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar3,(void *)0x0);
          UVar7 = UnityEngine.Quaternion::get_identity(apvStack_70,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localRotation(pUVar4,UVar7,apvStack_70[0]);
            return;
          }
        }
      }
    }
  }
LAB_000ad408:
  __this_01 = (void *)func_0x00e899f0();
  if (cRam0141c8f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c8f8 = '\x01';
  }
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127cbb4);
  *(void **)((int)__this_01 + 0x24) = __this_02;
  System.Object::_ctor(__this_01,(void *)0x0);
  *(undefined1 *)((int)__this_01 + 0xc) = extraout_r2;
  *(undefined4 *)((int)__this_01 + 8) = in_stack_000001e0;
  return;
}



