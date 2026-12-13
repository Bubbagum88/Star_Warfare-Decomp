// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SnowGun__Attack (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd3668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Attack(SnowGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  GameApp *__this_02;
  UserState *__this_03;
  float extraout_r0;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  SnowGun *unaff_r6;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_d1;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar14;
  undefined1 auVar15 [16];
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
  undefined8 uVar16;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Collider *pUVar17;
  float fVar18;
  float fVar19;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar20;
  void *method_03;
  undefined1 auStack_14c [16];
  UnityEngine_Transform UStack_13c;
  int iStack_12c;
  void *pvStack_128;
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
  SnowGun *pSStack_a8;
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
  void *pvStack_38;
  UnityEngine_Collider *pUStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam0141cb9c == '\0') {
    uVar3 = func_0x00e8e7f8(deltaTime,0xd5);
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
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  fStack_2c = 0.0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  fStack_30 = 0.0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  pvStack_38 = (void *)UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  EnableChargeEffect(__this,false,&UStack_6c);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    method_02 = __this->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_8c,__this->gameCamera);
    unaff_r6 = (SnowGun *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    auVar10._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
    auVar10._8_8_ = extraout_d1;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = pvStack_90;
    uVar16 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_9c = 0;
    pvStack_a0 = (void *)0x0;
    auVar12._0_8_ = FloatVectorSub(uVar16,auVar11._0_8_,2,0x20);
    auVar12._8_8_ = extraout_d1;
    uStack_98 = 0;
    UnityEngine.Vector3::_ctor
              (auVar12._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0);
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar12._0_12_,method_02);
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar9 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar9,b,(void *)0x0);
    fStack_70 = fStack_bc;
    uStack_78._0_4_ = (float)uStack_c4;
    uStack_78._4_4_ = uStack_c4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar9,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_r6 = pSStack_a8;
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar9,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    auVar13._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_cc;
    __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_40;
    __this_00.m_Origin.z = (float)(undefined4)uStack_f0;
    __this_00.m_Direction.x = (float)uStack_f0._4_4_;
    UVar9.y = (float)b_00.y;
    UVar9.x = (float)extraout_s3_01;
    UVar9.z = b_00.z;
    auVar13._12_4_ = extraout_s3_01;
    UnityEngine.Ray::_ctor(__this_00,auVar13._0_12_,UVar9,pvStack_c8);
    fVar19 = fStack_2c;
    fVar18 = fStack_30;
    pUVar17 = pUStack_34;
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_3c;
    ray.m_Origin.x = fStack_40;
    method_03 = pvStack_38;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00e97f1c();
      auVar13._4_12_ = extraout_var;
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    uVar3 = 0x41200000;
    hitInfo = &UStack_6c;
    uVar20 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar4 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar18;
    ray.m_Direction.x = (float)pUVar17;
    ray.m_Direction.z = fVar19;
    ray.m_Origin.z = (float)method_03;
    bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar13._0_4_,0x41200000,method_00)
    ;
    unaff_r6 = __this;
    if (bVar2) {
      __this_01.m_Normal.z = fVar18;
      __this_01.m_Normal.y = (float)pUVar17;
      __this_01.m_FaceID = (int)fVar19;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar3;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_01.m_Point.y = (float)&UStack_6c;
      __this_01.m_Point.x = (float)&UStack_100;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_03);
    }
    else {
      if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar13._0_4_,auVar13._4_4_,
                 auVar13._8_4_,__this->cameraTransform);
      UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
      UStack_100._0_8_ = auStack_118._12_8_;
    }
    (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
    (__this->aimTarget).x = (float)UStack_100.klass;
    (__this->aimTarget).y = (float)UStack_100.monitor;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,pUVar5);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_01;
    UVar9 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar9,b_01,(void *)0x0);
    fStack_7c = fStack_11c;
    UStack_84 = UStack_124;
    UnityEngine.Vector3::get_normalized(UVar9,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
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
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position(&UStack_13c,pUVar5);
    UVar14 = UnityEngine.Quaternion::LookRotation(auStack_14c,UVar9,(void *)0x0);
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar14._0_12_,rotation,UStack_13c.klass);
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this->laserObj = (UnityEngine_GameObject *)pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000d7b56;
      pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127d554);
      if (pUVar8 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar8[3].monitor = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar8[3].m_UnityRuntimeReferenceData.instanceID = iStack_12c;
        pUVar8[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_128;
        pUVar8[4].m_UnityRuntimeReferenceData.instanceID = (int)__this->flySpeed;
        pUVar8[4].monitor = (void *)0x0;
        pUVar8[4].klass = (void *)__this->hitForce;
        pUVar8[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        auVar15._4_12_ = UVar14._4_12_;
        auVar15._0_4_ = __this->damage;
        uVar16 = FPToFixed(auVar15._0_8_,0,0,3,0x20);
        uVar16 = FixedToFP(uVar16,0,0,0,0x20);
        pUVar8[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar16;
        pUVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_02 != (GameApp *)0x0) &&
           (__this_03 = GameApp::GetUserState(__this_02,(void *)0x0), __this_03 != (UserState *)0x0)
           ) {
          iVar4 = UserState::GetWeaponBagIndex(__this_03,(Weapon *)__this,(void *)0x0);
          *(char *)&pUVar8[3].klass = (char)iVar4;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastAttackTime = extraout_r0;
          Weapon::SetLastAttackTimeShared((Weapon *)__this,method_01);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  unaff_r6->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000d7b56:
  uVar16 = func_0x00e899f0();
  *(int *)((int)uVar16 + 0x2c) = (int)((ulonglong)uVar16 >> 0x20);
  return;
}
