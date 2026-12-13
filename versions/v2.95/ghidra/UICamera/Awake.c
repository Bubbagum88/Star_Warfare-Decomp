// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__Awake (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Awake(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_Camera *pUVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_LayerMask UVar12;
  UICamera *pUVar13;
  undefined4 uVar14;
  void *pvVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  UICamera *pUVar18;
  void *pvVar19;
  System_String *pSVar20;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar21;
  int extraout_r0_04;
  undefined4 extraout_r0_05;
  int extraout_r1;
  int extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_03;
  void *extraout_r1_04;
  int iVar22;
  int extraout_r2;
  int extraout_r2_00;
  int iVar23;
  uint uVar24;
  uint extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  uint extraout_r2_09;
  void *method_05;
  void *method_06;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  uint extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  undefined *puVar25;
  undefined *extraout_r3_08;
  undefined *extraout_r3_09;
  undefined *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  undefined *puVar26;
  UnityEngine_Object *x;
  void *unaff_r5;
  UnityEngine_Object *pUVar27;
  UICamera *unaff_r6;
  UICamera *pUVar28;
  void **unaff_r11;
  bool bVar29;
  float extraout_s0;
  float fVar30;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar31;
  float fVar32;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar33;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar34;
  float extraout_s3_04;
  void *in_stack_fffffe20;
  undefined1 auStack_1dc [4];
  int iStack_1d8;
  undefined *puStack_1d4;
  UICamera *pUStack_1d0;
  UICamera *pUStack_1cc;
  undefined4 ******ppppppuStack_1c8;
  undefined4 uStack_1c4;
  void *in_stack_fffffe40;
  undefined4 in_stack_fffffe44;
  undefined4 in_stack_fffffe48;
  undefined4 in_stack_fffffe4c;
  float *pfVar35;
  void *in_stack_fffffe58;
  int *piVar36;
  UnityEngine_RaycastHit *pUStack_1a0;
  void *pvStack_19c;
  int iStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [8];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  UnityEngine_Touch UStack_174;
  longlong lStack_14c;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  uint uStack_138;
  float fStack_134;
  float fStack_130;
  undefined8 uStack_12c;
  UICamera *pUStack_124;
  undefined *puStack_120;
  void **ppvStack_11c;
  UnityEngine_Object *pUStack_118;
  UICamera *pUStack_114;
  UICamera *pUStack_110;
  undefined4 *****pppppuStack_10c;
  undefined4 uStack_108;
  undefined4 in_stack_ffffff08;
  UnityEngine_RaycastHit *in_stack_ffffff14;
  void *in_stack_ffffff18;
  undefined1 auStack_e2 [2];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UICamera *pUStack_c4;
  undefined *puStack_c0;
  undefined4 ****ppppuStack_ac;
  undefined4 uStack_a8;
  void *in_stack_ffffff5c;
  undefined1 auStack_a0 [4];
  undefined4 ***pppuStack_80;
  undefined4 uStack_7c;
  undefined4 in_stack_ffffff8c;
  UnityEngine_RaycastHit *in_stack_ffffff90;
  void *in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined *puStack_48;
  void *pvStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar26 = (undefined *)0x141c1e8;
  if (cRam0141c1e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar7;
    uVar7 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar7;
    uVar7 = func_0x00e8e864(0x800000dc);
    method = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar7;
    cRam0141c1e8 = '\x01';
  }
  pUVar8 = get_cachedCamera(__this,method);
  if (pUVar8 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar8,0,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar9 == 0xb) ||
       (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 8)) {
      __this->useMouse = false;
      __this->useTouch = true;
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar9 == 8) {
        __this->useKeyboard = false;
        __this->useController = false;
      }
    }
    else {
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar9 == 9) ||
         (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 10)) {
        __this->useMouse = false;
        __this->useTouch = false;
        __this->useKeyboard = false;
        __this->useController = true;
      }
      else {
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 7) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0)) {
          __this->mIsEditor = true;
        }
      }
    }
    puVar26 = PTR_DAT_0127c7fc;
    iVar9 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
    unaff_r5 = (void *)0x0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + 0x10);
      unaff_r5 = (void *)0x0;
      if (iVar9 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_2c,(void *)0x0);
        *(undefined4 *)(iVar9 + 8) = auStack_2c[0];
        iVar9 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 100);
        unaff_r5 = (void *)0x0;
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          unaff_r5 = (void *)0x0;
          if (iVar9 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_38,(void *)0x0);
            *(undefined4 *)(iVar9 + 0xc) = uStack_34;
            unaff_r5 = *(void **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
            if (unaff_r5 != (void *)0x0) {
              iVar9 = extraout_r1;
              iVar23 = extraout_r2;
              uVar7 = extraout_r3;
              if (*(int *)((int)unaff_r5 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar9 = extraout_r1_00;
                iVar23 = extraout_r2_00;
                uVar7 = extraout_r3_00;
              }
              iVar10 = *(int *)((int)unaff_r5 + 0x10);
              bVar29 = iVar10 != 0;
              uVar11 = 0;
              if (bVar29) {
                iVar9 = *(int *)(*(int *)puVar26 + 0x50);
                uVar7 = *(undefined4 *)(iVar10 + 0xc);
                uVar11 = *(undefined4 *)(iVar10 + 8);
              }
              if (bVar29) {
                *(undefined4 *)(iVar9 + 8) = uVar11;
                *(undefined4 *)(iVar9 + 0xc) = uVar7;
                iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x58);
              }
              if (bVar29 && iVar23 != 0) {
                func_0x00e97d5c(&uStack_20,0x16);
                (*(code *)*puStack_1c)(uStack_20,__this);
                iVar9 = *(int *)puVar26;
                puVar26 = *(undefined **)PTR_DAT_0127ccd0;
                unaff_r5 = *(void **)(*(int *)(iVar9 + 0x50) + 0x58);
                unaff_r6 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,(void *)0x0,puVar26,*(void **)PTR_DAT_0127ca50);
                if (unaff_r5 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (unaff_r5,unaff_r6,*(void **)PTR_DAT_0127cb84);
                  iVar9 = UnityEngine.LayerMask::op_Implicit
                                    ((void *)0x0,
                                     (UnityEngine_LayerMask)(__this->eventReceiverMask).m_Mask,
                                     (void *)0x0);
                  if (iVar9 != -1) {
                    return;
                  }
                  pUVar8 = get_cachedCamera(__this,method_00);
                  if (pUVar8 != (UnityEngine_Camera *)0x0) {
                    iVar9 = UnityEngine.Camera::get_cullingMask(pUVar8,(void *)0x0);
                    UVar12 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar9,(void *)0x0);
                    (__this->eventReceiverMask).m_Mask = UVar12.m_Mask;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_3c = 0x4be33;
  puStack_48 = puVar26;
  pvStack_44 = unaff_r5;
  puStack_40 = auStack_2c + 9;
  if (cRam0141c1ec == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_50,0x1a);
    (*(code *)*puStack_4c)(uStack_50,uVar7);
    return;
  }
  pUVar13 = (UICamera *)func_0x00e899f0();
  uStack_54 = 0x4beb5;
  uVar11 = 0x141c1ec;
  pUVar18 = unaff_r6;
  ppuStack_58 = &puStack_40;
  if (cRam0141c1f0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar14;
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    cRam0141c1f0 = '\x01';
  }
  if (pUVar13->useMouse == false) {
    return;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar13,method_01);
  if (!bVar29) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_a0 + 0x30,(void *)0x0);
  puVar26 = PTR_DAT_0127c7fc;
  fVar30 = UVar3.x;
  fVar32 = UVar3.y;
  fVar33 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    fVar30 = extraout_s0;
    fVar32 = extraout_s1;
    fVar33 = extraout_s2;
  }
  pvVar15 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar32;
  UVar3.x = fVar30;
  UVar3.z = fVar33;
  bVar29 = Raycast(pvVar15,UVar3,in_stack_ffffff90,in_stack_ffffff94);
  iVar9 = *(int *)puVar26;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar24 = uVar1 & 0x100;
  if (bVar29) {
    uVar14 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      uVar24 = extraout_r2_01;
      uVar14 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff8c;
    __this_00.m_Normal.y = (float)pvVar15;
    __this_00.m_FaceID = (int)in_stack_ffffff90;
    __this_00.m_Distance = (float)in_stack_ffffff94;
    __this_00.m_UV.x = (float)in_stack_ffffff98;
    __this_00.m_UV.y = (float)uVar7;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar11;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar14;
    __this_00.m_Point.z = (float)uVar24;
    pUVar16 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar18);
    if (pUVar16 != (UnityEngine_Collider *)0x0) {
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
      iVar9 = *(int *)puVar26;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar17;
    pvVar15 = (void *)0x0;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pvVar15 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    while( true ) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = (int)pvVar15 * 4;
      if (*(int *)(&unaff_r6->debug + iVar9) == 0) break;
      pvVar15 = (void *)((int)pvVar15 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar9) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
      if (2 < (int)pvVar15) {
        return;
      }
    }
  }
  pUVar18 = (UICamera *)func_0x00e899f0();
  uStack_7c = 0x4c05b;
  pppuStack_80 = &ppuStack_58;
  if (cRam0141c1f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar7;
    uVar7 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar7;
    uVar7 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar7;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar18,method_02);
  puVar26 = PTR_DAT_0127c7fc;
  if (!bVar29) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  pvVar15 = (void *)(uint)*(byte *)(iVar9 + 0xad);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (pvVar15 = *(void **)(iVar9 + 0x60), pvVar15 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    pvVar15 = extraout_r1_01;
  }
  *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar18;
  if (pUVar18->useMouse == false) {
    if (pUVar18->useTouch != false) {
      if (pUVar18->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar18,pvVar15);
    pvVar15 = extraout_r1_02;
    if (pUVar18->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar18,pvVar15);
    }
  }
  iVar9 = *(int *)puVar26;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar9 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar18->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar29) {
        iVar9 = pUVar18->cancelKey0;
        if (iVar9 == 0) {
LAB_0004c21c:
          iVar9 = pUVar18->cancelKey1;
          if (iVar9 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar15 = extraout_r2_03;
            if (bVar29) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
          pvVar15 = extraout_r2_02;
          if (!bVar29) goto LAB_0004c21c;
LAB_0004c250:
          pvVar19 = *(void **)puVar26;
          if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
            pvVar19 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r2_04;
          }
          set_selectedObject(pvVar19,(UnityEngine_GameObject *)0x0,pvVar15);
        }
      }
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar29) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar20 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar18->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar29) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat
                              ((void *)0x0,pSVar20,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar20 == (System_String *)0x0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(pSVar20,(void *)0x0);
      if (0 < iVar9) {
        if ((pUVar18->stickyTooltip == false) &&
           (bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar18->mTooltip,
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar29)) {
          ShowTooltip(pUVar18,false,method_04);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        Notify(*(void **)(iVar9 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar20,in_stack_ffffff5c);
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x4c) = 0;
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      ProcessOthers(pUVar18,method_03);
    }
    if (pUVar18->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127c758;
      if (bVar29) {
        pSVar20 = pUVar18->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar30 = UnityEngine.Input::GetAxis((void *)0x0,pSVar20,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar9 = *(int *)puVar26;
          uVar31 = CONCAT44(extraout_s1_00,fVar30);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar31 = CONCAT44(extraout_s1_00,fVar30), *(int *)(iVar9 + 0x60) == 0)) {
            uVar31 = func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
          }
          pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          pvVar15 = (void *)func_0x00e91990((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_a0);
          Notify(pvVar15,pUVar17,*(System_String **)PTR_DAT_0127c8e4,pvVar15,in_stack_ffffff5c);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
           (fVar30 = pUVar18->mTooltipTime, fVar30 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar15 = extraout_r2_05;
          if (extraout_r0_00 <= fVar30) {
            iVar9 = *(int *)puVar25;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar15 = extraout_r2_06;
            if (!bVar29) {
              iVar9 = *(int *)puVar25;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar15 = extraout_r2_07;
              if (!bVar29) goto LAB_0004c566;
            }
          }
          iVar9 = *(int *)puVar26;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
            pvVar15 = extraout_r2_08;
          }
          pUVar18->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          ShowTooltip(pUVar18,true,pvVar15);
        }
      }
    }
LAB_0004c566:
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar9 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar9 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar26 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar18 = (UICamera *)func_0x00e899f0();
  uStack_a8 = 0x4c597;
  puStack_c0 = puVar26;
  pUStack_c4 = __this;
  ppppuStack_ac = &pppuStack_80;
  if (cRam0141c1f8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    cRam0141c1f8 = '\x01';
  }
  iVar9 = 0;
  if ((pUVar18->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar26 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar26 = PTR_DAT_0127c7fc;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
  }
  pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
  if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar36 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_d0,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_d8,UVar3,(void *)0x0);
  fVar30 = UVar2.x;
  fVar32 = UVar2.y;
  iVar9 = *(int *)&pUVar13->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = uStack_d8;
    *(undefined4 *)(iVar9 + 0xc) = uStack_d4;
    pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar13;
  fVar33 = extraout_s2_00;
  fVar34 = extraout_s3;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    fVar30 = extraout_s0_00;
    fVar32 = extraout_s1_01;
    fVar33 = extraout_s2_01;
    fVar34 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_01;
    fVar32 = extraout_s1_02;
    fVar33 = extraout_s2_02;
    fVar34 = extraout_s3_01;
  }
  iVar9._0_1_ = unaff_r6->debug;
  iVar9._1_1_ = unaff_r6->useMouse;
  iVar9._2_1_ = unaff_r6->useTouch;
  iVar9._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar9 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar7 = 0;
  UVar2.y = fVar32;
  UVar2.x = fVar30;
  b.y = fVar34;
  b.x = fVar33;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_e0,UVar2,b,(void *)0x0);
  fVar30 = UVar2.x;
  fVar32 = UVar2.y;
  iVar9 = *(int *)&pUVar13->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uStack_e0;
    *(undefined4 *)(iVar9 + 0x14) = uStack_dc;
    pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar33 = extraout_s2_03;
  fVar34 = extraout_s3_02;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_02;
    fVar32 = extraout_s1_03;
    fVar33 = extraout_s2_04;
    fVar34 = extraout_s3_03;
  }
  if (*(int *)&pUVar13->debug == 0) goto LAB_0004cde8;
  uVar11 = 0;
  lhs.y = fVar32;
  lhs.x = fVar30;
  rhs.y = fVar34;
  rhs.x = fVar33;
  pUVar28 = pUVar18;
  bVar29 = UnityEngine.Vector2::op_Inequality
                     ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar13->debug + 8));
  pUVar18 = (UICamera *)(uint)bVar29;
  pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)&pUVar13->debug;
  if (iVar9 == 0) goto LAB_0004cde8;
  iVar23 = *(int *)(*(int *)puVar26 + 0x50);
  uVar14 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar23 + 0xc) = uVar14;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_e2 + -10,(void *)0x0);
    fVar30 = UVar3.x;
    fVar32 = UVar3.y;
    fVar33 = UVar3.z;
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      fVar30 = extraout_s0_03;
      fVar32 = extraout_s1_04;
      fVar33 = extraout_s2_05;
    }
    pvVar15 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
    inPos.y = fVar32;
    inPos.x = fVar30;
    inPos.z = fVar33;
    bVar29 = Raycast(pvVar15,inPos,in_stack_ffffff14,in_stack_ffffff18);
    iVar9 = *(int *)puVar26;
    uVar1 = *(ushort *)(iVar9 + 0xac);
    uVar24 = uVar1 & 0x100;
    if (bVar29) {
      uVar14 = extraout_r3_03;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
        uVar24 = extraout_r2_09;
        uVar14 = extraout_r3_04;
      }
      __this_01.m_Normal.z = (float)uVar11;
      __this_01.m_Normal.y = (float)pvVar15;
      __this_01.m_FaceID = uVar7;
      __this_01.m_Distance = (float)in_stack_ffffff08;
      __this_01.m_UV.x = (float)pUVar28;
      __this_01.m_UV.y = (float)piVar36;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_ffffff14;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar14;
      __this_01.m_Point.z = (float)uVar24;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff18);
      if (pUVar16 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
      iVar9 = *(int *)puVar26;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar17;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar13 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&pUVar13->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar15 = (&unaff_r6->klass)[(int)x];
    if (pvVar15 != (void *)0x0) {
      uVar7 = *(undefined4 *)(iVar9 + 0xc);
      *(undefined4 *)((int)pvVar15 + 8) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)((int)pvVar15 + 0xc) = uVar7;
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar15 == (void *)0x0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar13;
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&unaff_r6->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar15 = (&pUVar13->klass)[(int)x];
    if (pvVar15 != (void *)0x0) {
      uVar7 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)((int)pvVar15 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)((int)pvVar15 + 0x14) = uVar7;
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar15 == (void *)0x0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar13;
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      pvVar15 = extraout_r1_03;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar15 = extraout_r1_04;
    }
    iVar9 = *(int *)&unaff_r6->debug;
    if (iVar9 != 0) {
      pvVar15 = (&pUVar13->klass)[(int)x];
    }
    if (iVar9 == 0 || pvVar15 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar15 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
    pUVar27 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar27->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar28;
  do {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar29) {
      pUVar27 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar4 = unaff_r6->useMouse;
  if (((bool)cVar4 != false) && (pUVar18 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_05);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar31;
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar13->debug == 0) goto LAB_0004cde8;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar13->debug + 0x24),
                          (void *)0x0);
      if (bVar29) goto LAB_0004cabc;
    }
    cVar4 = unaff_r6->useMouse;
  }
  if (cVar4 != '\0') {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar27 = (UnityEngine_Object *)0x0;
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar13->debug == 0) goto LAB_0004cde8;
      pUVar27 = (UnityEngine_Object *)0x0;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar13->debug + 0x24),
                          (void *)0x0);
      if (bVar29) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar15 = extraout_r3_05;
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_06);
          pvVar15 = extraout_r3_06;
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
          pvVar15 = extraout_r3_07;
        }
        pUVar27 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar9 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,pvVar15);
        *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar13 = (UICamera *)0x0;
      pUVar18 = (UICamera *)0xffffffff;
      x = pUVar27;
      do {
        pUVar27 = x;
        pUVar28 = unaff_r6;
        if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar27 = x;
          pUVar28 = unaff_r6;
        }
        bVar29 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar13,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar29;
        bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar13,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar5;
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        unaff_r11 = *(void ***)(iVar9 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(*(int *)puVar26 + 0x50);
        }
        puVar25 = &UNK_0000ffff;
        *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar13->monitor];
        iVar9 = *(int *)puVar26;
        iVar23 = *(int *)(iVar9 + 0x50);
        *(UICamera **)(iVar23 + 0x44) = pUVar18;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar26 + 0x50);
            puVar25 = extraout_r3_08;
          }
          if (*(int *)(iVar23 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar23 + 0x48) + 0x20) = *(undefined4 *)(iVar23 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar26 + 0x50);
          }
          if (*(int *)(iVar23 + 0x48) == 0) goto LAB_0004cde8;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar23 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar25 = extraout_r3_09;
          if (bVar6) {
            iVar9 = *(int *)puVar26;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar26;
              puVar25 = extraout_r3_10;
            }
            iVar23 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            if (iVar23 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar23 + 0x20);
          }
        }
        unaff_r6 = pUVar28;
        x = pUVar27;
        ProcessTouch(unaff_r6,bVar29,bVar5,puVar25);
        pUVar13 = (UICamera *)((int)&pUVar13->klass + 1);
        pUVar18 = (UICamera *)&pUVar18[-1].mIsEditor;
      } while ((int)pUVar13 < 3);
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar13 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
          if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar13->debug != 0) {
            bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,x,
                                *(UnityEngine_Object **)(*(int *)&pUVar13->debug + 0x24),(void *)0x0
                               );
            if (!bVar29) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar31;
            iVar9 = *(int *)puVar26;
            pvVar15 = extraout_r3_11;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar31,(int)((ulonglong)uVar31 >> 0x20));
              iVar9 = *(int *)puVar26;
              pvVar15 = extraout_r3_12;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r3_13;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar26 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar26 + 0x50) + 0x68),true,pvVar15);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_108 = 0x4cded;
        puStack_120 = puVar26;
        pUVar28 = __this_10;
        pUStack_124 = pUVar18;
        ppvStack_11c = unaff_r11;
        pUStack_118 = x;
        pUStack_114 = pUVar13;
        pUStack_110 = unaff_r6;
        pppppuStack_10c = &ppppuStack_ac;
        if (cRam0141c1fc == '\0') {
          uVar7 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar7;
          uVar7 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
          cRam0141c1fc = '\x01';
        }
        puVar26 = PTR_DAT_0127c7fc;
        uStack_138 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_134 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_130 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar35 = &fStack_13c;
        iVar9 = 0;
        fStack_13c = 0.0;
        lStack_14c = (ulonglong)uStack_138 << 0x20;
        fStack_140 = fStack_130;
        fStack_144 = fStack_134;
        uStack_12c._0_4_ = 0;
        uStack_12c._4_4_ = 0;
        piVar36 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar23 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar23 <= iVar9) {
            return;
          }
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_174,(void *)0x0,iVar9,(void *)0x0);
          *pfVar35 = UStack_174.m_RawPosition.y;
          pfVar35[1] = UStack_174.m_PositionDelta.x;
          pfVar35[2] = UStack_174.m_PositionDelta.y;
          pfVar35[3] = UStack_174.m_TimeDelta;
          lStack_14c._0_4_ = UStack_174.m_FingerId;
          lStack_14c._4_4_ = UStack_174.m_Position.x;
          fStack_144 = UStack_174.m_Position.y;
          fStack_140 = UStack_174.m_RawPosition.x;
          uStack_12c._0_4_ = UStack_174.m_TapCount;
          uStack_12c._4_4_ = UStack_174.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar18 = (UICamera *)0x1;
            pvVar15 = extraout_r2_10;
            __this_10 = pUVar28;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe44;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe40;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe48;
            __this_02.m_TimeDelta = (float)in_stack_fffffe4c;
            __this_02.m_TapCount = (int)pUVar28;
            __this_02.m_Phase = (int)pfVar35;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_14c;
            __this_02.m_RawPosition.x = (float)extraout_r3_14;
            __this_02.m_Position.y = (float)extraout_r2_10;
            pUVar18 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe58);
            pvVar15 = extraout_r2_11;
            __this_10 = pUVar28;
          }
          iVar23 = *(int *)puVar26;
          pUVar13 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            pvVar15 = extraout_r2_12;
          }
          pvVar19 = *(void **)(iVar23 + 0x50);
          *(UICamera **)((int)pvVar19 + 0x44) = pUVar18;
          pUVar21 = GetTouch(pvVar19,(int)pUVar18,pvVar15);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48) = pUVar21;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_03.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar35;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_14c;
          __this_03.m_RawPosition.x = (float)extraout_r3_15;
          __this_03.m_Position.y = (float)extraout_r2_13;
          iVar23 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe58);
          uVar7 = extraout_r2_14;
          uVar11 = extraout_r3_16;
          if (iVar23 == 0) {
            bVar29 = true;
          }
          else {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar7 = extraout_r2_15;
              uVar11 = extraout_r3_17;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar29 = *(char *)(iVar23 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_04.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar35;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_14c;
          __this_04.m_RawPosition.x = (float)uVar11;
          __this_04.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe58);
          if (iVar23 == 4) {
            pvVar15 = (void *)0x1;
            uVar24 = extraout_r3_18;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe44;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe40;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe48;
            __this_05.m_TimeDelta = (float)in_stack_fffffe4c;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar35;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_14c;
            __this_05.m_RawPosition.x = (float)extraout_r3_18;
            __this_05.m_Position.y = (float)extraout_r2_16;
            iVar23 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe58);
            pvVar15 = (void *)0x0;
            uVar24 = extraout_r3_19;
            if (iVar23 == 3) {
              pvVar15 = (void *)0x1;
            }
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_20;
          }
          pUVar18 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          if (pUVar18 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar18->rangeDistance = 0;
          if (bVar29 == true) {
            pUVar28 = pUVar18;
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar28 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_17c,(void *)0x0);
            fVar30 = UVar2.x;
            fVar32 = UVar2.y;
            pUVar18 = (UICamera *)0x0;
            if (pUVar28 == (UICamera *)0x0) break;
            uVar7 = uStack_17c;
            uVar11 = uStack_178;
            uVar24 = extraout_r3_21;
            pUVar18 = pUVar28;
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar18 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
              uVar24 = extraout_r3_22;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe44;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe40;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe48;
            __this_06.m_TimeDelta = (float)in_stack_fffffe4c;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar35;
            __this_06.m_Position.x = (float)&lStack_14c;
            __this_06.m_FingerId = (int)auStack_184;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar15);
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            in_stack_fffffe40 = *(void **)(iVar23 + 8);
            in_stack_fffffe44 = *(undefined4 *)(iVar23 + 0xc);
            in_stack_fffffe48 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_18c,UVar2,b_00,(void *)0x0);
            fVar30 = UVar2.x;
            fVar32 = UVar2.y;
            if (pUVar18 == (UICamera *)0x0) break;
            uVar7 = uStack_18c;
            uVar11 = uStack_188;
            uVar24 = extraout_r3_23;
          }
          pUVar18->debug = (bool)(char)uVar7;
          pUVar18->useMouse = (bool)(char)((uint)uVar7 >> 8);
          pUVar18->useTouch = (bool)(char)((uint)uVar7 >> 0x10);
          pUVar18->allowMultiTouch = (bool)(char)((uint)uVar7 >> 0x18);
          pUVar18->useKeyboard = (bool)(char)uVar11;
          pUVar18->useController = (bool)(char)((uint)uVar11 >> 8);
          pUVar18->stickyPress = (bool)(char)((uint)uVar11 >> 0x10);
          pUVar18->field_0x17 = (char)((uint)uVar11 >> 0x18);
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c(fVar30,fVar32);
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_24;
          }
          pUVar18 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_07.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar35;
          __this_07.m_Position.x = (float)&lStack_14c;
          __this_07.m_FingerId = (int)&iStack_194;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar15);
          iVar23 = extraout_r0_04;
          if (pUVar18 != (UICamera *)0x0) {
            (pUVar18->m_UnityRuntimeReferenceData).instanceID = iStack_194;
            (pUVar18->m_UnityRuntimeReferenceData).cachedPtr = pvStack_190;
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
          }
          if (pUVar18 == (UICamera *)0x0 || iVar23 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1a0,UVar2,(void *)0x0);
          in_stack_fffffe40 = (void *)(*(int *)(*(int *)puVar26 + 0x50) + 0x10);
          bVar5 = Raycast(in_stack_fffffe40,UVar3,pUStack_1a0,pvStack_19c);
          iVar23 = *(int *)puVar26;
          uVar1 = *(ushort *)(iVar23 + 0xac);
          uVar24 = uVar1 & 0x100;
          if (bVar5) {
            uVar7 = extraout_r3_25;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar24 = extraout_r2_17;
              uVar7 = extraout_r3_26;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe44;
            __this_08.m_Normal.y = (float)in_stack_fffffe40;
            __this_08.m_FaceID = in_stack_fffffe48;
            __this_08.m_Distance = (float)in_stack_fffffe4c;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar35;
            __this_08.m_Collider = pvVar15;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar23 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar7;
            __this_08.m_Point.z = (float)uVar24;
            pUVar16 = UnityEngine.RaycastHit::get_collider(__this_08,piVar36);
            if (pUVar16 == (UnityEngine_Collider *)0x0) break;
            pUVar17 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            iVar23 = *(int *)puVar26;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x7c) = pUVar17;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
          }
          iVar23 = *(int *)puVar26;
          pUVar28 = __this_10;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar10 = *(int *)(iVar23 + 0x50);
          iVar22 = *(int *)(iVar10 + 0x48);
          iVar23 = 0;
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 0x24) = *(undefined4 *)(iVar10 + 0x7c);
            iVar10 = *(int *)(*(int *)puVar26 + 0x50);
            iVar23 = *(int *)(iVar10 + 0x48);
          }
          pUVar18 = __this_10;
          if (iVar22 == 0 || iVar23 == 0) break;
          uVar7 = *(undefined4 *)(iVar23 + 8);
          uVar11 = *(undefined4 *)(iVar23 + 0xc);
          *(undefined4 *)(iVar10 + 8) = uVar7;
          *(undefined4 *)(iVar10 + 0xc) = uVar11;
          iVar23 = *(int *)puVar26;
          if (bVar29 == true) {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar7 = extraout_r2_18;
              uVar11 = extraout_r3_27;
            }
            iVar10 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar10 == 0) break;
            *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar7 = extraout_r2_19;
            uVar11 = extraout_r3_28;
            if (bVar5) {
              iVar23 = *(int *)puVar26;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar26;
                uVar7 = extraout_r2_20;
                uVar11 = extraout_r3_29;
              }
              iVar10 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
              if (iVar10 == 0) break;
              *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_09.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_09.m_TapCount = (int)pUVar28;
          __this_09.m_Phase = (int)pfVar35;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_14c;
          __this_09.m_RawPosition.x = (float)uVar11;
          __this_09.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_tapCount(__this_09,pvVar15);
          pvVar19 = extraout_r3_30;
          if (1 < iVar23) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar13 = __this_10;
            pUVar18 = (UICamera *)0x0;
            if (iVar23 == 0) break;
            *(undefined4 *)(iVar23 + 0x30) = extraout_r0_05;
            pvVar19 = extraout_r3_31;
          }
          in_stack_fffffe58 = pvVar15;
          ProcessTouch(__this_10,bVar29,SUB41(pvVar15,0),pvVar19);
          if (pvVar15 == (void *)0x1) {
            iVar23 = *(int *)puVar26;
            pvVar15 = extraout_r2_21;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              pvVar15 = extraout_r2_22;
            }
            RemoveTouch(*(void **)(iVar23 + 0x50),*(int *)((int)*(void **)(iVar23 + 0x50) + 0x44),
                        pvVar15);
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar31 = func_0x00e899f0();
        iVar23 = (int)uVar31;
        uStack_1c4 = 0x4d273;
        puStack_1d4 = puVar26;
        iStack_1d8 = iVar9;
        pUStack_1d0 = pUVar13;
        pUStack_1cc = pUVar18;
        ppppppuStack_1c8 = &pppppuStack_10c;
        if (cRam0141c208 == '\0') {
          uVar7 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar7;
          uVar7 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
          uVar7 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar7;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar23 + 100) = 0;
        pUVar17 = *(UnityEngine_GameObject **)(iVar23 + 0x58);
        auStack_1dc[0] = (undefined1)((ulonglong)uVar31 >> 0x20);
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1dc);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar17,*(System_String **)PTR_DAT_0127cd54,pvVar15,
               in_stack_fffffe20);
        if ((int)((ulonglong)uVar31 >> 0x20) == 0) {
          *(undefined4 *)(iVar23 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}
