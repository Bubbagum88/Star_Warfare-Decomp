// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SnowGun__CreateTrajectory (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd32e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::CreateTrajectory(SnowGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  SnowGun *extraout_r0_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  int iVar9;
  SnowGun *__this_02;
  void *method_00;
  GameApp *__this_03;
  UserState *__this_04;
  float extraout_r0_01;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  SnowGun *unaff_r6;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  float extraout_s3;
  UnityEngine_Quaternion UVar12;
  undefined8 extraout_d1;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_03;
  undefined1 auVar17 [16];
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
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  UnityEngine_Collider *pUVar19;
  float fVar20;
  float fVar21;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar22;
  void *method_03;
  undefined1 auStack_264 [16];
  UnityEngine_Transform UStack_254;
  int iStack_244;
  void *pvStack_240;
  UnityEngine_ReferenceData UStack_23c;
  float fStack_234;
  undefined1 auStack_230 [20];
  float fStack_21c;
  UnityEngine_Transform UStack_218;
  undefined8 uStack_208;
  undefined1 auStack_200 [12];
  UnityEngine_Transform UStack_1f4;
  undefined4 uStack_1e4;
  void *pvStack_1e0;
  undefined8 uStack_1dc;
  float fStack_1d4;
  undefined1 auStack_1d0 [16];
  SnowGun *pSStack_1c0;
  void *pvStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [4];
  void *pvStack_1a8;
  undefined1 auStack_1a4 [8];
  UnityEngine_ReferenceData UStack_19c;
  float fStack_194;
  undefined8 uStack_190;
  float fStack_188;
  UnityEngine_RaycastHit UStack_184;
  float fStack_158;
  float fStack_154;
  void *pvStack_150;
  UnityEngine_Collider *pUStack_14c;
  float fStack_148;
  float fStack_144;
  UnityEngine_Transform UStack_e8;
  SnowGun *pSStack_d4;
  UnityEngine_Transform UStack_cc;
  SnowGun *pSStack_bc;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  int iStack_24;
  
  if (cRam0141cb98 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar3;
    uVar3 = func_0x00e8f1d0(0x638);
    method = PTR_DAT_0127d5c4;
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar3;
    cRam0141cb98 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  iStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
      goto LAB_000d7386;
    }
LAB_000d7620:
    func_0x00e899f0();
LAB_000d7624:
    __this->laserObj = (UnityEngine_GameObject *)0x0;
  }
  else {
LAB_000d7386:
    if ((__this->player == (Player *)0x0) ||
       (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar4);
    iStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar10,auStack_50);
    if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000d7620;
    pUVar4 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (((__this->player == (Player *)0x0) ||
        (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       (UVar11 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar5),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UnityEngine.Transform::set_rotation(pUVar4,UVar11,(void *)auStack_6c._12_4_);
    if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000d7620;
    pUVar4 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_000d7620;
    Player::get_AngleV(__this->player,(void *)0x0);
    unaff_r6 = extraout_r0_00;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_6c,pUVar5);
    UVar10 = UnityEngine.Vector3::op_UnaryNegation(auStack_78,UVar10,(void *)0x0);
    axis.z = extraout_s3;
    axis.x = UVar10.y;
    axis.y = UVar10.z;
    UnityEngine.Quaternion::AngleAxis(auStack_88,UVar10.x,axis,(void *)0x0);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar12 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar5);
    UVar11.y = (float)extraout_s5;
    UVar11.x = (float)extraout_s4;
    UVar11.z = (float)extraout_s6;
    UVar11.w = extraout_s7;
    UVar11 = UnityEngine.Quaternion::op_Multiply
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar12,UVar11,(void *)0x0);
    unaff_r6 = UStack_98.klass;
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000d7620;
    UnityEngine.Transform::set_rotation
              (pUVar4,UVar11,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar4);
    auStack_38._8_4_ = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
    auStack_38._0_4_ = UStack_b4.klass;
    auStack_38._4_4_ = UStack_b4.monitor;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    unaff_r6 = pSStack_bc;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_position(&UStack_cc,pUVar4);
    UVar11 = UnityEngine.Quaternion::LookRotation
                       (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar10,(void *)0x0);
    UVar12.x = UVar11.w;
    UVar12.y = (float)extraout_s4_00;
    UVar12.w = (float)extraout_s6_00;
    UVar12.z = (float)extraout_s5_00;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,UVar12,UStack_cc.klass);
    unaff_r6 = pSStack_d4;
    if ((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_000d7624;
    __this->laserObj = (UnityEngine_GameObject *)pUVar7;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale(&UStack_e8,pUVar4);
        (__this->laserStartScale).z = (float)UStack_e8.m_UnityRuntimeReferenceData.instanceID;
        (__this->laserStartScale).x = (float)UStack_e8.klass;
        (__this->laserStartScale).y = (float)UStack_e8.monitor;
        if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               (__this->laserObj,*(void **)PTR_DAT_0127d554),
           pUVar8 != (UnityEngine_SpriteRenderer *)0x0)) {
          *(undefined1 *)&pUVar8[2].monitor = 0;
          return;
        }
      }
      goto LAB_000d7620;
    }
  }
  uVar18 = func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)uVar18 + 0x128),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar9 = *(int *)((int)uVar18 + 0x128);
  if (iVar9 != 0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar9,(int)((ulonglong)uVar18 >> 0x20) == 1);
    return;
  }
  __this_02 = (SnowGun *)func_0x00e899f0();
  if (cRam0141cb9c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar3;
    uVar3 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar3;
    cRam0141cb9c = '\x01';
  }
  UStack_184.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_184.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_184.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_158 = 0.0;
  UStack_184.m_Normal.y = 0.0;
  fStack_144 = 0.0;
  uStack_190._0_4_ = 0.0;
  uStack_190._4_4_ = 0.0;
  UStack_19c.instanceID = 0;
  UStack_19c.cachedPtr = (void *)0x0;
  fStack_148 = 0.0;
  fStack_188 = 0.0;
  fStack_194 = 0.0;
  UStack_184.m_Point.x = 0.0;
  UStack_184.m_Normal.z = UStack_184.m_Point.y;
  UStack_184.m_FaceID = (int)UStack_184.m_Point.z;
  UStack_184.m_Distance = UStack_184.m_Normal.x;
  UStack_184.m_UV.x = UStack_184.m_Point.y;
  UStack_184.m_UV.y = UStack_184.m_Point.z;
  UStack_184.m_Collider = (UnityEngine_Collider *)UStack_184.m_Normal.x;
  fStack_154 = UStack_184.m_Point.y;
  pvStack_150 = (void *)UStack_184.m_Point.z;
  pUStack_14c = (UnityEngine_Collider *)UStack_184.m_Normal.x;
  EnableChargeEffect(__this_02,false,&UStack_184);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->gunfireObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this_02->gunfireObj,true,(void *)0x0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    method_02 = __this_02->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_1a4,__this_02->gameCamera);
    unaff_r6 = (SnowGun *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    auVar13._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_1ac,__this_02->gameCamera);
    auVar13._8_8_ = extraout_d1;
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = pvStack_1a8;
    uVar18 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_1b4 = 0;
    pvStack_1b8 = (void *)0x0;
    auVar15._0_8_ = FloatVectorSub(uVar18,auVar14._0_8_,2,0x20);
    auVar15._8_8_ = extraout_d1;
    uStack_1b0 = 0;
    UnityEngine.Vector3::_ctor
              (auVar15._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_1b8);
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_1d0 + 0xc),auVar15._0_12_,method_02);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_1d0,__this_02->cameraTransform);
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_1dc,UVar10,b,(void *)0x0);
    fStack_188 = fStack_1d4;
    uStack_190._0_4_ = (float)uStack_1dc;
    uStack_190._4_4_ = uStack_1dc._4_4_;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_r6 = pSStack_1c0;
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_1f4,__this_02->cameraTransform);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_200,UVar10,d,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_02;
    auVar16._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_218.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_1e4;
    __this_00.m_Direction.y = (float)UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_218.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_158;
    __this_00.m_Origin.z = (float)(undefined4)uStack_208;
    __this_00.m_Direction.x = (float)uStack_208._4_4_;
    UVar10.y = (float)b_00.y;
    UVar10.x = (float)extraout_s3_02;
    UVar10.z = b_00.z;
    auVar16._12_4_ = extraout_s3_02;
    UnityEngine.Ray::_ctor(__this_00,auVar16._0_12_,UVar10,pvStack_1e0);
    fVar21 = fStack_144;
    fVar20 = fStack_148;
    pUVar19 = pUStack_14c;
    puVar1 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_154;
    ray.m_Origin.x = fStack_158;
    method_03 = pvStack_150;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      auVar16._0_4_ = func_0x00e97f1c();
      auVar16._4_12_ = extraout_var;
      iVar9 = *(int *)puVar1;
    }
    iVar9 = *(int *)(iVar9 + 0x50);
    uVar3 = 0x41200000;
    hitInfo = &UStack_184;
    uVar22 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar20;
    ray.m_Direction.x = (float)pUVar19;
    ray.m_Direction.z = fVar21;
    ray.m_Origin.z = (float)method_03;
    bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar16._0_4_,0x41200000,method_00)
    ;
    unaff_r6 = __this_02;
    if (bVar2) {
      __this_01.m_Normal.z = fVar20;
      __this_01.m_Normal.y = (float)pUVar19;
      __this_01.m_FaceID = (int)fVar21;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar3;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar22;
      __this_01.m_Point.y = (float)&UStack_184;
      __this_01.m_Point.x = (float)&UStack_218;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_03);
    }
    else {
      if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_230 + 0xc),auVar16._0_4_,auVar16._4_4_,
                 auVar16._8_4_,__this_02->cameraTransform);
      UStack_218.m_UnityRuntimeReferenceData.instanceID = (int)fStack_21c;
      UStack_218._0_8_ = auStack_230._12_8_;
    }
    (__this_02->aimTarget).z = (float)UStack_218.m_UnityRuntimeReferenceData.instanceID;
    (__this_02->aimTarget).x = (float)UStack_218.klass;
    (__this_02->aimTarget).y = (float)UStack_218.monitor;
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_230,pUVar4);
    b_01.y = (float)extraout_s4_03;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_03;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_23c,UVar10,b_01,(void *)0x0);
    fStack_194 = fStack_234;
    UStack_19c = UStack_23c;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_254.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_254,pUVar4);
    UVar11 = UnityEngine.Quaternion::LookRotation(auStack_264,UVar10,(void *)0x0);
    rotation.x = UVar11.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6_01;
    rotation.z = (float)extraout_s5_04;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,rotation,UStack_254.klass);
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->laserObj = (UnityEngine_GameObject *)pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000d7b56;
      pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127d554);
      if (pUVar8 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar8[3].monitor = UStack_254.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar8[3].m_UnityRuntimeReferenceData.instanceID = iStack_244;
        pUVar8[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_240;
        pUVar8[4].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->flySpeed;
        pUVar8[4].monitor = (void *)0x0;
        pUVar8[4].klass = (void *)__this_02->hitForce;
        pUVar8[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        auVar17._4_12_ = UVar11._4_12_;
        auVar17._0_4_ = __this_02->damage;
        uVar18 = FPToFixed(auVar17._0_8_,0,0,3,0x20);
        uVar18 = FixedToFP(uVar18,0,0,0,0x20);
        pUVar8[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar18;
        pUVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_03 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0), __this_04 != (UserState *)0x0)
           ) {
          iVar9 = UserState::GetWeaponBagIndex(__this_04,(Weapon *)__this_02,(void *)0x0);
          *(char *)&pUVar8[3].klass = (char)iVar9;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_02->lastAttackTime = extraout_r0_01;
          Weapon::SetLastAttackTimeShared((Weapon *)__this_02,method_01);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  unaff_r6->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000d7b56:
  uVar18 = func_0x00e899f0();
  *(int *)((int)uVar18 + 0x2c) = (int)((ulonglong)uVar18 >> 0x20);
  return;
}
