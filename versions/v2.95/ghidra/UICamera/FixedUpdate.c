// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__FixedUpdate (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47eb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::FixedUpdate(UICamera *__this,void *method)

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
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  UnityEngine_Collider *pUVar12;
  UnityEngine_GameObject *pUVar13;
  UICamera *pUVar14;
  void *pvVar15;
  System_String *pSVar16;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar17;
  int extraout_r0_04;
  int iVar18;
  undefined4 extraout_r0_05;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UICamera_OnCustomInput *__this_11;
  void *method_02;
  int iVar19;
  void *extraout_r1_01;
  void *extraout_r1_02;
  int iVar20;
  uint uVar21;
  uint extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  uint extraout_r2_07;
  void *method_04;
  void *method_05;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  uint extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar22;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  undefined *puVar23;
  undefined *extraout_r3_06;
  undefined *extraout_r3_07;
  undefined *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  undefined4 unaff_r4;
  UnityEngine_Object *x;
  undefined4 unaff_r5;
  UICamera *pUVar24;
  UnityEngine_Object *pUVar25;
  UICamera *unaff_r6;
  UICamera *pUVar26;
  void **unaff_r11;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar28;
  float fVar29;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar30;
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
  float fVar31;
  float extraout_s3_04;
  void *in_stack_fffffe70;
  undefined1 auStack_18c [4];
  int iStack_188;
  undefined *puStack_184;
  UICamera *pUStack_180;
  UICamera *pUStack_17c;
  int ****ppppiStack_178;
  undefined4 uStack_174;
  void *in_stack_fffffe90;
  undefined4 in_stack_fffffe94;
  undefined4 in_stack_fffffe98;
  undefined4 in_stack_fffffe9c;
  float *pfVar32;
  void *in_stack_fffffea8;
  int *piVar33;
  UnityEngine_RaycastHit *pUStack_150;
  void *pvStack_14c;
  int iStack_144;
  void *pvStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [8];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Touch UStack_124;
  longlong lStack_fc;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  uint uStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined8 uStack_dc;
  UICamera *pUStack_d4;
  undefined *puStack_d0;
  void **ppvStack_cc;
  UnityEngine_Object *pUStack_c8;
  UICamera *pUStack_c4;
  UICamera *pUStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  undefined4 uVar34;
  undefined4 in_stack_ffffff58;
  UnityEngine_RaycastHit *in_stack_ffffff64;
  void *in_stack_ffffff68;
  undefined1 auStack_92 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  int **ppiStack_5c;
  undefined4 uStack_58;
  void *in_stack_ffffffac;
  undefined1 auStack_50 [4];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 in_stack_ffffffdc;
  UnityEngine_RaycastHit *in_stack_ffffffe0;
  void *in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  pUVar14 = unaff_r6;
  if (cRam0141c1f0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f0 = '\x01';
  }
  if (__this->useMouse == false) {
    return;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(__this,method_00);
  if (!bVar5) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_50 + 0x30,(void *)0x0);
  puVar4 = PTR_DAT_0127c7fc;
  fVar27 = UVar3.x;
  fVar29 = UVar3.y;
  fVar30 = UVar3.z;
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
    fVar27 = extraout_s0;
    fVar29 = extraout_s1;
    fVar30 = extraout_s2;
  }
  pvVar11 = (void *)(*(int *)(iVar10 + 0x50) + 0x10);
  UVar3.y = fVar29;
  UVar3.x = fVar27;
  UVar3.z = fVar30;
  bVar5 = Raycast(pvVar11,UVar3,in_stack_ffffffe0,in_stack_ffffffe4);
  iVar10 = *(int *)puVar4;
  uVar1 = *(ushort *)(iVar10 + 0xac);
  uVar21 = uVar1 & 0x100;
  if (bVar5) {
    uVar9 = extraout_r3;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
      uVar21 = extraout_r2;
      uVar9 = extraout_r3_00;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffffdc;
    __this_00.m_Normal.y = (float)pvVar11;
    __this_00.m_FaceID = (int)in_stack_ffffffe0;
    __this_00.m_Distance = (float)in_stack_ffffffe4;
    __this_00.m_UV.x = (float)in_stack_ffffffe8;
    __this_00.m_UV.y = (float)unaff_r4;
    __this_00.m_Collider = (UnityEngine_Collider *)unaff_r5;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar10 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar9;
    __this_00.m_Point.z = (float)uVar21;
    pUVar12 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar14);
    if (pUVar12 != (UnityEngine_Collider *)0x0) {
      pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      iVar10 = *(int *)puVar4;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x7c) = pUVar13;
    pvVar11 = (void *)0x0;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pvVar11 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50);
    }
    while( true ) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = (int)pvVar11 * 4;
      if (*(int *)(&unaff_r6->debug + iVar10) == 0) break;
      pvVar11 = (void *)((int)pvVar11 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar10) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
      if (2 < (int)pvVar11) {
        return;
      }
    }
  }
  pUVar14 = (UICamera *)func_0x00e899f0();
  uStack_2c = 0x4c05b;
  piStack_30 = (int *)(auStack_50 + 0x48);
  if (cRam0141c1f4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    uVar9 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar9;
    uVar9 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar9;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(pUVar14,method_01);
  puVar4 = PTR_DAT_0127c7fc;
  if (!bVar5) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  pvVar11 = (void *)(uint)*(byte *)(iVar10 + 0xad);
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
     (pvVar11 = *(void **)(iVar10 + 0x60), pvVar11 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
    pvVar11 = extraout_r1;
  }
  *(UICamera **)(*(int *)(iVar10 + 0x50) + 0x3c) = pUVar14;
  if (pUVar14->useMouse == false) {
    if (pUVar14->useTouch != false) {
      if (pUVar14->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar14,pvVar11);
    pvVar11 = extraout_r1_00;
    if (pUVar14->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar14,pvVar11);
    }
  }
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar10 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar14->useMouse != false) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        iVar10 = pUVar14->cancelKey0;
        if (iVar10 == 0) {
LAB_0004c21c:
          iVar10 = pUVar14->cancelKey1;
          if (iVar10 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar10,(void *)0x0);
            pvVar11 = extraout_r2_01;
            if (bVar5) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar10,(void *)0x0);
          pvVar11 = extraout_r2_00;
          if (!bVar5) goto LAB_0004c21c;
LAB_0004c250:
          pvVar15 = *(void **)puVar4;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            pvVar15 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_02;
          }
          set_selectedObject(pvVar15,(UnityEngine_GameObject *)0x0,pvVar11);
        }
      }
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar16 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar14->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar5) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat
                              ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar16 == (System_String *)0x0) goto LAB_0004c592;
      iVar10 = System.String::get_Length(pSVar16,(void *)0x0);
      if (0 < iVar10) {
        if ((pUVar14->stickyTooltip == false) &&
           (bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar14->mTooltip,
                               (UnityEngine_Object *)0x0,(void *)0x0), bVar5)) {
          ShowTooltip(pUVar14,false,method_03);
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        Notify(*(void **)(iVar10 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar10 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar16,in_stack_ffffffac);
      }
    }
    else {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x4c) = 0;
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      ProcessOthers(pUVar14,method_02);
    }
    if (pUVar14->useMouse != false) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      puVar23 = PTR_DAT_0127c758;
      if (bVar5) {
        pSVar16 = pUVar14->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar27 = UnityEngine.Input::GetAxis((void *)0x0,pSVar16,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar10 = *(int *)puVar4;
          uVar28 = CONCAT44(extraout_s1_00,fVar27);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
             (uVar28 = CONCAT44(extraout_s1_00,fVar27), *(int *)(iVar10 + 0x60) == 0)) {
            uVar28 = func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x68);
          pvVar11 = (void *)func_0x00e91990((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_50);
          Notify(pvVar11,pUVar13,*(System_String **)PTR_DAT_0127c8e4,pvVar11,in_stack_ffffffac);
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        if ((*(char *)(*(int *)(iVar10 + 0x50) + 4) != '\0') &&
           (fVar27 = pUVar14->mTooltipTime, fVar27 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar11 = extraout_r2_03;
          if (extraout_r0_00 <= fVar27) {
            iVar10 = *(int *)puVar23;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar11 = extraout_r2_04;
            if (!bVar5) {
              iVar10 = *(int *)puVar23;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar11 = extraout_r2_05;
              if (!bVar5) goto LAB_0004c566;
            }
          }
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
            pvVar11 = extraout_r2_06;
          }
          pUVar14->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x68);
          ShowTooltip(pUVar14,true,pvVar11);
        }
      }
    }
LAB_0004c566:
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar10 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar10 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar4 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar14 = (UICamera *)func_0x00e899f0();
  uStack_58 = 0x4c597;
  ppiStack_5c = &piStack_30;
  if (cRam0141c1f8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f8 = '\x01';
  }
  iVar10 = 0;
  if ((pUVar14->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar4 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar10,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar10,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar4 = PTR_DAT_0127c7fc;
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
  if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar33 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_80,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_88,UVar3,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 8) = uStack_88;
    *(undefined4 *)(iVar10 + 0xc) = uStack_84;
    pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar10 == 0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar24;
  fVar30 = extraout_s2_00;
  fVar31 = extraout_s3;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    fVar27 = extraout_s0_00;
    fVar29 = extraout_s1_01;
    fVar30 = extraout_s2_01;
    fVar31 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_01;
    fVar29 = extraout_s1_02;
    fVar30 = extraout_s2_02;
    fVar31 = extraout_s3_01;
  }
  iVar10._0_1_ = unaff_r6->debug;
  iVar10._1_1_ = unaff_r6->useMouse;
  iVar10._2_1_ = unaff_r6->useTouch;
  iVar10._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar10 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar9 = 0;
  UVar2.y = fVar29;
  UVar2.x = fVar27;
  b.y = fVar31;
  b.x = fVar30;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_90,UVar2,b,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 0x10) = uStack_90;
    *(undefined4 *)(iVar10 + 0x14) = uStack_8c;
    pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar10 == 0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar30 = extraout_s2_03;
  fVar31 = extraout_s3_02;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_02;
    fVar29 = extraout_s1_03;
    fVar30 = extraout_s2_04;
    fVar31 = extraout_s3_03;
  }
  if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
  uVar34 = 0;
  lhs.y = fVar29;
  lhs.x = fVar27;
  rhs.y = fVar31;
  rhs.x = fVar30;
  pUVar26 = pUVar14;
  bVar5 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar24->debug + 8));
  pUVar14 = (UICamera *)(uint)bVar5;
  pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 == 0) goto LAB_0004cde8;
  iVar19 = *(int *)(*(int *)puVar4 + 0x50);
  uVar22 = *(undefined4 *)(iVar10 + 0xc);
  *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)(iVar19 + 0xc) = uVar22;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_92 + -10,(void *)0x0);
    fVar27 = UVar3.x;
    fVar29 = UVar3.y;
    fVar30 = UVar3.z;
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
      fVar27 = extraout_s0_03;
      fVar29 = extraout_s1_04;
      fVar30 = extraout_s2_05;
    }
    pvVar11 = (void *)(*(int *)(iVar10 + 0x50) + 0x10);
    inPos.y = fVar29;
    inPos.x = fVar27;
    inPos.z = fVar30;
    bVar5 = Raycast(pvVar11,inPos,in_stack_ffffff64,in_stack_ffffff68);
    iVar10 = *(int *)puVar4;
    uVar1 = *(ushort *)(iVar10 + 0xac);
    uVar21 = uVar1 & 0x100;
    if (bVar5) {
      uVar22 = extraout_r3_01;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
        uVar21 = extraout_r2_07;
        uVar22 = extraout_r3_02;
      }
      __this_01.m_Normal.z = (float)uVar34;
      __this_01.m_Normal.y = (float)pvVar11;
      __this_01.m_FaceID = uVar9;
      __this_01.m_Distance = (float)in_stack_ffffff58;
      __this_01.m_UV.x = (float)pUVar26;
      __this_01.m_UV.y = (float)piVar33;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_ffffff64;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar10 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar22;
      __this_01.m_Point.z = (float)uVar21;
      pUVar12 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff68);
      if (pUVar12 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      iVar10 = *(int *)puVar4;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x7c) = pUVar13;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50);
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar24 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)&pUVar24->debug;
    if (iVar10 == 0) goto LAB_0004cde8;
    pvVar11 = (&unaff_r6->klass)[(int)x];
    if (pvVar11 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)((int)pvVar11 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)((int)pvVar11 + 0xc) = uVar9;
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar11 == (void *)0x0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar24;
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)&unaff_r6->debug;
    if (iVar10 == 0) goto LAB_0004cde8;
    pvVar11 = (&pUVar24->klass)[(int)x];
    if (pvVar11 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)((int)pvVar11 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)((int)pvVar11 + 0x14) = uVar9;
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar11 == (void *)0x0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar24;
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      pvVar11 = extraout_r1_01;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar11 = extraout_r1_02;
    }
    iVar10 = *(int *)&unaff_r6->debug;
    if (iVar10 != 0) {
      pvVar11 = (&pUVar24->klass)[(int)x];
    }
    if (iVar10 == 0 || pvVar11 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar11 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
    pUVar25 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar25->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar26;
  do {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar5) {
      pUVar25 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar6 = unaff_r6->useMouse;
  if (((bool)cVar6 != false) && (pUVar14 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_04);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar28;
      }
    }
    else {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
      if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),
                         (void *)0x0);
      if (bVar5) goto LAB_0004cabc;
    }
    cVar6 = unaff_r6->useMouse;
  }
  if (cVar6 != '\0') {
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    pUVar25 = (UnityEngine_Object *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
      if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
      pUVar25 = (UnityEngine_Object *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),
                         (void *)0x0);
      if (bVar5) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar11 = extraout_r3_03;
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_05);
          pvVar11 = extraout_r3_04;
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
          pvVar11 = extraout_r3_05;
        }
        pUVar25 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar10 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar10 + 0x50) + 0x68),false,pvVar11)
        ;
        *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar24 = (UICamera *)0x0;
      pUVar14 = (UICamera *)0xffffffff;
      x = pUVar25;
      do {
        pUVar25 = x;
        pUVar26 = unaff_r6;
        if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar25 = x;
          pUVar26 = unaff_r6;
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar24,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar5;
        bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar24,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar7;
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        unaff_r11 = *(void ***)(iVar10 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar10 = *(int *)(*(int *)puVar4 + 0x50);
        }
        puVar23 = &UNK_0000ffff;
        *(void **)(iVar10 + 0x48) = unaff_r11[(int)&pUVar24->monitor];
        iVar10 = *(int *)puVar4;
        iVar19 = *(int *)(iVar10 + 0x50);
        *(UICamera **)(iVar19 + 0x44) = pUVar14;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)(*(int *)puVar4 + 0x50);
            puVar23 = extraout_r3_06;
          }
          if (*(int *)(iVar19 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar19 + 0x48) + 0x20) = *(undefined4 *)(iVar19 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (*(int *)(iVar19 + 0x48) == 0) goto LAB_0004cde8;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar19 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar23 = extraout_r3_07;
          if (bVar8) {
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar4;
              puVar23 = extraout_r3_08;
            }
            iVar19 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
            if (iVar19 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x40) = *(undefined4 *)(iVar19 + 0x20);
          }
        }
        unaff_r6 = pUVar26;
        x = pUVar25;
        ProcessTouch(unaff_r6,bVar5,bVar7,puVar23);
        pUVar24 = (UICamera *)((int)&pUVar24->klass + 1);
        pUVar14 = (UICamera *)&pUVar14[-1].mIsEditor;
      } while ((int)pUVar24 < 3);
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
        if (pUVar24 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
          if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar24->debug != 0) {
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),(void *)0x0)
            ;
            if (!bVar5) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar28;
            iVar10 = *(int *)puVar4;
            pvVar11 = extraout_r3_09;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              iVar10 = *(int *)puVar4;
              pvVar11 = extraout_r3_10;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar11 = extraout_r3_11;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar4 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar4 + 0x50) + 0x68),true,pvVar11);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_b8 = 0x4cded;
        puStack_d0 = puVar4;
        pUVar26 = __this_10;
        pUStack_d4 = pUVar14;
        ppvStack_cc = unaff_r11;
        pUStack_c8 = x;
        pUStack_c4 = pUVar24;
        pUStack_c0 = unaff_r6;
        pppiStack_bc = &ppiStack_5c;
        if (cRam0141c1fc == '\0') {
          uVar9 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          cRam0141c1fc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        uStack_e8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_e0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar32 = &fStack_ec;
        iVar10 = 0;
        fStack_ec = 0.0;
        lStack_fc = (ulonglong)uStack_e8 << 0x20;
        fStack_f0 = fStack_e0;
        fStack_f4 = fStack_e4;
        uStack_dc._0_4_ = 0;
        uStack_dc._4_4_ = 0;
        piVar33 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar19 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar19 <= iVar10) {
            return;
          }
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_124,(void *)0x0,iVar10,(void *)0x0);
          *pfVar32 = UStack_124.m_RawPosition.y;
          pfVar32[1] = UStack_124.m_PositionDelta.x;
          pfVar32[2] = UStack_124.m_PositionDelta.y;
          pfVar32[3] = UStack_124.m_TimeDelta;
          lStack_fc._0_4_ = UStack_124.m_FingerId;
          lStack_fc._4_4_ = UStack_124.m_Position.x;
          fStack_f4 = UStack_124.m_Position.y;
          fStack_f0 = UStack_124.m_RawPosition.x;
          uStack_dc._0_4_ = UStack_124.m_TapCount;
          uStack_dc._4_4_ = UStack_124.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar14 = (UICamera *)0x1;
            pvVar11 = extraout_r2_08;
            __this_10 = pUVar26;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe94;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe90;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe98;
            __this_02.m_TimeDelta = (float)in_stack_fffffe9c;
            __this_02.m_TapCount = (int)pUVar26;
            __this_02.m_Phase = (int)pfVar32;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_fc;
            __this_02.m_RawPosition.x = (float)extraout_r3_12;
            __this_02.m_Position.y = (float)extraout_r2_08;
            pUVar14 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffea8);
            pvVar11 = extraout_r2_09;
            __this_10 = pUVar26;
          }
          iVar19 = *(int *)puVar4;
          pUVar24 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
            pvVar11 = extraout_r2_10;
          }
          pvVar15 = *(void **)(iVar19 + 0x50);
          *(UICamera **)((int)pvVar15 + 0x44) = pUVar14;
          pUVar17 = GetTouch(pvVar15,(int)pUVar14,pvVar11);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48) = pUVar17;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_03.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar32;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_fc;
          __this_03.m_RawPosition.x = (float)extraout_r3_13;
          __this_03.m_Position.y = (float)extraout_r2_11;
          iVar19 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffea8);
          uVar9 = extraout_r2_12;
          uVar34 = extraout_r3_14;
          if (iVar19 == 0) {
            bVar5 = true;
          }
          else {
            iVar19 = *(int *)puVar4;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              uVar9 = extraout_r2_13;
              uVar34 = extraout_r3_15;
            }
            iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            bVar5 = *(char *)(iVar19 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_04.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar32;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_fc;
          __this_04.m_RawPosition.x = (float)uVar34;
          __this_04.m_Position.y = (float)uVar9;
          iVar19 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffea8);
          if (iVar19 == 4) {
            pvVar11 = (void *)0x1;
            uVar21 = extraout_r3_16;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe94;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe90;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe98;
            __this_05.m_TimeDelta = (float)in_stack_fffffe9c;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar32;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_fc;
            __this_05.m_RawPosition.x = (float)extraout_r3_16;
            __this_05.m_Position.y = (float)extraout_r2_14;
            iVar19 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffea8);
            pvVar11 = (void *)0x0;
            uVar21 = extraout_r3_17;
            if (iVar19 == 3) {
              pvVar11 = (void *)0x1;
            }
          }
          iVar19 = *(int *)puVar4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
            uVar21 = extraout_r3_18;
          }
          pUVar14 = *(UICamera **)(*(int *)(iVar19 + 0x50) + 0x48);
          if (pUVar14 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar14->rangeDistance = 0;
          if (bVar5 == true) {
            pUVar26 = pUVar14;
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar26 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_12c,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            pUVar14 = (UICamera *)0x0;
            if (pUVar26 == (UICamera *)0x0) break;
            uVar9 = uStack_12c;
            uVar34 = uStack_128;
            uVar21 = extraout_r3_19;
            pUVar14 = pUVar26;
          }
          else {
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
              uVar21 = extraout_r3_20;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe94;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe90;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe98;
            __this_06.m_TimeDelta = (float)in_stack_fffffe9c;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar32;
            __this_06.m_Position.x = (float)&lStack_fc;
            __this_06.m_FingerId = (int)auStack_134;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar21 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar11);
            iVar19 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            in_stack_fffffe90 = *(void **)(iVar19 + 8);
            in_stack_fffffe94 = *(undefined4 *)(iVar19 + 0xc);
            in_stack_fffffe98 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_13c,UVar2,b_00,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            if (pUVar14 == (UICamera *)0x0) break;
            uVar9 = uStack_13c;
            uVar34 = uStack_138;
            uVar21 = extraout_r3_21;
          }
          pUVar14->debug = (bool)(char)uVar9;
          pUVar14->useMouse = (bool)(char)((uint)uVar9 >> 8);
          pUVar14->useTouch = (bool)(char)((uint)uVar9 >> 0x10);
          pUVar14->allowMultiTouch = (bool)(char)((uint)uVar9 >> 0x18);
          pUVar14->useKeyboard = (bool)(char)uVar34;
          pUVar14->useController = (bool)(char)((uint)uVar34 >> 8);
          pUVar14->stickyPress = (bool)(char)((uint)uVar34 >> 0x10);
          pUVar14->field_0x17 = (char)((uint)uVar34 >> 0x18);
          iVar19 = *(int *)puVar4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c(fVar27,fVar29);
            iVar19 = *(int *)puVar4;
            uVar21 = extraout_r3_22;
          }
          pUVar14 = *(UICamera **)(*(int *)(iVar19 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_07.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar32;
          __this_07.m_Position.x = (float)&lStack_fc;
          __this_07.m_FingerId = (int)&iStack_144;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar21 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar11);
          iVar19 = extraout_r0_04;
          if (pUVar14 != (UICamera *)0x0) {
            (pUVar14->m_UnityRuntimeReferenceData).instanceID = iStack_144;
            (pUVar14->m_UnityRuntimeReferenceData).cachedPtr = pvStack_140;
            iVar19 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
          }
          if (pUVar14 == (UICamera *)0x0 || iVar19 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_150,UVar2,(void *)0x0);
          in_stack_fffffe90 = (void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
          bVar7 = Raycast(in_stack_fffffe90,UVar3,pUStack_150,pvStack_14c);
          iVar19 = *(int *)puVar4;
          uVar1 = *(ushort *)(iVar19 + 0xac);
          uVar21 = uVar1 & 0x100;
          if (bVar7) {
            uVar9 = extraout_r3_23;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              uVar21 = extraout_r2_15;
              uVar9 = extraout_r3_24;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe94;
            __this_08.m_Normal.y = (float)in_stack_fffffe90;
            __this_08.m_FaceID = in_stack_fffffe98;
            __this_08.m_Distance = (float)in_stack_fffffe9c;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar32;
            __this_08.m_Collider = pvVar11;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar19 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar9;
            __this_08.m_Point.z = (float)uVar21;
            pUVar12 = UnityEngine.RaycastHit::get_collider(__this_08,piVar33);
            if (pUVar12 == (UnityEngine_Collider *)0x0) break;
            pUVar13 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            iVar19 = *(int *)puVar4;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar19 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar19 + 0x50) + 0x7c) = pUVar13;
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            iVar19 = *(int *)puVar4;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x50);
          }
          iVar19 = *(int *)puVar4;
          pUVar26 = __this_10;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
          }
          iVar18 = *(int *)(iVar19 + 0x50);
          iVar20 = *(int *)(iVar18 + 0x48);
          iVar19 = 0;
          if (iVar20 != 0) {
            *(undefined4 *)(iVar20 + 0x24) = *(undefined4 *)(iVar18 + 0x7c);
            iVar18 = *(int *)(*(int *)puVar4 + 0x50);
            iVar19 = *(int *)(iVar18 + 0x48);
          }
          pUVar14 = __this_10;
          if (iVar20 == 0 || iVar19 == 0) break;
          uVar9 = *(undefined4 *)(iVar19 + 8);
          uVar34 = *(undefined4 *)(iVar19 + 0xc);
          *(undefined4 *)(iVar18 + 8) = uVar9;
          *(undefined4 *)(iVar18 + 0xc) = uVar34;
          iVar19 = *(int *)puVar4;
          if (bVar5 == true) {
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              uVar9 = extraout_r2_16;
              uVar34 = extraout_r3_25;
            }
            iVar18 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            if (iVar18 == 0) break;
            *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            bVar7 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar9 = extraout_r2_17;
            uVar34 = extraout_r3_26;
            if (bVar7) {
              iVar19 = *(int *)puVar4;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar4;
                uVar9 = extraout_r2_18;
                uVar34 = extraout_r3_27;
              }
              iVar18 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
              if (iVar18 == 0) break;
              *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x40) = *(undefined4 *)(iVar18 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_09.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_09.m_TapCount = (int)pUVar26;
          __this_09.m_Phase = (int)pfVar32;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_fc;
          __this_09.m_RawPosition.x = (float)uVar34;
          __this_09.m_Position.y = (float)uVar9;
          iVar19 = UnityEngine.Touch::get_tapCount(__this_09,pvVar11);
          pvVar15 = extraout_r3_28;
          if (1 < iVar19) {
            iVar19 = *(int *)puVar4;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar24 = __this_10;
            pUVar14 = (UICamera *)0x0;
            if (iVar19 == 0) break;
            *(undefined4 *)(iVar19 + 0x30) = extraout_r0_05;
            pvVar15 = extraout_r3_29;
          }
          in_stack_fffffea8 = pvVar11;
          ProcessTouch(__this_10,bVar5,SUB41(pvVar11,0),pvVar15);
          if (pvVar11 == (void *)0x1) {
            iVar19 = *(int *)puVar4;
            pvVar11 = extraout_r2_19;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              pvVar11 = extraout_r2_20;
            }
            RemoveTouch(*(void **)(iVar19 + 0x50),*(int *)((int)*(void **)(iVar19 + 0x50) + 0x44),
                        pvVar11);
          }
          iVar19 = *(int *)puVar4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
          }
          iVar10 = iVar10 + 1;
          *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar28 = func_0x00e899f0();
        iVar19 = (int)uVar28;
        uStack_174 = 0x4d273;
        puStack_184 = puVar4;
        iStack_188 = iVar10;
        pUStack_180 = pUVar24;
        pUStack_17c = pUVar14;
        ppppiStack_178 = &pppiStack_bc;
        if (cRam0141c208 == '\0') {
          uVar9 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          uVar9 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar9;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar19 + 100) = 0;
        pUVar13 = *(UnityEngine_GameObject **)(iVar19 + 0x58);
        auStack_18c[0] = (undefined1)((ulonglong)uVar28 >> 0x20);
        pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_18c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar13,*(System_String **)PTR_DAT_0127cd54,pvVar11,
               in_stack_fffffe70);
        if ((int)((ulonglong)uVar28 >> 0x20) == 0) {
          *(undefined4 *)(iVar19 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}
