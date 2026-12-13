// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UICamera_MouseOrTouch_o* UICamera__GetTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x47a1c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera_MouseOrTouch * UICamera::GetTouch(void *__this,int id,void *method)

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
  UICamera_MouseOrTouch *pUVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_Camera *pUVar10;
  int iVar11;
  undefined4 uVar12;
  UICamera *pUVar13;
  UnityEngine_LayerMask UVar14;
  UICamera *pUVar15;
  undefined4 uVar16;
  UnityEngine_Collider *pUVar17;
  UnityEngine_GameObject *pUVar18;
  UICamera *pUVar19;
  void *pvVar20;
  System_String *pSVar21;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera_MouseOrTouch *extraout_r0_04;
  UICamera *__this_10;
  int extraout_r0_05;
  undefined4 extraout_r0_06;
  UICamera_MouseOrTouch *extraout_r0_07;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_02;
  void *extraout_r1_03;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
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
  undefined4 unaff_r4;
  undefined *puVar26;
  UnityEngine_Object *x;
  UICamera_MouseOrTouch *pUVar27;
  void *pvVar28;
  UICamera *pUVar29;
  UnityEngine_Object *pUVar30;
  void **unaff_r11;
  bool bVar31;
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
  void *in_stack_fffffde4;
  undefined1 auStack_218 [4];
  int iStack_214;
  undefined *puStack_210;
  UICamera *pUStack_20c;
  UICamera *pUStack_208;
  undefined4 *******pppppppuStack_204;
  undefined4 uStack_200;
  void *in_stack_fffffe04;
  undefined4 in_stack_fffffe08;
  undefined4 in_stack_fffffe0c;
  undefined4 in_stack_fffffe10;
  float *pfVar37;
  void *in_stack_fffffe1c;
  int *piVar38;
  UnityEngine_RaycastHit *pUStack_1dc;
  void *pvStack_1d8;
  int iStack_1d0;
  void *pvStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  UnityEngine_Touch UStack_1b0;
  longlong lStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  uint uStack_174;
  float fStack_170;
  float fStack_16c;
  undefined8 uStack_168;
  UICamera *pUStack_160;
  undefined *puStack_15c;
  void **ppvStack_158;
  UnityEngine_Object *pUStack_154;
  UICamera *pUStack_150;
  UICamera *pUStack_14c;
  int ******ppppppiStack_148;
  undefined4 uStack_144;
  undefined4 in_stack_fffffecc;
  UnityEngine_RaycastHit *in_stack_fffffed8;
  void *in_stack_fffffedc;
  undefined1 auStack_11e [2];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UICamera *pUStack_100;
  undefined *puStack_fc;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  void *in_stack_ffffff20;
  undefined1 auStack_dc [4];
  int *****pppppiStack_bc;
  undefined4 uStack_b8;
  undefined4 in_stack_ffffff50;
  UnityEngine_RaycastHit *in_stack_ffffff54;
  void *in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  int ****ppppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined *puStack_84;
  void *pvStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 auStack_68 [3];
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  UICamera_MouseOrTouch *pUStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  UICamera_MouseOrTouch *pUStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pUVar27 = (UICamera_MouseOrTouch *)0x141c1e0;
  if (cRam0141c1e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar8;
    cRam0141c1e0 = '\x01';
  }
  pUVar13 = (UICamera *)PTR_DAT_0127c7fc;
  pUStack_24 = (UICamera_MouseOrTouch *)0x0;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar13;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_20,0x27);
    iVar9 = (*(code *)*puStack_1c)(uStack_20,id,&pUStack_24);
    if (iVar9 != 0) {
      return pUStack_24;
    }
    pUVar27 = (UICamera_MouseOrTouch *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
    unaff_r4 = 1;
    pUVar27->clickNotification = 1;
    pUVar27->touchBegan = true;
    System.Object::_ctor(pUVar27,(void *)0x0);
    pUStack_24 = pUVar27;
    if (pUVar27 != (UICamera_MouseOrTouch *)0x0) {
      pUVar27->touchBegan = true;
      iVar9 = *(int *)pUVar13;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar13;
      }
      pUVar4 = pUStack_24;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
        func_0x00e97d5c(&uStack_20,0x12);
        (*(code *)*puStack_1c)(uStack_20,id,pUVar4);
        return pUStack_24;
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x4bb11;
  pvVar28 = (void *)0x141c1e4;
  uStack_34 = unaff_r4;
  pUStack_30 = pUVar27;
  piStack_2c = auStack_68 + 0x18;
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
    func_0x00e97d5c(&uStack_3c,0x26);
    pUVar27 = (UICamera_MouseOrTouch *)(*(code *)*puStack_38)(uStack_3c,extraout_r1);
    return pUVar27;
  }
  uVar36 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar36 >> 0x20);
  pUVar29 = (UICamera *)uVar36;
  uStack_40 = 0x4bb91;
  puStack_48 = (undefined *)pUVar13;
  uStack_4c = 0x141c1e4;
  puVar26 = (undefined *)0x141c1e8;
  iStack_54 = id;
  uStack_50 = extraout_r1;
  ppiStack_44 = &piStack_2c;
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
    puVar25 = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar8;
    cRam0141c1e8 = '\x01';
  }
  pUVar10 = get_cachedCamera(pUVar29,puVar25);
  if (pUVar10 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar10,0,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar9 == 0xb) ||
       (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 8)) {
      pUVar29->useMouse = false;
      pUVar29->useTouch = true;
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar9 == 8) {
        pUVar29->useKeyboard = false;
        pUVar29->useController = false;
      }
    }
    else {
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar9 == 9) ||
         (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 10)) {
        pUVar29->useMouse = false;
        pUVar29->useTouch = false;
        pUVar29->useKeyboard = false;
        pUVar29->useController = true;
      }
      else {
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 7) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0)) {
          pUVar29->mIsEditor = true;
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
    pvVar28 = (void *)0x0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + 0x10);
      pvVar28 = (void *)0x0;
      if (iVar9 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_68,(void *)0x0);
        *(undefined4 *)(iVar9 + 8) = auStack_68[0];
        iVar9 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 100);
        pvVar28 = (void *)0x0;
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          pvVar28 = (void *)0x0;
          if (iVar9 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_74,(void *)0x0);
            *(undefined4 *)(iVar9 + 0xc) = uStack_70;
            pvVar28 = *(void **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
            if (pvVar28 != (void *)0x0) {
              iVar9 = extraout_r1_00;
              iVar23 = extraout_r2;
              uVar8 = extraout_r3;
              if (*(int *)((int)pvVar28 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar9 = extraout_r1_01;
                iVar23 = extraout_r2_00;
                uVar8 = extraout_r3_00;
              }
              iVar11 = *(int *)((int)pvVar28 + 0x10);
              bVar31 = iVar11 != 0;
              uVar12 = 0;
              if (bVar31) {
                iVar9 = *(int *)(*(int *)puVar26 + 0x50);
                uVar8 = *(undefined4 *)(iVar11 + 0xc);
                uVar12 = *(undefined4 *)(iVar11 + 8);
              }
              if (bVar31) {
                *(undefined4 *)(iVar9 + 8) = uVar12;
                *(undefined4 *)(iVar9 + 0xc) = uVar8;
                iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x58);
              }
              if (bVar31 && iVar23 != 0) {
                func_0x00e97d5c(&uStack_5c,0x16);
                (*(code *)*puStack_58)(uStack_5c,pUVar29);
                iVar9 = *(int *)puVar26;
                puVar26 = *(undefined **)PTR_DAT_0127ccd0;
                pvVar28 = *(void **)(*(int *)(iVar9 + 0x50) + 0x58);
                pUVar13 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (pUVar13,(void *)0x0,puVar26,*(void **)PTR_DAT_0127ca50);
                if (pvVar28 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (pvVar28,pUVar13,*(void **)PTR_DAT_0127cb84);
                  pUVar27 = (UICamera_MouseOrTouch *)
                            UnityEngine.LayerMask::op_Implicit
                                      ((void *)0x0,
                                       (UnityEngine_LayerMask)(pUVar29->eventReceiverMask).m_Mask,
                                       (void *)0x0);
                  if (pUVar27 != (UICamera_MouseOrTouch *)0xffffffff) {
                    return pUVar27;
                  }
                  pUVar10 = get_cachedCamera(pUVar29,method_00);
                  if (pUVar10 != (UnityEngine_Camera *)0x0) {
                    iVar9 = UnityEngine.Camera::get_cullingMask(pUVar10,(void *)0x0);
                    UVar14 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar9,(void *)0x0);
                    (pUVar29->eventReceiverMask).m_Mask = UVar14.m_Mask;
                    return (UICamera_MouseOrTouch *)UVar14.m_Mask;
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
  uStack_78 = 0x4be33;
  puStack_84 = puVar26;
  pvStack_80 = pvVar28;
  pppiStack_7c = &ppiStack_44;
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
    func_0x00e97d5c(&uStack_8c,0x1a);
    pUVar27 = (UICamera_MouseOrTouch *)(*(code *)*puStack_88)(uStack_8c,uVar8);
    return pUVar27;
  }
  pUVar15 = (UICamera *)func_0x00e899f0();
  uStack_90 = 0x4beb5;
  uVar12 = 0x141c1ec;
  pUVar19 = pUVar13;
  ppppiStack_94 = &pppiStack_7c;
  if (cRam0141c1f0 == '\0') {
    uVar16 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar16;
    uVar16 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar16;
    cRam0141c1f0 = '\x01';
  }
  if (pUVar15->useMouse == false) {
    return (UICamera_MouseOrTouch *)0x0;
  }
  bVar31 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  bVar31 = get_handlesEvents(pUVar15,method_01);
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_dc + 0x30,(void *)0x0);
  puVar26 = PTR_DAT_0127c7fc;
  fVar32 = UVar3.x;
  fVar33 = UVar3.y;
  fVar34 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    fVar32 = extraout_s0;
    fVar33 = extraout_s1;
    fVar34 = extraout_s2;
  }
  pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar33;
  UVar3.x = fVar32;
  UVar3.z = fVar34;
  bVar31 = Raycast(pvVar28,UVar3,in_stack_ffffff54,in_stack_ffffff58);
  iVar9 = *(int *)puVar26;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar24 = uVar1 & 0x100;
  if (bVar31) {
    uVar16 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      uVar24 = extraout_r2_01;
      uVar16 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff50;
    __this_00.m_Normal.y = (float)pvVar28;
    __this_00.m_FaceID = (int)in_stack_ffffff54;
    __this_00.m_Distance = (float)in_stack_ffffff58;
    __this_00.m_UV.x = (float)in_stack_ffffff5c;
    __this_00.m_UV.y = (float)uVar8;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar12;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar16;
    __this_00.m_Point.z = (float)uVar24;
    pUVar17 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar19);
    if (pUVar17 != (UnityEngine_Collider *)0x0) {
      pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar17,(void *)0x0);
      iVar9 = *(int *)puVar26;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar18;
    pvVar28 = (void *)0x0;
    bVar31 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pvVar28 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    while( true ) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) break;
      if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pvVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar27 = *(UICamera_MouseOrTouch **)(&pUVar13->debug + (int)pvVar28 * 4);
      if (pUVar27 == (UICamera_MouseOrTouch *)0x0) break;
      pvVar28 = (void *)((int)pvVar28 + 1);
      pUVar27->current = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
      if (2 < (int)pvVar28) {
        return pUVar27;
      }
    }
  }
  pUVar19 = (UICamera *)func_0x00e899f0();
  uStack_b8 = 0x4c05b;
  pppppiStack_bc = &ppppiStack_94;
  if (cRam0141c1f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    pUVar13 = (UICamera *)0x1;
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
  bVar31 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  bVar31 = get_handlesEvents(pUVar19,method_02);
  puVar26 = PTR_DAT_0127c7fc;
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  pvVar28 = (void *)(uint)*(byte *)(iVar9 + 0xad);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (pvVar28 = *(void **)(iVar9 + 0x60), pvVar28 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    pvVar28 = extraout_r1_02;
  }
  *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar19;
  if (pUVar19->useMouse == false) {
    if (pUVar19->useTouch != false) {
      if (pUVar19->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar19,pvVar28);
    pvVar28 = extraout_r1_03;
    if (pUVar19->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar19,pvVar28);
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
    if (pUVar19->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar31) {
        iVar9 = pUVar19->cancelKey0;
        if (iVar9 == 0) {
LAB_0004c21c:
          iVar9 = pUVar19->cancelKey1;
          if (iVar9 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar31 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar28 = extraout_r2_03;
            if (bVar31) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar31 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
          pvVar28 = extraout_r2_02;
          if (!bVar31) goto LAB_0004c21c;
LAB_0004c250:
          pvVar20 = *(void **)puVar26;
          if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
            pvVar20 = (void *)func_0x00e97f1c();
            pvVar28 = extraout_r2_04;
          }
          set_selectedObject(pvVar20,(UnityEngine_GameObject *)0x0,pvVar28);
        }
      }
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar31 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar13 = (UICamera *)PTR_DAT_0127c758;
    if (bVar31) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar21 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar19->useKeyboard != false) {
        if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar31 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar31) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar21 = System.String::Concat
                              ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar21 == (System_String *)0x0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
      if (0 < iVar9) {
        if ((pUVar19->stickyTooltip == false) &&
           (bVar31 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar19->mTooltip,
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar31)) {
          ShowTooltip(pUVar19,false,method_04);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        Notify(*(void **)(iVar9 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar21,in_stack_ffffff20);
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
    bVar31 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      ProcessOthers(pUVar19,method_03);
    }
    if (pUVar19->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127c758;
      if (bVar31) {
        pSVar21 = pUVar19->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar32 = UnityEngine.Input::GetAxis((void *)0x0,pSVar21,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar9 = *(int *)puVar26;
          uVar36 = CONCAT44(extraout_s1_00,fVar32);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar36 = CONCAT44(extraout_s1_00,fVar32), *(int *)(iVar9 + 0x60) == 0)) {
            uVar36 = func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
          }
          pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          pvVar28 = (void *)func_0x00e91990((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_dc);
          Notify(pvVar28,pUVar18,*(System_String **)PTR_DAT_0127c8e4,pvVar28,in_stack_ffffff20);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
           (fVar32 = pUVar19->mTooltipTime, fVar32 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar28 = extraout_r2_05;
          if (extraout_r0_00 <= fVar32) {
            iVar9 = *(int *)puVar25;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar31 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar28 = extraout_r2_06;
            if (!bVar31) {
              iVar9 = *(int *)puVar25;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar31 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar28 = extraout_r2_07;
              if (!bVar31) goto LAB_0004c566;
            }
          }
          iVar9 = *(int *)puVar26;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
            pvVar28 = extraout_r2_08;
          }
          pUVar19->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          ShowTooltip(pUVar19,true,pvVar28);
        }
      }
    }
LAB_0004c566:
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar27 = *(UICamera_MouseOrTouch **)(iVar9 + 0x50);
    *(undefined4 *)((int)&pUVar27[1].klass + 1) = 0;
    return pUVar27;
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
  pUVar19 = (UICamera *)func_0x00e899f0();
  uStack_e4 = 0x4c597;
  puStack_fc = puVar26;
  pUStack_100 = pUVar29;
  ppppppiStack_e8 = &pppppiStack_bc;
  if (cRam0141c1f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    cRam0141c1f8 = '\x01';
  }
  iVar9 = 0;
  if ((pUVar19->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar26 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar31 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
      if (bVar31) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar31 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
      if (bVar31) goto LAB_0004c65c;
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
  pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
  if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar38 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_10c,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_114,UVar3,(void *)0x0);
  fVar32 = UVar2.x;
  fVar33 = UVar2.y;
  iVar9 = *(int *)&pUVar29->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = uStack_114;
    *(undefined4 *)(iVar9 + 0xc) = uStack_110;
    pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  pUVar13 = pUVar29;
  fVar34 = extraout_s2_00;
  fVar35 = extraout_s3;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    fVar32 = extraout_s0_00;
    fVar33 = extraout_s1_01;
    fVar34 = extraout_s2_01;
    fVar35 = extraout_s3_00;
    if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar32 = extraout_s0_01;
    fVar33 = extraout_s1_02;
    fVar34 = extraout_s2_02;
    fVar35 = extraout_s3_01;
  }
  iVar9._0_1_ = pUVar13->debug;
  iVar9._1_1_ = pUVar13->useMouse;
  iVar9._2_1_ = pUVar13->useTouch;
  iVar9._3_1_ = pUVar13->allowMultiTouch;
  if (iVar9 == 0) goto LAB_0004cde8;
  pUVar13 = (UICamera *)0x0;
  uVar8 = 0;
  UVar2.y = fVar33;
  UVar2.x = fVar32;
  b.y = fVar35;
  b.x = fVar34;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_11c,UVar2,b,(void *)0x0);
  fVar32 = UVar2.x;
  fVar33 = UVar2.y;
  iVar9 = *(int *)&pUVar29->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uStack_11c;
    *(undefined4 *)(iVar9 + 0x14) = uStack_118;
    pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar34 = extraout_s2_03;
  fVar35 = extraout_s3_02;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar32 = extraout_s0_02;
    fVar33 = extraout_s1_03;
    fVar34 = extraout_s2_04;
    fVar35 = extraout_s3_03;
  }
  if (*(int *)&pUVar29->debug == 0) goto LAB_0004cde8;
  uVar12 = 0;
  lhs.y = fVar33;
  lhs.x = fVar32;
  rhs.y = fVar35;
  rhs.x = fVar34;
  pUVar15 = pUVar19;
  bVar31 = UnityEngine.Vector2::op_Inequality
                     ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar29->debug + 8));
  pUVar19 = (UICamera *)(uint)bVar31;
  pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)&pUVar29->debug;
  if (iVar9 == 0) goto LAB_0004cde8;
  iVar23 = *(int *)(*(int *)puVar26 + 0x50);
  uVar16 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar23 + 0xc) = uVar16;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_11e + -10,(void *)0x0);
    fVar32 = UVar3.x;
    fVar33 = UVar3.y;
    fVar34 = UVar3.z;
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      fVar32 = extraout_s0_03;
      fVar33 = extraout_s1_04;
      fVar34 = extraout_s2_05;
    }
    pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
    inPos.y = fVar33;
    inPos.x = fVar32;
    inPos.z = fVar34;
    bVar31 = Raycast(pvVar28,inPos,in_stack_fffffed8,in_stack_fffffedc);
    iVar9 = *(int *)puVar26;
    uVar1 = *(ushort *)(iVar9 + 0xac);
    uVar24 = uVar1 & 0x100;
    if (bVar31) {
      uVar16 = extraout_r3_03;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
        uVar24 = extraout_r2_09;
        uVar16 = extraout_r3_04;
      }
      __this_01.m_Normal.z = (float)uVar12;
      __this_01.m_Normal.y = (float)pvVar28;
      __this_01.m_FaceID = uVar8;
      __this_01.m_Distance = (float)in_stack_fffffecc;
      __this_01.m_UV.x = (float)pUVar15;
      __this_01.m_UV.y = (float)piVar38;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffed8;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar16;
      __this_01.m_Point.z = (float)uVar24;
      pUVar17 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffedc);
      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar17,(void *)0x0);
      iVar9 = *(int *)puVar26;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar18;
    bVar31 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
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
    pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar29 = pUVar13;
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&pUVar29->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar28 = (&pUVar13->klass)[(int)x];
    if (pvVar28 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar9 + 0xc);
      *(undefined4 *)((int)pvVar28 + 8) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)((int)pvVar28 + 0xc) = uVar8;
      pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar28 == (void *)0x0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
    pUVar13 = pUVar29;
    if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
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
    pvVar28 = (&pUVar29->klass)[(int)x];
    if (pvVar28 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)((int)pvVar28 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)((int)pvVar28 + 0x14) = uVar8;
      pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar28 == (void *)0x0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
    pUVar13 = pUVar29;
    if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      pvVar28 = extraout_r1_04;
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar28 = extraout_r1_05;
    }
    iVar9 = *(int *)&pUVar13->debug;
    if (iVar9 != 0) {
      pvVar28 = (&pUVar29->klass)[(int)x];
    }
    if (iVar9 == 0 || pvVar28 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar28 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
    pUVar30 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar30->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  pUVar13 = pUVar15;
  do {
    if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar31 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar31) {
      pUVar30 = (UnityEngine_Object *)0x1;
      pUVar13->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar5 = pUVar13->useMouse;
  if (((bool)cVar5 != false) && (pUVar19 == (UICamera *)0x1)) {
    if (pUVar13->stickyTooltip == false) {
LAB_0004cabc:
      if (pUVar13->mTooltipTime == 0.0) {
        bVar31 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar13->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar31) {
          ShowTooltip(pUVar13,false,method_05);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,pUVar13->tooltipDelay),2);
        pUVar13->mTooltipTime = (float)uVar36;
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar29->debug == 0) goto LAB_0004cde8;
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar29->debug + 0x24),
                          (void *)0x0);
      if (bVar31) goto LAB_0004cabc;
    }
    cVar5 = pUVar13->useMouse;
  }
  pUVar27 = (UICamera_MouseOrTouch *)0x0;
  if (cVar5 != '\0') {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar30 = (UnityEngine_Object *)0x0;
    bVar31 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar29->debug == 0) goto LAB_0004cde8;
      pUVar30 = (UnityEngine_Object *)0x0;
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar29->debug + 0x24),
                          (void *)0x0);
      if (bVar31) {
        bVar31 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar13->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar28 = extraout_r3_05;
        if (bVar31) {
          ShowTooltip(pUVar13,false,method_06);
          pvVar28 = extraout_r3_06;
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
          pvVar28 = extraout_r3_07;
        }
        pUVar30 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar9 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,pvVar28);
        *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    pUVar27 = (UICamera_MouseOrTouch *)0x0;
    if (pUVar13->useMouse != false) {
      pUVar29 = (UICamera *)0x0;
      pUVar19 = (UICamera *)0xffffffff;
      x = pUVar30;
      do {
        pUVar30 = x;
        pUVar15 = pUVar13;
        if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar30 = x;
          pUVar15 = pUVar13;
        }
        bVar31 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar29,(void *)0x0);
        pUVar13 = (UICamera *)(uint)bVar31;
        bVar6 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar29,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar6;
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        unaff_r11 = *(void ***)(iVar9 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(*(int *)puVar26 + 0x50);
        }
        puVar25 = &UNK_0000ffff;
        *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar29->monitor];
        iVar9 = *(int *)puVar26;
        iVar23 = *(int *)(iVar9 + 0x50);
        *(UICamera **)(iVar23 + 0x44) = pUVar19;
        if (pUVar13 == (UICamera *)0x1) {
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
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar23 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar25 = extraout_r3_09;
          if (bVar7) {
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
        pUVar13 = pUVar15;
        x = pUVar30;
        ProcessTouch(pUVar13,bVar31,bVar6,puVar25);
        pUVar29 = (UICamera *)((int)&pUVar29->klass + 1);
        pUVar19 = (UICamera *)&pUVar19[-1].mIsEditor;
      } while ((int)pUVar29 < 3);
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
      pUVar27 = (UICamera_MouseOrTouch *)((uint)(pUVar13->useMouse == false) | (uint)x);
      if (pUVar27 == (UICamera_MouseOrTouch *)0x0) {
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar29 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
          if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar29->debug != 0) {
            bVar31 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,x,
                                *(UnityEngine_Object **)(*(int *)&pUVar29->debug + 0x24),(void *)0x0
                               );
            if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
              return (UICamera_MouseOrTouch *)(uint)bVar31;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,pUVar13->tooltipDelay),2);
            pUVar13->mTooltipTime = (float)uVar36;
            iVar9 = *(int *)puVar26;
            pvVar28 = extraout_r3_11;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar36,(int)((ulonglong)uVar36 >> 0x20));
              iVar9 = *(int *)puVar26;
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
                *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar26 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar26 + 0x50) + 0x68),true,pvVar28);
                return extraout_r0_04;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_144 = 0x4cded;
        puStack_15c = puVar26;
        pUVar15 = __this_10;
        pUStack_160 = pUVar19;
        ppvStack_158 = unaff_r11;
        pUStack_154 = x;
        pUStack_150 = pUVar29;
        pUStack_14c = pUVar13;
        ppppppiStack_148 = (int ******)&ppppppiStack_e8;
        if (cRam0141c1fc == '\0') {
          uVar8 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          cRam0141c1fc = '\x01';
        }
        puVar26 = PTR_DAT_0127c7fc;
        uStack_174 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_170 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_16c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar37 = &fStack_178;
        iVar9 = 0;
        fStack_178 = 0.0;
        lStack_188 = (ulonglong)uStack_174 << 0x20;
        fStack_17c = fStack_16c;
        fStack_180 = fStack_170;
        uStack_168._0_4_ = 0;
        uStack_168._4_4_ = 0;
        piVar38 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar27 = (UICamera_MouseOrTouch *)
                    UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if ((int)pUVar27 <= iVar9) {
            return pUVar27;
          }
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_1b0,(void *)0x0,iVar9,(void *)0x0);
          *pfVar37 = UStack_1b0.m_RawPosition.y;
          pfVar37[1] = UStack_1b0.m_PositionDelta.x;
          pfVar37[2] = UStack_1b0.m_PositionDelta.y;
          pfVar37[3] = UStack_1b0.m_TimeDelta;
          lStack_188._0_4_ = UStack_1b0.m_FingerId;
          lStack_188._4_4_ = UStack_1b0.m_Position.x;
          fStack_180 = UStack_1b0.m_Position.y;
          fStack_17c = UStack_1b0.m_RawPosition.x;
          uStack_168._0_4_ = UStack_1b0.m_TapCount;
          uStack_168._4_4_ = UStack_1b0.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar13 = (UICamera *)0x1;
            pvVar28 = extraout_r2_10;
            __this_10 = pUVar15;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe08;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe04;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe0c;
            __this_02.m_TimeDelta = (float)in_stack_fffffe10;
            __this_02.m_TapCount = (int)pUVar15;
            __this_02.m_Phase = (int)pfVar37;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_188;
            __this_02.m_RawPosition.x = (float)extraout_r3_14;
            __this_02.m_Position.y = (float)extraout_r2_10;
            pUVar13 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe1c);
            pvVar28 = extraout_r2_11;
            __this_10 = pUVar15;
          }
          iVar23 = *(int *)puVar26;
          pUVar29 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            pvVar28 = extraout_r2_12;
          }
          pvVar20 = *(void **)(iVar23 + 0x50);
          *(UICamera **)((int)pvVar20 + 0x44) = pUVar13;
          pUVar27 = GetTouch(pvVar20,(int)pUVar13,pvVar28);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48) = pUVar27;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_03.m_TimeDelta = (float)in_stack_fffffe10;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar37;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_188;
          __this_03.m_RawPosition.x = (float)extraout_r3_15;
          __this_03.m_Position.y = (float)extraout_r2_13;
          iVar23 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe1c);
          uVar8 = extraout_r2_14;
          uVar12 = extraout_r3_16;
          if (iVar23 == 0) {
            bVar31 = true;
          }
          else {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar8 = extraout_r2_15;
              uVar12 = extraout_r3_17;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar31 = *(char *)(iVar23 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_04.m_TimeDelta = (float)in_stack_fffffe10;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar37;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_188;
          __this_04.m_RawPosition.x = (float)uVar12;
          __this_04.m_Position.y = (float)uVar8;
          iVar23 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe1c);
          if (iVar23 == 4) {
            pvVar28 = (void *)0x1;
            uVar24 = extraout_r3_18;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe08;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe04;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe0c;
            __this_05.m_TimeDelta = (float)in_stack_fffffe10;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar37;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_188;
            __this_05.m_RawPosition.x = (float)extraout_r3_18;
            __this_05.m_Position.y = (float)extraout_r2_16;
            iVar23 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe1c);
            pvVar28 = (void *)0x0;
            uVar24 = extraout_r3_19;
            if (iVar23 == 3) {
              pvVar28 = (void *)0x1;
            }
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_20;
          }
          pUVar13 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          if (pUVar13 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar13->rangeDistance = 0;
          if (bVar31 == true) {
            pUVar19 = pUVar13;
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar19 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_1b8,(void *)0x0);
            fVar32 = UVar2.x;
            fVar33 = UVar2.y;
            pUVar13 = (UICamera *)0x0;
            if (pUVar19 == (UICamera *)0x0) break;
            uVar8 = uStack_1b8;
            uVar12 = uStack_1b4;
            uVar24 = extraout_r3_21;
            pUVar13 = pUVar19;
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
              uVar24 = extraout_r3_22;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe08;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe04;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe0c;
            __this_06.m_TimeDelta = (float)in_stack_fffffe10;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar37;
            __this_06.m_Position.x = (float)&lStack_188;
            __this_06.m_FingerId = (int)auStack_1c0;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar28);
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            in_stack_fffffe04 = *(void **)(iVar23 + 8);
            in_stack_fffffe08 = *(undefined4 *)(iVar23 + 0xc);
            in_stack_fffffe0c = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_1c8,UVar2,b_00,(void *)0x0);
            fVar32 = UVar2.x;
            fVar33 = UVar2.y;
            if (pUVar13 == (UICamera *)0x0) break;
            uVar8 = uStack_1c8;
            uVar12 = uStack_1c4;
            uVar24 = extraout_r3_23;
          }
          pUVar13->debug = (bool)(char)uVar8;
          pUVar13->useMouse = (bool)(char)((uint)uVar8 >> 8);
          pUVar13->useTouch = (bool)(char)((uint)uVar8 >> 0x10);
          pUVar13->allowMultiTouch = (bool)(char)((uint)uVar8 >> 0x18);
          pUVar13->useKeyboard = (bool)(char)uVar12;
          pUVar13->useController = (bool)(char)((uint)uVar12 >> 8);
          pUVar13->stickyPress = (bool)(char)((uint)uVar12 >> 0x10);
          pUVar13->field_0x17 = (char)((uint)uVar12 >> 0x18);
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c(fVar32,fVar33);
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_24;
          }
          pUVar13 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_07.m_TimeDelta = (float)in_stack_fffffe10;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar37;
          __this_07.m_Position.x = (float)&lStack_188;
          __this_07.m_FingerId = (int)&iStack_1d0;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar28);
          iVar23 = extraout_r0_05;
          if (pUVar13 != (UICamera *)0x0) {
            (pUVar13->m_UnityRuntimeReferenceData).instanceID = iStack_1d0;
            (pUVar13->m_UnityRuntimeReferenceData).cachedPtr = pvStack_1cc;
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
          }
          if (pUVar13 == (UICamera *)0x0 || iVar23 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1dc,UVar2,(void *)0x0);
          in_stack_fffffe04 = (void *)(*(int *)(*(int *)puVar26 + 0x50) + 0x10);
          bVar6 = Raycast(in_stack_fffffe04,UVar3,pUStack_1dc,pvStack_1d8);
          iVar23 = *(int *)puVar26;
          uVar1 = *(ushort *)(iVar23 + 0xac);
          uVar24 = uVar1 & 0x100;
          if (bVar6) {
            uVar8 = extraout_r3_25;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar24 = extraout_r2_17;
              uVar8 = extraout_r3_26;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe08;
            __this_08.m_Normal.y = (float)in_stack_fffffe04;
            __this_08.m_FaceID = in_stack_fffffe0c;
            __this_08.m_Distance = (float)in_stack_fffffe10;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar37;
            __this_08.m_Collider = pvVar28;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar23 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar8;
            __this_08.m_Point.z = (float)uVar24;
            pUVar17 = UnityEngine.RaycastHit::get_collider(__this_08,piVar38);
            if (pUVar17 == (UnityEngine_Collider *)0x0) break;
            pUVar18 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar17,(void *)0x0);
            iVar23 = *(int *)puVar26;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x7c) = pUVar18;
          bVar6 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
          }
          iVar23 = *(int *)puVar26;
          pUVar15 = __this_10;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar11 = *(int *)(iVar23 + 0x50);
          iVar22 = *(int *)(iVar11 + 0x48);
          iVar23 = 0;
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 0x24) = *(undefined4 *)(iVar11 + 0x7c);
            iVar11 = *(int *)(*(int *)puVar26 + 0x50);
            iVar23 = *(int *)(iVar11 + 0x48);
          }
          pUVar13 = __this_10;
          if (iVar22 == 0 || iVar23 == 0) break;
          uVar8 = *(undefined4 *)(iVar23 + 8);
          uVar12 = *(undefined4 *)(iVar23 + 0xc);
          *(undefined4 *)(iVar11 + 8) = uVar8;
          *(undefined4 *)(iVar11 + 0xc) = uVar12;
          iVar23 = *(int *)puVar26;
          if (bVar31 == true) {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar8 = extraout_r2_18;
              uVar12 = extraout_r3_27;
            }
            iVar11 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar11 == 0) break;
            *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar8 = extraout_r2_19;
            uVar12 = extraout_r3_28;
            if (bVar6) {
              iVar23 = *(int *)puVar26;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar26;
                uVar8 = extraout_r2_20;
                uVar12 = extraout_r3_29;
              }
              iVar11 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
              if (iVar11 == 0) break;
              *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40) = *(undefined4 *)(iVar11 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_09.m_TimeDelta = (float)in_stack_fffffe10;
          __this_09.m_TapCount = (int)pUVar15;
          __this_09.m_Phase = (int)pfVar37;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_188;
          __this_09.m_RawPosition.x = (float)uVar12;
          __this_09.m_Position.y = (float)uVar8;
          iVar23 = UnityEngine.Touch::get_tapCount(__this_09,pvVar28);
          pvVar20 = extraout_r3_30;
          if (1 < iVar23) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar29 = __this_10;
            pUVar13 = (UICamera *)0x0;
            if (iVar23 == 0) break;
            *(undefined4 *)(iVar23 + 0x30) = extraout_r0_06;
            pvVar20 = extraout_r3_31;
          }
          in_stack_fffffe1c = pvVar28;
          ProcessTouch(__this_10,bVar31,SUB41(pvVar28,0),pvVar20);
          if (pvVar28 == (void *)0x1) {
            iVar23 = *(int *)puVar26;
            pvVar28 = extraout_r2_21;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              pvVar28 = extraout_r2_22;
            }
            RemoveTouch(*(void **)(iVar23 + 0x50),*(int *)((int)*(void **)(iVar23 + 0x50) + 0x44),
                        pvVar28);
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return (UICamera_MouseOrTouch *)0x0;
          }
        }
        uVar36 = func_0x00e899f0();
        iVar23 = (int)uVar36;
        uStack_200 = 0x4d273;
        puStack_210 = puVar26;
        iStack_214 = iVar9;
        pUStack_20c = pUVar29;
        pUStack_208 = pUVar13;
        pppppppuStack_204 = &ppppppiStack_148;
        if (cRam0141c208 == '\0') {
          uVar8 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          uVar8 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar8;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar23 + 100) = 0;
        pUVar18 = *(UnityEngine_GameObject **)(iVar23 + 0x58);
        auStack_218[0] = (undefined1)((ulonglong)uVar36 >> 0x20);
        pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_218);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar18,*(System_String **)PTR_DAT_0127cd54,pvVar28,
               in_stack_fffffde4);
        pUVar27 = extraout_r0_07;
        if ((int)((ulonglong)uVar36 >> 0x20) == 0) {
          pUVar27 = (UICamera_MouseOrTouch *)0x0;
          *(undefined4 *)(iVar23 + 0x58) = 0;
        }
        return pUVar27;
      }
    }
  }
  return pUVar27;
}
