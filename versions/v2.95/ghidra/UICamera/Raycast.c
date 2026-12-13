// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UICamera__Raycast (Il2CppObject* __this, UnityEngine_Vector3_o inPos, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x47028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::Raycast(void *__this,UnityEngine_Vector3 inPos,UnityEngine_RaycastHit *hit,
                      void *method)

{
  void **ppvVar1;
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  undefined4 uVar15;
  int iVar16;
  UnityEngine_GameObject *pUVar17;
  UnityEngine_Camera *pUVar18;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UICamera *array;
  void *pvVar19;
  void *__this_03;
  undefined4 uVar20;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar21;
  void *method_00;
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
  void **unaff_r8;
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
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_RaycastHit *in_stack_00000000;
  undefined1 auStackY_180 [128];
  float in_stack_ffffff08;
  float in_stack_ffffff0c;
  undefined4 in_stack_ffffff10;
  uint uVar33;
  undefined1 *puVar34;
  void *in_stack_ffffff30;
  void *in_stack_ffffff34;
  undefined8 in_stack_ffffff38;
  undefined1 *puVar35;
  code *method_01;
  undefined1 auStack_96 [58];
  UnityEngine_Ray UStack_5c;
  UnityEngine_Camera UStack_44;
  undefined4 uStack_34;
  
  puVar35 = auStack_96 + 0x8e;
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
  puVar8 = PTR_DAT_0127ccd4;
  puVar7 = PTR_DAT_0127ca60;
  puVar6 = PTR_DAT_0127ca4c;
  puVar5 = PTR_DAT_0127c990;
  puVar4 = PTR_DAT_0127c7fc;
  puVar3 = PTR_DAT_0127c7d4;
  ppvVar1 = &UStack_44.m_UnityRuntimeReferenceData.cachedPtr;
  iVar25 = 0;
  while( true ) {
    iVar16 = *(int *)puVar4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar4;
    }
    pUVar18 = (UnityEngine_Camera *)ppvVar1;
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(ppvVar1,0x14);
    iVar16 = (*(code *)*uStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar16 <= iVar25) {
      return false;
    }
    iVar16 = *(int *)puVar4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar4;
    }
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(ppvVar1,0x1f);
    unaff_r10 = (UICamera *)
                (*(code *)*uStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr,iVar25);
    UVar28.y = (float)(int)extraout_var;
    UVar28.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar28.x = extraout_s0;
    unaff_r8 = ppvVar1;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar14 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar14) {
      pUVar17 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        UVar28.x = (float)func_0x00e97f1c();
        UVar28.y = (float)(int)extraout_var_00;
        UVar28.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar14 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
      if (bVar14) {
        pUVar18 = get_cachedCamera(unaff_r10,method_00);
        iVar16 = *(int *)puVar4;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          UVar28.x = (float)func_0x00e97f1c();
          UVar28.y = (float)(int)extraout_var_01;
          UVar28.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar16 = *(int *)puVar4;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40) = pUVar18;
        pvVar22 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
        if (pvVar22 == (void *)0x0) break;
        UVar28 = UnityEngine.Camera::ScreenToViewportPoint(&UStack_44,UVar28,pvVar22);
        position._4_8_ = UVar28._4_8_;
        if ((((0.0 <= (float)UStack_44.klass) && ((float)UStack_44.klass <= 1.0)) &&
            (position.x = (float)UStack_44.monitor, 0.0 <= (float)UStack_44.monitor)) &&
           ((float)UStack_44.monitor <= 1.0)) {
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar16 = *(int *)puVar4;
          }
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_5c,pUVar23,position,hit);
          fVar13 = UStack_5c.m_Direction.z;
          fVar12 = UStack_5c.m_Direction.y;
          fVar11 = UStack_5c.m_Direction.x;
          fVar10 = UStack_5c.m_Origin.z;
          fVar9 = UStack_5c.m_Origin.y;
          fVar2 = UStack_5c.m_Origin.x;
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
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
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar23,(void *)0x0);
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar23,(void *)0x0);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                    CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            distance = (float)uVar27;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar12;
            ray.m_Direction.x = fVar11;
            ray.m_Direction.z = fVar13;
            ray.m_Origin.y = fVar9;
            ray.m_Origin.x = fVar2;
            ray.m_Origin.z = fVar10;
            bVar14 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,in_stack_00000000,distance,(int)distance,
                                (void *)((uint)pUVar18 & (uint)unaff_r6));
            if (bVar14) {
              return true;
            }
          }
          else {
            ray_00.m_Direction.y = fVar12;
            ray_00.m_Direction.x = fVar11;
            ray_00.m_Direction.z = fVar13;
            ray_00.m_Origin.y = fVar9;
            ray_00.m_Origin.x = fVar2;
            ray_00.m_Origin.z = fVar10;
            array = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,distance,(int)distance,
                               (void *)((uint)pUVar18 & (uint)unaff_r6));
            pUVar18 = (UnityEngine_Camera *)0x0;
            if (array == (UICamera *)0x0) break;
            pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar22 < 2) {
              if (pvVar22 == (void *)0x1) {
                pvVar19 = *(void **)puVar4;
                pvVar22 = extraout_r2;
                if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar19 + 0x60) == 0)) {
                  pvVar19 = (void *)func_0x00e97f1c();
                  pvVar22 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                bVar14 = IsVisible(pvVar19,unaff_r6,pvVar22);
                if (bVar14) {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar2 = (unaff_r6->m_Point).y;
                  uVar27 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar29 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar30 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar31 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar32 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (in_stack_00000000->m_Point).x = (unaff_r6->m_Point).x;
                  (in_stack_00000000->m_Point).y = fVar2;
                  *(undefined8 *)&(in_stack_00000000->m_Point).z = uVar27;
                  *(undefined8 *)&in_stack_00000000->m_Distance = uVar29;
                  *(undefined8 *)&(in_stack_00000000->m_UV).y = uVar30;
                  (in_stack_00000000->m_Normal).y = (float)(int)uVar31;
                  (in_stack_00000000->m_Normal).z = (float)(int)((ulonglong)uVar31 >> 0x20);
                  *(undefined8 *)&in_stack_00000000->m_FaceID = uVar32;
                  return true;
                }
              }
            }
            else {
              iVar16 = *(int *)puVar4;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar4;
              }
              if (*(int *)(*(int *)(iVar16 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar8;
                pvVar22 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
                System.Comparison<RaycastHit>::_ctor(pvVar22,(void *)0x0,unaff_r6,*(void **)puVar6);
                iVar16 = *(int *)puVar4;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar4;
                }
                *(void **)(*(int *)(iVar16 + 0x50) + 0x80) = pvVar22;
                iVar16 = *(int *)puVar4;
              }
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar4;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,array,*(void **)(*(int *)(iVar16 + 0x50) + 0x80),
                         *(void **)puVar5);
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
                  __this_03 = *(void **)puVar4;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar19 = extraout_r2_03;
                  }
                  bVar14 = IsVisible(__this_03,unaff_r6,pvVar19);
                  if (bVar14) {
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
  method_01 = IsVisible + 1;
  puVar34 = auStack_96 + -0x22;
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
  __this_00.m_Normal.z = (float)in_stack_ffffff34;
  __this_00.m_Normal.y = (float)in_stack_ffffff30;
  __this_00.m_FaceID = (int)in_stack_ffffff38;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffff38 >> 0x20);
  __this_00.m_UV.x = (float)iVar25;
  __this_00.m_UV.y = (float)pUVar18;
  __this_00.m_Collider = (UnityEngine_Collider *)puVar35;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar24;
  __this_00.m_Point.z = (float)uVar20;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_01);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar21 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar17,*(void **)PTR_DAT_0127c7c8);
    bVar14 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar14) {
      return true;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffff34;
    __this_01.m_Normal.y = (float)in_stack_ffffff30;
    __this_01.m_FaceID = (int)in_stack_ffffff38;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffff38 >> 0x20);
    __this_01.m_UV.x = (float)iVar25;
    __this_01.m_UV.y = (float)pUVar18;
    __this_01.m_Collider = (UnityEngine_Collider *)puVar35;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_180 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar28 = UnityEngine.RaycastHit::get_point(__this_01,method_01);
    uVar15 = 0;
    if (pUVar21 != (UIPanel *)0x0) {
      bVar14 = UIPanel::IsVisible(pUVar21,UVar28,in_stack_ffffff34);
      return bVar14;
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
      return true;
    }
    uVar33 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar21,pvVar22);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_ffffff08;
    __this_02.m31 = in_stack_ffffff0c;
    __this_02.m02 = (float)in_stack_ffffff10;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar33;
    __this_02.m03 = (float)uVar15;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar34;
    __this_02.m33 = (float)uVar20;
    __this_02.m10 = (float)&pUVar21->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_180 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar22;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_ffffff30);
    if (in_stack_ffffff08 < (pUVar21->mMin).x) {
      return false;
    }
    if ((pUVar21->mMin).y <= in_stack_ffffff0c) {
      if ((pUVar21->mMax).x < in_stack_ffffff08) {
        return false;
      }
      if (in_stack_ffffff0c <= (pUVar21->mMax).y) {
        return true;
      }
      return false;
    }
  }
  return false;
}
