// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__OnEnable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnEnable(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  void *pvVar6;
  UnityEngine_GameObject *pUVar7;
  undefined4 uVar8;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  UIPanel *pUVar11;
  UIWidget *pUVar12;
  void *pvVar13;
  UIPanel *pUVar14;
  UINode *item;
  void **ppvVar15;
  void **__this_00;
  UIWidget *x;
  UnityEngine_Object *x_00;
  System_String *message;
  float extraout_r0;
  UICamera *pUVar16;
  void *pvVar17;
  UnityEngine_Camera *pUVar18;
  void *pvVar19;
  UnityEngine_GUILayer *x_01;
  int iVar20;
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
  float fVar21;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *extraout_r2_01;
  void *method_05;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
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
  int iVar22;
  UINode *pUVar23;
  UIWidget *pUVar24;
  UnityEngine_Transform *pUVar25;
  undefined8 *puVar26;
  float fVar27;
  int unaff_r5;
  UIPanel *pUVar28;
  System_Collections_Specialized_OrderedDictionary *pSVar29;
  UIDrawCall *item_00;
  UICamera *__this_02;
  float fVar30;
  uint uVar31;
  float fVar32;
  void ******ppppppvVar33;
  UIWidget *unaff_r8;
  float fVar34;
  UIPanel *unaff_r11;
  undefined1 *puVar35;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar36;
  float x_02;
  float x_03;
  float extraout_s2;
  float fVar37;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar38;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar39;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar40;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar41;
  undefined4 uVar42;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar43;
  longlong lVar44;
  undefined8 uVar45;
  undefined1 auStackY_1b0 [128];
  void *pvStack_114;
  undefined4 *puStack_110;
  UIWidget *pUStack_10c;
  void *pvStack_108;
  UIPanel *pUStack_104;
  UIWidget *pUStack_100;
  UINode *pUStack_fc;
  float fStack_f8;
  void *****pppppvStack_f4;
  float fStack_f0;
  float fStack_d0;
  undefined4 *puStack_cc;
  UIWidget *pUStack_c8;
  float fStack_c4;
  UIPanel *pUStack_c0;
  UIWidget *pUStack_bc;
  UIPanel *pUStack_b8;
  float fStack_b4;
  void ****ppppvStack_b0;
  int iStack_ac;
  UIGeometry *pUStack_a8;
  bool *pbStack_a4;
  UIPanel *pUStack_a0;
  UIWidget *pUStack_9c;
  UIPanel *pUStack_98;
  void *pvStack_94;
  undefined4 *puStack_90;
  UIWidget *pUStack_8c;
  void *pvStack_88;
  UIPanel *pUStack_84;
  UINode *pUStack_80;
  UIPanel *pUStack_7c;
  float fStack_78;
  void ***pppvStack_74;
  float fStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  UnityEngine_Transform *pUStack_64;
  UIPanel *pUStack_60;
  UIWidget *pUStack_5c;
  UnityEngine_GameObject *pUStack_58;
  void **ppvStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  UIWidget *pUStack_34;
  void *pvStack_20;
  undefined4 uStack_1c;
  
  pvVar6 = __this->mWidgets;
  if (pvVar6 != (void *)0x0) {
    unaff_r8 = *(UIWidget **)((int)pvVar6 + 0xc);
    if (0 < (int)unaff_r8) {
      uVar31 = 0;
      while( true ) {
        if (pvVar6 != (void *)0x0) {
          unaff_r5 = *(int *)((int)pvVar6 + 8);
        }
        if (pvVar6 == (void *)0x0 || unaff_r5 == 0) goto LAB_00056d7c;
        if (*(uint *)(unaff_r5 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
          in_r2 = extraout_r2;
        }
        AddWidget(__this,*(UIWidget **)(unaff_r5 + uVar31 * 4 + 0x10),in_r2);
        uVar31 = uVar31 + 1;
        if ((int)unaff_r8 <= (int)uVar31) break;
        pvVar6 = __this->mWidgets;
        in_r2 = extraout_r2_00;
      }
    }
    __this->mRebuildAll = true;
    return;
  }
LAB_00056d7c:
  pUVar7 = (UnityEngine_GameObject *)func_0x00e899f0();
  uStack_1c = OnDisable + 1;
  pUVar28 = (UIPanel *)0x141c2e4;
  pUStack_34 = unaff_r8;
  pvStack_20 = (void *)((int)register0x00000054 + -8);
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
  pvVar6 = pUVar7[4].monitor;
  if (pvVar6 != (void *)0x0) {
    pUVar11 = *(UIPanel **)((int)pvVar6 + 0xc);
    do {
      pUVar28 = pUVar11;
      unaff_r8 = (UIWidget *)puVar2;
      if ((int)pUVar28 < 1) {
        BetterList<UINode>::Clear(pvVar6,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar7[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar7[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar7[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_3c,0x11);
          (*(code *)*puStack_38)(fStack_3c);
          return;
        }
        break;
      }
      iVar22 = *(int *)((int)pvVar6 + 8);
      if (iVar22 == 0) break;
      pUVar11 = pUVar28 + -1;
      if (*(undefined1 **)(iVar22 + 0xc) <= &pUVar11->mCulled) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar28 = *(UIPanel **)(iVar22 + (int)pUVar28 * 4 + 0xc);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar28,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        if (pUVar28 == (UIPanel *)0x0) break;
        pUVar28 = (UIPanel *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar28,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)pUVar28,(void *)0x0);
      }
      pvVar6 = pUVar7[4].monitor;
      pUVar11 = (UIPanel *)&pUVar11->mCulled;
    } while (pvVar6 != (void *)0x0);
  }
  lVar44 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)lVar44 >> 0x20);
  iVar22 = (int)lVar44;
  fStack_40 = 4.98889e-40;
  pUVar23 = (UINode *)0x141c2e8;
  pUStack_5c = unaff_r8;
  pUStack_58 = pUVar7;
  ppvStack_44 = &pvStack_20;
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
  if (iVar10 != 0) {
    if (*(int *)(iVar10 + 0x48) != -1) {
      return;
    }
    pUVar28 = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar10 + 0xc) != (UnityEngine_Transform *)0x0) {
      pUVar28 = (UIPanel *)0x0;
      pUVar9 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar10 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        unaff_r11 = (UIPanel *)&pUStack_64;
        puStack_68 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_6c = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          pUVar28 = (UIPanel *)0x0;
          lVar44 = CONCAT44(pUVar9,iVar22);
          if (*(int *)(iVar22 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar10 = (*pUStack_60->klass)(pUStack_64,pUVar9);
          if (iVar10 != 1) {
            pUVar28 = (UIPanel *)0x0;
            break;
          }
          pUVar28 = unaff_r11;
          lVar44 = CONCAT44(pUVar9,iVar22);
          if (*(int *)(iVar22 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar8 = (*pUStack_60->klass)(pUStack_64,pUVar9);
          pUVar23 = (UINode *)func_0x00055ca4(uVar8,*puStack_68);
          lVar44 = CONCAT44(pUVar9,iVar22);
          if (pUVar23 == (UINode *)0x0 || pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          pUVar28 = (UIPanel *)pUVar23->changeFlag;
          pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0);
          if (pUVar28 != (UIPanel *)0xffffffff) break;
          iVar10 = *(int *)unaff_r8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)unaff_r8;
          }
          pvVar6 = *(void **)(*(int *)(iVar10 + 0x50) + 4);
          lVar44 = CONCAT44(pUVar9,iVar22);
          if (pvVar6 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar6,pUVar23,(void *)*puStack_6c);
          pUVar28 = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      iVar10 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r8;
      }
      iVar20 = *(int *)(*(int *)(iVar10 + 0x50) + 4);
      lVar44 = CONCAT44(pUVar9,iVar22);
      if (iVar20 != 0) {
        iVar22 = *(int *)(iVar20 + 0xc);
        uVar31 = *(byte *)(iVar10 + 0xad) & 1;
        if (0 < iVar22) {
          pUVar23 = (UINode *)0x0;
          do {
            if ((uVar31 != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)unaff_r8;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 4);
            if (iVar10 != 0) {
              pUVar9 = *(UnityEngine_Transform **)(iVar10 + 8);
            }
            lVar44 = CONCAT44(pUVar9,iVar22);
            if (iVar10 == 0 || pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar9->m_UnityRuntimeReferenceData).cachedPtr <= pUVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar44 = CONCAT44(pUVar9,iVar22);
            if ((&pUVar9[1].klass)[(int)pUVar23] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar9[1].klass)[(int)pUVar23] + 0x48) = pUVar28;
            pUVar23 = (UINode *)((int)&pUVar23->klass + 1);
            iVar10 = *(int *)unaff_r8;
            uVar31 = *(byte *)(iVar10 + 0xad) & 1;
          } while ((int)pUVar23 < iVar22);
        }
        lVar44 = CONCAT44(pUVar9,iVar22);
        bVar5 = uVar31 == 1;
        if (bVar5) {
          uVar31 = *(uint *)(iVar10 + 0x60);
        }
        if (bVar5 && uVar31 == 0) {
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r8;
        }
        pvVar6 = *(void **)(*(int *)(iVar10 + 0x50) + 4);
        if (pvVar6 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar6,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar32 = (float)((ulonglong)lVar44 >> 0x20);
  pUVar11 = (UIPanel *)func_0x00e899f0();
  fStack_70 = 4.9971e-40;
  pUStack_8c = unaff_r8;
  pUStack_84 = unaff_r11;
  pUStack_80 = pUVar23;
  pUStack_7c = pUVar28;
  pppvStack_74 = &ppvStack_44;
  lVar1 = lVar44;
  if (cRam0141c2ec == '\0') {
    pvStack_88 = (void *)lVar44;
    fStack_78 = fVar32;
    uVar8 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar8;
    uVar8 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_78,pvStack_88);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar8;
    cRam0141c2ec = '\x01';
  }
  fStack_78 = (float)((ulonglong)lVar1 >> 0x20);
  pvStack_88 = (void *)lVar1;
  pUVar24 = (UIWidget *)0x0;
  pUVar11->mChangedLastFrame = false;
  if (((float)pUVar11->mClipping != 0.0) && (pUVar11->mCullTime < pUVar11->mUpdateTime)) {
    pUVar24 = (UIWidget *)0x1;
  }
  if (((pUVar11->widgetsAreStatic == false) || (pUVar11->mWidgetsAdded != false)) ||
     (pUVar12 = (UIWidget *)(uint)pUVar11->mCulled, pUVar24 != pUVar12)) {
    if (pUVar11->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_94,4);
      ppvVar15 = (void **)(*(code *)*puStack_90)(pvStack_94);
      pUVar28 = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)ppvVar15 < 1) {
        pUVar14 = (UIPanel *)&pUVar11->mRemoved;
        pUStack_a0 = (UIPanel *)0x0;
      }
      else {
        pUStack_98 = (UIPanel *)&pUVar11->mRemoved;
        pUStack_a0 = (UIPanel *)0x0;
        unaff_r8 = (UIWidget *)&pvStack_94;
        fVar32 = 0.0;
        pUStack_9c = pUVar24;
        do {
          lVar1 = CONCAT44(fStack_78,pvStack_88);
          lVar44 = CONCAT44(fVar32,ppvVar15);
          if (pUVar11->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar8 = (*(code *)*puStack_90)(pvStack_94,fVar32);
          pUVar24 = (UIWidget *)func_0x00055ca4(uVar8,pUVar28->klass);
          lVar1 = CONCAT44(fStack_78,pvStack_88);
          lVar44 = CONCAT44(fVar32,ppvVar15);
          if (pUVar24 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar24->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(fStack_78,pvStack_88);
          if (bVar5) {
            lVar44 = CONCAT44(fVar32,ppvVar15);
            if (pUStack_98->klass == (void *)0x0) goto LAB_000574a2;
            pUVar24 = (pUVar24->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_90)(pvStack_94,pUVar24);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar24,(void *)0x0);
            if (bVar5) {
              (pUVar24->mDiffPos).z = 1.4013e-45;
              pUStack_a0 = (UIPanel *)0x1;
            }
            else {
              (pUVar24->mDiffPos).z = -NAN;
            }
          }
          fVar32 = (float)((int)fVar32 + 1);
        } while ((int)fVar32 < (int)ppvVar15);
        pUVar24 = pUStack_9c;
        pUVar14 = pUStack_98;
      }
      lVar1 = CONCAT44(fStack_78,pvStack_88);
      pUVar28 = pUVar14;
      pUStack_9c = pUVar24;
      lVar44 = CONCAT44(fVar32,ppvVar15);
      if (pUVar14->klass != (void *)0x0) {
        pUStack_98 = pUVar11;
        func_0x00e97d5c(&pvStack_94,0x14);
        unaff_r8 = (UIWidget *)(*(code *)*puStack_90)(pvStack_94);
        iVar22 = 0;
        bVar5 = pUVar14->klass == (void *)0x0;
        if (0 < (int)unaff_r8) {
          ppvVar15 = &pvStack_94;
          do {
            lVar1 = CONCAT44(fStack_78,pvStack_88);
            pUVar28 = pUVar14;
            pUVar11 = pUVar14;
            lVar44 = CONCAT44(iVar22,ppvVar15);
            if (bVar5) goto LAB_000574a2;
            pSVar29 = pUStack_98->mChildren;
            func_0x00e97d5c(ppvVar15,0x1f);
            pUVar24 = (UIWidget *)(*(code *)*puStack_90)(pvStack_94,iVar22);
            lVar1 = CONCAT44(fStack_78,pvStack_88);
            pUVar28 = (UIPanel *)0x0;
            lVar44 = CONCAT44(iVar22,ppvVar15);
            if (pSVar29 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(ppvVar15,0x14,pSVar29);
            (*(code *)*puStack_90)(pvStack_94,pUVar24);
            iVar22 = iVar22 + 1;
            bVar5 = pUVar14->klass == (void *)0x0;
          } while (iVar22 < (int)unaff_r8);
        }
        lVar1 = CONCAT44(fStack_78,pvStack_88);
        lVar44 = CONCAT44(iVar22,ppvVar15);
        pUVar28 = pUVar14;
        if (!bVar5) {
          func_0x00e97d5c(&pvStack_94,0x17);
          (*(code *)*puStack_90)(pvStack_94);
          lVar1 = CONCAT44(fStack_78,pvStack_88);
          pUVar12 = (UIWidget *)(uint)pUStack_98->mCulled;
          pUVar24 = pUStack_9c;
          pUVar28 = pUStack_a0;
          pUVar11 = pUStack_98;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    pUVar28 = (UIPanel *)0x0;
LAB_00057306:
    fStack_78 = (float)((ulonglong)lVar1 >> 0x20);
    pvStack_88 = (void *)lVar1;
    if (pUVar12 == (UIWidget *)0x0 && pUVar24 == (UIWidget *)0x1) {
      pUVar11->mCheckVisibility = true;
    }
    else {
      pbStack_a4 = &pUVar11->mCheckVisibility;
      uVar31 = (uint)(*pbStack_a4 != false) | (uint)pUVar28;
      bVar5 = (*pbStack_a4 != false) == 0 && ((uint)pUVar28 & 1) == 0;
      if (bVar5) {
        uVar31 = (uint)pUVar11->mRebuildAll;
      }
      if (bVar5 && uVar31 == 0) goto LAB_0005746a;
    }
    pbStack_a4 = &pUVar11->mCheckVisibility;
    if (pUVar11->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_94,4);
      iVar22 = (*(code *)*puStack_90)(pvStack_94);
      unaff_r8 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar22) {
        pUStack_98 = (UIPanel *)((uint)pUVar24 | (uint)pUVar28);
        iVar10 = 0;
        pUStack_a0 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_a8 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_9c = pUVar24;
        do {
          lVar1 = CONCAT44(fStack_78,pvStack_88);
          lVar44 = CONCAT44(iVar10,iVar22);
          if (pUVar11->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(&pvStack_94,0x19);
          uVar8 = (*(code *)*puStack_90)(pvStack_94,iVar10);
          pUVar28 = (UIPanel *)func_0x00055ca4(uVar8,unaff_r8->klass);
          lVar1 = CONCAT44(fStack_78,pvStack_88);
          lVar44 = CONCAT44(iVar10,iVar22);
          if (pUVar28 == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,
                             (UnityEngine_Object *)*(UIWidget **)&pUVar28->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_98 & 1) == 0) {
LAB_000573e4:
              pUVar24 = (UIWidget *)0x1;
            }
            else {
              pvVar13 = pUVar28->mVerts;
              pvVar6 = method_04;
              if (pvVar13 == (void *)0xffffffff) {
                pvVar13 = (void *)GetChangeFlag(pUVar11,(UINode *)pUVar28,method_04);
                pUVar28->mVerts = pvVar13;
                pvVar6 = extraout_r2_01;
              }
              if (pUStack_9c != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_a4 == false) && (pvVar13 != (void *)0x1)) {
                pUVar24 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar28,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar11,*(UIWidget **)&pUVar28->showInPanelTool,pvVar6);
                pUVar24 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar12 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar28,(void *)0x0);
            if (pUVar12 == pUVar24) {
              if (pUVar28->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              pUVar28->mVerts = (void *)0x1;
            }
            if ((pUVar24 == (UIWidget *)0x1) ||
               (iVar20 = UINode::get_visibleFlag((UINode *)pUVar28,(void *)0x0), iVar20 != 0)) {
              UINode::set_visibleFlag((UINode *)pUVar28,(int)pUVar24,(void *)0x0);
              lVar1 = CONCAT44(fStack_78,pvStack_88);
              lVar44 = CONCAT44(iVar10,iVar22);
              if (*(UIWidget **)&pUVar28->showInPanelTool == (UIWidget *)0x0) goto LAB_000574a2;
              func_0x00e97d5c(&pvStack_94,4);
              pUVar24 = (UIWidget *)(*(code *)*puStack_90)(pvStack_94);
              lVar1 = CONCAT44(fStack_78,pvStack_88);
              lVar44 = CONCAT44(iVar10,iVar22);
              if (pUVar11->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar11->mChanged,pUVar24,pUStack_a0->klass);
              lVar1 = CONCAT44(fStack_78,pvStack_88);
              if (!bVar5) {
                lVar44 = CONCAT44(iVar10,iVar22);
                if (pUVar11->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar11->mChanged,(UINode *)pUVar24,pUStack_a8->klass);
                pUVar11->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar22);
        pUVar24 = pUStack_9c;
      }
LAB_0005746a:
      pUVar11->mCulled = SUB41(pUVar24,0);
      *pbStack_a4 = false;
      pUVar11->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  fStack_78 = (float)((ulonglong)lVar1 >> 0x20);
  pvStack_88 = (void *)lVar1;
  pUVar14 = (UIPanel *)func_0x00e899f0();
  iStack_ac = 0x574a7;
  pUVar23 = (UINode *)0x141c2f0;
  pUStack_c8 = unaff_r8;
  pUStack_c0 = pUVar11;
  pUStack_bc = pUVar24;
  pUStack_b8 = pUVar28;
  ppppvStack_b0 = &pppvStack_74;
  lVar1 = lVar44;
  if (cRam0141c2f0 == '\0') {
    fStack_c4 = (float)lVar44;
    fStack_b4 = (float)((ulonglong)lVar44 >> 0x20);
    uVar8 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar8;
    uVar8 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar8;
    uVar8 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_b4,fStack_c4);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar8;
    cRam0141c2f0 = '\x01';
  }
  fStack_b4 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_c4 = (float)lVar1;
  if (pUVar14->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_d0,4);
    iVar22 = (*(code *)*puStack_cc)(fStack_d0);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    if (0 < iVar22) {
      uVar31 = 0;
      do {
        lVar1 = CONCAT44(fStack_b4,fStack_c4);
        pUVar24 = (UIWidget *)0x0;
        lVar44 = CONCAT44(uVar31,iVar22);
        if (pUVar14->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_d0,0x19);
        uVar8 = (*(code *)*puStack_cc)(fStack_d0,uVar31);
        pUVar23 = (UINode *)func_0x00055ca4(uVar8,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_b4,fStack_c4);
        lVar44 = CONCAT44(uVar31,iVar22);
        if (pUVar23 == (UINode *)0x0) goto LAB_00057646;
        unaff_r8 = pUVar23->widget;
        iVar10 = UINode::get_visibleFlag(pUVar23,(void *)0x0);
        if (iVar10 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_b4,fStack_c4);
          if (bVar5) {
            lVar44 = CONCAT44(uVar31,iVar22);
            if (unaff_r8 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (unaff_r8,pUVar14,&pUVar14->mWorldToLocal,pUVar23->changeFlag == 1,
                               pUVar14->generateNormals,(void *)0x0);
            if (bVar5) {
              pvVar6 = pUVar14->mChanged;
              func_0x00e97d5c(&fStack_d0,4,unaff_r8);
              pUVar12 = (UIWidget *)(*(code *)*puStack_cc)(fStack_d0);
              lVar1 = CONCAT44(fStack_b4,fStack_c4);
              lVar44 = (ulonglong)uVar31 << 0x20;
              if (pvVar6 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar6,pUVar12,*(void **)puVar3);
              pUVar24 = (UIWidget *)0x0;
              if (!bVar5) {
                pvVar6 = pUVar14->mChanged;
                func_0x00e97d5c(&fStack_d0,4,unaff_r8);
                item = (UINode *)(*(code *)*puStack_cc)(fStack_d0);
                lVar1 = CONCAT44(fStack_b4,fStack_c4);
                lVar44 = (ulonglong)uVar31 << 0x20;
                if (pvVar6 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar6,item,*(void **)puVar2);
                pUVar14->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar31 = uVar31 + 1;
        pUVar23->changeFlag = 0;
      } while ((int)uVar31 < iVar22);
    }
    return;
  }
LAB_00057646:
  fStack_b4 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_c4 = (float)lVar1;
  fVar32 = (float)((ulonglong)lVar44 >> 0x20);
  uVar45 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar45 >> 0x20);
  pUVar28 = (UIPanel *)uVar45;
  fStack_f0 = 5.01613e-40;
  ppppppvVar33 = &pppppvStack_f4;
  puVar35 = auStackY_1b0 + 0x80;
  pvVar6 = extraout_r3;
  pUStack_10c = unaff_r8;
  pUStack_104 = pUVar14;
  pUStack_100 = pUVar24;
  pUStack_fc = pUVar23;
  fStack_f8 = fVar32;
  pppppvStack_f4 = &ppppvStack_b0;
  if (cRam0141c2f4 == '\0') {
    pvStack_108 = (void *)lVar44;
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
    lVar44 = CONCAT44(1,pvStack_108);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar8;
    pvVar6 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_108 = (void *)lVar44;
  ppvVar15 = pUVar28->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar15 != (void **)0x0) {
    pUVar12 = ppvVar15[3];
    __this_00 = ppvVar15;
    if (0 < (int)pUVar12) {
      do {
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        ppvVar15 = (void **)0x0;
        pUVar24 = (UIWidget *)puVar2;
        item_00 = (UIDrawCall *)puVar3;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        pUVar12 = (UIWidget *)((int)&pUVar12[-1].mGeom + 3);
        x = BetterList<UIWidget>::get_Item(__this_00,(int)pUVar12,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        pvVar6 = extraout_r3_01;
        if (bVar5) {
          ppvVar15 = (void **)0x0;
          if (pUVar28->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar28->mWidgets,(int)pUVar12,*(void **)puVar2);
          pvVar6 = extraout_r3_02;
        }
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        ppvVar15 = pUVar28->mWidgets;
        __this_00 = ppvVar15;
      } while (0 < (int)pUVar12);
      if (ppvVar15 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item_00 = ppvVar15[3];
    if (0 < (int)item_00) {
      pUVar24 = (UIWidget *)&pvStack_114;
      pUVar14 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar15 != (void **)0x0) {
          pUVar12 = ppvVar15[2];
        }
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        if (ppvVar15 == (void **)0x0 || pUVar12 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= pUVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar15 = &pUVar12->klass + (int)pUVar14;
        pUVar12 = ppvVar15[4];
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        if (pUVar12 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar22 = UIWidget::get_visibleFlag(pUVar12,(void *)0x0);
        pvVar6 = extraout_r3_03;
        if (iVar22 == 1) {
          func_0x00e97d5c(pUVar24,4,pUVar12);
          x_00 = (UnityEngine_Object *)(*(code *)*puStack_110)(pvStack_114);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,x_00,y,(void *)0x0);
          pvVar6 = extraout_r3_04;
          if (bVar5) {
            pUVar9 = UIWidget::get_cachedTransform(pUVar12,(void *)0x0);
            pUVar23 = GetNode(pUVar28,pUVar9,method_05);
            if (pUVar23 == (UINode *)0x0) {
              pUVar7 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar12,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar12 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar7,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar12,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)pUVar28,(void *)0x0);
              pvVar6 = extraout_r3_05;
            }
            else {
              if (pUVar28->generateNormals == false) {
                pvVar6 = (void *)0x0;
                pvVar13 = (void *)0x0;
              }
              else {
                pvVar6 = pUVar28->mNorms;
                pvVar13 = pUVar28->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar12,pUVar28->mVerts,pUVar28->mUvs,pUVar28->mCols,pvVar6,pvVar13,
                         (void *)0x0);
              pvVar6 = extraout_r3_06;
            }
          }
        }
        pUVar14 = (UIPanel *)((int)&pUVar14->klass + 1);
        if ((int)item_00 <= (int)pUVar14) break;
        ppvVar15 = pUVar28->mWidgets;
      }
    }
    lVar44 = CONCAT44(pUVar12,pvStack_108);
    ppvVar15 = (void **)0x0;
    if (pUVar28->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar28->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar28,(UnityEngine_Material *)y,false,pvVar6);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        if (bVar5) {
          ppvVar15 = (void **)0x0;
          if (pUVar28->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar28->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          lVar44 = CONCAT44(pUVar12,pvStack_108);
          ppvVar15 = (void **)(uint)bVar5;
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
        item_00 = GetDrawCall(pUVar28,(UnityEngine_Material *)y,true,pvVar6);
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        bVar5 = false;
        ppvVar15 = (void **)0x0;
        if ((pUVar28->depthPass != false) &&
           (ppvVar15 = (void **)pUVar28->mClipping, ppvVar15 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar24 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar5,(void *)0x0);
        if (pUVar28->generateNormals == false) {
          pvVar13 = (void *)0x0;
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = pUVar28->mNorms;
          pvVar13 = pUVar28->mTans;
        }
        UIDrawCall::Set(item_00,pUVar28->mVerts,pvVar6,pvVar13,pUVar28->mUvs,pUVar28->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar44 = CONCAT44(pUVar12,pvStack_108);
      ppvVar15 = (void **)0x0;
      if (pUVar28->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar28->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar44 = CONCAT44(pUVar12,pvStack_108);
        ppvVar15 = (void **)0x0;
        pUVar24 = (UIWidget *)puVar2;
        if (pUVar28->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar28->mNorms,*(void **)puVar2);
          lVar44 = CONCAT44(pUVar12,pvStack_108);
          ppvVar15 = (void **)0x0;
          if (pUVar28->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar28->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar44 = CONCAT44(pUVar12,pvStack_108);
            ppvVar15 = (void **)0x0;
            if (pUVar28->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar28->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar44 = CONCAT44(pUVar12,pvStack_108);
              ppvVar15 = (void **)0x0;
              if (pUVar28->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar28->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar9 = (UnityEngine_Transform *)((ulonglong)lVar44 >> 0x20);
  pvStack_108 = (void *)lVar44;
  uVar8 = 0x57a4b;
  pUVar28 = (UIPanel *)func_0x00e899f0(ppvVar15);
  do {
    pvVar6 = (void *)uVar45;
    *(undefined4 *)(puVar35 + -4) = uVar8;
    *(void *******)(puVar35 + -8) = ppppppvVar33;
    *(UnityEngine_Transform **)(puVar35 + -0xc) = pUVar9;
    *(UIDrawCall **)(puVar35 + -0x10) = item_00;
    *(UIWidget **)(puVar35 + -0x14) = pUVar24;
    *(undefined8 *)(puVar35 + -0x1c) = uVar45;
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
    pUVar28->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar28,method_00);
    UpdateTransforms(pUVar28,method_01);
    __this_02 = (UICamera *)pUVar28->mLayer;
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar28,(void *)0x0);
    if (pUVar7 != (UnityEngine_GameObject *)0x0) {
      pUVar16 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      pvVar13 = extraout_r1;
      if (__this_02 == pUVar16) {
LAB_00057c7c:
        UpdateWidgets(pUVar28,pvVar13);
        pvVar13 = extraout_r1_04;
        pvVar17 = extraout_r2_04;
        if (pUVar28->mDepthChanged != false) {
          pUVar28->mDepthChanged = false;
          __this_02 = pUVar28->mWidgets;
          pvVar6 = *(void **)PTR_DAT_0127cd08;
          pUVar9 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar9,(void *)0x0,pvVar6,*(void **)PTR_DAT_0127ca54);
          if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_02,pUVar9,*(void **)PTR_DAT_0127c9f4);
          pvVar13 = extraout_r1_05;
          pvVar17 = extraout_r2_05;
        }
        pvVar19 = pUVar28->mChanged;
        if (pvVar19 != (void *)0x0) {
          __this_02 = *(UICamera **)((int)pvVar19 + 0xc);
          if (0 < (int)__this_02) {
            pUVar9 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar19 != (void *)0x0) {
                pUVar24 = *(UIWidget **)((int)pvVar19 + 8);
              }
              if (pvVar19 == (void *)0x0 || pUVar24 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= pUVar9) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar17 = extraout_r2_06;
              }
              Fill(pUVar28,(UnityEngine_Material *)(&pUVar24->mMat)[(int)pUVar9],pvVar17);
              pUVar9 = (UnityEngine_Transform *)((int)&pUVar9->klass + 1);
              pvVar13 = extraout_r1_06;
              if ((int)__this_02 <= (int)pUVar9) break;
              pvVar19 = pUVar28->mChanged;
              pvVar17 = extraout_r2_07;
            }
          }
          UpdateDrawcalls(pUVar28,pvVar13);
          if (pUVar28->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar28->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar28->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar28,(void *)0x0)
        ;
        if (pUVar7 != (UnityEngine_GameObject *)0x0) {
          iVar22 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
          pUVar28->mLayer = iVar22;
          pvVar17 = *(void **)PTR_DAT_0127c7fc;
          pvVar13 = extraout_r2_02;
          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
            pvVar17 = (void *)func_0x00e97f1c();
            pvVar13 = extraout_r2_03;
          }
          __this_02 = UICamera::FindCameraForLayer(pvVar17,iVar22,pvVar13);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar18 = UICamera::get_cachedCamera(__this_02,method_02);
            pvVar13 = extraout_r1_00;
          }
          else {
            __this_02 = (UICamera *)pUVar28->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar18 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
            pvVar13 = extraout_r1_01;
          }
          if (pUVar28 != (UIPanel *)0x0) {
            pUVar28->mCam = pUVar18;
            __this_02 = (UICamera *)get_cachedTransform(pUVar28,pvVar13);
            pUVar9 = (UnityEngine_Transform *)pUVar28->mLayer;
            pvVar17 = *(void **)PTR_DAT_0127c824;
            pvVar13 = extraout_r3_07;
            if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0))
            {
              pvVar17 = (void *)func_0x00e97f1c();
              pvVar13 = extraout_r3_08;
            }
            SetChildLayer(pvVar17,(UnityEngine_Transform *)__this_02,(int)pUVar9,pvVar13);
            pvVar13 = get_drawCalls(pUVar28,method_03);
            if (pvVar13 != (void *)0x0) {
              pvVar6 = *(void **)((int)pvVar13 + 0xc);
              pvVar13 = extraout_r1_02;
              if (0 < (int)pvVar6) {
                pUVar9 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar13 = pUVar28->mDrawCalls;
                  if (pvVar13 != (void *)0x0) {
                    __this_02 = *(UICamera **)((int)pvVar13 + 8);
                  }
                  if (pvVar13 == (void *)0x0 || __this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pUVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_02->debug + (int)pUVar9 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar7 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)
                                           (&__this_02->debug + (int)pUVar9 * 4),(void *)0x0),
                     pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar7,pUVar28->mLayer,(void *)0x0);
                  pUVar9 = (UnityEngine_Transform *)((int)&pUVar9->klass + 1);
                  pvVar13 = extraout_r1_03;
                } while ((int)pUVar9 < (int)pvVar6);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar35 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar35 + -0x24) = puVar35 + -8;
    *(UnityEngine_Transform **)(puVar35 + -0x28) = pUVar9;
    *(UICamera **)(puVar35 + -0x2c) = __this_02;
    *(UIWidget **)(puVar35 + -0x30) = pUVar24;
    *(UIPanel **)(puVar35 + -0x34) = pUVar14;
    *(UIPanel **)(puVar35 + -0x38) = pUVar28;
    *(void **)(puVar35 + -0x3c) = pvVar6;
    pUVar25 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar8 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar8;
      uVar8 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar8;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar11 = pUVar28;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      pUVar9 = (UnityEngine_Transform *)0x0;
      do {
        iVar22 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar22 <= (int)pUVar9) {
          return;
        }
        pUVar25 = UnityEngine.Transform::GetChild(__this_01,(int)pUVar9,(void *)0x0);
        pUVar11 = (UIPanel *)puVar2;
        pUVar14 = (UIPanel *)puVar3;
        if (pUVar25 == (UnityEngine_Transform *)0x0) break;
        x_01 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar25,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar25,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar7,value,(void *)0x0);
          pvVar13 = *(void **)puVar3;
          pvVar6 = extraout_r3_09;
          if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
            pvVar13 = (void *)func_0x00e97f1c();
            pvVar6 = extraout_r3_10;
          }
          SetChildLayer(pvVar13,pUVar25,value,pvVar6);
        }
        pUVar9 = (UnityEngine_Transform *)((int)&pUVar9->klass + 1);
      } while( true );
    }
    pUVar28 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar35 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar35 + -0x44) = puVar35 + -0x24;
    *(UnityEngine_Transform **)(puVar35 + -0x48) = pUVar9;
    *(UnityEngine_Transform **)(puVar35 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)(puVar35 + -0x50) = pUVar25;
    *(UIPanel **)(puVar35 + -0x54) = pUVar11;
    *(int *)(puVar35 + -0x58) = value;
    iVar22 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar6 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar6 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar6;
      cRam0141c2fc = '\x01';
    }
    pvVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                       ((UnityEngine_Component *)pUVar28,pvVar6);
    pUVar25 = __this_01;
    if (pvVar6 == (void *)0x0) {
LAB_00057ecc:
      pvVar13 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar35 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar35 + -0x60) = puVar35 + -0x44;
      *(UnityEngine_Transform **)(puVar35 + -100) = pUVar9;
      *(UnityEngine_Transform **)(puVar35 + -0x68) = pUVar25;
      *(int *)(puVar35 + -0x6c) = iVar22;
      *(void **)(puVar35 + -0x70) = pvVar6;
      *(UIPanel **)(puVar35 + -0x74) = pUVar28;
      puVar26 = (undefined8 *)((uint)(puVar35 + -0x8c) & 0xfffffff0);
      *puVar26 = unaff_d8;
      puVar26[1] = unaff_d9;
      puVar26[2] = unaff_d10;
      *(undefined4 *)((int)puVar26 - 4) = 0;
      *(undefined4 *)((int)puVar26 - 0xc) = 0;
      *(undefined4 *)((int)puVar26 - 0x14) = 0;
      *(undefined4 *)((int)puVar26 - 0x1c) = 0;
      *(undefined4 *)(puVar26 + -1) = 0;
      *(undefined4 *)(puVar26 + -2) = 0;
      *(undefined4 *)(puVar26 + -3) = 0;
      *(undefined4 *)(puVar26 + -4) = 0;
      uVar8 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar42 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar39.y = extraout_s1;
      UVar39.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar39,x_02,y_00,puVar26 + -1);
      UVar40.y = extraout_s1_00;
      UVar40.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar40,x_03,y_01,puVar26 + -2);
      uVar41 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),0x3f0000003f000000
                               ,2,0x20);
      uVar43 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar42),
                               0x3f0000003f000000,2,0x20);
      UVar39 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar41
                              ,2,0x20);
      uVar45 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar43,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar39,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),puVar26 + -3);
      UVar39 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar41,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar45 = FloatVectorAdd(uVar43,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar39,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),puVar26 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar39 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar26 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar8 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar45 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar26 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar34 = (float)uVar45;
        fVar36 = (float)((ulonglong)uVar45 >> 0x20);
        fVar21 = UVar39.x;
        *(float *)(puVar26 + -3) = fVar21;
        *(float *)(puVar26 + -4) = fVar34;
        UVar40 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar26 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar8),2);
        uVar45 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar26 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar8),2,0x20);
        fVar30 = (float)uVar45;
        fVar38 = (float)((ulonglong)uVar45 >> 0x20);
        fVar27 = UVar40.x;
        *(float *)((int)puVar26 - 0x14) = fVar27;
        *(float *)((int)puVar26 - 0x1c) = fVar30;
        fVar32 = fVar34;
        fVar37 = fVar30;
      }
      else {
        fVar34 = *(float *)(puVar26 + -4);
        fVar30 = *(float *)((int)puVar26 - 0x1c);
        fVar21 = *(float *)(puVar26 + -3);
        fVar27 = *(float *)((int)puVar26 - 0x14);
        fVar32 = extraout_s0_01;
        fVar36 = extraout_s1_03;
        fVar37 = extraout_s2;
        fVar38 = extraout_s3_01;
        UVar39 = extraout_d2;
        UVar40 = extraout_d3;
      }
      uVar8 = *(undefined4 *)((int)puVar26 - 0xc);
      *(undefined4 *)(puVar26 + -10) = *(undefined4 *)(puVar26 + -2);
      *(undefined4 *)((int)puVar26 - 0x4c) = uVar8;
      *(float *)(puVar26 + -9) = fVar21;
      *(float *)((int)puVar26 - 0x44) = fVar27;
      *(float *)(puVar26 + -8) = fVar34;
      *(float *)((int)puVar26 - 0x3c) = fVar30;
      *(undefined4 *)(puVar26 + -7) = 0;
      minRect.y = fVar36;
      minRect.x = fVar32;
      maxRect.y = fVar38;
      maxRect.x = fVar37;
      UVar39 = NGUIMath::ConstrainRect(puVar26 + -5,minRect,maxRect,UVar39,UVar40,(void *)0x0);
      *(undefined4 *)(puVar26 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar13,UVar39,(void *)0x0);
      return;
    }
    pUVar9 = *(UnityEngine_Transform **)((int)pvVar6 + 0xc);
    if (0 < (int)pUVar9) {
      iVar22 = (int)pvVar6 + 0x10;
      pUVar25 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar6 + 0xc) <= pUVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar24 = *(UIWidget **)(iVar22 + (int)pUVar25 * 4);
        if (pUVar24 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar24,(void *)0x0);
        pUVar25 = (UnityEngine_Transform *)((int)&pUVar25->klass + 1);
      } while ((int)pUVar25 < (int)pUVar9);
    }
    uVar45 = *(undefined8 *)(puVar35 + -0x58);
    pUVar24 = *(UIWidget **)(puVar35 + -0x50);
    item_00 = *(UIDrawCall **)(puVar35 + -0x4c);
    pUVar9 = *(UnityEngine_Transform **)(puVar35 + -0x48);
    ppppppvVar33 = *(void *******)(puVar35 + -0x44);
    uVar8 = *(undefined4 *)(puVar35 + -0x40);
    puVar35 = puVar35 + -0x3c;
  } while( true );
}
