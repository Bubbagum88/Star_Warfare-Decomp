// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserCannon__CreateTrajectory (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb8f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::CreateTrajectory(LaserCannon *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  AudioManager *pAVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  LaserCannon *__this_02;
  undefined4 extraout_r0_00;
  void *method_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  GameApp *__this_03;
  UserState *__this_04;
  float extraout_r0_01;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  uint extraout_r3;
  UnityEngine_Camera *method_05;
  undefined8 uVar12;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  float extraout_s3_00;
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar18 [16];
  undefined8 extraout_d1;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar22 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar23;
  undefined4 extraout_s3_06;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Collider *pUVar26;
  float fVar27;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar28;
  UnityEngine_Collider *method_06;
  UnityEngine_Transform UStack_290;
  UnityEngine_Transform UStack_274;
  int iStack_264;
  void *pvStack_260;
  undefined8 uStack_25c;
  float fStack_254;
  undefined1 auStack_250 [20];
  float fStack_23c;
  UnityEngine_Transform UStack_238;
  undefined8 uStack_228;
  undefined1 auStack_220 [12];
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  void *pvStack_200;
  UnityEngine_Vector3 UStack_1fc;
  undefined1 auStack_1f0 [24];
  void *pvStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [4];
  void *pvStack_1c8;
  undefined1 auStack_1c4 [8];
  undefined1 auStack_1bc [20];
  float fStack_1a8;
  UnityEngine_Vector3 UStack_1a4;
  float fStack_198;
  UnityEngine_RaycastHit UStack_194;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  UnityEngine_Collider *pUStack_15c;
  float fStack_158;
  UnityEngine_Transform *pUStack_154;
  UnityEngine_Vector2 UStack_f8;
  UnityEngine_Transform *pUStack_f0;
  undefined1 auStack_ec [16];
  UnityEngine_Transform UStack_dc;
  UnityEngine_Transform UStack_c4;
  UnityEngine_Transform UStack_a8;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [28];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [16];
  void *pvStack_44;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (cRam0141c9fc == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800002b3);
    *(undefined4 *)PTR_DAT_0127d254 = uVar4;
    uVar4 = func_0x00e8f1d0(0x61d);
    *(undefined4 *)PTR_DAT_0127d4c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x61e);
    *(undefined4 *)PTR_DAT_0127d4cc = uVar4;
    cRam0141c9fc = '\x01';
  }
  UStack_30.klass = (void *)0x0;
  UStack_30.monitor = (void *)0x0;
  auStack_3c._0_4_ = (void *)0x0;
  auStack_3c._4_4_ = (void *)0x0;
  UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_30.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_3c._8_4_ = 0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar14._0_4_ = __this->startFireTime;
  auVar14._4_12_ = extraout_var;
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar14._0_8_,2,0x20);
  if (1.0 <= (float)uVar12) {
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000bd33a;
      UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
    }
    if ((__this->player == (Player *)0x0) ||
       (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UVar13 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_54,pUVar6);
    UStack_30.m_UnityRuntimeReferenceData.instanceID = auStack_54._8_4_;
    UStack_30.klass = (void *)auStack_54._0_4_;
    UStack_30.monitor = (void *)auStack_54._4_4_;
    UnityEngine.Vector3::get_normalized(UVar13,auStack_60);
    if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000bd33a;
    pUVar6 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (((__this->player == (Player *)0x0) ||
        (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar7 == (UnityEngine_Transform *)0x0)) ||
       (UVar23 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)(auStack_7c + 0xc),pUVar7),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UnityEngine.Transform::set_rotation(pUVar6,UVar23,(void *)auStack_7c._12_4_);
    if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000bd33a;
    pUVar6 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_000bd33a;
    Player::get_AngleV(__this->player,(void *)0x0);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UVar13 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_7c,pUVar7);
    UVar13 = UnityEngine.Vector3::op_UnaryNegation(auStack_88,UVar13,(void *)0x0);
    axis.z = extraout_s3_00;
    axis.x = UVar13.y;
    axis.y = UVar13.z;
    UnityEngine.Quaternion::AngleAxis(auStack_98,UVar13.x,axis,(void *)0x0);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UVar16 = UnityEngine.Transform::get_rotation(&UStack_a8,pUVar7);
    UVar23.y = (float)extraout_s5;
    UVar23.x = (float)extraout_s4;
    UVar23.z = (float)extraout_s6;
    UVar23.w = extraout_s7;
    UVar23 = UnityEngine.Quaternion::op_Multiply
                       (&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,UVar16,UVar23,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000bd33a;
    UnityEngine.Transform::set_rotation
              (pUVar6,UVar23,UStack_c4.m_UnityRuntimeReferenceData.cachedPtr);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UVar13 = UnityEngine.Transform::get_forward(&UStack_c4,pUVar6);
    auStack_3c._8_4_ = UStack_c4.m_UnityRuntimeReferenceData.instanceID;
    auStack_3c._0_4_ = UStack_c4.klass;
    auStack_3c._4_4_ = UStack_c4.monitor;
    UnityEngine.Vector3::get_normalized(UVar13,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar9 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4cc,(void *)0x0);
    pUVar10 = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar10 = pUVar9;
    }
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd33a;
    UVar13 = UnityEngine.Transform::get_position(&UStack_dc,pUVar6);
    UVar23 = UnityEngine.Quaternion::LookRotation(auStack_ec,UVar13,(void *)0x0);
    UVar16.x = UVar23.w;
    UVar16.y = (float)extraout_s4_00;
    UVar16.w = (float)extraout_s6_00;
    UVar16.z = (float)extraout_s5_00;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar10,UVar23._0_12_,UVar16,UStack_dc.klass);
    if ((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_000bd33e;
    __this->laserObj = (UnityEngine_GameObject *)pUVar10;
    if (pUVar10 != (UnityEngine_Object *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_f8,pUVar6);
        (__this->laserStartScale).z = (float)pUStack_f0;
        (__this->laserStartScale).x = UStack_f8.x;
        (__this->laserStartScale).y = UStack_f8.y;
        if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (__this->laserObj,*(void **)PTR_DAT_0127d254),
           pUVar11 != (UnityEngine_SpriteRenderer *)0x0)) {
          *(undefined1 *)&pUVar11[2].monitor = 0;
          return;
        }
      }
      goto LAB_000bd33a;
    }
  }
  else {
    EnableChargeEffect(__this,true,method_03);
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      auVar15._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_54 + 0xc),pUVar6);
      auVar15._12_4_ = extraout_s3;
      if (__this->player != (Player *)0x0) {
        UStack_30.m_UnityRuntimeReferenceData.cachedPtr =
             (void *)Player::GetUserID(__this->player,(void *)0x0);
        System.Int32::ToString((int)&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        if (pAVar5 != (AudioManager *)0x0) {
          AudioManager::PlaySoundSingleAt
                    (pAVar5,*(System_String **)PTR_DAT_0127d4c8,auVar15._0_12_,
                     (System_String *)auStack_54._12_4_,pvStack_44);
          Charge(__this,method_01);
          return;
        }
      }
    }
LAB_000bd33a:
    func_0x00e899f0();
LAB_000bd33e:
    __this->laserObj = (UnityEngine_GameObject *)0x0;
  }
  uVar12 = func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)uVar12 + 0x128),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  iVar8 = *(int *)((int)uVar12 + 0x128);
  if (iVar8 != 0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar8,(int)((ulonglong)uVar12 >> 0x20) == 1);
    return;
  }
  __this_02 = (LaserCannon *)func_0x00e899f0();
  if (cRam0141ca00 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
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
  UStack_194.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_194.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_194.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_168 = 0.0;
  UStack_194.m_Normal.y = 0.0;
  pUStack_154 = (UnityEngine_Transform *)0x0;
  UStack_1a4.x = 0.0;
  UStack_1a4.y = 0.0;
  auStack_1bc._12_4_ = 0.0;
  auStack_1bc._16_4_ = 0.0;
  fStack_158 = 0.0;
  fStack_198 = 0.0;
  UStack_1a4.z = 0.0;
  fStack_1a8 = 0.0;
  UStack_194.m_Point.x = 0.0;
  UStack_194.m_Normal.z = UStack_194.m_Point.y;
  UStack_194.m_FaceID = (int)UStack_194.m_Point.z;
  UStack_194.m_Distance = UStack_194.m_Normal.x;
  UStack_194.m_UV.x = UStack_194.m_Point.y;
  UStack_194.m_UV.y = UStack_194.m_Point.z;
  UStack_194.m_Collider = (UnityEngine_Collider *)UStack_194.m_Normal.x;
  fStack_164 = UStack_194.m_Point.y;
  fStack_160 = UStack_194.m_Point.z;
  pUStack_15c = (UnityEngine_Collider *)UStack_194.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar17._0_4_ = __this_02->startFireTime;
  auVar17._4_12_ = extraout_var_00;
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar17._0_8_,2,0x20);
  if (1.0 <= (float)uVar12) {
    EnableChargeEffect(__this_02,false,method_04);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this_02->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000bd950;
      UnityEngine.GameObject::SetActiveRecursively(__this_02->gunfireObj,true,(void *)0x0);
    }
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    method_05 = __this_02->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_1c4,__this_02->gameCamera);
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000bd950;
    auVar19._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_1cc,__this_02->gameCamera);
    auVar19._8_8_ = extraout_d1;
    auVar20._4_12_ = auVar19._4_12_;
    auVar20._0_4_ = pvStack_1c8;
    uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uStack_1d4 = 0;
    pvStack_1d8 = (void *)0x0;
    auVar21._0_8_ = FloatVectorSub(uVar12,auVar20._0_8_,2,0x20);
    auVar21._8_8_ = extraout_d1;
    uStack_1d0 = 0;
    UnityEngine.Vector3::_ctor
              (auVar21._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_1d8);
    if (method_05 == (UnityEngine_Camera *)0x0) goto LAB_000bd950;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_1f0 + 0xc),auVar21._0_12_,method_05);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar13 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_1f0,__this_02->cameraTransform);
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_02;
    b.z = extraout_s5_01;
    UVar13 = UnityEngine.Vector3::op_Subtraction(&UStack_1fc,UVar13,b,(void *)0x0);
    UStack_1a4.z = UStack_1fc.z;
    UStack_1a4.x = UStack_1fc.x;
    UStack_1a4.y = UStack_1fc.y;
    UnityEngine.Vector3::get_normalized(UVar13,&UStack_214.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
    UVar13 = UnityEngine.Transform::get_position(&UStack_214,__this_02->cameraTransform);
    UVar13 = UnityEngine.Vector3::op_Multiply(auStack_220,UVar13,d,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_03;
    b_00.z = extraout_s5_02;
    auVar22._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_238.m_UnityRuntimeReferenceData.cachedPtr,UVar13,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_204;
    __this_00.m_Direction.y = (float)UStack_214.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_238.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_168;
    __this_00.m_Origin.z = (float)(undefined4)uStack_228;
    __this_00.m_Direction.x = (float)uStack_228._4_4_;
    UVar13.y = (float)b_00.y;
    UVar13.x = (float)extraout_s3_04;
    UVar13.z = b_00.z;
    auVar22._12_4_ = extraout_s3_04;
    UnityEngine.Ray::_ctor(__this_00,auVar22._0_12_,UVar13,pvStack_200);
    pUVar6 = pUStack_154;
    fVar27 = fStack_158;
    fVar2 = fStack_160;
    puVar1 = PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_164;
    ray.m_Origin.x = fStack_168;
    pUVar26 = pUStack_15c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      auVar22._0_4_ = func_0x00e97f1c();
      auVar22._4_12_ = extraout_var_01;
      iVar8 = *(int *)puVar1;
    }
    iVar8 = *(int *)(iVar8 + 0x50);
    uVar4 = 0x447a0000;
    hitInfo = &UStack_194;
    uVar28 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar27;
    ray.m_Direction.x = (float)pUVar26;
    ray.m_Direction.z = (float)pUVar6;
    ray.m_Origin.z = fVar2;
    method_06 = pUVar26;
    bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar22._0_4_,0x447a0000,method_00)
    ;
    if (bVar3) {
      __this_01.m_Normal.z = fVar27;
      __this_01.m_Normal.y = (float)pUVar26;
      __this_01.m_FaceID = (int)pUVar6;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar28;
      __this_01.m_Point.y = (float)&UStack_194;
      __this_01.m_Point.x = (float)&UStack_238;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_06);
    }
    else {
      if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000bd950;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_250 + 0xc),auVar22._0_4_,auVar22._4_4_,
                 auVar22._8_4_,__this_02->cameraTransform);
      UStack_238.m_UnityRuntimeReferenceData.instanceID = (int)fStack_23c;
      UStack_238._0_8_ = auStack_250._12_8_;
    }
    (__this_02->aimTarget).z = (float)UStack_238.m_UnityRuntimeReferenceData.instanceID;
    (__this_02->aimTarget).x = (float)UStack_238.klass;
    (__this_02->aimTarget).y = (float)UStack_238.monitor;
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_250,pUVar6);
    b_01.y = (float)extraout_s4_03;
    b_01.x = (float)extraout_s3_05;
    b_01.z = extraout_s5_03;
    UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_25c,UVar13,b_01,(void *)0x0);
    fStack_1a8 = fStack_254;
    auStack_1bc._12_4_ = (float)uStack_25c;
    auStack_1bc._16_4_ = uStack_25c._4_4_;
    UnityEngine.Vector3::get_normalized(UVar13,&UStack_274.m_UnityRuntimeReferenceData.cachedPtr);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar9 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4cc,(void *)0x0);
    pUVar10 = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar10 = pUVar9;
    }
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000bd950;
    UVar13 = UnityEngine.Transform::get_position(&UStack_274,pUVar6);
    UVar23 = UnityEngine.Quaternion::LookRotation
                       (&UStack_290.m_UnityRuntimeReferenceData.cachedPtr,UVar13,(void *)0x0);
    rotation.x = UVar23.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6_01;
    rotation.z = (float)extraout_s5_04;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar10,UVar23._0_12_,rotation,UStack_274.klass);
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->laserObj = (UnityEngine_GameObject *)pUVar10;
      if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000bd95a;
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        auVar24._0_12_ = UnityEngine.Transform::get_localScale(&UStack_290,pUVar6);
        auVar24._12_4_ = extraout_s3_06;
        (__this_02->laserStartScale).z = (float)UStack_290.m_UnityRuntimeReferenceData.instanceID;
        (__this_02->laserStartScale).x = (float)UStack_290.klass;
        (__this_02->laserStartScale).y = (float)UStack_290.monitor;
        if ((__this_02->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (__this_02->laserObj,*(void **)PTR_DAT_0127d254),
           pUVar11 != (UnityEngine_SpriteRenderer *)0x0)) {
          pUVar11[3].monitor = UStack_274.m_UnityRuntimeReferenceData.cachedPtr;
          pUVar11[3].m_UnityRuntimeReferenceData.instanceID = iStack_264;
          pUVar11[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_260;
          pUVar11[4].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->flySpeed;
          pUVar11[4].monitor = (void *)0x0;
          pUVar11[4].klass = (void *)__this_02->hitForce;
          pUVar11[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
          puVar1 = PTR_DAT_0127cb14;
          auVar25._4_12_ = auVar24._4_12_;
          auVar25._0_4_ = __this_02->damage;
          uVar12 = FPToFixed(auVar25._0_8_,0,0,3,0x20);
          uVar12 = FixedToFP(uVar12,0,0,0,0x20);
          pUVar11[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar12;
          pUVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_03 != (GameApp *)0x0) &&
             (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0),
             __this_04 != (UserState *)0x0)) {
            iVar8 = UserState::GetWeaponBagIndex(__this_04,(Weapon *)__this_02,(void *)0x0);
            *(char *)&pUVar11[3].klass = (char)iVar8;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_02->lastAttackTime = extraout_r0_01;
            Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
            return;
          }
        }
      }
      goto LAB_000bd950;
    }
  }
  else {
    EnableChargeEffect(__this_02,true,method_04);
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_02->player != (Player *)0x0) &&
       (pUVar6 = Player::GetTransform(__this_02->player,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      auVar18._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1bc,pUVar6);
      auVar18._12_4_ = extraout_s3_01;
      if (__this_02->player != (Player *)0x0) {
        fStack_198 = (float)Player::GetUserID(__this_02->player,(void *)0x0);
        System.Int32::ToString((int)&fStack_198,(void *)0x0);
        if (pAVar5 != (AudioManager *)0x0) {
          AudioManager::PlaySoundSingleAt
                    (pAVar5,*(System_String **)PTR_DAT_0127d4c8,auVar18._0_12_,
                     (System_String *)auStack_1bc._0_4_,(void *)auStack_1bc._4_4_);
          Charge(__this_02,method_02);
          return;
        }
      }
    }
LAB_000bd950:
    func_0x00e899f0();
  }
  __this_02->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000bd95a:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 0x2c) = (int)((ulonglong)uVar12 >> 0x20);
  return;
}
