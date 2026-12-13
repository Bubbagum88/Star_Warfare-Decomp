// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UICamera__get_touchCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46d60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::get_touchCount(void *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  UnityEngine_Camera *pUVar14;
  int iVar15;
  UICamera *pUVar16;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_Camera *pUVar19;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  void *pvVar20;
  void *__this_03;
  undefined4 uVar21;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar22;
  int iVar23;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar24;
  UnityEngine_Camera *pUVar25;
  uint extraout_r1;
  UICamera *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar26;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar27;
  int iVar28;
  void *pvVar29;
  UnityEngine_RaycastHit *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar30;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar31;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  UnityEngine_RaycastHit *unaff_s16;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  undefined1 auStackY_1e0 [128];
  float in_stack_fffffea8;
  float in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  uint uVar37;
  undefined1 *puVar38;
  void *in_stack_fffffed0;
  void *in_stack_fffffed4;
  undefined8 in_stack_fffffed8;
  int *****pppppiVar39;
  code *method_05;
  undefined1 auStack_f6 [58];
  UnityEngine_Ray UStack_bc;
  undefined1 auStack_a4 [16];
  undefined4 *puStack_94;
  int ****ppppiStack_68;
  undefined4 uStack_64;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  iVar27 = 0x141c1ac;
  if (cRam0141c1ac == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_24,10);
    iVar27 = (*(code *)*puStack_20)(iStack_24);
    unaff_r10 = (UICamera *)PTR_DAT_0127c7fc;
    unaff_r6 = (UnityEngine_RaycastHit *)0x0;
    unaff_r8 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar15 = *(int *)unaff_r10;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)unaff_r10;
      }
      iVar23 = *(int *)(iVar15 + 0x50);
      iVar28 = *(int *)(iVar23 + 100);
      if (iVar28 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar28 + 0xc) <= (int)unaff_r6) break;
      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 100);
      }
      if (iVar28 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar28 + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar28 + (int)unaff_r6 * 4 + 0x10);
      if (iVar15 == 0) goto LAB_0004ae9e;
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      unaff_r6 = (UnityEngine_RaycastHit *)((int)&(unaff_r6->m_Point).x + 1);
      if (bVar13) {
        iVar27 = iVar27 + 1;
      }
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)(*(int *)unaff_r10 + 0x50);
    }
    if (*(int *)(iVar23 + 0x6c) != 0) {
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar23 + 0x6c) + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar13) {
        iVar27 = iVar27 + 1;
      }
      return iVar27;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_28 = 0x4aea3;
  iStack_30 = iVar27;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1b0 == '\x01') {
    iVar27 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar27 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar27;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar27 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar27 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_38,0x17);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    return iVar27;
  }
  func_0x00e899f0();
  uStack_3c = 0x4af21;
  uStack_44 = 0x141c1b0;
  ppiStack_40 = &piStack_2c;
  if (cRam0141c1b4 == '\x01') {
    iVar27 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar27 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar27;
    cRam0141c1b4 = '\x01';
  }
  uVar36 = (ulonglong)CONCAT14(*(byte *)(iVar27 + 0xad),iVar27);
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) &&
     (uVar36 = CONCAT44(*(int *)(iVar27 + 0x60),iVar27), *(int *)(iVar27 + 0x60) == 0)) {
    uVar36 = func_0x00e97f1c();
  }
  pUVar16 = get_eventHandler((void *)uVar36,(void *)(uVar36 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return 0;
  }
  if (pUVar16 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar16->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar14 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar16,(void *)0x0);
      pUVar16->mCam = pUVar14;
      return (int)pUVar14;
    }
    return (int)pUVar16->mCam;
  }
  func_0x00e899f0();
  uStack_48 = 0x4af9d;
  pppiStack_4c = &ppiStack_40;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar14 = get_cachedCamera(__this_05,__this_05), pUVar14 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar14,(void *)0x0), unaff_r6 = extraout_r0,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar14 = get_cachedCamera(__this_06,method_00), pUVar14 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return 1;
    }
    pUVar14 = get_cachedCamera(__this_05,method_01);
    if (pUVar14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
      pUVar14 = get_cachedCamera(__this_06,method_02);
      unaff_r6 = extraout_r0_01;
      if (pUVar14 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
        if (extraout_r0_02 < (float)extraout_r0_01) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_64 = 0x4b027;
  pppppiVar39 = &ppppiStack_68;
  ppppiStack_68 = &pppiStack_4c;
  if (cRam0141c1bc == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar17;
    uVar17 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar17;
    uVar17 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar17;
    uVar17 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar17;
    cRam0141c1bc = '\x01';
  }
  puVar7 = PTR_DAT_0127ccd4;
  puVar6 = PTR_DAT_0127ca60;
  puVar5 = PTR_DAT_0127ca4c;
  puVar4 = PTR_DAT_0127c990;
  puVar3 = PTR_DAT_0127c7fc;
  puVar2 = PTR_DAT_0127c7d4;
  pUVar14 = (UnityEngine_Camera *)(auStack_a4 + 0xc);
  iVar27 = 0;
  while( true ) {
    iVar15 = *(int *)puVar3;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar3;
    }
    pUVar19 = pUVar14;
    if (*(int *)(*(int *)(iVar15 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x14);
    iVar15 = (*(code *)*puStack_94)(auStack_a4._12_4_);
    if (iVar15 <= iVar27) {
      return 0;
    }
    iVar15 = *(int *)puVar3;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar3;
    }
    if (*(int *)(*(int *)(iVar15 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x1f);
    unaff_r10 = (UICamera *)(*(code *)*puStack_94)(auStack_a4._12_4_,iVar27);
    UVar31.y = (float)(int)extraout_var;
    UVar31.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar31.x = extraout_s0;
    unaff_r8 = pUVar14;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar13) {
      pUVar18 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        UVar31.x = (float)func_0x00e97f1c();
        UVar31.y = (float)(int)extraout_var_00;
        UVar31.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar18,(void *)0x0);
      if (bVar13) {
        pUVar19 = get_cachedCamera(unaff_r10,method_04);
        iVar15 = *(int *)puVar3;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          UVar31.x = (float)func_0x00e97f1c();
          UVar31.y = (float)(int)extraout_var_01;
          UVar31.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar15 = *(int *)puVar3;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar15 + 0x50) + 0x40) = pUVar19;
        pvVar24 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
        if (pvVar24 == (void *)0x0) break;
        UVar31 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_a4,UVar31,pvVar24);
        position._4_8_ = UVar31._4_8_;
        if ((((0.0 <= (float)auStack_a4._0_4_) && ((float)auStack_a4._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_a4._4_4_, 0.0 <= (float)auStack_a4._4_4_)) &&
           ((float)auStack_a4._4_4_ <= 1.0)) {
          iVar15 = *(int *)puVar3;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar15 = *(int *)puVar3;
          }
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar15 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_bc,pUVar25,position,method_03);
          fVar12 = UStack_bc.m_Direction.z;
          fVar11 = UStack_bc.m_Direction.y;
          fVar10 = UStack_bc.m_Direction.x;
          fVar9 = UStack_bc.m_Origin.z;
          fVar8 = UStack_bc.m_Origin.y;
          fVar1 = UStack_bc.m_Origin.x;
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar25,(void *)0x0);
          pUVar19 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar15 = *(int *)puVar3;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar3;
            }
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar15 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar25,(void *)0x0);
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar25,(void *)0x0);
            uVar30 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            distance = (float)uVar30;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar1;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,unaff_s16,distance,(int)distance,
                                (void *)((uint)pUVar19 & (uint)unaff_r6));
            if (bVar13) {
              return 1;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar1;
            ray_00.m_Origin.z = fVar9;
            pUVar16 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar19 & (uint)unaff_r6));
            pUVar19 = (UnityEngine_Camera *)0x0;
            if (pUVar16 == (UICamera *)0x0) break;
            pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar24 < 2) {
              if (pvVar24 == (void *)0x1) {
                pvVar20 = *(void **)puVar3;
                pvVar24 = extraout_r2;
                if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar20 + 0x60) == 0)) {
                  pvVar20 = (void *)func_0x00e97f1c();
                  pvVar24 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                bVar13 = IsVisible(pvVar20,unaff_r6,pvVar24);
                if (bVar13) {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar1 = (unaff_r6->m_Point).y;
                  uVar30 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar32 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar33 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar34 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar35 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (unaff_s16->m_Point).x = (unaff_r6->m_Point).x;
                  (unaff_s16->m_Point).y = fVar1;
                  *(undefined8 *)&(unaff_s16->m_Point).z = uVar30;
                  *(undefined8 *)&unaff_s16->m_Distance = uVar32;
                  *(undefined8 *)&(unaff_s16->m_UV).y = uVar33;
                  (unaff_s16->m_Normal).y = (float)(int)uVar34;
                  (unaff_s16->m_Normal).z = (float)(int)((ulonglong)uVar34 >> 0x20);
                  *(undefined8 *)&unaff_s16->m_FaceID = uVar35;
                  return 1;
                }
              }
            }
            else {
              iVar15 = *(int *)puVar3;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar3;
              }
              if (*(int *)(*(int *)(iVar15 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar7;
                pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Comparison<RaycastHit>::_ctor(pvVar24,(void *)0x0,unaff_r6,*(void **)puVar5);
                iVar15 = *(int *)puVar3;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar3;
                }
                *(void **)(*(int *)(iVar15 + 0x50) + 0x80) = pvVar24;
                iVar15 = *(int *)puVar3;
              }
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar3;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar16,*(void **)(*(int *)(iVar15 + 0x50) + 0x80),
                         *(void **)puVar4);
              pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = pUVar16;
              if (0 < (int)pvVar24) {
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                pvVar29 = (void *)0x0;
                pvVar20 = extraout_r2_01;
                do {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar29) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar20 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar3;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar20 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,unaff_r6,pvVar20);
                  if (bVar13) {
                    if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar29)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar29 = (void *)((int)pvVar29 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar20 = extraout_r2_04;
                } while ((int)pvVar29 < (int)pvVar24);
              }
            }
          }
        }
      }
    }
    iVar27 = iVar27 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar38 = auStack_f6 + -0x22;
  uVar17 = 0x141c1c0;
  uVar21 = extraout_r2_05;
  uVar26 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar21;
    uVar21 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar21;
    cRam0141c1c0 = '\x01';
    uVar21 = extraout_r2_06;
    uVar26 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffed4;
  __this_00.m_Normal.y = (float)in_stack_fffffed0;
  __this_00.m_FaceID = (int)in_stack_fffffed8;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffed8 >> 0x20);
  __this_00.m_UV.x = (float)iVar27;
  __this_00.m_UV.y = (float)pUVar19;
  __this_00.m_Collider = (UnityEngine_Collider *)pppppiVar39;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar26;
  __this_00.m_Point.z = (float)uVar21;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar22 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar18,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return 1;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffed4;
    __this_01.m_Normal.y = (float)in_stack_fffffed0;
    __this_01.m_FaceID = (int)in_stack_fffffed8;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffed8 >> 0x20);
    __this_01.m_UV.x = (float)iVar27;
    __this_01.m_UV.y = (float)pUVar19;
    __this_01.m_Collider = (UnityEngine_Collider *)pppppiVar39;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_1e0 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar31 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar17 = 0;
    if (pUVar22 != (UIPanel *)0x0) {
      bVar13 = UIPanel::IsVisible(pUVar22,UVar31,in_stack_fffffed4);
      return (uint)bVar13;
    }
  }
  uVar30 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar30 >> 0x20);
  pUVar22 = (UIPanel *)uVar30;
  uVar21 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar22->mAlpha) {
    if (pUVar22->mClipping == 0) {
      return 1;
    }
    uVar37 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar22,pvVar24);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffea8;
    __this_02.m31 = in_stack_fffffeac;
    __this_02.m02 = (float)in_stack_fffffeb0;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar37;
    __this_02.m03 = (float)uVar17;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar38;
    __this_02.m33 = (float)uVar21;
    __this_02.m10 = (float)&pUVar22->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_1e0 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar24;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffed0);
    if (in_stack_fffffea8 < (pUVar22->mMin).x) {
      return 0;
    }
    if ((pUVar22->mMin).y <= in_stack_fffffeac) {
      if ((pUVar22->mMax).x < in_stack_fffffea8) {
        return 0;
      }
      if (in_stack_fffffeac <= (pUVar22->mMax).y) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}
