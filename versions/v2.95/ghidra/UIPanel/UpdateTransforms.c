// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__UpdateTransforms (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x530fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransforms(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UIWidget *pUVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  UIPanel *pUVar10;
  void **ppvVar11;
  UINode *item;
  void **__this_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar12;
  System_String *message;
  UIPanel *pUVar13;
  float extraout_r0;
  UnityEngine_GameObject *pUVar14;
  UICamera *pUVar15;
  void *pvVar16;
  UnityEngine_Camera *pUVar17;
  void *pvVar18;
  UnityEngine_GUILayer *x_00;
  UnityEngine_Object *y;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  UnityEngine_Transform *__this_01;
  int extraout_r1_07;
  float fVar19;
  void *method_04;
  void *extraout_r2;
  void *method_05;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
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
  UIWidget *pUVar20;
  undefined8 *puVar21;
  float fVar22;
  UIPanel *unaff_r5;
  System_Collections_Specialized_OrderedDictionary *pSVar23;
  UINode *pUVar24;
  UIDrawCall *item_00;
  UICamera *__this_02;
  float fVar25;
  UIWidget *unaff_r6;
  float ***pppfVar26;
  UIWidget *unaff_r8;
  float fVar27;
  void **unaff_r10;
  void *pvVar28;
  UIPanel *pUVar29;
  undefined1 *puVar30;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar31;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar32;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar33;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar34;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar35;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar36;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auStackY_144 [128];
  void *pvStack_a8;
  undefined4 *puStack_a4;
  UIWidget *pUStack_a0;
  void **ppvStack_9c;
  UIPanel *pUStack_98;
  UIWidget *pUStack_94;
  UINode *pUStack_90;
  UIWidget *pUStack_8c;
  float **ppfStack_88;
  float fStack_84;
  float fStack_64;
  undefined4 *puStack_60;
  UIWidget *pUStack_5c;
  void **ppvStack_58;
  UIPanel *pUStack_54;
  UIWidget *pUStack_50;
  UIPanel *pUStack_4c;
  UIWidget *pUStack_48;
  float *pfStack_44;
  int iStack_40;
  UIGeometry *pUStack_3c;
  bool *pbStack_38;
  UIPanel *pUStack_34;
  UIWidget *pUStack_30;
  UIPanel *pUStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c2ec == '\0') {
    uVar5 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar5;
    cRam0141c2ec = '\x01';
  }
  pUVar20 = (UIWidget *)0x0;
  __this->mChangedLastFrame = false;
  if ((__this->mClipping != 0) && (__this->mCullTime < __this->mUpdateTime)) {
    pUVar20 = (UIWidget *)0x1;
  }
  if (((__this->widgetsAreStatic == false) || (__this->mWidgetsAdded != false)) ||
     (pUVar6 = (UIWidget *)(uint)__this->mCulled, pUVar20 != pUVar6)) {
    if (__this->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_28,4);
      unaff_r10 = (void **)(*(code *)*puStack_24)(pvStack_28);
      unaff_r5 = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)unaff_r10 < 1) {
        pUVar10 = (UIPanel *)&__this->mRemoved;
        pUStack_34 = (UIPanel *)0x0;
      }
      else {
        pUStack_2c = (UIPanel *)&__this->mRemoved;
        pUStack_34 = (UIPanel *)0x0;
        unaff_r8 = (UIWidget *)&pvStack_28;
        unaff_r6 = (UIWidget *)0x0;
        pUStack_30 = pUVar20;
        do {
          if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar5 = (*(code *)*puStack_24)(pvStack_28,unaff_r6);
          pUVar20 = (UIWidget *)func_0x00055ca4(uVar5,unaff_r5->klass);
          if (pUVar20 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar20->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            if (pUStack_2c->klass == (void *)0x0) goto LAB_000574a2;
            pUVar20 = (pUVar20->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_24)(pvStack_28,pUVar20);
          }
          else {
            bVar4 = UINode::HasChanged((UINode *)pUVar20,(void *)0x0);
            if (bVar4) {
              (pUVar20->mDiffPos).z = 1.4013e-45;
              pUStack_34 = (UIPanel *)0x1;
            }
            else {
              (pUVar20->mDiffPos).z = -NAN;
            }
          }
          unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
        } while ((int)unaff_r6 < (int)unaff_r10);
        pUVar20 = pUStack_30;
        pUVar10 = pUStack_2c;
      }
      unaff_r5 = pUVar10;
      pUStack_30 = pUVar20;
      if (pUVar10->klass != (void *)0x0) {
        pUStack_2c = __this;
        func_0x00e97d5c(&pvStack_28,0x14);
        unaff_r8 = (UIWidget *)(*(code *)*puStack_24)(pvStack_28);
        unaff_r6 = (UIWidget *)0x0;
        bVar4 = pUVar10->klass == (void *)0x0;
        if (0 < (int)unaff_r8) {
          unaff_r10 = &pvStack_28;
          do {
            unaff_r5 = pUVar10;
            __this = pUVar10;
            if (bVar4) goto LAB_000574a2;
            pSVar23 = pUStack_2c->mChildren;
            func_0x00e97d5c(unaff_r10,0x1f);
            pUVar20 = (UIWidget *)(*(code *)*puStack_24)(pvStack_28,unaff_r6);
            unaff_r5 = (UIPanel *)0x0;
            if (pSVar23 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(unaff_r10,0x14,pSVar23);
            (*(code *)*puStack_24)(pvStack_28,pUVar20);
            unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
            bVar4 = pUVar10->klass == (void *)0x0;
          } while ((int)unaff_r6 < (int)unaff_r8);
        }
        unaff_r5 = pUVar10;
        if (!bVar4) {
          func_0x00e97d5c(&pvStack_28,0x17);
          (*(code *)*puStack_24)(pvStack_28);
          pUVar6 = (UIWidget *)(uint)pUStack_2c->mCulled;
          pUVar20 = pUStack_30;
          unaff_r5 = pUStack_34;
          __this = pUStack_2c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    unaff_r5 = (UIPanel *)0x0;
LAB_00057306:
    if (pUVar6 == (UIWidget *)0x0 && pUVar20 == (UIWidget *)0x1) {
      __this->mCheckVisibility = true;
    }
    else {
      pbStack_38 = &__this->mCheckVisibility;
      uVar9 = (uint)(*pbStack_38 != false) | (uint)unaff_r5;
      bVar4 = (*pbStack_38 != false) == 0 && ((uint)unaff_r5 & 1) == 0;
      if (bVar4) {
        uVar9 = (uint)__this->mRebuildAll;
      }
      if (bVar4 && uVar9 == 0) goto LAB_0005746a;
    }
    pbStack_38 = &__this->mCheckVisibility;
    if (__this->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_28,4);
      unaff_r10 = (void **)(*(code *)*puStack_24)(pvStack_28);
      unaff_r8 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < (int)unaff_r10) {
        pUStack_2c = (UIPanel *)((uint)pUVar20 | (uint)unaff_r5);
        unaff_r6 = (UIWidget *)0x0;
        pUStack_34 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_3c = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_30 = pUVar20;
        do {
          if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(&pvStack_28,0x19);
          uVar5 = (*(code *)*puStack_24)(pvStack_28,unaff_r6);
          unaff_r5 = (UIPanel *)func_0x00055ca4(uVar5,unaff_r8->klass);
          if (unaff_r5 == (UIPanel *)0x0) goto LAB_000574a2;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&unaff_r5->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            if (((uint)pUStack_2c & 1) == 0) {
LAB_000573e4:
              pUVar20 = (UIWidget *)0x1;
            }
            else {
              pvVar7 = unaff_r5->mVerts;
              pvVar28 = method_04;
              if (pvVar7 == (void *)0xffffffff) {
                pvVar7 = (void *)GetChangeFlag(__this,(UINode *)unaff_r5,method_04);
                unaff_r5->mVerts = pvVar7;
                pvVar28 = extraout_r2;
              }
              if (pUStack_30 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_38 == false) && (pvVar7 != (void *)0x1)) {
                pUVar20 = (UIWidget *)UINode::get_visibleFlag((UINode *)unaff_r5,(void *)0x0);
              }
              else {
                bVar4 = IsVisible(__this,*(UIWidget **)&unaff_r5->showInPanelTool,pvVar28);
                pUVar20 = (UIWidget *)(uint)bVar4;
              }
            }
            pUVar6 = (UIWidget *)UINode::get_visibleFlag((UINode *)unaff_r5,(void *)0x0);
            if (pUVar6 == pUVar20) {
              if (unaff_r5->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              unaff_r5->mVerts = (void *)0x1;
            }
            if ((pUVar20 == (UIWidget *)0x1) ||
               (iVar8 = UINode::get_visibleFlag((UINode *)unaff_r5,(void *)0x0), iVar8 != 0)) {
              UINode::set_visibleFlag((UINode *)unaff_r5,(int)pUVar20,(void *)0x0);
              iVar8._0_1_ = unaff_r5->showInPanelTool;
              iVar8._1_1_ = unaff_r5->generateNormals;
              iVar8._2_1_ = unaff_r5->depthPass;
              iVar8._3_1_ = unaff_r5->widgetsAreStatic;
              if (iVar8 == 0) goto LAB_000574a2;
              func_0x00e97d5c(&pvStack_28,4);
              pUVar20 = (UIWidget *)(*(code *)*puStack_24)(pvStack_28);
              if (__this->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar4 = BetterList<UIWidget>::Contains(__this->mChanged,pUVar20,pUStack_34->klass);
              if (!bVar4) {
                if (__this->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(__this->mChanged,(UINode *)pUVar20,pUStack_3c->klass);
                __this->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
        } while ((int)unaff_r6 < (int)unaff_r10);
        pUVar20 = pUStack_30;
      }
LAB_0005746a:
      __this->mCulled = SUB41(pUVar20,0);
      *pbStack_38 = false;
      __this->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  pUVar10 = (UIPanel *)func_0x00e899f0();
  iStack_40 = 0x574a7;
  pUVar24 = (UINode *)0x141c2f0;
  pUStack_5c = unaff_r8;
  ppvStack_58 = unaff_r10;
  pUStack_54 = __this;
  pUStack_50 = pUVar20;
  pUStack_4c = unaff_r5;
  pUStack_48 = unaff_r6;
  pfStack_44 = (float *)((int)register0x00000054 + -8);
  if (cRam0141c2f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar5;
    cRam0141c2f0 = '\x01';
  }
  if (pUVar10->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_64,4);
    ppvVar11 = (void **)(*(code *)*puStack_60)(fStack_64);
    puVar3 = PTR_DAT_0127ccf8;
    puVar2 = PTR_DAT_0127c9dc;
    puVar1 = PTR_DAT_0127c9bc;
    if (0 < (int)ppvVar11) {
      unaff_r6 = (UIWidget *)0x0;
      do {
        pUVar20 = (UIWidget *)0x0;
        unaff_r10 = ppvVar11;
        if (pUVar10->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_64,0x19);
        uVar5 = (*(code *)*puStack_60)(fStack_64,unaff_r6);
        pUVar24 = (UINode *)func_0x00055ca4(uVar5,*(undefined4 *)puVar3);
        if (pUVar24 == (UINode *)0x0) goto LAB_00057646;
        unaff_r8 = pUVar24->widget;
        iVar8 = UINode::get_visibleFlag(pUVar24,(void *)0x0);
        if ((iVar8 == 1) &&
           (bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,(UnityEngine_Object *)0x0,
                               (void *)0x0), bVar4)) {
          if (unaff_r8 == (UIWidget *)0x0) goto LAB_00057646;
          bVar4 = UIWidget::UpdateGeometry
                            (unaff_r8,pUVar10,&pUVar10->mWorldToLocal,pUVar24->changeFlag == 1,
                             pUVar10->generateNormals,(void *)0x0);
          if (bVar4) {
            pvVar28 = pUVar10->mChanged;
            func_0x00e97d5c(&fStack_64,4,unaff_r8);
            pUVar6 = (UIWidget *)(*(code *)*puStack_60)(fStack_64);
            unaff_r10 = (void **)0x0;
            if (pvVar28 == (void *)0x0) goto LAB_00057646;
            bVar4 = BetterList<UIWidget>::Contains(pvVar28,pUVar6,*(void **)puVar2);
            pUVar20 = (UIWidget *)0x0;
            if (!bVar4) {
              pvVar28 = pUVar10->mChanged;
              func_0x00e97d5c(&fStack_64,4,unaff_r8);
              item = (UINode *)(*(code *)*puStack_60)(fStack_64);
              unaff_r10 = (void **)0x0;
              if (pvVar28 == (void *)0x0) goto LAB_00057646;
              BetterList<UINode>::Add(pvVar28,item,*(void **)puVar1);
              pUVar10->mChangedLastFrame = true;
            }
          }
        }
        unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
        pUVar24->changeFlag = 0;
      } while ((int)unaff_r6 < (int)ppvVar11);
    }
    return;
  }
LAB_00057646:
  uVar40 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar40 >> 0x20);
  pUVar13 = (UIPanel *)uVar40;
  fStack_84 = 5.01613e-40;
  pppfVar26 = &ppfStack_88;
  puVar30 = auStackY_144 + 0x80;
  pvVar28 = extraout_r3;
  pUStack_a0 = unaff_r8;
  ppvStack_9c = unaff_r10;
  pUStack_98 = pUVar10;
  pUStack_94 = pUVar20;
  pUStack_90 = pUVar24;
  pUStack_8c = unaff_r6;
  ppfStack_88 = &pfStack_44;
  if (cRam0141c2f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    unaff_r6 = (UIWidget *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar5;
    pvVar28 = extraout_r3_00;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar1 = PTR_DAT_0127c9e8;
  ppvVar11 = pUVar13->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar11 != (void **)0x0) {
    unaff_r6 = ppvVar11[3];
    __this_00 = ppvVar11;
    if (0 < (int)unaff_r6) {
      do {
        ppvVar11 = (void **)0x0;
        pUVar20 = (UIWidget *)puVar1;
        item_00 = (UIDrawCall *)puVar2;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        unaff_r6 = (UIWidget *)((int)&unaff_r6[-1].mGeom + 3);
        pUVar6 = BetterList<UIWidget>::get_Item(__this_00,(int)unaff_r6,*(void **)puVar2);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar28 = extraout_r3_01;
        if (bVar4) {
          ppvVar11 = (void **)0x0;
          if (pUVar13->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar13->mWidgets,(int)unaff_r6,*(void **)puVar1);
          pvVar28 = extraout_r3_02;
        }
        ppvVar11 = pUVar13->mWidgets;
        __this_00 = ppvVar11;
      } while (0 < (int)unaff_r6);
      if (ppvVar11 == (void **)0x0) goto LAB_00057a46;
    }
    puVar3 = PTR_DAT_0127cd7c;
    puVar2 = PTR_DAT_0127c7d4;
    puVar1 = PTR_DAT_0127c380;
    item_00 = ppvVar11[3];
    if (0 < (int)item_00) {
      pUVar20 = (UIWidget *)&pvStack_a8;
      pUVar10 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar11 != (void **)0x0) {
          unaff_r6 = (UIWidget *)((UnityEngine_ReferenceData *)(ppvVar11 + 2))->instanceID;
        }
        if (ppvVar11 == (void **)0x0 || unaff_r6 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pUVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar11 = &unaff_r6->klass + (int)pUVar10;
        unaff_r6 = ppvVar11[4];
        if (unaff_r6 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar8 = UIWidget::get_visibleFlag(unaff_r6,(void *)0x0);
        pvVar28 = extraout_r3_03;
        if (iVar8 == 1) {
          func_0x00e97d5c(pUVar20,4,unaff_r6);
          x = (UnityEngine_Object *)(*(code *)*puStack_a4)(pvStack_a8);
          bVar4 = UnityEngine.Object::op_Equality((void *)0x0,x,y,(void *)0x0);
          pvVar28 = extraout_r3_04;
          if (bVar4) {
            pUVar12 = UIWidget::get_cachedTransform(unaff_r6,(void *)0x0);
            pUVar24 = GetNode(pUVar13,pUVar12,method_05);
            if (pUVar24 == (UINode *)0x0) {
              pUVar14 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r6 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar14,(void *)0x0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar3,(System_String *)unaff_r6,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)pUVar13,(void *)0x0);
              pvVar28 = extraout_r3_05;
            }
            else {
              if (pUVar13->generateNormals == false) {
                pvVar28 = (void *)0x0;
                pvVar7 = (void *)0x0;
              }
              else {
                pvVar28 = pUVar13->mNorms;
                pvVar7 = pUVar13->mTans;
              }
              UIWidget::WriteToBuffers
                        (unaff_r6,pUVar13->mVerts,pUVar13->mUvs,pUVar13->mCols,pvVar28,pvVar7,
                         (void *)0x0);
              pvVar28 = extraout_r3_06;
            }
          }
        }
        pUVar10 = (UIPanel *)((int)&pUVar10->klass + 1);
        if ((int)item_00 <= (int)pUVar10) break;
        ppvVar11 = pUVar13->mWidgets;
      }
    }
    ppvVar11 = (void **)0x0;
    if (pUVar13->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar13->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar13,(UnityEngine_Material *)y,false,pvVar28);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar4) {
          ppvVar11 = (void **)0x0;
          if (pUVar13->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar4 = BetterList<UIDrawCall>::Remove
                            (pUVar13->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          ppvVar11 = (void **)(uint)bVar4;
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
        item_00 = GetDrawCall(pUVar13,(UnityEngine_Material *)y,true,pvVar28);
        bVar4 = false;
        ppvVar11 = (void **)0x0;
        if ((pUVar13->depthPass != false) &&
           (ppvVar11 = (void **)pUVar13->mClipping, ppvVar11 == (void **)0x0)) {
          bVar4 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar20 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar4,(void *)0x0);
        if (pUVar13->generateNormals == false) {
          pvVar7 = (void *)0x0;
          pvVar28 = (void *)0x0;
        }
        else {
          pvVar28 = pUVar13->mNorms;
          pvVar7 = pUVar13->mTans;
        }
        UIDrawCall::Set(item_00,pUVar13->mVerts,pvVar28,pvVar7,pUVar13->mUvs,pUVar13->mCols,
                        (void *)0x0);
      }
      puVar1 = PTR_DAT_0127c5dc;
      ppvVar11 = (void **)0x0;
      if (pUVar13->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar13->mVerts,*(void **)PTR_DAT_0127c5dc);
        ppvVar11 = (void **)0x0;
        pUVar20 = (UIWidget *)puVar1;
        if (pUVar13->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar13->mNorms,*(void **)puVar1);
          ppvVar11 = (void **)0x0;
          if (pUVar13->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar13->mTans,*(void **)PTR_DAT_0127c9d8);
            ppvVar11 = (void **)0x0;
            if (pUVar13->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar13->mUvs,*(void **)PTR_DAT_0127c5e0);
              ppvVar11 = (void **)0x0;
              if (pUVar13->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar13->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar5 = 0x57a4b;
  pUVar13 = (UIPanel *)func_0x00e899f0(ppvVar11);
  do {
    pvVar28 = (void *)uVar40;
    *(undefined4 *)(puVar30 + -4) = uVar5;
    *(float ****)(puVar30 + -8) = pppfVar26;
    *(UIWidget **)(puVar30 + -0xc) = unaff_r6;
    *(UIDrawCall **)(puVar30 + -0x10) = item_00;
    *(UIWidget **)(puVar30 + -0x14) = pUVar20;
    *(undefined8 *)(puVar30 + -0x1c) = uVar40;
    if (cRam0141c2f8 == '\0') {
      uVar5 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar5;
      uVar5 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar5;
      uVar5 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar5;
      uVar5 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar5;
      uVar5 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar5;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar13->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar13,method_00);
    UpdateTransforms(pUVar13,method_01);
    __this_02 = (UICamera *)pUVar13->mLayer;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
    if (pUVar14 != (UnityEngine_GameObject *)0x0) {
      pUVar15 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pvVar7 = extraout_r1;
      if (__this_02 == pUVar15) {
LAB_00057c7c:
        UpdateWidgets(pUVar13,pvVar7);
        pvVar7 = extraout_r1_04;
        pvVar16 = extraout_r2_02;
        if (pUVar13->mDepthChanged != false) {
          pUVar13->mDepthChanged = false;
          __this_02 = pUVar13->mWidgets;
          pvVar28 = *(void **)PTR_DAT_0127cd08;
          unaff_r6 = (UIWidget *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,(void *)0x0,pvVar28,*(void **)PTR_DAT_0127ca54)
          ;
          if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_02,unaff_r6,*(void **)PTR_DAT_0127c9f4);
          pvVar7 = extraout_r1_05;
          pvVar16 = extraout_r2_03;
        }
        pvVar18 = pUVar13->mChanged;
        if (pvVar18 != (void *)0x0) {
          __this_02 = *(UICamera **)((int)pvVar18 + 0xc);
          if (0 < (int)__this_02) {
            unaff_r6 = (UIWidget *)0x0;
            while( true ) {
              if (pvVar18 != (void *)0x0) {
                pUVar20 = *(UIWidget **)((int)pvVar18 + 8);
              }
              if (pvVar18 == (void *)0x0 || pUVar20 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar20->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar16 = extraout_r2_04;
              }
              Fill(pUVar13,(UnityEngine_Material *)(&pUVar20->mMat)[(int)unaff_r6],pvVar16);
              unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
              pvVar7 = extraout_r1_06;
              if ((int)__this_02 <= (int)unaff_r6) break;
              pvVar18 = pUVar13->mChanged;
              pvVar16 = extraout_r2_05;
            }
          }
          UpdateDrawcalls(pUVar13,pvVar7);
          if (pUVar13->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar13->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar13->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar13,(void *)0x0);
        if (pUVar14 != (UnityEngine_GameObject *)0x0) {
          iVar8 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          pUVar13->mLayer = iVar8;
          pvVar16 = *(void **)PTR_DAT_0127c7fc;
          pvVar7 = extraout_r2_00;
          if (((*(byte *)((int)pvVar16 + 0xad) & 1) != 0) && (*(int *)((int)pvVar16 + 0x60) == 0)) {
            pvVar16 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r2_01;
          }
          __this_02 = UICamera::FindCameraForLayer(pvVar16,iVar8,pvVar7);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar17 = UICamera::get_cachedCamera(__this_02,method_02);
            pvVar7 = extraout_r1_00;
          }
          else {
            __this_02 = (UICamera *)pUVar13->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar17 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
            pvVar7 = extraout_r1_01;
          }
          if (pUVar13 != (UIPanel *)0x0) {
            pUVar13->mCam = pUVar17;
            __this_02 = (UICamera *)get_cachedTransform(pUVar13,pvVar7);
            unaff_r6 = (UIWidget *)pUVar13->mLayer;
            pvVar16 = *(void **)PTR_DAT_0127c824;
            pvVar7 = extraout_r3_07;
            if (((*(byte *)((int)pvVar16 + 0xad) & 1) != 0) && (*(int *)((int)pvVar16 + 0x60) == 0))
            {
              pvVar16 = (void *)func_0x00e97f1c();
              pvVar7 = extraout_r3_08;
            }
            SetChildLayer(pvVar16,(UnityEngine_Transform *)__this_02,(int)unaff_r6,pvVar7);
            pvVar7 = get_drawCalls(pUVar13,method_03);
            if (pvVar7 != (void *)0x0) {
              pvVar28 = *(void **)((int)pvVar7 + 0xc);
              pvVar7 = extraout_r1_02;
              if (0 < (int)pvVar28) {
                unaff_r6 = (UIWidget *)0x0;
                do {
                  pvVar7 = pUVar13->mDrawCalls;
                  if (pvVar7 != (void *)0x0) {
                    __this_02 = *(UICamera **)((int)pvVar7 + 8);
                  }
                  if (pvVar7 == (void *)0x0 || __this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_02->debug + (int)unaff_r6 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar14 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&__this_02->debug + (int)unaff_r6 * 4),(void *)0x0),
                     pUVar14 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar14,pUVar13->mLayer,(void *)0x0);
                  unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
                  pvVar7 = extraout_r1_03;
                } while ((int)unaff_r6 < (int)pvVar28);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar30 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar30 + -0x24) = puVar30 + -8;
    *(UIWidget **)(puVar30 + -0x28) = unaff_r6;
    *(UICamera **)(puVar30 + -0x2c) = __this_02;
    *(UIWidget **)(puVar30 + -0x30) = pUVar20;
    *(UIPanel **)(puVar30 + -0x34) = pUVar10;
    *(UIPanel **)(puVar30 + -0x38) = pUVar13;
    *(void **)(puVar30 + -0x3c) = pvVar28;
    pUVar12 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar5;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    pUVar29 = pUVar13;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (UIWidget *)0x0;
      do {
        iVar8 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar8 <= (int)unaff_r6) {
          return;
        }
        pUVar12 = UnityEngine.Transform::GetChild(__this_01,(int)unaff_r6,(void *)0x0);
        pUVar29 = (UIPanel *)puVar1;
        pUVar10 = (UIPanel *)puVar2;
        if (pUVar12 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar12,*(void **)puVar1);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar4) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar12,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar14,value,(void *)0x0);
          pvVar7 = *(void **)puVar2;
          pvVar28 = extraout_r3_09;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar28 = extraout_r3_10;
          }
          SetChildLayer(pvVar7,pUVar12,value,pvVar28);
        }
        unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
      } while( true );
    }
    pUVar13 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar30 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar30 + -0x44) = puVar30 + -0x24;
    *(UIWidget **)(puVar30 + -0x48) = unaff_r6;
    *(UnityEngine_Transform **)(puVar30 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)(puVar30 + -0x50) = pUVar12;
    *(UIPanel **)(puVar30 + -0x54) = pUVar29;
    *(int *)(puVar30 + -0x58) = value;
    iVar8 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar28 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar28 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar28;
      cRam0141c2fc = '\x01';
    }
    pvVar28 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar13,pvVar28);
    pUVar12 = __this_01;
    if (pvVar28 == (void *)0x0) {
LAB_00057ecc:
      pvVar7 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar30 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar30 + -0x60) = puVar30 + -0x44;
      *(UIWidget **)(puVar30 + -100) = unaff_r6;
      *(UnityEngine_Transform **)(puVar30 + -0x68) = pUVar12;
      *(int *)(puVar30 + -0x6c) = iVar8;
      *(void **)(puVar30 + -0x70) = pvVar28;
      *(UIPanel **)(puVar30 + -0x74) = pUVar13;
      puVar21 = (undefined8 *)((uint)(puVar30 + -0x8c) & 0xfffffff0);
      *puVar21 = unaff_d8;
      puVar21[1] = unaff_d9;
      puVar21[2] = unaff_d10;
      *(undefined4 *)((int)puVar21 - 4) = 0;
      *(undefined4 *)((int)puVar21 - 0xc) = 0;
      *(undefined4 *)((int)puVar21 - 0x14) = 0;
      *(undefined4 *)((int)puVar21 - 0x1c) = 0;
      *(undefined4 *)(puVar21 + -1) = 0;
      *(undefined4 *)(puVar21 + -2) = 0;
      *(undefined4 *)(puVar21 + -3) = 0;
      *(undefined4 *)(puVar21 + -4) = 0;
      uVar5 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar38 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar35.y = extraout_s1;
      UVar35.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar35,x_01,y_00,puVar21 + -1);
      UVar36.y = extraout_s1_00;
      UVar36.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar36,x_02,y_01,puVar21 + -2);
      uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0x3f0000003f000000
                               ,2,0x20);
      uVar39 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar38),
                               0x3f0000003f000000,2,0x20);
      UVar35 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar37
                              ,2,0x20);
      uVar40 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar39,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar35,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),puVar21 + -3);
      UVar35 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar37,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar40 = FloatVectorAdd(uVar39,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar35,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),puVar21 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar35 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar21 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar5 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar40 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar21 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar27 = (float)uVar40;
        fVar32 = (float)((ulonglong)uVar40 >> 0x20);
        fVar19 = UVar35.x;
        *(float *)(puVar21 + -3) = fVar19;
        *(float *)(puVar21 + -4) = fVar27;
        UVar36 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar21 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar5),2);
        uVar40 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar21 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar5),2,0x20);
        fVar25 = (float)uVar40;
        fVar34 = (float)((ulonglong)uVar40 >> 0x20);
        fVar22 = UVar36.x;
        *(float *)((int)puVar21 - 0x14) = fVar22;
        *(float *)((int)puVar21 - 0x1c) = fVar25;
        fVar31 = fVar27;
        fVar33 = fVar25;
      }
      else {
        fVar27 = *(float *)(puVar21 + -4);
        fVar25 = *(float *)((int)puVar21 - 0x1c);
        fVar19 = *(float *)(puVar21 + -3);
        fVar22 = *(float *)((int)puVar21 - 0x14);
        fVar31 = extraout_s0_01;
        fVar32 = extraout_s1_03;
        fVar33 = extraout_s2;
        fVar34 = extraout_s3_01;
        UVar35 = extraout_d2;
        UVar36 = extraout_d3;
      }
      uVar5 = *(undefined4 *)((int)puVar21 - 0xc);
      *(undefined4 *)(puVar21 + -10) = *(undefined4 *)(puVar21 + -2);
      *(undefined4 *)((int)puVar21 - 0x4c) = uVar5;
      *(float *)(puVar21 + -9) = fVar19;
      *(float *)((int)puVar21 - 0x44) = fVar22;
      *(float *)(puVar21 + -8) = fVar27;
      *(float *)((int)puVar21 - 0x3c) = fVar25;
      *(undefined4 *)(puVar21 + -7) = 0;
      minRect.y = fVar32;
      minRect.x = fVar31;
      maxRect.y = fVar34;
      maxRect.x = fVar33;
      UVar35 = NGUIMath::ConstrainRect(puVar21 + -5,minRect,maxRect,UVar35,UVar36,(void *)0x0);
      *(undefined4 *)(puVar21 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar7,UVar35,(void *)0x0);
      return;
    }
    unaff_r6 = *(UIWidget **)((int)pvVar28 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar8 = (int)pvVar28 + 0x10;
      pUVar12 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar28 + 0xc) <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar20 = *(UIWidget **)(iVar8 + (int)pUVar12 * 4);
        if (pUVar20 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar20,(void *)0x0);
        pUVar12 = (UnityEngine_Transform *)((int)&pUVar12->klass + 1);
      } while ((int)pUVar12 < (int)unaff_r6);
    }
    uVar40 = *(undefined8 *)(puVar30 + -0x58);
    pUVar20 = *(UIWidget **)(puVar30 + -0x50);
    item_00 = *(UIDrawCall **)(puVar30 + -0x4c);
    unaff_r6 = *(UIWidget **)(puVar30 + -0x48);
    pppfVar26 = *(float ****)(puVar30 + -0x44);
    uVar5 = *(undefined4 *)(puVar30 + -0x40);
    puVar30 = puVar30 + -0x3c;
  } while( true );
}
