// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UICamera__IsHighlighted (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x47938

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsHighlighted(void *__this,UnityEngine_GameObject *go,void *method)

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
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined1 extraout_r0;
  int iVar9;
  undefined4 uVar10;
  UnityEngine_Camera *pUVar11;
  int iVar12;
  undefined4 uVar13;
  UICamera *pUVar14;
  UnityEngine_LayerMask UVar15;
  UICamera *pUVar16;
  undefined4 uVar17;
  UnityEngine_Collider *pUVar18;
  UnityEngine_GameObject *pUVar19;
  UICamera *pUVar20;
  System_String *pSVar21;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  uint extraout_r0_05;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar22;
  int extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_05;
  void *extraout_r1_06;
  int iVar23;
  int extraout_r2;
  int extraout_r2_00;
  int iVar24;
  uint uVar25;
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
  undefined *puVar26;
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
  UnityEngine_Object *x;
  undefined *puVar27;
  void *pvVar28;
  void *pvVar29;
  UICamera *pUVar30;
  UnityEngine_Object *pUVar31;
  int unaff_r6;
  int *unaff_r8;
  void **unaff_r11;
  float extraout_s0;
  float fVar32;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float fVar33;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar34;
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
  float fVar35;
  float extraout_s3_04;
  undefined8 uVar36;
  void *in_stack_fffffdc4;
  undefined1 auStack_238 [4];
  int iStack_234;
  undefined *puStack_230;
  UICamera *pUStack_22c;
  UICamera *pUStack_228;
  undefined4 *******pppppppuStack_224;
  undefined4 uStack_220;
  void *in_stack_fffffde4;
  undefined4 in_stack_fffffde8;
  undefined4 in_stack_fffffdec;
  undefined4 in_stack_fffffdf0;
  float *pfVar37;
  void *in_stack_fffffdfc;
  int *piVar38;
  UnityEngine_RaycastHit *pUStack_1fc;
  void *pvStack_1f8;
  int iStack_1f0;
  void *pvStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  UnityEngine_Touch UStack_1d0;
  longlong lStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  uint uStack_194;
  float fStack_190;
  float fStack_18c;
  undefined8 uStack_188;
  UICamera *pUStack_180;
  undefined *puStack_17c;
  void **ppvStack_178;
  UnityEngine_Object *pUStack_174;
  UICamera *pUStack_170;
  UICamera *pUStack_16c;
  undefined4 *******pppppppuStack_168;
  undefined4 uStack_164;
  undefined4 in_stack_fffffeac;
  UnityEngine_RaycastHit *in_stack_fffffeb8;
  void *in_stack_fffffebc;
  undefined1 auStack_13e [2];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [12];
  UICamera *pUStack_120;
  undefined *puStack_11c;
  int ******ppppppiStack_108;
  undefined4 uStack_104;
  void *in_stack_ffffff00;
  undefined1 auStack_fc [4];
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 in_stack_ffffff30;
  UnityEngine_RaycastHit *in_stack_ffffff34;
  void *in_stack_ffffff38;
  undefined4 in_stack_ffffff3c;
  int *****pppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  void *pvStack_a0;
  int ****ppppiStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UnityEngine_GameObject *pUStack_54;
  void *pvStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  UnityEngine_GameObject *pUStack_34;
  undefined *puStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  puVar27 = (undefined *)0x141c1d4;
  if (cRam0141c1d4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1d4 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&iStack_20,0x14);
    unaff_r6 = (*(code *)*puStack_1c)(iStack_20);
    puVar27 = PTR_DAT_0127c7fc;
    while( true ) {
      if (unaff_r6 < 1) {
        return false;
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      unaff_r8 = &iStack_20;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) == 0) break;
      unaff_r6 = unaff_r6 + -1;
      func_0x00e97d5c(&iStack_20,0x1f);
      iVar9 = (*(code *)*puStack_1c)(iStack_20,unaff_r6);
      unaff_r8 = &iStack_20;
      if (iVar9 == 0) break;
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 8),(UnityEngine_Object *)go,
                         (void *)0x0);
      if (bVar4) {
        return true;
      }
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x4ba1d;
  pvVar28 = (void *)0x141c1e0;
  piStack_38 = unaff_r8;
  pUStack_34 = go;
  puStack_30 = puVar27;
  iStack_2c = unaff_r6;
  piStack_28 = auStack_88 + 0x20;
  if (cRam0141c1e0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    uVar10 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar10;
    cRam0141c1e0 = '\x01';
  }
  pUVar14 = (UICamera *)PTR_DAT_0127c7fc;
  pvStack_44 = (void *)0x0;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar14;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_40,0x27);
    iVar9 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,&pvStack_44);
    if (iVar9 != 0) {
LAB_0004bb02:
      return SUB41(pvStack_44,0);
    }
    pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
    go = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)((int)pvVar28 + 0x34) = 1;
    *(undefined1 *)((int)pvVar28 + 0x38) = 1;
    System.Object::_ctor(pvVar28,(void *)0x0);
    pvStack_44 = pvVar28;
    if (pvVar28 != (void *)0x0) {
      *(undefined1 *)((int)pvVar28 + 0x38) = 1;
      iVar9 = *(int *)pUVar14;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar14;
      }
      pvVar29 = pvStack_44;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
        func_0x00e97d5c(&uStack_40,0x12);
        (*(code *)*puStack_3c)(uStack_40,extraout_r1,pvVar29);
        goto LAB_0004bb02;
      }
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x4bb11;
  pvVar29 = (void *)0x141c1e4;
  pUStack_54 = go;
  pvStack_50 = pvVar28;
  ppiStack_4c = &piStack_28;
  if (cRam0141c1e4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_5c,0x26);
    uVar5 = (*(code *)*puStack_58)(uStack_5c,extraout_r1_00);
    return (bool)uVar5;
  }
  uVar36 = func_0x00e899f0();
  puVar26 = (undefined *)((ulonglong)uVar36 >> 0x20);
  pUVar30 = (UICamera *)uVar36;
  uStack_60 = 0x4bb91;
  puStack_68 = (undefined *)pUVar14;
  uStack_6c = 0x141c1e4;
  puVar27 = (undefined *)0x141c1e8;
  uStack_74 = extraout_r1;
  uStack_70 = extraout_r1_00;
  pppiStack_64 = &ppiStack_4c;
  if (cRam0141c1e8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    uVar10 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar10;
    uVar10 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar10;
    uVar10 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar10;
    uVar10 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar10;
    uVar10 = func_0x00e8e864(0x800000dc);
    puVar26 = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar10;
    cRam0141c1e8 = '\x01';
  }
  pUVar11 = get_cachedCamera(pUVar30,puVar26);
  if (pUVar11 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar11,0,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar9 == 0xb) ||
       (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 8)) {
      pUVar30->useMouse = false;
      pUVar30->useTouch = true;
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar9 == 8) {
        pUVar30->useKeyboard = false;
        pUVar30->useController = false;
      }
    }
    else {
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar9 == 9) ||
         (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 10)) {
        pUVar30->useMouse = false;
        pUVar30->useTouch = false;
        pUVar30->useKeyboard = false;
        pUVar30->useController = true;
      }
      else {
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 7) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0)) {
          pUVar30->mIsEditor = true;
        }
      }
    }
    puVar27 = PTR_DAT_0127c7fc;
    iVar9 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
    pvVar29 = (void *)0x0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + 0x10);
      pvVar29 = (void *)0x0;
      if (iVar9 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_88,(void *)0x0);
        *(undefined4 *)(iVar9 + 8) = auStack_88[0];
        iVar9 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        pvVar29 = (void *)0x0;
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          pvVar29 = (void *)0x0;
          if (iVar9 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_94,(void *)0x0);
            *(undefined4 *)(iVar9 + 0xc) = uStack_90;
            pvVar29 = *(void **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            if (pvVar29 != (void *)0x0) {
              iVar9 = extraout_r1_01;
              iVar24 = extraout_r2;
              uVar10 = extraout_r3;
              if (*(int *)((int)pvVar29 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar9 = extraout_r1_02;
                iVar24 = extraout_r2_00;
                uVar10 = extraout_r3_00;
              }
              iVar12 = *(int *)((int)pvVar29 + 0x10);
              bVar4 = iVar12 != 0;
              uVar13 = 0;
              if (bVar4) {
                iVar9 = *(int *)(*(int *)puVar27 + 0x50);
                uVar10 = *(undefined4 *)(iVar12 + 0xc);
                uVar13 = *(undefined4 *)(iVar12 + 8);
              }
              if (bVar4) {
                *(undefined4 *)(iVar9 + 8) = uVar13;
                *(undefined4 *)(iVar9 + 0xc) = uVar10;
                iVar24 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 0x58);
              }
              if (bVar4 && iVar24 != 0) {
                func_0x00e97d5c(&uStack_7c,0x16);
                (*(code *)*puStack_78)(uStack_7c,pUVar30);
                iVar9 = *(int *)puVar27;
                puVar27 = *(undefined **)PTR_DAT_0127ccd0;
                pvVar29 = *(void **)(*(int *)(iVar9 + 0x50) + 0x58);
                pUVar14 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (pUVar14,(void *)0x0,puVar27,*(void **)PTR_DAT_0127ca50);
                if (pvVar29 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (pvVar29,pUVar14,*(void **)PTR_DAT_0127cb84);
                  UVar15.m_Mask =
                       UnityEngine.LayerMask::op_Implicit
                                 ((void *)0x0,
                                  (UnityEngine_LayerMask)(pUVar30->eventReceiverMask).m_Mask,
                                  (void *)0x0);
                  if (UVar15.m_Mask != -1) {
LAB_0004be26:
                    return SUB41(UVar15.m_Mask,0);
                  }
                  pUVar11 = get_cachedCamera(pUVar30,method_00);
                  if (pUVar11 != (UnityEngine_Camera *)0x0) {
                    iVar9 = UnityEngine.Camera::get_cullingMask(pUVar11,(void *)0x0);
                    UVar15 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar9,(void *)0x0);
                    (pUVar30->eventReceiverMask).m_Mask = UVar15.m_Mask;
                    goto LAB_0004be26;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_98 = 0x4be33;
  puStack_a4 = puVar27;
  pvStack_a0 = pvVar29;
  ppppiStack_9c = &pppiStack_64;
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
    func_0x00e97d5c(&uStack_ac,0x1a);
    uVar5 = (*(code *)*puStack_a8)(uStack_ac,uVar10);
    return (bool)uVar5;
  }
  pUVar16 = (UICamera *)func_0x00e899f0();
  uStack_b0 = 0x4beb5;
  uVar13 = 0x141c1ec;
  pUVar20 = pUVar14;
  pppppiStack_b4 = &ppppiStack_9c;
  if (cRam0141c1f0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    cRam0141c1f0 = '\x01';
  }
  uVar25 = 0;
  if (pUVar16->useMouse == false) goto LAB_0004c052;
  bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  uVar25 = (uint)bVar4;
  if (uVar25 != 1) goto LAB_0004c052;
  bVar4 = get_handlesEvents(pUVar16,method_01);
  uVar25 = (uint)bVar4;
  if (uVar25 != 1) goto LAB_0004c052;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_fc + 0x30,(void *)0x0);
  puVar27 = PTR_DAT_0127c7fc;
  fVar32 = UVar3.x;
  fVar33 = UVar3.y;
  fVar34 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar27;
    fVar32 = extraout_s0;
    fVar33 = extraout_s1;
    fVar34 = extraout_s2;
  }
  pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar33;
  UVar3.x = fVar32;
  UVar3.z = fVar34;
  bVar4 = Raycast(pvVar28,UVar3,in_stack_ffffff34,in_stack_ffffff38);
  iVar9 = *(int *)puVar27;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar25 = uVar1 & 0x100;
  if (bVar4) {
    uVar17 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
      uVar25 = extraout_r2_01;
      uVar17 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff30;
    __this_00.m_Normal.y = (float)pvVar28;
    __this_00.m_FaceID = (int)in_stack_ffffff34;
    __this_00.m_Distance = (float)in_stack_ffffff38;
    __this_00.m_UV.x = (float)in_stack_ffffff3c;
    __this_00.m_UV.y = (float)uVar10;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar13;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar17;
    __this_00.m_Point.z = (float)uVar25;
    pUVar18 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar20);
    if (pUVar18 == (UnityEngine_Collider *)0x0) {
LAB_0004c056:
      pUVar20 = (UICamera *)func_0x00e899f0();
      uStack_d8 = 0x4c05b;
      ppppppiStack_dc = &pppppiStack_b4;
      if (cRam0141c1f4 == '\0') {
        uVar10 = func_0x00e8e7f8(0x38);
        *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
        uVar10 = func_0x00e8e7f8(0x3b);
        pUVar14 = (UICamera *)0x1;
        *(undefined4 *)PTR_DAT_0127c758 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar10;
        uVar10 = func_0x00e8f1d0(0xa3);
        *(undefined4 *)PTR_DAT_0127cd4c = uVar10;
        uVar10 = func_0x00e8f1d0(0x77);
        *(undefined4 *)PTR_DAT_0127c8dc = uVar10;
        uVar10 = func_0x00e8f1d0(0x79);
        cRam0141c1f4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c8e4 = uVar10;
      }
      bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      uVar25 = (uint)bVar4;
      if (uVar25 != 1) goto LAB_0004c586;
      bVar4 = get_handlesEvents(pUVar20,method_02);
      puVar27 = PTR_DAT_0127c7fc;
      uVar25 = (uint)bVar4;
      if (uVar25 != 1) goto LAB_0004c586;
      iVar9 = *(int *)PTR_DAT_0127c7fc;
      pvVar28 = (void *)(uint)*(byte *)(iVar9 + 0xad);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
         (pvVar28 = *(void **)(iVar9 + 0x60), pvVar28 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
        pvVar28 = extraout_r1_03;
      }
      *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar20;
      if (pUVar20->useMouse == false) {
        if (pUVar20->useTouch != false) {
          if (pUVar20->mIsEditor != false) goto LAB_0004c160;
          goto LAB_0004c16a;
        }
      }
      else {
LAB_0004c160:
        ProcessMouse(pUVar20,pvVar28);
        pvVar28 = extraout_r1_04;
        if (pUVar20->useTouch != false) {
LAB_0004c16a:
          ProcessTouches(pUVar20,pvVar28);
        }
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar9 + 0x50);
      if (__this_11 != (UICamera_OnCustomInput *)0x0) {
        if ((*(byte *)(iVar9 + 0xad) & 1) == 0) {
LAB_0004c1b0:
          UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
          goto LAB_0004c1b8;
        }
        if (*(int *)(iVar9 + 0x60) == 0) {
          func_0x00e97f1c();
          __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar27 + 0x50);
        }
        if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
        pUVar20 = (UICamera *)func_0x00e899f0();
        uStack_104 = 0x4c597;
        puStack_11c = puVar27;
        pUStack_120 = pUVar30;
        ppppppiStack_108 = (int ******)&ppppppiStack_dc;
        if (cRam0141c1f8 == '\0') {
          uVar10 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar10;
          uVar10 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
          cRam0141c1f8 = '\x01';
        }
        iVar9 = 0;
        if ((pUVar20->useMouse == false) ||
           (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_02)) {
          do {
            puVar27 = PTR_DAT_0127c758;
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
            if (bVar4) goto LAB_0004c65c;
            if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
            if (bVar4) goto LAB_0004c65c;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 3);
          x = (UnityEngine_Object *)0x0;
        }
        else {
LAB_0004c65c:
          x = (UnityEngine_Object *)0x1;
        }
        puVar27 = PTR_DAT_0127c7fc;
        iVar9 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar38 = (int *)PTR_DAT_0127c758;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r11 = (void **)0x0;
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_12c,(void *)0x0);
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_134,UVar3,(void *)0x0);
        fVar32 = UVar2.x;
        fVar33 = UVar2.y;
        iVar9 = *(int *)&pUVar30->debug;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 8) = uStack_134;
          *(undefined4 *)(iVar9 + 0xc) = uStack_130;
          pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        }
        if (iVar9 == 0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        pUVar14 = pUVar30;
        fVar34 = extraout_s2_00;
        fVar35 = extraout_s3;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
          fVar32 = extraout_s0_00;
          fVar33 = extraout_s1_01;
          fVar34 = extraout_s2_01;
          fVar35 = extraout_s3_00;
          if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
        }
        if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar32 = extraout_s0_01;
          fVar33 = extraout_s1_02;
          fVar34 = extraout_s2_02;
          fVar35 = extraout_s3_01;
        }
        iVar9._0_1_ = pUVar14->debug;
        iVar9._1_1_ = pUVar14->useMouse;
        iVar9._2_1_ = pUVar14->useTouch;
        iVar9._3_1_ = pUVar14->allowMultiTouch;
        if (iVar9 == 0) goto LAB_0004cde8;
        pUVar14 = (UICamera *)0x0;
        uVar10 = 0;
        UVar2.y = fVar33;
        UVar2.x = fVar32;
        b.y = fVar35;
        b.x = fVar34;
        UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_13c,UVar2,b,(void *)0x0);
        fVar32 = UVar2.x;
        fVar33 = UVar2.y;
        iVar9 = *(int *)&pUVar30->debug;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x10) = uStack_13c;
          *(undefined4 *)(iVar9 + 0x14) = uStack_138;
          pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        }
        if (iVar9 == 0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        fVar34 = extraout_s2_03;
        fVar35 = extraout_s3_02;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar32 = extraout_s0_02;
          fVar33 = extraout_s1_03;
          fVar34 = extraout_s2_04;
          fVar35 = extraout_s3_03;
        }
        if (*(int *)&pUVar30->debug == 0) goto LAB_0004cde8;
        uVar13 = 0;
        lhs.y = fVar33;
        lhs.x = fVar32;
        rhs.y = fVar35;
        rhs.x = fVar34;
        pUVar16 = pUVar20;
        bVar4 = UnityEngine.Vector2::op_Inequality
                          ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar30->debug + 8));
        pUVar20 = (UICamera *)(uint)bVar4;
        pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)&pUVar30->debug;
        if (iVar9 == 0) goto LAB_0004cde8;
        iVar24 = *(int *)(*(int *)puVar27 + 0x50);
        uVar17 = *(undefined4 *)(iVar9 + 0xc);
        *(undefined4 *)(iVar24 + 8) = *(undefined4 *)(iVar9 + 8);
        *(undefined4 *)(iVar24 + 0xc) = uVar17;
        if (x == (UnityEngine_Object *)0x1) {
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UVar3 = UnityEngine.Input::get_mousePosition(auStack_13e + -10,(void *)0x0);
          fVar32 = UVar3.x;
          fVar33 = UVar3.y;
          fVar34 = UVar3.z;
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
            fVar32 = extraout_s0_03;
            fVar33 = extraout_s1_04;
            fVar34 = extraout_s2_05;
          }
          pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
          inPos.y = fVar33;
          inPos.x = fVar32;
          inPos.z = fVar34;
          bVar4 = Raycast(pvVar28,inPos,in_stack_fffffeb8,in_stack_fffffebc);
          iVar9 = *(int *)puVar27;
          uVar1 = *(ushort *)(iVar9 + 0xac);
          uVar25 = uVar1 & 0x100;
          if (bVar4) {
            uVar17 = extraout_r3_03;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
              uVar25 = extraout_r2_09;
              uVar17 = extraout_r3_04;
            }
            __this_01.m_Normal.z = (float)uVar13;
            __this_01.m_Normal.y = (float)pvVar28;
            __this_01.m_FaceID = uVar10;
            __this_01.m_Distance = (float)in_stack_fffffeac;
            __this_01.m_UV.x = (float)pUVar16;
            __this_01.m_UV.y = (float)piVar38;
            __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffeb8;
            __this_01.m_Point.y = 0.0;
            __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
            __this_01.m_Normal.x = (float)uVar17;
            __this_01.m_Point.z = (float)uVar25;
            pUVar18 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffebc);
            if (pUVar18 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
            pUVar19 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar18,(void *)0x0);
            iVar9 = *(int *)puVar27;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar19;
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
          }
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
          if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
          if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
          *(undefined4 *)((int)x[1].klass + 0x24) =
               *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c);
        }
        x = (UnityEngine_Object *)0x5;
        do {
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          pUVar14 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
          if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
          unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
          pUVar30 = pUVar14;
          if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
          }
          if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)&pUVar30->debug;
          if (iVar9 == 0) goto LAB_0004cde8;
          pvVar28 = (&pUVar14->klass)[(int)x];
          if (pvVar28 != (void *)0x0) {
            uVar10 = *(undefined4 *)(iVar9 + 0xc);
            *(undefined4 *)((int)pvVar28 + 8) = *(undefined4 *)(iVar9 + 8);
            *(undefined4 *)((int)pvVar28 + 0xc) = uVar10;
            pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
          }
          if (pvVar28 == (void *)0x0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
          pUVar14 = pUVar30;
          if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
          }
          if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)&pUVar14->debug;
          if (iVar9 == 0) goto LAB_0004cde8;
          pvVar28 = (&pUVar30->klass)[(int)x];
          if (pvVar28 != (void *)0x0) {
            uVar10 = *(undefined4 *)(iVar9 + 0x14);
            *(undefined4 *)((int)pvVar28 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
            *(undefined4 *)((int)pvVar28 + 0x14) = uVar10;
            pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
          }
          if (pvVar28 == (void *)0x0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
          pUVar14 = pUVar30;
          if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            pvVar28 = extraout_r1_05;
            if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
          }
          if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar28 = extraout_r1_06;
          }
          iVar9 = *(int *)&pUVar14->debug;
          if (iVar9 != 0) {
            pvVar28 = (&pUVar30->klass)[(int)x];
          }
          if (iVar9 == 0 || pvVar28 == (void *)0x0) goto LAB_0004cde8;
          *(undefined4 *)((int)pvVar28 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
          pUVar31 = x + -1;
          x = (UnityEngine_Object *)((int)&x->klass + 1);
        } while ((int)((int)&(pUVar31->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
        x = (UnityEngine_Object *)0x0;
        pUVar14 = pUVar16;
        do {
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
          if (bVar4) {
            pUVar31 = (UnityEngine_Object *)0x1;
            pUVar14->mTooltipTime = 0.0;
            goto LAB_0004cbd6;
          }
          x = (UnityEngine_Object *)((int)&x->klass + 1);
        } while ((int)x < 3);
        cVar6 = pUVar14->useMouse;
        if (((bool)cVar6 != false) && (pUVar20 == (UICamera *)0x1)) {
          if (pUVar14->stickyTooltip == false) {
LAB_0004cabc:
            if (pUVar14->mTooltipTime == 0.0) {
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar14->mTooltip,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar4) {
                ShowTooltip(pUVar14,false,method_05);
              }
            }
            else {
              UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
              uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                      CONCAT44(extraout_s1_05,pUVar14->tooltipDelay),2);
              pUVar14->mTooltipTime = (float)uVar36;
            }
          }
          else {
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
            if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
            if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)&pUVar30->debug == 0) goto LAB_0004cde8;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar30->debug + 0x24),(void *)0x0)
            ;
            if (bVar4) goto LAB_0004cabc;
          }
          cVar6 = pUVar14->useMouse;
        }
        uVar25 = 0;
        if (cVar6 != '\0') {
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          pUVar31 = (UnityEngine_Object *)0x0;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
            if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
            if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)&pUVar30->debug == 0) goto LAB_0004cde8;
            pUVar31 = (UnityEngine_Object *)0x0;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar30->debug + 0x24),(void *)0x0)
            ;
            if (bVar4) {
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar14->mTooltip,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              pvVar28 = extraout_r3_05;
              if (bVar4) {
                ShowTooltip(pUVar14,false,method_06);
                pvVar28 = extraout_r3_06;
              }
              iVar9 = *(int *)puVar27;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar27;
                pvVar28 = extraout_r3_07;
              }
              pUVar31 = (UnityEngine_Object *)0x0;
              Highlight(*(void **)(iVar9 + 0x50),
                        *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,
                        pvVar28);
              *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x68) = 0;
            }
          }
LAB_0004cbd6:
          uVar25 = 0;
          if (pUVar14->useMouse != false) {
            pUVar30 = (UICamera *)0x0;
            pUVar20 = (UICamera *)0xffffffff;
            x = pUVar31;
            do {
              pUVar31 = x;
              pUVar16 = pUVar14;
              if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
                pUVar31 = x;
                pUVar16 = pUVar14;
              }
              bVar4 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar30,(void *)0x0);
              pUVar14 = (UICamera *)(uint)bVar4;
              bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar30,(void *)0x0);
              x = (UnityEngine_Object *)(uint)bVar7;
              iVar9 = *(int *)puVar27;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar27;
              }
              iVar9 = *(int *)(iVar9 + 0x50);
              unaff_r11 = *(void ***)(iVar9 + 100);
              if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
              if (unaff_r11[3] <= pUVar30) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar9 = *(int *)(*(int *)puVar27 + 0x50);
              }
              puVar26 = &UNK_0000ffff;
              *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar30->monitor];
              iVar9 = *(int *)puVar27;
              iVar24 = *(int *)(iVar9 + 0x50);
              *(UICamera **)(iVar24 + 0x44) = pUVar20;
              if (pUVar14 == (UICamera *)0x1) {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)(*(int *)puVar27 + 0x50);
                  puVar26 = extraout_r3_08;
                }
                if (*(int *)(iVar24 + 0x48) == 0) goto LAB_0004cde8;
                *(undefined4 *)(*(int *)(iVar24 + 0x48) + 0x20) = *(undefined4 *)(iVar24 + 0x40);
              }
              else {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)(*(int *)puVar27 + 0x50);
                }
                if (*(int *)(iVar24 + 0x48) == 0) goto LAB_0004cde8;
                bVar8 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,
                                   *(UnityEngine_Object **)(*(int *)(iVar24 + 0x48) + 0x28),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                puVar26 = extraout_r3_09;
                if (bVar8) {
                  iVar9 = *(int *)puVar27;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar27;
                    puVar26 = extraout_r3_10;
                  }
                  iVar24 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004cde8;
                  *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar24 + 0x20);
                }
              }
              pUVar14 = pUVar16;
              x = pUVar31;
              ProcessTouch(pUVar14,bVar4,bVar7,puVar26);
              pUVar30 = (UICamera *)((int)&pUVar30->klass + 1);
              pUVar20 = (UICamera *)&pUVar20[-1].mIsEditor;
            } while ((int)pUVar30 < 3);
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
            uVar25 = (uint)(pUVar14->useMouse == false) | (uint)x;
            if (uVar25 == 0) {
              iVar9 = *(int *)puVar27;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar27;
              }
              pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
              if (pUVar30 != (UICamera *)0x0) {
                x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
                if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)&pUVar30->debug != 0) {
                  bVar4 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,x,
                                     *(UnityEngine_Object **)(*(int *)&pUVar30->debug + 0x24),
                                     (void *)0x0);
                  uVar25 = (uint)bVar4;
                  if (uVar25 != 1) goto LAB_0004cde0;
                  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
                  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                          CONCAT44(extraout_s1_06,pUVar14->tooltipDelay),2);
                  pUVar14->mTooltipTime = (float)uVar36;
                  iVar9 = *(int *)puVar27;
                  pvVar28 = extraout_r3_11;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c((float)uVar36,(int)((ulonglong)uVar36 >> 0x20));
                    iVar9 = *(int *)puVar27;
                    pvVar28 = extraout_r3_12;
                  }
                  x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
                  if (x != (UnityEngine_Object *)0x0) {
                    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar28 = extraout_r3_13;
                    }
                    if (x[1].klass != (void *)0x0) {
                      *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x68) =
                           *(undefined4 *)((int)x[1].klass + 0x24);
                      Highlight(*(void **)(*(int *)puVar27 + 0x50),
                                *(UnityEngine_GameObject **)
                                 ((int)*(void **)(*(int *)puVar27 + 0x50) + 0x68),true,pvVar28);
                      uVar25 = extraout_r0_05;
                      goto LAB_0004cde0;
                    }
                  }
                }
              }
LAB_0004cde8:
              __this_10 = (UICamera *)func_0x00e899f0();
              uStack_164 = 0x4cded;
              puStack_17c = puVar27;
              pUVar16 = __this_10;
              pUStack_180 = pUVar20;
              ppvStack_178 = unaff_r11;
              pUStack_174 = x;
              pUStack_170 = pUVar30;
              pUStack_16c = pUVar14;
              pppppppuStack_168 = &ppppppiStack_108;
              if (cRam0141c1fc == '\0') {
                uVar10 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar10;
                uVar10 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
                cRam0141c1fc = '\x01';
              }
              puVar27 = PTR_DAT_0127c7fc;
              uStack_194 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              fStack_190 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              fStack_18c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pfVar37 = &fStack_198;
              iVar9 = 0;
              fStack_198 = 0.0;
              lStack_1a8 = (ulonglong)uStack_194 << 0x20;
              fStack_19c = fStack_18c;
              fStack_1a0 = fStack_190;
              uStack_188._0_4_ = 0;
              uStack_188._4_4_ = 0;
              piVar38 = (int *)PTR_DAT_0127c758;
              do {
                if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar24 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
                if (iVar24 <= iVar9) break;
                if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,iVar9,(void *)0x0);
                *pfVar37 = UStack_1d0.m_RawPosition.y;
                pfVar37[1] = UStack_1d0.m_PositionDelta.x;
                pfVar37[2] = UStack_1d0.m_PositionDelta.y;
                pfVar37[3] = UStack_1d0.m_TimeDelta;
                lStack_1a8._0_4_ = UStack_1d0.m_FingerId;
                lStack_1a8._4_4_ = UStack_1d0.m_Position.x;
                fStack_1a0 = UStack_1d0.m_Position.y;
                fStack_19c = UStack_1d0.m_RawPosition.x;
                uStack_188._0_4_ = UStack_1d0.m_TapCount;
                uStack_188._4_4_ = UStack_1d0.m_Phase;
                if (__this_10->allowMultiTouch == false) {
                  pUVar14 = (UICamera *)0x1;
                  pvVar28 = extraout_r2_10;
                  __this_10 = pUVar16;
                }
                else {
                  __this_02.m_PositionDelta.x = (float)in_stack_fffffde8;
                  __this_02.m_RawPosition.y = (float)in_stack_fffffde4;
                  __this_02.m_PositionDelta.y = (float)in_stack_fffffdec;
                  __this_02.m_TimeDelta = (float)in_stack_fffffdf0;
                  __this_02.m_TapCount = (int)pUVar16;
                  __this_02.m_Phase = (int)pfVar37;
                  __this_02.m_Position.x = 0.0;
                  __this_02.m_FingerId = (int)&lStack_1a8;
                  __this_02.m_RawPosition.x = (float)extraout_r3_14;
                  __this_02.m_Position.y = (float)extraout_r2_10;
                  pUVar14 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffdfc)
                  ;
                  pvVar28 = extraout_r2_11;
                  __this_10 = pUVar16;
                }
                iVar24 = *(int *)puVar27;
                pUVar30 = (UICamera *)&UNK_0000ffff;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                  pvVar28 = extraout_r2_12;
                }
                pvVar29 = *(void **)(iVar24 + 0x50);
                *(UICamera **)((int)pvVar29 + 0x44) = pUVar14;
                pUVar22 = GetTouch(pvVar29,(int)pUVar14,pvVar28);
                *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar27 + 0x50) + 0x48) = pUVar22;
                __this_03.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_03.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_03.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_03.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_03.m_TapCount = (int)__this_10;
                __this_03.m_Phase = (int)pfVar37;
                __this_03.m_Position.x = 0.0;
                __this_03.m_FingerId = (int)&lStack_1a8;
                __this_03.m_RawPosition.x = (float)extraout_r3_15;
                __this_03.m_Position.y = (float)extraout_r2_13;
                iVar24 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffdfc);
                uVar10 = extraout_r2_14;
                uVar13 = extraout_r3_16;
                if (iVar24 == 0) {
                  bVar4 = true;
                }
                else {
                  iVar24 = *(int *)puVar27;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    uVar10 = extraout_r2_15;
                    uVar13 = extraout_r3_17;
                  }
                  iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004d26e;
                  bVar4 = *(char *)(iVar24 + 0x38) != '\0';
                }
                __this_04.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_04.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_04.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_04.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_04.m_TapCount = (int)__this_10;
                __this_04.m_Phase = (int)pfVar37;
                __this_04.m_Position.x = 0.0;
                __this_04.m_FingerId = (int)&lStack_1a8;
                __this_04.m_RawPosition.x = (float)uVar13;
                __this_04.m_Position.y = (float)uVar10;
                iVar24 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffdfc);
                if (iVar24 == 4) {
                  pvVar28 = (void *)0x1;
                  uVar25 = extraout_r3_18;
                }
                else {
                  __this_05.m_PositionDelta.x = (float)in_stack_fffffde8;
                  __this_05.m_RawPosition.y = (float)in_stack_fffffde4;
                  __this_05.m_PositionDelta.y = (float)in_stack_fffffdec;
                  __this_05.m_TimeDelta = (float)in_stack_fffffdf0;
                  __this_05.m_TapCount = (int)__this_10;
                  __this_05.m_Phase = (int)pfVar37;
                  __this_05.m_Position.x = 0.0;
                  __this_05.m_FingerId = (int)&lStack_1a8;
                  __this_05.m_RawPosition.x = (float)extraout_r3_18;
                  __this_05.m_Position.y = (float)extraout_r2_16;
                  iVar24 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffdfc);
                  pvVar28 = (void *)0x0;
                  uVar25 = extraout_r3_19;
                  if (iVar24 == 3) {
                    pvVar28 = (void *)0x1;
                  }
                }
                iVar24 = *(int *)puVar27;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                  uVar25 = extraout_r3_20;
                }
                pUVar14 = *(UICamera **)(*(int *)(iVar24 + 0x50) + 0x48);
                if (pUVar14 == (UICamera *)0x0) goto LAB_0004d26e;
                *(undefined1 *)&pUVar14->rangeDistance = 0;
                if (bVar4 == true) {
                  pUVar20 = pUVar14;
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    pUVar20 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                  }
                  UVar2 = UnityEngine.Vector2::get_zero(&uStack_1d8,(void *)0x0);
                  fVar32 = UVar2.x;
                  fVar33 = UVar2.y;
                  pUVar14 = (UICamera *)0x0;
                  if (pUVar20 == (UICamera *)0x0) goto LAB_0004d26e;
                  uVar10 = uStack_1d8;
                  uVar13 = uStack_1d4;
                  uVar25 = extraout_r3_21;
                  pUVar14 = pUVar20;
                }
                else {
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                    uVar25 = extraout_r3_22;
                  }
                  __this_06.m_PositionDelta.x = (float)in_stack_fffffde8;
                  __this_06.m_RawPosition.y = (float)in_stack_fffffde4;
                  __this_06.m_PositionDelta.y = (float)in_stack_fffffdec;
                  __this_06.m_TimeDelta = (float)in_stack_fffffdf0;
                  __this_06.m_TapCount = (int)__this_10;
                  __this_06.m_Phase = (int)pfVar37;
                  __this_06.m_Position.x = (float)&lStack_1a8;
                  __this_06.m_FingerId = (int)auStack_1e0;
                  __this_06.m_Position.y = (float)(int)((ulonglong)uVar25 << 0x20);
                  __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar25 << 0x20) >> 0x20);
                  UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar28);
                  iVar24 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004d26e;
                  in_stack_fffffde4 = *(void **)(iVar24 + 8);
                  in_stack_fffffde8 = *(undefined4 *)(iVar24 + 0xc);
                  in_stack_fffffdec = 0;
                  b_00.y = extraout_s3_04;
                  b_00.x = extraout_s2_06;
                  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_1e8,UVar2,b_00,(void *)0x0);
                  fVar32 = UVar2.x;
                  fVar33 = UVar2.y;
                  if (pUVar14 == (UICamera *)0x0) goto LAB_0004d26e;
                  uVar10 = uStack_1e8;
                  uVar13 = uStack_1e4;
                  uVar25 = extraout_r3_23;
                }
                pUVar14->debug = (bool)(char)uVar10;
                pUVar14->useMouse = (bool)(char)((uint)uVar10 >> 8);
                pUVar14->useTouch = (bool)(char)((uint)uVar10 >> 0x10);
                pUVar14->allowMultiTouch = (bool)(char)((uint)uVar10 >> 0x18);
                pUVar14->useKeyboard = (bool)(char)uVar13;
                pUVar14->useController = (bool)(char)((uint)uVar13 >> 8);
                pUVar14->stickyPress = (bool)(char)((uint)uVar13 >> 0x10);
                pUVar14->field_0x17 = (char)((uint)uVar13 >> 0x18);
                iVar24 = *(int *)puVar27;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c(fVar32,fVar33);
                  iVar24 = *(int *)puVar27;
                  uVar25 = extraout_r3_24;
                }
                pUVar14 = *(UICamera **)(*(int *)(iVar24 + 0x50) + 0x48);
                __this_07.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_07.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_07.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_07.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_07.m_TapCount = (int)__this_10;
                __this_07.m_Phase = (int)pfVar37;
                __this_07.m_Position.x = (float)&lStack_1a8;
                __this_07.m_FingerId = (int)&iStack_1f0;
                __this_07.m_Position.y = (float)(int)((ulonglong)uVar25 << 0x20);
                __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar25 << 0x20) >> 0x20);
                UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar28);
                iVar24 = extraout_r0_06;
                if (pUVar14 != (UICamera *)0x0) {
                  (pUVar14->m_UnityRuntimeReferenceData).instanceID = iStack_1f0;
                  (pUVar14->m_UnityRuntimeReferenceData).cachedPtr = pvStack_1ec;
                  iVar24 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                }
                if (pUVar14 == (UICamera *)0x0 || iVar24 == 0) {
LAB_0004d26e:
                  uVar36 = func_0x00e899f0();
                  iVar24 = (int)uVar36;
                  uStack_220 = 0x4d273;
                  puStack_230 = puVar27;
                  iStack_234 = iVar9;
                  pUStack_22c = pUVar30;
                  pUStack_228 = pUVar14;
                  pppppppuStack_224 = &pppppppuStack_168;
                  if (cRam0141c208 == '\0') {
                    uVar10 = func_0x00e8e7f8(2);
                    *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
                    uVar10 = func_0x00e8e7f8(0x38);
                    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
                    uVar10 = func_0x00e8f1d0(0xa5);
                    *(undefined4 *)PTR_DAT_0127cd54 = uVar10;
                    cRam0141c208 = '\x01';
                  }
                  *(undefined4 *)(iVar24 + 100) = 0;
                  pUVar19 = *(UnityEngine_GameObject **)(iVar24 + 0x58);
                  auStack_238[0] = (undefined1)((ulonglong)uVar36 >> 0x20);
                  pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_238);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  Notify(PTR_DAT_0127cd54,pUVar19,*(System_String **)PTR_DAT_0127cd54,pvVar28,
                         in_stack_fffffdc4);
                  uVar5 = extraout_r0;
                  if ((int)((ulonglong)uVar36 >> 0x20) == 0) {
                    uVar5 = 0;
                    *(undefined4 *)(iVar24 + 0x58) = 0;
                  }
                  return (bool)uVar5;
                }
                UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1fc,UVar2,(void *)0x0);
                in_stack_fffffde4 = (void *)(*(int *)(*(int *)puVar27 + 0x50) + 0x10);
                bVar7 = Raycast(in_stack_fffffde4,UVar3,pUStack_1fc,pvStack_1f8);
                iVar24 = *(int *)puVar27;
                uVar1 = *(ushort *)(iVar24 + 0xac);
                uVar25 = uVar1 & 0x100;
                if (bVar7) {
                  uVar10 = extraout_r3_25;
                  if (((uVar1 & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    uVar25 = extraout_r2_17;
                    uVar10 = extraout_r3_26;
                  }
                  __this_08.m_Normal.z = (float)in_stack_fffffde8;
                  __this_08.m_Normal.y = (float)in_stack_fffffde4;
                  __this_08.m_FaceID = in_stack_fffffdec;
                  __this_08.m_Distance = (float)in_stack_fffffdf0;
                  __this_08.m_UV.x = (float)__this_10;
                  __this_08.m_UV.y = (float)pfVar37;
                  __this_08.m_Collider = pvVar28;
                  __this_08.m_Point.y = 0.0;
                  __this_08.m_Point.x = (float)(*(int *)(iVar24 + 0x50) + 0x10);
                  __this_08.m_Normal.x = (float)uVar10;
                  __this_08.m_Point.z = (float)uVar25;
                  pUVar18 = UnityEngine.RaycastHit::get_collider(__this_08,piVar38);
                  if (pUVar18 == (UnityEngine_Collider *)0x0) goto LAB_0004d26e;
                  pUVar19 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar18,(void *)0x0);
                  iVar24 = *(int *)puVar27;
                }
                else {
                  if (((uVar1 & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar24 + 0x50) + 0x54);
                }
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                }
                *(UnityEngine_GameObject **)(*(int *)(iVar24 + 0x50) + 0x7c) = pUVar19;
                bVar7 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,
                                   *(UnityEngine_Object **)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c)
                                   ,(UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar7) {
                  iVar24 = *(int *)puVar27;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x7c) =
                       *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
                }
                iVar24 = *(int *)puVar27;
                pUVar16 = __this_10;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                }
                iVar12 = *(int *)(iVar24 + 0x50);
                iVar23 = *(int *)(iVar12 + 0x48);
                iVar24 = 0;
                if (iVar23 != 0) {
                  *(undefined4 *)(iVar23 + 0x24) = *(undefined4 *)(iVar12 + 0x7c);
                  iVar12 = *(int *)(*(int *)puVar27 + 0x50);
                  iVar24 = *(int *)(iVar12 + 0x48);
                }
                pUVar14 = __this_10;
                if (iVar23 == 0 || iVar24 == 0) goto LAB_0004d26e;
                uVar10 = *(undefined4 *)(iVar24 + 8);
                uVar13 = *(undefined4 *)(iVar24 + 0xc);
                *(undefined4 *)(iVar12 + 8) = uVar10;
                *(undefined4 *)(iVar12 + 0xc) = uVar13;
                iVar24 = *(int *)puVar27;
                if (bVar4 == true) {
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    uVar10 = extraout_r2_18;
                    uVar13 = extraout_r3_27;
                  }
                  iVar12 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  if (iVar12 == 0) goto LAB_0004d26e;
                  *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x40);
                }
                else {
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004d26e;
                  bVar7 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar24 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  uVar10 = extraout_r2_19;
                  uVar13 = extraout_r3_28;
                  if (bVar7) {
                    iVar24 = *(int *)puVar27;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar27;
                      uVar10 = extraout_r2_20;
                      uVar13 = extraout_r3_29;
                    }
                    iVar12 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                    if (iVar12 == 0) goto LAB_0004d26e;
                    *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x40) = *(undefined4 *)(iVar12 + 0x20)
                    ;
                  }
                }
                __this_09.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_09.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_09.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_09.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_09.m_TapCount = (int)pUVar16;
                __this_09.m_Phase = (int)pfVar37;
                __this_09.m_Position.x = 0.0;
                __this_09.m_FingerId = (int)&lStack_1a8;
                __this_09.m_RawPosition.x = (float)uVar13;
                __this_09.m_Position.y = (float)uVar10;
                iVar24 = UnityEngine.Touch::get_tapCount(__this_09,pvVar28);
                pvVar29 = extraout_r3_30;
                if (1 < iVar24) {
                  iVar24 = *(int *)puVar27;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
                  pUVar30 = __this_10;
                  pUVar14 = (UICamera *)0x0;
                  if (iVar24 == 0) goto LAB_0004d26e;
                  *(undefined4 *)(iVar24 + 0x30) = extraout_r0_07;
                  pvVar29 = extraout_r3_31;
                }
                in_stack_fffffdfc = pvVar28;
                ProcessTouch(__this_10,bVar4,SUB41(pvVar28,0),pvVar29);
                if (pvVar28 == (void *)0x1) {
                  iVar24 = *(int *)puVar27;
                  pvVar28 = extraout_r2_21;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    pvVar28 = extraout_r2_22;
                  }
                  RemoveTouch(*(void **)(iVar24 + 0x50),
                              *(int *)((int)*(void **)(iVar24 + 0x50) + 0x44),pvVar28);
                }
                iVar24 = *(int *)puVar27;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                }
                iVar9 = iVar9 + 1;
                *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x48) = 0;
                iVar24 = 0;
              } while (__this_10->allowMultiTouch != false);
              return SUB41(iVar24,0);
            }
          }
        }
LAB_0004cde0:
        return SUB41(uVar25,0);
      }
LAB_0004c1b8:
      if (pUVar20->useMouse != false) {
        iVar9 = *(int *)puVar27;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          iVar9 = pUVar20->cancelKey0;
          if (iVar9 == 0) {
LAB_0004c21c:
            iVar9 = pUVar20->cancelKey1;
            if (iVar9 != 0) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
              pvVar28 = extraout_r2_03;
              if (bVar4) goto LAB_0004c250;
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar28 = extraout_r2_02;
            if (!bVar4) goto LAB_0004c21c;
LAB_0004c250:
            pvVar29 = *(void **)puVar27;
            if (((*(byte *)((int)pvVar29 + 0xad) & 1) != 0) && (*(int *)((int)pvVar29 + 0x60) == 0))
            {
              pvVar29 = (void *)func_0x00e97f1c();
              pvVar28 = extraout_r2_04;
            }
            set_selectedObject(pvVar29,(UnityEngine_GameObject *)0x0,pvVar28);
          }
        }
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      pUVar14 = (UICamera *)PTR_DAT_0127c758;
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar21 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
        if (pUVar20->useKeyboard != false) {
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar21 = System.String::Concat
                                ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0
                                );
          }
        }
        if (pSVar21 == (System_String *)0x0) goto LAB_0004c592;
        iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
        if (0 < iVar9) {
          if ((pUVar20->stickyTooltip == false) &&
             (bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar20->mTooltip,
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar4)) {
            ShowTooltip(pUVar20,false,method_04);
          }
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          Notify(*(void **)(iVar9 + 0x50),
                 *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
                 *(System_String **)PTR_DAT_0127c8dc,pSVar21,in_stack_ffffff00);
        }
      }
      else {
        iVar9 = *(int *)puVar27;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x4c) = 0;
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        ProcessOthers(pUVar20,method_03);
      }
      if (pUVar20->useMouse != false) {
        iVar9 = *(int *)puVar27;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        puVar26 = PTR_DAT_0127c758;
        if (bVar4) {
          pSVar21 = pUVar20->scrollAxisName;
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          fVar32 = UnityEngine.Input::GetAxis((void *)0x0,pSVar21,(void *)0x0);
          if (extraout_r0_00 != 0.0) {
            iVar9 = *(int *)puVar27;
            uVar36 = CONCAT44(extraout_s1_00,fVar32);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
               (uVar36 = CONCAT44(extraout_s1_00,fVar32), *(int *)(iVar9 + 0x60) == 0)) {
              uVar36 = func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
            pvVar28 = (void *)func_0x00e91990((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),
                                              *(undefined4 *)PTR_DAT_0127c378,auStack_fc);
            Notify(pvVar28,pUVar19,*(System_String **)PTR_DAT_0127c8e4,pvVar28,in_stack_ffffff00);
          }
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
             (fVar32 = pUVar20->mTooltipTime, fVar32 != 0.0)) {
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pvVar28 = extraout_r2_05;
            if (extraout_r0_01 <= fVar32) {
              iVar9 = *(int *)puVar26;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c(extraout_r0_01,extraout_r0_01);
              }
              bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
              pvVar28 = extraout_r2_06;
              if (!bVar4) {
                iVar9 = *(int *)puVar26;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
                pvVar28 = extraout_r2_07;
                if (!bVar4) goto LAB_0004c566;
              }
            }
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
              pvVar28 = extraout_r2_08;
            }
            pUVar20->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
            ShowTooltip(pUVar20,true,pvVar28);
          }
        }
      }
LAB_0004c566:
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      uVar25 = *(uint *)(iVar9 + 0x50);
      *(undefined4 *)(uVar25 + 0x3c) = 0;
LAB_0004c586:
      return SUB41(uVar25,0);
    }
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    iVar9 = *(int *)puVar27;
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar27;
  }
  *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar19;
  pvVar28 = (void *)0x0;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    iVar9 = *(int *)puVar27;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    pvVar28 = (void *)0x0;
    *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
  }
  do {
    iVar9 = *(int *)puVar27;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    pUVar14 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (pUVar14 == (UICamera *)0x0) goto LAB_0004c056;
    if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr <= pvVar28) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar25 = *(uint *)(&pUVar14->debug + (int)pvVar28 * 4);
    if (uVar25 == 0) goto LAB_0004c056;
    pvVar28 = (void *)((int)pvVar28 + 1);
    *(undefined4 *)(uVar25 + 0x24) = *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c);
  } while ((int)pvVar28 < 3);
LAB_0004c052:
  return SUB41(uVar25,0);
}
