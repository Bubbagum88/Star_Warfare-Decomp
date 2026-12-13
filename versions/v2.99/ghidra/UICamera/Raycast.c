// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UICamera__Raycast (Il2CppObject* __this, UnityEngine_Vector3_o inPos, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x1acdbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::Raycast(void *__this,UnityEngine_Vector3 inPos,UnityEngine_RaycastHit *hit,
                      void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  UICamera *__this_00;
  UnityEngine_GameObject *go;
  UnityEngine_Camera *pUVar7;
  uint uVar8;
  uint uVar9;
  float extraout_r0;
  float extraout_r0_00;
  void *array;
  void *pvVar10;
  undefined4 uVar11;
  void *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  float fVar12;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  float fVar13;
  float fVar14;
  void *pvVar15;
  UnityEngine_RaycastHit *hit_00;
  int iVar16;
  float fVar17;
  UnityEngine_Collider *pUVar18;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  UnityEngine_Vector3 UVar19;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  ulonglong extraout_var_12;
  ulonglong extraout_var_13;
  undefined8 uVar20;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  float layerMask;
  UnityEngine_RaycastHit *in_stack_00000000;
  UnityEngine_Ray UStack_50;
  
  if (cRam00e723bf == '\0') {
    inPos.x = (float)func_0x00b9583c(0x2c02);
    inPos.y = (float)(int)extraout_var;
    inPos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e723bf = '\x01';
  }
  iVar16 = 0;
  do {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      inPos.x = (float)func_0x00ba83b8();
      inPos.y = (float)(int)extraout_var_00;
      inPos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    pvVar15 = *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x58);
    if (pvVar15 == (void *)0x0) {
      inPos.x = (float)func_0x00bbf674();
      inPos.y = (float)(int)extraout_var_01;
      inPos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e6949c);
    if (iVar6 <= iVar16) {
      return false;
    }
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      inPos.x = (float)func_0x00ba83b8();
      inPos.y = (float)(int)extraout_var_02;
      inPos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    pvVar15 = *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x58);
    if (pvVar15 == (void *)0x0) {
      inPos.x = (float)func_0x00bbf674();
      inPos.y = (float)(int)extraout_var_03;
      inPos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar16,_DAT_00e69498);
    if (__this_00 == (UICamera *)0x0) {
      inPos.x = (float)func_0x00bbf674();
      inPos.y = (float)(int)extraout_var_04;
      inPos.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    bVar5 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (bVar5) {
      if (__this_00 == (UICamera *)0x0) {
        inPos.x = (float)func_0x00bbf674();
        inPos.y = (float)(int)extraout_var_05;
        inPos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      }
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        inPos.x = (float)func_0x00ba83b8();
        inPos.y = (float)(int)extraout_var_06;
        inPos.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      }
      bVar5 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
      if (bVar5) {
        pvVar15 = extraout_r1;
        if (__this_00 == (UICamera *)0x0) {
          inPos.x = (float)func_0x00bbf674();
          inPos.y = (float)(int)extraout_var_07;
          inPos.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          pvVar15 = extraout_r1_00;
        }
        pUVar7 = get_cachedCamera(__this_00,pvVar15);
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          inPos.x = (float)func_0x00ba83b8();
          inPos.y = (float)(int)extraout_var_08;
          inPos.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        *(UnityEngine_Camera **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x40) = pUVar7;
        pvVar15 = *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x40);
        if (pvVar15 == (void *)0x0) {
          inPos.x = (float)func_0x00bbf674();
          inPos.y = (float)(int)extraout_var_09;
          inPos.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
        }
        UVar19 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)&UStack_50,inPos,pvVar15);
        inPos._4_8_ = UVar19._4_8_;
        inPos.x = UStack_50.m_Origin.y;
        if ((((UStack_50.m_Origin.y <= 1.0) &&
             (inPos.z = UStack_50.m_Origin.x, 0.0 <= UStack_50.m_Origin.x)) &&
            (UStack_50.m_Origin.x <= 1.0)) && (0.0 <= UStack_50.m_Origin.y)) {
          if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
            inPos.x = (float)func_0x00ba83b8();
            inPos.y = (float)(int)extraout_var_10;
            inPos.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
          }
          pUVar7 = *(UnityEngine_Camera **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x40);
          if (pUVar7 == (UnityEngine_Camera *)0x0) {
            inPos.x = (float)func_0x00bbf674();
            inPos.y = (float)(int)extraout_var_11;
            inPos.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
          }
          UnityEngine.Camera::ScreenPointToRay(&UStack_50,pUVar7,inPos,hit);
          fVar4 = UStack_50.m_Direction.z;
          fVar3 = UStack_50.m_Direction.y;
          fVar17 = UStack_50.m_Direction.x;
          fVar14 = UStack_50.m_Origin.z;
          fVar13 = UStack_50.m_Origin.y;
          fVar12 = UStack_50.m_Origin.x;
          pUVar7 = *(UnityEngine_Camera **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x40);
          if (pUVar7 == (UnityEngine_Camera *)0x0) {
            func_0x00bbf674();
            auVar1._8_4_ = 0;
            auVar1._0_8_ = extraout_var_12;
            inPos = (UnityEngine_Vector3)(auVar1 << 0x20);
          }
          uVar8 = UnityEngine.Camera::get_cullingMask(pUVar7,(void *)0x0);
          if (__this_00 == (UICamera *)0x0) {
            func_0x00bbf674();
            auVar2._8_4_ = 0;
            auVar2._0_8_ = extraout_var_13;
            inPos = (UnityEngine_Vector3)(auVar2 << 0x20);
          }
          uVar9 = UnityEngine.LayerMask::op_Implicit
                            ((void *)0x0,
                             (UnityEngine_LayerMask)(__this_00->eventReceiverMask).m_Mask,
                             (void *)0x0);
          uVar20 = inPos._4_8_;
          if (__this_00 == (UICamera *)0x0) {
            func_0x00bbf674();
            uVar20 = extraout_var_14;
          }
          inPos.x = __this_00->rangeDistance;
          inPos.y = (float)(int)uVar20;
          inPos.z = (float)(int)((ulonglong)uVar20 >> 0x20);
          if (inPos.x <= 0.0) {
            if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pUVar7 = *(UnityEngine_Camera **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x40);
            if (pUVar7 == (UnityEngine_Camera *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Camera::get_farClipPlane(pUVar7,(void *)0x0);
            pUVar7 = *(UnityEngine_Camera **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x40);
            if (pUVar7 == (UnityEngine_Camera *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Camera::get_nearClipPlane(pUVar7,(void *)0x0);
            inPos.y = (float)(int)extraout_var_15;
            inPos.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
            inPos.x = extraout_r0_00;
            layerMask = extraout_r0 - extraout_r0_00;
          }
          else {
            layerMask = __this_00->rangeDistance;
          }
          if (__this_00 == (UICamera *)0x0) {
            inPos.x = (float)func_0x00bbf674();
            inPos.y = (float)(int)extraout_var_16;
            inPos.z = (float)(int)((ulonglong)extraout_var_16 >> 0x20);
          }
          if (__this_00->clipRaycasts == false) {
            ray.m_Direction.y = fVar3;
            ray.m_Direction.x = fVar17;
            ray.m_Direction.z = fVar4;
            ray.m_Origin.y = fVar13;
            ray.m_Origin.x = fVar12;
            ray.m_Origin.z = fVar14;
            bVar5 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,in_stack_00000000,inPos.x,(int)layerMask,
                               (void *)(uVar9 & uVar8));
            if (bVar5) {
              return true;
            }
          }
          else {
            ray_00.m_Direction.y = fVar3;
            ray_00.m_Direction.x = fVar17;
            ray_00.m_Direction.z = fVar4;
            ray_00.m_Origin.y = fVar13;
            ray_00.m_Origin.x = fVar12;
            ray_00.m_Origin.z = fVar14;
            array = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,inPos.x,(int)layerMask,(void *)(uVar9 & uVar8));
            pvVar15 = extraout_r2;
            if (array == (void *)0x0) {
              inPos.x = (float)func_0x00bbf674();
              inPos.y = (float)(int)extraout_var_17;
              inPos.z = (float)(int)((ulonglong)extraout_var_17 >> 0x20);
              pvVar15 = extraout_r2_00;
            }
            if (*(int *)((int)array + 0xc) < 2) {
              if (*(int *)((int)array + 0xc) == 1) {
                pvVar10 = _DAT_00e65258;
                if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
                  inPos.x = (float)func_0x00ba83b8();
                  inPos.y = (float)(int)extraout_var_18;
                  inPos.z = (float)(int)((ulonglong)extraout_var_18 >> 0x20);
                  pvVar10 = *(void **)((int)array + 0xc);
                  pvVar15 = extraout_r2_01;
                  if (pvVar10 == (void *)0x0) {
                    uVar11 = func_0x00bc04b4();
                    pvVar10 = (void *)func_0x00bbf534(uVar11,0);
                    inPos.y = (float)(int)extraout_var_19;
                    inPos.z = (float)(int)((ulonglong)extraout_var_19 >> 0x20);
                    inPos.x = extraout_s0;
                    pvVar15 = extraout_r2_02;
                  }
                }
                hit_00 = (UnityEngine_RaycastHit *)((int)array + 0x10);
                bVar5 = IsVisible(pvVar10,hit_00,pvVar15);
                if (bVar5) {
                  if (array == (void *)0x0) {
                    func_0x00bbf674();
                  }
                  if (*(int *)((int)array + 0xc) == 0) {
LAB_001bd5cc:
                    uVar11 = func_0x00bc04b4();
                    func_0x00bbf534(uVar11,0);
                  }
LAB_001bd5d8:
                  fVar12 = (hit_00->m_Point).y;
                  fVar13 = (hit_00->m_Point).z;
                  fVar14 = (hit_00->m_Normal).x;
                  fVar17 = (hit_00->m_Normal).y;
                  (in_stack_00000000->m_Point).x = (hit_00->m_Point).x;
                  (in_stack_00000000->m_Point).y = fVar12;
                  (in_stack_00000000->m_Point).z = fVar13;
                  (in_stack_00000000->m_Normal).x = fVar14;
                  (in_stack_00000000->m_Normal).y = fVar17;
                  iVar16 = hit_00->m_FaceID;
                  fVar12 = hit_00->m_Distance;
                  fVar13 = (hit_00->m_UV).x;
                  fVar14 = (hit_00->m_UV).y;
                  pUVar18 = hit_00->m_Collider;
                  (in_stack_00000000->m_Normal).z = (hit_00->m_Normal).z;
                  in_stack_00000000->m_FaceID = iVar16;
                  in_stack_00000000->m_Distance = fVar12;
                  (in_stack_00000000->m_UV).x = fVar13;
                  (in_stack_00000000->m_UV).y = fVar14;
                  in_stack_00000000->m_Collider = pUVar18;
                  return true;
                }
              }
            }
            else {
              if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
                 (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
                inPos.x = (float)func_0x00ba83b8();
                inPos.y = (float)(int)extraout_var_20;
                inPos.z = (float)(int)((ulonglong)extraout_var_20 >> 0x20);
              }
              pvVar15 = _DAT_00e694a0;
              if (*(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x80) == 0) {
                pvVar10 = (void *)func_0x00bcd2dc(_DAT_00e64d14);
                inPos.y = (float)(int)extraout_var_21;
                inPos.z = (float)(int)((ulonglong)extraout_var_21 >> 0x20);
                inPos.x = extraout_s0_00;
                System.Comparison<RaycastHit>::_ctor(pvVar10,(void *)0x0,pvVar15,_DAT_00e681f0);
                if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
                  inPos.x = (float)func_0x00ba83b8();
                  inPos.y = (float)(int)extraout_var_22;
                  inPos.z = (float)(int)((ulonglong)extraout_var_22 >> 0x20);
                }
                *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x80) = pvVar10;
              }
              if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
                 (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
                inPos.x = (float)func_0x00ba83b8();
                inPos.y = (float)(int)extraout_var_23;
                inPos.z = (float)(int)((ulonglong)extraout_var_23 >> 0x20);
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,array,*(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x80),
                         _DAT_00e681f4);
              pvVar15 = extraout_r2_03;
              if (array == (void *)0x0) {
                inPos.x = (float)func_0x00bbf674();
                inPos.y = (float)(int)extraout_var_24;
                inPos.z = (float)(int)((ulonglong)extraout_var_24 >> 0x20);
                pvVar15 = extraout_r2_04;
              }
              iVar6 = *(int *)((int)array + 0xc);
              if (0 < iVar6) {
                hit_00 = (UnityEngine_RaycastHit *)((int)array + 0x10);
                pvVar10 = (void *)0x0;
                do {
                  if (array == (void *)0x0) {
                    inPos.x = (float)func_0x00bbf674();
                    inPos.y = (float)(int)extraout_var_25;
                    inPos.z = (float)(int)((ulonglong)extraout_var_25 >> 0x20);
                    pvVar15 = extraout_r2_05;
                  }
                  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
                     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
                    inPos.x = (float)func_0x00ba83b8();
                    inPos.y = (float)(int)extraout_var_26;
                    inPos.z = (float)(int)((ulonglong)extraout_var_26 >> 0x20);
                    pvVar15 = extraout_r2_06;
                  }
                  __this_01 = *(void **)((int)array + 0xc);
                  if (__this_01 <= pvVar10) {
                    uVar11 = func_0x00bc04b4();
                    __this_01 = (void *)func_0x00bbf534(uVar11,0);
                    inPos.y = (float)(int)extraout_var_27;
                    inPos.z = (float)(int)((ulonglong)extraout_var_27 >> 0x20);
                    inPos.x = extraout_s0_01;
                    pvVar15 = extraout_r2_07;
                  }
                  bVar5 = IsVisible(__this_01,hit_00,pvVar15);
                  if (bVar5) {
                    if (array == (void *)0x0) {
                      func_0x00bbf674();
                    }
                    if (pvVar10 < *(void **)((int)array + 0xc)) goto LAB_001bd5d8;
                    goto LAB_001bd5cc;
                  }
                  pvVar10 = (void *)((int)pvVar10 + 1);
                  hit_00 = hit_00 + 1;
                  pvVar15 = extraout_r2_08;
                } while ((int)pvVar10 < iVar6);
              }
            }
          }
        }
      }
    }
    iVar16 = iVar16 + 1;
  } while( true );
}
