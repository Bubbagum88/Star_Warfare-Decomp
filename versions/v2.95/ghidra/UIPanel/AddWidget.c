// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__AddWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x526cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::AddWidget(UIPanel *__this,UIWidget *w,void *method)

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
  UINode *pUVar8;
  UIWidget *pUVar9;
  int iVar10;
  UIWidget *pUVar11;
  void *pvVar12;
  UnityEngine_Material *x;
  System_String *pSVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Component *__this_00;
  void *pvVar15;
  UnityEngine_Camera *pUVar16;
  int iVar17;
  UIWidget *pUVar18;
  UINode *item;
  void **ppvVar19;
  void **__this_01;
  UnityEngine_Object *pUVar20;
  float extraout_r0;
  UICamera *pUVar21;
  void *pvVar22;
  UnityEngine_GUILayer *x_00;
  UnityEngine_Object *pUVar23;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  int iVar24;
  uint uVar25;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_04;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  UnityEngine_Transform *__this_02;
  int extraout_r1_09;
  float fVar26;
  undefined4 extraout_r1_10;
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
  UnityEngine_Transform *pUVar27;
  undefined8 *puVar28;
  float fVar29;
  UIPanel *pUVar30;
  UICamera *pUVar31;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar32;
  UIDrawCall *item_00;
  float fVar33;
  undefined4 uVar34;
  void *pvVar35;
  UIPanel *pUVar36;
  float fVar37;
  undefined4 ***pppuVar38;
  undefined4 *unaff_r8;
  float fVar39;
  UIPanel *pUVar40;
  undefined1 *puVar41;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar42;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar43;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar44;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar45;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar46;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar47;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar48;
  undefined8 uVar49;
  longlong lVar50;
  undefined1 auStackY_224 [128];
  void *pvStack_188;
  undefined4 *puStack_184;
  UIWidget *pUStack_180;
  void *pvStack_17c;
  UIPanel *pUStack_178;
  UIWidget *pUStack_174;
  UINode *pUStack_170;
  float fStack_16c;
  undefined4 **ppuStack_168;
  float fStack_164;
  float fStack_144;
  undefined4 *puStack_140;
  UIWidget *pUStack_13c;
  float fStack_138;
  UIPanel *pUStack_134;
  UIWidget *pUStack_130;
  UIPanel *pUStack_12c;
  float fStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  UIGeometry *pUStack_11c;
  bool *pbStack_118;
  UIPanel *pUStack_114;
  UIWidget *pUStack_110;
  UIPanel *pUStack_10c;
  undefined1 auStack_108 [60];
  UnityEngine_GameObject *pUStack_cc;
  UIPanel *pUStack_c8;
  UIPanel *pUStack_c4;
  UIPanel *pUStack_c0;
  UIPanel *pUStack_bc;
  UnityEngine_Transform ***pppUStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 *puStack_ac;
  UIWidget *pUStack_a8;
  UnityEngine_Object *pUStack_a4;
  UIPanel *pUStack_a0;
  UICamera *pUStack_9c;
  UIPanel *pUStack_98;
  UnityEngine_Transform **ppUStack_94;
  code *pcStack_90;
  UIWidget *pUStack_8c;
  UnityEngine_Component *pUStack_88;
  UICamera *pUStack_84;
  UIPanel *pUStack_80;
  UnityEngine_Transform *pUStack_7c;
  code *pcStack_78;
  void *pvStack_74;
  UIPanel *pUStack_70;
  UnityEngine_GameObject ***pppUStack_6c;
  undefined4 uStack_68;
  UnityEngine_GameObject **ppUStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 *puStack_3c;
  UIWidget *pUStack_38;
  UIPanel *pUStack_34;
  undefined4 uStack_30;
  UnityEngine_GameObject *pUStack_2c;
  undefined4 uStack_28;
  float fStack_20;
  undefined4 *puStack_1c;
  
  uVar34 = 0x141c2d4;
  if (cRam0141c2d4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ef);
    *(undefined4 *)PTR_DAT_0127c9e0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f0);
    *(undefined4 *)PTR_DAT_0127c9c0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    uVar6 = func_0x00e8f1d0(0xab);
    *(undefined4 *)PTR_DAT_0127cd6c = uVar6;
    uVar6 = func_0x00e8f1d0(0xac);
    cRam0141c2d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd70 = uVar6;
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  if (w != (UIWidget *)0x0) {
    pUVar7 = UIWidget::get_cachedTransform(w,(void *)0x0);
    pUVar8 = AddTransform(__this,pUVar7,method_05);
    if (pUVar8 == (UINode *)0x0) {
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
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
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        func_0x00e899f0(0,0,0,0);
        fStack_20 = 7.498257e-39;
        pUStack_2c = pUVar14;
        if (pcRam014249dc == (code *)0x0) {
          pcRam014249dc =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                      );
        }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249dc)(extraout_r1_10,0);
        return;
      }
      func_0x00e97d5c(&puStack_1c,3);
      uVar34 = (*(code *)*unaff_r8)(puStack_1c);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(2,uVar34,pUVar14);
      return;
    }
    pUVar8->widget = w;
    UIWidget::set_visibleFlag(w,1,(void *)0x0);
    if (__this->mWidgets != (void *)0x0) {
      bVar5 = BetterList<UIWidget>::Contains(__this->mWidgets,w,*(void **)PTR_DAT_0127c9e0);
      if (bVar5) {
        return;
      }
      if (__this->mWidgets != (void *)0x0) {
        BetterList<UINode>::Add(__this->mWidgets,(UINode *)w,*(void **)PTR_DAT_0127c9c0);
        pvVar35 = __this->mChanged;
        func_0x00e97d5c(&fStack_20,4,w);
        pUVar9 = (UIWidget *)(*(code *)*puStack_1c)(fStack_20);
        uVar34 = 0;
        if (pvVar35 != (void *)0x0) {
          bVar5 = BetterList<UIWidget>::Contains(pvVar35,pUVar9,*(void **)PTR_DAT_0127c9dc);
          if (bVar5) {
LAB_0005687a:
            __this->mDepthChanged = true;
            __this->mWidgetsAdded = true;
            return;
          }
          pvVar35 = __this->mChanged;
          func_0x00e97d5c(&fStack_20,4,w);
          pUVar8 = (UINode *)(*(code *)*puStack_1c)(fStack_20);
          uVar34 = 0;
          if (pvVar35 != (void *)0x0) {
            BetterList<UINode>::Add(pvVar35,pUVar8,*(void **)PTR_DAT_0127c9bc);
            __this->mChangedLastFrame = true;
            goto LAB_0005687a;
          }
        }
      }
    }
  }
  uVar49 = func_0x00e899f0();
  pUVar9 = (UIWidget *)((ulonglong)uVar49 >> 0x20);
  pUVar30 = (UIPanel *)uVar49;
  uStack_28 = 0x56933;
  pUVar36 = (UIPanel *)0x141c2d8;
  pUStack_38 = w;
  pUStack_34 = __this;
  uStack_30 = uVar34;
  pUStack_2c = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  if (cRam0141c2d8 == '\0') {
    uVar34 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar34;
    uVar34 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar34;
    uVar34 = func_0x00e8e864(0x800000f1);
    *(undefined4 *)PTR_DAT_0127c9ec = uVar34;
    cRam0141c2d8 = '\x01';
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar5) {
    return;
  }
  if (pUVar9 == (UIWidget *)0x0) goto LAB_00056a58;
  pUVar7 = UIWidget::get_cachedTransform(pUVar9,(void *)0x0);
  pUVar8 = GetNode(pUVar30,pUVar7,method_06);
  if (pUVar8 == (UINode *)0x0) {
LAB_00056a3c:
    if (pUVar30->mWidgets != (void *)0x0) {
      BetterList<UIDrawCall>::Remove
                (pUVar30->mWidgets,(UIDrawCall *)pUVar9,*(void **)PTR_DAT_0127c9ec);
      return;
    }
  }
  else {
    iVar10 = UINode::get_visibleFlag(pUVar8,(void *)0x0);
    if (iVar10 != 1) {
LAB_00056a2c:
      pUVar7 = UIWidget::get_cachedTransform(pUVar9,(void *)0x0);
      RemoveTransform(pUVar30,pUVar7,method_07);
      goto LAB_00056a3c;
    }
    pUVar36 = pUVar30->mChanged;
    func_0x00e97d5c(&fStack_40,4,pUVar9);
    pUVar11 = (UIWidget *)(*(code *)*puStack_3c)(fStack_40);
    if (pUVar36 != (UIPanel *)0x0) {
      bVar5 = BetterList<UIWidget>::Contains(pUVar36,pUVar11,*(void **)PTR_DAT_0127c9dc);
      if (!bVar5) {
        pUVar36 = pUVar30->mChanged;
        func_0x00e97d5c(&fStack_40,4,pUVar9);
        pUVar8 = (UINode *)(*(code *)*puStack_3c)(fStack_40);
        if (pUVar36 == (UIPanel *)0x0) goto LAB_00056a58;
        BetterList<UINode>::Add(pUVar36,pUVar8,*(void **)PTR_DAT_0127c9bc);
        pUVar30->mChangedLastFrame = true;
      }
      goto LAB_00056a2c;
    }
  }
LAB_00056a58:
  uVar49 = func_0x00e899f0();
  pUVar20 = (UnityEngine_Object *)((ulonglong)uVar49 >> 0x20);
  pUVar40 = (UIPanel *)uVar49;
  uStack_44 = 0x56a5d;
  pvVar35 = (void *)0x141c2dc;
  pUVar23 = pUVar20;
  ppUStack_48 = &pUStack_2c;
  if (cRam0141c2dc == '\0') {
    pUVar30 = (UIPanel *)0x1;
    uVar34 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar34;
    uVar34 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar34;
    uVar34 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar34;
    uVar34 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar34;
    uVar34 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar34;
    uVar34 = func_0x00e8f1d0(0xae);
    pUVar23 = (UnityEngine_Object *)PTR_DAT_0127cd78;
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar34;
  }
  pvVar12 = get_drawCalls(pUVar40,pUVar23);
  pUVar9 = extraout_r2;
  if (pvVar12 != (void *)0x0) {
    pUVar30 = *(UIPanel **)((int)pvVar12 + 0xc);
    if (0 < (int)pUVar30) {
      pvVar35 = (void *)0x0;
      pvVar12 = extraout_r1;
      do {
        pvVar12 = get_drawCalls(pUVar40,pvVar12);
        if (pvVar12 != (void *)0x0) {
          pUVar36 = *(UIPanel **)((int)pvVar12 + 8);
        }
        if (pvVar12 == (void *)0x0 || pUVar36 == (UIPanel *)0x0) goto LAB_00056c4e;
        if ((pUVar36->m_UnityRuntimeReferenceData).cachedPtr <= pvVar35) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar36 = *(UIPanel **)(&pUVar36->showInPanelTool + (int)pvVar35 * 4);
        if (pUVar36 == (UIPanel *)0x0) goto LAB_00056c4e;
        x = UIDrawCall::get_material((UIDrawCall *)pUVar36,(void *)0x0);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,pUVar20,(void *)0x0);
        if (bVar5) {
          return;
        }
        pvVar35 = (void *)((int)pvVar35 + 1);
        pvVar12 = extraout_r1_00;
      } while ((int)pvVar35 < (int)pUVar30);
    }
    if (extraout_r2 != (UIWidget *)0x1) {
      return;
    }
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      pvVar35 = (void *)0x0;
      pSVar13 = UnityEngine.Object::get_name(pUVar20,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar9 = (UIWidget *)
               System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar13,
                          *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
      pUVar36 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor
                ((UnityEngine_GameObject *)pUVar36,(System_String *)pUVar9,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar36,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar40,(void *)0x0);
      if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
         (iVar10 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0), pUVar36 != (UIPanel *)0x0
         )) {
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar36,iVar10,(void *)0x0);
        pUVar36 = (UIPanel *)
                  UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            ((UnityEngine_GameObject *)pUVar36,*(void **)PTR_DAT_0127cb1c);
        if (pUVar36 != (UIPanel *)0x0) {
          UIDrawCall::set_material
                    ((UIDrawCall *)pUVar36,(UnityEngine_Material *)pUVar20,(void *)0x0);
          if (pUVar40->mDrawCalls != (void *)0x0) {
            BetterList<UINode>::Add
                      (pUVar40->mDrawCalls,(UINode *)pUVar36,*(void **)PTR_DAT_0127c9c4);
            return;
          }
        }
      }
    }
  }
LAB_00056c4e:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_68 = 0x56c53;
  pUVar31 = (UICamera *)0x141c2e0;
  pvStack_74 = pvVar35;
  pUStack_70 = pUVar30;
  pppUStack_6c = &ppUStack_48;
  if (cRam0141c2e0 == '\0') {
    uVar34 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar34;
    uVar34 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar34;
    cRam0141c2e0 = '\x01';
  }
  pUVar14 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pUVar14 != (UnityEngine_GameObject *)0x0) {
    pvVar12 = (void *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
    __this_00[6].monitor = pvVar12;
    pvVar15 = *(void **)PTR_DAT_0127c7fc;
    pvVar35 = extraout_r2_00;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar35 = extraout_r2_01;
    }
    pUVar31 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar12,pvVar35);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar31,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar31 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar16 = UICamera::get_cachedCamera(pUVar31,method_00);
    }
    else {
      pUVar31 = __this_00[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar16 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar31,(void *)0x0);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[6].klass = pUVar16;
      return;
    }
  }
LAB_00056d24:
  pUVar30 = (UIPanel *)func_0x00e899f0();
  pcStack_78 = OnEnable + 1;
  pvVar35 = pUVar30->mWidgets;
  pUStack_8c = pUVar9;
  pUStack_88 = __this_00;
  pUStack_84 = pUVar31;
  pUStack_80 = pUVar36;
  pUStack_7c = (UnityEngine_Transform *)&pppUStack_6c;
  if (pvVar35 != (void *)0x0) {
    pUVar9 = *(UIWidget **)((int)pvVar35 + 0xc);
    if (0 < (int)pUVar9) {
      pUVar36 = (UIPanel *)0x0;
      pvVar12 = extraout_r2_02;
      while( true ) {
        if (pvVar35 != (void *)0x0) {
          pUVar31 = *(UICamera **)((int)pvVar35 + 8);
        }
        if (pvVar35 == (void *)0x0 || pUVar31 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar31->m_UnityRuntimeReferenceData).cachedPtr <= pUVar36) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = extraout_r2_03;
        }
        AddWidget(pUVar30,*(UIWidget **)(&pUVar31->debug + (int)pUVar36 * 4),pvVar12);
        pUVar36 = (UIPanel *)((int)&pUVar36->klass + 1);
        if ((int)pUVar9 <= (int)pUVar36) break;
        pvVar35 = pUVar30->mWidgets;
        pvVar12 = extraout_r2_04;
      }
    }
    pUVar30->mRebuildAll = true;
    return;
  }
LAB_00056d7c:
  pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_90 = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_a8 = pUVar9;
  pUStack_a4 = pUVar20;
  pUStack_a0 = pUVar30;
  pUStack_9c = pUVar31;
  pUStack_98 = pUVar36;
  ppUStack_94 = &pUStack_7c;
  if (cRam0141c2e4 == '\0') {
    uVar34 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar34;
    uVar34 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar34;
    uVar34 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar34;
    cRam0141c2e4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7d4;
  pvVar35 = pUVar14[4].monitor;
  if (pvVar35 != (void *)0x0) {
    pUVar36 = *(UIPanel **)((int)pvVar35 + 0xc);
    do {
      start = pUVar36;
      pUVar9 = (UIWidget *)puVar2;
      pUVar36 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar35,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar14[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar14[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar14[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_b0,0x11);
          (*(code *)*puStack_ac)(fStack_b0);
          return;
        }
        break;
      }
      pUVar30 = *(UIPanel **)((int)pvVar35 + 8);
      if (pUVar30 == (UIPanel *)0x0) break;
      pUVar36 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr <= pUVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar30->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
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
      pvVar35 = pUVar14[4].monitor;
    } while (pvVar35 != (void *)0x0);
  }
  lVar50 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)lVar50 >> 0x20);
  iVar10 = (int)lVar50;
  fStack_b4 = 4.98889e-40;
  pUVar8 = (UINode *)0x141c2e8;
  auStack_108._56_4_ = pUVar9;
  pUStack_cc = pUVar14;
  pUStack_c8 = pUVar40;
  pUStack_c4 = pUVar30;
  pUStack_c0 = start;
  pUStack_bc = pUVar36;
  pppUStack_b8 = &ppUStack_94;
  if (cRam0141c2e8 == '\0') {
    uVar34 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar34;
    uVar34 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar34;
    uVar34 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar34;
    uVar34 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar34;
    cRam0141c2e8 = '\x01';
  }
  if (iVar17 != 0) {
    if (*(int *)(iVar17 + 0x48) != -1) {
      return;
    }
    start = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar17 + 0xc) != (UnityEngine_Transform *)0x0) {
      start = (UIPanel *)0x0;
      pUVar7 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar17 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar9 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        pUVar40 = (UIPanel *)(auStack_108 + 0x30);
        auStack_108._44_4_ = PTR_DAT_0127ccf8;
        auStack_108._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar50 = CONCAT44(pUVar7,iVar10);
          if (*(int *)(iVar10 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar40,0x12);
          iVar17 = (**(void **)auStack_108._52_4_)(auStack_108._48_4_,pUVar7);
          if (iVar17 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar40;
          lVar50 = CONCAT44(pUVar7,iVar10);
          if (*(int *)(iVar10 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar40,0xc);
          uVar34 = (**(void **)auStack_108._52_4_)(auStack_108._48_4_,pUVar7);
          pUVar8 = (UINode *)func_0x00055ca4(uVar34,*(undefined4 *)auStack_108._44_4_);
          lVar50 = CONCAT44(pUVar7,iVar10);
          if (pUVar8 == (UINode *)0x0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          start = (UIPanel *)pUVar8->changeFlag;
          pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar17 = *(int *)pUVar9;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)pUVar9;
          }
          pvVar35 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
          lVar50 = CONCAT44(pUVar7,iVar10);
          if (pvVar35 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar35,pUVar8,*(void **)auStack_108._40_4_);
          start = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      pUVar9 = (UIWidget *)PTR_DAT_0127c824;
      iVar17 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)pUVar9;
      }
      iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
      lVar50 = CONCAT44(pUVar7,iVar10);
      if (iVar24 != 0) {
        iVar10 = *(int *)(iVar24 + 0xc);
        uVar25 = *(byte *)(iVar17 + 0xad) & 1;
        if (0 < iVar10) {
          pUVar8 = (UINode *)0x0;
          do {
            if ((uVar25 != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pUVar9;
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
            if (iVar17 != 0) {
              pUVar7 = *(UnityEngine_Transform **)(iVar17 + 8);
            }
            lVar50 = CONCAT44(pUVar7,iVar10);
            if (iVar17 == 0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pUVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar50 = CONCAT44(pUVar7,iVar10);
            if ((&pUVar7[1].klass)[(int)pUVar8] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar7[1].klass)[(int)pUVar8] + 0x48) = start;
            pUVar8 = (UINode *)((int)&pUVar8->klass + 1);
            iVar17 = *(int *)pUVar9;
            uVar25 = *(byte *)(iVar17 + 0xad) & 1;
          } while ((int)pUVar8 < iVar10);
        }
        lVar50 = CONCAT44(pUVar7,iVar10);
        bVar5 = uVar25 == 1;
        if (bVar5) {
          uVar25 = *(uint *)(iVar17 + 0x60);
        }
        if (bVar5 && uVar25 == 0) {
          func_0x00e97f1c();
          iVar17 = *(int *)pUVar9;
        }
        pvVar35 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
        if (pvVar35 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar35,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar37 = (float)((ulonglong)lVar50 >> 0x20);
  pUVar36 = (UIPanel *)func_0x00e899f0();
  auStack_108._36_4_ = 4.9971e-40;
  auStack_108._8_4_ = pUVar9;
  auStack_108._16_4_ = pUVar40;
  auStack_108._20_4_ = pUVar8;
  auStack_108._24_4_ = start;
  auStack_108._32_4_ = &pppUStack_b8;
  lVar1 = lVar50;
  if (cRam0141c2ec == '\0') {
    auStack_108._12_4_ = (void *)lVar50;
    auStack_108._28_4_ = fVar37;
    uVar34 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar34;
    uVar34 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar34;
    uVar34 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar34;
    cRam0141c2ec = '\x01';
  }
  auStack_108._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_108._12_4_ = SUB84(lVar1,0);
  pUVar11 = (UIWidget *)0x0;
  pUVar36->mChangedLastFrame = false;
  if ((pUVar36->mClipping != 0) && (pUVar36->mCullTime < pUVar36->mUpdateTime)) {
    pUVar11 = (UIWidget *)0x1;
  }
  if (((pUVar36->widgetsAreStatic == false) || (pUVar36->mWidgetsAdded != false)) ||
     (pUVar18 = (UIWidget *)(uint)pUVar36->mCulled, pUVar11 != pUVar18)) {
    if (pUVar36->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_108,4);
      puVar41 = (undefined1 *)(**(code **)auStack_108._4_4_)(auStack_108._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar41 < 1) {
        pUVar30 = (UIPanel *)&pUVar36->mRemoved;
        pUStack_114 = (UIPanel *)0x0;
      }
      else {
        pUStack_10c = (UIPanel *)&pUVar36->mRemoved;
        pUStack_114 = (UIPanel *)0x0;
        pUVar9 = (UIWidget *)auStack_108;
        fVar37 = 0.0;
        pUStack_110 = pUVar11;
        do {
          lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
          lVar50 = CONCAT44(fVar37,puVar41);
          if (pUVar36->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar9,0x19);
          uVar34 = (**(code **)auStack_108._4_4_)(auStack_108._0_4_,fVar37);
          pUVar11 = (UIWidget *)func_0x00055ca4(uVar34,start->klass);
          lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
          lVar50 = CONCAT44(fVar37,puVar41);
          if (pUVar11 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar11->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
          if (bVar5) {
            lVar50 = CONCAT44(fVar37,puVar41);
            if (pUStack_10c->klass == (void *)0x0) goto LAB_000574a2;
            pUVar11 = (pUVar11->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar9,0x16);
            (**(code **)auStack_108._4_4_)(auStack_108._0_4_,pUVar11);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar11,(void *)0x0);
            if (bVar5) {
              (pUVar11->mDiffPos).z = 1.4013e-45;
              pUStack_114 = (UIPanel *)0x1;
            }
            else {
              (pUVar11->mDiffPos).z = -NAN;
            }
          }
          fVar37 = (float)((int)fVar37 + 1);
        } while ((int)fVar37 < (int)puVar41);
        pUVar11 = pUStack_110;
        pUVar30 = pUStack_10c;
      }
      lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
      start = pUVar30;
      pUStack_110 = pUVar11;
      lVar50 = CONCAT44(fVar37,puVar41);
      if (pUVar30->klass != (void *)0x0) {
        pUStack_10c = pUVar36;
        func_0x00e97d5c(auStack_108,0x14);
        pUVar9 = (UIWidget *)(**(code **)auStack_108._4_4_)(auStack_108._0_4_);
        iVar10 = 0;
        bVar5 = pUVar30->klass == (void *)0x0;
        if (0 < (int)pUVar9) {
          puVar41 = auStack_108;
          do {
            lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
            start = pUVar30;
            pUVar36 = pUVar30;
            lVar50 = CONCAT44(iVar10,puVar41);
            if (bVar5) goto LAB_000574a2;
            pSVar32 = pUStack_10c->mChildren;
            func_0x00e97d5c(puVar41,0x1f);
            pUVar11 = (UIWidget *)(**(code **)auStack_108._4_4_)(auStack_108._0_4_,iVar10);
            lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
            start = (UIPanel *)0x0;
            lVar50 = CONCAT44(iVar10,puVar41);
            if (pSVar32 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar41,0x14,pSVar32);
            (**(code **)auStack_108._4_4_)(auStack_108._0_4_,pUVar11);
            iVar10 = iVar10 + 1;
            bVar5 = pUVar30->klass == (void *)0x0;
          } while (iVar10 < (int)pUVar9);
        }
        lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
        lVar50 = CONCAT44(iVar10,puVar41);
        start = pUVar30;
        if (!bVar5) {
          func_0x00e97d5c(auStack_108,0x17);
          (**(code **)auStack_108._4_4_)(auStack_108._0_4_);
          lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
          pUVar18 = (UIWidget *)(uint)pUStack_10c->mCulled;
          pUVar11 = pUStack_110;
          start = pUStack_114;
          pUVar36 = pUStack_10c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_108._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
    auStack_108._12_4_ = SUB84(lVar1,0);
    if (pUVar18 == (UIWidget *)0x0 && pUVar11 == (UIWidget *)0x1) {
      pUVar36->mCheckVisibility = true;
    }
    else {
      pbStack_118 = &pUVar36->mCheckVisibility;
      uVar25 = (uint)(*pbStack_118 != false) | (uint)start;
      bVar5 = (*pbStack_118 != false) == 0 && ((uint)start & 1) == 0;
      if (bVar5) {
        uVar25 = (uint)pUVar36->mRebuildAll;
      }
      if (bVar5 && uVar25 == 0) goto LAB_0005746a;
    }
    pbStack_118 = &pUVar36->mCheckVisibility;
    if (pUVar36->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_108,4);
      iVar10 = (**(code **)auStack_108._4_4_)(auStack_108._0_4_);
      pUVar9 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar10) {
        pUStack_10c = (UIPanel *)((uint)pUVar11 | (uint)start);
        iVar17 = 0;
        pUStack_114 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_11c = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_110 = pUVar11;
        do {
          lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
          lVar50 = CONCAT44(iVar17,iVar10);
          if (pUVar36->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_108,0x19);
          uVar34 = (**(code **)auStack_108._4_4_)(auStack_108._0_4_,iVar17);
          start = (UIPanel *)func_0x00055ca4(uVar34,pUVar9->klass);
          lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
          lVar50 = CONCAT44(iVar17,iVar10);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_10c & 1) == 0) {
LAB_000573e4:
              pUVar11 = (UIWidget *)0x1;
            }
            else {
              pvVar12 = start->mVerts;
              pvVar35 = method_08;
              if (pvVar12 == (void *)0xffffffff) {
                pvVar12 = (void *)GetChangeFlag(pUVar36,(UINode *)start,method_08);
                start->mVerts = pvVar12;
                pvVar35 = extraout_r2_05;
              }
              if (pUStack_110 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_118 == false) && (pvVar12 != (void *)0x1)) {
                pUVar11 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar36,*(UIWidget **)&start->showInPanelTool,pvVar35);
                pUVar11 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar18 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar18 == pUVar11) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((pUVar11 == (UIWidget *)0x1) ||
               (iVar24 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar24 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)pUVar11,(void *)0x0);
              lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
              iVar24._0_1_ = start->showInPanelTool;
              iVar24._1_1_ = start->generateNormals;
              iVar24._2_1_ = start->depthPass;
              iVar24._3_1_ = start->widgetsAreStatic;
              lVar50 = CONCAT44(iVar17,iVar10);
              if (iVar24 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_108,4);
              pUVar11 = (UIWidget *)(**(code **)auStack_108._4_4_)(auStack_108._0_4_);
              lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
              lVar50 = CONCAT44(iVar17,iVar10);
              if (pUVar36->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar36->mChanged,pUVar11,pUStack_114->klass);
              lVar1 = CONCAT44(auStack_108._28_4_,auStack_108._12_4_);
              if (!bVar5) {
                lVar50 = CONCAT44(iVar17,iVar10);
                if (pUVar36->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar36->mChanged,(UINode *)pUVar11,pUStack_11c->klass);
                pUVar36->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar10);
        pUVar11 = pUStack_110;
      }
LAB_0005746a:
      pUVar36->mCulled = SUB41(pUVar11,0);
      *pbStack_118 = false;
      pUVar36->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  auStack_108._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_108._12_4_ = SUB84(lVar1,0);
  pUVar30 = (UIPanel *)func_0x00e899f0();
  iStack_120 = 0x574a7;
  pUVar8 = (UINode *)0x141c2f0;
  pUStack_13c = pUVar9;
  pUStack_134 = pUVar36;
  pUStack_130 = pUVar11;
  pUStack_12c = start;
  puStack_124 = (undefined4 *)(auStack_108 + 0x20);
  lVar1 = lVar50;
  if (cRam0141c2f0 == '\0') {
    fStack_138 = (float)lVar50;
    fStack_128 = (float)((ulonglong)lVar50 >> 0x20);
    uVar34 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar34;
    uVar34 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar34;
    uVar34 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_128,fStack_138);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar34;
    cRam0141c2f0 = '\x01';
  }
  fStack_128 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_138 = (float)lVar1;
  if (pUVar30->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_144,4);
    iVar10 = (*(code *)*puStack_140)(fStack_144);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    if (0 < iVar10) {
      uVar25 = 0;
      do {
        lVar1 = CONCAT44(fStack_128,fStack_138);
        pUVar11 = (UIWidget *)0x0;
        lVar50 = CONCAT44(uVar25,iVar10);
        if (pUVar30->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_144,0x19);
        uVar34 = (*(code *)*puStack_140)(fStack_144,uVar25);
        pUVar8 = (UINode *)func_0x00055ca4(uVar34,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_128,fStack_138);
        lVar50 = CONCAT44(uVar25,iVar10);
        if (pUVar8 == (UINode *)0x0) goto LAB_00057646;
        pUVar9 = pUVar8->widget;
        iVar17 = UINode::get_visibleFlag(pUVar8,(void *)0x0);
        if (iVar17 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_128,fStack_138);
          if (bVar5) {
            lVar50 = CONCAT44(uVar25,iVar10);
            if (pUVar9 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (pUVar9,pUVar30,&pUVar30->mWorldToLocal,pUVar8->changeFlag == 1,
                               pUVar30->generateNormals,(void *)0x0);
            if (bVar5) {
              pvVar35 = pUVar30->mChanged;
              func_0x00e97d5c(&fStack_144,4,pUVar9);
              pUVar18 = (UIWidget *)(*(code *)*puStack_140)(fStack_144);
              lVar1 = CONCAT44(fStack_128,fStack_138);
              lVar50 = (ulonglong)uVar25 << 0x20;
              if (pvVar35 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar35,pUVar18,*(void **)puVar3);
              pUVar11 = (UIWidget *)0x0;
              if (!bVar5) {
                pvVar35 = pUVar30->mChanged;
                func_0x00e97d5c(&fStack_144,4,pUVar9);
                item = (UINode *)(*(code *)*puStack_140)(fStack_144);
                lVar1 = CONCAT44(fStack_128,fStack_138);
                lVar50 = (ulonglong)uVar25 << 0x20;
                if (pvVar35 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar35,item,*(void **)puVar2);
                pUVar30->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar25 = uVar25 + 1;
        pUVar8->changeFlag = 0;
      } while ((int)uVar25 < iVar10);
    }
    return;
  }
LAB_00057646:
  fStack_128 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_138 = (float)lVar1;
  fVar37 = (float)((ulonglong)lVar50 >> 0x20);
  uVar49 = func_0x00e899f0();
  pUVar23 = (UnityEngine_Object *)((ulonglong)uVar49 >> 0x20);
  pUVar36 = (UIPanel *)uVar49;
  fStack_164 = 5.01613e-40;
  pppuVar38 = &ppuStack_168;
  puVar41 = auStackY_224 + 0x80;
  pvVar35 = extraout_r3;
  pUStack_180 = pUVar9;
  pUStack_178 = pUVar30;
  pUStack_174 = pUVar11;
  pUStack_170 = pUVar8;
  fStack_16c = fVar37;
  ppuStack_168 = &puStack_124;
  if (cRam0141c2f4 == '\0') {
    pvStack_17c = (void *)lVar50;
    uVar34 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar34;
    uVar34 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar34;
    uVar34 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar34;
    uVar34 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar34;
    uVar34 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar34;
    uVar34 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar34;
    uVar34 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar34;
    uVar34 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar34;
    uVar34 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar34;
    uVar34 = func_0x00e8f1d0(0xaf);
    lVar50 = CONCAT44(1,pvStack_17c);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar34;
    pvVar35 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_17c = (void *)lVar50;
  ppvVar19 = pUVar36->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar19 != (void **)0x0) {
    pUVar9 = ppvVar19[3];
    __this_01 = ppvVar19;
    if (0 < (int)pUVar9) {
      do {
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        ppvVar19 = (void **)0x0;
        pUVar11 = (UIWidget *)puVar2;
        item_00 = (UIDrawCall *)puVar3;
        if (__this_01 == (void **)0x0) goto LAB_00057a46;
        pUVar9 = (UIWidget *)((int)&pUVar9[-1].mGeom + 3);
        pUVar18 = BetterList<UIWidget>::get_Item(__this_01,(int)pUVar9,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        pvVar35 = extraout_r3_01;
        if (bVar5) {
          ppvVar19 = (void **)0x0;
          if (pUVar36->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar36->mWidgets,(int)pUVar9,*(void **)puVar2);
          pvVar35 = extraout_r3_02;
        }
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        ppvVar19 = pUVar36->mWidgets;
        __this_01 = ppvVar19;
      } while (0 < (int)pUVar9);
      if (ppvVar19 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item_00 = ppvVar19[3];
    if (0 < (int)item_00) {
      pUVar11 = (UIWidget *)&pvStack_188;
      pUVar30 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar19 != (void **)0x0) {
          pUVar9 = ppvVar19[2];
        }
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        if (ppvVar19 == (void **)0x0 || pUVar9 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar9->m_UnityRuntimeReferenceData).cachedPtr <= pUVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar19 = &pUVar9->klass + (int)pUVar30;
        pUVar9 = ppvVar19[4];
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        if (pUVar9 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar10 = UIWidget::get_visibleFlag(pUVar9,(void *)0x0);
        pvVar35 = extraout_r3_03;
        if (iVar10 == 1) {
          func_0x00e97d5c(pUVar11,4,pUVar9);
          pUVar20 = (UnityEngine_Object *)(*(code *)*puStack_184)(pvStack_188);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,pUVar20,pUVar23,(void *)0x0);
          pvVar35 = extraout_r3_04;
          if (bVar5) {
            pUVar7 = UIWidget::get_cachedTransform(pUVar9,(void *)0x0);
            pUVar8 = GetNode(pUVar36,pUVar7,method_09);
            if (pUVar8 == (UINode *)0x0) {
              pUVar14 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar9,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar9 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar14,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar13 = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar9,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar13,(UnityEngine_Object *)pUVar36,(void *)0x0);
              pvVar35 = extraout_r3_05;
            }
            else {
              if (pUVar36->generateNormals == false) {
                pvVar35 = (void *)0x0;
                pvVar12 = (void *)0x0;
              }
              else {
                pvVar35 = pUVar36->mNorms;
                pvVar12 = pUVar36->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar9,pUVar36->mVerts,pUVar36->mUvs,pUVar36->mCols,pvVar35,pvVar12,
                         (void *)0x0);
              pvVar35 = extraout_r3_06;
            }
          }
        }
        pUVar30 = (UIPanel *)((int)&pUVar30->klass + 1);
        if ((int)item_00 <= (int)pUVar30) break;
        ppvVar19 = pUVar36->mWidgets;
      }
    }
    lVar50 = CONCAT44(pUVar9,pvStack_17c);
    ppvVar19 = (void **)0x0;
    if (pUVar36->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar36->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar36,(UnityEngine_Material *)pUVar23,false,pvVar35);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        if (bVar5) {
          ppvVar19 = (void **)0x0;
          if (pUVar36->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar36->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          lVar50 = CONCAT44(pUVar9,pvStack_17c);
          ppvVar19 = (void **)(uint)bVar5;
          if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
          item_00 = (UIDrawCall *)
                    UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)item_00,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item_00,(void *)0x0);
        }
      }
      else {
        item_00 = GetDrawCall(pUVar36,(UnityEngine_Material *)pUVar23,true,pvVar35);
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        bVar5 = false;
        ppvVar19 = (void **)0x0;
        if ((pUVar36->depthPass != false) &&
           (ppvVar19 = (void **)pUVar36->mClipping, ppvVar19 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar11 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar5,(void *)0x0);
        if (pUVar36->generateNormals == false) {
          pvVar12 = (void *)0x0;
          pvVar35 = (void *)0x0;
        }
        else {
          pvVar35 = pUVar36->mNorms;
          pvVar12 = pUVar36->mTans;
        }
        UIDrawCall::Set(item_00,pUVar36->mVerts,pvVar35,pvVar12,pUVar36->mUvs,pUVar36->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar50 = CONCAT44(pUVar9,pvStack_17c);
      ppvVar19 = (void **)0x0;
      if (pUVar36->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar36->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar50 = CONCAT44(pUVar9,pvStack_17c);
        ppvVar19 = (void **)0x0;
        pUVar11 = (UIWidget *)puVar2;
        if (pUVar36->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar36->mNorms,*(void **)puVar2);
          lVar50 = CONCAT44(pUVar9,pvStack_17c);
          ppvVar19 = (void **)0x0;
          if (pUVar36->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar36->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar50 = CONCAT44(pUVar9,pvStack_17c);
            ppvVar19 = (void **)0x0;
            if (pUVar36->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar36->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar50 = CONCAT44(pUVar9,pvStack_17c);
              ppvVar19 = (void **)0x0;
              if (pUVar36->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar36->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar7 = (UnityEngine_Transform *)((ulonglong)lVar50 >> 0x20);
  pvStack_17c = (void *)lVar50;
  uVar34 = 0x57a4b;
  pUVar36 = (UIPanel *)func_0x00e899f0(ppvVar19);
  do {
    pvVar35 = (void *)uVar49;
    *(undefined4 *)(puVar41 + -4) = uVar34;
    *(undefined4 ****)(puVar41 + -8) = pppuVar38;
    *(UnityEngine_Transform **)(puVar41 + -0xc) = pUVar7;
    *(UIDrawCall **)(puVar41 + -0x10) = item_00;
    *(UIWidget **)(puVar41 + -0x14) = pUVar11;
    *(undefined8 *)(puVar41 + -0x1c) = uVar49;
    if (cRam0141c2f8 == '\0') {
      uVar34 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar34;
      uVar34 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar34;
      uVar34 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar34;
      uVar34 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar34;
      uVar34 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar34;
      uVar34 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar34;
      uVar34 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar34;
      uVar34 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar34;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar36->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar36,method_01);
    UpdateTransforms(pUVar36,method_02);
    pUVar31 = (UICamera *)pUVar36->mLayer;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar36,(void *)0x0);
    if (pUVar14 != (UnityEngine_GameObject *)0x0) {
      pUVar21 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pvVar12 = extraout_r1_01;
      if (pUVar31 == pUVar21) {
LAB_00057c7c:
        UpdateWidgets(pUVar36,pvVar12);
        pvVar12 = extraout_r1_06;
        pvVar15 = extraout_r2_08;
        if (pUVar36->mDepthChanged != false) {
          pUVar36->mDepthChanged = false;
          pUVar31 = pUVar36->mWidgets;
          pvVar35 = *(void **)PTR_DAT_0127cd08;
          pUVar7 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar7,(void *)0x0,pvVar35,*(void **)PTR_DAT_0127ca54);
          if (pUVar31 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar31,pUVar7,*(void **)PTR_DAT_0127c9f4);
          pvVar12 = extraout_r1_07;
          pvVar15 = extraout_r2_09;
        }
        pvVar22 = pUVar36->mChanged;
        if (pvVar22 != (void *)0x0) {
          pUVar31 = *(UICamera **)((int)pvVar22 + 0xc);
          if (0 < (int)pUVar31) {
            pUVar7 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar22 != (void *)0x0) {
                pUVar11 = *(UIWidget **)((int)pvVar22 + 8);
              }
              if (pvVar22 == (void *)0x0 || pUVar11 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r2_10;
              }
              Fill(pUVar36,(UnityEngine_Material *)(&pUVar11->mMat)[(int)pUVar7],pvVar15);
              pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
              pvVar12 = extraout_r1_08;
              if ((int)pUVar31 <= (int)pUVar7) break;
              pvVar22 = pUVar36->mChanged;
              pvVar15 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar36,pvVar12);
          if (pUVar36->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar36->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar36->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar36,(void *)0x0);
        if (pUVar14 != (UnityEngine_GameObject *)0x0) {
          iVar10 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          pUVar36->mLayer = iVar10;
          pvVar15 = *(void **)PTR_DAT_0127c7fc;
          pvVar12 = extraout_r2_06;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            pvVar15 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_07;
          }
          pUVar31 = UICamera::FindCameraForLayer(pvVar15,iVar10,pvVar12);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar31,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar31 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar16 = UICamera::get_cachedCamera(pUVar31,method_03);
            pvVar12 = extraout_r1_02;
          }
          else {
            pUVar31 = (UICamera *)pUVar36->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar16 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar31,(void *)0x0);
            pvVar12 = extraout_r1_03;
          }
          if (pUVar36 != (UIPanel *)0x0) {
            pUVar36->mCam = pUVar16;
            pUVar31 = (UICamera *)get_cachedTransform(pUVar36,pvVar12);
            pUVar7 = (UnityEngine_Transform *)pUVar36->mLayer;
            pvVar15 = *(void **)PTR_DAT_0127c824;
            pvVar12 = extraout_r3_07;
            if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0))
            {
              pvVar15 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r3_08;
            }
            SetChildLayer(pvVar15,(UnityEngine_Transform *)pUVar31,(int)pUVar7,pvVar12);
            pvVar12 = get_drawCalls(pUVar36,method_04);
            if (pvVar12 != (void *)0x0) {
              pvVar35 = *(void **)((int)pvVar12 + 0xc);
              pvVar12 = extraout_r1_04;
              if (0 < (int)pvVar35) {
                pUVar7 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar12 = pUVar36->mDrawCalls;
                  if (pvVar12 != (void *)0x0) {
                    pUVar31 = *(UICamera **)((int)pvVar12 + 8);
                  }
                  if (pvVar12 == (void *)0x0 || pUVar31 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar31->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar31->debug + (int)pUVar7 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar14 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar31->debug + (int)pUVar7 * 4),(void *)0x0),
                     pUVar14 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar14,pUVar36->mLayer,(void *)0x0);
                  pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                  pvVar12 = extraout_r1_05;
                } while ((int)pUVar7 < (int)pvVar35);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar41 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar41 + -0x24) = puVar41 + -8;
    *(UnityEngine_Transform **)(puVar41 + -0x28) = pUVar7;
    *(UICamera **)(puVar41 + -0x2c) = pUVar31;
    *(UIWidget **)(puVar41 + -0x30) = pUVar11;
    *(UIPanel **)(puVar41 + -0x34) = pUVar30;
    *(UIPanel **)(puVar41 + -0x38) = pUVar36;
    *(void **)(puVar41 + -0x3c) = pvVar35;
    pUVar27 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar34 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar34;
      uVar34 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar34;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar40 = pUVar36;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      pUVar7 = (UnityEngine_Transform *)0x0;
      do {
        iVar10 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar10 <= (int)pUVar7) {
          return;
        }
        pUVar27 = UnityEngine.Transform::GetChild(__this_02,(int)pUVar7,(void *)0x0);
        pUVar40 = (UIPanel *)puVar2;
        pUVar30 = (UIPanel *)puVar3;
        if (pUVar27 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar27,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar27,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar14,value,(void *)0x0);
          pvVar12 = *(void **)puVar3;
          pvVar35 = extraout_r3_09;
          if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
            pvVar12 = (void *)func_0x00e97f1c();
            pvVar35 = extraout_r3_10;
          }
          SetChildLayer(pvVar12,pUVar27,value,pvVar35);
        }
        pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
      } while( true );
    }
    pUVar36 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar41 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar41 + -0x44) = puVar41 + -0x24;
    *(UnityEngine_Transform **)(puVar41 + -0x48) = pUVar7;
    *(UnityEngine_Transform **)(puVar41 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar41 + -0x50) = pUVar27;
    *(UIPanel **)(puVar41 + -0x54) = pUVar40;
    *(int *)(puVar41 + -0x58) = value;
    iVar10 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar35 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar35 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar35;
      cRam0141c2fc = '\x01';
    }
    pvVar35 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar36,pvVar35);
    pUVar27 = __this_02;
    if (pvVar35 == (void *)0x0) {
LAB_00057ecc:
      pvVar12 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar41 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar41 + -0x60) = puVar41 + -0x44;
      *(UnityEngine_Transform **)(puVar41 + -100) = pUVar7;
      *(UnityEngine_Transform **)(puVar41 + -0x68) = pUVar27;
      *(int *)(puVar41 + -0x6c) = iVar10;
      *(void **)(puVar41 + -0x70) = pvVar35;
      *(UIPanel **)(puVar41 + -0x74) = pUVar36;
      puVar28 = (undefined8 *)((uint)(puVar41 + -0x8c) & 0xfffffff0);
      *puVar28 = unaff_d8;
      puVar28[1] = unaff_d9;
      puVar28[2] = unaff_d10;
      *(undefined4 *)((int)puVar28 - 4) = 0;
      *(undefined4 *)((int)puVar28 - 0xc) = 0;
      *(undefined4 *)((int)puVar28 - 0x14) = 0;
      *(undefined4 *)((int)puVar28 - 0x1c) = 0;
      *(undefined4 *)(puVar28 + -1) = 0;
      *(undefined4 *)(puVar28 + -2) = 0;
      *(undefined4 *)(puVar28 + -3) = 0;
      *(undefined4 *)(puVar28 + -4) = 0;
      uVar34 = *(undefined4 *)(extraout_r1_09 + 0x28);
      uVar6 = *(undefined4 *)(extraout_r1_09 + 0x2c);
      UVar45.y = extraout_s1;
      UVar45.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar45,x_01,y,puVar28 + -1);
      UVar46.y = extraout_s1_00;
      UVar46.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar46,x_02,y_00,puVar28 + -2);
      uVar47 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar34),
                               0x3f0000003f000000,2,0x20);
      uVar48 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      UVar45 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_09 + 0x20)),uVar47
                              ,2,0x20);
      uVar49 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_09 + 0x24)),uVar48,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar45,(float)uVar49,(float)((ulonglong)uVar49 >> 0x20),puVar28 + -3);
      UVar45 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar47,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_09 + 0x20))
                              ,2);
      uVar49 = FloatVectorAdd(uVar48,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_09 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar45,(float)uVar49,(float)((ulonglong)uVar49 >> 0x20),puVar28 + -4);
      if (*(int *)(extraout_r1_09 + 0x1c) == 3) {
        UVar45 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar28 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2);
        uVar34 = *(undefined4 *)(extraout_r1_09 + 0x34);
        uVar49 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar28 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2,
                                0x20);
        fVar39 = (float)uVar49;
        fVar42 = (float)((ulonglong)uVar49 >> 0x20);
        fVar26 = UVar45.x;
        *(float *)(puVar28 + -3) = fVar26;
        *(float *)(puVar28 + -4) = fVar39;
        UVar46 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar28 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar34),2);
        uVar49 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar28 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar34),2,0x20);
        fVar33 = (float)uVar49;
        fVar44 = (float)((ulonglong)uVar49 >> 0x20);
        fVar29 = UVar46.x;
        *(float *)((int)puVar28 - 0x14) = fVar29;
        *(float *)((int)puVar28 - 0x1c) = fVar33;
        fVar37 = fVar39;
        fVar43 = fVar33;
      }
      else {
        fVar39 = *(float *)(puVar28 + -4);
        fVar33 = *(float *)((int)puVar28 - 0x1c);
        fVar26 = *(float *)(puVar28 + -3);
        fVar29 = *(float *)((int)puVar28 - 0x14);
        fVar37 = extraout_s0_01;
        fVar42 = extraout_s1_03;
        fVar43 = extraout_s2;
        fVar44 = extraout_s3_01;
        UVar45 = extraout_d2;
        UVar46 = extraout_d3;
      }
      uVar34 = *(undefined4 *)((int)puVar28 - 0xc);
      *(undefined4 *)(puVar28 + -10) = *(undefined4 *)(puVar28 + -2);
      *(undefined4 *)((int)puVar28 - 0x4c) = uVar34;
      *(float *)(puVar28 + -9) = fVar26;
      *(float *)((int)puVar28 - 0x44) = fVar29;
      *(float *)(puVar28 + -8) = fVar39;
      *(float *)((int)puVar28 - 0x3c) = fVar33;
      *(undefined4 *)(puVar28 + -7) = 0;
      minRect.y = fVar42;
      minRect.x = fVar37;
      maxRect.y = fVar44;
      maxRect.x = fVar43;
      UVar45 = NGUIMath::ConstrainRect(puVar28 + -5,minRect,maxRect,UVar45,UVar46,(void *)0x0);
      *(undefined4 *)(puVar28 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar12,UVar45,(void *)0x0);
      return;
    }
    pUVar7 = *(UnityEngine_Transform **)((int)pvVar35 + 0xc);
    if (0 < (int)pUVar7) {
      iVar10 = (int)pvVar35 + 0x10;
      pUVar27 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar35 + 0xc) <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar9 = *(UIWidget **)(iVar10 + (int)pUVar27 * 4);
        if (pUVar9 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar9,(void *)0x0);
        pUVar27 = (UnityEngine_Transform *)((int)&pUVar27->klass + 1);
      } while ((int)pUVar27 < (int)pUVar7);
    }
    uVar49 = *(undefined8 *)(puVar41 + -0x58);
    pUVar11 = *(UIWidget **)(puVar41 + -0x50);
    item_00 = *(UIDrawCall **)(puVar41 + -0x4c);
    pUVar7 = *(UnityEngine_Transform **)(puVar41 + -0x48);
    pppuVar38 = *(undefined4 ****)(puVar41 + -0x44);
    uVar34 = *(undefined4 *)(puVar41 + -0x40);
    puVar41 = puVar41 + -0x3c;
  } while( true );
}
