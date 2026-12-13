// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UINode_o* UIPanel__AddTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x52524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::AddTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  undefined4 uVar9;
  UIWidget *pUVar10;
  UIWidget *pUVar11;
  void *pvVar12;
  UnityEngine_Material *x;
  System_String *pSVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Component *__this_00;
  void *pvVar15;
  int iVar16;
  UIWidget *pUVar17;
  UIPanel *pUVar18;
  UINode *pUVar19;
  void **ppvVar20;
  void **__this_01;
  UnityEngine_Object *pUVar21;
  UINode *extraout_r0;
  float extraout_r0_00;
  UICamera *pUVar22;
  UnityEngine_Camera *pUVar23;
  void *pvVar24;
  UnityEngine_GUILayer *x_00;
  UINode *extraout_r0_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *pUVar25;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  int iVar26;
  uint uVar27;
  void *method_01;
  void *method_02;
  void *extraout_r1_03;
  void *method_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_04;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  UnityEngine_Transform *__this_02;
  int extraout_r1_11;
  float fVar28;
  undefined4 extraout_r1_12;
  void *method_05;
  void *method_06;
  void *method_07;
  UIWidget *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_08;
  void *extraout_r2_05;
  void *method_09;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  int value;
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
  void *extraout_r3_10;
  UINode *pUVar29;
  UnityEngine_Transform *pUVar30;
  undefined8 *puVar31;
  float fVar32;
  UIPanel *pUVar33;
  UICamera *pUVar34;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar35;
  UIDrawCall *item;
  float fVar36;
  code *unaff_r6;
  void *pvVar37;
  UIPanel *pUVar38;
  float fVar39;
  undefined4 ***pppuVar40;
  float fVar41;
  UINode *pUVar42;
  undefined1 *puVar43;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar44;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar45;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar46;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar47;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar48;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  longlong lVar52;
  undefined1 auStackY_26c [128];
  void *pvStack_1d0;
  undefined4 *puStack_1cc;
  UIWidget *pUStack_1c8;
  void *pvStack_1c4;
  UIPanel *pUStack_1c0;
  UIWidget *pUStack_1bc;
  UINode *pUStack_1b8;
  float fStack_1b4;
  undefined4 **ppuStack_1b0;
  float fStack_1ac;
  float fStack_18c;
  undefined4 *puStack_188;
  UIWidget *pUStack_184;
  float fStack_180;
  UIPanel *pUStack_17c;
  UIWidget *pUStack_178;
  UIPanel *pUStack_174;
  float fStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  UIGeometry *pUStack_164;
  bool *pbStack_160;
  UIPanel *pUStack_15c;
  UIWidget *pUStack_158;
  UIPanel *pUStack_154;
  undefined1 auStack_150 [60];
  UnityEngine_GameObject *pUStack_114;
  UIPanel *pUStack_110;
  UIPanel *pUStack_10c;
  UIPanel *pUStack_108;
  UIPanel *pUStack_104;
  UnityEngine_Transform ***pppUStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 *puStack_f4;
  UIWidget *pUStack_f0;
  UnityEngine_Object *pUStack_ec;
  UIPanel *pUStack_e8;
  UICamera *pUStack_e4;
  UIPanel *pUStack_e0;
  UnityEngine_Transform **ppUStack_dc;
  code *pcStack_d8;
  UIWidget *pUStack_d4;
  UnityEngine_Component *pUStack_d0;
  UICamera *pUStack_cc;
  UIPanel *pUStack_c8;
  UnityEngine_Transform *pUStack_c4;
  code *pcStack_c0;
  void *pvStack_bc;
  UIPanel *pUStack_b8;
  UnityEngine_GameObject ***pppUStack_b4;
  undefined4 uStack_b0;
  UnityEngine_GameObject **ppUStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 *puStack_84;
  UIWidget *pUStack_80;
  UIPanel *pUStack_7c;
  undefined4 uStack_78;
  UnityEngine_GameObject *pUStack_74;
  UnityEngine_Transform *pUStack_70;
  float fStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  UnityEngine_Transform *pUStack_58;
  undefined1 *puStack_54;
  UnityEngine_GameObject UStack_50;
  UINode *pUStack_40;
  UnityEngine_Object *pUStack_3c;
  code *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUVar29 = (UINode *)0x141c2d0;
  if (cRam0141c2d0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    cRam0141c2d0 = '\x01';
  }
  pUVar42 = (UINode *)0x0;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar5) {
    pUVar42 = (UINode *)0x0;
    puStack_2c = (undefined4 *)PTR_DAT_0127ccf8;
    pvVar37 = extraout_r1;
    do {
      pUVar7 = get_cachedTransform(__this,pvVar37);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)pUVar7,
                         (void *)0x0);
      if (!bVar5) {
        return pUVar42;
      }
      if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
LAB_0005663c:
        uVar50 = func_0x00e899f0();
        pUVar7 = (UnityEngine_Transform *)((ulonglong)uVar50 >> 0x20);
        iVar8 = (int)uVar50;
        uStack_30 = 0x56641;
        pUStack_40 = pUVar29;
        pUStack_3c = (UnityEngine_Object *)t;
        pcStack_38 = unaff_r6;
        piStack_34 = (int *)((int)register0x00000054 + -8);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((UINode *)(uint)bVar5 != (UINode *)0x1) {
          return (UINode *)(uint)bVar5;
        }
        goto LAB_0005665a;
      }
      func_0x00e97d5c(&uStack_28,0x12);
      iVar8 = (*(code *)*puStack_24)(uStack_28,t);
      if (iVar8 == 0) {
        pUVar29 = (UINode *)func_0x00e919f4(*puStack_2c);
        UINode::_ctor(pUVar29,t,(void *)0x0);
        if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_0005663c;
        func_0x00e97d5c(&uStack_28,0x10);
        unaff_r6 = (code *)*puStack_24;
        (*unaff_r6)(uStack_28,t,pUVar29);
        if (pUVar42 == (UINode *)0x0) {
          pUVar42 = pUVar29;
        }
      }
      else if (pUVar42 == (UINode *)0x0) {
        if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_0005663c;
        func_0x00e97d5c(&uStack_28,0xc);
        uVar6 = (*(code *)*puStack_24)(uStack_28,t);
        pUVar42 = (UINode *)func_0x00055ca4(uVar6,*puStack_2c);
      }
      if (t == (UnityEngine_Transform *)0x0) goto LAB_0005663c;
      t = UnityEngine.Transform::get_parent(t,(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
      pvVar37 = extraout_r1_00;
    } while (bVar5);
  }
  return pUVar42;
LAB_0005665a:
  if (*(int *)(iVar8 + 0x38) == 0) {
LAB_000566c6:
    uVar50 = func_0x00e899f0();
    pUVar11 = (UIWidget *)((ulonglong)uVar50 >> 0x20);
    pUVar18 = (UIPanel *)uVar50;
    UStack_50.monitor = (void *)0x566cb;
    uVar6 = 0x141c2d4;
    puStack_60 = &uStack_28;
    iStack_5c = iVar8;
    pUStack_58 = pUVar7;
    puStack_54 = (undefined1 *)&UStack_50.m_UnityRuntimeReferenceData;
    UStack_50.klass = &piStack_34;
    if (cRam0141c2d4 == '\0') {
      puStack_54 = (undefined1 *)&UStack_50.m_UnityRuntimeReferenceData;
      uVar9 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e864(0x800000ef);
      *(undefined4 *)PTR_DAT_0127c9e0 = uVar9;
      uVar9 = func_0x00e8e864(0x800000f0);
      *(undefined4 *)PTR_DAT_0127c9c0 = uVar9;
      uVar9 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar9;
      uVar9 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar9;
      uVar9 = func_0x00e8f1d0(0xab);
      *(undefined4 *)PTR_DAT_0127cd6c = uVar9;
      uVar9 = func_0x00e8f1d0(0xac);
      cRam0141c2d4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cd70 = uVar9;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((UINode *)(uint)bVar5 != (UINode *)0x1) {
      return (UINode *)(uint)bVar5;
    }
    if (pUVar11 != (UIWidget *)0x0) {
      pUVar7 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
      pUVar29 = AddTransform(pUVar18,pUVar7,method_05);
      if (pUVar29 == (UINode *)0x0) {
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar13 = NGUITools::GetHierarchy((void *)0x0,pUVar14,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127cd6c,pSVar13,
                             *(System_String **)PTR_DAT_0127cd70,(void *)0x0);
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        pUStack_70 = pUStack_58;
        if (pSVar13 == (System_String *)0x0) {
          func_0x00e899f0(0,0,0,0);
          fStack_68 = 7.498257e-39;
          pUStack_74 = pUVar14;
          if (pcRam014249dc == (code *)0x0) {
            pcRam014249dc =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pUVar29 = (UINode *)(*pcRam014249dc)(extraout_r1_12,0);
          return pUVar29;
        }
        func_0x00e97d5c(&puStack_64,3);
        uVar6 = (*(code *)*puStack_60)(puStack_64);
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        pUVar29 = (UINode *)(*pcRam014249d8)(2,uVar6,pUVar14);
        return pUVar29;
      }
      pUVar29->widget = pUVar11;
      UIWidget::set_visibleFlag(pUVar11,1,(void *)0x0);
      if (pUVar18->mWidgets != (void *)0x0) {
        bVar5 = BetterList<UIWidget>::Contains(pUVar18->mWidgets,pUVar11,*(void **)PTR_DAT_0127c9e0)
        ;
        if ((UINode *)(uint)bVar5 != (UINode *)0x0) {
          return (UINode *)(uint)bVar5;
        }
        if (pUVar18->mWidgets != (void *)0x0) {
          BetterList<UINode>::Add(pUVar18->mWidgets,(UINode *)pUVar11,*(void **)PTR_DAT_0127c9c0);
          pvVar37 = pUVar18->mChanged;
          func_0x00e97d5c(&fStack_68,4,pUVar11);
          pUVar10 = (UIWidget *)(*(code *)*puStack_64)(fStack_68);
          uVar6 = 0;
          if (pvVar37 != (void *)0x0) {
            bVar5 = BetterList<UIWidget>::Contains(pvVar37,pUVar10,*(void **)PTR_DAT_0127c9dc);
            if (bVar5) {
LAB_0005687a:
              pUVar18->mDepthChanged = true;
              pUVar18->mWidgetsAdded = true;
              return (UINode *)0x1;
            }
            pvVar37 = pUVar18->mChanged;
            func_0x00e97d5c(&fStack_68,4,pUVar11);
            pUVar29 = (UINode *)(*(code *)*puStack_64)(fStack_68);
            uVar6 = 0;
            if (pvVar37 != (void *)0x0) {
              BetterList<UINode>::Add(pvVar37,pUVar29,*(void **)PTR_DAT_0127c9bc);
              pUVar18->mChangedLastFrame = true;
              goto LAB_0005687a;
            }
          }
        }
      }
    }
    uVar51 = func_0x00e899f0();
    pUVar10 = (UIWidget *)((ulonglong)uVar51 >> 0x20);
    pUVar33 = (UIPanel *)uVar51;
    pUStack_70 = (UnityEngine_Transform *)0x56933;
    pUVar38 = (UIPanel *)0x141c2d8;
    uStack_78 = uVar6;
    pUStack_74 = &UStack_50;
    if (cRam0141c2d8 == '\0') {
      pUStack_80 = pUVar11;
      pUStack_7c = pUVar18;
      uVar6 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
      uVar6 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
      uVar6 = func_0x00e8e864(0x800000f1);
      uVar50 = CONCAT44(pUStack_80,pUStack_7c);
      *(undefined4 *)PTR_DAT_0127c9ec = uVar6;
      cRam0141c2d8 = '\x01';
    }
    pUStack_80 = (UIWidget *)((ulonglong)uVar50 >> 0x20);
    pUStack_7c = (UIPanel *)uVar50;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((UINode *)(uint)bVar5 != (UINode *)0x1) {
      return (UINode *)(uint)bVar5;
    }
    if (pUVar10 == (UIWidget *)0x0) goto LAB_00056a58;
    pUVar7 = UIWidget::get_cachedTransform(pUVar10,(void *)0x0);
    pUVar29 = GetNode(pUVar33,pUVar7,method_06);
    if (pUVar29 == (UINode *)0x0) {
LAB_00056a3c:
      if (pUVar33->mWidgets != (void *)0x0) {
        bVar5 = BetterList<UIDrawCall>::Remove
                          (pUVar33->mWidgets,(UIDrawCall *)pUVar10,*(void **)PTR_DAT_0127c9ec);
        return (UINode *)(uint)bVar5;
      }
    }
    else {
      iVar8 = UINode::get_visibleFlag(pUVar29,(void *)0x0);
      if (iVar8 != 1) {
LAB_00056a2c:
        pUVar7 = UIWidget::get_cachedTransform(pUVar10,(void *)0x0);
        RemoveTransform(pUVar33,pUVar7,method_07);
        goto LAB_00056a3c;
      }
      pUVar38 = pUVar33->mChanged;
      func_0x00e97d5c(&fStack_88,4,pUVar10);
      pUVar11 = (UIWidget *)(*(code *)*puStack_84)(fStack_88);
      if (pUVar38 != (UIPanel *)0x0) {
        bVar5 = BetterList<UIWidget>::Contains(pUVar38,pUVar11,*(void **)PTR_DAT_0127c9dc);
        if (!bVar5) {
          pUVar38 = pUVar33->mChanged;
          func_0x00e97d5c(&fStack_88,4,pUVar10);
          pUVar29 = (UINode *)(*(code *)*puStack_84)(fStack_88);
          if (pUVar38 == (UIPanel *)0x0) goto LAB_00056a58;
          BetterList<UINode>::Add(pUVar38,pUVar29,*(void **)PTR_DAT_0127c9bc);
          pUVar33->mChangedLastFrame = true;
        }
        goto LAB_00056a2c;
      }
    }
LAB_00056a58:
    uVar50 = func_0x00e899f0();
    pUVar21 = (UnityEngine_Object *)((ulonglong)uVar50 >> 0x20);
    pUVar18 = (UIPanel *)uVar50;
    uStack_8c = 0x56a5d;
    pvVar37 = (void *)0x141c2dc;
    pUVar25 = pUVar21;
    ppUStack_90 = &pUStack_74;
    if (cRam0141c2dc == '\0') {
      pUVar33 = (UIPanel *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f2);
      *(undefined4 *)PTR_DAT_0127cb1c = uVar6;
      uVar6 = func_0x00e8e864(0x800000f3);
      *(undefined4 *)PTR_DAT_0127c9c4 = uVar6;
      uVar6 = func_0x00e8f1d0(0xad);
      *(undefined4 *)PTR_DAT_0127cd74 = uVar6;
      uVar6 = func_0x00e8f1d0(0xae);
      pUVar25 = (UnityEngine_Object *)PTR_DAT_0127cd78;
      cRam0141c2dc = '\x01';
      *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
    }
    pvVar12 = get_drawCalls(pUVar18,pUVar25);
    pUVar11 = extraout_r2;
    if (pvVar12 == (void *)0x0) goto LAB_00056c4e;
    pUVar33 = *(UIPanel **)((int)pvVar12 + 0xc);
    if ((int)pUVar33 < 1) goto LAB_00056b60;
    pvVar37 = (void *)0x0;
    pvVar12 = extraout_r1_01;
    goto LAB_00056b14;
  }
  func_0x00e97d5c(&UStack_50.m_UnityRuntimeReferenceData,0x12);
  pUVar29 = (UINode *)
            (**(code **)UStack_50.m_UnityRuntimeReferenceData.cachedPtr)
                      (UStack_50.m_UnityRuntimeReferenceData.instanceID,pUVar7);
  if (pUVar29 != (UINode *)0x1) {
    return pUVar29;
  }
  if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000566c6;
  func_0x00e97d5c(&UStack_50.m_UnityRuntimeReferenceData,0x14);
  (**(code **)UStack_50.m_UnityRuntimeReferenceData.cachedPtr)
            (UStack_50.m_UnityRuntimeReferenceData.instanceID,pUVar7);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
  pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar5) {
    return (UINode *)0x1;
  }
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,*(UnityEngine_Object **)(iVar8 + 0x5c)
                     ,(void *)0x0);
  if ((UINode *)(uint)bVar5 != (UINode *)0x0) {
    return (UINode *)(uint)bVar5;
  }
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
  pUVar29 = (UINode *)UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
  if (1 < (int)pUVar29) {
    return pUVar29;
  }
  goto LAB_0005665a;
  while( true ) {
    if ((pUVar38->m_UnityRuntimeReferenceData).cachedPtr <= pvVar37) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar38 = *(UIPanel **)(&pUVar38->showInPanelTool + (int)pvVar37 * 4);
    if (pUVar38 == (UIPanel *)0x0) goto LAB_00056c4e;
    x = UIDrawCall::get_material((UIDrawCall *)pUVar38,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Equality((void *)0x0,(UnityEngine_Object *)x,pUVar21,(void *)0x0)
    ;
    if (bVar5) {
      return (UINode *)pUVar38;
    }
    pvVar37 = (void *)((int)pvVar37 + 1);
    pvVar12 = extraout_r1_02;
    if ((int)pUVar33 <= (int)pvVar37) break;
LAB_00056b14:
    pvVar12 = get_drawCalls(pUVar18,pvVar12);
    if (pvVar12 != (void *)0x0) {
      pUVar38 = *(UIPanel **)((int)pvVar12 + 8);
    }
    if (pvVar12 == (void *)0x0 || pUVar38 == (UIPanel *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2 != (UIWidget *)0x1) {
    return (UINode *)0x0;
  }
  if (pUVar21 != (UnityEngine_Object *)0x0) {
    pvVar37 = (void *)0x0;
    pSVar13 = UnityEngine.Object::get_name(pUVar21,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar11 = (UIWidget *)
              System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar13,
                         *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
    pUVar38 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor
              ((UnityEngine_GameObject *)pUVar38,(System_String *)pUVar11,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar38,(void *)0x0);
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
       (iVar8 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0), pUVar38 != (UIPanel *)0x0))
    {
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar38,iVar8,(void *)0x0);
      pUVar38 = (UIPanel *)
                UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          ((UnityEngine_GameObject *)pUVar38,*(void **)PTR_DAT_0127cb1c);
      if (pUVar38 != (UIPanel *)0x0) {
        UIDrawCall::set_material((UIDrawCall *)pUVar38,(UnityEngine_Material *)pUVar21,(void *)0x0);
        if (pUVar18->mDrawCalls != (void *)0x0) {
          BetterList<UINode>::Add(pUVar18->mDrawCalls,(UINode *)pUVar38,*(void **)PTR_DAT_0127c9c4);
          return (UINode *)pUVar38;
        }
      }
    }
  }
LAB_00056c4e:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_b0 = 0x56c53;
  pUVar34 = (UICamera *)0x141c2e0;
  pvStack_bc = pvVar37;
  pUStack_b8 = pUVar33;
  pppUStack_b4 = &ppUStack_90;
  if (cRam0141c2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c2e0 = '\x01';
  }
  pUVar14 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pUVar14 != (UnityEngine_GameObject *)0x0) {
    pvVar12 = (void *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
    __this_00[6].monitor = pvVar12;
    pvVar15 = *(void **)PTR_DAT_0127c7fc;
    pvVar37 = extraout_r2_00;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar37 = extraout_r2_01;
    }
    pUVar34 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar12,pvVar37);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar34,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar34 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar29 = (UINode *)UICamera::get_cachedCamera(pUVar34,method_00);
    }
    else {
      pUVar34 = __this_00[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar29 = (UINode *)NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar34,(void *)0x0);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[6].klass = pUVar29;
      return pUVar29;
    }
  }
LAB_00056d24:
  pUVar33 = (UIPanel *)func_0x00e899f0();
  pcStack_c0 = OnEnable + 1;
  pvVar37 = pUVar33->mWidgets;
  pUStack_d4 = pUVar11;
  pUStack_d0 = __this_00;
  pUStack_cc = pUVar34;
  pUStack_c8 = pUVar38;
  pUStack_c4 = (UnityEngine_Transform *)&pppUStack_b4;
  if (pvVar37 != (void *)0x0) {
    pUVar11 = *(UIWidget **)((int)pvVar37 + 0xc);
    if (0 < (int)pUVar11) {
      pUVar38 = (UIPanel *)0x0;
      pvVar12 = extraout_r2_02;
      while( true ) {
        if (pvVar37 != (void *)0x0) {
          pUVar34 = *(UICamera **)((int)pvVar37 + 8);
        }
        if (pvVar37 == (void *)0x0 || pUVar34 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar34->m_UnityRuntimeReferenceData).cachedPtr <= pUVar38) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = extraout_r2_03;
        }
        AddWidget(pUVar33,*(UIWidget **)(&pUVar34->debug + (int)pUVar38 * 4),pvVar12);
        pUVar38 = (UIPanel *)((int)&pUVar38->klass + 1);
        if ((int)pUVar11 <= (int)pUVar38) break;
        pvVar37 = pUVar33->mWidgets;
        pvVar12 = extraout_r2_04;
      }
    }
    pUVar33->mRebuildAll = true;
    return (UINode *)0x1;
  }
LAB_00056d7c:
  pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_d8 = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_f0 = pUVar11;
  pUStack_ec = pUVar21;
  pUStack_e8 = pUVar33;
  pUStack_e4 = pUVar34;
  pUStack_e0 = pUVar38;
  ppUStack_dc = &pUStack_c4;
  if (cRam0141c2e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar6;
    uVar6 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
    cRam0141c2e4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7d4;
  pvVar37 = pUVar14[4].monitor;
  if (pvVar37 != (void *)0x0) {
    pUVar38 = *(UIPanel **)((int)pvVar37 + 0xc);
    do {
      start = pUVar38;
      pUVar11 = (UIWidget *)puVar2;
      pUVar38 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar37,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar14[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar14[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar14[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_f8,0x11);
          pUVar29 = (UINode *)(*(code *)*puStack_f4)(fStack_f8);
          return pUVar29;
        }
        break;
      }
      pUVar33 = *(UIPanel **)((int)pvVar37 + 8);
      if (pUVar33 == (UIPanel *)0x0) break;
      pUVar38 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar33->m_UnityRuntimeReferenceData).cachedPtr <= pUVar38) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar33->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)start,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        if (start == (UIPanel *)0x0) break;
        start = (UIPanel *)
                UnityEngine.Component::get_gameObject((UnityEngine_Component *)start,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)start,(void *)0x0);
      }
      pvVar37 = pUVar14[4].monitor;
    } while (pvVar37 != (void *)0x0);
  }
  lVar52 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)lVar52 >> 0x20);
  iVar8 = (int)lVar52;
  fStack_fc = 4.98889e-40;
  pUVar29 = (UINode *)0x141c2e8;
  auStack_150._56_4_ = pUVar11;
  pUStack_114 = pUVar14;
  pUStack_110 = pUVar18;
  pUStack_10c = pUVar33;
  pUStack_108 = start;
  pUStack_104 = pUVar38;
  pppUStack_100 = &ppUStack_dc;
  if (cRam0141c2e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar6;
    cRam0141c2e8 = '\x01';
  }
  if (iVar16 != 0) {
    if (*(UINode **)(iVar16 + 0x48) != (UINode *)0xffffffff) {
      return *(UINode **)(iVar16 + 0x48);
    }
    start = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar16 + 0xc) != (UnityEngine_Transform *)0x0) {
      start = (UIPanel *)0x0;
      pUVar7 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar16 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar11 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        pUVar18 = (UIPanel *)(auStack_150 + 0x30);
        auStack_150._44_4_ = PTR_DAT_0127ccf8;
        auStack_150._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar52 = CONCAT44(pUVar7,iVar8);
          if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar18,0x12);
          iVar16 = (**(void **)auStack_150._52_4_)(auStack_150._48_4_,pUVar7);
          if (iVar16 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar18;
          lVar52 = CONCAT44(pUVar7,iVar8);
          if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar18,0xc);
          uVar6 = (**(void **)auStack_150._52_4_)(auStack_150._48_4_,pUVar7);
          pUVar29 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)auStack_150._44_4_);
          lVar52 = CONCAT44(pUVar7,iVar8);
          if (pUVar29 == (UINode *)0x0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          start = (UIPanel *)pUVar29->changeFlag;
          pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar16 = *(int *)pUVar11;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)pUVar11;
          }
          pvVar37 = *(void **)(*(int *)(iVar16 + 0x50) + 4);
          lVar52 = CONCAT44(pUVar7,iVar8);
          if (pvVar37 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar37,pUVar29,*(void **)auStack_150._40_4_);
          start = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      pUVar11 = (UIWidget *)PTR_DAT_0127c824;
      iVar16 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pUVar11;
      }
      iVar26 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
      lVar52 = CONCAT44(pUVar7,iVar8);
      if (iVar26 != 0) {
        iVar8 = *(int *)(iVar26 + 0xc);
        uVar27 = *(byte *)(iVar16 + 0xad) & 1;
        if (0 < iVar8) {
          pUVar29 = (UINode *)0x0;
          do {
            if ((uVar27 != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)pUVar11;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
            if (iVar16 != 0) {
              pUVar7 = *(UnityEngine_Transform **)(iVar16 + 8);
            }
            lVar52 = CONCAT44(pUVar7,iVar8);
            if (iVar16 == 0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pUVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar52 = CONCAT44(pUVar7,iVar8);
            if ((&pUVar7[1].klass)[(int)pUVar29] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar7[1].klass)[(int)pUVar29] + 0x48) = start;
            pUVar29 = (UINode *)((int)&pUVar29->klass + 1);
            iVar16 = *(int *)pUVar11;
            uVar27 = *(byte *)(iVar16 + 0xad) & 1;
          } while ((int)pUVar29 < iVar8);
        }
        lVar52 = CONCAT44(pUVar7,iVar8);
        bVar5 = uVar27 == 1;
        if (bVar5) {
          uVar27 = *(uint *)(iVar16 + 0x60);
        }
        if (bVar5 && uVar27 == 0) {
          func_0x00e97f1c();
          iVar16 = *(int *)pUVar11;
        }
        pvVar37 = *(void **)(*(int *)(iVar16 + 0x50) + 4);
        if (pvVar37 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar37,*(void **)PTR_DAT_0127c9d4);
          return (UINode *)start;
        }
      }
    }
  }
LAB_000570f8:
  fVar39 = (float)((ulonglong)lVar52 >> 0x20);
  pUVar38 = (UIPanel *)func_0x00e899f0();
  auStack_150._36_4_ = 4.9971e-40;
  auStack_150._8_4_ = pUVar11;
  auStack_150._16_4_ = pUVar18;
  auStack_150._20_4_ = pUVar29;
  auStack_150._24_4_ = start;
  auStack_150._32_4_ = &pppUStack_100;
  lVar1 = lVar52;
  if (cRam0141c2ec == '\0') {
    auStack_150._12_4_ = (void *)lVar52;
    auStack_150._28_4_ = fVar39;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  auStack_150._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_150._12_4_ = SUB84(lVar1,0);
  pUVar10 = (UIWidget *)0x0;
  pUVar38->mChangedLastFrame = false;
  if ((pUVar38->mClipping != 0) && (pUVar38->mCullTime < pUVar38->mUpdateTime)) {
    pUVar10 = (UIWidget *)0x1;
  }
  if (((pUVar38->widgetsAreStatic == false) || (pUVar38->mWidgetsAdded != false)) ||
     (pUVar17 = (UIWidget *)(uint)pUVar38->mCulled, pUVar10 != pUVar17)) {
    if (pUVar38->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_150,4);
      puVar43 = (undefined1 *)(**(code **)auStack_150._4_4_)(auStack_150._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar43 < 1) {
        pUVar18 = (UIPanel *)&pUVar38->mRemoved;
        pUStack_15c = (UIPanel *)0x0;
      }
      else {
        pUStack_154 = (UIPanel *)&pUVar38->mRemoved;
        pUStack_15c = (UIPanel *)0x0;
        pUVar11 = (UIWidget *)auStack_150;
        fVar39 = 0.0;
        pUStack_158 = pUVar10;
        do {
          lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
          lVar52 = CONCAT44(fVar39,puVar43);
          if (pUVar38->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar11,0x19);
          uVar6 = (**(code **)auStack_150._4_4_)(auStack_150._0_4_,fVar39);
          pUVar10 = (UIWidget *)func_0x00055ca4(uVar6,start->klass);
          lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
          lVar52 = CONCAT44(fVar39,puVar43);
          if (pUVar10 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar10->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
          if (bVar5) {
            lVar52 = CONCAT44(fVar39,puVar43);
            if (pUStack_154->klass == (void *)0x0) goto LAB_000574a2;
            pUVar10 = (pUVar10->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar11,0x16);
            (**(code **)auStack_150._4_4_)(auStack_150._0_4_,pUVar10);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar10,(void *)0x0);
            if (bVar5) {
              (pUVar10->mDiffPos).z = 1.4013e-45;
              pUStack_15c = (UIPanel *)0x1;
            }
            else {
              (pUVar10->mDiffPos).z = -NAN;
            }
          }
          fVar39 = (float)((int)fVar39 + 1);
        } while ((int)fVar39 < (int)puVar43);
        pUVar10 = pUStack_158;
        pUVar18 = pUStack_154;
      }
      lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
      start = pUVar18;
      pUStack_158 = pUVar10;
      lVar52 = CONCAT44(fVar39,puVar43);
      if (pUVar18->klass != (void *)0x0) {
        pUStack_154 = pUVar38;
        func_0x00e97d5c(auStack_150,0x14);
        pUVar11 = (UIWidget *)(**(code **)auStack_150._4_4_)(auStack_150._0_4_);
        iVar8 = 0;
        bVar5 = pUVar18->klass == (void *)0x0;
        if (0 < (int)pUVar11) {
          puVar43 = auStack_150;
          do {
            lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
            start = pUVar18;
            pUVar38 = pUVar18;
            lVar52 = CONCAT44(iVar8,puVar43);
            if (bVar5) goto LAB_000574a2;
            pSVar35 = pUStack_154->mChildren;
            func_0x00e97d5c(puVar43,0x1f);
            pUVar10 = (UIWidget *)(**(code **)auStack_150._4_4_)(auStack_150._0_4_,iVar8);
            lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
            start = (UIPanel *)0x0;
            lVar52 = CONCAT44(iVar8,puVar43);
            if (pSVar35 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar43,0x14,pSVar35);
            (**(code **)auStack_150._4_4_)(auStack_150._0_4_,pUVar10);
            iVar8 = iVar8 + 1;
            bVar5 = pUVar18->klass == (void *)0x0;
          } while (iVar8 < (int)pUVar11);
        }
        lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
        lVar52 = CONCAT44(iVar8,puVar43);
        start = pUVar18;
        if (!bVar5) {
          func_0x00e97d5c(auStack_150,0x17);
          (**(code **)auStack_150._4_4_)(auStack_150._0_4_);
          lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
          pUVar17 = (UIWidget *)(uint)pUStack_154->mCulled;
          pUVar10 = pUStack_158;
          start = pUStack_15c;
          pUVar38 = pUStack_154;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_150._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
    auStack_150._12_4_ = SUB84(lVar1,0);
    if (pUVar17 == (UIWidget *)0x0 && pUVar10 == (UIWidget *)0x1) {
      pUVar38->mCheckVisibility = true;
    }
    else {
      pbStack_160 = &pUVar38->mCheckVisibility;
      uVar27 = (uint)(*pbStack_160 != false) | (uint)start;
      bVar5 = (*pbStack_160 != false) == 0 && ((uint)start & 1) == 0;
      if (bVar5) {
        uVar27 = (uint)pUVar38->mRebuildAll;
      }
      if (bVar5 && uVar27 == 0) goto LAB_0005746a;
    }
    pbStack_160 = &pUVar38->mCheckVisibility;
    if (pUVar38->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_150,4);
      iVar8 = (**(code **)auStack_150._4_4_)(auStack_150._0_4_);
      pUVar11 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar8) {
        pUStack_154 = (UIPanel *)((uint)pUVar10 | (uint)start);
        iVar16 = 0;
        pUStack_15c = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_164 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_158 = pUVar10;
        do {
          lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
          lVar52 = CONCAT44(iVar16,iVar8);
          if (pUVar38->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_150,0x19);
          uVar6 = (**(code **)auStack_150._4_4_)(auStack_150._0_4_,iVar16);
          start = (UIPanel *)func_0x00055ca4(uVar6,pUVar11->klass);
          lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
          lVar52 = CONCAT44(iVar16,iVar8);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_154 & 1) == 0) {
LAB_000573e4:
              pUVar10 = (UIWidget *)0x1;
            }
            else {
              pvVar12 = start->mVerts;
              pvVar37 = method_08;
              if (pvVar12 == (void *)0xffffffff) {
                pvVar12 = (void *)GetChangeFlag(pUVar38,(UINode *)start,method_08);
                start->mVerts = pvVar12;
                pvVar37 = extraout_r2_05;
              }
              if (pUStack_158 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_160 == false) && (pvVar12 != (void *)0x1)) {
                pUVar10 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar38,*(UIWidget **)&start->showInPanelTool,pvVar37);
                pUVar10 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar17 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar17 == pUVar10) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((pUVar10 == (UIWidget *)0x1) ||
               (iVar26 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar26 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)pUVar10,(void *)0x0);
              lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
              iVar26._0_1_ = start->showInPanelTool;
              iVar26._1_1_ = start->generateNormals;
              iVar26._2_1_ = start->depthPass;
              iVar26._3_1_ = start->widgetsAreStatic;
              lVar52 = CONCAT44(iVar16,iVar8);
              if (iVar26 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_150,4);
              pUVar10 = (UIWidget *)(**(code **)auStack_150._4_4_)(auStack_150._0_4_);
              lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
              lVar52 = CONCAT44(iVar16,iVar8);
              if (pUVar38->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar38->mChanged,pUVar10,pUStack_15c->klass);
              lVar1 = CONCAT44(auStack_150._28_4_,auStack_150._12_4_);
              if (!bVar5) {
                lVar52 = CONCAT44(iVar16,iVar8);
                if (pUVar38->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar38->mChanged,(UINode *)pUVar10,pUStack_164->klass);
                pUVar38->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar8);
        pUVar10 = pUStack_158;
      }
LAB_0005746a:
      pUVar38->mCulled = SUB41(pUVar10,0);
      *pbStack_160 = false;
      pUVar38->mWidgetsAdded = false;
      return (UINode *)0x0;
    }
  }
LAB_000574a2:
  auStack_150._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_150._12_4_ = SUB84(lVar1,0);
  pUVar18 = (UIPanel *)func_0x00e899f0();
  iStack_168 = 0x574a7;
  pUVar29 = (UINode *)0x141c2f0;
  pUStack_184 = pUVar11;
  pUStack_17c = pUVar38;
  pUStack_178 = pUVar10;
  pUStack_174 = start;
  puStack_16c = (undefined4 *)(auStack_150 + 0x20);
  lVar1 = lVar52;
  if (cRam0141c2f0 == '\0') {
    fStack_180 = (float)lVar52;
    fStack_170 = (float)((ulonglong)lVar52 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_170,fStack_180);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2f0 = '\x01';
  }
  fStack_170 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_180 = (float)lVar1;
  if (pUVar18->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_18c,4);
    pUVar19 = (UINode *)(*(code *)*puStack_188)(fStack_18c);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    pUVar42 = pUVar19;
    if (0 < (int)pUVar19) {
      uVar27 = 0;
      do {
        lVar1 = CONCAT44(fStack_170,fStack_180);
        pUVar10 = (UIWidget *)0x0;
        lVar52 = CONCAT44(uVar27,pUVar19);
        if (pUVar18->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_18c,0x19);
        uVar6 = (*(code *)*puStack_188)(fStack_18c,uVar27);
        pUVar29 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_170,fStack_180);
        lVar52 = CONCAT44(uVar27,pUVar19);
        if (pUVar29 == (UINode *)0x0) goto LAB_00057646;
        pUVar11 = pUVar29->widget;
        pUVar42 = (UINode *)UINode::get_visibleFlag(pUVar29,(void *)0x0);
        if (pUVar42 == (UINode *)0x1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_170,fStack_180);
          pUVar42 = (UINode *)(uint)bVar5;
          if (pUVar42 == (UINode *)0x1) {
            lVar52 = CONCAT44(uVar27,pUVar19);
            if (pUVar11 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (pUVar11,pUVar18,&pUVar18->mWorldToLocal,pUVar29->changeFlag == 1,
                               pUVar18->generateNormals,(void *)0x0);
            pUVar42 = (UINode *)(uint)bVar5;
            if (pUVar42 == (UINode *)0x1) {
              pvVar37 = pUVar18->mChanged;
              func_0x00e97d5c(&fStack_18c,4,pUVar11);
              pUVar17 = (UIWidget *)(*(code *)*puStack_188)(fStack_18c);
              lVar1 = CONCAT44(fStack_170,fStack_180);
              lVar52 = (ulonglong)uVar27 << 0x20;
              if (pvVar37 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar37,pUVar17,*(void **)puVar3);
              pUVar42 = (UINode *)(uint)bVar5;
              pUVar10 = (UIWidget *)0x0;
              if (pUVar42 == (UINode *)0x0) {
                pvVar37 = pUVar18->mChanged;
                func_0x00e97d5c(&fStack_18c,4,pUVar11);
                pUVar42 = (UINode *)(*(code *)*puStack_188)(fStack_18c);
                lVar1 = CONCAT44(fStack_170,fStack_180);
                lVar52 = (ulonglong)uVar27 << 0x20;
                if (pvVar37 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar37,pUVar42,*(void **)puVar2);
                pUVar42 = (UINode *)0x1;
                pUVar18->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar27 = uVar27 + 1;
        pUVar29->changeFlag = 0;
      } while ((int)uVar27 < (int)pUVar19);
    }
    return pUVar42;
  }
LAB_00057646:
  fStack_170 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_180 = (float)lVar1;
  fVar39 = (float)((ulonglong)lVar52 >> 0x20);
  uVar50 = func_0x00e899f0();
  pUVar25 = (UnityEngine_Object *)((ulonglong)uVar50 >> 0x20);
  pUVar38 = (UIPanel *)uVar50;
  fStack_1ac = 5.01613e-40;
  pppuVar40 = &ppuStack_1b0;
  puVar43 = auStackY_26c + 0x80;
  pvVar37 = extraout_r3;
  pUStack_1c8 = pUVar11;
  pUStack_1c0 = pUVar18;
  pUStack_1bc = pUVar10;
  pUStack_1b8 = pUVar29;
  fStack_1b4 = fVar39;
  ppuStack_1b0 = &puStack_16c;
  if (cRam0141c2f4 == '\0') {
    pvStack_1c4 = (void *)lVar52;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0xaf);
    lVar52 = CONCAT44(1,pvStack_1c4);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
    pvVar37 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_1c4 = (void *)lVar52;
  ppvVar20 = pUVar38->mWidgets;
  item = (UIDrawCall *)0x141c2f4;
  if (ppvVar20 != (void **)0x0) {
    pUVar11 = ppvVar20[3];
    __this_01 = ppvVar20;
    if (0 < (int)pUVar11) {
      do {
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        ppvVar20 = (void **)0x0;
        pUVar10 = (UIWidget *)puVar2;
        item = (UIDrawCall *)puVar3;
        if (__this_01 == (void **)0x0) goto LAB_00057a46;
        pUVar11 = (UIWidget *)((int)&pUVar11[-1].mGeom + 3);
        pUVar17 = BetterList<UIWidget>::get_Item(__this_01,(int)pUVar11,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        pvVar37 = extraout_r3_01;
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar38->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar38->mWidgets,(int)pUVar11,*(void **)puVar2);
          pvVar37 = extraout_r3_02;
        }
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        ppvVar20 = pUVar38->mWidgets;
        __this_01 = ppvVar20;
      } while (0 < (int)pUVar11);
      if (ppvVar20 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item = ppvVar20[3];
    if (0 < (int)item) {
      pUVar10 = (UIWidget *)&pvStack_1d0;
      pUVar18 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar20 != (void **)0x0) {
          pUVar11 = ppvVar20[2];
        }
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        if (ppvVar20 == (void **)0x0 || pUVar11 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr <= pUVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar20 = &pUVar11->klass + (int)pUVar18;
        pUVar11 = ppvVar20[4];
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        if (pUVar11 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar8 = UIWidget::get_visibleFlag(pUVar11,(void *)0x0);
        pvVar37 = extraout_r3_03;
        if (iVar8 == 1) {
          func_0x00e97d5c(pUVar10,4,pUVar11);
          pUVar21 = (UnityEngine_Object *)(*(code *)*puStack_1cc)(pvStack_1d0);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,pUVar21,pUVar25,(void *)0x0);
          pvVar37 = extraout_r3_04;
          if (bVar5) {
            pUVar7 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
            pUVar29 = GetNode(pUVar38,pUVar7,method_09);
            if (pUVar29 == (UINode *)0x0) {
              pUVar14 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar11,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar11 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar14,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar13 = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar11,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar13,(UnityEngine_Object *)pUVar38,(void *)0x0);
              pvVar37 = extraout_r3_05;
            }
            else {
              if (pUVar38->generateNormals == false) {
                pvVar37 = (void *)0x0;
                pvVar12 = (void *)0x0;
              }
              else {
                pvVar37 = pUVar38->mNorms;
                pvVar12 = pUVar38->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar11,pUVar38->mVerts,pUVar38->mUvs,pUVar38->mCols,pvVar37,pvVar12,
                         (void *)0x0);
              pvVar37 = extraout_r3_06;
            }
          }
        }
        pUVar18 = (UIPanel *)((int)&pUVar18->klass + 1);
        if ((int)item <= (int)pUVar18) break;
        ppvVar20 = pUVar38->mWidgets;
      }
    }
    lVar52 = CONCAT44(pUVar11,pvStack_1c4);
    ppvVar20 = (void **)0x0;
    if (pUVar38->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar38->mVerts + 0xc) < 1) {
        item = GetDrawCall(pUVar38,(UnityEngine_Material *)pUVar25,false,pvVar37);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar38->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar38->mDrawCalls,item,*(void **)PTR_DAT_0127c9f0);
          lVar52 = CONCAT44(pUVar11,pvStack_1c4);
          ppvVar20 = (void **)(uint)bVar5;
          if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
          item = (UIDrawCall *)
                 UnityEngine.Component::get_gameObject((UnityEngine_Component *)item,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item,(void *)0x0);
        }
      }
      else {
        item = GetDrawCall(pUVar38,(UnityEngine_Material *)pUVar25,true,pvVar37);
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        bVar5 = false;
        ppvVar20 = (void **)0x0;
        if ((pUVar38->depthPass != false) &&
           (ppvVar20 = (void **)pUVar38->mClipping, ppvVar20 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar10 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item,bVar5,(void *)0x0);
        if (pUVar38->generateNormals == false) {
          pvVar12 = (void *)0x0;
          pvVar37 = (void *)0x0;
        }
        else {
          pvVar37 = pUVar38->mNorms;
          pvVar12 = pUVar38->mTans;
        }
        UIDrawCall::Set(item,pUVar38->mVerts,pvVar37,pvVar12,pUVar38->mUvs,pUVar38->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar52 = CONCAT44(pUVar11,pvStack_1c4);
      ppvVar20 = (void **)0x0;
      if (pUVar38->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar38->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar52 = CONCAT44(pUVar11,pvStack_1c4);
        ppvVar20 = (void **)0x0;
        pUVar10 = (UIWidget *)puVar2;
        if (pUVar38->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar38->mNorms,*(void **)puVar2);
          lVar52 = CONCAT44(pUVar11,pvStack_1c4);
          ppvVar20 = (void **)0x0;
          if (pUVar38->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar38->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar52 = CONCAT44(pUVar11,pvStack_1c4);
            ppvVar20 = (void **)0x0;
            if (pUVar38->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar38->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar52 = CONCAT44(pUVar11,pvStack_1c4);
              ppvVar20 = (void **)0x0;
              if (pUVar38->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar38->mCols,*(void **)PTR_DAT_0127c5e4);
                return extraout_r0;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar7 = (UnityEngine_Transform *)((ulonglong)lVar52 >> 0x20);
  pvStack_1c4 = (void *)lVar52;
  uVar6 = 0x57a4b;
  pUVar38 = (UIPanel *)func_0x00e899f0(ppvVar20);
  do {
    pvVar37 = (void *)uVar50;
    *(undefined4 *)(puVar43 + -4) = uVar6;
    *(undefined4 ****)(puVar43 + -8) = pppuVar40;
    *(UnityEngine_Transform **)(puVar43 + -0xc) = pUVar7;
    *(UIDrawCall **)(puVar43 + -0x10) = item;
    *(UIWidget **)(puVar43 + -0x14) = pUVar10;
    *(undefined8 *)(puVar43 + -0x1c) = uVar50;
    if (cRam0141c2f8 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar6;
      uVar6 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar38->mUpdateTime = extraout_r0_00;
    UpdateTransformMatrix(pUVar38,method_01);
    UpdateTransforms(pUVar38,method_02);
    pUVar34 = (UICamera *)pUVar38->mLayer;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar38,(void *)0x0);
    if (pUVar14 != (UnityEngine_GameObject *)0x0) {
      pUVar22 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pvVar12 = extraout_r1_03;
      if (pUVar34 == pUVar22) {
LAB_00057c7c:
        UpdateWidgets(pUVar38,pvVar12);
        pvVar12 = extraout_r1_08;
        pvVar15 = extraout_r2_08;
        if (pUVar38->mDepthChanged != false) {
          pUVar38->mDepthChanged = false;
          pUVar34 = pUVar38->mWidgets;
          pvVar37 = *(void **)PTR_DAT_0127cd08;
          pUVar7 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar7,(void *)0x0,pvVar37,*(void **)PTR_DAT_0127ca54);
          if (pUVar34 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar34,pUVar7,*(void **)PTR_DAT_0127c9f4);
          pvVar12 = extraout_r1_09;
          pvVar15 = extraout_r2_09;
        }
        pvVar24 = pUVar38->mChanged;
        if (pvVar24 != (void *)0x0) {
          pUVar34 = *(UICamera **)((int)pvVar24 + 0xc);
          if (0 < (int)pUVar34) {
            pUVar7 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar24 != (void *)0x0) {
                pUVar10 = *(UIWidget **)((int)pvVar24 + 8);
              }
              if (pvVar24 == (void *)0x0 || pUVar10 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r2_10;
              }
              Fill(pUVar38,(UnityEngine_Material *)(&pUVar10->mMat)[(int)pUVar7],pvVar15);
              pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
              pvVar12 = extraout_r1_10;
              if ((int)pUVar34 <= (int)pUVar7) break;
              pvVar24 = pUVar38->mChanged;
              pvVar15 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar38,pvVar12);
          if (pUVar38->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar38->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar38->mRebuildAll = false;
            return (UINode *)0x0;
          }
        }
      }
      else {
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar38,(void *)0x0);
        if (pUVar14 != (UnityEngine_GameObject *)0x0) {
          iVar8 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          pUVar38->mLayer = iVar8;
          pvVar15 = *(void **)PTR_DAT_0127c7fc;
          pvVar12 = extraout_r2_06;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            pvVar15 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_07;
          }
          pUVar34 = UICamera::FindCameraForLayer(pvVar15,iVar8,pvVar12);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar34,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar34 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar23 = UICamera::get_cachedCamera(pUVar34,method_03);
            pvVar12 = extraout_r1_04;
          }
          else {
            pUVar34 = (UICamera *)pUVar38->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar23 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar34,(void *)0x0);
            pvVar12 = extraout_r1_05;
          }
          if (pUVar38 != (UIPanel *)0x0) {
            pUVar38->mCam = pUVar23;
            pUVar34 = (UICamera *)get_cachedTransform(pUVar38,pvVar12);
            pUVar7 = (UnityEngine_Transform *)pUVar38->mLayer;
            pvVar15 = *(void **)PTR_DAT_0127c824;
            pvVar12 = extraout_r3_07;
            if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0))
            {
              pvVar15 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r3_08;
            }
            SetChildLayer(pvVar15,(UnityEngine_Transform *)pUVar34,(int)pUVar7,pvVar12);
            pvVar12 = get_drawCalls(pUVar38,method_04);
            if (pvVar12 != (void *)0x0) {
              pvVar37 = *(void **)((int)pvVar12 + 0xc);
              pvVar12 = extraout_r1_06;
              if (0 < (int)pvVar37) {
                pUVar7 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar12 = pUVar38->mDrawCalls;
                  if (pvVar12 != (void *)0x0) {
                    pUVar34 = *(UICamera **)((int)pvVar12 + 8);
                  }
                  if (pvVar12 == (void *)0x0 || pUVar34 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar34->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar34->debug + (int)pUVar7 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar14 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar34->debug + (int)pUVar7 * 4),(void *)0x0),
                     pUVar14 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar14,pUVar38->mLayer,(void *)0x0);
                  pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                  pvVar12 = extraout_r1_07;
                } while ((int)pUVar7 < (int)pvVar37);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar43 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar43 + -0x24) = puVar43 + -8;
    *(UnityEngine_Transform **)(puVar43 + -0x28) = pUVar7;
    *(UICamera **)(puVar43 + -0x2c) = pUVar34;
    *(UIWidget **)(puVar43 + -0x30) = pUVar10;
    *(UIPanel **)(puVar43 + -0x34) = pUVar18;
    *(UIPanel **)(puVar43 + -0x38) = pUVar38;
    *(void **)(puVar43 + -0x3c) = pvVar37;
    pUVar30 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar33 = pUVar38;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      pUVar7 = (UnityEngine_Transform *)0x0;
      do {
        pUVar29 = (UINode *)UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if ((int)pUVar29 <= (int)pUVar7) {
          return pUVar29;
        }
        pUVar30 = UnityEngine.Transform::GetChild(__this_02,(int)pUVar7,(void *)0x0);
        pUVar33 = (UIPanel *)puVar2;
        pUVar18 = (UIPanel *)puVar3;
        if (pUVar30 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar30,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar30,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar14,value,(void *)0x0);
          pvVar12 = *(void **)puVar3;
          pvVar37 = extraout_r3_09;
          if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
            pvVar12 = (void *)func_0x00e97f1c();
            pvVar37 = extraout_r3_10;
          }
          SetChildLayer(pvVar12,pUVar30,value,pvVar37);
        }
        pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
      } while( true );
    }
    pUVar38 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar43 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar43 + -0x44) = puVar43 + -0x24;
    *(UnityEngine_Transform **)(puVar43 + -0x48) = pUVar7;
    *(UnityEngine_Transform **)(puVar43 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar43 + -0x50) = pUVar30;
    *(UIPanel **)(puVar43 + -0x54) = pUVar33;
    *(int *)(puVar43 + -0x58) = value;
    iVar8 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar37 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar37 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar37;
      cRam0141c2fc = '\x01';
    }
    pvVar37 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar38,pvVar37);
    pUVar30 = __this_02;
    if (pvVar37 == (void *)0x0) {
LAB_00057ecc:
      pvVar12 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar43 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar43 + -0x60) = puVar43 + -0x44;
      *(UnityEngine_Transform **)(puVar43 + -100) = pUVar7;
      *(UnityEngine_Transform **)(puVar43 + -0x68) = pUVar30;
      *(int *)(puVar43 + -0x6c) = iVar8;
      *(void **)(puVar43 + -0x70) = pvVar37;
      *(UIPanel **)(puVar43 + -0x74) = pUVar38;
      puVar31 = (undefined8 *)((uint)(puVar43 + -0x8c) & 0xfffffff0);
      *puVar31 = unaff_d8;
      puVar31[1] = unaff_d9;
      puVar31[2] = unaff_d10;
      *(undefined4 *)((int)puVar31 - 4) = 0;
      *(undefined4 *)((int)puVar31 - 0xc) = 0;
      *(undefined4 *)((int)puVar31 - 0x14) = 0;
      *(undefined4 *)((int)puVar31 - 0x1c) = 0;
      *(undefined4 *)(puVar31 + -1) = 0;
      *(undefined4 *)(puVar31 + -2) = 0;
      *(undefined4 *)(puVar31 + -3) = 0;
      *(undefined4 *)(puVar31 + -4) = 0;
      uVar6 = *(undefined4 *)(extraout_r1_11 + 0x28);
      uVar9 = *(undefined4 *)(extraout_r1_11 + 0x2c);
      UVar47.y = extraout_s1;
      UVar47.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar47,x_01,y,puVar31 + -1);
      UVar48.y = extraout_s1_00;
      UVar48.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar48,x_02,y_00,puVar31 + -2);
      uVar51 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar49 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),0x3f0000003f000000
                               ,2,0x20);
      UVar47 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_11 + 0x20)),uVar51
                              ,2,0x20);
      uVar50 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_11 + 0x24)),uVar49,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar47,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),puVar31 + -3);
      UVar47 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar51,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_11 + 0x20))
                              ,2);
      uVar50 = FloatVectorAdd(uVar49,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_11 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar47,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),puVar31 + -4);
      if (*(int *)(extraout_r1_11 + 0x1c) == 3) {
        UVar47 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar31 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_11 + 0x30)),2);
        uVar6 = *(undefined4 *)(extraout_r1_11 + 0x34);
        uVar50 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar31 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_11 + 0x30)),2,
                                0x20);
        fVar41 = (float)uVar50;
        fVar44 = (float)((ulonglong)uVar50 >> 0x20);
        fVar28 = UVar47.x;
        *(float *)(puVar31 + -3) = fVar28;
        *(float *)(puVar31 + -4) = fVar41;
        UVar48 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar31 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar6),2);
        uVar50 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar31 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar6),2,0x20);
        fVar36 = (float)uVar50;
        fVar46 = (float)((ulonglong)uVar50 >> 0x20);
        fVar32 = UVar48.x;
        *(float *)((int)puVar31 - 0x14) = fVar32;
        *(float *)((int)puVar31 - 0x1c) = fVar36;
        fVar39 = fVar41;
        fVar45 = fVar36;
      }
      else {
        fVar41 = *(float *)(puVar31 + -4);
        fVar36 = *(float *)((int)puVar31 - 0x1c);
        fVar28 = *(float *)(puVar31 + -3);
        fVar32 = *(float *)((int)puVar31 - 0x14);
        fVar39 = extraout_s0_01;
        fVar44 = extraout_s1_03;
        fVar45 = extraout_s2;
        fVar46 = extraout_s3_01;
        UVar47 = extraout_d2;
        UVar48 = extraout_d3;
      }
      uVar6 = *(undefined4 *)((int)puVar31 - 0xc);
      *(undefined4 *)(puVar31 + -10) = *(undefined4 *)(puVar31 + -2);
      *(undefined4 *)((int)puVar31 - 0x4c) = uVar6;
      *(float *)(puVar31 + -9) = fVar28;
      *(float *)((int)puVar31 - 0x44) = fVar32;
      *(float *)(puVar31 + -8) = fVar41;
      *(float *)((int)puVar31 - 0x3c) = fVar36;
      *(undefined4 *)(puVar31 + -7) = 0;
      minRect.y = fVar44;
      minRect.x = fVar39;
      maxRect.y = fVar46;
      maxRect.x = fVar45;
      UVar47 = NGUIMath::ConstrainRect(puVar31 + -5,minRect,maxRect,UVar47,UVar48,(void *)0x0);
      *(undefined4 *)(puVar31 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar12,UVar47,(void *)0x0);
      return extraout_r0_01;
    }
    pUVar7 = *(UnityEngine_Transform **)((int)pvVar37 + 0xc);
    if (0 < (int)pUVar7) {
      iVar8 = (int)pvVar37 + 0x10;
      pUVar30 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar37 + 0xc) <= pUVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar11 = *(UIWidget **)(iVar8 + (int)pUVar30 * 4);
        if (pUVar11 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar11,(void *)0x0);
        pUVar30 = (UnityEngine_Transform *)((int)&pUVar30->klass + 1);
      } while ((int)pUVar30 < (int)pUVar7);
    }
    uVar50 = *(undefined8 *)(puVar43 + -0x58);
    pUVar10 = *(UIWidget **)(puVar43 + -0x50);
    item = *(UIDrawCall **)(puVar43 + -0x4c);
    pUVar7 = *(UnityEngine_Transform **)(puVar43 + -0x48);
    pppuVar40 = *(undefined4 ****)(puVar43 + -0x44);
    uVar6 = *(undefined4 *)(puVar43 + -0x40);
    puVar43 = puVar43 + -0x3c;
  } while( true );
}
