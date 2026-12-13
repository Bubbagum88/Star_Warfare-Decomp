// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserCannon__Attack (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb9380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Attack(LaserCannon *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  AudioManager *__this_02;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  void *method_00;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  GameApp *__this_03;
  UserState *__this_04;
  float extraout_r0_00;
  void *method_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_Camera *method_03;
  undefined8 uVar10;
  UnityEngine_Vector3 UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined8 extraout_d1;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s3_04;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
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
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Collider *pUVar21;
  float fVar22;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar23;
  UnityEngine_Collider *method_04;
  UnityEngine_Transform UStack_168;
  UnityEngine_Transform UStack_14c;
  int iStack_13c;
  void *pvStack_138;
  undefined8 uStack_134;
  float fStack_12c;
  undefined1 auStack_128 [20];
  float fStack_114;
  UnityEngine_Transform UStack_110;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  undefined4 uStack_dc;
  void *pvStack_d8;
  UnityEngine_Vector3 UStack_d4;
  undefined1 auStack_c8 [24];
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [20];
  float fStack_80;
  UnityEngine_Vector3 UStack_7c;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  float fStack_30;
  UnityEngine_Transform *pUStack_2c;
  
  if (cRam0141ca00 == '\0') {
    uVar4 = func_0x00e8e7f8(deltaTime,0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar4;
    uVar4 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar4;
    cRam0141ca00 = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pUStack_2c = (UnityEngine_Transform *)0x0;
  UStack_7c.x = 0.0;
  UStack_7c.y = 0.0;
  auStack_94._12_4_ = 0.0;
  auStack_94._16_4_ = 0.0;
  fStack_30 = 0.0;
  fStack_70 = 0.0;
  UStack_7c.z = 0.0;
  fStack_80 = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  fStack_38 = UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar12._0_4_ = __this->startFireTime;
  auVar12._4_12_ = extraout_var;
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar12._0_8_,2,0x20);
  if (1.0 <= (float)uVar10) {
    EnableChargeEffect(__this,false,method_02);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
    }
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    method_03 = __this->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    auVar14._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_a4,__this->gameCamera);
    auVar14._8_8_ = extraout_d1;
    auVar15._4_12_ = auVar14._4_12_;
    auVar15._0_4_ = pvStack_a0;
    uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uStack_ac = 0;
    pvStack_b0 = (void *)0x0;
    auVar16._0_8_ = FloatVectorSub(uVar10,auVar15._0_8_,2,0x20);
    auVar16._8_8_ = extraout_d1;
    uStack_a8 = 0;
    UnityEngine.Vector3::_ctor
              (auVar16._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b0);
    if (method_03 == (UnityEngine_Camera *)0x0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar16._0_12_,method_03);
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar11 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_c8,__this->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    UVar11 = UnityEngine.Vector3::op_Subtraction(&UStack_d4,UVar11,b,(void *)0x0);
    UStack_7c.z = UStack_d4.z;
    UStack_7c.x = UStack_d4.x;
    UStack_7c.y = UStack_d4.y;
    UnityEngine.Vector3::get_normalized(UVar11,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar11 = UnityEngine.Transform::get_position(&UStack_ec,__this->cameraTransform);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar11,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_00;
    auVar17._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_110.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_dc;
    __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_40;
    __this_00.m_Origin.z = (float)(undefined4)uStack_100;
    __this_00.m_Direction.x = (float)uStack_100._4_4_;
    UVar11.y = (float)b_00.y;
    UVar11.x = (float)extraout_s3_02;
    UVar11.z = b_00.z;
    auVar17._12_4_ = extraout_s3_02;
    UnityEngine.Ray::_ctor(__this_00,auVar17._0_12_,UVar11,pvStack_d8);
    pUVar5 = pUStack_2c;
    fVar22 = fStack_30;
    fVar2 = fStack_38;
    puVar1 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_3c;
    ray.m_Origin.x = fStack_40;
    pUVar21 = pUStack_34;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      auVar17._0_4_ = func_0x00e97f1c();
      auVar17._4_12_ = extraout_var_00;
      iVar6 = *(int *)puVar1;
    }
    iVar6 = *(int *)(iVar6 + 0x50);
    uVar4 = 0x447a0000;
    hitInfo = &UStack_6c;
    uVar23 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar22;
    ray.m_Direction.x = (float)pUVar21;
    ray.m_Direction.z = (float)pUVar5;
    ray.m_Origin.z = fVar2;
    method_04 = pUVar21;
    bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar17._0_4_,0x447a0000,method_00)
    ;
    if (bVar3) {
      __this_01.m_Normal.z = fVar22;
      __this_01.m_Normal.y = (float)pUVar21;
      __this_01.m_FaceID = (int)pUVar5;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
      __this_01.m_Point.y = (float)&UStack_6c;
      __this_01.m_Point.x = (float)&UStack_110;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_04);
    }
    else {
      if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_128 + 0xc),auVar17._0_4_,auVar17._4_4_,
                 auVar17._8_4_,__this->cameraTransform);
      UStack_110.m_UnityRuntimeReferenceData.instanceID = (int)fStack_114;
      UStack_110._0_8_ = auStack_128._12_8_;
    }
    (__this->aimTarget).z = (float)UStack_110.m_UnityRuntimeReferenceData.instanceID;
    (__this->aimTarget).x = (float)UStack_110.klass;
    (__this->aimTarget).y = (float)UStack_110.monitor;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar11 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar5);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_01;
    UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_134,UVar11,b_01,(void *)0x0);
    fStack_80 = fStack_12c;
    auStack_94._12_4_ = (float)uStack_134;
    auStack_94._16_4_ = uStack_134._4_4_;
    UnityEngine.Vector3::get_normalized(UVar11,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4cc,(void *)0x0);
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar7;
    }
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar11 = UnityEngine.Transform::get_position(&UStack_14c,pUVar5);
    UVar18 = UnityEngine.Quaternion::LookRotation
                       (&UStack_168.m_UnityRuntimeReferenceData.cachedPtr,UVar11,(void *)0x0);
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar8,UVar18._0_12_,rotation,UStack_14c.klass);
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      __this->laserObj = (UnityEngine_GameObject *)pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_000bd95a;
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        auVar19._0_12_ = UnityEngine.Transform::get_localScale(&UStack_168,pUVar5);
        auVar19._12_4_ = extraout_s3_04;
        (__this->laserStartScale).z = (float)UStack_168.m_UnityRuntimeReferenceData.instanceID;
        (__this->laserStartScale).x = (float)UStack_168.klass;
        (__this->laserStartScale).y = (float)UStack_168.monitor;
        if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               (__this->laserObj,*(void **)PTR_DAT_0127d254),
           pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
          pUVar9[3].monitor = UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
          pUVar9[3].m_UnityRuntimeReferenceData.instanceID = iStack_13c;
          pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_138;
          pUVar9[4].m_UnityRuntimeReferenceData.instanceID = (int)__this->flySpeed;
          pUVar9[4].monitor = (void *)0x0;
          pUVar9[4].klass = (void *)__this->hitForce;
          pUVar9[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          auVar20._4_12_ = auVar19._4_12_;
          auVar20._0_4_ = __this->damage;
          uVar10 = FPToFixed(auVar20._0_8_,0,0,3,0x20);
          uVar10 = FixedToFP(uVar10,0,0,0,0x20);
          pUVar9[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar10;
          pUVar9[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_03 != (GameApp *)0x0) &&
             (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0),
             __this_04 != (UserState *)0x0)) {
            iVar6 = UserState::GetWeaponBagIndex(__this_04,(Weapon *)__this,(void *)0x0);
            *(char *)&pUVar9[3].klass = (char)iVar6;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(__this,true,method_02);
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      auVar13._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_94,pUVar5);
      auVar13._12_4_ = extraout_s3;
      if (__this->player != (Player *)0x0) {
        fStack_70 = (float)Player::GetUserID(__this->player,(void *)0x0);
        System.Int32::ToString((int)&fStack_70,(void *)0x0);
        if (__this_02 != (AudioManager *)0x0) {
          AudioManager::PlaySoundSingleAt
                    (__this_02,*(System_String **)PTR_DAT_0127d4c8,auVar13._0_12_,
                     (System_String *)auStack_94._0_4_,(void *)auStack_94._4_4_);
          Charge(__this,method_01);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  __this->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000bd95a:
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 0x2c) = (int)((ulonglong)uVar10 >> 0x20);
  return;
}
