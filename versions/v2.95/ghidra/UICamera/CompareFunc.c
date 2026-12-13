// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UICamera__CompareFunc (Il2CppObject* __this, UICamera_o* a, UICamera_o* b, const MethodInfo* method);
// RVA 0x46f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::CompareFunc(void *__this,UICamera *a,UICamera *b,void *method)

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
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar15;
  int iVar16;
  UnityEngine_GameObject *pUVar17;
  UnityEngine_Camera *pUVar18;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UICamera *array;
  void *pvVar19;
  void *__this_03;
  undefined4 uVar20;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar21;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar22;
  UnityEngine_Camera *pUVar23;
  uint extraout_r1;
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
  undefined4 uVar24;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar25;
  void *pvVar26;
  UnityEngine_RaycastHit *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar27;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar28;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  UnityEngine_RaycastHit *unaff_s16;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auStackY_19c [128];
  float in_stack_fffffeec;
  float in_stack_fffffef0;
  undefined4 in_stack_fffffef4;
  uint uVar33;
  undefined1 *puVar34;
  void *in_stack_ffffff14;
  void *in_stack_ffffff18;
  undefined8 in_stack_ffffff1c;
  int **ppiVar35;
  code *method_05;
  undefined1 auStack_b2 [58];
  UnityEngine_Ray UStack_78;
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  int *piStack_24;
  int iStack_20;
  
  if ((((a != (UICamera *)0x0) &&
       (pUVar14 = get_cachedCamera(a,a), pUVar14 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar14,(void *)0x0), unaff_r6 = extraout_r0,
      b != (UICamera *)0x0)) &&
     (pUVar14 = get_cachedCamera(b,method_00), pUVar14 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return 1;
    }
    pUVar14 = get_cachedCamera(a,method_01);
    if (pUVar14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
      pUVar14 = get_cachedCamera(b,method_02);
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
  iStack_20 = 0x4b027;
  ppiVar35 = &piStack_24;
  piStack_24 = (int *)(auStack_60 + 0x58);
  if (cRam0141c1bc == '\0') {
    uVar15 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar15;
    uVar15 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar15;
    uVar15 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar15;
    uVar15 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar15;
    uVar15 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar15;
    cRam0141c1bc = '\x01';
  }
  puVar7 = PTR_DAT_0127ccd4;
  puVar6 = PTR_DAT_0127ca60;
  puVar5 = PTR_DAT_0127ca4c;
  puVar4 = PTR_DAT_0127c990;
  puVar3 = PTR_DAT_0127c7fc;
  puVar2 = PTR_DAT_0127c7d4;
  pUVar14 = (UnityEngine_Camera *)(auStack_60 + 0xc);
  iVar25 = 0;
  while( true ) {
    iVar16 = *(int *)puVar3;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    pUVar18 = pUVar14;
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x14);
    iVar16 = (*(code *)*puStack_50)(auStack_60._12_4_);
    if (iVar16 <= iVar25) {
      return 0;
    }
    iVar16 = *(int *)puVar3;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x1f);
    unaff_r10 = (UICamera *)(*(code *)*puStack_50)(auStack_60._12_4_,iVar25);
    UVar28.y = (float)(int)extraout_var;
    UVar28.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar28.x = extraout_s0;
    unaff_r8 = pUVar14;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar13) {
      pUVar17 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        UVar28.x = (float)func_0x00e97f1c();
        UVar28.y = (float)(int)extraout_var_00;
        UVar28.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
      if (bVar13) {
        pUVar18 = get_cachedCamera(unaff_r10,method_04);
        iVar16 = *(int *)puVar3;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          UVar28.x = (float)func_0x00e97f1c();
          UVar28.y = (float)(int)extraout_var_01;
          UVar28.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar16 = *(int *)puVar3;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40) = pUVar18;
        pvVar22 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
        if (pvVar22 == (void *)0x0) break;
        UVar28 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_60,UVar28,pvVar22);
        position._4_8_ = UVar28._4_8_;
        if ((((0.0 <= (float)auStack_60._0_4_) && ((float)auStack_60._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_60._4_4_, 0.0 <= (float)auStack_60._4_4_)) &&
           ((float)auStack_60._4_4_ <= 1.0)) {
          iVar16 = *(int *)puVar3;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar16 = *(int *)puVar3;
          }
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_78,pUVar23,position,method_03);
          fVar12 = UStack_78.m_Direction.z;
          fVar11 = UStack_78.m_Direction.y;
          fVar10 = UStack_78.m_Direction.x;
          fVar9 = UStack_78.m_Origin.z;
          fVar8 = UStack_78.m_Origin.y;
          fVar1 = UStack_78.m_Origin.x;
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar23,(void *)0x0);
          pUVar18 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar16 = *(int *)puVar3;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar3;
            }
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar23,(void *)0x0);
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar23,(void *)0x0);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            distance = (float)uVar27;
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
                                (void *)((uint)pUVar18 & (uint)unaff_r6));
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
            array = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,distance,(int)distance,
                               (void *)((uint)pUVar18 & (uint)unaff_r6));
            pUVar18 = (UnityEngine_Camera *)0x0;
            if (array == (UICamera *)0x0) break;
            pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar22 < 2) {
              if (pvVar22 == (void *)0x1) {
                pvVar19 = *(void **)puVar3;
                pvVar22 = extraout_r2;
                if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar19 + 0x60) == 0)) {
                  pvVar19 = (void *)func_0x00e97f1c();
                  pvVar22 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                bVar13 = IsVisible(pvVar19,unaff_r6,pvVar22);
                if (bVar13) {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar1 = (unaff_r6->m_Point).y;
                  uVar27 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar29 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar30 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar31 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar32 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (unaff_s16->m_Point).x = (unaff_r6->m_Point).x;
                  (unaff_s16->m_Point).y = fVar1;
                  *(undefined8 *)&(unaff_s16->m_Point).z = uVar27;
                  *(undefined8 *)&unaff_s16->m_Distance = uVar29;
                  *(undefined8 *)&(unaff_s16->m_UV).y = uVar30;
                  (unaff_s16->m_Normal).y = (float)(int)uVar31;
                  (unaff_s16->m_Normal).z = (float)(int)((ulonglong)uVar31 >> 0x20);
                  *(undefined8 *)&unaff_s16->m_FaceID = uVar32;
                  return 1;
                }
              }
            }
            else {
              iVar16 = *(int *)puVar3;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar3;
              }
              if (*(int *)(*(int *)(iVar16 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar7;
                pvVar22 = (void *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Comparison<RaycastHit>::_ctor(pvVar22,(void *)0x0,unaff_r6,*(void **)puVar5);
                iVar16 = *(int *)puVar3;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar3;
                }
                *(void **)(*(int *)(iVar16 + 0x50) + 0x80) = pvVar22;
                iVar16 = *(int *)puVar3;
              }
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar3;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,array,*(void **)(*(int *)(iVar16 + 0x50) + 0x80),
                         *(void **)puVar4);
              pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = array;
              if (0 < (int)pvVar22) {
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                pvVar26 = (void *)0x0;
                pvVar19 = extraout_r2_01;
                do {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar19 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar3;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar19 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,unaff_r6,pvVar19);
                  if (bVar13) {
                    if ((array->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar26 = (void *)((int)pvVar26 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar19 = extraout_r2_04;
                } while ((int)pvVar26 < (int)pvVar22);
              }
            }
          }
        }
      }
    }
    iVar25 = iVar25 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar34 = auStack_b2 + -0x22;
  uVar15 = 0x141c1c0;
  uVar20 = extraout_r2_05;
  uVar24 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar20 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar20;
    uVar20 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar20;
    cRam0141c1c0 = '\x01';
    uVar20 = extraout_r2_06;
    uVar24 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_ffffff18;
  __this_00.m_Normal.y = (float)in_stack_ffffff14;
  __this_00.m_FaceID = (int)in_stack_ffffff1c;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffff1c >> 0x20);
  __this_00.m_UV.x = (float)iVar25;
  __this_00.m_UV.y = (float)pUVar18;
  __this_00.m_Collider = (UnityEngine_Collider *)ppiVar35;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar24;
  __this_00.m_Point.z = (float)uVar20;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar21 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar17,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return 1;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffff18;
    __this_01.m_Normal.y = (float)in_stack_ffffff14;
    __this_01.m_FaceID = (int)in_stack_ffffff1c;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffff1c >> 0x20);
    __this_01.m_UV.x = (float)iVar25;
    __this_01.m_UV.y = (float)pUVar18;
    __this_01.m_Collider = (UnityEngine_Collider *)ppiVar35;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_19c + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar28 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar15 = 0;
    if (pUVar21 != (UIPanel *)0x0) {
      bVar13 = UIPanel::IsVisible(pUVar21,UVar28,in_stack_ffffff18);
      return (uint)bVar13;
    }
  }
  uVar27 = func_0x00e899f0();
  pvVar22 = (void *)((ulonglong)uVar27 >> 0x20);
  pUVar21 = (UIPanel *)uVar27;
  uVar20 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar21->mAlpha) {
    if (pUVar21->mClipping == 0) {
      return 1;
    }
    uVar33 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar21,pvVar22);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffeec;
    __this_02.m31 = in_stack_fffffef0;
    __this_02.m02 = (float)in_stack_fffffef4;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar33;
    __this_02.m03 = (float)uVar15;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar34;
    __this_02.m33 = (float)uVar20;
    __this_02.m10 = (float)&pUVar21->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_19c + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar22;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_ffffff14);
    if (in_stack_fffffeec < (pUVar21->mMin).x) {
      return 0;
    }
    if ((pUVar21->mMin).y <= in_stack_fffffef0) {
      if ((pUVar21->mMax).x < in_stack_fffffeec) {
        return 0;
      }
      if (in_stack_fffffef0 <= (pUVar21->mMax).y) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}
