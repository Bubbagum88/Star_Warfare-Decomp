// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__ProcessTouch (UICamera_o* __this, bool pressed, bool unpressed, const MethodInfo* method);
// RVA 0x499a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouch(UICamera *__this,bool pressed,bool unpressed,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector2 b;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  void *__this_02;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *extraout_r0_02;
  undefined4 extraout_r0_03;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  uint uVar11;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  UnityEngine_GameObject *unaff_r5;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_01;
  UnityEngine_Vector2 __this_03;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar16;
  float value;
  float extraout_s2;
  float extraout_s2_00;
  float fVar17;
  float extraout_s3;
  float extraout_s3_00;
  float fVar18;
  undefined4 extraout_s3_01;
  float fVar19;
  float fVar20;
  undefined1 auStackY_188 [128];
  undefined4 in_stack_fffffef8;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 auStack_d8 [2];
  int iStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_b8;
  UICamera *pUStack_b4;
  undefined4 uStack_b0;
  UICamera *pUStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  void *in_stack_ffffff70;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_7c;
  UICamera *pUStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  void *pvStack_48;
  undefined1 auStack_44 [4];
  
  uVar11 = (uint)unpressed;
  pUVar13 = (UnityEngine_GameObject *)(uint)pressed;
  if (cRam0141c204 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    uVar4 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar4;
    uVar4 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar4;
    cRam0141c204 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  puVar12 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
  pvStack_cc = in_stack_ffffff70;
  if (puVar12 == (undefined *)0x0) goto LAB_0004e3f0;
  unaff_r5 = *(UnityEngine_GameObject **)(*(int *)(iVar5 + 0x50) + 0x48);
  if (*(int *)(puVar12 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pfVar6 = &__this->touchClickThreshold;
  pfVar8 = &__this->touchDragThreshold;
  if (unaff_r5 == *(UnityEngine_GameObject **)(puVar12 + 0x10)) {
    pfVar6 = &__this->mouseClickThreshold;
    pfVar8 = &__this->mouseDragThreshold;
  }
  fVar19 = *pfVar8;
  if (pUVar13 == (UnityEngine_GameObject *)0x1) {
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      ShowTooltip(__this,false,method_00);
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar5 + 0x39) = 1;
    unaff_r5 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
    auStack_44[0] = 0;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_44);
    puVar12 = PTR_DAT_0127c8b0;
    Notify(pvVar7,pUVar13,*(System_String **)PTR_DAT_0127c8b0,pvVar7,in_stack_ffffff70);
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar5 + 0x24);
      pUVar13 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
      uStack_7c = uVar11;
      pUStack_78 = __this;
    }
    if (iVar5 == 0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_0004e3f0;
    pUVar13[3].monitor = (void *)0x1;
    __this = (UICamera *)0x0;
    UnityEngine.Vector2::get_zero(&iStack_4c,(void *)0x0);
    pUVar13[1].m_UnityRuntimeReferenceData.instanceID = iStack_4c;
    pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_48;
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar5 + 0x3a) = 0;
    pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
    uStack_50 = CONCAT31(uStack_50._1_3_,1);
    pvVar7 = (void *)func_0x00e91990(unaff_r5->klass,&uStack_50);
    Notify(pvVar7,pUVar13,*(System_String **)puVar12,pvVar7,in_stack_ffffff70);
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                       *(UnityEngine_Object **)(*(int *)(*(int *)puVar2 + 0x50) + 0x60),(void *)0x0)
    ;
    __this = pUStack_78;
    uVar11 = uStack_7c;
    if (bVar3) {
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUStack_78->mTooltip,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      pvVar7 = method_01;
      if (bVar3) {
        ShowTooltip(pUStack_78,false,method_01);
        pvVar7 = extraout_r2;
      }
      __this_02 = *(void **)puVar2;
      if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) && (*(int *)((int)__this_02 + 0x60) == 0)) {
        __this_02 = (void *)func_0x00e97f1c();
        pvVar7 = extraout_r2_00;
      }
      set_selectedObject(__this_02,(UnityEngine_GameObject *)0x0,pvVar7);
    }
  }
  else {
    fVar20 = *pfVar6;
    if (__this->stickyPress == false && uVar11 == 0) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(iVar5 + 0x50);
      iVar10 = *(int *)(iVar9 + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar10 == 0) goto LAB_0004e3f0;
      if (*(char *)(iVar10 + 0x39) != '\0') {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)(*(int *)puVar2 + 0x50);
          iVar10 = *(int *)(iVar9 + 0x48);
        }
        pvStack_cc = in_stack_ffffff70;
        if (iVar10 == 0) goto LAB_0004e3f0;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x28),
                           *(UnityEngine_Object **)(iVar9 + 0x7c),(void *)0x0);
        if (bVar3) {
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          *(undefined1 *)(iVar5 + 0x78) = 1;
          puVar1 = PTR_DAT_0127c1e8;
          iVar5 = *(int *)(iVar5 + 0x48);
          pvStack_cc = in_stack_ffffff70;
          if (iVar5 == 0) goto LAB_0004e3f0;
          pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
          uStack_54 = uStack_54 & 0xffffff00;
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_54);
          unaff_r5 = (UnityEngine_GameObject *)PTR_DAT_0127c8b0;
          Notify(pvVar7,pUVar13,*(System_String **)PTR_DAT_0127c8b0,pvVar7,in_stack_ffffff70);
          iVar5 = *(int *)(*(int *)puVar2 + 0x50);
          iVar9 = *(int *)(iVar5 + 0x48);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(iVar5 + 0x7c);
            iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
          }
          puVar12 = puVar1;
          pvStack_cc = in_stack_ffffff70;
          if (iVar9 == 0 || iVar5 == 0) goto LAB_0004e3f0;
          pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
          pvStack_58 = (void *)CONCAT31(pvStack_58._1_3_,1);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pvStack_58);
          Notify(pvVar7,pUVar13,unaff_r5->klass,pvVar7,in_stack_ffffff70);
          *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x78) = 0;
        }
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      iVar5 = *(int *)puVar2;
      UVar15 = extraout_d0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        UVar15.x = (float)func_0x00e97f1c();
        UVar15.y = extraout_s1;
        iVar5 = *(int *)puVar2;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar5 == 0) goto LAB_0004e3f0;
      UnityEngine.Vector2::get_magnitude(UVar15,(void *)(iVar5 + 0x10));
      a.y = extraout_r0;
      a.x = extraout_r0;
      if (extraout_r0 != 0.0) {
        iVar5 = *(int *)puVar2;
        fVar17 = extraout_s2;
        fVar18 = extraout_s3;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          a.x = (float)func_0x00e97f1c();
          a.y = extraout_s1_00;
          iVar5 = *(int *)puVar2;
          fVar17 = extraout_s2_00;
          fVar18 = extraout_s3_00;
        }
        puVar12 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (puVar12 == (undefined *)0x0) goto LAB_0004e3f0;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        in_stack_ffffff70 = *(void **)(puVar12 + 0x10);
        uStack_8c = *(undefined4 *)(puVar12 + 0x14);
        uStack_88 = 0;
        b.y = fVar18;
        b.x = fVar17;
        UVar15 = UnityEngine.Vector2::op_Addition(&uStack_60,a,b,(void *)0x0);
        *(undefined4 *)(puVar12 + 0x18) = uStack_60;
        *(undefined4 *)(puVar12 + 0x1c) = uStack_5c;
        iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(UVar15,(void *)(iVar5 + 0x18));
        iVar5 = *(int *)puVar2;
        iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        if ((*(char *)(iVar9 + 0x3a) == '\0') && (fVar19 < extraout_r0_00)) {
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
          }
          pvStack_cc = in_stack_ffffff70;
          if (iVar9 == 0) goto LAB_0004e3f0;
          *(undefined1 *)(iVar9 + 0x3a) = 1;
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 0x18);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 0x1c);
          iVar5 = *(int *)puVar2;
        }
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        if (*(char *)(iVar5 + 0x3a) != '\0') {
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            ShowTooltip(__this,false,method_02);
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          *(undefined1 *)(iVar5 + 0x78) = 1;
          iVar5 = *(int *)(iVar5 + 0x48);
          pvStack_cc = in_stack_ffffff70;
          if (iVar5 == 0) goto LAB_0004e3f0;
          uStack_68 = *(undefined4 *)(iVar5 + 0x10);
          uStack_64 = *(undefined4 *)(iVar5 + 0x14);
          pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x2c);
          puVar12 = *(undefined **)(iVar5 + 0x34);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&uStack_68);
          Notify(pvVar7,pUVar13,*(System_String **)PTR_DAT_0127c8d4,pvVar7,in_stack_ffffff70);
          iVar5 = *(int *)puVar2;
          iVar9 = *(int *)(iVar5 + 0x50);
          *(undefined1 *)(iVar9 + 0x78) = 0;
          if (puVar12 == (undefined *)0x0) {
            pvStack_cc = in_stack_ffffff70;
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)(*(int *)puVar2 + 0x50);
              pvStack_cc = in_stack_ffffff70;
            }
            if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0004e3f0;
            *(undefined4 *)(*(int *)(iVar9 + 0x48) + 0x34) = 0;
            in_stack_ffffff70 = pvStack_cc;
          }
          else {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
              iVar9 = *(int *)(iVar5 + 0x50);
            }
            iVar9 = *(int *)(iVar9 + 0x48);
            pvStack_cc = in_stack_ffffff70;
            if (iVar9 == 0) goto LAB_0004e3f0;
            if ((*(int *)(iVar9 + 0x34) == 2) && (fVar20 < extraout_r0_00)) {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
              }
              pvStack_cc = in_stack_ffffff70;
              if (iVar9 == 0) goto LAB_0004e3f0;
              *(undefined4 *)(iVar9 + 0x34) = 0;
            }
          }
        }
      }
    }
  }
  if (uVar11 != 1) {
    return;
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  pvStack_cc = in_stack_ffffff70;
  if (iVar5 == 0) goto LAB_0004e3f0;
  *(undefined1 *)(iVar5 + 0x39) = 0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    ShowTooltip(__this,false,method_03);
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  pvStack_cc = in_stack_ffffff70;
  if (iVar5 == 0) goto LAB_0004e3f0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar14 = pUVar13;
  if (bVar3) {
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pUVar14 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    unaff_r5 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
    uStack_6c = uStack_6c & 0xffffff00;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_6c);
    Notify(pvVar7,unaff_r5,*(System_String **)PTR_DAT_0127c8b0,pvVar7,in_stack_ffffff70);
    pUVar13 = pUVar14;
    if (__this->useMouse != false) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar9 == 0) goto LAB_0004e3f0;
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x28),
                         *(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x68),(void *)0x0);
      if (bVar3) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        unaff_r5 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
        uStack_70 = CONCAT31(uStack_70._1_3_,1);
        pvVar7 = (void *)func_0x00e91990(pUVar14->klass,&uStack_70);
        Notify(pvVar7,unaff_r5,*(System_String **)PTR_DAT_0127c8c8,pvVar7,in_stack_ffffff70);
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x2c),
                       *(UnityEngine_Object **)(iVar5 + 0x24),(void *)0x0);
    if (bVar3) {
LAB_0004e1b6:
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar9 == 0) goto LAB_0004e3f0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x28),
                         *(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x60),(void *)0x0);
      iVar5 = *(int *)puVar2;
      if (bVar3) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        iVar9 = *(int *)(iVar5 + 0x48);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(iVar9 + 0x28);
          iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
        }
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0 || iVar5 == 0) goto LAB_0004e3f0;
        unaff_r5 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
        uStack_74 = CONCAT31(uStack_74._1_3_,1);
        pvVar7 = (void *)func_0x00e91990(pUVar14->klass,&uStack_74);
        Notify(pvVar7,unaff_r5,*(System_String **)PTR_DAT_0127c8d0,pvVar7,in_stack_ffffff70);
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60) = *(undefined4 *)(iVar9 + 0x28);
      }
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar5 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar5 + 0x34) != 0) {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        pvVar7 = *(void **)(*(int *)(iVar5 + 0x50) + 0x48);
        unaff_r5 = extraout_r0_02;
        pvStack_cc = in_stack_ffffff70;
        if (pvVar7 == (void *)0x0) goto LAB_0004e3f0;
        Notify(pvVar7,*(UnityEngine_GameObject **)((int)pvVar7 + 0x28),
               *(System_String **)PTR_DAT_0127c8b4,(void *)0x0,in_stack_ffffff70);
        iVar5 = *(int *)puVar2;
        iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar9 + 0x30)),
                                CONCAT44(extraout_s1_03,0x3eb33333),2);
        if ((float)extraout_r0_02 < (float)uVar16) {
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
          }
          pvStack_cc = in_stack_ffffff70;
          if (iVar9 == 0) goto LAB_0004e3f0;
          Notify(PTR_DAT_0127c8cc,*(UnityEngine_GameObject **)(iVar9 + 0x28),
                 *(System_String **)PTR_DAT_0127c8cc,(void *)0x0,in_stack_ffffff70);
          iVar5 = *(int *)puVar2;
        }
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        *(UnityEngine_GameObject **)(iVar5 + 0x30) = extraout_r0_02;
      }
    }
    else {
      iVar5 = *(int *)puVar2;
      __this_03 = extraout_d0_00;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        __this_03.x = (float)func_0x00e97f1c();
        __this_03.y = extraout_s1_01;
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar9 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar9 + 0x34) != 0) {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          __this_03.x = (float)func_0x00e97f1c();
          __this_03.y = extraout_s1_02;
          iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
        }
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(__this_03,(void *)(iVar9 + 0x18));
        if (extraout_r0_01 < fVar19) goto LAB_0004e1b6;
        iVar5 = *(int *)puVar2;
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pvVar7 = *(void **)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (pvVar7 == (void *)0x0) goto LAB_0004e3f0;
      Notify(pvVar7,*(UnityEngine_GameObject **)((int)pvVar7 + 0x24),
             *(System_String **)PTR_DAT_0127c8d8,*(void **)((int)pvVar7 + 0x2c),in_stack_ffffff70);
    }
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar9 = *(int *)(iVar5 + 0x50);
  iVar10 = *(int *)(iVar9 + 0x48);
  iVar5 = 0;
  if (iVar10 != 0) {
    iVar9 = 0;
    *(undefined1 *)(iVar10 + 0x3a) = 0;
    *(undefined4 *)(iVar10 + 0x28) = 0;
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
  }
  pUVar13 = pUVar14;
  pvStack_cc = in_stack_ffffff70;
  if (iVar10 != 0 && iVar5 != 0) {
    *(int *)(iVar5 + 0x2c) = iVar9;
    return;
  }
LAB_0004e3f0:
  func_0x00e899f0();
  iStack_d0 = extraout_r3 + 0x33;
  puStack_9c = (undefined1 *)((int)&pUVar13[-0xc].m_UnityRuntimeReferenceData.cachedPtr + 1);
  uStack_94 = 0x4e3f5;
  puStack_a8 = puVar2;
  uStack_c8 = uStack_8c;
  uStack_c4 = uStack_88;
  uStack_b8 = uStack_7c;
  pUStack_b4 = pUStack_78;
  uStack_b0 = uStack_74;
  __this_00.m_Normal.x = (float)iStack_4c;
  __this_00.m_Point.z = (float)uStack_50;
  __this_00.m_Normal.z = (float)uStack_70;
  __this_00.m_Normal.y = (float)in_stack_fffffef8;
  __this_00.m_FaceID = uStack_6c;
  __this_00.m_Distance = (float)uStack_68;
  __this_00.m_UV.x = (float)uStack_64;
  __this_00.m_UV.y = (float)uStack_60;
  __this_00.m_Collider = (UnityEngine_Collider *)uStack_5c;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)auStack_d8;
  uVar4 = uStack_70;
  uVar11 = uStack_6c;
  uVar21 = uStack_68;
  uVar22 = uStack_64;
  pvVar7 = pvStack_58;
  auStack_d8[0] = extraout_r1;
  pUStack_ac = __this;
  puStack_a4 = puVar12;
  pUStack_a0 = unaff_r5;
  puStack_98 = auStack_44 + 0x3c;
  UnityEngine.RaycastHit::get_distance(__this_00,pvStack_58);
  __this_01.m_Normal.z = (float)uVar4;
  __this_01.m_Normal.y = (float)extraout_r0_03;
  __this_01.m_FaceID = uVar11;
  __this_01.m_Distance = (float)uVar21;
  __this_01.m_UV.x = (float)uVar22;
  __this_01.m_UV.y = (float)uStack_60;
  __this_01.m_Collider = (UnityEngine_Collider *)uStack_5c;
  __this_01.m_Point.y = 0.0;
  __this_01.m_Point.x = (float)(auStackY_188 + 0x84);
  __this_01.m_Normal.x = (float)extraout_r3_00;
  __this_01.m_Point.z = (float)extraout_r2_01;
  fVar19 = UnityEngine.RaycastHit::get_distance(__this_01,pvVar7);
  System.Single::CompareTo(fVar19,value,auStackY_188 + 0x80);
  return;
}
