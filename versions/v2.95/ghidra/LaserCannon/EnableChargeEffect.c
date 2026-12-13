// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserCannon__EnableChargeEffect (LaserCannon_o* __this, bool enable, const MethodInfo* method);
// RVA 0xb9348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::EnableChargeEffect(LaserCannon *__this,bool enable,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  float fVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  LaserCannon *__this_02;
  undefined4 uVar5;
  undefined4 extraout_r0;
  AudioManager *__this_03;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  void *method_00;
  UnityEngine_Object *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  GameApp *__this_04;
  UserState *__this_05;
  float extraout_r0_00;
  void *method_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_Camera *method_03;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  undefined8 extraout_d1;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar19;
  undefined4 extraout_s3_04;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar22;
  float fVar23;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar24;
  UnityEngine_Collider *method_04;
  UnityEngine_Transform UStack_178;
  UnityEngine_Transform UStack_15c;
  int iStack_14c;
  void *pvStack_148;
  undefined8 uStack_144;
  float fStack_13c;
  undefined1 auStack_138 [20];
  float fStack_124;
  UnityEngine_Transform UStack_120;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  UnityEngine_Transform UStack_fc;
  undefined4 uStack_ec;
  void *pvStack_e8;
  UnityEngine_Vector3 UStack_e4;
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  void *pvStack_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [20];
  float fStack_90;
  UnityEngine_Vector3 UStack_8c;
  float fStack_80;
  UnityEngine_RaycastHit UStack_7c;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  UnityEngine_Collider *pUStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->chargeObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar4 = __this->chargeObj;
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(pUVar4,enable);
    return;
  }
  __this_02 = (LaserCannon *)func_0x00e899f0();
  if (cRam0141ca00 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar5;
    cRam0141ca00 = '\x01';
  }
  UStack_7c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_7c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_7c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_50 = 0.0;
  UStack_7c.m_Normal.y = 0.0;
  pUStack_3c = (UnityEngine_Transform *)0x0;
  UStack_8c.x = 0.0;
  UStack_8c.y = 0.0;
  auStack_a4._12_4_ = 0.0;
  auStack_a4._16_4_ = 0.0;
  fStack_40 = 0.0;
  fStack_80 = 0.0;
  UStack_8c.z = 0.0;
  fStack_90 = 0.0;
  UStack_7c.m_Point.x = 0.0;
  UStack_7c.m_Normal.z = UStack_7c.m_Point.y;
  UStack_7c.m_FaceID = (int)UStack_7c.m_Point.z;
  UStack_7c.m_Distance = UStack_7c.m_Normal.x;
  UStack_7c.m_UV.x = UStack_7c.m_Point.y;
  UStack_7c.m_UV.y = UStack_7c.m_Point.z;
  UStack_7c.m_Collider = (UnityEngine_Collider *)UStack_7c.m_Normal.x;
  fStack_4c = UStack_7c.m_Point.y;
  fStack_48 = UStack_7c.m_Point.z;
  pUStack_44 = (UnityEngine_Collider *)UStack_7c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar13._0_4_ = __this_02->startFireTime;
  auVar13._4_12_ = extraout_var;
  uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar13._0_8_,2,0x20);
  if (1.0 <= (float)uVar11) {
    EnableChargeEffect(__this_02,false,method_02);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this_02->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(__this_02->gunfireObj,true,(void *)0x0);
    }
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    method_03 = __this_02->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_ac,__this_02->gameCamera);
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    auVar15._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_b4,__this_02->gameCamera);
    auVar15._8_8_ = extraout_d1;
    auVar16._4_12_ = auVar15._4_12_;
    auVar16._0_4_ = pvStack_b0;
    uVar11 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uStack_bc = 0;
    pvStack_c0 = (void *)0x0;
    auVar17._0_8_ = FloatVectorSub(uVar11,auVar16._0_8_,2,0x20);
    auVar17._8_8_ = extraout_d1;
    uStack_b8 = 0;
    UnityEngine.Vector3::_ctor
              (auVar17._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_c0);
    if (method_03 == (UnityEngine_Camera *)0x0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_d8 + 0xc),auVar17._0_12_,method_03);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar12 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_d8,__this_02->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    UVar12 = UnityEngine.Vector3::op_Subtraction(&UStack_e4,UVar12,b,(void *)0x0);
    UStack_8c.z = UStack_e4.z;
    UStack_8c.x = UStack_e4.x;
    UStack_8c.y = UStack_e4.y;
    UnityEngine.Vector3::get_normalized(UVar12,&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar12 = UnityEngine.Transform::get_position(&UStack_fc,__this_02->cameraTransform);
    UVar12 = UnityEngine.Vector3::op_Multiply(auStack_108,UVar12,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_00;
    auVar18._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar12,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_ec;
    __this_00.m_Direction.y = (float)UStack_fc.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_50;
    __this_00.m_Origin.z = (float)(undefined4)uStack_110;
    __this_00.m_Direction.x = (float)uStack_110._4_4_;
    UVar12.y = (float)b_00.y;
    UVar12.x = (float)extraout_s3_02;
    UVar12.z = b_00.z;
    auVar18._12_4_ = extraout_s3_02;
    UnityEngine.Ray::_ctor(__this_00,auVar18._0_12_,UVar12,pvStack_e8);
    pUVar6 = pUStack_3c;
    fVar23 = fStack_40;
    fVar2 = fStack_48;
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_4c;
    ray.m_Origin.x = fStack_50;
    pUVar22 = pUStack_44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00e97f1c();
      auVar18._4_12_ = extraout_var_00;
      iVar7 = *(int *)puVar1;
    }
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar5 = 0x447a0000;
    hitInfo = &UStack_7c;
    uVar24 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar7 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar23;
    ray.m_Direction.x = (float)pUVar22;
    ray.m_Direction.z = (float)pUVar6;
    ray.m_Origin.z = fVar2;
    method_04 = pUVar22;
    bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar18._0_4_,0x447a0000,method_00)
    ;
    if (bVar3) {
      __this_01.m_Normal.z = fVar23;
      __this_01.m_Normal.y = (float)pUVar22;
      __this_01.m_FaceID = (int)pUVar6;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar24;
      __this_01.m_Point.y = (float)&UStack_7c;
      __this_01.m_Point.x = (float)&UStack_120;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_04);
    }
    else {
      if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_138 + 0xc),auVar18._0_4_,auVar18._4_4_,
                 auVar18._8_4_,__this_02->cameraTransform);
      UStack_120.m_UnityRuntimeReferenceData.instanceID = (int)fStack_124;
      UStack_120._0_8_ = auStack_138._12_8_;
    }
    (__this_02->aimTarget).z = (float)UStack_120.m_UnityRuntimeReferenceData.instanceID;
    (__this_02->aimTarget).x = (float)UStack_120.klass;
    (__this_02->aimTarget).y = (float)UStack_120.monitor;
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_138,pUVar6);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_01;
    UVar12 = UnityEngine.Vector3::op_Subtraction(&uStack_144,UVar12,b_01,(void *)0x0);
    fStack_90 = fStack_13c;
    auStack_a4._12_4_ = (float)uStack_144;
    auStack_a4._16_4_ = uStack_144._4_4_;
    UnityEngine.Vector3::get_normalized(UVar12,&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4cc,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar8;
    }
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar12 = UnityEngine.Transform::get_position(&UStack_15c,pUVar6);
    UVar19 = UnityEngine.Quaternion::LookRotation
                       (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,UVar12,(void *)0x0);
    rotation.x = UVar19.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar9 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar9,UVar19._0_12_,rotation,UStack_15c.klass);
    if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->laserObj = (UnityEngine_GameObject *)pUVar9;
      if (pUVar9 == (UnityEngine_Object *)0x0) goto LAB_000bd95a;
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        auVar20._0_12_ = UnityEngine.Transform::get_localScale(&UStack_178,pUVar6);
        auVar20._12_4_ = extraout_s3_04;
        (__this_02->laserStartScale).z = (float)UStack_178.m_UnityRuntimeReferenceData.instanceID;
        (__this_02->laserStartScale).x = (float)UStack_178.klass;
        (__this_02->laserStartScale).y = (float)UStack_178.monitor;
        if ((__this_02->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (__this_02->laserObj,*(void **)PTR_DAT_0127d254),
           pUVar10 != (UnityEngine_SpriteRenderer *)0x0)) {
          pUVar10[3].monitor = UStack_15c.m_UnityRuntimeReferenceData.cachedPtr;
          pUVar10[3].m_UnityRuntimeReferenceData.instanceID = iStack_14c;
          pUVar10[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_148;
          pUVar10[4].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->flySpeed;
          pUVar10[4].monitor = (void *)0x0;
          pUVar10[4].klass = (void *)__this_02->hitForce;
          pUVar10[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          auVar21._4_12_ = auVar20._4_12_;
          auVar21._0_4_ = __this_02->damage;
          uVar11 = FPToFixed(auVar21._0_8_,0,0,3,0x20);
          uVar11 = FixedToFP(uVar11,0,0,0,0x20);
          pUVar10[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar11;
          pUVar10[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_04 != (GameApp *)0x0) &&
             (__this_05 = GameApp::GetUserState(__this_04,(void *)0x0),
             __this_05 != (UserState *)0x0)) {
            iVar7 = UserState::GetWeaponBagIndex(__this_05,(Weapon *)__this_02,(void *)0x0);
            *(char *)&pUVar10[3].klass = (char)iVar7;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_02->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(__this_02,true,method_02);
    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_02->player != (Player *)0x0) &&
       (pUVar6 = Player::GetTransform(__this_02->player,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      auVar14._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,pUVar6);
      auVar14._12_4_ = extraout_s3;
      if (__this_02->player != (Player *)0x0) {
        fStack_80 = (float)Player::GetUserID(__this_02->player,(void *)0x0);
        System.Int32::ToString((int)&fStack_80,(void *)0x0);
        if (__this_03 != (AudioManager *)0x0) {
          AudioManager::PlaySoundSingleAt
                    (__this_03,*(System_String **)PTR_DAT_0127d4c8,auVar14._0_12_,
                     (System_String *)auStack_a4._0_4_,(void *)auStack_a4._4_4_);
          Charge(__this_02,method_01);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  __this_02->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000bd95a:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x2c) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}
