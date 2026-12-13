// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SnowGun__EnableChargeEffect (SnowGun_o* __this, bool enable, const MethodInfo* method);
// RVA 0xd3630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::EnableChargeEffect(SnowGun *__this,bool enable,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  SnowGun *__this_02;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  GameApp *__this_03;
  UserState *__this_04;
  float extraout_r0;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  SnowGun *unaff_r6;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_d1;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar15;
  undefined1 auVar16 [16];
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
  undefined8 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar18;
  float fVar19;
  float fVar20;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar21;
  void *method_03;
  undefined1 auStack_15c [16];
  UnityEngine_Transform UStack_14c;
  int iStack_13c;
  void *pvStack_138;
  UnityEngine_ReferenceData UStack_134;
  float fStack_12c;
  undefined1 auStack_128 [20];
  float fStack_114;
  UnityEngine_Transform UStack_110;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined8 uStack_d4;
  float fStack_cc;
  undefined1 auStack_c8 [16];
  SnowGun *pSStack_b8;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  undefined1 auStack_9c [8];
  UnityEngine_ReferenceData UStack_94;
  float fStack_8c;
  undefined8 uStack_88;
  float fStack_80;
  UnityEngine_RaycastHit UStack_7c;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  UnityEngine_Collider *pUStack_44;
  float fStack_40;
  float fStack_3c;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->chargeObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->chargeObj;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(pUVar3,enable);
    return;
  }
  __this_02 = (SnowGun *)func_0x00e899f0();
  if (cRam0141cb9c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar4;
    uVar4 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar4;
    cRam0141cb9c = '\x01';
  }
  UStack_7c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_7c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_7c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_50 = 0.0;
  UStack_7c.m_Normal.y = 0.0;
  fStack_3c = 0.0;
  uStack_88._0_4_ = 0.0;
  uStack_88._4_4_ = 0.0;
  UStack_94.instanceID = 0;
  UStack_94.cachedPtr = (void *)0x0;
  fStack_40 = 0.0;
  fStack_80 = 0.0;
  fStack_8c = 0.0;
  UStack_7c.m_Point.x = 0.0;
  UStack_7c.m_Normal.z = UStack_7c.m_Point.y;
  UStack_7c.m_FaceID = (int)UStack_7c.m_Point.z;
  UStack_7c.m_Distance = UStack_7c.m_Normal.x;
  UStack_7c.m_UV.x = UStack_7c.m_Point.y;
  UStack_7c.m_UV.y = UStack_7c.m_Point.z;
  UStack_7c.m_Collider = (UnityEngine_Collider *)UStack_7c.m_Normal.x;
  fStack_4c = UStack_7c.m_Point.y;
  pvStack_48 = (void *)UStack_7c.m_Point.z;
  pUStack_44 = (UnityEngine_Collider *)UStack_7c.m_Normal.x;
  EnableChargeEffect(__this_02,false,&UStack_7c);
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
              ((ThirdPersonStandardCameraScript *)auStack_9c,__this_02->gameCamera);
    unaff_r6 = (SnowGun *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    auVar11._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_a4,__this_02->gameCamera);
    auVar11._8_8_ = extraout_d1;
    auVar12._4_12_ = auVar11._4_12_;
    auVar12._0_4_ = pvStack_a0;
    uVar17 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_ac = 0;
    pvStack_b0 = (void *)0x0;
    auVar13._0_8_ = FloatVectorSub(uVar17,auVar12._0_8_,2,0x20);
    auVar13._8_8_ = extraout_d1;
    uStack_a8 = 0;
    UnityEngine.Vector3::_ctor
              (auVar13._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b0);
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar13._0_12_,method_02);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_c8,__this_02->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar10,b,(void *)0x0);
    fStack_80 = fStack_cc;
    uStack_88._0_4_ = (float)uStack_d4;
    uStack_88._4_4_ = uStack_d4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_r6 = pSStack_b8;
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_ec,__this_02->cameraTransform);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar10,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    auVar14._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_110.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_dc;
    __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_50;
    __this_00.m_Origin.z = (float)(undefined4)uStack_100;
    __this_00.m_Direction.x = (float)uStack_100._4_4_;
    UVar10.y = (float)b_00.y;
    UVar10.x = (float)extraout_s3_01;
    UVar10.z = b_00.z;
    auVar14._12_4_ = extraout_s3_01;
    UnityEngine.Ray::_ctor(__this_00,auVar14._0_12_,UVar10,pvStack_d8);
    fVar20 = fStack_3c;
    fVar19 = fStack_40;
    pUVar18 = pUStack_44;
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_4c;
    ray.m_Origin.x = fStack_50;
    method_03 = pvStack_48;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00e97f1c();
      auVar14._4_12_ = extraout_var;
      iVar5 = *(int *)puVar1;
    }
    iVar5 = *(int *)(iVar5 + 0x50);
    uVar4 = 0x41200000;
    hitInfo = &UStack_7c;
    uVar21 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar19;
    ray.m_Direction.x = (float)pUVar18;
    ray.m_Direction.z = fVar20;
    ray.m_Origin.z = (float)method_03;
    bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar14._0_4_,0x41200000,method_00)
    ;
    unaff_r6 = __this_02;
    if (bVar2) {
      __this_01.m_Normal.z = fVar19;
      __this_01.m_Normal.y = (float)pUVar18;
      __this_01.m_FaceID = (int)fVar20;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar21;
      __this_01.m_Point.y = (float)&UStack_7c;
      __this_01.m_Point.x = (float)&UStack_110;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_03);
    }
    else {
      if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_128 + 0xc),auVar14._0_4_,auVar14._4_4_,
                 auVar14._8_4_,__this_02->cameraTransform);
      UStack_110.m_UnityRuntimeReferenceData.instanceID = (int)fStack_114;
      UStack_110._0_8_ = auStack_128._12_8_;
    }
    (__this_02->aimTarget).z = (float)UStack_110.m_UnityRuntimeReferenceData.instanceID;
    (__this_02->aimTarget).x = (float)UStack_110.klass;
    (__this_02->aimTarget).y = (float)UStack_110.monitor;
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar6);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_01;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_134,UVar10,b_01,(void *)0x0);
    fStack_8c = fStack_12c;
    UStack_94 = UStack_134;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar7;
    }
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_14c,pUVar6);
    UVar15 = UnityEngine.Quaternion::LookRotation(auStack_15c,UVar10,(void *)0x0);
    rotation.x = UVar15.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar8,UVar15._0_12_,rotation,UStack_14c.klass);
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->laserObj = (UnityEngine_GameObject *)pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_000d7b56;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127d554);
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar9[3].monitor = UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar9[3].m_UnityRuntimeReferenceData.instanceID = iStack_13c;
        pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_138;
        pUVar9[4].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->flySpeed;
        pUVar9[4].monitor = (void *)0x0;
        pUVar9[4].klass = (void *)__this_02->hitForce;
        pUVar9[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        auVar16._4_12_ = UVar15._4_12_;
        auVar16._0_4_ = __this_02->damage;
        uVar17 = FPToFixed(auVar16._0_8_,0,0,3,0x20);
        uVar17 = FixedToFP(uVar17,0,0,0,0x20);
        pUVar9[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar17;
        pUVar9[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_03 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0), __this_04 != (UserState *)0x0)
           ) {
          iVar5 = UserState::GetWeaponBagIndex(__this_04,(Weapon *)__this_02,(void *)0x0);
          *(char *)&pUVar9[3].klass = (char)iVar5;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_02->lastAttackTime = extraout_r0;
          Weapon::SetLastAttackTimeShared((Weapon *)__this_02,method_01);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  unaff_r6->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000d7b56:
  uVar17 = func_0x00e899f0();
  *(int *)((int)uVar17 + 0x2c) = (int)((ulonglong)uVar17 >> 0x20);
  return;
}
