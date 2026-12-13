// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__ProcessOthers (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4933c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessOthers(UICamera *__this,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector2 b;
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined *puVar16;
  undefined *puVar17;
  bool bVar18;
  undefined4 uVar19;
  int iVar20;
  UnityEngine_GameObject *pUVar21;
  UnityEngine_SpriteRenderer *x;
  void *pvVar22;
  void *pvVar23;
  void *pvVar24;
  float *pfVar25;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *extraout_r0_02;
  undefined4 extraout_r0_03;
  ushort uVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  void *method_00;
  void *method_01;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_06;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *method_04;
  int extraout_r3_10;
  undefined4 extraout_r3_11;
  System_String *pSVar30;
  undefined *puVar31;
  UnityEngine_GameObject *pUVar32;
  uint uVar33;
  UICamera *__this_02;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar34;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_01;
  UnityEngine_Vector2 __this_03;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar35;
  float value;
  float extraout_s2;
  float extraout_s2_00;
  float fVar36;
  float extraout_s3;
  float extraout_s3_00;
  float fVar37;
  undefined4 extraout_s3_01;
  float fVar38;
  float fVar39;
  ulonglong uVar40;
  undefined1 auStackY_1c8 [128];
  undefined4 in_stack_fffffeb8;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 auStack_118 [2];
  int iStack_110;
  void *pvStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_f8;
  UICamera *pUStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  int iStack_dc;
  int **ppiStack_d8;
  undefined4 uStack_d4;
  void *in_stack_ffffff30;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_bc;
  UICamera *pUStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [4];
  int *piStack_44;
  undefined4 uStack_40;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffc8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141c200 == '\0') {
    uVar19 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar19;
    uVar19 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x84);
    *(undefined4 *)PTR_DAT_0127c760 = uVar19;
    uVar19 = func_0x00e8e864(0x800000dd);
    *(undefined4 *)PTR_DAT_0127cb3c = uVar19;
    uVar19 = func_0x00e8f1d0(0xa4);
    cRam0141c200 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd50 = uVar19;
  }
  puVar17 = PTR_DAT_0127c7fc;
  iVar20 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar20 = *(int *)(iVar20 + 0x50);
  pUVar32 = (UnityEngine_GameObject *)0x0;
  *(undefined4 *)(iVar20 + 0x44) = 0xffffff9c;
  *(undefined4 *)(iVar20 + 0x48) = *(undefined4 *)(iVar20 + 0x6c);
  bVar18 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar17 + 0x50) + 0x60),
                      (UnityEngine_Object *)0x0,(void *)0x0);
  pvVar23 = extraout_r3;
  if (bVar18) {
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    pUVar21 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar21,*(void **)PTR_DAT_0127cb3c);
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      pUVar32 = (UnityEngine_GameObject *)(uint)bVar18;
      pvVar23 = extraout_r3_00;
      goto LAB_0004d468;
    }
  }
  else {
LAB_0004d468:
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
      pvVar23 = extraout_r3_01;
    }
    *(char *)(*(int *)(iVar20 + 0x50) + 0x4c) = (char)pUVar32;
    iVar20 = __this->submitKey0;
    if (iVar20 == 0) {
LAB_0004d4c0:
      iVar20 = __this->submitKey1;
      if (iVar20 == 0) {
        pUVar32 = (UnityEngine_GameObject *)0x0;
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
        pUVar32 = (UnityEngine_GameObject *)(uint)bVar18;
        pvVar23 = extraout_r3_03;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
      pvVar23 = extraout_r3_02;
      if (!bVar18) goto LAB_0004d4c0;
      pUVar32 = (UnityEngine_GameObject *)0x1;
    }
    iVar20 = __this->submitKey0;
    if (iVar20 == 0) {
LAB_0004d532:
      iVar20 = __this->submitKey1;
      if (iVar20 == 0) {
        uVar33 = 0;
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar18 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar20,(void *)0x0);
        uVar33 = (uint)bVar18;
        pvVar23 = extraout_r3_05;
      }
      bVar18 = SUB41(uVar33,0);
      if (((uint)pUVar32 | uVar33) != 1) goto LAB_0004d5b8;
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar18 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar20,(void *)0x0);
      pvVar23 = extraout_r3_04;
      if (!bVar18) goto LAB_0004d532;
      bVar18 = true;
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
      pvVar23 = extraout_r3_06;
    }
    iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    if (iVar27 != 0) {
      *(undefined4 *)(iVar27 + 0x24) = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x60);
      ProcessTouch(__this,SUB41(pUVar32,0),bVar18,pvVar23);
      iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
      if (iVar20 != 0) {
        *(undefined4 *)(iVar20 + 0x24) = 0;
        pvVar23 = extraout_r3_07;
LAB_0004d5b8:
        if (__this->useKeyboard == false) {
          iVar20 = 0;
          pvVar23 = (void *)0x0;
        }
        else {
          pvVar22 = *(void **)puVar17;
          uVar26 = *(ushort *)((int)pvVar22 + 0xac);
          if (((uVar26 & 0x100) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar22 = *(void **)puVar17;
            uVar26 = *(ushort *)((int)pvVar22 + 0xac);
            pvVar23 = extraout_r3_08;
          }
          if (*(char *)(*(int *)((int)pvVar22 + 0x50) + 0x4c) == '\0') {
            if (((uVar26 & 0x100) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar23 = (void *)GetDirection((void *)0x112,0x77,0x111,0x73,0x112,in_stack_ffffffc8);
            in_stack_ffffffc4 = (void *)0x114;
            iVar20 = GetDirection((void *)0x114,100,0x113,0x61,0x114,in_stack_ffffffc8);
          }
          else {
            if (((uVar26 & 0x100) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
              pvVar22 = (void *)func_0x00e97f1c();
              pvVar23 = extraout_r3_09;
            }
            pvVar23 = (void *)GetDirection(pvVar22,0x111,0x112,pvVar23);
            iVar20 = GetDirection(pvVar23,0x113,0x114,method_04);
          }
        }
        puVar31 = PTR_DAT_0127c380;
        if (__this->useController != false) {
          pSVar30 = __this->verticalAxisName;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = System.String::IsNullOrEmpty((void *)0x0,pSVar30,(void *)0x0);
          if (!bVar18) {
            pvVar24 = *(void **)puVar17;
            pSVar30 = __this->verticalAxisName;
            pvVar22 = extraout_r2;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              pvVar24 = (void *)func_0x00e97f1c();
              pvVar22 = extraout_r2_00;
            }
            iVar27 = GetDirection(pvVar24,pSVar30,pvVar22);
            pvVar23 = (void *)((int)pvVar23 + iVar27);
          }
          pSVar30 = __this->horizontalAxisName;
          if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = System.String::IsNullOrEmpty((void *)0x0,pSVar30,(void *)0x0);
          if (!bVar18) {
            pvVar24 = *(void **)puVar17;
            pSVar30 = __this->horizontalAxisName;
            pvVar22 = extraout_r2_01;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              pvVar24 = (void *)func_0x00e97f1c();
              pvVar22 = extraout_r2_02;
            }
            iVar27 = GetDirection(pvVar24,pSVar30,pvVar22);
            iVar20 = iVar20 + iVar27;
          }
        }
        if (pvVar23 != (void *)0x0) {
          iVar27 = *(int *)puVar17;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)puVar17;
          }
          pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar27 + 0x50) + 0x60);
          iStack_24 = 0x111;
          pSVar30 = *(System_String **)PTR_DAT_0127cd50;
          if ((int)pvVar23 < 1) {
            iStack_24 = 0x112;
          }
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&iStack_24);
          pvVar22 = *(void **)puVar17;
          if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            pvVar22 = (void *)func_0x00e97f1c();
          }
          Notify(pvVar22,pUVar32,pSVar30,pvVar23,in_stack_ffffffc4);
        }
        if (iVar20 != 0) {
          iVar27 = *(int *)puVar17;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)puVar17;
          }
          pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar27 + 0x50) + 0x60);
          uStack_28 = 0x113;
          pSVar30 = *(System_String **)PTR_DAT_0127cd50;
          if (iVar20 < 1) {
            uStack_28 = 0x114;
          }
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_28);
          pvVar22 = *(void **)puVar17;
          if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            pvVar22 = (void *)func_0x00e97f1c();
          }
          Notify(pvVar22,pUVar32,pSVar30,pvVar23,in_stack_ffffffc4);
        }
        if (__this->useKeyboard != false) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,9,(void *)0x0);
          if (bVar18) {
            iVar20 = *(int *)puVar17;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
            }
            pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
            uStack_2c = 9;
            pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_2c);
            Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127cd50,pvVar23,in_stack_ffffffc4);
          }
        }
        iVar20 = __this->cancelKey0;
        if (iVar20 != 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
          if (bVar18) {
            iVar20 = *(int *)puVar17;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
            }
            pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
            uStack_30 = 0x1b;
            pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_30);
            Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127cd50,pvVar23,in_stack_ffffffc4);
          }
        }
        iVar20 = __this->cancelKey1;
        if (iVar20 != 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
          if (bVar18) {
            iVar20 = *(int *)puVar17;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
            }
            pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
            uStack_34 = 0x1b;
            pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_34);
            Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127cd50,pvVar23,in_stack_ffffffc4);
          }
        }
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x48) = 0;
        return;
      }
    }
  }
  uVar40 = func_0x00e899f0();
  pUVar21 = (UnityEngine_GameObject *)(uVar40 >> 0x20);
  __this_02 = (UICamera *)uVar40;
  uStack_40 = 0x4d9a9;
  piStack_44 = (int *)(auStack_84 + 0x7c);
  if (cRam0141c204 == '\0') {
    uVar19 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar19;
    uVar19 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar19;
    uVar19 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar19;
    uVar19 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar19;
    cRam0141c204 = '\x01';
  }
  puVar17 = PTR_DAT_0127c7fc;
  iVar20 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  puVar31 = *(undefined **)(*(int *)(iVar20 + 0x50) + 100);
  pvStack_10c = in_stack_ffffff30;
  uVar15 = uVar40;
  if (puVar31 == (undefined *)0x0) goto LAB_0004e3f0;
  pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x48);
  if (*(int *)(puVar31 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pfVar25 = &__this_02->touchClickThreshold;
  pfVar28 = &__this_02->touchDragThreshold;
  if (pUVar32 == *(UnityEngine_GameObject **)(puVar31 + 0x10)) {
    pfVar25 = &__this_02->mouseClickThreshold;
    pfVar28 = &__this_02->mouseDragThreshold;
  }
  fVar38 = *pfVar28;
  if (pUVar21 == (UnityEngine_GameObject *)0x1) {
    bVar18 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this_02->mTooltip,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar18) {
      ShowTooltip(__this_02,false,method_00);
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    if (iVar20 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar20 + 0x39) = 1;
    pUVar32 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
    auStack_84[0] = 0;
    pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_84);
    puVar31 = PTR_DAT_0127c8b0;
    Notify(pvVar23,pUVar21,*(System_String **)PTR_DAT_0127c8b0,pvVar23,in_stack_ffffff30);
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = CONCAT44(pUVar21,__this_02);
    if (iVar20 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(iVar20 + 0x28) = *(undefined4 *)(iVar20 + 0x24);
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    if (iVar20 != 0) {
      *(undefined4 *)(iVar20 + 0x2c) = *(undefined4 *)(iVar20 + 0x24);
      pUVar21 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
      iStack_bc = extraout_r2_03;
      pUStack_b8 = __this_02;
    }
    uVar15 = CONCAT44(pUVar21,__this_02);
    if (iVar20 == 0 || pUVar21 == (UnityEngine_GameObject *)0x0) goto LAB_0004e3f0;
    pUVar21[3].monitor = (void *)0x1;
    UnityEngine.Vector2::get_zero(&iStack_8c,(void *)0x0);
    pUVar21[1].m_UnityRuntimeReferenceData.instanceID = iStack_8c;
    pUVar21[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_88;
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = ZEXT48(pUVar21) << 0x20;
    if (iVar20 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar20 + 0x3a) = 0;
    pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
    uStack_90 = CONCAT31(uStack_90._1_3_,1);
    pvVar23 = (void *)func_0x00e91990(pUVar32->klass,&uStack_90);
    Notify(pvVar23,pUVar21,*(System_String **)puVar31,pvVar23,in_stack_ffffff30);
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = ZEXT48(pUVar21) << 0x20;
    if (iVar20 == 0) goto LAB_0004e3f0;
    bVar18 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar17 + 0x50) + 0x60),
                        (void *)0x0);
    __this_02 = pUStack_b8;
    iVar20 = iStack_bc;
    if (bVar18) {
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUStack_b8->mTooltip,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      pvVar23 = method_01;
      if (bVar18) {
        ShowTooltip(pUStack_b8,false,method_01);
        pvVar23 = extraout_r2_04;
      }
      pvVar22 = *(void **)puVar17;
      if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
        pvVar22 = (void *)func_0x00e97f1c();
        pvVar23 = extraout_r2_05;
      }
      set_selectedObject(pvVar22,(UnityEngine_GameObject *)0x0,pvVar23);
    }
  }
  else {
    fVar39 = *pfVar25;
    if (__this_02->stickyPress == false && extraout_r2_03 == 0) {
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(iVar20 + 0x50);
      iVar29 = *(int *)(iVar27 + 0x48);
      pvStack_10c = in_stack_ffffff30;
      if (iVar29 == 0) goto LAB_0004e3f0;
      if (*(char *)(iVar29 + 0x39) != '\0') {
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)(*(int *)puVar17 + 0x50);
          iVar29 = *(int *)(iVar27 + 0x48);
        }
        pvStack_10c = in_stack_ffffff30;
        if (iVar29 == 0) goto LAB_0004e3f0;
        bVar18 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,*(UnityEngine_Object **)(iVar29 + 0x28),
                            *(UnityEngine_Object **)(iVar27 + 0x7c),(void *)0x0);
        if (bVar18) {
          iVar20 = *(int *)puVar17;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar17;
          }
          iVar20 = *(int *)(iVar20 + 0x50);
          *(undefined1 *)(iVar20 + 0x78) = 1;
          puVar16 = PTR_DAT_0127c1e8;
          iVar20 = *(int *)(iVar20 + 0x48);
          pvStack_10c = in_stack_ffffff30;
          if (iVar20 == 0) goto LAB_0004e3f0;
          pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
          uStack_94 = uStack_94 & 0xffffff00;
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_94);
          pUVar32 = (UnityEngine_GameObject *)PTR_DAT_0127c8b0;
          Notify(pvVar23,pUVar21,*(System_String **)PTR_DAT_0127c8b0,pvVar23,in_stack_ffffff30);
          iVar20 = *(int *)(*(int *)puVar17 + 0x50);
          iVar27 = *(int *)(iVar20 + 0x48);
          if (iVar27 != 0) {
            *(undefined4 *)(iVar27 + 0x28) = *(undefined4 *)(iVar20 + 0x7c);
            iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          puVar31 = puVar16;
          pvStack_10c = in_stack_ffffff30;
          uVar15 = CONCAT44(pUVar21,__this_02);
          if (iVar27 == 0 || iVar20 == 0) goto LAB_0004e3f0;
          pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
          pvStack_98 = (void *)CONCAT31(pvStack_98._1_3_,1);
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar16,&pvStack_98);
          Notify(pvVar23,pUVar21,pUVar32->klass,pvVar23,in_stack_ffffff30);
          *(undefined1 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x78) = 0;
        }
      }
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = CONCAT44(pUVar21,__this_02);
    if (iVar20 == 0) goto LAB_0004e3f0;
    bVar18 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    iVar20 = extraout_r2_03;
    if (bVar18) {
      iVar27 = *(int *)puVar17;
      UVar34 = extraout_d0;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        UVar34.x = (float)func_0x00e97f1c();
        UVar34.y = extraout_s1;
        iVar27 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar27 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = CONCAT44(pUVar21,__this_02);
      if (iVar27 == 0) goto LAB_0004e3f0;
      UnityEngine.Vector2::get_magnitude(UVar34,(void *)(iVar27 + 0x10));
      a.y = extraout_r0;
      a.x = extraout_r0;
      if (extraout_r0 != 0.0) {
        iVar27 = *(int *)puVar17;
        fVar36 = extraout_s2;
        fVar37 = extraout_s3;
        if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
          a.x = (float)func_0x00e97f1c();
          a.y = extraout_s1_00;
          iVar27 = *(int *)puVar17;
          fVar36 = extraout_s2_00;
          fVar37 = extraout_s3_00;
        }
        puVar31 = *(undefined **)(*(int *)(iVar27 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = CONCAT44(pUVar21,__this_02);
        if (puVar31 == (undefined *)0x0) goto LAB_0004e3f0;
        pUVar21 = (UnityEngine_GameObject *)0x0;
        in_stack_ffffff30 = *(void **)(puVar31 + 0x10);
        uStack_cc = *(undefined4 *)(puVar31 + 0x14);
        uStack_c8 = 0;
        b.y = fVar37;
        b.x = fVar36;
        UVar34 = UnityEngine.Vector2::op_Addition(&uStack_a0,a,b,(void *)0x0);
        *(undefined4 *)(puVar31 + 0x18) = uStack_a0;
        *(undefined4 *)(puVar31 + 0x1c) = uStack_9c;
        iVar27 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar40 & 0xffffffff;
        if (iVar27 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(UVar34,(void *)(iVar27 + 0x18));
        iVar27 = *(int *)puVar17;
        iVar29 = *(int *)(*(int *)(iVar27 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar40 & 0xffffffff;
        if (iVar29 == 0) goto LAB_0004e3f0;
        if ((*(char *)(iVar29 + 0x3a) == '\0') && (fVar38 < extraout_r0_00)) {
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar29 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          pvStack_10c = in_stack_ffffff30;
          uVar15 = uVar40 & 0xffffffff;
          if (iVar29 == 0) goto LAB_0004e3f0;
          *(undefined1 *)(iVar29 + 0x3a) = 1;
          *(undefined4 *)(iVar29 + 0x10) = *(undefined4 *)(iVar29 + 0x18);
          *(undefined4 *)(iVar29 + 0x14) = *(undefined4 *)(iVar29 + 0x1c);
          iVar27 = *(int *)puVar17;
        }
        if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)puVar17;
        }
        iVar27 = *(int *)(*(int *)(iVar27 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar40 & 0xffffffff;
        if (iVar27 == 0) goto LAB_0004e3f0;
        if (*(char *)(iVar27 + 0x3a) != '\0') {
          bVar18 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_02->mTooltip,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar18) {
            ShowTooltip(__this_02,false,method_02);
          }
          iVar27 = *(int *)puVar17;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)puVar17;
          }
          iVar27 = *(int *)(iVar27 + 0x50);
          *(undefined1 *)(iVar27 + 0x78) = 1;
          iVar27 = *(int *)(iVar27 + 0x48);
          pvStack_10c = in_stack_ffffff30;
          uVar15 = uVar40 & 0xffffffff;
          if (iVar27 == 0) goto LAB_0004e3f0;
          uStack_a8 = *(undefined4 *)(iVar27 + 0x10);
          uStack_a4 = *(undefined4 *)(iVar27 + 0x14);
          pUVar21 = *(UnityEngine_GameObject **)(iVar27 + 0x2c);
          uVar15 = CONCAT44(pUVar21,__this_02);
          puVar31 = *(undefined **)(iVar27 + 0x34);
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&uStack_a8);
          Notify(pvVar23,pUVar21,*(System_String **)PTR_DAT_0127c8d4,pvVar23,in_stack_ffffff30);
          iVar27 = *(int *)puVar17;
          iVar29 = *(int *)(iVar27 + 0x50);
          *(undefined1 *)(iVar29 + 0x78) = 0;
          if (puVar31 == (undefined *)0x0) {
            pvStack_10c = in_stack_ffffff30;
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar29 = *(int *)(*(int *)puVar17 + 0x50);
              pvStack_10c = in_stack_ffffff30;
            }
            if (*(int *)(iVar29 + 0x48) == 0) goto LAB_0004e3f0;
            *(undefined4 *)(*(int *)(iVar29 + 0x48) + 0x34) = 0;
            in_stack_ffffff30 = pvStack_10c;
          }
          else {
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)puVar17;
              iVar29 = *(int *)(iVar27 + 0x50);
            }
            iVar29 = *(int *)(iVar29 + 0x48);
            pvStack_10c = in_stack_ffffff30;
            uVar15 = CONCAT44(pUVar21,__this_02);
            if (iVar29 == 0) goto LAB_0004e3f0;
            if ((*(int *)(iVar29 + 0x34) == 2) && (fVar39 < extraout_r0_00)) {
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar29 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
              }
              pvStack_10c = in_stack_ffffff30;
              uVar15 = CONCAT44(pUVar21,__this_02);
              if (iVar29 == 0) goto LAB_0004e3f0;
              *(undefined4 *)(iVar29 + 0x34) = 0;
            }
          }
        }
      }
    }
  }
  uVar40 = CONCAT44(pUVar21,__this_02);
  if (iVar20 != 1) {
    return;
  }
  iVar20 = *(int *)puVar17;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
  pvStack_10c = in_stack_ffffff30;
  uVar15 = CONCAT44(pUVar21,__this_02);
  if (iVar20 == 0) goto LAB_0004e3f0;
  *(undefined1 *)(iVar20 + 0x39) = 0;
  bVar18 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this_02->mTooltip,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar18) {
    ShowTooltip(__this_02,false,method_03);
  }
  iVar20 = *(int *)puVar17;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
  pvStack_10c = in_stack_ffffff30;
  uVar15 = CONCAT44(pUVar21,__this_02);
  if (iVar20 == 0) goto LAB_0004e3f0;
  bVar18 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (bVar18) {
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    pUVar21 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    uVar14 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar13 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar12 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar11 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar10 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar9 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar8 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar7 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar6 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar5 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar4 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar3 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar2 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar1 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = uVar40;
    if (iVar20 == 0) goto LAB_0004e3f0;
    pUVar32 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
    uStack_ac = uStack_ac & 0xffffff00;
    pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_ac);
    Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127c8b0,pvVar23,in_stack_ffffff30);
    if (__this_02->useMouse != false) {
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar1;
      if (iVar27 == 0) goto LAB_0004e3f0;
      bVar18 = UnityEngine.Object::op_Equality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar27 + 0x28),
                          *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68),(void *)0x0);
      if (bVar18) {
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar2;
        if (iVar20 == 0) goto LAB_0004e3f0;
        pUVar32 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
        uStack_b0 = CONCAT31(uStack_b0._1_3_,1);
        pvVar23 = (void *)func_0x00e91990(pUVar21->klass,&uStack_b0);
        Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127c8c8,pvVar23,in_stack_ffffff30);
      }
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = uVar3;
    if (iVar20 == 0) goto LAB_0004e3f0;
    bVar18 = UnityEngine.Object::op_Equality
                       ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x2c),
                        *(UnityEngine_Object **)(iVar20 + 0x24),(void *)0x0);
    if (bVar18) {
LAB_0004e1b6:
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar6;
      if (iVar27 == 0) goto LAB_0004e3f0;
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar27 + 0x28),
                          *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x60),(void *)0x0);
      iVar20 = *(int *)puVar17;
      if (bVar18) {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(iVar20 + 0x50);
        iVar27 = *(int *)(iVar20 + 0x48);
        if (iVar27 != 0) {
          *(undefined4 *)(iVar20 + 0x60) = *(undefined4 *)(iVar27 + 0x28);
          iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        }
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar7;
        if (iVar27 == 0 || iVar20 == 0) goto LAB_0004e3f0;
        pUVar32 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
        uStack_b4 = CONCAT31(uStack_b4._1_3_,1);
        pvVar23 = (void *)func_0x00e91990(pUVar21->klass,&uStack_b4);
        Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127c8d0,pvVar23,in_stack_ffffff30);
      }
      else {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar13;
        if (iVar27 == 0) goto LAB_0004e3f0;
        *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x60) = *(undefined4 *)(iVar27 + 0x28);
      }
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar8;
      if (iVar20 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar20 + 0x34) != 0) {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        pvVar23 = *(void **)(*(int *)(iVar20 + 0x50) + 0x48);
        pUVar32 = extraout_r0_02;
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar9;
        if (pvVar23 == (void *)0x0) goto LAB_0004e3f0;
        Notify(pvVar23,*(UnityEngine_GameObject **)((int)pvVar23 + 0x28),
               *(System_String **)PTR_DAT_0127c8b4,(void *)0x0,in_stack_ffffff30);
        iVar20 = *(int *)puVar17;
        iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar10;
        if (iVar27 == 0) goto LAB_0004e3f0;
        uVar35 = FloatVectorAdd(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar27 + 0x30)),
                                CONCAT44(extraout_s1_03,0x3eb33333),2);
        if ((float)extraout_r0_02 < (float)uVar35) {
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          pvStack_10c = in_stack_ffffff30;
          uVar15 = uVar11;
          if (iVar27 == 0) goto LAB_0004e3f0;
          Notify(PTR_DAT_0127c8cc,*(UnityEngine_GameObject **)(iVar27 + 0x28),
                 *(System_String **)PTR_DAT_0127c8cc,(void *)0x0,in_stack_ffffff30);
          iVar20 = *(int *)puVar17;
        }
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar12;
        if (iVar20 == 0) goto LAB_0004e3f0;
        *(UnityEngine_GameObject **)(iVar20 + 0x30) = extraout_r0_02;
      }
    }
    else {
      iVar20 = *(int *)puVar17;
      __this_03 = extraout_d0_00;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        __this_03.x = (float)func_0x00e97f1c();
        __this_03.y = extraout_s1_01;
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar4;
      if (iVar27 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar27 + 0x34) != 0) {
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          __this_03.x = (float)func_0x00e97f1c();
          __this_03.y = extraout_s1_02;
          iVar27 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        }
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar5;
        if (iVar27 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(__this_03,(void *)(iVar27 + 0x18));
        if (extraout_r0_01 < fVar38) goto LAB_0004e1b6;
        iVar20 = *(int *)puVar17;
      }
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      pvVar23 = *(void **)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar14;
      if (pvVar23 == (void *)0x0) goto LAB_0004e3f0;
      Notify(pvVar23,*(UnityEngine_GameObject **)((int)pvVar23 + 0x24),
             *(System_String **)PTR_DAT_0127c8d8,*(void **)((int)pvVar23 + 0x2c),in_stack_ffffff30);
    }
  }
  iVar20 = *(int *)puVar17;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar27 = *(int *)(iVar20 + 0x50);
  iVar29 = *(int *)(iVar27 + 0x48);
  iVar20 = 0;
  if (iVar29 != 0) {
    iVar27 = 0;
    *(undefined1 *)(iVar29 + 0x3a) = 0;
    *(undefined4 *)(iVar29 + 0x28) = 0;
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
  }
  pvStack_10c = in_stack_ffffff30;
  uVar15 = CONCAT44(pUVar21,__this_02);
  if (iVar29 != 0 && iVar20 != 0) {
    *(int *)(iVar20 + 0x2c) = iVar27;
    return;
  }
LAB_0004e3f0:
  func_0x00e899f0();
  iStack_110 = extraout_r3_10 + 0x33;
  iStack_dc = (int)(uVar15 >> 0x20) + -0xb3;
  uStack_d4 = 0x4e3f5;
  puStack_e8 = puVar17;
  uStack_108 = uStack_cc;
  uStack_104 = uStack_c8;
  iStack_f8 = iStack_bc;
  pUStack_f4 = pUStack_b8;
  uStack_f0 = uStack_b4;
  __this_00.m_Normal.x = (float)iStack_8c;
  __this_00.m_Point.z = (float)uStack_90;
  __this_00.m_Normal.z = (float)uStack_b0;
  __this_00.m_Normal.y = (float)in_stack_fffffeb8;
  __this_00.m_FaceID = uStack_ac;
  __this_00.m_Distance = (float)uStack_a8;
  __this_00.m_UV.x = (float)uStack_a4;
  __this_00.m_UV.y = (float)uStack_a0;
  __this_00.m_Collider = (UnityEngine_Collider *)uStack_9c;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)auStack_118;
  uVar19 = uStack_b0;
  uVar33 = uStack_ac;
  uVar41 = uStack_a8;
  uVar42 = uStack_a4;
  pvVar23 = pvStack_98;
  auStack_118[0] = extraout_r1;
  uStack_ec = (int)uVar15;
  puStack_e4 = puVar31;
  pUStack_e0 = pUVar32;
  ppiStack_d8 = &piStack_44;
  UnityEngine.RaycastHit::get_distance(__this_00,pvStack_98);
  __this_01.m_Normal.z = (float)uVar19;
  __this_01.m_Normal.y = (float)extraout_r0_03;
  __this_01.m_FaceID = uVar33;
  __this_01.m_Distance = (float)uVar41;
  __this_01.m_UV.x = (float)uVar42;
  __this_01.m_UV.y = (float)uStack_a0;
  __this_01.m_Collider = (UnityEngine_Collider *)uStack_9c;
  __this_01.m_Point.y = 0.0;
  __this_01.m_Point.x = (float)(auStackY_1c8 + 0x84);
  __this_01.m_Normal.x = (float)extraout_r3_11;
  __this_01.m_Point.z = (float)extraout_r2_06;
  fVar38 = UnityEngine.RaycastHit::get_distance(__this_01,pvVar23);
  System.Single::CompareTo(fVar38,value,auStackY_1c8 + 0x80);
  return;
}
