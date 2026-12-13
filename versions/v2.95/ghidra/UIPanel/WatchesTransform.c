// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanel__WatchesTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x524e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::WatchesTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  UnityEngine_Transform *pUVar7;
  undefined4 uVar8;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  UIWidget *pUVar13;
  UIWidget *pUVar14;
  void *pvVar15;
  UnityEngine_Material *x;
  System_String *pSVar16;
  UnityEngine_GameObject *pUVar17;
  UnityEngine_Component *__this_00;
  void *pvVar18;
  UnityEngine_Camera *pUVar19;
  int iVar20;
  UIWidget *pUVar21;
  UIPanel *pUVar22;
  uint uVar23;
  void **ppvVar24;
  void **__this_01;
  UnityEngine_Object *pUVar25;
  float extraout_r0_01;
  UICamera *pUVar26;
  void *pvVar27;
  UnityEngine_GUILayer *x_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *pUVar28;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  int iVar29;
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
  float fVar30;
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
  UINode *pUVar31;
  undefined8 *puVar32;
  float fVar33;
  UIPanel *pUVar34;
  UICamera *pUVar35;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar36;
  UIDrawCall *item;
  float fVar37;
  code *unaff_r6;
  void *pvVar38;
  UIPanel *pUVar39;
  float fVar40;
  uint uVar41;
  undefined4 ***pppuVar42;
  float fVar43;
  UINode *pUVar44;
  undefined1 *puVar45;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar46;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar47;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar48;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar49;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar50;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  longlong lVar54;
  undefined1 auStackY_284 [128];
  void *pvStack_1e8;
  undefined4 *puStack_1e4;
  UIWidget *pUStack_1e0;
  void *pvStack_1dc;
  UIPanel *pUStack_1d8;
  UIWidget *pUStack_1d4;
  UINode *pUStack_1d0;
  float fStack_1cc;
  undefined4 **ppuStack_1c8;
  float fStack_1c4;
  float fStack_1a4;
  undefined4 *puStack_1a0;
  UIWidget *pUStack_19c;
  float fStack_198;
  UIPanel *pUStack_194;
  UIWidget *pUStack_190;
  UIPanel *pUStack_18c;
  float fStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  UIGeometry *pUStack_17c;
  bool *pbStack_178;
  UIPanel *pUStack_174;
  UIWidget *pUStack_170;
  UIPanel *pUStack_16c;
  undefined1 auStack_168 [60];
  UnityEngine_GameObject *pUStack_12c;
  UIPanel *pUStack_128;
  UIPanel *pUStack_124;
  UIPanel *pUStack_120;
  UIPanel *pUStack_11c;
  UnityEngine_Transform ***pppUStack_118;
  float fStack_114;
  float fStack_110;
  undefined4 *puStack_10c;
  UIWidget *pUStack_108;
  UnityEngine_Object *pUStack_104;
  UIPanel *pUStack_100;
  UICamera *pUStack_fc;
  UIPanel *pUStack_f8;
  UnityEngine_Transform **ppUStack_f4;
  code *pcStack_f0;
  UIWidget *pUStack_ec;
  UnityEngine_Component *pUStack_e8;
  UICamera *pUStack_e4;
  UIPanel *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  code *pcStack_d8;
  void *pvStack_d4;
  UIPanel *pUStack_d0;
  UnityEngine_GameObject ***pppUStack_cc;
  undefined4 uStack_c8;
  UnityEngine_GameObject **ppUStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  UIWidget *pUStack_98;
  UIPanel *pUStack_94;
  undefined4 uStack_90;
  UnityEngine_GameObject *pUStack_8c;
  UnityEngine_Transform *pUStack_88;
  float fStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  UnityEngine_Transform *pUStack_70;
  undefined1 *puStack_6c;
  UnityEngine_GameObject UStack_68;
  UINode *pUStack_58;
  UnityEngine_Object *pUStack_54;
  code *pcStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pUVar7 = get_cachedTransform(__this,t);
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)pUVar7,(void *)0x0);
  if (bVar5) {
    uVar6 = 1;
  }
  else {
    if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
      uVar52 = func_0x00e899f0();
      pUVar7 = (UnityEngine_Transform *)((ulonglong)uVar52 >> 0x20);
      pUVar22 = (UIPanel *)uVar52;
      uStack_1c = 0x56523;
      pUVar31 = (UINode *)0x141c2d0;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c2d0 == '\0') {
        uVar8 = func_0x00e8e7f8(0xb6);
        *(undefined4 *)PTR_DAT_0127ccf8 = uVar8;
        cRam0141c2d0 = '\x01';
      }
      pUVar44 = (UINode *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        pUVar44 = (UINode *)0x0;
        puStack_44 = (undefined4 *)PTR_DAT_0127ccf8;
        pvVar38 = extraout_r1;
        do {
          pUVar9 = get_cachedTransform(pUVar22,pvVar38);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)pUVar9,
                             (void *)0x0);
          if (!bVar5) break;
          if (pUVar22->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
LAB_0005663c:
            uVar52 = func_0x00e899f0();
            pUVar9 = (UnityEngine_Transform *)((ulonglong)uVar52 >> 0x20);
            iVar10 = (int)uVar52;
            uStack_48 = 0x56641;
            pUStack_58 = pUVar31;
            pUStack_54 = (UnityEngine_Object *)pUVar7;
            pcStack_50 = unaff_r6;
            ppiStack_4c = &piStack_20;
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            uVar11 = (uint)bVar5;
            if (uVar11 != 1) goto LAB_000566c2;
            goto LAB_0005665a;
          }
          func_0x00e97d5c(&uStack_40,0x12);
          iVar10 = (*(code *)*puStack_3c)(uStack_40,pUVar7);
          if (iVar10 == 0) {
            pUVar31 = (UINode *)func_0x00e919f4(*puStack_44);
            UINode::_ctor(pUVar31,pUVar7,(void *)0x0);
            if (pUVar22->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_0005663c;
            func_0x00e97d5c(&uStack_40,0x10);
            unaff_r6 = (code *)*puStack_3c;
            (*unaff_r6)(uStack_40,pUVar7,pUVar31);
            if (pUVar44 == (UINode *)0x0) {
              pUVar44 = pUVar31;
            }
          }
          else if (pUVar44 == (UINode *)0x0) {
            if (pUVar22->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_0005663c;
            func_0x00e97d5c(&uStack_40,0xc);
            uVar8 = (*(code *)*puStack_3c)(uStack_40,pUVar7);
            pUVar44 = (UINode *)func_0x00055ca4(uVar8,*puStack_44);
          }
          if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0005663c;
          pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          pvVar38 = extraout_r1_00;
        } while (bVar5);
      }
      return SUB41(pUVar44,0);
    }
    func_0x00e97d5c(&iStack_18,0x12);
    uVar6 = (*(code *)*puStack_14)(iStack_18,t);
  }
  return (bool)uVar6;
  while( true ) {
    if ((pUVar39->m_UnityRuntimeReferenceData).cachedPtr <= pvVar38) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar39 = *(UIPanel **)(&pUVar39->showInPanelTool + (int)pvVar38 * 4);
    if (pUVar39 == (UIPanel *)0x0) goto LAB_00056c4e;
    x = UIDrawCall::get_material((UIDrawCall *)pUVar39,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Equality((void *)0x0,(UnityEngine_Object *)x,pUVar25,(void *)0x0)
    ;
    if (bVar5) goto LAB_00056c44;
    pvVar38 = (void *)((int)pvVar38 + 1);
    pvVar15 = extraout_r1_02;
    if ((int)pUVar34 <= (int)pvVar38) break;
LAB_00056b14:
    pvVar15 = get_drawCalls(pUVar22,pvVar15);
    if (pvVar15 != (void *)0x0) {
      pUVar39 = *(UIPanel **)((int)pvVar15 + 8);
    }
    if (pvVar15 == (void *)0x0 || pUVar39 == (UIPanel *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2 != (UIWidget *)0x1) {
    pUVar39 = (UIPanel *)0x0;
LAB_00056c44:
    return SUB41(pUVar39,0);
  }
  if (pUVar25 != (UnityEngine_Object *)0x0) {
    pvVar38 = (void *)0x0;
    pSVar16 = UnityEngine.Object::get_name(pUVar25,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar14 = (UIWidget *)
              System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar16,
                         *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
    pUVar39 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor
              ((UnityEngine_GameObject *)pUVar39,(System_String *)pUVar14,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar39,(void *)0x0);
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar22,(void *)0x0);
    if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
       (iVar10 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0), pUVar39 != (UIPanel *)0x0))
    {
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar39,iVar10,(void *)0x0);
      pUVar39 = (UIPanel *)
                UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          ((UnityEngine_GameObject *)pUVar39,*(void **)PTR_DAT_0127cb1c);
      if (pUVar39 != (UIPanel *)0x0) {
        UIDrawCall::set_material((UIDrawCall *)pUVar39,(UnityEngine_Material *)pUVar25,(void *)0x0);
        if (pUVar22->mDrawCalls != (void *)0x0) {
          BetterList<UINode>::Add(pUVar22->mDrawCalls,(UINode *)pUVar39,*(void **)PTR_DAT_0127c9c4);
          goto LAB_00056c44;
        }
      }
    }
  }
LAB_00056c4e:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_c8 = 0x56c53;
  pUVar35 = (UICamera *)0x141c2e0;
  pvStack_d4 = pvVar38;
  pUStack_d0 = pUVar34;
  pppUStack_cc = &ppUStack_a8;
  if (cRam0141c2e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    cRam0141c2e0 = '\x01';
  }
  pUVar17 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pUVar17 != (UnityEngine_GameObject *)0x0) {
    pvVar15 = (void *)UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
    __this_00[6].monitor = pvVar15;
    pvVar18 = *(void **)PTR_DAT_0127c7fc;
    pvVar38 = extraout_r2_00;
    if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
      pvVar18 = (void *)func_0x00e97f1c();
      pvVar38 = extraout_r2_01;
    }
    pUVar35 = UICamera::FindCameraForLayer(pvVar18,(int)pvVar15,pvVar38);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar35,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar35 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar19 = UICamera::get_cachedCamera(pUVar35,method_00);
    }
    else {
      pUVar35 = __this_00[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar19 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar35,(void *)0x0);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[6].klass = pUVar19;
      return SUB41(pUVar19,0);
    }
  }
LAB_00056d24:
  pUVar34 = (UIPanel *)func_0x00e899f0();
  pcStack_d8 = OnEnable + 1;
  pvVar38 = pUVar34->mWidgets;
  pUStack_ec = pUVar14;
  pUStack_e8 = __this_00;
  pUStack_e4 = pUVar35;
  pUStack_e0 = pUVar39;
  pUStack_dc = (UnityEngine_Transform *)&pppUStack_cc;
  if (pvVar38 != (void *)0x0) {
    pUVar14 = *(UIWidget **)((int)pvVar38 + 0xc);
    if (0 < (int)pUVar14) {
      pUVar39 = (UIPanel *)0x0;
      pvVar15 = extraout_r2_02;
      while( true ) {
        if (pvVar38 != (void *)0x0) {
          pUVar35 = *(UICamera **)((int)pvVar38 + 8);
        }
        if (pvVar38 == (void *)0x0 || pUVar35 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar35->m_UnityRuntimeReferenceData).cachedPtr <= pUVar39) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar15 = extraout_r2_03;
        }
        AddWidget(pUVar34,*(UIWidget **)(&pUVar35->debug + (int)pUVar39 * 4),pvVar15);
        pUVar39 = (UIPanel *)((int)&pUVar39->klass + 1);
        if ((int)pUVar14 <= (int)pUVar39) break;
        pvVar38 = pUVar34->mWidgets;
        pvVar15 = extraout_r2_04;
      }
    }
    pUVar34->mRebuildAll = true;
    return true;
  }
LAB_00056d7c:
  pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_f0 = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_108 = pUVar14;
  pUStack_104 = pUVar25;
  pUStack_100 = pUVar34;
  pUStack_fc = pUVar35;
  pUStack_f8 = pUVar39;
  ppUStack_f4 = &pUStack_dc;
  if (cRam0141c2e4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar8;
    uVar8 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar8;
    cRam0141c2e4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7d4;
  pvVar38 = pUVar17[4].monitor;
  if (pvVar38 != (void *)0x0) {
    pUVar39 = *(UIPanel **)((int)pvVar38 + 0xc);
    do {
      start = pUVar39;
      pUVar14 = (UIWidget *)puVar2;
      pUVar39 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar38,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar17[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar17[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar17[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_110,0x11);
          uVar6 = (*(code *)*puStack_10c)(fStack_110);
          return (bool)uVar6;
        }
        break;
      }
      pUVar34 = *(UIPanel **)((int)pvVar38 + 8);
      if (pUVar34 == (UIPanel *)0x0) break;
      pUVar39 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar34->m_UnityRuntimeReferenceData).cachedPtr <= pUVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar34->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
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
      pvVar38 = pUVar17[4].monitor;
    } while (pvVar38 != (void *)0x0);
  }
  lVar54 = func_0x00e899f0();
  iVar20 = (int)((ulonglong)lVar54 >> 0x20);
  iVar10 = (int)lVar54;
  fStack_114 = 4.98889e-40;
  pUVar31 = (UINode *)0x141c2e8;
  auStack_168._56_4_ = pUVar14;
  pUStack_12c = pUVar17;
  pUStack_128 = pUVar22;
  pUStack_124 = pUVar34;
  pUStack_120 = start;
  pUStack_11c = pUVar39;
  pppUStack_118 = &ppUStack_f4;
  if (cRam0141c2e8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar8;
    uVar8 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar8;
    cRam0141c2e8 = '\x01';
  }
  if (iVar20 != 0) {
    start = *(UIPanel **)(iVar20 + 0x48);
    if (start != (UIPanel *)0xffffffff) {
LAB_000570ee:
      return SUB41(start,0);
    }
    start = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar20 + 0xc) != (UnityEngine_Transform *)0x0) {
      start = (UIPanel *)0x0;
      pUVar7 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar20 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar14 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        pUVar22 = (UIPanel *)(auStack_168 + 0x30);
        auStack_168._44_4_ = PTR_DAT_0127ccf8;
        auStack_168._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar54 = CONCAT44(pUVar7,iVar10);
          if (*(int *)(iVar10 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar22,0x12);
          iVar20 = (**(void **)auStack_168._52_4_)(auStack_168._48_4_,pUVar7);
          if (iVar20 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar22;
          lVar54 = CONCAT44(pUVar7,iVar10);
          if (*(int *)(iVar10 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar22,0xc);
          uVar8 = (**(void **)auStack_168._52_4_)(auStack_168._48_4_,pUVar7);
          pUVar31 = (UINode *)func_0x00055ca4(uVar8,*(undefined4 *)auStack_168._44_4_);
          lVar54 = CONCAT44(pUVar7,iVar10);
          if (pUVar31 == (UINode *)0x0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          start = (UIPanel *)pUVar31->changeFlag;
          pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar20 = *(int *)pUVar14;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)pUVar14;
          }
          pvVar38 = *(void **)(*(int *)(iVar20 + 0x50) + 4);
          lVar54 = CONCAT44(pUVar7,iVar10);
          if (pvVar38 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar38,pUVar31,*(void **)auStack_168._40_4_);
          start = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      pUVar14 = (UIWidget *)PTR_DAT_0127c824;
      iVar20 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)pUVar14;
      }
      iVar29 = *(int *)(*(int *)(iVar20 + 0x50) + 4);
      lVar54 = CONCAT44(pUVar7,iVar10);
      if (iVar29 != 0) {
        iVar10 = *(int *)(iVar29 + 0xc);
        uVar11 = *(byte *)(iVar20 + 0xad) & 1;
        if (0 < iVar10) {
          pUVar31 = (UINode *)0x0;
          do {
            if ((uVar11 != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)pUVar14;
            }
            iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 4);
            if (iVar20 != 0) {
              pUVar7 = *(UnityEngine_Transform **)(iVar20 + 8);
            }
            lVar54 = CONCAT44(pUVar7,iVar10);
            if (iVar20 == 0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pUVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar54 = CONCAT44(pUVar7,iVar10);
            if ((&pUVar7[1].klass)[(int)pUVar31] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar7[1].klass)[(int)pUVar31] + 0x48) = start;
            pUVar31 = (UINode *)((int)&pUVar31->klass + 1);
            iVar20 = *(int *)pUVar14;
            uVar11 = *(byte *)(iVar20 + 0xad) & 1;
          } while ((int)pUVar31 < iVar10);
        }
        lVar54 = CONCAT44(pUVar7,iVar10);
        bVar5 = uVar11 == 1;
        if (bVar5) {
          uVar11 = *(uint *)(iVar20 + 0x60);
        }
        if (bVar5 && uVar11 == 0) {
          func_0x00e97f1c();
          iVar20 = *(int *)pUVar14;
        }
        pvVar38 = *(void **)(*(int *)(iVar20 + 0x50) + 4);
        if (pvVar38 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar38,*(void **)PTR_DAT_0127c9d4);
          goto LAB_000570ee;
        }
      }
    }
  }
LAB_000570f8:
  fVar40 = (float)((ulonglong)lVar54 >> 0x20);
  pUVar39 = (UIPanel *)func_0x00e899f0();
  auStack_168._36_4_ = 4.9971e-40;
  auStack_168._8_4_ = pUVar14;
  auStack_168._16_4_ = pUVar22;
  auStack_168._20_4_ = pUVar31;
  auStack_168._24_4_ = start;
  auStack_168._32_4_ = &pppUStack_118;
  lVar1 = lVar54;
  if (cRam0141c2ec == '\0') {
    auStack_168._12_4_ = (void *)lVar54;
    auStack_168._28_4_ = fVar40;
    uVar8 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar8;
    uVar8 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar8;
    cRam0141c2ec = '\x01';
  }
  auStack_168._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_168._12_4_ = SUB84(lVar1,0);
  pUVar13 = (UIWidget *)0x0;
  pUVar39->mChangedLastFrame = false;
  if ((pUVar39->mClipping != 0) && (pUVar39->mCullTime < pUVar39->mUpdateTime)) {
    pUVar13 = (UIWidget *)0x1;
  }
  if (((pUVar39->widgetsAreStatic == false) || (pUVar39->mWidgetsAdded != false)) ||
     (pUVar21 = (UIWidget *)(uint)pUVar39->mCulled, pUVar13 != pUVar21)) {
    if (pUVar39->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_168,4);
      puVar45 = (undefined1 *)(**(code **)auStack_168._4_4_)(auStack_168._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar45 < 1) {
        pUVar22 = (UIPanel *)&pUVar39->mRemoved;
        pUStack_174 = (UIPanel *)0x0;
      }
      else {
        pUStack_16c = (UIPanel *)&pUVar39->mRemoved;
        pUStack_174 = (UIPanel *)0x0;
        pUVar14 = (UIWidget *)auStack_168;
        fVar40 = 0.0;
        pUStack_170 = pUVar13;
        do {
          lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
          lVar54 = CONCAT44(fVar40,puVar45);
          if (pUVar39->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar14,0x19);
          uVar8 = (**(code **)auStack_168._4_4_)(auStack_168._0_4_,fVar40);
          pUVar13 = (UIWidget *)func_0x00055ca4(uVar8,start->klass);
          lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
          lVar54 = CONCAT44(fVar40,puVar45);
          if (pUVar13 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar13->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
          if (bVar5) {
            lVar54 = CONCAT44(fVar40,puVar45);
            if (pUStack_16c->klass == (void *)0x0) goto LAB_000574a2;
            pUVar13 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar14,0x16);
            (**(code **)auStack_168._4_4_)(auStack_168._0_4_,pUVar13);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar13,(void *)0x0);
            if (bVar5) {
              (pUVar13->mDiffPos).z = 1.4013e-45;
              pUStack_174 = (UIPanel *)0x1;
            }
            else {
              (pUVar13->mDiffPos).z = -NAN;
            }
          }
          fVar40 = (float)((int)fVar40 + 1);
        } while ((int)fVar40 < (int)puVar45);
        pUVar13 = pUStack_170;
        pUVar22 = pUStack_16c;
      }
      lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
      start = pUVar22;
      pUStack_170 = pUVar13;
      lVar54 = CONCAT44(fVar40,puVar45);
      if (pUVar22->klass != (void *)0x0) {
        pUStack_16c = pUVar39;
        func_0x00e97d5c(auStack_168,0x14);
        pUVar14 = (UIWidget *)(**(code **)auStack_168._4_4_)(auStack_168._0_4_);
        iVar10 = 0;
        bVar5 = pUVar22->klass == (void *)0x0;
        if (0 < (int)pUVar14) {
          puVar45 = auStack_168;
          do {
            lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
            start = pUVar22;
            pUVar39 = pUVar22;
            lVar54 = CONCAT44(iVar10,puVar45);
            if (bVar5) goto LAB_000574a2;
            pSVar36 = pUStack_16c->mChildren;
            func_0x00e97d5c(puVar45,0x1f);
            pUVar13 = (UIWidget *)(**(code **)auStack_168._4_4_)(auStack_168._0_4_,iVar10);
            lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
            start = (UIPanel *)0x0;
            lVar54 = CONCAT44(iVar10,puVar45);
            if (pSVar36 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar45,0x14,pSVar36);
            (**(code **)auStack_168._4_4_)(auStack_168._0_4_,pUVar13);
            iVar10 = iVar10 + 1;
            bVar5 = pUVar22->klass == (void *)0x0;
          } while (iVar10 < (int)pUVar14);
        }
        lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
        lVar54 = CONCAT44(iVar10,puVar45);
        start = pUVar22;
        if (!bVar5) {
          func_0x00e97d5c(auStack_168,0x17);
          (**(code **)auStack_168._4_4_)(auStack_168._0_4_);
          lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
          pUVar21 = (UIWidget *)(uint)pUStack_16c->mCulled;
          pUVar13 = pUStack_170;
          start = pUStack_174;
          pUVar39 = pUStack_16c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_168._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
    auStack_168._12_4_ = SUB84(lVar1,0);
    if (pUVar21 == (UIWidget *)0x0 && pUVar13 == (UIWidget *)0x1) {
      pUVar39->mCheckVisibility = true;
    }
    else {
      pbStack_178 = &pUVar39->mCheckVisibility;
      uVar11 = (uint)(*pbStack_178 != false) | (uint)start;
      bVar5 = (*pbStack_178 != false) == 0 && ((uint)start & 1) == 0;
      if (bVar5) {
        uVar11 = (uint)pUVar39->mRebuildAll;
      }
      if (bVar5 && uVar11 == 0) goto LAB_0005746a;
    }
    pbStack_178 = &pUVar39->mCheckVisibility;
    if (pUVar39->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_168,4);
      iVar10 = (**(code **)auStack_168._4_4_)(auStack_168._0_4_);
      pUVar14 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar10) {
        pUStack_16c = (UIPanel *)((uint)pUVar13 | (uint)start);
        iVar20 = 0;
        pUStack_174 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_17c = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_170 = pUVar13;
        do {
          lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
          lVar54 = CONCAT44(iVar20,iVar10);
          if (pUVar39->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_168,0x19);
          uVar8 = (**(code **)auStack_168._4_4_)(auStack_168._0_4_,iVar20);
          start = (UIPanel *)func_0x00055ca4(uVar8,pUVar14->klass);
          lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
          lVar54 = CONCAT44(iVar20,iVar10);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_16c & 1) == 0) {
LAB_000573e4:
              pUVar13 = (UIWidget *)0x1;
            }
            else {
              pvVar15 = start->mVerts;
              pvVar38 = method_08;
              if (pvVar15 == (void *)0xffffffff) {
                pvVar15 = (void *)GetChangeFlag(pUVar39,(UINode *)start,method_08);
                start->mVerts = pvVar15;
                pvVar38 = extraout_r2_05;
              }
              if (pUStack_170 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_178 == false) && (pvVar15 != (void *)0x1)) {
                pUVar13 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar39,*(UIWidget **)&start->showInPanelTool,pvVar38);
                pUVar13 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar21 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar21 == pUVar13) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((pUVar13 == (UIWidget *)0x1) ||
               (iVar29 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar29 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)pUVar13,(void *)0x0);
              lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
              iVar29._0_1_ = start->showInPanelTool;
              iVar29._1_1_ = start->generateNormals;
              iVar29._2_1_ = start->depthPass;
              iVar29._3_1_ = start->widgetsAreStatic;
              lVar54 = CONCAT44(iVar20,iVar10);
              if (iVar29 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_168,4);
              pUVar13 = (UIWidget *)(**(code **)auStack_168._4_4_)(auStack_168._0_4_);
              lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
              lVar54 = CONCAT44(iVar20,iVar10);
              if (pUVar39->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar39->mChanged,pUVar13,pUStack_174->klass);
              lVar1 = CONCAT44(auStack_168._28_4_,auStack_168._12_4_);
              if (!bVar5) {
                lVar54 = CONCAT44(iVar20,iVar10);
                if (pUVar39->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar39->mChanged,(UINode *)pUVar13,pUStack_17c->klass);
                pUVar39->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar20 = iVar20 + 1;
        } while (iVar20 < iVar10);
        pUVar13 = pUStack_170;
      }
LAB_0005746a:
      pUVar39->mCulled = SUB41(pUVar13,0);
      *pbStack_178 = false;
      pUVar39->mWidgetsAdded = false;
      return false;
    }
  }
LAB_000574a2:
  auStack_168._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_168._12_4_ = SUB84(lVar1,0);
  pUVar22 = (UIPanel *)func_0x00e899f0();
  iStack_180 = 0x574a7;
  pUVar31 = (UINode *)0x141c2f0;
  pUStack_19c = pUVar14;
  pUStack_194 = pUVar39;
  pUStack_190 = pUVar13;
  pUStack_18c = start;
  puStack_184 = (undefined4 *)(auStack_168 + 0x20);
  lVar1 = lVar54;
  if (cRam0141c2f0 == '\0') {
    fStack_198 = (float)lVar54;
    fStack_188 = (float)((ulonglong)lVar54 >> 0x20);
    uVar8 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar8;
    uVar8 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_188,fStack_198);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar8;
    cRam0141c2f0 = '\x01';
  }
  fStack_188 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_198 = (float)lVar1;
  if (pUVar22->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_1a4,4);
    uVar23 = (*(code *)*puStack_1a0)(fStack_1a4);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    uVar11 = uVar23;
    if (0 < (int)uVar23) {
      uVar41 = 0;
      do {
        lVar1 = CONCAT44(fStack_188,fStack_198);
        pUVar13 = (UIWidget *)0x0;
        lVar54 = CONCAT44(uVar41,uVar23);
        if (pUVar22->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_1a4,0x19);
        uVar8 = (*(code *)*puStack_1a0)(fStack_1a4,uVar41);
        pUVar31 = (UINode *)func_0x00055ca4(uVar8,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_188,fStack_198);
        lVar54 = CONCAT44(uVar41,uVar23);
        if (pUVar31 == (UINode *)0x0) goto LAB_00057646;
        pUVar14 = pUVar31->widget;
        uVar11 = UINode::get_visibleFlag(pUVar31,(void *)0x0);
        if (uVar11 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_188,fStack_198);
          uVar11 = (uint)bVar5;
          if (uVar11 == 1) {
            lVar54 = CONCAT44(uVar41,uVar23);
            if (pUVar14 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (pUVar14,pUVar22,&pUVar22->mWorldToLocal,pUVar31->changeFlag == 1,
                               pUVar22->generateNormals,(void *)0x0);
            uVar11 = (uint)bVar5;
            if (uVar11 == 1) {
              pvVar38 = pUVar22->mChanged;
              func_0x00e97d5c(&fStack_1a4,4,pUVar14);
              pUVar21 = (UIWidget *)(*(code *)*puStack_1a0)(fStack_1a4);
              lVar1 = CONCAT44(fStack_188,fStack_198);
              lVar54 = (ulonglong)uVar41 << 0x20;
              if (pvVar38 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar38,pUVar21,*(void **)puVar3);
              uVar11 = (uint)bVar5;
              pUVar13 = (UIWidget *)0x0;
              if (uVar11 == 0) {
                pvVar38 = pUVar22->mChanged;
                func_0x00e97d5c(&fStack_1a4,4,pUVar14);
                pUVar44 = (UINode *)(*(code *)*puStack_1a0)(fStack_1a4);
                lVar1 = CONCAT44(fStack_188,fStack_198);
                lVar54 = (ulonglong)uVar41 << 0x20;
                if (pvVar38 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar38,pUVar44,*(void **)puVar2);
                uVar11 = 1;
                pUVar22->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar41 = uVar41 + 1;
        pUVar31->changeFlag = 0;
      } while ((int)uVar41 < (int)uVar23);
    }
    return SUB41(uVar11,0);
  }
LAB_00057646:
  fStack_188 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_198 = (float)lVar1;
  fVar40 = (float)((ulonglong)lVar54 >> 0x20);
  uVar52 = func_0x00e899f0();
  pUVar28 = (UnityEngine_Object *)((ulonglong)uVar52 >> 0x20);
  pUVar39 = (UIPanel *)uVar52;
  fStack_1c4 = 5.01613e-40;
  pppuVar42 = &ppuStack_1c8;
  puVar45 = auStackY_284 + 0x80;
  pvVar38 = extraout_r3;
  pUStack_1e0 = pUVar14;
  pUStack_1d8 = pUVar22;
  pUStack_1d4 = pUVar13;
  pUStack_1d0 = pUVar31;
  fStack_1cc = fVar40;
  ppuStack_1c8 = &puStack_184;
  if (cRam0141c2f4 == '\0') {
    pvStack_1dc = (void *)lVar54;
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar8;
    uVar8 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar8;
    uVar8 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar8;
    uVar8 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar8;
    uVar8 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar8;
    uVar8 = func_0x00e8f1d0(0xaf);
    lVar54 = CONCAT44(1,pvStack_1dc);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar8;
    pvVar38 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_1dc = (void *)lVar54;
  ppvVar24 = pUVar39->mWidgets;
  item = (UIDrawCall *)0x141c2f4;
  if (ppvVar24 != (void **)0x0) {
    pUVar14 = ppvVar24[3];
    __this_01 = ppvVar24;
    if (0 < (int)pUVar14) {
      do {
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        ppvVar24 = (void **)0x0;
        pUVar13 = (UIWidget *)puVar2;
        item = (UIDrawCall *)puVar3;
        if (__this_01 == (void **)0x0) goto LAB_00057a46;
        pUVar14 = (UIWidget *)((int)&pUVar14[-1].mGeom + 3);
        pUVar21 = BetterList<UIWidget>::get_Item(__this_01,(int)pUVar14,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        pvVar38 = extraout_r3_01;
        if (bVar5) {
          ppvVar24 = (void **)0x0;
          if (pUVar39->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar39->mWidgets,(int)pUVar14,*(void **)puVar2);
          pvVar38 = extraout_r3_02;
        }
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        ppvVar24 = pUVar39->mWidgets;
        __this_01 = ppvVar24;
      } while (0 < (int)pUVar14);
      if (ppvVar24 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item = ppvVar24[3];
    if (0 < (int)item) {
      pUVar13 = (UIWidget *)&pvStack_1e8;
      pUVar22 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar24 != (void **)0x0) {
          pUVar14 = ppvVar24[2];
        }
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        if (ppvVar24 == (void **)0x0 || pUVar14 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr <= pUVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar24 = &pUVar14->klass + (int)pUVar22;
        pUVar14 = ppvVar24[4];
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        if (pUVar14 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar10 = UIWidget::get_visibleFlag(pUVar14,(void *)0x0);
        pvVar38 = extraout_r3_03;
        if (iVar10 == 1) {
          func_0x00e97d5c(pUVar13,4,pUVar14);
          pUVar25 = (UnityEngine_Object *)(*(code *)*puStack_1e4)(pvStack_1e8);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,pUVar25,pUVar28,(void *)0x0);
          pvVar38 = extraout_r3_04;
          if (bVar5) {
            pUVar7 = UIWidget::get_cachedTransform(pUVar14,(void *)0x0);
            pUVar31 = GetNode(pUVar39,pUVar7,method_09);
            if (pUVar31 == (UINode *)0x0) {
              pUVar17 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar14,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar14 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar17,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar16 = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar14,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar16,(UnityEngine_Object *)pUVar39,(void *)0x0);
              pvVar38 = extraout_r3_05;
            }
            else {
              if (pUVar39->generateNormals == false) {
                pvVar38 = (void *)0x0;
                pvVar15 = (void *)0x0;
              }
              else {
                pvVar38 = pUVar39->mNorms;
                pvVar15 = pUVar39->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar14,pUVar39->mVerts,pUVar39->mUvs,pUVar39->mCols,pvVar38,pvVar15,
                         (void *)0x0);
              pvVar38 = extraout_r3_06;
            }
          }
        }
        pUVar22 = (UIPanel *)((int)&pUVar22->klass + 1);
        if ((int)item <= (int)pUVar22) break;
        ppvVar24 = pUVar39->mWidgets;
      }
    }
    lVar54 = CONCAT44(pUVar14,pvStack_1dc);
    ppvVar24 = (void **)0x0;
    if (pUVar39->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar39->mVerts + 0xc) < 1) {
        item = GetDrawCall(pUVar39,(UnityEngine_Material *)pUVar28,false,pvVar38);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        if (bVar5) {
          ppvVar24 = (void **)0x0;
          if (pUVar39->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar39->mDrawCalls,item,*(void **)PTR_DAT_0127c9f0);
          lVar54 = CONCAT44(pUVar14,pvStack_1dc);
          ppvVar24 = (void **)(uint)bVar5;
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
        item = GetDrawCall(pUVar39,(UnityEngine_Material *)pUVar28,true,pvVar38);
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        bVar5 = false;
        ppvVar24 = (void **)0x0;
        if ((pUVar39->depthPass != false) &&
           (ppvVar24 = (void **)pUVar39->mClipping, ppvVar24 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar13 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item,bVar5,(void *)0x0);
        if (pUVar39->generateNormals == false) {
          pvVar15 = (void *)0x0;
          pvVar38 = (void *)0x0;
        }
        else {
          pvVar38 = pUVar39->mNorms;
          pvVar15 = pUVar39->mTans;
        }
        UIDrawCall::Set(item,pUVar39->mVerts,pvVar38,pvVar15,pUVar39->mUvs,pUVar39->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar54 = CONCAT44(pUVar14,pvStack_1dc);
      ppvVar24 = (void **)0x0;
      if (pUVar39->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar39->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar54 = CONCAT44(pUVar14,pvStack_1dc);
        ppvVar24 = (void **)0x0;
        pUVar13 = (UIWidget *)puVar2;
        if (pUVar39->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar39->mNorms,*(void **)puVar2);
          lVar54 = CONCAT44(pUVar14,pvStack_1dc);
          ppvVar24 = (void **)0x0;
          if (pUVar39->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar39->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar54 = CONCAT44(pUVar14,pvStack_1dc);
            ppvVar24 = (void **)0x0;
            if (pUVar39->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar39->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar54 = CONCAT44(pUVar14,pvStack_1dc);
              ppvVar24 = (void **)0x0;
              if (pUVar39->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar39->mCols,*(void **)PTR_DAT_0127c5e4);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar7 = (UnityEngine_Transform *)((ulonglong)lVar54 >> 0x20);
  pvStack_1dc = (void *)lVar54;
  uVar8 = 0x57a4b;
  pUVar39 = (UIPanel *)func_0x00e899f0(ppvVar24);
  do {
    pvVar38 = (void *)uVar52;
    *(undefined4 *)(puVar45 + -4) = uVar8;
    *(undefined4 ****)(puVar45 + -8) = pppuVar42;
    *(UnityEngine_Transform **)(puVar45 + -0xc) = pUVar7;
    *(UIDrawCall **)(puVar45 + -0x10) = item;
    *(UIWidget **)(puVar45 + -0x14) = pUVar13;
    *(undefined8 *)(puVar45 + -0x1c) = uVar52;
    if (cRam0141c2f8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
      uVar8 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar8;
      uVar8 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar8;
      uVar8 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar8;
      uVar8 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar8;
      uVar8 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar8;
      uVar8 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar8;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar39->mUpdateTime = extraout_r0_01;
    UpdateTransformMatrix(pUVar39,method_01);
    UpdateTransforms(pUVar39,method_02);
    pUVar35 = (UICamera *)pUVar39->mLayer;
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar39,(void *)0x0);
    if (pUVar17 != (UnityEngine_GameObject *)0x0) {
      pUVar26 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
      pvVar15 = extraout_r1_03;
      if (pUVar35 == pUVar26) {
LAB_00057c7c:
        UpdateWidgets(pUVar39,pvVar15);
        pvVar15 = extraout_r1_08;
        pvVar18 = extraout_r2_08;
        if (pUVar39->mDepthChanged != false) {
          pUVar39->mDepthChanged = false;
          pUVar35 = pUVar39->mWidgets;
          pvVar38 = *(void **)PTR_DAT_0127cd08;
          pUVar7 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar7,(void *)0x0,pvVar38,*(void **)PTR_DAT_0127ca54);
          if (pUVar35 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar35,pUVar7,*(void **)PTR_DAT_0127c9f4);
          pvVar15 = extraout_r1_09;
          pvVar18 = extraout_r2_09;
        }
        pvVar27 = pUVar39->mChanged;
        if (pvVar27 != (void *)0x0) {
          pUVar35 = *(UICamera **)((int)pvVar27 + 0xc);
          if (0 < (int)pUVar35) {
            pUVar7 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar27 != (void *)0x0) {
                pUVar13 = *(UIWidget **)((int)pvVar27 + 8);
              }
              if (pvVar27 == (void *)0x0 || pUVar13 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar18 = extraout_r2_10;
              }
              Fill(pUVar39,(UnityEngine_Material *)(&pUVar13->mMat)[(int)pUVar7],pvVar18);
              pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
              pvVar15 = extraout_r1_10;
              if ((int)pUVar35 <= (int)pUVar7) break;
              pvVar27 = pUVar39->mChanged;
              pvVar18 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar39,pvVar15);
          if (pUVar39->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar39->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar39->mRebuildAll = false;
            return false;
          }
        }
      }
      else {
        pUVar17 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar39,(void *)0x0);
        if (pUVar17 != (UnityEngine_GameObject *)0x0) {
          iVar10 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          pUVar39->mLayer = iVar10;
          pvVar18 = *(void **)PTR_DAT_0127c7fc;
          pvVar15 = extraout_r2_06;
          if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
            pvVar18 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r2_07;
          }
          pUVar35 = UICamera::FindCameraForLayer(pvVar18,iVar10,pvVar15);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar35,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar35 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar19 = UICamera::get_cachedCamera(pUVar35,method_03);
            pvVar15 = extraout_r1_04;
          }
          else {
            pUVar35 = (UICamera *)pUVar39->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar19 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar35,(void *)0x0);
            pvVar15 = extraout_r1_05;
          }
          if (pUVar39 != (UIPanel *)0x0) {
            pUVar39->mCam = pUVar19;
            pUVar35 = (UICamera *)get_cachedTransform(pUVar39,pvVar15);
            pUVar7 = (UnityEngine_Transform *)pUVar39->mLayer;
            pvVar18 = *(void **)PTR_DAT_0127c824;
            pvVar15 = extraout_r3_07;
            if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0))
            {
              pvVar18 = (void *)func_0x00e97f1c();
              pvVar15 = extraout_r3_08;
            }
            SetChildLayer(pvVar18,(UnityEngine_Transform *)pUVar35,(int)pUVar7,pvVar15);
            pvVar15 = get_drawCalls(pUVar39,method_04);
            if (pvVar15 != (void *)0x0) {
              pvVar38 = *(void **)((int)pvVar15 + 0xc);
              pvVar15 = extraout_r1_06;
              if (0 < (int)pvVar38) {
                pUVar7 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar15 = pUVar39->mDrawCalls;
                  if (pvVar15 != (void *)0x0) {
                    pUVar35 = *(UICamera **)((int)pvVar15 + 8);
                  }
                  if (pvVar15 == (void *)0x0 || pUVar35 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar35->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar35->debug + (int)pUVar7 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar17 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar35->debug + (int)pUVar7 * 4),(void *)0x0),
                     pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar17,pUVar39->mLayer,(void *)0x0);
                  pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                  pvVar15 = extraout_r1_07;
                } while ((int)pUVar7 < (int)pvVar38);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar45 + -0x24) = puVar45 + -8;
    *(UnityEngine_Transform **)(puVar45 + -0x28) = pUVar7;
    *(UICamera **)(puVar45 + -0x2c) = pUVar35;
    *(UIWidget **)(puVar45 + -0x30) = pUVar13;
    *(UIPanel **)(puVar45 + -0x34) = pUVar22;
    *(UIPanel **)(puVar45 + -0x38) = pUVar39;
    *(void **)(puVar45 + -0x3c) = pvVar38;
    pUVar9 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar8 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar8;
      uVar8 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar8;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar34 = pUVar39;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      pUVar7 = (UnityEngine_Transform *)0x0;
      do {
        iVar10 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar10 <= (int)pUVar7) {
          return SUB41(iVar10,0);
        }
        pUVar9 = UnityEngine.Transform::GetChild(__this_02,(int)pUVar7,(void *)0x0);
        pUVar34 = (UIPanel *)puVar2;
        pUVar22 = (UIPanel *)puVar3;
        if (pUVar9 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar9,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar9,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar17,value,(void *)0x0);
          pvVar15 = *(void **)puVar3;
          pvVar38 = extraout_r3_09;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            pvVar15 = (void *)func_0x00e97f1c();
            pvVar38 = extraout_r3_10;
          }
          SetChildLayer(pvVar15,pUVar9,value,pvVar38);
        }
        pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
      } while( true );
    }
    pUVar39 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar45 + -0x44) = puVar45 + -0x24;
    *(UnityEngine_Transform **)(puVar45 + -0x48) = pUVar7;
    *(UnityEngine_Transform **)(puVar45 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar45 + -0x50) = pUVar9;
    *(UIPanel **)(puVar45 + -0x54) = pUVar34;
    *(int *)(puVar45 + -0x58) = value;
    iVar10 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar38 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar38 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar38;
      cRam0141c2fc = '\x01';
    }
    pvVar38 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar39,pvVar38);
    pUVar9 = __this_02;
    if (pvVar38 == (void *)0x0) {
LAB_00057ecc:
      pvVar15 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar45 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar45 + -0x60) = puVar45 + -0x44;
      *(UnityEngine_Transform **)(puVar45 + -100) = pUVar7;
      *(UnityEngine_Transform **)(puVar45 + -0x68) = pUVar9;
      *(int *)(puVar45 + -0x6c) = iVar10;
      *(void **)(puVar45 + -0x70) = pvVar38;
      *(UIPanel **)(puVar45 + -0x74) = pUVar39;
      puVar32 = (undefined8 *)((uint)(puVar45 + -0x8c) & 0xfffffff0);
      *puVar32 = unaff_d8;
      puVar32[1] = unaff_d9;
      puVar32[2] = unaff_d10;
      *(undefined4 *)((int)puVar32 - 4) = 0;
      *(undefined4 *)((int)puVar32 - 0xc) = 0;
      *(undefined4 *)((int)puVar32 - 0x14) = 0;
      *(undefined4 *)((int)puVar32 - 0x1c) = 0;
      *(undefined4 *)(puVar32 + -1) = 0;
      *(undefined4 *)(puVar32 + -2) = 0;
      *(undefined4 *)(puVar32 + -3) = 0;
      *(undefined4 *)(puVar32 + -4) = 0;
      uVar8 = *(undefined4 *)(extraout_r1_11 + 0x28);
      uVar12 = *(undefined4 *)(extraout_r1_11 + 0x2c);
      UVar49.y = extraout_s1;
      UVar49.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar49,x_01,y,puVar32 + -1);
      UVar50.y = extraout_s1_00;
      UVar50.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar50,x_02,y_00,puVar32 + -2);
      uVar53 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),0x3f0000003f000000
                               ,2,0x20);
      uVar51 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar12),
                               0x3f0000003f000000,2,0x20);
      UVar49 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_11 + 0x20)),uVar53
                              ,2,0x20);
      uVar52 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_11 + 0x24)),uVar51,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar49,(float)uVar52,(float)((ulonglong)uVar52 >> 0x20),puVar32 + -3);
      UVar49 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar53,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_11 + 0x20))
                              ,2);
      uVar52 = FloatVectorAdd(uVar51,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_11 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar49,(float)uVar52,(float)((ulonglong)uVar52 >> 0x20),puVar32 + -4);
      if (*(int *)(extraout_r1_11 + 0x1c) == 3) {
        UVar49 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar32 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_11 + 0x30)),2);
        uVar8 = *(undefined4 *)(extraout_r1_11 + 0x34);
        uVar52 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar32 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_11 + 0x30)),2,
                                0x20);
        fVar43 = (float)uVar52;
        fVar46 = (float)((ulonglong)uVar52 >> 0x20);
        fVar30 = UVar49.x;
        *(float *)(puVar32 + -3) = fVar30;
        *(float *)(puVar32 + -4) = fVar43;
        UVar50 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar32 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar8),2);
        uVar52 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar32 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar8),2,0x20);
        fVar37 = (float)uVar52;
        fVar48 = (float)((ulonglong)uVar52 >> 0x20);
        fVar33 = UVar50.x;
        *(float *)((int)puVar32 - 0x14) = fVar33;
        *(float *)((int)puVar32 - 0x1c) = fVar37;
        fVar40 = fVar43;
        fVar47 = fVar37;
      }
      else {
        fVar43 = *(float *)(puVar32 + -4);
        fVar37 = *(float *)((int)puVar32 - 0x1c);
        fVar30 = *(float *)(puVar32 + -3);
        fVar33 = *(float *)((int)puVar32 - 0x14);
        fVar40 = extraout_s0_01;
        fVar46 = extraout_s1_03;
        fVar47 = extraout_s2;
        fVar48 = extraout_s3_01;
        UVar49 = extraout_d2;
        UVar50 = extraout_d3;
      }
      uVar8 = *(undefined4 *)((int)puVar32 - 0xc);
      *(undefined4 *)(puVar32 + -10) = *(undefined4 *)(puVar32 + -2);
      *(undefined4 *)((int)puVar32 - 0x4c) = uVar8;
      *(float *)(puVar32 + -9) = fVar30;
      *(float *)((int)puVar32 - 0x44) = fVar33;
      *(float *)(puVar32 + -8) = fVar43;
      *(float *)((int)puVar32 - 0x3c) = fVar37;
      *(undefined4 *)(puVar32 + -7) = 0;
      minRect.y = fVar46;
      minRect.x = fVar40;
      maxRect.y = fVar48;
      maxRect.x = fVar47;
      UVar49 = NGUIMath::ConstrainRect(puVar32 + -5,minRect,maxRect,UVar49,UVar50,(void *)0x0);
      *(undefined4 *)(puVar32 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar15,UVar49,(void *)0x0);
      return (bool)extraout_r0_00;
    }
    pUVar7 = *(UnityEngine_Transform **)((int)pvVar38 + 0xc);
    if (0 < (int)pUVar7) {
      iVar10 = (int)pvVar38 + 0x10;
      pUVar9 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar38 + 0xc) <= pUVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar14 = *(UIWidget **)(iVar10 + (int)pUVar9 * 4);
        if (pUVar14 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar14,(void *)0x0);
        pUVar9 = (UnityEngine_Transform *)((int)&pUVar9->klass + 1);
      } while ((int)pUVar9 < (int)pUVar7);
    }
    uVar52 = *(undefined8 *)(puVar45 + -0x58);
    pUVar13 = *(UIWidget **)(puVar45 + -0x50);
    item = *(UIDrawCall **)(puVar45 + -0x4c);
    pUVar7 = *(UnityEngine_Transform **)(puVar45 + -0x48);
    pppuVar42 = *(undefined4 ****)(puVar45 + -0x44);
    uVar8 = *(undefined4 *)(puVar45 + -0x40);
    puVar45 = puVar45 + -0x3c;
  } while( true );
  while( true ) {
    if (*(int *)(iVar10 + 0x38) == 0) goto LAB_000566c6;
    func_0x00e97d5c(&UStack_68.m_UnityRuntimeReferenceData,0x14);
    (**(code **)UStack_68.m_UnityRuntimeReferenceData.cachedPtr)
              (UStack_68.m_UnityRuntimeReferenceData.instanceID,pUVar9);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
    pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    uVar11 = 1;
    if (bVar5) break;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,
                       *(UnityEngine_Object **)(iVar10 + 0x5c),(void *)0x0);
    uVar11 = (uint)bVar5;
    if (uVar11 != 0) break;
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
    uVar11 = UnityEngine.Transform::get_childCount(pUVar9,(void *)0x0);
    if (1 < (int)uVar11) break;
LAB_0005665a:
    if (*(int *)(iVar10 + 0x38) == 0) {
LAB_000566c6:
      uVar52 = func_0x00e899f0();
      pUVar14 = (UIWidget *)((ulonglong)uVar52 >> 0x20);
      pUVar22 = (UIPanel *)uVar52;
      UStack_68.monitor = (void *)0x566cb;
      uVar8 = 0x141c2d4;
      puStack_78 = &uStack_40;
      iStack_74 = iVar10;
      pUStack_70 = pUVar9;
      puStack_6c = (undefined1 *)&UStack_68.m_UnityRuntimeReferenceData;
      UStack_68.klass = &ppiStack_4c;
      if (cRam0141c2d4 == '\0') {
        puStack_6c = (undefined1 *)&UStack_68.m_UnityRuntimeReferenceData;
        uVar12 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8e864(0x800000ef);
        *(undefined4 *)PTR_DAT_0127c9e0 = uVar12;
        uVar12 = func_0x00e8e864(0x800000f0);
        *(undefined4 *)PTR_DAT_0127c9c0 = uVar12;
        uVar12 = func_0x00e8e864(0x800000ed);
        *(undefined4 *)PTR_DAT_0127c9dc = uVar12;
        uVar12 = func_0x00e8e864(0x800000ee);
        *(undefined4 *)PTR_DAT_0127c9bc = uVar12;
        uVar12 = func_0x00e8f1d0(0xab);
        *(undefined4 *)PTR_DAT_0127cd6c = uVar12;
        uVar12 = func_0x00e8f1d0(0xac);
        cRam0141c2d4 = '\x01';
        *(undefined4 *)PTR_DAT_0127cd70 = uVar12;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar5) {
        return bVar5;
      }
      if (pUVar14 != (UIWidget *)0x0) {
        pUVar7 = UIWidget::get_cachedTransform(pUVar14,(void *)0x0);
        pUVar31 = AddTransform(pUVar22,pUVar7,method_05);
        if (pUVar31 == (UINode *)0x0) {
          pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = NGUITools::GetHierarchy((void *)0x0,pUVar17,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat
                              ((void *)0x0,*(System_String **)PTR_DAT_0127cd6c,pSVar16,
                               *(System_String **)PTR_DAT_0127cd70,(void *)0x0);
          pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0);
          pUStack_88 = pUStack_70;
          if (pSVar16 == (System_String *)0x0) {
            func_0x00e899f0(0,0,0,0);
            fStack_80 = 7.498257e-39;
            pUStack_8c = pUVar17;
            if (pcRam014249dc == (code *)0x0) {
              pcRam014249dc =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar6 = (*pcRam014249dc)(extraout_r1_12,0);
            return (bool)uVar6;
          }
          func_0x00e97d5c(&puStack_7c,3);
          uVar8 = (*(code *)*puStack_78)(puStack_7c);
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          uVar6 = (*pcRam014249d8)(2,uVar8,pUVar17);
          return (bool)uVar6;
        }
        pUVar31->widget = pUVar14;
        UIWidget::set_visibleFlag(pUVar14,1,(void *)0x0);
        if (pUVar22->mWidgets != (void *)0x0) {
          bVar5 = BetterList<UIWidget>::Contains
                            (pUVar22->mWidgets,pUVar14,*(void **)PTR_DAT_0127c9e0);
          if (bVar5) {
            return true;
          }
          if (pUVar22->mWidgets != (void *)0x0) {
            BetterList<UINode>::Add(pUVar22->mWidgets,(UINode *)pUVar14,*(void **)PTR_DAT_0127c9c0);
            pvVar38 = pUVar22->mChanged;
            func_0x00e97d5c(&fStack_80,4,pUVar14);
            pUVar13 = (UIWidget *)(*(code *)*puStack_7c)(fStack_80);
            uVar8 = 0;
            if (pvVar38 != (void *)0x0) {
              bVar5 = BetterList<UIWidget>::Contains(pvVar38,pUVar13,*(void **)PTR_DAT_0127c9dc);
              if (bVar5) {
LAB_0005687a:
                pUVar22->mDepthChanged = true;
                pUVar22->mWidgetsAdded = true;
                return true;
              }
              pvVar38 = pUVar22->mChanged;
              func_0x00e97d5c(&fStack_80,4,pUVar14);
              pUVar31 = (UINode *)(*(code *)*puStack_7c)(fStack_80);
              uVar8 = 0;
              if (pvVar38 != (void *)0x0) {
                BetterList<UINode>::Add(pvVar38,pUVar31,*(void **)PTR_DAT_0127c9bc);
                pUVar22->mChangedLastFrame = true;
                goto LAB_0005687a;
              }
            }
          }
        }
      }
      uVar53 = func_0x00e899f0();
      pUVar13 = (UIWidget *)((ulonglong)uVar53 >> 0x20);
      pUVar34 = (UIPanel *)uVar53;
      pUStack_88 = (UnityEngine_Transform *)0x56933;
      pUVar39 = (UIPanel *)0x141c2d8;
      uStack_90 = uVar8;
      pUStack_8c = &UStack_68;
      if (cRam0141c2d8 == '\0') {
        pUStack_98 = pUVar14;
        pUStack_94 = pUVar22;
        uVar8 = func_0x00e8e864(0x800000ed);
        *(undefined4 *)PTR_DAT_0127c9dc = uVar8;
        uVar8 = func_0x00e8e864(0x800000ee);
        *(undefined4 *)PTR_DAT_0127c9bc = uVar8;
        uVar8 = func_0x00e8e864(0x800000f1);
        uVar52 = CONCAT44(pUStack_98,pUStack_94);
        *(undefined4 *)PTR_DAT_0127c9ec = uVar8;
        cRam0141c2d8 = '\x01';
      }
      pUStack_98 = (UIWidget *)((ulonglong)uVar52 >> 0x20);
      pUStack_94 = (UIPanel *)uVar52;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar5) {
        return bVar5;
      }
      if (pUVar13 == (UIWidget *)0x0) goto LAB_00056a58;
      pUVar7 = UIWidget::get_cachedTransform(pUVar13,(void *)0x0);
      pUVar31 = GetNode(pUVar34,pUVar7,method_06);
      if (pUVar31 == (UINode *)0x0) {
LAB_00056a3c:
        if (pUVar34->mWidgets != (void *)0x0) {
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar34->mWidgets,(UIDrawCall *)pUVar13,*(void **)PTR_DAT_0127c9ec);
          return bVar5;
        }
      }
      else {
        iVar10 = UINode::get_visibleFlag(pUVar31,(void *)0x0);
        if (iVar10 != 1) {
LAB_00056a2c:
          pUVar7 = UIWidget::get_cachedTransform(pUVar13,(void *)0x0);
          RemoveTransform(pUVar34,pUVar7,method_07);
          goto LAB_00056a3c;
        }
        pUVar39 = pUVar34->mChanged;
        func_0x00e97d5c(&fStack_a0,4,pUVar13);
        pUVar14 = (UIWidget *)(*(code *)*puStack_9c)(fStack_a0);
        if (pUVar39 != (UIPanel *)0x0) {
          bVar5 = BetterList<UIWidget>::Contains(pUVar39,pUVar14,*(void **)PTR_DAT_0127c9dc);
          if (!bVar5) {
            pUVar39 = pUVar34->mChanged;
            func_0x00e97d5c(&fStack_a0,4,pUVar13);
            pUVar31 = (UINode *)(*(code *)*puStack_9c)(fStack_a0);
            if (pUVar39 == (UIPanel *)0x0) goto LAB_00056a58;
            BetterList<UINode>::Add(pUVar39,pUVar31,*(void **)PTR_DAT_0127c9bc);
            pUVar34->mChangedLastFrame = true;
          }
          goto LAB_00056a2c;
        }
      }
LAB_00056a58:
      uVar52 = func_0x00e899f0();
      pUVar25 = (UnityEngine_Object *)((ulonglong)uVar52 >> 0x20);
      pUVar22 = (UIPanel *)uVar52;
      uStack_a4 = 0x56a5d;
      pvVar38 = (void *)0x141c2dc;
      pUVar28 = pUVar25;
      ppUStack_a8 = &pUStack_8c;
      if (cRam0141c2dc == '\0') {
        pUVar34 = (UIPanel *)0x1;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar8;
        uVar8 = func_0x00e8e864(0x800000f2);
        *(undefined4 *)PTR_DAT_0127cb1c = uVar8;
        uVar8 = func_0x00e8e864(0x800000f3);
        *(undefined4 *)PTR_DAT_0127c9c4 = uVar8;
        uVar8 = func_0x00e8f1d0(0xad);
        *(undefined4 *)PTR_DAT_0127cd74 = uVar8;
        uVar8 = func_0x00e8f1d0(0xae);
        pUVar28 = (UnityEngine_Object *)PTR_DAT_0127cd78;
        cRam0141c2dc = '\x01';
        *(undefined4 *)PTR_DAT_0127cd78 = uVar8;
      }
      pvVar15 = get_drawCalls(pUVar22,pUVar28);
      pUVar14 = extraout_r2;
      if (pvVar15 == (void *)0x0) goto LAB_00056c4e;
      pUVar34 = *(UIPanel **)((int)pvVar15 + 0xc);
      if ((int)pUVar34 < 1) goto LAB_00056b60;
      pvVar38 = (void *)0x0;
      pvVar15 = extraout_r1_01;
      goto LAB_00056b14;
    }
    func_0x00e97d5c(&UStack_68.m_UnityRuntimeReferenceData,0x12);
    uVar11 = (**(code **)UStack_68.m_UnityRuntimeReferenceData.cachedPtr)
                       (UStack_68.m_UnityRuntimeReferenceData.instanceID,pUVar9);
    if (uVar11 != 1) break;
  }
LAB_000566c2:
  return SUB41(uVar11,0);
}
