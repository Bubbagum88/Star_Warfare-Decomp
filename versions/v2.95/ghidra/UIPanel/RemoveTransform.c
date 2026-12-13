// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__RemoveTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x52640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  UINode *pUVar9;
  UIWidget *pUVar10;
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
  UIPanel *pUVar19;
  UINode *item;
  void **ppvVar20;
  void **__this_01;
  UnityEngine_Object *pUVar21;
  float extraout_r0;
  UICamera *pUVar22;
  void *pvVar23;
  UnityEngine_GUILayer *x_00;
  UnityEngine_Object *pUVar24;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  int iVar25;
  uint uVar26;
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
  float fVar27;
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
  UnityEngine_Transform *pUVar28;
  undefined8 *puVar29;
  float fVar30;
  UIPanel *pUVar31;
  UICamera *pUVar32;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar33;
  UIDrawCall *item_00;
  float fVar34;
  undefined4 uVar35;
  void *pvVar36;
  UIPanel *pUVar37;
  float fVar38;
  undefined4 ***pppuVar39;
  undefined4 *unaff_r8;
  float fVar40;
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
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  longlong lVar50;
  undefined1 auStackY_240 [128];
  void *pvStack_1a4;
  undefined4 *puStack_1a0;
  UIWidget *pUStack_19c;
  void *pvStack_198;
  UIPanel *pUStack_194;
  UIWidget *pUStack_190;
  UINode *pUStack_18c;
  float fStack_188;
  undefined4 **ppuStack_184;
  float fStack_180;
  float fStack_160;
  undefined4 *puStack_15c;
  UIWidget *pUStack_158;
  float fStack_154;
  UIPanel *pUStack_150;
  UIWidget *pUStack_14c;
  UIPanel *pUStack_148;
  float fStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  UIGeometry *pUStack_138;
  bool *pbStack_134;
  UIPanel *pUStack_130;
  UIWidget *pUStack_12c;
  UIPanel *pUStack_128;
  undefined1 auStack_124 [60];
  UnityEngine_GameObject *pUStack_e8;
  UIPanel *pUStack_e4;
  UIPanel *pUStack_e0;
  UIPanel *pUStack_dc;
  UIPanel *pUStack_d8;
  UnityEngine_Transform ***pppUStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 *puStack_c8;
  UIWidget *pUStack_c4;
  UnityEngine_Object *pUStack_c0;
  UIPanel *pUStack_bc;
  UICamera *pUStack_b8;
  UIPanel *pUStack_b4;
  UnityEngine_Transform **ppUStack_b0;
  code *pcStack_ac;
  UIWidget *pUStack_a8;
  UnityEngine_Component *pUStack_a4;
  UICamera *pUStack_a0;
  UIPanel *pUStack_9c;
  UnityEngine_Transform *pUStack_98;
  code *pcStack_94;
  void *pvStack_90;
  UIPanel *pUStack_8c;
  UnityEngine_GameObject ***pppUStack_88;
  undefined4 uStack_84;
  UnityEngine_GameObject **ppUStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 *puStack_58;
  UIWidget *pUStack_54;
  UIPanel *pUStack_50;
  undefined4 uStack_4c;
  UnityEngine_GameObject *pUStack_48;
  UnityEngine_Transform *pUStack_44;
  float fStack_3c;
  undefined4 *puStack_38;
  UnityEngine_GameObject UStack_24;
  
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  while (__this->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&UStack_24.m_UnityRuntimeReferenceData,0x12);
    iVar6 = (**(code **)UStack_24.m_UnityRuntimeReferenceData.cachedPtr)
                      (UStack_24.m_UnityRuntimeReferenceData.instanceID,t);
    if (iVar6 != 1) {
      return;
    }
    if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) break;
    func_0x00e97d5c(&UStack_24.m_UnityRuntimeReferenceData,0x14);
    (**(code **)UStack_24.m_UnityRuntimeReferenceData.cachedPtr)
              (UStack_24.m_UnityRuntimeReferenceData.instanceID,t);
    if (t == (UnityEngine_Transform *)0x0) break;
    t = UnityEngine.Transform::get_parent(t,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      return;
    }
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)__this->mTrans,
                       (void *)0x0);
    if (bVar5) {
      return;
    }
    if (t == (UnityEngine_Transform *)0x0) break;
    iVar6 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
    if (1 < iVar6) {
      return;
    }
  }
  uVar48 = func_0x00e899f0();
  pUVar11 = (UIWidget *)((ulonglong)uVar48 >> 0x20);
  pUVar19 = (UIPanel *)uVar48;
  UStack_24.monitor = (void *)0x566cb;
  uVar35 = 0x141c2d4;
  UStack_24.klass = (void *)((int)register0x00000054 + -8);
  if (cRam0141c2d4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e864(0x800000ef);
    *(undefined4 *)PTR_DAT_0127c9e0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000f0);
    *(undefined4 *)PTR_DAT_0127c9c0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar7;
    uVar7 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar7;
    uVar7 = func_0x00e8f1d0(0xab);
    *(undefined4 *)PTR_DAT_0127cd6c = uVar7;
    uVar7 = func_0x00e8f1d0(0xac);
    cRam0141c2d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd70 = uVar7;
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar5) {
    return;
  }
  if (pUVar11 != (UIWidget *)0x0) {
    pUVar8 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
    pUVar9 = AddTransform(pUVar19,pUVar8,method_05);
    if (pUVar9 == (UINode *)0x0) {
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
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
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        func_0x00e899f0(0,0,0,0);
        fStack_3c = 7.498257e-39;
        pUStack_48 = pUVar14;
        pUStack_44 = t;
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
      func_0x00e97d5c(&puStack_38,3);
      uVar35 = (*(code *)*unaff_r8)(puStack_38);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(2,uVar35,pUVar14);
      return;
    }
    pUVar9->widget = pUVar11;
    UIWidget::set_visibleFlag(pUVar11,1,(void *)0x0);
    if (pUVar19->mWidgets != (void *)0x0) {
      bVar5 = BetterList<UIWidget>::Contains(pUVar19->mWidgets,pUVar11,*(void **)PTR_DAT_0127c9e0);
      if (bVar5) {
        return;
      }
      if (pUVar19->mWidgets != (void *)0x0) {
        BetterList<UINode>::Add(pUVar19->mWidgets,(UINode *)pUVar11,*(void **)PTR_DAT_0127c9c0);
        pvVar36 = pUVar19->mChanged;
        func_0x00e97d5c(&fStack_3c,4,pUVar11);
        pUVar10 = (UIWidget *)(*(code *)*puStack_38)(fStack_3c);
        uVar35 = 0;
        if (pvVar36 != (void *)0x0) {
          bVar5 = BetterList<UIWidget>::Contains(pvVar36,pUVar10,*(void **)PTR_DAT_0127c9dc);
          if (bVar5) {
LAB_0005687a:
            pUVar19->mDepthChanged = true;
            pUVar19->mWidgetsAdded = true;
            return;
          }
          pvVar36 = pUVar19->mChanged;
          func_0x00e97d5c(&fStack_3c,4,pUVar11);
          pUVar9 = (UINode *)(*(code *)*puStack_38)(fStack_3c);
          uVar35 = 0;
          if (pvVar36 != (void *)0x0) {
            BetterList<UINode>::Add(pvVar36,pUVar9,*(void **)PTR_DAT_0127c9bc);
            pUVar19->mChangedLastFrame = true;
            goto LAB_0005687a;
          }
        }
      }
    }
  }
  uVar49 = func_0x00e899f0();
  pUVar10 = (UIWidget *)((ulonglong)uVar49 >> 0x20);
  pUVar31 = (UIPanel *)uVar49;
  pUStack_44 = (UnityEngine_Transform *)0x56933;
  pUVar37 = (UIPanel *)0x141c2d8;
  uStack_4c = uVar35;
  pUStack_48 = &UStack_24;
  if (cRam0141c2d8 == '\0') {
    pUStack_54 = pUVar11;
    pUStack_50 = pUVar19;
    uVar35 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar35;
    uVar35 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar35;
    uVar35 = func_0x00e8e864(0x800000f1);
    uVar48 = CONCAT44(pUStack_54,pUStack_50);
    *(undefined4 *)PTR_DAT_0127c9ec = uVar35;
    cRam0141c2d8 = '\x01';
  }
  pUStack_54 = (UIWidget *)((ulonglong)uVar48 >> 0x20);
  pUStack_50 = (UIPanel *)uVar48;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar5) {
    return;
  }
  if (pUVar10 == (UIWidget *)0x0) goto LAB_00056a58;
  pUVar8 = UIWidget::get_cachedTransform(pUVar10,(void *)0x0);
  pUVar9 = GetNode(pUVar31,pUVar8,method_06);
  if (pUVar9 == (UINode *)0x0) {
LAB_00056a3c:
    if (pUVar31->mWidgets != (void *)0x0) {
      BetterList<UIDrawCall>::Remove
                (pUVar31->mWidgets,(UIDrawCall *)pUVar10,*(void **)PTR_DAT_0127c9ec);
      return;
    }
  }
  else {
    iVar6 = UINode::get_visibleFlag(pUVar9,(void *)0x0);
    if (iVar6 != 1) {
LAB_00056a2c:
      pUVar8 = UIWidget::get_cachedTransform(pUVar10,(void *)0x0);
      RemoveTransform(pUVar31,pUVar8,method_07);
      goto LAB_00056a3c;
    }
    pUVar37 = pUVar31->mChanged;
    func_0x00e97d5c(&fStack_5c,4,pUVar10);
    pUVar11 = (UIWidget *)(*(code *)*puStack_58)(fStack_5c);
    if (pUVar37 != (UIPanel *)0x0) {
      bVar5 = BetterList<UIWidget>::Contains(pUVar37,pUVar11,*(void **)PTR_DAT_0127c9dc);
      if (!bVar5) {
        pUVar37 = pUVar31->mChanged;
        func_0x00e97d5c(&fStack_5c,4,pUVar10);
        pUVar9 = (UINode *)(*(code *)*puStack_58)(fStack_5c);
        if (pUVar37 == (UIPanel *)0x0) goto LAB_00056a58;
        BetterList<UINode>::Add(pUVar37,pUVar9,*(void **)PTR_DAT_0127c9bc);
        pUVar31->mChangedLastFrame = true;
      }
      goto LAB_00056a2c;
    }
  }
LAB_00056a58:
  uVar48 = func_0x00e899f0();
  pUVar21 = (UnityEngine_Object *)((ulonglong)uVar48 >> 0x20);
  pUVar19 = (UIPanel *)uVar48;
  uStack_60 = 0x56a5d;
  pvVar36 = (void *)0x141c2dc;
  pUVar24 = pUVar21;
  ppUStack_64 = &pUStack_48;
  if (cRam0141c2dc == '\0') {
    pUVar31 = (UIPanel *)0x1;
    uVar35 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar35;
    uVar35 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar35;
    uVar35 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar35;
    uVar35 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar35;
    uVar35 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar35;
    uVar35 = func_0x00e8f1d0(0xae);
    pUVar24 = (UnityEngine_Object *)PTR_DAT_0127cd78;
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar35;
  }
  pvVar12 = get_drawCalls(pUVar19,pUVar24);
  pUVar11 = extraout_r2;
  if (pvVar12 != (void *)0x0) {
    pUVar31 = *(UIPanel **)((int)pvVar12 + 0xc);
    if (0 < (int)pUVar31) {
      pvVar36 = (void *)0x0;
      pvVar12 = extraout_r1;
      do {
        pvVar12 = get_drawCalls(pUVar19,pvVar12);
        if (pvVar12 != (void *)0x0) {
          pUVar37 = *(UIPanel **)((int)pvVar12 + 8);
        }
        if (pvVar12 == (void *)0x0 || pUVar37 == (UIPanel *)0x0) goto LAB_00056c4e;
        if ((pUVar37->m_UnityRuntimeReferenceData).cachedPtr <= pvVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar37 = *(UIPanel **)(&pUVar37->showInPanelTool + (int)pvVar36 * 4);
        if (pUVar37 == (UIPanel *)0x0) goto LAB_00056c4e;
        x = UIDrawCall::get_material((UIDrawCall *)pUVar37,(void *)0x0);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,pUVar21,(void *)0x0);
        if (bVar5) {
          return;
        }
        pvVar36 = (void *)((int)pvVar36 + 1);
        pvVar12 = extraout_r1_00;
      } while ((int)pvVar36 < (int)pUVar31);
    }
    if (extraout_r2 != (UIWidget *)0x1) {
      return;
    }
    if (pUVar21 != (UnityEngine_Object *)0x0) {
      pvVar36 = (void *)0x0;
      pSVar13 = UnityEngine.Object::get_name(pUVar21,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar11 = (UIWidget *)
                System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar13,
                           *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
      pUVar37 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor
                ((UnityEngine_GameObject *)pUVar37,(System_String *)pUVar11,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar37,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar19,(void *)0x0);
      if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
         (iVar6 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0), pUVar37 != (UIPanel *)0x0)
         ) {
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar37,iVar6,(void *)0x0);
        pUVar37 = (UIPanel *)
                  UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            ((UnityEngine_GameObject *)pUVar37,*(void **)PTR_DAT_0127cb1c);
        if (pUVar37 != (UIPanel *)0x0) {
          UIDrawCall::set_material
                    ((UIDrawCall *)pUVar37,(UnityEngine_Material *)pUVar21,(void *)0x0);
          if (pUVar19->mDrawCalls != (void *)0x0) {
            BetterList<UINode>::Add
                      (pUVar19->mDrawCalls,(UINode *)pUVar37,*(void **)PTR_DAT_0127c9c4);
            return;
          }
        }
      }
    }
  }
LAB_00056c4e:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_84 = 0x56c53;
  pUVar32 = (UICamera *)0x141c2e0;
  pvStack_90 = pvVar36;
  pUStack_8c = pUVar31;
  pppUStack_88 = &ppUStack_64;
  if (cRam0141c2e0 == '\0') {
    uVar35 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar35;
    uVar35 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar35;
    cRam0141c2e0 = '\x01';
  }
  pUVar14 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pUVar14 != (UnityEngine_GameObject *)0x0) {
    pvVar12 = (void *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
    __this_00[6].monitor = pvVar12;
    pvVar15 = *(void **)PTR_DAT_0127c7fc;
    pvVar36 = extraout_r2_00;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar36 = extraout_r2_01;
    }
    pUVar32 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar12,pvVar36);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar32 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar16 = UICamera::get_cachedCamera(pUVar32,method_00);
    }
    else {
      pUVar32 = __this_00[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar16 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar32,(void *)0x0);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[6].klass = pUVar16;
      return;
    }
  }
LAB_00056d24:
  pUVar31 = (UIPanel *)func_0x00e899f0();
  pcStack_94 = OnEnable + 1;
  pvVar36 = pUVar31->mWidgets;
  pUStack_a8 = pUVar11;
  pUStack_a4 = __this_00;
  pUStack_a0 = pUVar32;
  pUStack_9c = pUVar37;
  pUStack_98 = (UnityEngine_Transform *)&pppUStack_88;
  if (pvVar36 != (void *)0x0) {
    pUVar11 = *(UIWidget **)((int)pvVar36 + 0xc);
    if (0 < (int)pUVar11) {
      pUVar37 = (UIPanel *)0x0;
      pvVar12 = extraout_r2_02;
      while( true ) {
        if (pvVar36 != (void *)0x0) {
          pUVar32 = *(UICamera **)((int)pvVar36 + 8);
        }
        if (pvVar36 == (void *)0x0 || pUVar32 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar32->m_UnityRuntimeReferenceData).cachedPtr <= pUVar37) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = extraout_r2_03;
        }
        AddWidget(pUVar31,*(UIWidget **)(&pUVar32->debug + (int)pUVar37 * 4),pvVar12);
        pUVar37 = (UIPanel *)((int)&pUVar37->klass + 1);
        if ((int)pUVar11 <= (int)pUVar37) break;
        pvVar36 = pUVar31->mWidgets;
        pvVar12 = extraout_r2_04;
      }
    }
    pUVar31->mRebuildAll = true;
    return;
  }
LAB_00056d7c:
  pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_ac = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_c4 = pUVar11;
  pUStack_c0 = pUVar21;
  pUStack_bc = pUVar31;
  pUStack_b8 = pUVar32;
  pUStack_b4 = pUVar37;
  ppUStack_b0 = &pUStack_98;
  if (cRam0141c2e4 == '\0') {
    uVar35 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar35;
    uVar35 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar35;
    uVar35 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar35;
    cRam0141c2e4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7d4;
  pvVar36 = pUVar14[4].monitor;
  if (pvVar36 != (void *)0x0) {
    pUVar37 = *(UIPanel **)((int)pvVar36 + 0xc);
    do {
      start = pUVar37;
      pUVar11 = (UIWidget *)puVar2;
      pUVar37 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar36,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar14[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar14[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar14[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_cc,0x11);
          (*(code *)*puStack_c8)(fStack_cc);
          return;
        }
        break;
      }
      pUVar31 = *(UIPanel **)((int)pvVar36 + 8);
      if (pUVar31 == (UIPanel *)0x0) break;
      pUVar37 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar31->m_UnityRuntimeReferenceData).cachedPtr <= pUVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar31->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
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
      pvVar36 = pUVar14[4].monitor;
    } while (pvVar36 != (void *)0x0);
  }
  lVar50 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)lVar50 >> 0x20);
  iVar6 = (int)lVar50;
  fStack_d0 = 4.98889e-40;
  pUVar9 = (UINode *)0x141c2e8;
  auStack_124._56_4_ = pUVar11;
  pUStack_e8 = pUVar14;
  pUStack_e4 = pUVar19;
  pUStack_e0 = pUVar31;
  pUStack_dc = start;
  pUStack_d8 = pUVar37;
  pppUStack_d4 = &ppUStack_b0;
  if (cRam0141c2e8 == '\0') {
    uVar35 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar35;
    uVar35 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar35;
    uVar35 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar35;
    uVar35 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar35;
    cRam0141c2e8 = '\x01';
  }
  if (iVar17 != 0) {
    if (*(int *)(iVar17 + 0x48) != -1) {
      return;
    }
    start = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar17 + 0xc) != (UnityEngine_Transform *)0x0) {
      start = (UIPanel *)0x0;
      pUVar8 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar17 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar11 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        pUVar19 = (UIPanel *)(auStack_124 + 0x30);
        auStack_124._44_4_ = PTR_DAT_0127ccf8;
        auStack_124._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar50 = CONCAT44(pUVar8,iVar6);
          if (*(int *)(iVar6 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar19,0x12);
          iVar17 = (**(void **)auStack_124._52_4_)(auStack_124._48_4_,pUVar8);
          if (iVar17 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar19;
          lVar50 = CONCAT44(pUVar8,iVar6);
          if (*(int *)(iVar6 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar19,0xc);
          uVar35 = (**(void **)auStack_124._52_4_)(auStack_124._48_4_,pUVar8);
          pUVar9 = (UINode *)func_0x00055ca4(uVar35,*(undefined4 *)auStack_124._44_4_);
          lVar50 = CONCAT44(pUVar8,iVar6);
          if (pUVar9 == (UINode *)0x0 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          start = (UIPanel *)pUVar9->changeFlag;
          pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar17 = *(int *)pUVar11;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)pUVar11;
          }
          pvVar36 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
          lVar50 = CONCAT44(pUVar8,iVar6);
          if (pvVar36 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar36,pUVar9,*(void **)auStack_124._40_4_);
          start = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      pUVar11 = (UIWidget *)PTR_DAT_0127c824;
      iVar17 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)pUVar11;
      }
      iVar25 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
      lVar50 = CONCAT44(pUVar8,iVar6);
      if (iVar25 != 0) {
        iVar6 = *(int *)(iVar25 + 0xc);
        uVar26 = *(byte *)(iVar17 + 0xad) & 1;
        if (0 < iVar6) {
          pUVar9 = (UINode *)0x0;
          do {
            if ((uVar26 != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pUVar11;
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
            if (iVar17 != 0) {
              pUVar8 = *(UnityEngine_Transform **)(iVar17 + 8);
            }
            lVar50 = CONCAT44(pUVar8,iVar6);
            if (iVar17 == 0 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= pUVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar50 = CONCAT44(pUVar8,iVar6);
            if ((&pUVar8[1].klass)[(int)pUVar9] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar8[1].klass)[(int)pUVar9] + 0x48) = start;
            pUVar9 = (UINode *)((int)&pUVar9->klass + 1);
            iVar17 = *(int *)pUVar11;
            uVar26 = *(byte *)(iVar17 + 0xad) & 1;
          } while ((int)pUVar9 < iVar6);
        }
        lVar50 = CONCAT44(pUVar8,iVar6);
        bVar5 = uVar26 == 1;
        if (bVar5) {
          uVar26 = *(uint *)(iVar17 + 0x60);
        }
        if (bVar5 && uVar26 == 0) {
          func_0x00e97f1c();
          iVar17 = *(int *)pUVar11;
        }
        pvVar36 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
        if (pvVar36 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar36,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar38 = (float)((ulonglong)lVar50 >> 0x20);
  pUVar37 = (UIPanel *)func_0x00e899f0();
  auStack_124._36_4_ = 4.9971e-40;
  auStack_124._8_4_ = pUVar11;
  auStack_124._16_4_ = pUVar19;
  auStack_124._20_4_ = pUVar9;
  auStack_124._24_4_ = start;
  auStack_124._32_4_ = &pppUStack_d4;
  lVar1 = lVar50;
  if (cRam0141c2ec == '\0') {
    auStack_124._12_4_ = (void *)lVar50;
    auStack_124._28_4_ = fVar38;
    uVar35 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar35;
    uVar35 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar35;
    uVar35 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar35;
    cRam0141c2ec = '\x01';
  }
  auStack_124._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_124._12_4_ = SUB84(lVar1,0);
  pUVar10 = (UIWidget *)0x0;
  pUVar37->mChangedLastFrame = false;
  if ((pUVar37->mClipping != 0) && (pUVar37->mCullTime < pUVar37->mUpdateTime)) {
    pUVar10 = (UIWidget *)0x1;
  }
  if (((pUVar37->widgetsAreStatic == false) || (pUVar37->mWidgetsAdded != false)) ||
     (pUVar18 = (UIWidget *)(uint)pUVar37->mCulled, pUVar10 != pUVar18)) {
    if (pUVar37->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_124,4);
      puVar41 = (undefined1 *)(**(code **)auStack_124._4_4_)(auStack_124._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar41 < 1) {
        pUVar19 = (UIPanel *)&pUVar37->mRemoved;
        pUStack_130 = (UIPanel *)0x0;
      }
      else {
        pUStack_128 = (UIPanel *)&pUVar37->mRemoved;
        pUStack_130 = (UIPanel *)0x0;
        pUVar11 = (UIWidget *)auStack_124;
        fVar38 = 0.0;
        pUStack_12c = pUVar10;
        do {
          lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
          lVar50 = CONCAT44(fVar38,puVar41);
          if (pUVar37->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar11,0x19);
          uVar35 = (**(code **)auStack_124._4_4_)(auStack_124._0_4_,fVar38);
          pUVar10 = (UIWidget *)func_0x00055ca4(uVar35,start->klass);
          lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
          lVar50 = CONCAT44(fVar38,puVar41);
          if (pUVar10 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar10->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
          if (bVar5) {
            lVar50 = CONCAT44(fVar38,puVar41);
            if (pUStack_128->klass == (void *)0x0) goto LAB_000574a2;
            pUVar10 = (pUVar10->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar11,0x16);
            (**(code **)auStack_124._4_4_)(auStack_124._0_4_,pUVar10);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar10,(void *)0x0);
            if (bVar5) {
              (pUVar10->mDiffPos).z = 1.4013e-45;
              pUStack_130 = (UIPanel *)0x1;
            }
            else {
              (pUVar10->mDiffPos).z = -NAN;
            }
          }
          fVar38 = (float)((int)fVar38 + 1);
        } while ((int)fVar38 < (int)puVar41);
        pUVar10 = pUStack_12c;
        pUVar19 = pUStack_128;
      }
      lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
      start = pUVar19;
      pUStack_12c = pUVar10;
      lVar50 = CONCAT44(fVar38,puVar41);
      if (pUVar19->klass != (void *)0x0) {
        pUStack_128 = pUVar37;
        func_0x00e97d5c(auStack_124,0x14);
        pUVar11 = (UIWidget *)(**(code **)auStack_124._4_4_)(auStack_124._0_4_);
        iVar6 = 0;
        bVar5 = pUVar19->klass == (void *)0x0;
        if (0 < (int)pUVar11) {
          puVar41 = auStack_124;
          do {
            lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
            start = pUVar19;
            pUVar37 = pUVar19;
            lVar50 = CONCAT44(iVar6,puVar41);
            if (bVar5) goto LAB_000574a2;
            pSVar33 = pUStack_128->mChildren;
            func_0x00e97d5c(puVar41,0x1f);
            pUVar10 = (UIWidget *)(**(code **)auStack_124._4_4_)(auStack_124._0_4_,iVar6);
            lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
            start = (UIPanel *)0x0;
            lVar50 = CONCAT44(iVar6,puVar41);
            if (pSVar33 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar41,0x14,pSVar33);
            (**(code **)auStack_124._4_4_)(auStack_124._0_4_,pUVar10);
            iVar6 = iVar6 + 1;
            bVar5 = pUVar19->klass == (void *)0x0;
          } while (iVar6 < (int)pUVar11);
        }
        lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
        lVar50 = CONCAT44(iVar6,puVar41);
        start = pUVar19;
        if (!bVar5) {
          func_0x00e97d5c(auStack_124,0x17);
          (**(code **)auStack_124._4_4_)(auStack_124._0_4_);
          lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
          pUVar18 = (UIWidget *)(uint)pUStack_128->mCulled;
          pUVar10 = pUStack_12c;
          start = pUStack_130;
          pUVar37 = pUStack_128;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_124._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
    auStack_124._12_4_ = SUB84(lVar1,0);
    if (pUVar18 == (UIWidget *)0x0 && pUVar10 == (UIWidget *)0x1) {
      pUVar37->mCheckVisibility = true;
    }
    else {
      pbStack_134 = &pUVar37->mCheckVisibility;
      uVar26 = (uint)(*pbStack_134 != false) | (uint)start;
      bVar5 = (*pbStack_134 != false) == 0 && ((uint)start & 1) == 0;
      if (bVar5) {
        uVar26 = (uint)pUVar37->mRebuildAll;
      }
      if (bVar5 && uVar26 == 0) goto LAB_0005746a;
    }
    pbStack_134 = &pUVar37->mCheckVisibility;
    if (pUVar37->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_124,4);
      iVar6 = (**(code **)auStack_124._4_4_)(auStack_124._0_4_);
      pUVar11 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar6) {
        pUStack_128 = (UIPanel *)((uint)pUVar10 | (uint)start);
        iVar17 = 0;
        pUStack_130 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_138 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_12c = pUVar10;
        do {
          lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
          lVar50 = CONCAT44(iVar17,iVar6);
          if (pUVar37->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_124,0x19);
          uVar35 = (**(code **)auStack_124._4_4_)(auStack_124._0_4_,iVar17);
          start = (UIPanel *)func_0x00055ca4(uVar35,pUVar11->klass);
          lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
          lVar50 = CONCAT44(iVar17,iVar6);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_128 & 1) == 0) {
LAB_000573e4:
              pUVar10 = (UIWidget *)0x1;
            }
            else {
              pvVar12 = start->mVerts;
              pvVar36 = method_08;
              if (pvVar12 == (void *)0xffffffff) {
                pvVar12 = (void *)GetChangeFlag(pUVar37,(UINode *)start,method_08);
                start->mVerts = pvVar12;
                pvVar36 = extraout_r2_05;
              }
              if (pUStack_12c != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_134 == false) && (pvVar12 != (void *)0x1)) {
                pUVar10 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar37,*(UIWidget **)&start->showInPanelTool,pvVar36);
                pUVar10 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar18 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar18 == pUVar10) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((pUVar10 == (UIWidget *)0x1) ||
               (iVar25 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar25 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)pUVar10,(void *)0x0);
              lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
              iVar25._0_1_ = start->showInPanelTool;
              iVar25._1_1_ = start->generateNormals;
              iVar25._2_1_ = start->depthPass;
              iVar25._3_1_ = start->widgetsAreStatic;
              lVar50 = CONCAT44(iVar17,iVar6);
              if (iVar25 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_124,4);
              pUVar10 = (UIWidget *)(**(code **)auStack_124._4_4_)(auStack_124._0_4_);
              lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
              lVar50 = CONCAT44(iVar17,iVar6);
              if (pUVar37->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar37->mChanged,pUVar10,pUStack_130->klass);
              lVar1 = CONCAT44(auStack_124._28_4_,auStack_124._12_4_);
              if (!bVar5) {
                lVar50 = CONCAT44(iVar17,iVar6);
                if (pUVar37->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar37->mChanged,(UINode *)pUVar10,pUStack_138->klass);
                pUVar37->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar6);
        pUVar10 = pUStack_12c;
      }
LAB_0005746a:
      pUVar37->mCulled = SUB41(pUVar10,0);
      *pbStack_134 = false;
      pUVar37->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  auStack_124._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_124._12_4_ = SUB84(lVar1,0);
  pUVar19 = (UIPanel *)func_0x00e899f0();
  iStack_13c = 0x574a7;
  pUVar9 = (UINode *)0x141c2f0;
  pUStack_158 = pUVar11;
  pUStack_150 = pUVar37;
  pUStack_14c = pUVar10;
  pUStack_148 = start;
  puStack_140 = (undefined4 *)(auStack_124 + 0x20);
  lVar1 = lVar50;
  if (cRam0141c2f0 == '\0') {
    fStack_154 = (float)lVar50;
    fStack_144 = (float)((ulonglong)lVar50 >> 0x20);
    uVar35 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar35;
    uVar35 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar35;
    uVar35 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_144,fStack_154);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar35;
    cRam0141c2f0 = '\x01';
  }
  fStack_144 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_154 = (float)lVar1;
  if (pUVar19->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_160,4);
    iVar6 = (*(code *)*puStack_15c)(fStack_160);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    if (0 < iVar6) {
      uVar26 = 0;
      do {
        lVar1 = CONCAT44(fStack_144,fStack_154);
        pUVar10 = (UIWidget *)0x0;
        lVar50 = CONCAT44(uVar26,iVar6);
        if (pUVar19->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_160,0x19);
        uVar35 = (*(code *)*puStack_15c)(fStack_160,uVar26);
        pUVar9 = (UINode *)func_0x00055ca4(uVar35,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_144,fStack_154);
        lVar50 = CONCAT44(uVar26,iVar6);
        if (pUVar9 == (UINode *)0x0) goto LAB_00057646;
        pUVar11 = pUVar9->widget;
        iVar17 = UINode::get_visibleFlag(pUVar9,(void *)0x0);
        if (iVar17 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_144,fStack_154);
          if (bVar5) {
            lVar50 = CONCAT44(uVar26,iVar6);
            if (pUVar11 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (pUVar11,pUVar19,&pUVar19->mWorldToLocal,pUVar9->changeFlag == 1,
                               pUVar19->generateNormals,(void *)0x0);
            if (bVar5) {
              pvVar36 = pUVar19->mChanged;
              func_0x00e97d5c(&fStack_160,4,pUVar11);
              pUVar18 = (UIWidget *)(*(code *)*puStack_15c)(fStack_160);
              lVar1 = CONCAT44(fStack_144,fStack_154);
              lVar50 = (ulonglong)uVar26 << 0x20;
              if (pvVar36 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar36,pUVar18,*(void **)puVar3);
              pUVar10 = (UIWidget *)0x0;
              if (!bVar5) {
                pvVar36 = pUVar19->mChanged;
                func_0x00e97d5c(&fStack_160,4,pUVar11);
                item = (UINode *)(*(code *)*puStack_15c)(fStack_160);
                lVar1 = CONCAT44(fStack_144,fStack_154);
                lVar50 = (ulonglong)uVar26 << 0x20;
                if (pvVar36 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar36,item,*(void **)puVar2);
                pUVar19->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar26 = uVar26 + 1;
        pUVar9->changeFlag = 0;
      } while ((int)uVar26 < iVar6);
    }
    return;
  }
LAB_00057646:
  fStack_144 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_154 = (float)lVar1;
  fVar38 = (float)((ulonglong)lVar50 >> 0x20);
  uVar48 = func_0x00e899f0();
  pUVar24 = (UnityEngine_Object *)((ulonglong)uVar48 >> 0x20);
  pUVar37 = (UIPanel *)uVar48;
  fStack_180 = 5.01613e-40;
  pppuVar39 = &ppuStack_184;
  puVar41 = auStackY_240 + 0x80;
  pvVar36 = extraout_r3;
  pUStack_19c = pUVar11;
  pUStack_194 = pUVar19;
  pUStack_190 = pUVar10;
  pUStack_18c = pUVar9;
  fStack_188 = fVar38;
  ppuStack_184 = &puStack_140;
  if (cRam0141c2f4 == '\0') {
    pvStack_198 = (void *)lVar50;
    uVar35 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar35;
    uVar35 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar35;
    uVar35 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar35;
    uVar35 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar35;
    uVar35 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar35;
    uVar35 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar35;
    uVar35 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar35;
    uVar35 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar35;
    uVar35 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar35;
    uVar35 = func_0x00e8f1d0(0xaf);
    lVar50 = CONCAT44(1,pvStack_198);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar35;
    pvVar36 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_198 = (void *)lVar50;
  ppvVar20 = pUVar37->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar20 != (void **)0x0) {
    pUVar11 = ppvVar20[3];
    __this_01 = ppvVar20;
    if (0 < (int)pUVar11) {
      do {
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        ppvVar20 = (void **)0x0;
        pUVar10 = (UIWidget *)puVar2;
        item_00 = (UIDrawCall *)puVar3;
        if (__this_01 == (void **)0x0) goto LAB_00057a46;
        pUVar11 = (UIWidget *)((int)&pUVar11[-1].mGeom + 3);
        pUVar18 = BetterList<UIWidget>::get_Item(__this_01,(int)pUVar11,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        pvVar36 = extraout_r3_01;
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar37->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar37->mWidgets,(int)pUVar11,*(void **)puVar2);
          pvVar36 = extraout_r3_02;
        }
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        ppvVar20 = pUVar37->mWidgets;
        __this_01 = ppvVar20;
      } while (0 < (int)pUVar11);
      if (ppvVar20 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item_00 = ppvVar20[3];
    if (0 < (int)item_00) {
      pUVar10 = (UIWidget *)&pvStack_1a4;
      pUVar19 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar20 != (void **)0x0) {
          pUVar11 = ppvVar20[2];
        }
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        if (ppvVar20 == (void **)0x0 || pUVar11 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr <= pUVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar20 = &pUVar11->klass + (int)pUVar19;
        pUVar11 = ppvVar20[4];
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        if (pUVar11 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar6 = UIWidget::get_visibleFlag(pUVar11,(void *)0x0);
        pvVar36 = extraout_r3_03;
        if (iVar6 == 1) {
          func_0x00e97d5c(pUVar10,4,pUVar11);
          pUVar21 = (UnityEngine_Object *)(*(code *)*puStack_1a0)(pvStack_1a4);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,pUVar21,pUVar24,(void *)0x0);
          pvVar36 = extraout_r3_04;
          if (bVar5) {
            pUVar8 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
            pUVar9 = GetNode(pUVar37,pUVar8,method_09);
            if (pUVar9 == (UINode *)0x0) {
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
                        ((void *)0x0,pSVar13,(UnityEngine_Object *)pUVar37,(void *)0x0);
              pvVar36 = extraout_r3_05;
            }
            else {
              if (pUVar37->generateNormals == false) {
                pvVar36 = (void *)0x0;
                pvVar12 = (void *)0x0;
              }
              else {
                pvVar36 = pUVar37->mNorms;
                pvVar12 = pUVar37->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar11,pUVar37->mVerts,pUVar37->mUvs,pUVar37->mCols,pvVar36,pvVar12,
                         (void *)0x0);
              pvVar36 = extraout_r3_06;
            }
          }
        }
        pUVar19 = (UIPanel *)((int)&pUVar19->klass + 1);
        if ((int)item_00 <= (int)pUVar19) break;
        ppvVar20 = pUVar37->mWidgets;
      }
    }
    lVar50 = CONCAT44(pUVar11,pvStack_198);
    ppvVar20 = (void **)0x0;
    if (pUVar37->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar37->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar37,(UnityEngine_Material *)pUVar24,false,pvVar36);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar37->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar37->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          lVar50 = CONCAT44(pUVar11,pvStack_198);
          ppvVar20 = (void **)(uint)bVar5;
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
        item_00 = GetDrawCall(pUVar37,(UnityEngine_Material *)pUVar24,true,pvVar36);
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        bVar5 = false;
        ppvVar20 = (void **)0x0;
        if ((pUVar37->depthPass != false) &&
           (ppvVar20 = (void **)pUVar37->mClipping, ppvVar20 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar10 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar5,(void *)0x0);
        if (pUVar37->generateNormals == false) {
          pvVar12 = (void *)0x0;
          pvVar36 = (void *)0x0;
        }
        else {
          pvVar36 = pUVar37->mNorms;
          pvVar12 = pUVar37->mTans;
        }
        UIDrawCall::Set(item_00,pUVar37->mVerts,pvVar36,pvVar12,pUVar37->mUvs,pUVar37->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar50 = CONCAT44(pUVar11,pvStack_198);
      ppvVar20 = (void **)0x0;
      if (pUVar37->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar37->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar50 = CONCAT44(pUVar11,pvStack_198);
        ppvVar20 = (void **)0x0;
        pUVar10 = (UIWidget *)puVar2;
        if (pUVar37->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar37->mNorms,*(void **)puVar2);
          lVar50 = CONCAT44(pUVar11,pvStack_198);
          ppvVar20 = (void **)0x0;
          if (pUVar37->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar37->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar50 = CONCAT44(pUVar11,pvStack_198);
            ppvVar20 = (void **)0x0;
            if (pUVar37->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar37->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar50 = CONCAT44(pUVar11,pvStack_198);
              ppvVar20 = (void **)0x0;
              if (pUVar37->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar37->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar8 = (UnityEngine_Transform *)((ulonglong)lVar50 >> 0x20);
  pvStack_198 = (void *)lVar50;
  uVar35 = 0x57a4b;
  pUVar37 = (UIPanel *)func_0x00e899f0(ppvVar20);
  do {
    pvVar36 = (void *)uVar48;
    *(undefined4 *)(puVar41 + -4) = uVar35;
    *(undefined4 ****)(puVar41 + -8) = pppuVar39;
    *(UnityEngine_Transform **)(puVar41 + -0xc) = pUVar8;
    *(UIDrawCall **)(puVar41 + -0x10) = item_00;
    *(UIWidget **)(puVar41 + -0x14) = pUVar10;
    *(undefined8 *)(puVar41 + -0x1c) = uVar48;
    if (cRam0141c2f8 == '\0') {
      uVar35 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar35;
      uVar35 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar35;
      uVar35 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar35;
      uVar35 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar35;
      uVar35 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar35;
      uVar35 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar35;
      uVar35 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar35;
      uVar35 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar35;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar37->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar37,method_01);
    UpdateTransforms(pUVar37,method_02);
    pUVar32 = (UICamera *)pUVar37->mLayer;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar37,(void *)0x0);
    if (pUVar14 != (UnityEngine_GameObject *)0x0) {
      pUVar22 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pvVar12 = extraout_r1_01;
      if (pUVar32 == pUVar22) {
LAB_00057c7c:
        UpdateWidgets(pUVar37,pvVar12);
        pvVar12 = extraout_r1_06;
        pvVar15 = extraout_r2_08;
        if (pUVar37->mDepthChanged != false) {
          pUVar37->mDepthChanged = false;
          pUVar32 = pUVar37->mWidgets;
          pvVar36 = *(void **)PTR_DAT_0127cd08;
          pUVar8 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar8,(void *)0x0,pvVar36,*(void **)PTR_DAT_0127ca54);
          if (pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar32,pUVar8,*(void **)PTR_DAT_0127c9f4);
          pvVar12 = extraout_r1_07;
          pvVar15 = extraout_r2_09;
        }
        pvVar23 = pUVar37->mChanged;
        if (pvVar23 != (void *)0x0) {
          pUVar32 = *(UICamera **)((int)pvVar23 + 0xc);
          if (0 < (int)pUVar32) {
            pUVar8 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar23 != (void *)0x0) {
                pUVar10 = *(UIWidget **)((int)pvVar23 + 8);
              }
              if (pvVar23 == (void *)0x0 || pUVar10 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= pUVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r2_10;
              }
              Fill(pUVar37,(UnityEngine_Material *)(&pUVar10->mMat)[(int)pUVar8],pvVar15);
              pUVar8 = (UnityEngine_Transform *)((int)&pUVar8->klass + 1);
              pvVar12 = extraout_r1_08;
              if ((int)pUVar32 <= (int)pUVar8) break;
              pvVar23 = pUVar37->mChanged;
              pvVar15 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar37,pvVar12);
          if (pUVar37->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar37->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar37->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar37,(void *)0x0);
        if (pUVar14 != (UnityEngine_GameObject *)0x0) {
          iVar6 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          pUVar37->mLayer = iVar6;
          pvVar15 = *(void **)PTR_DAT_0127c7fc;
          pvVar12 = extraout_r2_06;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            pvVar15 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_07;
          }
          pUVar32 = UICamera::FindCameraForLayer(pvVar15,iVar6,pvVar12);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar16 = UICamera::get_cachedCamera(pUVar32,method_03);
            pvVar12 = extraout_r1_02;
          }
          else {
            pUVar32 = (UICamera *)pUVar37->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar16 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar32,(void *)0x0);
            pvVar12 = extraout_r1_03;
          }
          if (pUVar37 != (UIPanel *)0x0) {
            pUVar37->mCam = pUVar16;
            pUVar32 = (UICamera *)get_cachedTransform(pUVar37,pvVar12);
            pUVar8 = (UnityEngine_Transform *)pUVar37->mLayer;
            pvVar15 = *(void **)PTR_DAT_0127c824;
            pvVar12 = extraout_r3_07;
            if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0))
            {
              pvVar15 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r3_08;
            }
            SetChildLayer(pvVar15,(UnityEngine_Transform *)pUVar32,(int)pUVar8,pvVar12);
            pvVar12 = get_drawCalls(pUVar37,method_04);
            if (pvVar12 != (void *)0x0) {
              pvVar36 = *(void **)((int)pvVar12 + 0xc);
              pvVar12 = extraout_r1_04;
              if (0 < (int)pvVar36) {
                pUVar8 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar12 = pUVar37->mDrawCalls;
                  if (pvVar12 != (void *)0x0) {
                    pUVar32 = *(UICamera **)((int)pvVar12 + 8);
                  }
                  if (pvVar12 == (void *)0x0 || pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar32->m_UnityRuntimeReferenceData).cachedPtr <= pUVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar32->debug + (int)pUVar8 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar14 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar32->debug + (int)pUVar8 * 4),(void *)0x0),
                     pUVar14 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar14,pUVar37->mLayer,(void *)0x0);
                  pUVar8 = (UnityEngine_Transform *)((int)&pUVar8->klass + 1);
                  pvVar12 = extraout_r1_05;
                } while ((int)pUVar8 < (int)pvVar36);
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
    *(UnityEngine_Transform **)(puVar41 + -0x28) = pUVar8;
    *(UICamera **)(puVar41 + -0x2c) = pUVar32;
    *(UIWidget **)(puVar41 + -0x30) = pUVar10;
    *(UIPanel **)(puVar41 + -0x34) = pUVar19;
    *(UIPanel **)(puVar41 + -0x38) = pUVar37;
    *(void **)(puVar41 + -0x3c) = pvVar36;
    pUVar28 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar35 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar35;
      uVar35 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar35;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar31 = pUVar37;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      pUVar8 = (UnityEngine_Transform *)0x0;
      do {
        iVar6 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar6 <= (int)pUVar8) {
          return;
        }
        pUVar28 = UnityEngine.Transform::GetChild(__this_02,(int)pUVar8,(void *)0x0);
        pUVar31 = (UIPanel *)puVar2;
        pUVar19 = (UIPanel *)puVar3;
        if (pUVar28 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar28,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar28,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar14,value,(void *)0x0);
          pvVar12 = *(void **)puVar3;
          pvVar36 = extraout_r3_09;
          if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
            pvVar12 = (void *)func_0x00e97f1c();
            pvVar36 = extraout_r3_10;
          }
          SetChildLayer(pvVar12,pUVar28,value,pvVar36);
        }
        pUVar8 = (UnityEngine_Transform *)((int)&pUVar8->klass + 1);
      } while( true );
    }
    pUVar37 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar41 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar41 + -0x44) = puVar41 + -0x24;
    *(UnityEngine_Transform **)(puVar41 + -0x48) = pUVar8;
    *(UnityEngine_Transform **)(puVar41 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar41 + -0x50) = pUVar28;
    *(UIPanel **)(puVar41 + -0x54) = pUVar31;
    *(int *)(puVar41 + -0x58) = value;
    iVar6 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar36 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar36 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar36;
      cRam0141c2fc = '\x01';
    }
    pvVar36 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar37,pvVar36);
    pUVar28 = __this_02;
    if (pvVar36 == (void *)0x0) {
LAB_00057ecc:
      pvVar12 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar41 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar41 + -0x60) = puVar41 + -0x44;
      *(UnityEngine_Transform **)(puVar41 + -100) = pUVar8;
      *(UnityEngine_Transform **)(puVar41 + -0x68) = pUVar28;
      *(int *)(puVar41 + -0x6c) = iVar6;
      *(void **)(puVar41 + -0x70) = pvVar36;
      *(UIPanel **)(puVar41 + -0x74) = pUVar37;
      puVar29 = (undefined8 *)((uint)(puVar41 + -0x8c) & 0xfffffff0);
      *puVar29 = unaff_d8;
      puVar29[1] = unaff_d9;
      puVar29[2] = unaff_d10;
      *(undefined4 *)((int)puVar29 - 4) = 0;
      *(undefined4 *)((int)puVar29 - 0xc) = 0;
      *(undefined4 *)((int)puVar29 - 0x14) = 0;
      *(undefined4 *)((int)puVar29 - 0x1c) = 0;
      *(undefined4 *)(puVar29 + -1) = 0;
      *(undefined4 *)(puVar29 + -2) = 0;
      *(undefined4 *)(puVar29 + -3) = 0;
      *(undefined4 *)(puVar29 + -4) = 0;
      uVar35 = *(undefined4 *)(extraout_r1_09 + 0x28);
      uVar7 = *(undefined4 *)(extraout_r1_09 + 0x2c);
      UVar45.y = extraout_s1;
      UVar45.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar45,x_01,y,puVar29 + -1);
      UVar46.y = extraout_s1_00;
      UVar46.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar46,x_02,y_00,puVar29 + -2);
      uVar49 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar35),
                               0x3f0000003f000000,2,0x20);
      uVar47 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7),0x3f0000003f000000
                               ,2,0x20);
      UVar45 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_09 + 0x20)),uVar49
                              ,2,0x20);
      uVar48 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_09 + 0x24)),uVar47,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar45,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),puVar29 + -3);
      UVar45 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar49,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_09 + 0x20))
                              ,2);
      uVar48 = FloatVectorAdd(uVar47,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_09 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar45,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),puVar29 + -4);
      if (*(int *)(extraout_r1_09 + 0x1c) == 3) {
        UVar45 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar29 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2);
        uVar35 = *(undefined4 *)(extraout_r1_09 + 0x34);
        uVar48 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar29 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2,
                                0x20);
        fVar40 = (float)uVar48;
        fVar42 = (float)((ulonglong)uVar48 >> 0x20);
        fVar27 = UVar45.x;
        *(float *)(puVar29 + -3) = fVar27;
        *(float *)(puVar29 + -4) = fVar40;
        UVar46 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar29 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar35),2);
        uVar48 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar29 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar35),2,0x20);
        fVar34 = (float)uVar48;
        fVar44 = (float)((ulonglong)uVar48 >> 0x20);
        fVar30 = UVar46.x;
        *(float *)((int)puVar29 - 0x14) = fVar30;
        *(float *)((int)puVar29 - 0x1c) = fVar34;
        fVar38 = fVar40;
        fVar43 = fVar34;
      }
      else {
        fVar40 = *(float *)(puVar29 + -4);
        fVar34 = *(float *)((int)puVar29 - 0x1c);
        fVar27 = *(float *)(puVar29 + -3);
        fVar30 = *(float *)((int)puVar29 - 0x14);
        fVar38 = extraout_s0_01;
        fVar42 = extraout_s1_03;
        fVar43 = extraout_s2;
        fVar44 = extraout_s3_01;
        UVar45 = extraout_d2;
        UVar46 = extraout_d3;
      }
      uVar35 = *(undefined4 *)((int)puVar29 - 0xc);
      *(undefined4 *)(puVar29 + -10) = *(undefined4 *)(puVar29 + -2);
      *(undefined4 *)((int)puVar29 - 0x4c) = uVar35;
      *(float *)(puVar29 + -9) = fVar27;
      *(float *)((int)puVar29 - 0x44) = fVar30;
      *(float *)(puVar29 + -8) = fVar40;
      *(float *)((int)puVar29 - 0x3c) = fVar34;
      *(undefined4 *)(puVar29 + -7) = 0;
      minRect.y = fVar42;
      minRect.x = fVar38;
      maxRect.y = fVar44;
      maxRect.x = fVar43;
      UVar45 = NGUIMath::ConstrainRect(puVar29 + -5,minRect,maxRect,UVar45,UVar46,(void *)0x0);
      *(undefined4 *)(puVar29 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar12,UVar45,(void *)0x0);
      return;
    }
    pUVar8 = *(UnityEngine_Transform **)((int)pvVar36 + 0xc);
    if (0 < (int)pUVar8) {
      iVar6 = (int)pvVar36 + 0x10;
      pUVar28 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar36 + 0xc) <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar11 = *(UIWidget **)(iVar6 + (int)pUVar28 * 4);
        if (pUVar11 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar11,(void *)0x0);
        pUVar28 = (UnityEngine_Transform *)((int)&pUVar28->klass + 1);
      } while ((int)pUVar28 < (int)pUVar8);
    }
    uVar48 = *(undefined8 *)(puVar41 + -0x58);
    pUVar10 = *(UIWidget **)(puVar41 + -0x50);
    item_00 = *(UIDrawCall **)(puVar41 + -0x4c);
    pUVar8 = *(UnityEngine_Transform **)(puVar41 + -0x48);
    pppuVar39 = *(undefined4 ****)(puVar41 + -0x44);
    uVar35 = *(undefined4 *)(puVar41 + -0x40);
    puVar41 = puVar41 + -0x3c;
  } while( true );
}
