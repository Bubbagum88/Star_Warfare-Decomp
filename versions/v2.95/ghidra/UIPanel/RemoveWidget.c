// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__RemoveWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x52934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveWidget(UIPanel *__this,UIWidget *w,void *method)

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
  int iVar9;
  UIWidget *pUVar10;
  void *pvVar11;
  UnityEngine_Material *x;
  System_String *pSVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Component *__this_00;
  void *pvVar14;
  UnityEngine_Camera *pUVar15;
  UIPanel *pUVar16;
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
  void *method_05;
  void *method_06;
  UIWidget *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_07;
  void *extraout_r2_05;
  void *method_08;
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
  void *pvVar28;
  UIWidget *item_00;
  UnityEngine_Transform *pUVar29;
  undefined8 *puVar30;
  float fVar31;
  UICamera *pUVar32;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar33;
  UIDrawCall *item_01;
  float fVar34;
  UIPanel *pUVar35;
  float fVar36;
  undefined4 ***pppuVar37;
  float fVar38;
  undefined1 *puVar39;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar40;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar41;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar42;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar43;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar44;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar45;
  undefined4 uVar46;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar47;
  undefined8 uVar48;
  longlong lVar49;
  undefined1 auStackY_200 [128];
  void *pvStack_164;
  undefined4 *puStack_160;
  UIWidget *pUStack_15c;
  void *pvStack_158;
  UIPanel *pUStack_154;
  UIWidget *pUStack_150;
  UINode *pUStack_14c;
  float fStack_148;
  undefined4 **ppuStack_144;
  float fStack_140;
  float fStack_120;
  undefined4 *puStack_11c;
  UIWidget *pUStack_118;
  float fStack_114;
  UIPanel *pUStack_110;
  UIWidget *pUStack_10c;
  UIPanel *pUStack_108;
  float fStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  UIGeometry *pUStack_f8;
  bool *pbStack_f4;
  UIPanel *pUStack_f0;
  UIWidget *pUStack_ec;
  UIPanel *pUStack_e8;
  undefined1 auStack_e4 [60];
  UnityEngine_GameObject *pUStack_a8;
  UIPanel *pUStack_a4;
  UIPanel *pUStack_a0;
  UIPanel *pUStack_9c;
  UIPanel *pUStack_98;
  UnityEngine_Transform ***pppUStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 *puStack_88;
  UIWidget *pUStack_84;
  UnityEngine_Object *pUStack_80;
  UIPanel *pUStack_7c;
  UICamera *pUStack_78;
  UIPanel *pUStack_74;
  UnityEngine_Transform **ppUStack_70;
  code *pcStack_6c;
  UIWidget *pUStack_68;
  UnityEngine_Component *pUStack_64;
  UICamera *pUStack_60;
  UIPanel *pUStack_5c;
  UnityEngine_Transform *pUStack_58;
  code *pcStack_54;
  void *pvStack_50;
  UIPanel *pUStack_4c;
  float **ppfStack_48;
  undefined4 uStack_44;
  float *pfStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 *puStack_18;
  
  pUVar35 = (UIPanel *)0x141c2d8;
  if (cRam0141c2d8 == '\0') {
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    uVar6 = func_0x00e8e864(0x800000f1);
    *(undefined4 *)PTR_DAT_0127c9ec = uVar6;
    cRam0141c2d8 = '\x01';
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  if (w == (UIWidget *)0x0) goto LAB_00056a58;
  pUVar7 = UIWidget::get_cachedTransform(w,(void *)0x0);
  pUVar8 = GetNode(__this,pUVar7,method_05);
  if (pUVar8 == (UINode *)0x0) {
LAB_00056a3c:
    if (__this->mWidgets != (void *)0x0) {
      BetterList<UIDrawCall>::Remove(__this->mWidgets,(UIDrawCall *)w,*(void **)PTR_DAT_0127c9ec);
      return;
    }
  }
  else {
    iVar9 = UINode::get_visibleFlag(pUVar8,(void *)0x0);
    if (iVar9 != 1) {
LAB_00056a2c:
      pUVar7 = UIWidget::get_cachedTransform(w,(void *)0x0);
      RemoveTransform(__this,pUVar7,method_06);
      goto LAB_00056a3c;
    }
    pUVar35 = __this->mChanged;
    func_0x00e97d5c(&fStack_1c,4,w);
    pUVar10 = (UIWidget *)(*(code *)*puStack_18)(fStack_1c);
    if (pUVar35 != (UIPanel *)0x0) {
      bVar5 = BetterList<UIWidget>::Contains(pUVar35,pUVar10,*(void **)PTR_DAT_0127c9dc);
      if (!bVar5) {
        pUVar35 = __this->mChanged;
        func_0x00e97d5c(&fStack_1c,4,w);
        pUVar8 = (UINode *)(*(code *)*puStack_18)(fStack_1c);
        if (pUVar35 == (UIPanel *)0x0) goto LAB_00056a58;
        BetterList<UINode>::Add(pUVar35,pUVar8,*(void **)PTR_DAT_0127c9bc);
        __this->mChangedLastFrame = true;
      }
      goto LAB_00056a2c;
    }
  }
LAB_00056a58:
  uVar48 = func_0x00e899f0();
  pUVar21 = (UnityEngine_Object *)((ulonglong)uVar48 >> 0x20);
  pUVar19 = (UIPanel *)uVar48;
  uStack_20 = 0x56a5d;
  pvVar28 = (void *)0x141c2dc;
  pUVar24 = pUVar21;
  pfStack_24 = (float *)((int)register0x00000054 + -8);
  if (cRam0141c2dc == '\0') {
    __this = (UIPanel *)0x1;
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
    pUVar24 = (UnityEngine_Object *)PTR_DAT_0127cd78;
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
  }
  pvVar11 = get_drawCalls(pUVar19,pUVar24);
  pUVar10 = extraout_r2;
  if (pvVar11 != (void *)0x0) {
    __this = *(UIPanel **)((int)pvVar11 + 0xc);
    if (0 < (int)__this) {
      pvVar28 = (void *)0x0;
      pvVar11 = extraout_r1;
      do {
        pvVar11 = get_drawCalls(pUVar19,pvVar11);
        if (pvVar11 != (void *)0x0) {
          pUVar35 = *(UIPanel **)((int)pvVar11 + 8);
        }
        if (pvVar11 == (void *)0x0 || pUVar35 == (UIPanel *)0x0) goto LAB_00056c4e;
        if ((pUVar35->m_UnityRuntimeReferenceData).cachedPtr <= pvVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar35 = *(UIPanel **)(&pUVar35->showInPanelTool + (int)pvVar28 * 4);
        if (pUVar35 == (UIPanel *)0x0) goto LAB_00056c4e;
        x = UIDrawCall::get_material((UIDrawCall *)pUVar35,(void *)0x0);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,pUVar21,(void *)0x0);
        if (bVar5) {
          return;
        }
        pvVar28 = (void *)((int)pvVar28 + 1);
        pvVar11 = extraout_r1_00;
      } while ((int)pvVar28 < (int)__this);
    }
    if (extraout_r2 != (UIWidget *)0x1) {
      return;
    }
    if (pUVar21 != (UnityEngine_Object *)0x0) {
      pvVar28 = (void *)0x0;
      pSVar12 = UnityEngine.Object::get_name(pUVar21,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar10 = (UIWidget *)
                System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar12,
                           *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
      pUVar35 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor
                ((UnityEngine_GameObject *)pUVar35,(System_String *)pUVar10,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar19,(void *)0x0);
      if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
         (iVar9 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0), pUVar35 != (UIPanel *)0x0)
         ) {
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar35,iVar9,(void *)0x0);
        pUVar35 = (UIPanel *)
                  UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            ((UnityEngine_GameObject *)pUVar35,*(void **)PTR_DAT_0127cb1c);
        if (pUVar35 != (UIPanel *)0x0) {
          UIDrawCall::set_material
                    ((UIDrawCall *)pUVar35,(UnityEngine_Material *)pUVar21,(void *)0x0);
          if (pUVar19->mDrawCalls != (void *)0x0) {
            BetterList<UINode>::Add
                      (pUVar19->mDrawCalls,(UINode *)pUVar35,*(void **)PTR_DAT_0127c9c4);
            return;
          }
        }
      }
    }
  }
LAB_00056c4e:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_44 = 0x56c53;
  pUVar32 = (UICamera *)0x141c2e0;
  pvStack_50 = pvVar28;
  pUStack_4c = __this;
  ppfStack_48 = &pfStack_24;
  if (cRam0141c2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c2e0 = '\x01';
  }
  pUVar13 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pUVar13 != (UnityEngine_GameObject *)0x0) {
    pvVar11 = (void *)UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
    __this_00[6].monitor = pvVar11;
    pvVar14 = *(void **)PTR_DAT_0127c7fc;
    pvVar28 = extraout_r2_00;
    if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
      pvVar14 = (void *)func_0x00e97f1c();
      pvVar28 = extraout_r2_01;
    }
    pUVar32 = UICamera::FindCameraForLayer(pvVar14,(int)pvVar11,pvVar28);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar32 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar15 = UICamera::get_cachedCamera(pUVar32,method_00);
    }
    else {
      pUVar32 = __this_00[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar15 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar32,(void *)0x0);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[6].klass = pUVar15;
      return;
    }
  }
LAB_00056d24:
  pUVar16 = (UIPanel *)func_0x00e899f0();
  pcStack_54 = OnEnable + 1;
  pvVar28 = pUVar16->mWidgets;
  pUStack_68 = pUVar10;
  pUStack_64 = __this_00;
  pUStack_60 = pUVar32;
  pUStack_5c = pUVar35;
  pUStack_58 = (UnityEngine_Transform *)&ppfStack_48;
  if (pvVar28 != (void *)0x0) {
    pUVar10 = *(UIWidget **)((int)pvVar28 + 0xc);
    if (0 < (int)pUVar10) {
      pUVar35 = (UIPanel *)0x0;
      pvVar11 = extraout_r2_02;
      while( true ) {
        if (pvVar28 != (void *)0x0) {
          pUVar32 = *(UICamera **)((int)pvVar28 + 8);
        }
        if (pvVar28 == (void *)0x0 || pUVar32 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar32->m_UnityRuntimeReferenceData).cachedPtr <= pUVar35) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r2_03;
        }
        AddWidget(pUVar16,*(UIWidget **)(&pUVar32->debug + (int)pUVar35 * 4),pvVar11);
        pUVar35 = (UIPanel *)((int)&pUVar35->klass + 1);
        if ((int)pUVar10 <= (int)pUVar35) break;
        pvVar28 = pUVar16->mWidgets;
        pvVar11 = extraout_r2_04;
      }
    }
    pUVar16->mRebuildAll = true;
    return;
  }
LAB_00056d7c:
  pUVar13 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_6c = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_84 = pUVar10;
  pUStack_80 = pUVar21;
  pUStack_7c = pUVar16;
  pUStack_78 = pUVar32;
  pUStack_74 = pUVar35;
  ppUStack_70 = &pUStack_58;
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
  pvVar28 = pUVar13[4].monitor;
  if (pvVar28 != (void *)0x0) {
    pUVar35 = *(UIPanel **)((int)pvVar28 + 0xc);
    do {
      start = pUVar35;
      pUVar10 = (UIWidget *)puVar2;
      pUVar35 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar28,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar13[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar13[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar13[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_8c,0x11);
          (*(code *)*puStack_88)(fStack_8c);
          return;
        }
        break;
      }
      pUVar16 = *(UIPanel **)((int)pvVar28 + 8);
      if (pUVar16 == (UIPanel *)0x0) break;
      pUVar35 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pUVar35) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar16->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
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
      pvVar28 = pUVar13[4].monitor;
    } while (pvVar28 != (void *)0x0);
  }
  lVar49 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)lVar49 >> 0x20);
  iVar9 = (int)lVar49;
  fStack_90 = 4.98889e-40;
  pUVar8 = (UINode *)0x141c2e8;
  auStack_e4._56_4_ = pUVar10;
  pUStack_a8 = pUVar13;
  pUStack_a4 = pUVar19;
  pUStack_a0 = pUVar16;
  pUStack_9c = start;
  pUStack_98 = pUVar35;
  pppUStack_94 = &ppUStack_70;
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
      pUVar10 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        pUVar19 = (UIPanel *)(auStack_e4 + 0x30);
        auStack_e4._44_4_ = PTR_DAT_0127ccf8;
        auStack_e4._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar49 = CONCAT44(pUVar7,iVar9);
          if (*(int *)(iVar9 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar19,0x12);
          iVar17 = (**(void **)auStack_e4._52_4_)(auStack_e4._48_4_,pUVar7);
          if (iVar17 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar19;
          lVar49 = CONCAT44(pUVar7,iVar9);
          if (*(int *)(iVar9 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar19,0xc);
          uVar6 = (**(void **)auStack_e4._52_4_)(auStack_e4._48_4_,pUVar7);
          pUVar8 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)auStack_e4._44_4_);
          lVar49 = CONCAT44(pUVar7,iVar9);
          if (pUVar8 == (UINode *)0x0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          start = (UIPanel *)pUVar8->changeFlag;
          pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar17 = *(int *)pUVar10;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)pUVar10;
          }
          pvVar28 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
          lVar49 = CONCAT44(pUVar7,iVar9);
          if (pvVar28 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar28,pUVar8,*(void **)auStack_e4._40_4_);
          start = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      pUVar10 = (UIWidget *)PTR_DAT_0127c824;
      iVar17 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)pUVar10;
      }
      iVar25 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
      lVar49 = CONCAT44(pUVar7,iVar9);
      if (iVar25 != 0) {
        iVar9 = *(int *)(iVar25 + 0xc);
        uVar26 = *(byte *)(iVar17 + 0xad) & 1;
        if (0 < iVar9) {
          pUVar8 = (UINode *)0x0;
          do {
            if ((uVar26 != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pUVar10;
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
            if (iVar17 != 0) {
              pUVar7 = *(UnityEngine_Transform **)(iVar17 + 8);
            }
            lVar49 = CONCAT44(pUVar7,iVar9);
            if (iVar17 == 0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pUVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar49 = CONCAT44(pUVar7,iVar9);
            if ((&pUVar7[1].klass)[(int)pUVar8] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar7[1].klass)[(int)pUVar8] + 0x48) = start;
            pUVar8 = (UINode *)((int)&pUVar8->klass + 1);
            iVar17 = *(int *)pUVar10;
            uVar26 = *(byte *)(iVar17 + 0xad) & 1;
          } while ((int)pUVar8 < iVar9);
        }
        lVar49 = CONCAT44(pUVar7,iVar9);
        bVar5 = uVar26 == 1;
        if (bVar5) {
          uVar26 = *(uint *)(iVar17 + 0x60);
        }
        if (bVar5 && uVar26 == 0) {
          func_0x00e97f1c();
          iVar17 = *(int *)pUVar10;
        }
        pvVar28 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
        if (pvVar28 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar28,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar36 = (float)((ulonglong)lVar49 >> 0x20);
  pUVar35 = (UIPanel *)func_0x00e899f0();
  auStack_e4._36_4_ = 4.9971e-40;
  auStack_e4._8_4_ = pUVar10;
  auStack_e4._16_4_ = pUVar19;
  auStack_e4._20_4_ = pUVar8;
  auStack_e4._24_4_ = start;
  auStack_e4._32_4_ = &pppUStack_94;
  lVar1 = lVar49;
  if (cRam0141c2ec == '\0') {
    auStack_e4._12_4_ = (void *)lVar49;
    auStack_e4._28_4_ = fVar36;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  auStack_e4._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_e4._12_4_ = SUB84(lVar1,0);
  item_00 = (UIWidget *)0x0;
  pUVar35->mChangedLastFrame = false;
  if ((pUVar35->mClipping != 0) && (pUVar35->mCullTime < pUVar35->mUpdateTime)) {
    item_00 = (UIWidget *)0x1;
  }
  if (((pUVar35->widgetsAreStatic == false) || (pUVar35->mWidgetsAdded != false)) ||
     (pUVar18 = (UIWidget *)(uint)pUVar35->mCulled, item_00 != pUVar18)) {
    if (pUVar35->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_e4,4);
      puVar39 = (undefined1 *)(**(code **)auStack_e4._4_4_)(auStack_e4._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar39 < 1) {
        pUVar19 = (UIPanel *)&pUVar35->mRemoved;
        pUStack_f0 = (UIPanel *)0x0;
      }
      else {
        pUStack_e8 = (UIPanel *)&pUVar35->mRemoved;
        pUStack_f0 = (UIPanel *)0x0;
        pUVar10 = (UIWidget *)auStack_e4;
        fVar36 = 0.0;
        pUStack_ec = item_00;
        do {
          lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
          lVar49 = CONCAT44(fVar36,puVar39);
          if (pUVar35->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar10,0x19);
          uVar6 = (**(code **)auStack_e4._4_4_)(auStack_e4._0_4_,fVar36);
          item_00 = (UIWidget *)func_0x00055ca4(uVar6,start->klass);
          lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
          lVar49 = CONCAT44(fVar36,puVar39);
          if (item_00 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(item_00->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
          if (bVar5) {
            lVar49 = CONCAT44(fVar36,puVar39);
            if (pUStack_e8->klass == (void *)0x0) goto LAB_000574a2;
            item_00 = (item_00->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar10,0x16);
            (**(code **)auStack_e4._4_4_)(auStack_e4._0_4_,item_00);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)item_00,(void *)0x0);
            if (bVar5) {
              (item_00->mDiffPos).z = 1.4013e-45;
              pUStack_f0 = (UIPanel *)0x1;
            }
            else {
              (item_00->mDiffPos).z = -NAN;
            }
          }
          fVar36 = (float)((int)fVar36 + 1);
        } while ((int)fVar36 < (int)puVar39);
        item_00 = pUStack_ec;
        pUVar19 = pUStack_e8;
      }
      lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
      start = pUVar19;
      pUStack_ec = item_00;
      lVar49 = CONCAT44(fVar36,puVar39);
      if (pUVar19->klass != (void *)0x0) {
        pUStack_e8 = pUVar35;
        func_0x00e97d5c(auStack_e4,0x14);
        pUVar10 = (UIWidget *)(**(code **)auStack_e4._4_4_)(auStack_e4._0_4_);
        iVar9 = 0;
        bVar5 = pUVar19->klass == (void *)0x0;
        if (0 < (int)pUVar10) {
          puVar39 = auStack_e4;
          do {
            lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
            start = pUVar19;
            pUVar35 = pUVar19;
            lVar49 = CONCAT44(iVar9,puVar39);
            if (bVar5) goto LAB_000574a2;
            pSVar33 = pUStack_e8->mChildren;
            func_0x00e97d5c(puVar39,0x1f);
            item_00 = (UIWidget *)(**(code **)auStack_e4._4_4_)(auStack_e4._0_4_,iVar9);
            lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
            start = (UIPanel *)0x0;
            lVar49 = CONCAT44(iVar9,puVar39);
            if (pSVar33 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar39,0x14,pSVar33);
            (**(code **)auStack_e4._4_4_)(auStack_e4._0_4_,item_00);
            iVar9 = iVar9 + 1;
            bVar5 = pUVar19->klass == (void *)0x0;
          } while (iVar9 < (int)pUVar10);
        }
        lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
        lVar49 = CONCAT44(iVar9,puVar39);
        start = pUVar19;
        if (!bVar5) {
          func_0x00e97d5c(auStack_e4,0x17);
          (**(code **)auStack_e4._4_4_)(auStack_e4._0_4_);
          lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
          pUVar18 = (UIWidget *)(uint)pUStack_e8->mCulled;
          item_00 = pUStack_ec;
          start = pUStack_f0;
          pUVar35 = pUStack_e8;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_e4._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
    auStack_e4._12_4_ = SUB84(lVar1,0);
    if (pUVar18 == (UIWidget *)0x0 && item_00 == (UIWidget *)0x1) {
      pUVar35->mCheckVisibility = true;
    }
    else {
      pbStack_f4 = &pUVar35->mCheckVisibility;
      uVar26 = (uint)(*pbStack_f4 != false) | (uint)start;
      bVar5 = (*pbStack_f4 != false) == 0 && ((uint)start & 1) == 0;
      if (bVar5) {
        uVar26 = (uint)pUVar35->mRebuildAll;
      }
      if (bVar5 && uVar26 == 0) goto LAB_0005746a;
    }
    pbStack_f4 = &pUVar35->mCheckVisibility;
    if (pUVar35->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_e4,4);
      iVar9 = (**(code **)auStack_e4._4_4_)(auStack_e4._0_4_);
      pUVar10 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar9) {
        pUStack_e8 = (UIPanel *)((uint)item_00 | (uint)start);
        iVar17 = 0;
        pUStack_f0 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_f8 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_ec = item_00;
        do {
          lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
          lVar49 = CONCAT44(iVar17,iVar9);
          if (pUVar35->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_e4,0x19);
          uVar6 = (**(code **)auStack_e4._4_4_)(auStack_e4._0_4_,iVar17);
          start = (UIPanel *)func_0x00055ca4(uVar6,pUVar10->klass);
          lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
          lVar49 = CONCAT44(iVar17,iVar9);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_e8 & 1) == 0) {
LAB_000573e4:
              item_00 = (UIWidget *)0x1;
            }
            else {
              pvVar11 = start->mVerts;
              pvVar28 = method_07;
              if (pvVar11 == (void *)0xffffffff) {
                pvVar11 = (void *)GetChangeFlag(pUVar35,(UINode *)start,method_07);
                start->mVerts = pvVar11;
                pvVar28 = extraout_r2_05;
              }
              if (pUStack_ec != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_f4 == false) && (pvVar11 != (void *)0x1)) {
                item_00 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar35,*(UIWidget **)&start->showInPanelTool,pvVar28);
                item_00 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar18 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar18 == item_00) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((item_00 == (UIWidget *)0x1) ||
               (iVar25 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar25 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)item_00,(void *)0x0);
              lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
              iVar25._0_1_ = start->showInPanelTool;
              iVar25._1_1_ = start->generateNormals;
              iVar25._2_1_ = start->depthPass;
              iVar25._3_1_ = start->widgetsAreStatic;
              lVar49 = CONCAT44(iVar17,iVar9);
              if (iVar25 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_e4,4);
              item_00 = (UIWidget *)(**(code **)auStack_e4._4_4_)(auStack_e4._0_4_);
              lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
              lVar49 = CONCAT44(iVar17,iVar9);
              if (pUVar35->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar35->mChanged,item_00,pUStack_f0->klass);
              lVar1 = CONCAT44(auStack_e4._28_4_,auStack_e4._12_4_);
              if (!bVar5) {
                lVar49 = CONCAT44(iVar17,iVar9);
                if (pUVar35->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar35->mChanged,(UINode *)item_00,pUStack_f8->klass);
                pUVar35->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar9);
        item_00 = pUStack_ec;
      }
LAB_0005746a:
      pUVar35->mCulled = SUB41(item_00,0);
      *pbStack_f4 = false;
      pUVar35->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  auStack_e4._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_e4._12_4_ = SUB84(lVar1,0);
  pUVar19 = (UIPanel *)func_0x00e899f0();
  iStack_fc = 0x574a7;
  pUVar8 = (UINode *)0x141c2f0;
  pUStack_118 = pUVar10;
  pUStack_110 = pUVar35;
  pUStack_10c = item_00;
  pUStack_108 = start;
  puStack_100 = (undefined4 *)(auStack_e4 + 0x20);
  lVar1 = lVar49;
  if (cRam0141c2f0 == '\0') {
    fStack_114 = (float)lVar49;
    fStack_104 = (float)((ulonglong)lVar49 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_104,fStack_114);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2f0 = '\x01';
  }
  fStack_104 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_114 = (float)lVar1;
  if (pUVar19->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_120,4);
    iVar9 = (*(code *)*puStack_11c)(fStack_120);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    if (0 < iVar9) {
      uVar26 = 0;
      do {
        lVar1 = CONCAT44(fStack_104,fStack_114);
        item_00 = (UIWidget *)0x0;
        lVar49 = CONCAT44(uVar26,iVar9);
        if (pUVar19->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_120,0x19);
        uVar6 = (*(code *)*puStack_11c)(fStack_120,uVar26);
        pUVar8 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_104,fStack_114);
        lVar49 = CONCAT44(uVar26,iVar9);
        if (pUVar8 == (UINode *)0x0) goto LAB_00057646;
        pUVar10 = pUVar8->widget;
        iVar17 = UINode::get_visibleFlag(pUVar8,(void *)0x0);
        if (iVar17 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_104,fStack_114);
          if (bVar5) {
            lVar49 = CONCAT44(uVar26,iVar9);
            if (pUVar10 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (pUVar10,pUVar19,&pUVar19->mWorldToLocal,pUVar8->changeFlag == 1,
                               pUVar19->generateNormals,(void *)0x0);
            if (bVar5) {
              pvVar28 = pUVar19->mChanged;
              func_0x00e97d5c(&fStack_120,4,pUVar10);
              pUVar18 = (UIWidget *)(*(code *)*puStack_11c)(fStack_120);
              lVar1 = CONCAT44(fStack_104,fStack_114);
              lVar49 = (ulonglong)uVar26 << 0x20;
              if (pvVar28 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar28,pUVar18,*(void **)puVar3);
              item_00 = (UIWidget *)0x0;
              if (!bVar5) {
                pvVar28 = pUVar19->mChanged;
                func_0x00e97d5c(&fStack_120,4,pUVar10);
                item = (UINode *)(*(code *)*puStack_11c)(fStack_120);
                lVar1 = CONCAT44(fStack_104,fStack_114);
                lVar49 = (ulonglong)uVar26 << 0x20;
                if (pvVar28 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar28,item,*(void **)puVar2);
                pUVar19->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar26 = uVar26 + 1;
        pUVar8->changeFlag = 0;
      } while ((int)uVar26 < iVar9);
    }
    return;
  }
LAB_00057646:
  fStack_104 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_114 = (float)lVar1;
  fVar36 = (float)((ulonglong)lVar49 >> 0x20);
  uVar48 = func_0x00e899f0();
  pUVar24 = (UnityEngine_Object *)((ulonglong)uVar48 >> 0x20);
  pUVar35 = (UIPanel *)uVar48;
  fStack_140 = 5.01613e-40;
  pppuVar37 = &ppuStack_144;
  puVar39 = auStackY_200 + 0x80;
  pvVar28 = extraout_r3;
  pUStack_15c = pUVar10;
  pUStack_154 = pUVar19;
  pUStack_150 = item_00;
  pUStack_14c = pUVar8;
  fStack_148 = fVar36;
  ppuStack_144 = &puStack_100;
  if (cRam0141c2f4 == '\0') {
    pvStack_158 = (void *)lVar49;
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
    lVar49 = CONCAT44(1,pvStack_158);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
    pvVar28 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_158 = (void *)lVar49;
  ppvVar20 = pUVar35->mWidgets;
  item_01 = (UIDrawCall *)0x141c2f4;
  if (ppvVar20 != (void **)0x0) {
    pUVar10 = ppvVar20[3];
    __this_01 = ppvVar20;
    if (0 < (int)pUVar10) {
      do {
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        ppvVar20 = (void **)0x0;
        item_00 = (UIWidget *)puVar2;
        item_01 = (UIDrawCall *)puVar3;
        if (__this_01 == (void **)0x0) goto LAB_00057a46;
        pUVar10 = (UIWidget *)((int)&pUVar10[-1].mGeom + 3);
        pUVar18 = BetterList<UIWidget>::get_Item(__this_01,(int)pUVar10,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        pvVar28 = extraout_r3_01;
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar35->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar35->mWidgets,(int)pUVar10,*(void **)puVar2);
          pvVar28 = extraout_r3_02;
        }
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        ppvVar20 = pUVar35->mWidgets;
        __this_01 = ppvVar20;
      } while (0 < (int)pUVar10);
      if (ppvVar20 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item_01 = ppvVar20[3];
    if (0 < (int)item_01) {
      item_00 = (UIWidget *)&pvStack_164;
      pUVar19 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar20 != (void **)0x0) {
          pUVar10 = ppvVar20[2];
        }
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        if (ppvVar20 == (void **)0x0 || pUVar10 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= pUVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar20 = &pUVar10->klass + (int)pUVar19;
        pUVar10 = ppvVar20[4];
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        if (pUVar10 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar9 = UIWidget::get_visibleFlag(pUVar10,(void *)0x0);
        pvVar28 = extraout_r3_03;
        if (iVar9 == 1) {
          func_0x00e97d5c(item_00,4,pUVar10);
          pUVar21 = (UnityEngine_Object *)(*(code *)*puStack_160)(pvStack_164);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,pUVar21,pUVar24,(void *)0x0);
          pvVar28 = extraout_r3_04;
          if (bVar5) {
            pUVar7 = UIWidget::get_cachedTransform(pUVar10,(void *)0x0);
            pUVar8 = GetNode(pUVar35,pUVar7,method_08);
            if (pUVar8 == (UINode *)0x0) {
              pUVar13 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar10,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar10 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar13,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar10,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar12,(UnityEngine_Object *)pUVar35,(void *)0x0);
              pvVar28 = extraout_r3_05;
            }
            else {
              if (pUVar35->generateNormals == false) {
                pvVar28 = (void *)0x0;
                pvVar11 = (void *)0x0;
              }
              else {
                pvVar28 = pUVar35->mNorms;
                pvVar11 = pUVar35->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar10,pUVar35->mVerts,pUVar35->mUvs,pUVar35->mCols,pvVar28,pvVar11,
                         (void *)0x0);
              pvVar28 = extraout_r3_06;
            }
          }
        }
        pUVar19 = (UIPanel *)((int)&pUVar19->klass + 1);
        if ((int)item_01 <= (int)pUVar19) break;
        ppvVar20 = pUVar35->mWidgets;
      }
    }
    lVar49 = CONCAT44(pUVar10,pvStack_158);
    ppvVar20 = (void **)0x0;
    if (pUVar35->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar35->mVerts + 0xc) < 1) {
        item_01 = GetDrawCall(pUVar35,(UnityEngine_Material *)pUVar24,false,pvVar28);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar35->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar35->mDrawCalls,item_01,*(void **)PTR_DAT_0127c9f0);
          lVar49 = CONCAT44(pUVar10,pvStack_158);
          ppvVar20 = (void **)(uint)bVar5;
          if (item_01 == (UIDrawCall *)0x0) goto LAB_00057a46;
          item_01 = (UIDrawCall *)
                    UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)item_01,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item_01,(void *)0x0);
        }
      }
      else {
        item_01 = GetDrawCall(pUVar35,(UnityEngine_Material *)pUVar24,true,pvVar28);
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        bVar5 = false;
        ppvVar20 = (void **)0x0;
        if ((pUVar35->depthPass != false) &&
           (ppvVar20 = (void **)pUVar35->mClipping, ppvVar20 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item_01 == (UIDrawCall *)0x0) goto LAB_00057a46;
        item_00 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_01,bVar5,(void *)0x0);
        if (pUVar35->generateNormals == false) {
          pvVar11 = (void *)0x0;
          pvVar28 = (void *)0x0;
        }
        else {
          pvVar28 = pUVar35->mNorms;
          pvVar11 = pUVar35->mTans;
        }
        UIDrawCall::Set(item_01,pUVar35->mVerts,pvVar28,pvVar11,pUVar35->mUvs,pUVar35->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar49 = CONCAT44(pUVar10,pvStack_158);
      ppvVar20 = (void **)0x0;
      if (pUVar35->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar35->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar49 = CONCAT44(pUVar10,pvStack_158);
        ppvVar20 = (void **)0x0;
        item_00 = (UIWidget *)puVar2;
        if (pUVar35->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar35->mNorms,*(void **)puVar2);
          lVar49 = CONCAT44(pUVar10,pvStack_158);
          ppvVar20 = (void **)0x0;
          if (pUVar35->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar35->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar49 = CONCAT44(pUVar10,pvStack_158);
            ppvVar20 = (void **)0x0;
            if (pUVar35->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar35->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar49 = CONCAT44(pUVar10,pvStack_158);
              ppvVar20 = (void **)0x0;
              if (pUVar35->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar35->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar7 = (UnityEngine_Transform *)((ulonglong)lVar49 >> 0x20);
  pvStack_158 = (void *)lVar49;
  uVar6 = 0x57a4b;
  pUVar35 = (UIPanel *)func_0x00e899f0(ppvVar20);
  do {
    pvVar28 = (void *)uVar48;
    *(undefined4 *)(puVar39 + -4) = uVar6;
    *(undefined4 ****)(puVar39 + -8) = pppuVar37;
    *(UnityEngine_Transform **)(puVar39 + -0xc) = pUVar7;
    *(UIDrawCall **)(puVar39 + -0x10) = item_01;
    *(UIWidget **)(puVar39 + -0x14) = item_00;
    *(undefined8 *)(puVar39 + -0x1c) = uVar48;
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
    pUVar35->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar35,method_01);
    UpdateTransforms(pUVar35,method_02);
    pUVar32 = (UICamera *)pUVar35->mLayer;
    pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar35,(void *)0x0);
    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
      pUVar22 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      pvVar11 = extraout_r1_01;
      if (pUVar32 == pUVar22) {
LAB_00057c7c:
        UpdateWidgets(pUVar35,pvVar11);
        pvVar11 = extraout_r1_06;
        pvVar14 = extraout_r2_08;
        if (pUVar35->mDepthChanged != false) {
          pUVar35->mDepthChanged = false;
          pUVar32 = pUVar35->mWidgets;
          pvVar28 = *(void **)PTR_DAT_0127cd08;
          pUVar7 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar7,(void *)0x0,pvVar28,*(void **)PTR_DAT_0127ca54);
          if (pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar32,pUVar7,*(void **)PTR_DAT_0127c9f4);
          pvVar11 = extraout_r1_07;
          pvVar14 = extraout_r2_09;
        }
        pvVar23 = pUVar35->mChanged;
        if (pvVar23 != (void *)0x0) {
          pUVar32 = *(UICamera **)((int)pvVar23 + 0xc);
          if (0 < (int)pUVar32) {
            pUVar7 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar23 != (void *)0x0) {
                item_00 = *(UIWidget **)((int)pvVar23 + 8);
              }
              if (pvVar23 == (void *)0x0 || item_00 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((item_00->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar14 = extraout_r2_10;
              }
              Fill(pUVar35,(UnityEngine_Material *)(&item_00->mMat)[(int)pUVar7],pvVar14);
              pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
              pvVar11 = extraout_r1_08;
              if ((int)pUVar32 <= (int)pUVar7) break;
              pvVar23 = pUVar35->mChanged;
              pvVar14 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar35,pvVar11);
          if (pUVar35->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar35->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar35->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar13 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar35,(void *)0x0);
        if (pUVar13 != (UnityEngine_GameObject *)0x0) {
          iVar9 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
          pUVar35->mLayer = iVar9;
          pvVar14 = *(void **)PTR_DAT_0127c7fc;
          pvVar11 = extraout_r2_06;
          if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
            pvVar14 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_07;
          }
          pUVar32 = UICamera::FindCameraForLayer(pvVar14,iVar9,pvVar11);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar15 = UICamera::get_cachedCamera(pUVar32,method_03);
            pvVar11 = extraout_r1_02;
          }
          else {
            pUVar32 = (UICamera *)pUVar35->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar15 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar32,(void *)0x0);
            pvVar11 = extraout_r1_03;
          }
          if (pUVar35 != (UIPanel *)0x0) {
            pUVar35->mCam = pUVar15;
            pUVar32 = (UICamera *)get_cachedTransform(pUVar35,pvVar11);
            pUVar7 = (UnityEngine_Transform *)pUVar35->mLayer;
            pvVar14 = *(void **)PTR_DAT_0127c824;
            pvVar11 = extraout_r3_07;
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              pvVar11 = extraout_r3_08;
            }
            SetChildLayer(pvVar14,(UnityEngine_Transform *)pUVar32,(int)pUVar7,pvVar11);
            pvVar11 = get_drawCalls(pUVar35,method_04);
            if (pvVar11 != (void *)0x0) {
              pvVar28 = *(void **)((int)pvVar11 + 0xc);
              pvVar11 = extraout_r1_04;
              if (0 < (int)pvVar28) {
                pUVar7 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar11 = pUVar35->mDrawCalls;
                  if (pvVar11 != (void *)0x0) {
                    pUVar32 = *(UICamera **)((int)pvVar11 + 8);
                  }
                  if (pvVar11 == (void *)0x0 || pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar32->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar32->debug + (int)pUVar7 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar13 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar32->debug + (int)pUVar7 * 4),(void *)0x0),
                     pUVar13 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar13,pUVar35->mLayer,(void *)0x0);
                  pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                  pvVar11 = extraout_r1_05;
                } while ((int)pUVar7 < (int)pvVar28);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar39 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar39 + -0x24) = puVar39 + -8;
    *(UnityEngine_Transform **)(puVar39 + -0x28) = pUVar7;
    *(UICamera **)(puVar39 + -0x2c) = pUVar32;
    *(UIWidget **)(puVar39 + -0x30) = item_00;
    *(UIPanel **)(puVar39 + -0x34) = pUVar19;
    *(UIPanel **)(puVar39 + -0x38) = pUVar35;
    *(void **)(puVar39 + -0x3c) = pvVar28;
    pUVar29 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar16 = pUVar35;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      pUVar7 = (UnityEngine_Transform *)0x0;
      do {
        iVar9 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar9 <= (int)pUVar7) {
          return;
        }
        pUVar29 = UnityEngine.Transform::GetChild(__this_02,(int)pUVar7,(void *)0x0);
        pUVar16 = (UIPanel *)puVar2;
        pUVar19 = (UIPanel *)puVar3;
        if (pUVar29 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar29,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar13 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar29,(void *)0x0);
          if (pUVar13 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar13,value,(void *)0x0);
          pvVar11 = *(void **)puVar3;
          pvVar28 = extraout_r3_09;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar28 = extraout_r3_10;
          }
          SetChildLayer(pvVar11,pUVar29,value,pvVar28);
        }
        pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
      } while( true );
    }
    pUVar35 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar39 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar39 + -0x44) = puVar39 + -0x24;
    *(UnityEngine_Transform **)(puVar39 + -0x48) = pUVar7;
    *(UnityEngine_Transform **)(puVar39 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar39 + -0x50) = pUVar29;
    *(UIPanel **)(puVar39 + -0x54) = pUVar16;
    *(int *)(puVar39 + -0x58) = value;
    iVar9 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar28 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar28 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar28;
      cRam0141c2fc = '\x01';
    }
    pvVar28 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar35,pvVar28);
    pUVar29 = __this_02;
    if (pvVar28 == (void *)0x0) {
LAB_00057ecc:
      pvVar11 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar39 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar39 + -0x60) = puVar39 + -0x44;
      *(UnityEngine_Transform **)(puVar39 + -100) = pUVar7;
      *(UnityEngine_Transform **)(puVar39 + -0x68) = pUVar29;
      *(int *)(puVar39 + -0x6c) = iVar9;
      *(void **)(puVar39 + -0x70) = pvVar28;
      *(UIPanel **)(puVar39 + -0x74) = pUVar35;
      puVar30 = (undefined8 *)((uint)(puVar39 + -0x8c) & 0xfffffff0);
      *puVar30 = unaff_d8;
      puVar30[1] = unaff_d9;
      puVar30[2] = unaff_d10;
      *(undefined4 *)((int)puVar30 - 4) = 0;
      *(undefined4 *)((int)puVar30 - 0xc) = 0;
      *(undefined4 *)((int)puVar30 - 0x14) = 0;
      *(undefined4 *)((int)puVar30 - 0x1c) = 0;
      *(undefined4 *)(puVar30 + -1) = 0;
      *(undefined4 *)(puVar30 + -2) = 0;
      *(undefined4 *)(puVar30 + -3) = 0;
      *(undefined4 *)(puVar30 + -4) = 0;
      uVar6 = *(undefined4 *)(extraout_r1_09 + 0x28);
      uVar46 = *(undefined4 *)(extraout_r1_09 + 0x2c);
      UVar43.y = extraout_s1;
      UVar43.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar43,x_01,y,puVar30 + -1);
      UVar44.y = extraout_s1_00;
      UVar44.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar44,x_02,y_00,puVar30 + -2);
      uVar45 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar47 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar46),
                               0x3f0000003f000000,2,0x20);
      UVar43 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_09 + 0x20)),uVar45
                              ,2,0x20);
      uVar48 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_09 + 0x24)),uVar47,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar43,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),puVar30 + -3);
      UVar43 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar45,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_09 + 0x20))
                              ,2);
      uVar48 = FloatVectorAdd(uVar47,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_09 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar43,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),puVar30 + -4);
      if (*(int *)(extraout_r1_09 + 0x1c) == 3) {
        UVar43 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar30 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2);
        uVar6 = *(undefined4 *)(extraout_r1_09 + 0x34);
        uVar48 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar30 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2,
                                0x20);
        fVar38 = (float)uVar48;
        fVar40 = (float)((ulonglong)uVar48 >> 0x20);
        fVar27 = UVar43.x;
        *(float *)(puVar30 + -3) = fVar27;
        *(float *)(puVar30 + -4) = fVar38;
        UVar44 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar30 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar6),2);
        uVar48 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar30 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar6),2,0x20);
        fVar34 = (float)uVar48;
        fVar42 = (float)((ulonglong)uVar48 >> 0x20);
        fVar31 = UVar44.x;
        *(float *)((int)puVar30 - 0x14) = fVar31;
        *(float *)((int)puVar30 - 0x1c) = fVar34;
        fVar36 = fVar38;
        fVar41 = fVar34;
      }
      else {
        fVar38 = *(float *)(puVar30 + -4);
        fVar34 = *(float *)((int)puVar30 - 0x1c);
        fVar27 = *(float *)(puVar30 + -3);
        fVar31 = *(float *)((int)puVar30 - 0x14);
        fVar36 = extraout_s0_01;
        fVar40 = extraout_s1_03;
        fVar41 = extraout_s2;
        fVar42 = extraout_s3_01;
        UVar43 = extraout_d2;
        UVar44 = extraout_d3;
      }
      uVar6 = *(undefined4 *)((int)puVar30 - 0xc);
      *(undefined4 *)(puVar30 + -10) = *(undefined4 *)(puVar30 + -2);
      *(undefined4 *)((int)puVar30 - 0x4c) = uVar6;
      *(float *)(puVar30 + -9) = fVar27;
      *(float *)((int)puVar30 - 0x44) = fVar31;
      *(float *)(puVar30 + -8) = fVar38;
      *(float *)((int)puVar30 - 0x3c) = fVar34;
      *(undefined4 *)(puVar30 + -7) = 0;
      minRect.y = fVar40;
      minRect.x = fVar36;
      maxRect.y = fVar42;
      maxRect.x = fVar41;
      UVar43 = NGUIMath::ConstrainRect(puVar30 + -5,minRect,maxRect,UVar43,UVar44,(void *)0x0);
      *(undefined4 *)(puVar30 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar11,UVar43,(void *)0x0);
      return;
    }
    pUVar7 = *(UnityEngine_Transform **)((int)pvVar28 + 0xc);
    if (0 < (int)pUVar7) {
      iVar9 = (int)pvVar28 + 0x10;
      pUVar29 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar28 + 0xc) <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar10 = *(UIWidget **)(iVar9 + (int)pUVar29 * 4);
        if (pUVar10 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar10,(void *)0x0);
        pUVar29 = (UnityEngine_Transform *)((int)&pUVar29->klass + 1);
      } while ((int)pUVar29 < (int)pUVar7);
    }
    uVar48 = *(undefined8 *)(puVar39 + -0x58);
    item_00 = *(UIWidget **)(puVar39 + -0x50);
    item_01 = *(UIDrawCall **)(puVar39 + -0x4c);
    pUVar7 = *(UnityEngine_Transform **)(puVar39 + -0x48);
    pppuVar37 = *(undefined4 ****)(puVar39 + -0x44);
    uVar6 = *(undefined4 *)(puVar39 + -0x40);
    puVar39 = puVar39 + -0x3c;
  } while( true );
}
