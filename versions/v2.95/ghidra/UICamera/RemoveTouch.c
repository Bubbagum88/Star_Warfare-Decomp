// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__RemoveTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x47b10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::RemoveTouch(void *__this,int id,void *method)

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
  int iVar7;
  undefined4 uVar8;
  UnityEngine_Camera *pUVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_LayerMask UVar12;
  UICamera *pUVar13;
  undefined4 uVar14;
  UnityEngine_Collider *pUVar15;
  UnityEngine_GameObject *pUVar16;
  UICamera *pUVar17;
  void *pvVar18;
  System_String *pSVar19;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar20;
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
  int iVar21;
  int extraout_r2;
  int extraout_r2_00;
  int iVar22;
  uint uVar23;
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
  undefined *puVar24;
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
  undefined *puVar25;
  UnityEngine_Object *x;
  void *pvVar26;
  UICamera *pUVar27;
  UnityEngine_Object *pUVar28;
  UICamera *unaff_r6;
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
  float fVar31;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar32;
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
  float fVar33;
  float extraout_s3_04;
  undefined8 uVar34;
  void *in_stack_fffffe08;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined *puStack_1ec;
  UICamera *pUStack_1e8;
  UICamera *pUStack_1e4;
  int ******ppppppiStack_1e0;
  undefined4 uStack_1dc;
  void *in_stack_fffffe28;
  undefined4 in_stack_fffffe2c;
  undefined4 in_stack_fffffe30;
  undefined4 in_stack_fffffe34;
  float *pfVar35;
  void *in_stack_fffffe40;
  int *piVar36;
  UnityEngine_RaycastHit *pUStack_1b8;
  void *pvStack_1b4;
  int iStack_1ac;
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [8];
  undefined4 uStack_194;
  undefined4 uStack_190;
  UnityEngine_Touch UStack_18c;
  longlong lStack_164;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  uint uStack_150;
  float fStack_14c;
  float fStack_148;
  undefined8 uStack_144;
  UICamera *pUStack_13c;
  undefined *puStack_138;
  void **ppvStack_134;
  UnityEngine_Object *pUStack_130;
  UICamera *pUStack_12c;
  UICamera *pUStack_128;
  int ******ppppppiStack_124;
  undefined4 uStack_120;
  undefined4 in_stack_fffffef0;
  UnityEngine_RaycastHit *in_stack_fffffefc;
  void *in_stack_ffffff00;
  undefined1 auStack_fa [2];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  UICamera *pUStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_c4;
  undefined4 uStack_c0;
  void *in_stack_ffffff44;
  undefined1 auStack_b8 [4];
  int ****ppppiStack_98;
  undefined4 uStack_94;
  undefined4 in_stack_ffffff74;
  UnityEngine_RaycastHit *in_stack_ffffff78;
  void *in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  void *pvStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pvVar26 = (void *)0x141c1e4;
  if (cRam0141c1e4 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_18,0x26);
    (*(code *)*puStack_14)(iStack_18,id);
    return;
  }
  uVar34 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pUVar27 = (UICamera *)uVar34;
  uStack_1c = 0x4bb91;
  puVar25 = (undefined *)0x141c1e8;
  piStack_20 = auStack_44 + 0xf;
  if (cRam0141c1e8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar8;
    uVar8 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar8;
    uVar8 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar8;
    uVar8 = func_0x00e8e864(0x800000dc);
    puVar24 = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar8;
    cRam0141c1e8 = '\x01';
  }
  pUVar9 = get_cachedCamera(pUVar27,puVar24);
  if (pUVar9 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar9,0,(void *)0x0);
    iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar7 == 0xb) ||
       (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 8)) {
      pUVar27->useMouse = false;
      pUVar27->useTouch = true;
      iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar7 == 8) {
        pUVar27->useKeyboard = false;
        pUVar27->useController = false;
      }
    }
    else {
      iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar7 == 9) ||
         (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 10)) {
        pUVar27->useMouse = false;
        pUVar27->useTouch = false;
        pUVar27->useKeyboard = false;
        pUVar27->useController = true;
      }
      else {
        iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar7 == 7) ||
           (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 0)) {
          pUVar27->mIsEditor = true;
        }
      }
    }
    puVar25 = PTR_DAT_0127c7fc;
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 100);
    pvVar26 = (void *)0x0;
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + 0x10);
      pvVar26 = (void *)0x0;
      if (iVar7 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_44,(void *)0x0);
        *(undefined4 *)(iVar7 + 8) = auStack_44[0];
        iVar7 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 100);
        pvVar26 = (void *)0x0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          pvVar26 = (void *)0x0;
          if (iVar7 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_50,(void *)0x0);
            *(undefined4 *)(iVar7 + 0xc) = uStack_4c;
            pvVar26 = *(void **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
            if (pvVar26 != (void *)0x0) {
              iVar7 = extraout_r1;
              iVar22 = extraout_r2;
              uVar8 = extraout_r3;
              if (*(int *)((int)pvVar26 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar7 = extraout_r1_00;
                iVar22 = extraout_r2_00;
                uVar8 = extraout_r3_00;
              }
              iVar10 = *(int *)((int)pvVar26 + 0x10);
              bVar29 = iVar10 != 0;
              uVar11 = 0;
              if (bVar29) {
                iVar7 = *(int *)(*(int *)puVar25 + 0x50);
                uVar8 = *(undefined4 *)(iVar10 + 0xc);
                uVar11 = *(undefined4 *)(iVar10 + 8);
              }
              if (bVar29) {
                *(undefined4 *)(iVar7 + 8) = uVar11;
                *(undefined4 *)(iVar7 + 0xc) = uVar8;
                iVar22 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x58);
              }
              if (bVar29 && iVar22 != 0) {
                func_0x00e97d5c(&uStack_38,0x16);
                (*(code *)*puStack_34)(uStack_38,pUVar27);
                iVar7 = *(int *)puVar25;
                puVar25 = *(undefined **)PTR_DAT_0127ccd0;
                pvVar26 = *(void **)(*(int *)(iVar7 + 0x50) + 0x58);
                unaff_r6 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,(void *)0x0,puVar25,*(void **)PTR_DAT_0127ca50);
                if (pvVar26 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (pvVar26,unaff_r6,*(void **)PTR_DAT_0127cb84);
                  iVar7 = UnityEngine.LayerMask::op_Implicit
                                    ((void *)0x0,
                                     (UnityEngine_LayerMask)(pUVar27->eventReceiverMask).m_Mask,
                                     (void *)0x0);
                  if (iVar7 != -1) {
                    return;
                  }
                  pUVar9 = get_cachedCamera(pUVar27,method_00);
                  if (pUVar9 != (UnityEngine_Camera *)0x0) {
                    iVar7 = UnityEngine.Camera::get_cullingMask(pUVar9,(void *)0x0);
                    UVar12 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar7,(void *)0x0);
                    (pUVar27->eventReceiverMask).m_Mask = UVar12.m_Mask;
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
  uVar8 = func_0x00e899f0();
  uStack_54 = 0x4be33;
  puStack_60 = puVar25;
  pvStack_5c = pvVar26;
  ppiStack_58 = &piStack_20;
  if (cRam0141c1ec == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_68,0x1a);
    (*(code *)*puStack_64)(uStack_68,uVar8);
    return;
  }
  pUVar13 = (UICamera *)func_0x00e899f0();
  uStack_6c = 0x4beb5;
  uVar11 = 0x141c1ec;
  pUVar17 = unaff_r6;
  pppiStack_70 = &ppiStack_58;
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
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_b8 + 0x30,(void *)0x0);
  puVar25 = PTR_DAT_0127c7fc;
  fVar30 = UVar3.x;
  fVar31 = UVar3.y;
  fVar32 = UVar3.z;
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
    fVar30 = extraout_s0;
    fVar31 = extraout_s1;
    fVar32 = extraout_s2;
  }
  pvVar26 = (void *)(*(int *)(iVar7 + 0x50) + 0x10);
  UVar3.y = fVar31;
  UVar3.x = fVar30;
  UVar3.z = fVar32;
  bVar29 = Raycast(pvVar26,UVar3,in_stack_ffffff78,in_stack_ffffff7c);
  iVar7 = *(int *)puVar25;
  uVar1 = *(ushort *)(iVar7 + 0xac);
  uVar23 = uVar1 & 0x100;
  if (bVar29) {
    uVar14 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
      uVar23 = extraout_r2_01;
      uVar14 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff74;
    __this_00.m_Normal.y = (float)pvVar26;
    __this_00.m_FaceID = (int)in_stack_ffffff78;
    __this_00.m_Distance = (float)in_stack_ffffff7c;
    __this_00.m_UV.x = (float)in_stack_ffffff80;
    __this_00.m_UV.y = (float)uVar8;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar11;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar7 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar14;
    __this_00.m_Point.z = (float)uVar23;
    pUVar15 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar17);
    if (pUVar15 != (UnityEngine_Collider *)0x0) {
      pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      iVar7 = *(int *)puVar25;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x7c) = pUVar16;
    pvVar26 = (void *)0x0;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pvVar26 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x50);
    }
    while( true ) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = (int)pvVar26 * 4;
      if (*(int *)(&unaff_r6->debug + iVar7) == 0) break;
      pvVar26 = (void *)((int)pvVar26 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar7) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c);
      if (2 < (int)pvVar26) {
        return;
      }
    }
  }
  pUVar17 = (UICamera *)func_0x00e899f0();
  uStack_94 = 0x4c05b;
  ppppiStack_98 = &pppiStack_70;
  if (cRam0141c1f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar8;
    uVar8 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar8;
    uVar8 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar8;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar17,method_02);
  puVar25 = PTR_DAT_0127c7fc;
  if (!bVar29) {
    return;
  }
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  pvVar26 = (void *)(uint)*(byte *)(iVar7 + 0xad);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (pvVar26 = *(void **)(iVar7 + 0x60), pvVar26 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
    pvVar26 = extraout_r1_01;
  }
  *(UICamera **)(*(int *)(iVar7 + 0x50) + 0x3c) = pUVar17;
  if (pUVar17->useMouse == false) {
    if (pUVar17->useTouch != false) {
      if (pUVar17->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar17,pvVar26);
    pvVar26 = extraout_r1_02;
    if (pUVar17->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar17,pvVar26);
    }
  }
  iVar7 = *(int *)puVar25;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar7 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar17->useMouse != false) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x60),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar29) {
        iVar7 = pUVar17->cancelKey0;
        if (iVar7 == 0) {
LAB_0004c21c:
          iVar7 = pUVar17->cancelKey1;
          if (iVar7 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar7,(void *)0x0);
            pvVar26 = extraout_r2_03;
            if (bVar29) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar7,(void *)0x0);
          pvVar26 = extraout_r2_02;
          if (!bVar29) goto LAB_0004c21c;
LAB_0004c250:
          pvVar18 = *(void **)puVar25;
          if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
            pvVar18 = (void *)func_0x00e97f1c();
            pvVar26 = extraout_r2_04;
          }
          set_selectedObject(pvVar18,(UnityEngine_GameObject *)0x0,pvVar26);
        }
      }
    }
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar29) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar19 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar17->useKeyboard != false) {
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
          pSVar19 = System.String::Concat
                              ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar19 == (System_String *)0x0) goto LAB_0004c592;
      iVar7 = System.String::get_Length(pSVar19,(void *)0x0);
      if (0 < iVar7) {
        if ((pUVar17->stickyTooltip == false) &&
           (bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar17->mTooltip,
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar29)) {
          ShowTooltip(pUVar17,false,method_04);
        }
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        Notify(*(void **)(iVar7 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar7 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar19,in_stack_ffffff44);
      }
    }
    else {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x4c) = 0;
    }
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      ProcessOthers(pUVar17,method_03);
    }
    if (pUVar17->useMouse != false) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      puVar24 = PTR_DAT_0127c758;
      if (bVar29) {
        pSVar19 = pUVar17->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar30 = UnityEngine.Input::GetAxis((void *)0x0,pSVar19,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar7 = *(int *)puVar25;
          uVar34 = CONCAT44(extraout_s1_00,fVar30);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar34 = CONCAT44(extraout_s1_00,fVar30), *(int *)(iVar7 + 0x60) == 0)) {
            uVar34 = func_0x00e97f1c();
            iVar7 = *(int *)puVar25;
          }
          pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x68);
          pvVar26 = (void *)func_0x00e91990((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_b8);
          Notify(pvVar26,pUVar16,*(System_String **)PTR_DAT_0127c8e4,pvVar26,in_stack_ffffff44);
        }
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        if ((*(char *)(*(int *)(iVar7 + 0x50) + 4) != '\0') &&
           (fVar30 = pUVar17->mTooltipTime, fVar30 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar26 = extraout_r2_05;
          if (extraout_r0_00 <= fVar30) {
            iVar7 = *(int *)puVar24;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar26 = extraout_r2_06;
            if (!bVar29) {
              iVar7 = *(int *)puVar24;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar26 = extraout_r2_07;
              if (!bVar29) goto LAB_0004c566;
            }
          }
          iVar7 = *(int *)puVar25;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar25;
            pvVar26 = extraout_r2_08;
          }
          pUVar17->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x68);
          ShowTooltip(pUVar17,true,pvVar26);
        }
      }
    }
LAB_0004c566:
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar7 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar25 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar17 = (UICamera *)func_0x00e899f0();
  uStack_c0 = 0x4c597;
  puStack_d8 = puVar25;
  pUStack_dc = pUVar27;
  pppppiStack_c4 = &ppppiStack_98;
  if (cRam0141c1f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    cRam0141c1f8 = '\x01';
  }
  iVar7 = 0;
  if ((pUVar17->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar25 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar7,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar7,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar25 = PTR_DAT_0127c7fc;
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
  }
  pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
  if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar36 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_e8,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_f0,UVar3,(void *)0x0);
  fVar30 = UVar2.x;
  fVar31 = UVar2.y;
  iVar7 = *(int *)&pUVar27->debug;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uStack_f0;
    *(undefined4 *)(iVar7 + 0xc) = uStack_ec;
    pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
  }
  if (iVar7 == 0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar27;
  fVar32 = extraout_s2_00;
  fVar33 = extraout_s3;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
    fVar30 = extraout_s0_00;
    fVar31 = extraout_s1_01;
    fVar32 = extraout_s2_01;
    fVar33 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_01;
    fVar31 = extraout_s1_02;
    fVar32 = extraout_s2_02;
    fVar33 = extraout_s3_01;
  }
  iVar7._0_1_ = unaff_r6->debug;
  iVar7._1_1_ = unaff_r6->useMouse;
  iVar7._2_1_ = unaff_r6->useTouch;
  iVar7._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar7 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar8 = 0;
  UVar2.y = fVar31;
  UVar2.x = fVar30;
  b.y = fVar33;
  b.x = fVar32;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_f8,UVar2,b,(void *)0x0);
  fVar30 = UVar2.x;
  fVar31 = UVar2.y;
  iVar7 = *(int *)&pUVar27->debug;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x10) = uStack_f8;
    *(undefined4 *)(iVar7 + 0x14) = uStack_f4;
    pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
  }
  if (iVar7 == 0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar32 = extraout_s2_03;
  fVar33 = extraout_s3_02;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_02;
    fVar31 = extraout_s1_03;
    fVar32 = extraout_s2_04;
    fVar33 = extraout_s3_03;
  }
  if (*(int *)&pUVar27->debug == 0) goto LAB_0004cde8;
  uVar11 = 0;
  lhs.y = fVar31;
  lhs.x = fVar30;
  rhs.y = fVar33;
  rhs.x = fVar32;
  pUVar13 = pUVar17;
  bVar29 = UnityEngine.Vector2::op_Inequality
                     ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar27->debug + 8));
  pUVar17 = (UICamera *)(uint)bVar29;
  pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
  if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = *(int *)&pUVar27->debug;
  if (iVar7 == 0) goto LAB_0004cde8;
  iVar22 = *(int *)(*(int *)puVar25 + 0x50);
  uVar14 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(iVar7 + 8);
  *(undefined4 *)(iVar22 + 0xc) = uVar14;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_fa + -10,(void *)0x0);
    fVar30 = UVar3.x;
    fVar31 = UVar3.y;
    fVar32 = UVar3.z;
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
      fVar30 = extraout_s0_03;
      fVar31 = extraout_s1_04;
      fVar32 = extraout_s2_05;
    }
    pvVar26 = (void *)(*(int *)(iVar7 + 0x50) + 0x10);
    inPos.y = fVar31;
    inPos.x = fVar30;
    inPos.z = fVar32;
    bVar29 = Raycast(pvVar26,inPos,in_stack_fffffefc,in_stack_ffffff00);
    iVar7 = *(int *)puVar25;
    uVar1 = *(ushort *)(iVar7 + 0xac);
    uVar23 = uVar1 & 0x100;
    if (bVar29) {
      uVar14 = extraout_r3_03;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
        uVar23 = extraout_r2_09;
        uVar14 = extraout_r3_04;
      }
      __this_01.m_Normal.z = (float)uVar11;
      __this_01.m_Normal.y = (float)pvVar26;
      __this_01.m_FaceID = uVar8;
      __this_01.m_Distance = (float)in_stack_fffffef0;
      __this_01.m_UV.x = (float)pUVar13;
      __this_01.m_UV.y = (float)piVar36;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffefc;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar7 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar14;
      __this_01.m_Point.z = (float)uVar23;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff00);
      if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      iVar7 = *(int *)puVar25;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x7c) = pUVar16;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x50);
    }
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar27 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
      if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)&pUVar27->debug;
    if (iVar7 == 0) goto LAB_0004cde8;
    pvVar26 = (&unaff_r6->klass)[(int)x];
    if (pvVar26 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar7 + 0xc);
      *(undefined4 *)((int)pvVar26 + 8) = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)((int)pvVar26 + 0xc) = uVar8;
      pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
    }
    if (pvVar26 == (void *)0x0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar27;
    if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)&unaff_r6->debug;
    if (iVar7 == 0) goto LAB_0004cde8;
    pvVar26 = (&pUVar27->klass)[(int)x];
    if (pvVar26 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)((int)pvVar26 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)((int)pvVar26 + 0x14) = uVar8;
      pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
    }
    if (pvVar26 == (void *)0x0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar27;
    if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
      pvVar26 = extraout_r1_03;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar26 = extraout_r1_04;
    }
    iVar7 = *(int *)&unaff_r6->debug;
    if (iVar7 != 0) {
      pvVar26 = (&pUVar27->klass)[(int)x];
    }
    if (iVar7 == 0 || pvVar26 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar26 + 0x24) = *(undefined4 *)(iVar7 + 0x24);
    pUVar28 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar28->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar13;
  do {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar29) {
      pUVar28 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar4 = unaff_r6->useMouse;
  if (((bool)cVar4 != false) && (pUVar17 == (UICamera *)0x1)) {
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
        uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar34;
      }
    }
    else {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
      if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68);
      if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar27->debug == 0) goto LAB_0004cde8;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar27->debug + 0x24),
                          (void *)0x0);
      if (bVar29) goto LAB_0004cabc;
    }
    cVar4 = unaff_r6->useMouse;
  }
  if (cVar4 != '\0') {
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    pUVar28 = (UnityEngine_Object *)0x0;
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
      if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68);
      if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar27->debug == 0) goto LAB_0004cde8;
      pUVar28 = (UnityEngine_Object *)0x0;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar27->debug + 0x24),
                          (void *)0x0);
      if (bVar29) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar26 = extraout_r3_05;
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_06);
          pvVar26 = extraout_r3_06;
        }
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
          pvVar26 = extraout_r3_07;
        }
        pUVar28 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar7 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar7 + 0x50) + 0x68),false,pvVar26);
        *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar27 = (UICamera *)0x0;
      pUVar17 = (UICamera *)0xffffffff;
      x = pUVar28;
      do {
        pUVar28 = x;
        pUVar13 = unaff_r6;
        if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar28 = x;
          pUVar13 = unaff_r6;
        }
        bVar29 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar27,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar29;
        bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar27,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar5;
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        unaff_r11 = *(void ***)(iVar7 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = *(int *)(*(int *)puVar25 + 0x50);
        }
        puVar24 = &UNK_0000ffff;
        *(void **)(iVar7 + 0x48) = unaff_r11[(int)&pUVar27->monitor];
        iVar7 = *(int *)puVar25;
        iVar22 = *(int *)(iVar7 + 0x50);
        *(UICamera **)(iVar22 + 0x44) = pUVar17;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)(*(int *)puVar25 + 0x50);
            puVar24 = extraout_r3_08;
          }
          if (*(int *)(iVar22 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar22 + 0x48) + 0x20) = *(undefined4 *)(iVar22 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)(*(int *)puVar25 + 0x50);
          }
          if (*(int *)(iVar22 + 0x48) == 0) goto LAB_0004cde8;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar22 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar24 = extraout_r3_09;
          if (bVar6) {
            iVar7 = *(int *)puVar25;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar25;
              puVar24 = extraout_r3_10;
            }
            iVar22 = *(int *)(*(int *)(iVar7 + 0x50) + 0x48);
            if (iVar22 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x40) = *(undefined4 *)(iVar22 + 0x20);
          }
        }
        unaff_r6 = pUVar13;
        x = pUVar28;
        ProcessTouch(unaff_r6,bVar29,bVar5,puVar24);
        pUVar27 = (UICamera *)((int)&pUVar27->klass + 1);
        pUVar17 = (UICamera *)&pUVar17[-1].mIsEditor;
      } while ((int)pUVar27 < 3);
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
        if (pUVar27 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68);
          if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar27->debug != 0) {
            bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,x,
                                *(UnityEngine_Object **)(*(int *)&pUVar27->debug + 0x24),(void *)0x0
                               );
            if (!bVar29) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar34;
            iVar7 = *(int *)puVar25;
            pvVar26 = extraout_r3_11;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar34,(int)((ulonglong)uVar34 >> 0x20));
              iVar7 = *(int *)puVar25;
              pvVar26 = extraout_r3_12;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar26 = extraout_r3_13;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar25 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar25 + 0x50) + 0x68),true,pvVar26);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_120 = 0x4cded;
        puStack_138 = puVar25;
        pUVar13 = __this_10;
        pUStack_13c = pUVar17;
        ppvStack_134 = unaff_r11;
        pUStack_130 = x;
        pUStack_12c = pUVar27;
        pUStack_128 = unaff_r6;
        ppppppiStack_124 = &pppppiStack_c4;
        if (cRam0141c1fc == '\0') {
          uVar8 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          cRam0141c1fc = '\x01';
        }
        puVar25 = PTR_DAT_0127c7fc;
        uStack_150 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_14c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_148 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar35 = &fStack_154;
        iVar7 = 0;
        fStack_154 = 0.0;
        lStack_164 = (ulonglong)uStack_150 << 0x20;
        fStack_158 = fStack_148;
        fStack_15c = fStack_14c;
        uStack_144._0_4_ = 0;
        uStack_144._4_4_ = 0;
        piVar36 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar22 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar22 <= iVar7) {
            return;
          }
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_18c,(void *)0x0,iVar7,(void *)0x0);
          *pfVar35 = UStack_18c.m_RawPosition.y;
          pfVar35[1] = UStack_18c.m_PositionDelta.x;
          pfVar35[2] = UStack_18c.m_PositionDelta.y;
          pfVar35[3] = UStack_18c.m_TimeDelta;
          lStack_164._0_4_ = UStack_18c.m_FingerId;
          lStack_164._4_4_ = UStack_18c.m_Position.x;
          fStack_15c = UStack_18c.m_Position.y;
          fStack_158 = UStack_18c.m_RawPosition.x;
          uStack_144._0_4_ = UStack_18c.m_TapCount;
          uStack_144._4_4_ = UStack_18c.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar27 = (UICamera *)0x1;
            pvVar26 = extraout_r2_10;
            __this_10 = pUVar13;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe2c;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe28;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe30;
            __this_02.m_TimeDelta = (float)in_stack_fffffe34;
            __this_02.m_TapCount = (int)pUVar13;
            __this_02.m_Phase = (int)pfVar35;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_164;
            __this_02.m_RawPosition.x = (float)extraout_r3_14;
            __this_02.m_Position.y = (float)extraout_r2_10;
            pUVar27 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe40);
            pvVar26 = extraout_r2_11;
            __this_10 = pUVar13;
          }
          iVar22 = *(int *)puVar25;
          pUVar17 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
            pvVar26 = extraout_r2_12;
          }
          pvVar18 = *(void **)(iVar22 + 0x50);
          *(UICamera **)((int)pvVar18 + 0x44) = pUVar27;
          pUVar20 = GetTouch(pvVar18,(int)pUVar27,pvVar26);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar25 + 0x50) + 0x48) = pUVar20;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_03.m_TimeDelta = (float)in_stack_fffffe34;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar35;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_164;
          __this_03.m_RawPosition.x = (float)extraout_r3_15;
          __this_03.m_Position.y = (float)extraout_r2_13;
          iVar22 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe40);
          uVar8 = extraout_r2_14;
          uVar11 = extraout_r3_16;
          if (iVar22 == 0) {
            bVar29 = true;
          }
          else {
            iVar22 = *(int *)puVar25;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              uVar8 = extraout_r2_15;
              uVar11 = extraout_r3_17;
            }
            iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            if (iVar22 == 0) break;
            bVar29 = *(char *)(iVar22 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_04.m_TimeDelta = (float)in_stack_fffffe34;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar35;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_164;
          __this_04.m_RawPosition.x = (float)uVar11;
          __this_04.m_Position.y = (float)uVar8;
          iVar22 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe40);
          if (iVar22 == 4) {
            pvVar26 = (void *)0x1;
            uVar23 = extraout_r3_18;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe2c;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe28;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe30;
            __this_05.m_TimeDelta = (float)in_stack_fffffe34;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar35;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_164;
            __this_05.m_RawPosition.x = (float)extraout_r3_18;
            __this_05.m_Position.y = (float)extraout_r2_16;
            iVar22 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe40);
            pvVar26 = (void *)0x0;
            uVar23 = extraout_r3_19;
            if (iVar22 == 3) {
              pvVar26 = (void *)0x1;
            }
          }
          iVar22 = *(int *)puVar25;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
            uVar23 = extraout_r3_20;
          }
          pUVar27 = *(UICamera **)(*(int *)(iVar22 + 0x50) + 0x48);
          if (pUVar27 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar27->rangeDistance = 0;
          if (bVar29 == true) {
            pUVar13 = pUVar27;
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_194,(void *)0x0);
            fVar30 = UVar2.x;
            fVar31 = UVar2.y;
            pUVar27 = (UICamera *)0x0;
            if (pUVar13 == (UICamera *)0x0) break;
            uVar8 = uStack_194;
            uVar11 = uStack_190;
            uVar23 = extraout_r3_21;
            pUVar27 = pUVar13;
          }
          else {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
              uVar23 = extraout_r3_22;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe2c;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe28;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe30;
            __this_06.m_TimeDelta = (float)in_stack_fffffe34;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar35;
            __this_06.m_Position.x = (float)&lStack_164;
            __this_06.m_FingerId = (int)auStack_19c;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar23 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar26);
            iVar22 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
            if (iVar22 == 0) break;
            in_stack_fffffe28 = *(void **)(iVar22 + 8);
            in_stack_fffffe2c = *(undefined4 *)(iVar22 + 0xc);
            in_stack_fffffe30 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_1a4,UVar2,b_00,(void *)0x0);
            fVar30 = UVar2.x;
            fVar31 = UVar2.y;
            if (pUVar27 == (UICamera *)0x0) break;
            uVar8 = uStack_1a4;
            uVar11 = uStack_1a0;
            uVar23 = extraout_r3_23;
          }
          pUVar27->debug = (bool)(char)uVar8;
          pUVar27->useMouse = (bool)(char)((uint)uVar8 >> 8);
          pUVar27->useTouch = (bool)(char)((uint)uVar8 >> 0x10);
          pUVar27->allowMultiTouch = (bool)(char)((uint)uVar8 >> 0x18);
          pUVar27->useKeyboard = (bool)(char)uVar11;
          pUVar27->useController = (bool)(char)((uint)uVar11 >> 8);
          pUVar27->stickyPress = (bool)(char)((uint)uVar11 >> 0x10);
          pUVar27->field_0x17 = (char)((uint)uVar11 >> 0x18);
          iVar22 = *(int *)puVar25;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c(fVar30,fVar31);
            iVar22 = *(int *)puVar25;
            uVar23 = extraout_r3_24;
          }
          pUVar27 = *(UICamera **)(*(int *)(iVar22 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_07.m_TimeDelta = (float)in_stack_fffffe34;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar35;
          __this_07.m_Position.x = (float)&lStack_164;
          __this_07.m_FingerId = (int)&iStack_1ac;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar23 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar26);
          iVar22 = extraout_r0_04;
          if (pUVar27 != (UICamera *)0x0) {
            (pUVar27->m_UnityRuntimeReferenceData).instanceID = iStack_1ac;
            (pUVar27->m_UnityRuntimeReferenceData).cachedPtr = pvStack_1a8;
            iVar22 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
          }
          if (pUVar27 == (UICamera *)0x0 || iVar22 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1b8,UVar2,(void *)0x0);
          in_stack_fffffe28 = (void *)(*(int *)(*(int *)puVar25 + 0x50) + 0x10);
          bVar5 = Raycast(in_stack_fffffe28,UVar3,pUStack_1b8,pvStack_1b4);
          iVar22 = *(int *)puVar25;
          uVar1 = *(ushort *)(iVar22 + 0xac);
          uVar23 = uVar1 & 0x100;
          if (bVar5) {
            uVar8 = extraout_r3_25;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              uVar23 = extraout_r2_17;
              uVar8 = extraout_r3_26;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe2c;
            __this_08.m_Normal.y = (float)in_stack_fffffe28;
            __this_08.m_FaceID = in_stack_fffffe30;
            __this_08.m_Distance = (float)in_stack_fffffe34;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar35;
            __this_08.m_Collider = pvVar26;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar22 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar8;
            __this_08.m_Point.z = (float)uVar23;
            pUVar15 = UnityEngine.RaycastHit::get_collider(__this_08,piVar36);
            if (pUVar15 == (UnityEngine_Collider *)0x0) break;
            pUVar16 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0);
            iVar22 = *(int *)puVar25;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar22 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar22 + 0x50) + 0x7c) = pUVar16;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            iVar22 = *(int *)puVar25;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x50);
          }
          iVar22 = *(int *)puVar25;
          pUVar13 = __this_10;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
          }
          iVar10 = *(int *)(iVar22 + 0x50);
          iVar21 = *(int *)(iVar10 + 0x48);
          iVar22 = 0;
          if (iVar21 != 0) {
            *(undefined4 *)(iVar21 + 0x24) = *(undefined4 *)(iVar10 + 0x7c);
            iVar10 = *(int *)(*(int *)puVar25 + 0x50);
            iVar22 = *(int *)(iVar10 + 0x48);
          }
          pUVar27 = __this_10;
          if (iVar21 == 0 || iVar22 == 0) break;
          uVar8 = *(undefined4 *)(iVar22 + 8);
          uVar11 = *(undefined4 *)(iVar22 + 0xc);
          *(undefined4 *)(iVar10 + 8) = uVar8;
          *(undefined4 *)(iVar10 + 0xc) = uVar11;
          iVar22 = *(int *)puVar25;
          if (bVar29 == true) {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              uVar8 = extraout_r2_18;
              uVar11 = extraout_r3_27;
            }
            iVar10 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            if (iVar10 == 0) break;
            *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            if (iVar22 == 0) break;
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar22 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar8 = extraout_r2_19;
            uVar11 = extraout_r3_28;
            if (bVar5) {
              iVar22 = *(int *)puVar25;
              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar22 = *(int *)puVar25;
                uVar8 = extraout_r2_20;
                uVar11 = extraout_r3_29;
              }
              iVar10 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
              if (iVar10 == 0) break;
              *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_09.m_TimeDelta = (float)in_stack_fffffe34;
          __this_09.m_TapCount = (int)pUVar13;
          __this_09.m_Phase = (int)pfVar35;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_164;
          __this_09.m_RawPosition.x = (float)uVar11;
          __this_09.m_Position.y = (float)uVar8;
          iVar22 = UnityEngine.Touch::get_tapCount(__this_09,pvVar26);
          pvVar18 = extraout_r3_30;
          if (1 < iVar22) {
            iVar22 = *(int *)puVar25;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar17 = __this_10;
            pUVar27 = (UICamera *)0x0;
            if (iVar22 == 0) break;
            *(undefined4 *)(iVar22 + 0x30) = extraout_r0_05;
            pvVar18 = extraout_r3_31;
          }
          in_stack_fffffe40 = pvVar26;
          ProcessTouch(__this_10,bVar29,SUB41(pvVar26,0),pvVar18);
          if (pvVar26 == (void *)0x1) {
            iVar22 = *(int *)puVar25;
            pvVar26 = extraout_r2_21;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              pvVar26 = extraout_r2_22;
            }
            RemoveTouch(*(void **)(iVar22 + 0x50),*(int *)((int)*(void **)(iVar22 + 0x50) + 0x44),
                        pvVar26);
          }
          iVar22 = *(int *)puVar25;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
          }
          iVar7 = iVar7 + 1;
          *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar34 = func_0x00e899f0();
        iVar22 = (int)uVar34;
        uStack_1dc = 0x4d273;
        puStack_1ec = puVar25;
        iStack_1f0 = iVar7;
        pUStack_1e8 = pUVar17;
        pUStack_1e4 = pUVar27;
        ppppppiStack_1e0 = (int ******)&ppppppiStack_124;
        if (cRam0141c208 == '\0') {
          uVar8 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          uVar8 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar8;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar22 + 100) = 0;
        pUVar16 = *(UnityEngine_GameObject **)(iVar22 + 0x58);
        auStack_1f4[0] = (undefined1)((ulonglong)uVar34 >> 0x20);
        pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1f4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar16,*(System_String **)PTR_DAT_0127cd54,pvVar26,
               in_stack_fffffe08);
        if ((int)((ulonglong)uVar34 >> 0x20) == 0) {
          *(undefined4 *)(iVar22 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}
