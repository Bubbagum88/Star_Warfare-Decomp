// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIPanel__GetChangeFlag (UIPanel_o* __this, UINode_o* start, const MethodInfo* method);
// RVA 0x52eb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::GetChangeFlag(UIPanel *__this,UINode *start,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  UIPanel *pUVar8;
  UIWidget *pUVar9;
  void *pvVar10;
  UIPanel *pUVar11;
  UIPanel *pUVar12;
  UINode *item;
  void **ppvVar13;
  void **__this_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar14;
  System_String *message;
  int extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar15;
  UICamera *pUVar16;
  void *pvVar17;
  UnityEngine_Camera *pUVar18;
  void *pvVar19;
  UnityEngine_GUILayer *x_00;
  int extraout_r0_01;
  int iVar20;
  uint uVar21;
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
  float fVar22;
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
  UINode *pUVar23;
  UIWidget *pUVar24;
  undefined8 *puVar25;
  float fVar26;
  UIPanel *unaff_r5;
  System_Collections_Specialized_OrderedDictionary *pSVar27;
  UIDrawCall *item_00;
  UICamera *__this_02;
  float fVar28;
  float ***pppfVar29;
  UIWidget *unaff_r8;
  float fVar30;
  UIPanel *unaff_r11;
  undefined1 *puVar31;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar32;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar33;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar34;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar35;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar36;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar37;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar38;
  undefined4 uVar39;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined1 auStackY_174 [128];
  void *pvStack_d8;
  undefined4 *puStack_d4;
  UIWidget *pUStack_d0;
  UIPanel *pUStack_cc;
  UIPanel *pUStack_c8;
  UIWidget *pUStack_c4;
  UINode *pUStack_c0;
  UIWidget *pUStack_bc;
  float **ppfStack_b8;
  float fStack_b4;
  float fStack_94;
  undefined4 *puStack_90;
  UIWidget *pUStack_8c;
  UIPanel *pUStack_88;
  UIPanel *pUStack_84;
  UIWidget *pUStack_80;
  UIPanel *pUStack_7c;
  UIWidget *pUStack_78;
  float *pfStack_74;
  int iStack_70;
  UIGeometry *pUStack_6c;
  bool *pbStack_68;
  UIPanel *pUStack_64;
  UIWidget *pUStack_60;
  UIPanel *pUStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  UIWidget *pUStack_50;
  UIPanel *pUStack_4c;
  UIPanel *pUStack_48;
  UINode *pUStack_44;
  UIPanel *pUStack_40;
  UIWidget *pUStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  UnityEngine_Transform *pUStack_28;
  undefined4 uStack_24;
  
  pUVar23 = (UINode *)0x141c2e8;
  if (cRam0141c2e8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar5;
    cRam0141c2e8 = '\x01';
  }
  if (start != (UINode *)0x0) {
    if (start->changeFlag != -1) {
      return start->changeFlag;
    }
    unaff_r5 = (UIPanel *)0xffffffff;
    if (start->trans != (UnityEngine_Transform *)0x0) {
      unaff_r5 = (UIPanel *)0x0;
      start = (UINode *)UnityEngine.Transform::get_parent(start->trans,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)start,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar4) {
        unaff_r11 = (UIPanel *)&pUStack_28;
        puStack_2c = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_30 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          unaff_r5 = (UIPanel *)0x0;
          if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar6 = (*uStack_24->klass)(pUStack_28,start);
          if (iVar6 != 1) {
            unaff_r5 = (UIPanel *)0x0;
            break;
          }
          unaff_r5 = unaff_r11;
          if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar5 = (*uStack_24->klass)(pUStack_28,start);
          pUVar23 = (UINode *)func_0x00055ca4(uVar5,*puStack_2c);
          if (pUVar23 == (UINode *)0x0 || (UIWidget *)start == (UIWidget *)0x0) goto LAB_000570f8;
          unaff_r5 = (UIPanel *)pUVar23->changeFlag;
          start = (UINode *)
                  UnityEngine.Transform::get_parent((UnityEngine_Transform *)start,(void *)0x0);
          if (unaff_r5 != (UIPanel *)0xffffffff) break;
          iVar6 = *(int *)unaff_r8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)unaff_r8;
          }
          pvVar7 = *(void **)(*(int *)(iVar6 + 0x50) + 4);
          if (pvVar7 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar7,pUVar23,(void *)*puStack_30);
          unaff_r5 = (UIPanel *)0x0;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)start,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar4);
      }
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)unaff_r8;
      }
      iVar20 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      if (iVar20 != 0) {
        __this = *(UIPanel **)(iVar20 + 0xc);
        uVar21 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < (int)__this) {
          pUVar23 = (UINode *)0x0;
          do {
            if ((uVar21 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)unaff_r8;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              start = *(UINode **)(iVar6 + 8);
            }
            if (iVar6 == 0 || (UIWidget *)start == (UIWidget *)0x0) goto LAB_000570f8;
            if ((((UIWidget *)start)->m_UnityRuntimeReferenceData).cachedPtr <= pUVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((UIWidget *)(&((UIWidget *)start)->mMat)[(int)pUVar23] == (UIWidget *)0x0)
            goto LAB_000570f8;
            (((UIWidget *)(&((UIWidget *)start)->mMat)[(int)pUVar23])->mDiffPos).z = (float)unaff_r5
            ;
            pUVar23 = (UINode *)((int)&pUVar23->klass + 1);
            iVar6 = *(int *)unaff_r8;
            uVar21 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)pUVar23 < (int)__this);
        }
        bVar4 = uVar21 == 1;
        if (bVar4) {
          uVar21 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar4 && uVar21 == 0) {
          func_0x00e97f1c();
          iVar6 = *(int *)unaff_r8;
        }
        pvVar7 = *(void **)(*(int *)(iVar6 + 0x50) + 4);
        if (pvVar7 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar7,*(void **)PTR_DAT_0127c9d4);
          return (int)unaff_r5;
        }
      }
    }
  }
LAB_000570f8:
  pUVar8 = (UIPanel *)func_0x00e899f0();
  fStack_34 = 4.9971e-40;
  pUStack_50 = unaff_r8;
  pUStack_4c = __this;
  pUStack_48 = unaff_r11;
  pUStack_44 = pUVar23;
  pUStack_40 = unaff_r5;
  pUStack_3c = (UIWidget *)start;
  fStack_38 = (float)((int)register0x00000054 + -8);
  if (cRam0141c2ec == '\0') {
    uVar5 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar5;
    cRam0141c2ec = '\x01';
  }
  pUVar24 = (UIWidget *)0x0;
  pUVar8->mChangedLastFrame = false;
  if (((float)pUVar8->mClipping != 0.0) && (pUVar8->mCullTime < pUVar8->mUpdateTime)) {
    pUVar24 = (UIWidget *)0x1;
  }
  if (((pUVar8->widgetsAreStatic == false) || (pUVar8->mWidgetsAdded != false)) ||
     (pUVar9 = (UIWidget *)(uint)pUVar8->mCulled, pUVar24 != pUVar9)) {
    if (pUVar8->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_58,4);
      __this = (UIPanel *)(*(code *)*puStack_54)(pvStack_58);
      unaff_r5 = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)__this < 1) {
        pUVar11 = (UIPanel *)&pUVar8->mRemoved;
        pUStack_64 = (UIPanel *)0x0;
      }
      else {
        pUStack_5c = (UIPanel *)&pUVar8->mRemoved;
        pUStack_64 = (UIPanel *)0x0;
        unaff_r8 = (UIWidget *)&pvStack_58;
        start = (UINode *)0x0;
        pUStack_60 = pUVar24;
        do {
          if (pUVar8->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar5 = (*(code *)*puStack_54)(pvStack_58,start);
          pUVar24 = (UIWidget *)func_0x00055ca4(uVar5,unaff_r5->klass);
          if (pUVar24 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar24->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            if (pUStack_5c->klass == (void *)0x0) goto LAB_000574a2;
            pUVar24 = (pUVar24->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_54)(pvStack_58,pUVar24);
          }
          else {
            bVar4 = UINode::HasChanged((UINode *)pUVar24,(void *)0x0);
            if (bVar4) {
              (pUVar24->mDiffPos).z = 1.4013e-45;
              pUStack_64 = (UIPanel *)0x1;
            }
            else {
              (pUVar24->mDiffPos).z = -NAN;
            }
          }
          start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
        } while ((int)start < (int)__this);
        pUVar24 = pUStack_60;
        pUVar11 = pUStack_5c;
      }
      unaff_r5 = pUVar11;
      pUStack_60 = pUVar24;
      if (pUVar11->klass != (void *)0x0) {
        pUStack_5c = pUVar8;
        func_0x00e97d5c(&pvStack_58,0x14);
        unaff_r8 = (UIWidget *)(*(code *)*puStack_54)(pvStack_58);
        start = (UINode *)0x0;
        bVar4 = pUVar11->klass == (void *)0x0;
        if (0 < (int)unaff_r8) {
          __this = (UIPanel *)&pvStack_58;
          do {
            unaff_r5 = pUVar11;
            pUVar8 = pUVar11;
            if (bVar4) goto LAB_000574a2;
            pSVar27 = pUStack_5c->mChildren;
            func_0x00e97d5c(__this,0x1f);
            pUVar24 = (UIWidget *)(*(code *)*puStack_54)(pvStack_58,start);
            unaff_r5 = (UIPanel *)0x0;
            if (pSVar27 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(__this,0x14,pSVar27);
            (*(code *)*puStack_54)(pvStack_58,pUVar24);
            start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
            bVar4 = pUVar11->klass == (void *)0x0;
          } while ((int)start < (int)unaff_r8);
        }
        unaff_r5 = pUVar11;
        if (!bVar4) {
          func_0x00e97d5c(&pvStack_58,0x17);
          (*(code *)*puStack_54)(pvStack_58);
          pUVar9 = (UIWidget *)(uint)pUStack_5c->mCulled;
          pUVar24 = pUStack_60;
          unaff_r5 = pUStack_64;
          pUVar8 = pUStack_5c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    unaff_r5 = (UIPanel *)0x0;
LAB_00057306:
    if (pUVar9 == (UIWidget *)0x0 && pUVar24 == (UIWidget *)0x1) {
      pUVar8->mCheckVisibility = true;
    }
    else {
      pbStack_68 = &pUVar8->mCheckVisibility;
      uVar21 = (uint)(*pbStack_68 != false) | (uint)unaff_r5;
      bVar4 = (*pbStack_68 != false) == 0 && ((uint)unaff_r5 & 1) == 0;
      if (bVar4) {
        uVar21 = (uint)pUVar8->mRebuildAll;
      }
      if (bVar4 && uVar21 == 0) goto LAB_0005746a;
    }
    pbStack_68 = &pUVar8->mCheckVisibility;
    if (pUVar8->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_58,4);
      __this = (UIPanel *)(*(code *)*puStack_54)(pvStack_58);
      unaff_r8 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < (int)__this) {
        pUStack_5c = (UIPanel *)((uint)pUVar24 | (uint)unaff_r5);
        start = (UINode *)0x0;
        pUStack_64 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_6c = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_60 = pUVar24;
        do {
          if (pUVar8->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(&pvStack_58,0x19);
          uVar5 = (*(code *)*puStack_54)(pvStack_58,start);
          unaff_r5 = (UIPanel *)func_0x00055ca4(uVar5,unaff_r8->klass);
          if (unaff_r5 == (UIPanel *)0x0) goto LAB_000574a2;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,
                             (UnityEngine_Object *)*(UIWidget **)&unaff_r5->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            if (((uint)pUStack_5c & 1) == 0) {
LAB_000573e4:
              pUVar24 = (UIWidget *)0x1;
            }
            else {
              pvVar10 = unaff_r5->mVerts;
              pvVar7 = method_04;
              if (pvVar10 == (void *)0xffffffff) {
                pvVar10 = (void *)GetChangeFlag(pUVar8,(UINode *)unaff_r5,method_04);
                unaff_r5->mVerts = pvVar10;
                pvVar7 = extraout_r2;
              }
              if (pUStack_60 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_68 == false) && (pvVar10 != (void *)0x1)) {
                pUVar24 = (UIWidget *)UINode::get_visibleFlag((UINode *)unaff_r5,(void *)0x0);
              }
              else {
                bVar4 = IsVisible(pUVar8,*(UIWidget **)&unaff_r5->showInPanelTool,pvVar7);
                pUVar24 = (UIWidget *)(uint)bVar4;
              }
            }
            pUVar9 = (UIWidget *)UINode::get_visibleFlag((UINode *)unaff_r5,(void *)0x0);
            if (pUVar9 == pUVar24) {
              if (unaff_r5->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              unaff_r5->mVerts = (void *)0x1;
            }
            if ((pUVar24 == (UIWidget *)0x1) ||
               (iVar6 = UINode::get_visibleFlag((UINode *)unaff_r5,(void *)0x0), iVar6 != 0)) {
              UINode::set_visibleFlag((UINode *)unaff_r5,(int)pUVar24,(void *)0x0);
              if (*(UIWidget **)&unaff_r5->showInPanelTool == (UIWidget *)0x0) goto LAB_000574a2;
              func_0x00e97d5c(&pvStack_58,4);
              pUVar24 = (UIWidget *)(*(code *)*puStack_54)(pvStack_58);
              if (pUVar8->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar4 = BetterList<UIWidget>::Contains(pUVar8->mChanged,pUVar24,pUStack_64->klass);
              if (!bVar4) {
                if (pUVar8->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar8->mChanged,(UINode *)pUVar24,pUStack_6c->klass);
                pUVar8->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
        } while ((int)start < (int)__this);
        pUVar24 = pUStack_60;
      }
LAB_0005746a:
      pUVar8->mCulled = SUB41(pUVar24,0);
      *pbStack_68 = false;
      pUVar8->mWidgetsAdded = false;
      return 0;
    }
  }
LAB_000574a2:
  pUVar11 = (UIPanel *)func_0x00e899f0();
  iStack_70 = 0x574a7;
  pUVar23 = (UINode *)0x141c2f0;
  pUStack_8c = unaff_r8;
  pUStack_88 = __this;
  pUStack_84 = pUVar8;
  pUStack_80 = pUVar24;
  pUStack_7c = unaff_r5;
  pUStack_78 = (UIWidget *)start;
  pfStack_74 = &fStack_38;
  if (cRam0141c2f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar5;
    cRam0141c2f0 = '\x01';
  }
  if (pUVar11->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_94,4);
    pUVar12 = (UIPanel *)(*(code *)*puStack_90)(fStack_94);
    puVar3 = PTR_DAT_0127ccf8;
    puVar2 = PTR_DAT_0127c9dc;
    puVar1 = PTR_DAT_0127c9bc;
    pUVar8 = pUVar12;
    if (0 < (int)pUVar12) {
      start = (UINode *)0x0;
      do {
        pUVar24 = (UIWidget *)0x0;
        __this = pUVar12;
        if (pUVar11->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_94,0x19);
        uVar5 = (*(code *)*puStack_90)(fStack_94,start);
        pUVar23 = (UINode *)func_0x00055ca4(uVar5,*(undefined4 *)puVar3);
        if (pUVar23 == (UINode *)0x0) goto LAB_00057646;
        unaff_r8 = pUVar23->widget;
        pUVar8 = (UIPanel *)UINode::get_visibleFlag(pUVar23,(void *)0x0);
        if (pUVar8 == (UIPanel *)0x1) {
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          pUVar8 = (UIPanel *)(uint)bVar4;
          if (pUVar8 == (UIPanel *)0x1) {
            if (unaff_r8 == (UIWidget *)0x0) goto LAB_00057646;
            bVar4 = UIWidget::UpdateGeometry
                              (unaff_r8,pUVar11,&pUVar11->mWorldToLocal,pUVar23->changeFlag == 1,
                               pUVar11->generateNormals,(void *)0x0);
            pUVar8 = (UIPanel *)(uint)bVar4;
            if (pUVar8 == (UIPanel *)0x1) {
              pvVar7 = pUVar11->mChanged;
              func_0x00e97d5c(&fStack_94,4,unaff_r8);
              pUVar9 = (UIWidget *)(*(code *)*puStack_90)(fStack_94);
              __this = (UIPanel *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00057646;
              bVar4 = BetterList<UIWidget>::Contains(pvVar7,pUVar9,*(void **)puVar2);
              pUVar8 = (UIPanel *)(uint)bVar4;
              pUVar24 = (UIWidget *)0x0;
              if (pUVar8 == (UIPanel *)0x0) {
                pvVar7 = pUVar11->mChanged;
                func_0x00e97d5c(&fStack_94,4,unaff_r8);
                item = (UINode *)(*(code *)*puStack_90)(fStack_94);
                __this = (UIPanel *)0x0;
                if (pvVar7 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar7,item,*(void **)puVar1);
                pUVar8 = (UIPanel *)0x1;
                pUVar11->mChangedLastFrame = true;
              }
            }
          }
        }
        start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
        pUVar23->changeFlag = 0;
      } while ((int)start < (int)pUVar12);
    }
    return (int)pUVar8;
  }
LAB_00057646:
  uVar41 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar41 >> 0x20);
  pUVar8 = (UIPanel *)uVar41;
  fStack_b4 = 5.01613e-40;
  pppfVar29 = &ppfStack_b8;
  puVar31 = auStackY_174 + 0x80;
  pvVar7 = extraout_r3;
  pUStack_d0 = unaff_r8;
  pUStack_cc = __this;
  pUStack_c8 = pUVar11;
  pUStack_c4 = pUVar24;
  pUStack_c0 = pUVar23;
  pUStack_bc = (UIWidget *)start;
  ppfStack_b8 = &pfStack_74;
  if (cRam0141c2f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    start = (UINode *)0x1;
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
    pvVar7 = extraout_r3_00;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar1 = PTR_DAT_0127c9e8;
  ppvVar13 = pUVar8->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar13 != (void **)0x0) {
    start = ppvVar13[3];
    __this_00 = ppvVar13;
    if (0 < (int)start) {
      do {
        ppvVar13 = (void **)0x0;
        pUVar24 = (UIWidget *)puVar1;
        item_00 = (UIDrawCall *)puVar2;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        start = (UINode *)((int)&((UIWidget *)((int)start + -0x70))->mGeom + 3);
        pUVar9 = BetterList<UIWidget>::get_Item(__this_00,(int)start,*(void **)puVar2);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar7 = extraout_r3_01;
        if (bVar4) {
          ppvVar13 = (void **)0x0;
          if (pUVar8->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar8->mWidgets,(int)start,*(void **)puVar1);
          pvVar7 = extraout_r3_02;
        }
        ppvVar13 = pUVar8->mWidgets;
        __this_00 = ppvVar13;
      } while (0 < (int)start);
      if (ppvVar13 == (void **)0x0) goto LAB_00057a46;
    }
    puVar3 = PTR_DAT_0127cd7c;
    puVar2 = PTR_DAT_0127c7d4;
    puVar1 = PTR_DAT_0127c380;
    item_00 = ppvVar13[3];
    if (0 < (int)item_00) {
      pUVar24 = (UIWidget *)&pvStack_d8;
      pUVar11 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar13 != (void **)0x0) {
          start = (UINode *)((UnityEngine_ReferenceData *)(ppvVar13 + 2))->instanceID;
        }
        if (ppvVar13 == (void **)0x0 || (UIWidget *)start == (UIWidget *)0x0) goto LAB_00057a46;
        if ((((UIWidget *)start)->m_UnityRuntimeReferenceData).cachedPtr <= pUVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar13 = &((UIWidget *)start)->klass + (int)pUVar11;
        start = ppvVar13[4];
        if ((UIWidget *)start == (UIWidget *)0x0) goto LAB_00057a46;
        iVar6 = UIWidget::get_visibleFlag((UIWidget *)start,(void *)0x0);
        pvVar7 = extraout_r3_03;
        if (iVar6 == 1) {
          func_0x00e97d5c(pUVar24,4,start);
          x = (UnityEngine_Object *)(*(code *)*puStack_d4)(pvStack_d8);
          bVar4 = UnityEngine.Object::op_Equality((void *)0x0,x,y,(void *)0x0);
          pvVar7 = extraout_r3_04;
          if (bVar4) {
            pUVar14 = UIWidget::get_cachedTransform((UIWidget *)start,(void *)0x0);
            pUVar23 = GetNode(pUVar8,pUVar14,method_05);
            if (pUVar23 == (UINode *)0x0) {
              pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)start,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              start = (UINode *)NGUITools::GetHierarchy((void *)0x0,pUVar15,(void *)0x0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar3,(System_String *)start,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)pUVar8,(void *)0x0);
              pvVar7 = extraout_r3_05;
            }
            else {
              if (pUVar8->generateNormals == false) {
                pvVar7 = (void *)0x0;
                pvVar10 = (void *)0x0;
              }
              else {
                pvVar7 = pUVar8->mNorms;
                pvVar10 = pUVar8->mTans;
              }
              UIWidget::WriteToBuffers
                        ((UIWidget *)start,pUVar8->mVerts,pUVar8->mUvs,pUVar8->mCols,pvVar7,pvVar10,
                         (void *)0x0);
              pvVar7 = extraout_r3_06;
            }
          }
        }
        pUVar11 = (UIPanel *)((int)&pUVar11->klass + 1);
        if ((int)item_00 <= (int)pUVar11) break;
        ppvVar13 = pUVar8->mWidgets;
      }
    }
    ppvVar13 = (void **)0x0;
    if (pUVar8->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar8->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar8,(UnityEngine_Material *)y,false,pvVar7);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar4) {
          ppvVar13 = (void **)0x0;
          if (pUVar8->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar4 = BetterList<UIDrawCall>::Remove
                            (pUVar8->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          ppvVar13 = (void **)(uint)bVar4;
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
        item_00 = GetDrawCall(pUVar8,(UnityEngine_Material *)y,true,pvVar7);
        bVar4 = false;
        ppvVar13 = (void **)0x0;
        if ((pUVar8->depthPass != false) &&
           (ppvVar13 = (void **)pUVar8->mClipping, ppvVar13 == (void **)0x0)) {
          bVar4 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar24 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar4,(void *)0x0);
        if (pUVar8->generateNormals == false) {
          pvVar10 = (void *)0x0;
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = pUVar8->mNorms;
          pvVar10 = pUVar8->mTans;
        }
        UIDrawCall::Set(item_00,pUVar8->mVerts,pvVar7,pvVar10,pUVar8->mUvs,pUVar8->mCols,(void *)0x0
                       );
      }
      puVar1 = PTR_DAT_0127c5dc;
      ppvVar13 = (void **)0x0;
      if (pUVar8->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar8->mVerts,*(void **)PTR_DAT_0127c5dc);
        ppvVar13 = (void **)0x0;
        pUVar24 = (UIWidget *)puVar1;
        if (pUVar8->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar8->mNorms,*(void **)puVar1);
          ppvVar13 = (void **)0x0;
          if (pUVar8->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar8->mTans,*(void **)PTR_DAT_0127c9d8);
            ppvVar13 = (void **)0x0;
            if (pUVar8->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar8->mUvs,*(void **)PTR_DAT_0127c5e0);
              ppvVar13 = (void **)0x0;
              if (pUVar8->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar8->mCols,*(void **)PTR_DAT_0127c5e4);
                return extraout_r0;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar5 = 0x57a4b;
  pUVar8 = (UIPanel *)func_0x00e899f0(ppvVar13);
  do {
    pvVar7 = (void *)uVar41;
    *(undefined4 *)(puVar31 + -4) = uVar5;
    *(float ****)(puVar31 + -8) = pppfVar29;
    *(UINode **)(puVar31 + -0xc) = start;
    *(UIDrawCall **)(puVar31 + -0x10) = item_00;
    *(UIWidget **)(puVar31 + -0x14) = pUVar24;
    *(undefined8 *)(puVar31 + -0x1c) = uVar41;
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
    pUVar8->mUpdateTime = extraout_r0_00;
    UpdateTransformMatrix(pUVar8,method_00);
    UpdateTransforms(pUVar8,method_01);
    __this_02 = (UICamera *)pUVar8->mLayer;
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
    if (pUVar15 != (UnityEngine_GameObject *)0x0) {
      pUVar16 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      pvVar10 = extraout_r1;
      if (__this_02 == pUVar16) {
LAB_00057c7c:
        UpdateWidgets(pUVar8,pvVar10);
        pvVar10 = extraout_r1_04;
        pvVar17 = extraout_r2_02;
        if (pUVar8->mDepthChanged != false) {
          pUVar8->mDepthChanged = false;
          __this_02 = pUVar8->mWidgets;
          pvVar7 = *(void **)PTR_DAT_0127cd08;
          start = (UINode *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(start,(void *)0x0,pvVar7,*(void **)PTR_DAT_0127ca54);
          if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_02,start,*(void **)PTR_DAT_0127c9f4);
          pvVar10 = extraout_r1_05;
          pvVar17 = extraout_r2_03;
        }
        pvVar19 = pUVar8->mChanged;
        if (pvVar19 != (void *)0x0) {
          __this_02 = *(UICamera **)((int)pvVar19 + 0xc);
          if (0 < (int)__this_02) {
            start = (UINode *)0x0;
            while( true ) {
              if (pvVar19 != (void *)0x0) {
                pUVar24 = *(UIWidget **)((int)pvVar19 + 8);
              }
              if (pvVar19 == (void *)0x0 || pUVar24 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= start) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar17 = extraout_r2_04;
              }
              Fill(pUVar8,(UnityEngine_Material *)(&pUVar24->mMat)[(int)start],pvVar17);
              start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
              pvVar10 = extraout_r1_06;
              if ((int)__this_02 <= (int)start) break;
              pvVar19 = pUVar8->mChanged;
              pvVar17 = extraout_r2_05;
            }
          }
          UpdateDrawcalls(pUVar8,pvVar10);
          if (pUVar8->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar8->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar8->mRebuildAll = false;
            return 0;
          }
        }
      }
      else {
        pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0)
        ;
        if (pUVar15 != (UnityEngine_GameObject *)0x0) {
          iVar6 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
          pUVar8->mLayer = iVar6;
          pvVar17 = *(void **)PTR_DAT_0127c7fc;
          pvVar10 = extraout_r2_00;
          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
            pvVar17 = (void *)func_0x00e97f1c();
            pvVar10 = extraout_r2_01;
          }
          __this_02 = UICamera::FindCameraForLayer(pvVar17,iVar6,pvVar10);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar18 = UICamera::get_cachedCamera(__this_02,method_02);
            pvVar10 = extraout_r1_00;
          }
          else {
            __this_02 = (UICamera *)pUVar8->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar18 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
            pvVar10 = extraout_r1_01;
          }
          if (pUVar8 != (UIPanel *)0x0) {
            pUVar8->mCam = pUVar18;
            __this_02 = (UICamera *)get_cachedTransform(pUVar8,pvVar10);
            start = (UINode *)pUVar8->mLayer;
            pvVar17 = *(void **)PTR_DAT_0127c824;
            pvVar10 = extraout_r3_07;
            if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0))
            {
              pvVar17 = (void *)func_0x00e97f1c();
              pvVar10 = extraout_r3_08;
            }
            SetChildLayer(pvVar17,(UnityEngine_Transform *)__this_02,(int)start,pvVar10);
            pvVar10 = get_drawCalls(pUVar8,method_03);
            if (pvVar10 != (void *)0x0) {
              pvVar7 = *(void **)((int)pvVar10 + 0xc);
              pvVar10 = extraout_r1_02;
              if (0 < (int)pvVar7) {
                start = (UINode *)0x0;
                do {
                  pvVar10 = pUVar8->mDrawCalls;
                  if (pvVar10 != (void *)0x0) {
                    __this_02 = *(UICamera **)((int)pvVar10 + 8);
                  }
                  if (pvVar10 == (void *)0x0 || __this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= start) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_02->debug + (int)start * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar15 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&__this_02->debug + (int)start * 4),(void *)0x0),
                     pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar15,pUVar8->mLayer,(void *)0x0);
                  start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
                  pvVar10 = extraout_r1_03;
                } while ((int)start < (int)pvVar7);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar31 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar31 + -0x24) = puVar31 + -8;
    *(UINode **)(puVar31 + -0x28) = start;
    *(UICamera **)(puVar31 + -0x2c) = __this_02;
    *(UIWidget **)(puVar31 + -0x30) = pUVar24;
    *(UIPanel **)(puVar31 + -0x34) = pUVar11;
    *(UIPanel **)(puVar31 + -0x38) = pUVar8;
    *(void **)(puVar31 + -0x3c) = pvVar7;
    pUVar14 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar5;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    pUVar12 = pUVar8;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      start = (UINode *)0x0;
      do {
        iVar6 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar6 <= (int)start) {
          return iVar6;
        }
        pUVar14 = UnityEngine.Transform::GetChild(__this_01,(int)start,(void *)0x0);
        pUVar12 = (UIPanel *)puVar1;
        pUVar11 = (UIPanel *)puVar2;
        if (pUVar14 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar14,*(void **)puVar1);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar4) {
          pUVar15 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar15,value,(void *)0x0);
          pvVar10 = *(void **)puVar2;
          pvVar7 = extraout_r3_09;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r3_10;
          }
          SetChildLayer(pvVar10,pUVar14,value,pvVar7);
        }
        start = (UINode *)((int)&((UIWidget *)start)->klass + 1);
      } while( true );
    }
    pUVar8 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar31 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar31 + -0x44) = puVar31 + -0x24;
    *(UINode **)(puVar31 + -0x48) = start;
    *(UnityEngine_Transform **)(puVar31 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)(puVar31 + -0x50) = pUVar14;
    *(UIPanel **)(puVar31 + -0x54) = pUVar12;
    *(int *)(puVar31 + -0x58) = value;
    iVar6 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar7 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar7 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar7;
      cRam0141c2fc = '\x01';
    }
    pvVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                       ((UnityEngine_Component *)pUVar8,pvVar7);
    pUVar14 = __this_01;
    if (pvVar7 == (void *)0x0) {
LAB_00057ecc:
      pvVar10 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar31 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar31 + -0x60) = puVar31 + -0x44;
      *(UINode **)(puVar31 + -100) = start;
      *(UnityEngine_Transform **)(puVar31 + -0x68) = pUVar14;
      *(int *)(puVar31 + -0x6c) = iVar6;
      *(void **)(puVar31 + -0x70) = pvVar7;
      *(UIPanel **)(puVar31 + -0x74) = pUVar8;
      puVar25 = (undefined8 *)((uint)(puVar31 + -0x8c) & 0xfffffff0);
      *puVar25 = unaff_d8;
      puVar25[1] = unaff_d9;
      puVar25[2] = unaff_d10;
      *(undefined4 *)((int)puVar25 - 4) = 0;
      *(undefined4 *)((int)puVar25 - 0xc) = 0;
      *(undefined4 *)((int)puVar25 - 0x14) = 0;
      *(undefined4 *)((int)puVar25 - 0x1c) = 0;
      *(undefined4 *)(puVar25 + -1) = 0;
      *(undefined4 *)(puVar25 + -2) = 0;
      *(undefined4 *)(puVar25 + -3) = 0;
      *(undefined4 *)(puVar25 + -4) = 0;
      uVar5 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar39 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar36.y = extraout_s1;
      UVar36.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar36,x_01,y_00,puVar25 + -1);
      UVar37.y = extraout_s1_00;
      UVar37.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar37,x_02,y_01,puVar25 + -2);
      uVar38 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0x3f0000003f000000
                               ,2,0x20);
      uVar40 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar39),
                               0x3f0000003f000000,2,0x20);
      UVar36 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar38
                              ,2,0x20);
      uVar41 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar40,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar36,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),puVar25 + -3);
      UVar36 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar38,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar41 = FloatVectorAdd(uVar40,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar36,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),puVar25 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar36 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar25 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar5 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar41 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar25 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar30 = (float)uVar41;
        fVar33 = (float)((ulonglong)uVar41 >> 0x20);
        fVar22 = UVar36.x;
        *(float *)(puVar25 + -3) = fVar22;
        *(float *)(puVar25 + -4) = fVar30;
        UVar37 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar25 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar5),2);
        uVar41 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar25 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar5),2,0x20);
        fVar28 = (float)uVar41;
        fVar35 = (float)((ulonglong)uVar41 >> 0x20);
        fVar26 = UVar37.x;
        *(float *)((int)puVar25 - 0x14) = fVar26;
        *(float *)((int)puVar25 - 0x1c) = fVar28;
        fVar32 = fVar30;
        fVar34 = fVar28;
      }
      else {
        fVar30 = *(float *)(puVar25 + -4);
        fVar28 = *(float *)((int)puVar25 - 0x1c);
        fVar22 = *(float *)(puVar25 + -3);
        fVar26 = *(float *)((int)puVar25 - 0x14);
        fVar32 = extraout_s0_01;
        fVar33 = extraout_s1_03;
        fVar34 = extraout_s2;
        fVar35 = extraout_s3_01;
        UVar36 = extraout_d2;
        UVar37 = extraout_d3;
      }
      uVar5 = *(undefined4 *)((int)puVar25 - 0xc);
      *(undefined4 *)(puVar25 + -10) = *(undefined4 *)(puVar25 + -2);
      *(undefined4 *)((int)puVar25 - 0x4c) = uVar5;
      *(float *)(puVar25 + -9) = fVar22;
      *(float *)((int)puVar25 - 0x44) = fVar26;
      *(float *)(puVar25 + -8) = fVar30;
      *(float *)((int)puVar25 - 0x3c) = fVar28;
      *(undefined4 *)(puVar25 + -7) = 0;
      minRect.y = fVar33;
      minRect.x = fVar32;
      maxRect.y = fVar35;
      maxRect.x = fVar34;
      UVar36 = NGUIMath::ConstrainRect(puVar25 + -5,minRect,maxRect,UVar36,UVar37,(void *)0x0);
      *(undefined4 *)(puVar25 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar10,UVar36,(void *)0x0);
      return extraout_r0_01;
    }
    start = *(UINode **)((int)pvVar7 + 0xc);
    if (0 < (int)start) {
      iVar6 = (int)pvVar7 + 0x10;
      pUVar14 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= pUVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar24 = *(UIWidget **)(iVar6 + (int)pUVar14 * 4);
        if (pUVar24 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar24,(void *)0x0);
        pUVar14 = (UnityEngine_Transform *)((int)&pUVar14->klass + 1);
      } while ((int)pUVar14 < (int)start);
    }
    uVar41 = *(undefined8 *)(puVar31 + -0x58);
    pUVar24 = *(UIWidget **)(puVar31 + -0x50);
    item_00 = *(UIDrawCall **)(puVar31 + -0x4c);
    start = *(UINode **)(puVar31 + -0x48);
    pppfVar29 = *(float ****)(puVar31 + -0x44);
    uVar5 = *(undefined4 *)(puVar31 + -0x40);
    puVar31 = puVar31 + -0x3c;
  } while( true );
}
