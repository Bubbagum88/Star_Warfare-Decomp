// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__ProcessMouse (UICamera_o* __this, const MethodInfo* method);
// RVA 0x48598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessMouse(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Vector2 lhs;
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
  float extraout_r0;
  void *pvVar10;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UICamera *__this_09;
  void *pvVar13;
  UICamera_MouseOrTouch *pUVar14;
  int extraout_r0_02;
  int iVar15;
  undefined4 extraout_r0_03;
  int iVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar17;
  uint uVar18;
  uint extraout_r2;
  void *method_00;
  void *method_01;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 uVar19;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  undefined *method_02;
  undefined *extraout_r3_04;
  undefined *extraout_r3_05;
  undefined *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  int iVar20;
  UnityEngine_Object *x;
  UICamera *pUVar21;
  UnityEngine_Object *pUVar22;
  UICamera *pUVar23;
  UICamera *unaff_r6;
  UICamera *pUVar24;
  void **unaff_r11;
  float fVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar26;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float fVar27;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar28;
  float extraout_s3_04;
  undefined8 uVar29;
  void *in_stack_fffffec4;
  undefined1 auStack_138 [4];
  int iStack_134;
  undefined *puStack_130;
  UICamera *pUStack_12c;
  UICamera *pUStack_128;
  undefined1 **ppuStack_124;
  undefined4 uStack_120;
  void *in_stack_fffffee4;
  undefined4 in_stack_fffffee8;
  undefined4 in_stack_fffffeec;
  undefined4 in_stack_fffffef0;
  float *pfVar30;
  void *in_stack_fffffefc;
  int *piVar31;
  UnityEngine_RaycastHit *pUStack_fc;
  void *pvStack_f8;
  int iStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Touch UStack_d0;
  longlong lStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  UICamera *pUStack_80;
  undefined *puStack_7c;
  void **ppvStack_78;
  UnityEngine_Object *pUStack_74;
  UICamera *pUStack_70;
  UICamera *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uVar32;
  undefined4 in_stack_ffffffac;
  UnityEngine_RaycastHit *in_stack_ffffffb8;
  void *in_stack_ffffffbc;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if (cRam0141c1f8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f8 = '\x01';
  }
  iVar20 = 0;
  if ((__this->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0)) {
    do {
      puVar4 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar20,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar20,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      iVar20 = iVar20 + 1;
    } while (iVar20 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar4 = PTR_DAT_0127c7fc;
  iVar20 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar4;
  }
  pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
  if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar31 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_2c,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_34,UVar3,(void *)0x0);
  fVar25 = UVar2.x;
  fVar26 = UVar2.y;
  iVar20 = *(int *)&pUVar21->debug;
  if (iVar20 != 0) {
    *(undefined4 *)(iVar20 + 8) = uStack_34;
    *(undefined4 *)(iVar20 + 0xc) = uStack_30;
    pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar20 == 0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar21;
  fVar27 = extraout_s2;
  fVar28 = extraout_s3;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    fVar25 = extraout_s0;
    fVar26 = extraout_s1;
    fVar27 = extraout_s2_00;
    fVar28 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar25 = extraout_s0_00;
    fVar26 = extraout_s1_00;
    fVar27 = extraout_s2_01;
    fVar28 = extraout_s3_01;
  }
  iVar20._0_1_ = unaff_r6->debug;
  iVar20._1_1_ = unaff_r6->useMouse;
  iVar20._2_1_ = unaff_r6->useTouch;
  iVar20._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar20 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar9 = 0;
  UVar2.y = fVar26;
  UVar2.x = fVar25;
  b.y = fVar28;
  b.x = fVar27;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_3c,UVar2,b,(void *)0x0);
  fVar25 = UVar2.x;
  fVar26 = UVar2.y;
  iVar20 = *(int *)&pUVar21->debug;
  if (iVar20 != 0) {
    *(undefined4 *)(iVar20 + 0x10) = uStack_3c;
    *(undefined4 *)(iVar20 + 0x14) = uStack_38;
    pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar20 == 0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar27 = extraout_s2_02;
  fVar28 = extraout_s3_02;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar25 = extraout_s0_01;
    fVar26 = extraout_s1_01;
    fVar27 = extraout_s2_03;
    fVar28 = extraout_s3_03;
  }
  if (*(int *)&pUVar21->debug == 0) goto LAB_0004cde8;
  uVar32 = 0;
  lhs.y = fVar26;
  lhs.x = fVar25;
  rhs.y = fVar28;
  rhs.x = fVar27;
  pUVar24 = __this;
  bVar5 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar21->debug + 8));
  __this = (UICamera *)(uint)bVar5;
  pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar20 = *(int *)&pUVar21->debug;
  if (iVar20 == 0) goto LAB_0004cde8;
  iVar16 = *(int *)(*(int *)puVar4 + 0x50);
  uVar19 = *(undefined4 *)(iVar20 + 0xc);
  *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar20 + 8);
  *(undefined4 *)(iVar16 + 0xc) = uVar19;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_3e + -10,(void *)0x0);
    fVar25 = UVar3.x;
    fVar26 = UVar3.y;
    fVar27 = UVar3.z;
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
      fVar25 = extraout_s0_02;
      fVar26 = extraout_s1_02;
      fVar27 = extraout_s2_04;
    }
    pvVar10 = (void *)(*(int *)(iVar20 + 0x50) + 0x10);
    UVar3.y = fVar26;
    UVar3.x = fVar25;
    UVar3.z = fVar27;
    bVar5 = Raycast(pvVar10,UVar3,in_stack_ffffffb8,in_stack_ffffffbc);
    iVar20 = *(int *)puVar4;
    uVar1 = *(ushort *)(iVar20 + 0xac);
    uVar18 = uVar1 & 0x100;
    if (bVar5) {
      uVar19 = extraout_r3;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
        uVar18 = extraout_r2;
        uVar19 = extraout_r3_00;
      }
      __this_00.m_Normal.z = (float)uVar32;
      __this_00.m_Normal.y = (float)pvVar10;
      __this_00.m_FaceID = uVar9;
      __this_00.m_Distance = (float)in_stack_ffffffac;
      __this_00.m_UV.x = (float)pUVar24;
      __this_00.m_UV.y = (float)piVar31;
      __this_00.m_Collider = (UnityEngine_Collider *)in_stack_ffffffb8;
      __this_00.m_Point.y = 0.0;
      __this_00.m_Point.x = (float)(*(int *)(iVar20 + 0x50) + 0x10);
      __this_00.m_Normal.x = (float)uVar19;
      __this_00.m_Point.z = (float)uVar18;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_ffffffbc);
      if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
      iVar20 = *(int *)puVar4;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      pUVar12 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x7c) = pUVar12;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x50);
    }
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 100);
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
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar21 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar20 = *(int *)&pUVar21->debug;
    if (iVar20 == 0) goto LAB_0004cde8;
    pvVar10 = (&unaff_r6->klass)[(int)x];
    if (pvVar10 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar20 + 0xc);
      *(undefined4 *)((int)pvVar10 + 8) = *(undefined4 *)(iVar20 + 8);
      *(undefined4 *)((int)pvVar10 + 0xc) = uVar9;
      pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar10 == (void *)0x0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar21;
    if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar20 = *(int *)&unaff_r6->debug;
    if (iVar20 == 0) goto LAB_0004cde8;
    pvVar10 = (&pUVar21->klass)[(int)x];
    if (pvVar10 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar20 + 0x14);
      *(undefined4 *)((int)pvVar10 + 0x10) = *(undefined4 *)(iVar20 + 0x10);
      *(undefined4 *)((int)pvVar10 + 0x14) = uVar9;
      pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar10 == (void *)0x0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar21;
    if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      pvVar10 = extraout_r1;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = extraout_r1_00;
    }
    iVar20 = *(int *)&unaff_r6->debug;
    if (iVar20 != 0) {
      pvVar10 = (&pUVar21->klass)[(int)x];
    }
    if (iVar20 == 0 || pvVar10 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar10 + 0x24) = *(undefined4 *)(iVar20 + 0x24);
    pUVar22 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar22->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar24;
  do {
    if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar5) {
      pUVar22 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar6 = unaff_r6->useMouse;
  if (((bool)cVar6 != false) && (__this == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_00);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_s1_03,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar29;
      }
    }
    else {
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
      if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68);
      if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar21->debug == 0) goto LAB_0004cde8;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar21->debug + 0x24),
                         (void *)0x0);
      if (bVar5) goto LAB_0004cabc;
    }
    cVar6 = unaff_r6->useMouse;
  }
  if (cVar6 != '\0') {
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    pUVar22 = (UnityEngine_Object *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
      if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68);
      if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar21->debug == 0) goto LAB_0004cde8;
      pUVar22 = (UnityEngine_Object *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar21->debug + 0x24),
                         (void *)0x0);
      if (bVar5) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar10 = extraout_r3_01;
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_01);
          pvVar10 = extraout_r3_02;
        }
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
          pvVar10 = extraout_r3_03;
        }
        pUVar22 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar20 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar20 + 0x50) + 0x68),false,pvVar10)
        ;
        *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar21 = (UICamera *)0x0;
      __this = (UICamera *)0xffffffff;
      x = pUVar22;
      do {
        pUVar22 = x;
        pUVar24 = unaff_r6;
        if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar22 = x;
          pUVar24 = unaff_r6;
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar21,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar5;
        bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar21,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar7;
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
        }
        iVar20 = *(int *)(iVar20 + 0x50);
        unaff_r11 = *(void ***)(iVar20 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar20 = *(int *)(*(int *)puVar4 + 0x50);
        }
        method_02 = &UNK_0000ffff;
        *(void **)(iVar20 + 0x48) = unaff_r11[(int)&pUVar21->monitor];
        iVar20 = *(int *)puVar4;
        iVar16 = *(int *)(iVar20 + 0x50);
        *(UICamera **)(iVar16 + 0x44) = __this;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)(*(int *)puVar4 + 0x50);
            method_02 = extraout_r3_04;
          }
          if (*(int *)(iVar16 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar16 + 0x48) + 0x20) = *(undefined4 *)(iVar16 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (*(int *)(iVar16 + 0x48) == 0) goto LAB_0004cde8;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar16 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          method_02 = extraout_r3_05;
          if (bVar8) {
            iVar20 = *(int *)puVar4;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
              method_02 = extraout_r3_06;
            }
            iVar16 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
            if (iVar16 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x40) = *(undefined4 *)(iVar16 + 0x20);
          }
        }
        unaff_r6 = pUVar24;
        x = pUVar22;
        ProcessTouch(unaff_r6,bVar5,bVar7,method_02);
        pUVar21 = (UICamera *)((int)&pUVar21->klass + 1);
        __this = (UICamera *)&__this[-1].mIsEditor;
      } while ((int)pUVar21 < 3);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
        }
        pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
        if (pUVar21 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68);
          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar21->debug != 0) {
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar21->debug + 0x24),(void *)0x0)
            ;
            if (!bVar5) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_s1_04,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar29;
            iVar20 = *(int *)puVar4;
            pvVar10 = extraout_r3_07;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
              iVar20 = *(int *)puVar4;
              pvVar10 = extraout_r3_08;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar10 = extraout_r3_09;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar4 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar4 + 0x50) + 0x68),true,pvVar10);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_09 = (UICamera *)func_0x00e899f0();
        uStack_64 = 0x4cded;
        puStack_7c = puVar4;
        pUVar24 = __this_09;
        pUStack_80 = __this;
        ppvStack_78 = unaff_r11;
        pUStack_74 = x;
        pUStack_70 = pUVar21;
        pUStack_6c = unaff_r6;
        puStack_68 = auStack_2c + 0x24;
        if (cRam0141c1fc == '\0') {
          uVar9 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          cRam0141c1fc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_8c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar30 = &fStack_98;
        iVar20 = 0;
        fStack_98 = 0.0;
        lStack_a8 = (ulonglong)uStack_94 << 0x20;
        fStack_9c = fStack_8c;
        fStack_a0 = fStack_90;
        uStack_88._0_4_ = 0;
        uStack_88._4_4_ = 0;
        piVar31 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar16 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar16 <= iVar20) {
            return;
          }
          if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_d0,(void *)0x0,iVar20,(void *)0x0);
          *pfVar30 = UStack_d0.m_RawPosition.y;
          pfVar30[1] = UStack_d0.m_PositionDelta.x;
          pfVar30[2] = UStack_d0.m_PositionDelta.y;
          pfVar30[3] = UStack_d0.m_TimeDelta;
          lStack_a8._0_4_ = UStack_d0.m_FingerId;
          lStack_a8._4_4_ = UStack_d0.m_Position.x;
          fStack_a0 = UStack_d0.m_Position.y;
          fStack_9c = UStack_d0.m_RawPosition.x;
          uStack_88._0_4_ = UStack_d0.m_TapCount;
          uStack_88._4_4_ = UStack_d0.m_Phase;
          if (__this_09->allowMultiTouch == false) {
            pUVar21 = (UICamera *)0x1;
            pvVar10 = extraout_r2_00;
            __this_09 = pUVar24;
          }
          else {
            __this_01.m_PositionDelta.x = (float)in_stack_fffffee8;
            __this_01.m_RawPosition.y = (float)in_stack_fffffee4;
            __this_01.m_PositionDelta.y = (float)in_stack_fffffeec;
            __this_01.m_TimeDelta = (float)in_stack_fffffef0;
            __this_01.m_TapCount = (int)pUVar24;
            __this_01.m_Phase = (int)pfVar30;
            __this_01.m_Position.x = 0.0;
            __this_01.m_FingerId = (int)&lStack_a8;
            __this_01.m_RawPosition.x = (float)extraout_r3_10;
            __this_01.m_Position.y = (float)extraout_r2_00;
            pUVar21 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_01,in_stack_fffffefc);
            pvVar10 = extraout_r2_01;
            __this_09 = pUVar24;
          }
          iVar16 = *(int *)puVar4;
          pUVar23 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
            pvVar10 = extraout_r2_02;
          }
          pvVar13 = *(void **)(iVar16 + 0x50);
          *(UICamera **)((int)pvVar13 + 0x44) = pUVar21;
          pUVar14 = GetTouch(pvVar13,(int)pUVar21,pvVar10);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48) = pUVar14;
          __this_02.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_02.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_02.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_02.m_TimeDelta = (float)in_stack_fffffef0;
          __this_02.m_TapCount = (int)__this_09;
          __this_02.m_Phase = (int)pfVar30;
          __this_02.m_Position.x = 0.0;
          __this_02.m_FingerId = (int)&lStack_a8;
          __this_02.m_RawPosition.x = (float)extraout_r3_11;
          __this_02.m_Position.y = (float)extraout_r2_03;
          iVar16 = UnityEngine.Touch::get_phase(__this_02,in_stack_fffffefc);
          uVar9 = extraout_r2_04;
          uVar32 = extraout_r3_12;
          if (iVar16 == 0) {
            bVar5 = true;
          }
          else {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              uVar9 = extraout_r2_05;
              uVar32 = extraout_r3_13;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            bVar5 = *(char *)(iVar16 + 0x38) != '\0';
          }
          __this_03.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_03.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_03.m_TimeDelta = (float)in_stack_fffffef0;
          __this_03.m_TapCount = (int)__this_09;
          __this_03.m_Phase = (int)pfVar30;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_a8;
          __this_03.m_RawPosition.x = (float)uVar32;
          __this_03.m_Position.y = (float)uVar9;
          iVar16 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffefc);
          if (iVar16 == 4) {
            pvVar10 = (void *)0x1;
            uVar18 = extraout_r3_14;
          }
          else {
            __this_04.m_PositionDelta.x = (float)in_stack_fffffee8;
            __this_04.m_RawPosition.y = (float)in_stack_fffffee4;
            __this_04.m_PositionDelta.y = (float)in_stack_fffffeec;
            __this_04.m_TimeDelta = (float)in_stack_fffffef0;
            __this_04.m_TapCount = (int)__this_09;
            __this_04.m_Phase = (int)pfVar30;
            __this_04.m_Position.x = 0.0;
            __this_04.m_FingerId = (int)&lStack_a8;
            __this_04.m_RawPosition.x = (float)extraout_r3_14;
            __this_04.m_Position.y = (float)extraout_r2_06;
            iVar16 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffefc);
            pvVar10 = (void *)0x0;
            uVar18 = extraout_r3_15;
            if (iVar16 == 3) {
              pvVar10 = (void *)0x1;
            }
          }
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
            uVar18 = extraout_r3_16;
          }
          pUVar21 = *(UICamera **)(*(int *)(iVar16 + 0x50) + 0x48);
          if (pUVar21 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar21->rangeDistance = 0;
          if (bVar5 == true) {
            pUVar24 = pUVar21;
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_d8,(void *)0x0);
            fVar25 = UVar2.x;
            fVar26 = UVar2.y;
            pUVar21 = (UICamera *)0x0;
            if (pUVar24 == (UICamera *)0x0) break;
            uVar9 = uStack_d8;
            uVar32 = uStack_d4;
            uVar18 = extraout_r3_17;
            pUVar21 = pUVar24;
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
              uVar18 = extraout_r3_18;
            }
            __this_05.m_PositionDelta.x = (float)in_stack_fffffee8;
            __this_05.m_RawPosition.y = (float)in_stack_fffffee4;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffeec;
            __this_05.m_TimeDelta = (float)in_stack_fffffef0;
            __this_05.m_TapCount = (int)__this_09;
            __this_05.m_Phase = (int)pfVar30;
            __this_05.m_Position.x = (float)&lStack_a8;
            __this_05.m_FingerId = (int)auStack_e0;
            __this_05.m_Position.y = (float)(int)((ulonglong)uVar18 << 0x20);
            __this_05.m_RawPosition.x = (float)(int)(((ulonglong)uVar18 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_05,pvVar10);
            iVar16 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            in_stack_fffffee4 = *(void **)(iVar16 + 8);
            in_stack_fffffee8 = *(undefined4 *)(iVar16 + 0xc);
            in_stack_fffffeec = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_05;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_e8,UVar2,b_00,(void *)0x0);
            fVar25 = UVar2.x;
            fVar26 = UVar2.y;
            if (pUVar21 == (UICamera *)0x0) break;
            uVar9 = uStack_e8;
            uVar32 = uStack_e4;
            uVar18 = extraout_r3_19;
          }
          pUVar21->debug = (bool)(char)uVar9;
          pUVar21->useMouse = (bool)(char)((uint)uVar9 >> 8);
          pUVar21->useTouch = (bool)(char)((uint)uVar9 >> 0x10);
          pUVar21->allowMultiTouch = (bool)(char)((uint)uVar9 >> 0x18);
          pUVar21->useKeyboard = (bool)(char)uVar32;
          pUVar21->useController = (bool)(char)((uint)uVar32 >> 8);
          pUVar21->stickyPress = (bool)(char)((uint)uVar32 >> 0x10);
          pUVar21->field_0x17 = (char)((uint)uVar32 >> 0x18);
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c(fVar25,fVar26);
            iVar16 = *(int *)puVar4;
            uVar18 = extraout_r3_20;
          }
          pUVar21 = *(UICamera **)(*(int *)(iVar16 + 0x50) + 0x48);
          __this_06.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_06.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_06.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_06.m_TimeDelta = (float)in_stack_fffffef0;
          __this_06.m_TapCount = (int)__this_09;
          __this_06.m_Phase = (int)pfVar30;
          __this_06.m_Position.x = (float)&lStack_a8;
          __this_06.m_FingerId = (int)&iStack_f0;
          __this_06.m_Position.y = (float)(int)((ulonglong)uVar18 << 0x20);
          __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar18 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar10);
          iVar16 = extraout_r0_02;
          if (pUVar21 != (UICamera *)0x0) {
            (pUVar21->m_UnityRuntimeReferenceData).instanceID = iStack_f0;
            (pUVar21->m_UnityRuntimeReferenceData).cachedPtr = pvStack_ec;
            iVar16 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
          }
          if (pUVar21 == (UICamera *)0x0 || iVar16 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_fc,UVar2,(void *)0x0);
          in_stack_fffffee4 = (void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
          bVar7 = Raycast(in_stack_fffffee4,UVar3,pUStack_fc,pvStack_f8);
          iVar16 = *(int *)puVar4;
          uVar1 = *(ushort *)(iVar16 + 0xac);
          uVar18 = uVar1 & 0x100;
          if (bVar7) {
            uVar9 = extraout_r3_21;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              uVar18 = extraout_r2_07;
              uVar9 = extraout_r3_22;
            }
            __this_07.m_Normal.z = (float)in_stack_fffffee8;
            __this_07.m_Normal.y = (float)in_stack_fffffee4;
            __this_07.m_FaceID = in_stack_fffffeec;
            __this_07.m_Distance = (float)in_stack_fffffef0;
            __this_07.m_UV.x = (float)__this_09;
            __this_07.m_UV.y = (float)pfVar30;
            __this_07.m_Collider = pvVar10;
            __this_07.m_Point.y = 0.0;
            __this_07.m_Point.x = (float)(*(int *)(iVar16 + 0x50) + 0x10);
            __this_07.m_Normal.x = (float)uVar9;
            __this_07.m_Point.z = (float)uVar18;
            pUVar11 = UnityEngine.RaycastHit::get_collider(__this_07,piVar31);
            if (pUVar11 == (UnityEngine_Collider *)0x0) break;
            pUVar12 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar11,(void *)0x0);
            iVar16 = *(int *)puVar4;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            pUVar12 = *(UnityEngine_GameObject **)(*(int *)(iVar16 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar16 + 0x50) + 0x7c) = pUVar12;
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x50);
          }
          iVar16 = *(int *)puVar4;
          pUVar24 = __this_09;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          iVar15 = *(int *)(iVar16 + 0x50);
          iVar17 = *(int *)(iVar15 + 0x48);
          iVar16 = 0;
          if (iVar17 != 0) {
            *(undefined4 *)(iVar17 + 0x24) = *(undefined4 *)(iVar15 + 0x7c);
            iVar15 = *(int *)(*(int *)puVar4 + 0x50);
            iVar16 = *(int *)(iVar15 + 0x48);
          }
          pUVar21 = __this_09;
          if (iVar17 == 0 || iVar16 == 0) break;
          uVar9 = *(undefined4 *)(iVar16 + 8);
          uVar32 = *(undefined4 *)(iVar16 + 0xc);
          *(undefined4 *)(iVar15 + 8) = uVar9;
          *(undefined4 *)(iVar15 + 0xc) = uVar32;
          iVar16 = *(int *)puVar4;
          if (bVar5 == true) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              uVar9 = extraout_r2_08;
              uVar32 = extraout_r3_23;
            }
            iVar15 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar15 == 0) break;
            *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            bVar7 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar16 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar9 = extraout_r2_09;
            uVar32 = extraout_r3_24;
            if (bVar7) {
              iVar16 = *(int *)puVar4;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar4;
                uVar9 = extraout_r2_10;
                uVar32 = extraout_r3_25;
              }
              iVar15 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
              if (iVar15 == 0) break;
              *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40) = *(undefined4 *)(iVar15 + 0x20);
            }
          }
          __this_08.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_08.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_08.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_08.m_TimeDelta = (float)in_stack_fffffef0;
          __this_08.m_TapCount = (int)pUVar24;
          __this_08.m_Phase = (int)pfVar30;
          __this_08.m_Position.x = 0.0;
          __this_08.m_FingerId = (int)&lStack_a8;
          __this_08.m_RawPosition.x = (float)uVar32;
          __this_08.m_Position.y = (float)uVar9;
          iVar16 = UnityEngine.Touch::get_tapCount(__this_08,pvVar10);
          pvVar13 = extraout_r3_26;
          if (1 < iVar16) {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar23 = __this_09;
            pUVar21 = (UICamera *)0x0;
            if (iVar16 == 0) break;
            *(undefined4 *)(iVar16 + 0x30) = extraout_r0_03;
            pvVar13 = extraout_r3_27;
          }
          in_stack_fffffefc = pvVar10;
          ProcessTouch(__this_09,bVar5,SUB41(pvVar10,0),pvVar13);
          if (pvVar10 == (void *)0x1) {
            iVar16 = *(int *)puVar4;
            pvVar10 = extraout_r2_11;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              pvVar10 = extraout_r2_12;
            }
            RemoveTouch(*(void **)(iVar16 + 0x50),*(int *)((int)*(void **)(iVar16 + 0x50) + 0x44),
                        pvVar10);
          }
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          iVar20 = iVar20 + 1;
          *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x48) = 0;
          if (__this_09->allowMultiTouch == false) {
            return;
          }
        }
        uVar29 = func_0x00e899f0();
        iVar16 = (int)uVar29;
        uStack_120 = 0x4d273;
        puStack_130 = puVar4;
        iStack_134 = iVar20;
        pUStack_12c = pUVar23;
        pUStack_128 = pUVar21;
        ppuStack_124 = &puStack_68;
        if (cRam0141c208 == '\0') {
          uVar9 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          uVar9 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar9;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar16 + 100) = 0;
        pUVar12 = *(UnityEngine_GameObject **)(iVar16 + 0x58);
        auStack_138[0] = (undefined1)((ulonglong)uVar29 >> 0x20);
        pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_138);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar12,*(System_String **)PTR_DAT_0127cd54,pvVar10,
               in_stack_fffffec4);
        if ((int)((ulonglong)uVar29 >> 0x20) == 0) {
          *(undefined4 *)(iVar16 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}
