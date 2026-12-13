// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__OnDisable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnDisable(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  UIPanel *pUVar10;
  UIWidget *pUVar11;
  void *pvVar12;
  UIPanel *pUVar13;
  UINode *item;
  void **ppvVar14;
  void **__this_00;
  UIWidget *x;
  UnityEngine_Object *x_00;
  System_String *message;
  float extraout_r0;
  UnityEngine_GameObject *pUVar15;
  UICamera *pUVar16;
  void *pvVar17;
  UnityEngine_Camera *pUVar18;
  void *pvVar19;
  UnityEngine_GUILayer *x_01;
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
  int iVar23;
  UINode *pUVar24;
  UIWidget *pUVar25;
  UnityEngine_Transform *pUVar26;
  undefined8 *puVar27;
  float fVar28;
  UIPanel *pUVar29;
  System_Collections_Specialized_OrderedDictionary *pSVar30;
  UIDrawCall *item_00;
  UICamera *__this_02;
  float fVar31;
  float fVar32;
  float ****ppppfVar33;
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
  undefined1 auStackY_198 [128];
  void *pvStack_fc;
  undefined4 *puStack_f8;
  UIWidget *pUStack_f4;
  void *pvStack_f0;
  UIPanel *pUStack_ec;
  UIWidget *pUStack_e8;
  UINode *pUStack_e4;
  float fStack_e0;
  float ***pppfStack_dc;
  float fStack_d8;
  float fStack_b8;
  undefined4 *puStack_b4;
  UIWidget *pUStack_b0;
  float fStack_ac;
  UIPanel *pUStack_a8;
  UIWidget *pUStack_a4;
  UIPanel *pUStack_a0;
  float fStack_9c;
  float **ppfStack_98;
  int iStack_94;
  UIGeometry *pUStack_90;
  bool *pbStack_8c;
  UIPanel *pUStack_88;
  UIWidget *pUStack_84;
  UIPanel *pUStack_80;
  void *pvStack_7c;
  undefined4 *puStack_78;
  UIWidget *pUStack_74;
  void *pvStack_70;
  UIPanel *pUStack_6c;
  UINode *pUStack_68;
  UIPanel *pUStack_64;
  float fStack_60;
  float *pfStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  UnityEngine_Transform *pUStack_4c;
  UIPanel *pUStack_48;
  UIWidget *pUStack_44;
  UIPanel *pUStack_40;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  
  pUVar29 = (UIPanel *)0x141c2e4;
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
  pvVar7 = __this->mDrawCalls;
  if (pvVar7 != (void *)0x0) {
    pUVar10 = *(UIPanel **)((int)pvVar7 + 0xc);
    do {
      pUVar29 = pUVar10;
      unaff_r8 = (UIWidget *)puVar2;
      if ((int)pUVar29 < 1) {
        BetterList<UINode>::Clear(pvVar7,*(void **)PTR_DAT_0127c9cc);
        if ((__this->mChanged != (void *)0x0) &&
           (BetterList<UINode>::Clear(__this->mChanged,*(void **)PTR_DAT_0127c9d0),
           __this->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0)) {
          func_0x00e97d5c(&fStack_24,0x11);
          (*(code *)*uStack_20)(fStack_24);
          return;
        }
        break;
      }
      iVar23 = *(int *)((int)pvVar7 + 8);
      if (iVar23 == 0) break;
      pUVar10 = pUVar29 + -1;
      if (*(undefined1 **)(iVar23 + 0xc) <= &pUVar10->mCulled) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar29 = *(UIPanel **)(iVar23 + (int)pUVar29 * 4 + 0xc);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar29,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        if (pUVar29 == (UIPanel *)0x0) break;
        pUVar29 = (UIPanel *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar29,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
      }
      pvVar7 = __this->mDrawCalls;
      pUVar10 = (UIPanel *)&pUVar10->mCulled;
    } while (pvVar7 != (void *)0x0);
  }
  lVar44 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)lVar44 >> 0x20);
  iVar23 = (int)lVar44;
  fStack_28 = 4.98889e-40;
  pUVar24 = (UINode *)0x141c2e8;
  pUStack_44 = unaff_r8;
  pUStack_40 = __this;
  fStack_2c = (float)((int)register0x00000054 + -8);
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
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0x48) != -1) {
      return;
    }
    pUVar29 = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar9 + 0xc) != (UnityEngine_Transform *)0x0) {
      pUVar29 = (UIPanel *)0x0;
      pUVar8 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar9 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        unaff_r11 = (UIPanel *)&pUStack_4c;
        puStack_50 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_54 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          pUVar29 = (UIPanel *)0x0;
          lVar44 = CONCAT44(pUVar8,iVar23);
          if (*(int *)(iVar23 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar9 = (*pUStack_48->klass)(pUStack_4c,pUVar8);
          if (iVar9 != 1) {
            pUVar29 = (UIPanel *)0x0;
            break;
          }
          pUVar29 = unaff_r11;
          lVar44 = CONCAT44(pUVar8,iVar23);
          if (*(int *)(iVar23 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar6 = (*pUStack_48->klass)(pUStack_4c,pUVar8);
          pUVar24 = (UINode *)func_0x00055ca4(uVar6,*puStack_50);
          lVar44 = CONCAT44(pUVar8,iVar23);
          if (pUVar24 == (UINode *)0x0 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          pUVar29 = (UIPanel *)pUVar24->changeFlag;
          pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0);
          if (pUVar29 != (UIPanel *)0xffffffff) break;
          iVar9 = *(int *)unaff_r8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)unaff_r8;
          }
          pvVar7 = *(void **)(*(int *)(iVar9 + 0x50) + 4);
          lVar44 = CONCAT44(pUVar8,iVar23);
          if (pvVar7 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar7,pUVar24,(void *)*puStack_54);
          pUVar29 = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      iVar9 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)unaff_r8;
      }
      iVar20 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
      lVar44 = CONCAT44(pUVar8,iVar23);
      if (iVar20 != 0) {
        iVar23 = *(int *)(iVar20 + 0xc);
        uVar21 = *(byte *)(iVar9 + 0xad) & 1;
        if (0 < iVar23) {
          pUVar24 = (UINode *)0x0;
          do {
            if ((uVar21 != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)unaff_r8;
            }
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
            if (iVar9 != 0) {
              pUVar8 = *(UnityEngine_Transform **)(iVar9 + 8);
            }
            lVar44 = CONCAT44(pUVar8,iVar23);
            if (iVar9 == 0 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= pUVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar44 = CONCAT44(pUVar8,iVar23);
            if ((&pUVar8[1].klass)[(int)pUVar24] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar8[1].klass)[(int)pUVar24] + 0x48) = pUVar29;
            pUVar24 = (UINode *)((int)&pUVar24->klass + 1);
            iVar9 = *(int *)unaff_r8;
            uVar21 = *(byte *)(iVar9 + 0xad) & 1;
          } while ((int)pUVar24 < iVar23);
        }
        lVar44 = CONCAT44(pUVar8,iVar23);
        bVar5 = uVar21 == 1;
        if (bVar5) {
          uVar21 = *(uint *)(iVar9 + 0x60);
        }
        if (bVar5 && uVar21 == 0) {
          func_0x00e97f1c();
          iVar9 = *(int *)unaff_r8;
        }
        pvVar7 = *(void **)(*(int *)(iVar9 + 0x50) + 4);
        if (pvVar7 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar7,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar32 = (float)((ulonglong)lVar44 >> 0x20);
  pUVar10 = (UIPanel *)func_0x00e899f0();
  fStack_58 = 4.9971e-40;
  pUStack_74 = unaff_r8;
  pUStack_6c = unaff_r11;
  pUStack_68 = pUVar24;
  pUStack_64 = pUVar29;
  pfStack_5c = &fStack_2c;
  lVar1 = lVar44;
  if (cRam0141c2ec == '\0') {
    pvStack_70 = (void *)lVar44;
    fStack_60 = fVar32;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_60,pvStack_70);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  fStack_60 = (float)((ulonglong)lVar1 >> 0x20);
  pvStack_70 = (void *)lVar1;
  pUVar25 = (UIWidget *)0x0;
  pUVar10->mChangedLastFrame = false;
  if (((float)pUVar10->mClipping != 0.0) && (pUVar10->mCullTime < pUVar10->mUpdateTime)) {
    pUVar25 = (UIWidget *)0x1;
  }
  if (((pUVar10->widgetsAreStatic == false) || (pUVar10->mWidgetsAdded != false)) ||
     (pUVar11 = (UIWidget *)(uint)pUVar10->mCulled, pUVar25 != pUVar11)) {
    if (pUVar10->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_7c,4);
      ppvVar14 = (void **)(*(code *)*puStack_78)(pvStack_7c);
      pUVar29 = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)ppvVar14 < 1) {
        pUVar13 = (UIPanel *)&pUVar10->mRemoved;
        pUStack_88 = (UIPanel *)0x0;
      }
      else {
        pUStack_80 = (UIPanel *)&pUVar10->mRemoved;
        pUStack_88 = (UIPanel *)0x0;
        unaff_r8 = (UIWidget *)&pvStack_7c;
        fVar32 = 0.0;
        pUStack_84 = pUVar25;
        do {
          lVar1 = CONCAT44(fStack_60,pvStack_70);
          lVar44 = CONCAT44(fVar32,ppvVar14);
          if (pUVar10->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar6 = (*(code *)*puStack_78)(pvStack_7c,fVar32);
          pUVar25 = (UIWidget *)func_0x00055ca4(uVar6,pUVar29->klass);
          lVar1 = CONCAT44(fStack_60,pvStack_70);
          lVar44 = CONCAT44(fVar32,ppvVar14);
          if (pUVar25 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar25->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(fStack_60,pvStack_70);
          if (bVar5) {
            lVar44 = CONCAT44(fVar32,ppvVar14);
            if (pUStack_80->klass == (void *)0x0) goto LAB_000574a2;
            pUVar25 = (pUVar25->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_78)(pvStack_7c,pUVar25);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar25,(void *)0x0);
            if (bVar5) {
              (pUVar25->mDiffPos).z = 1.4013e-45;
              pUStack_88 = (UIPanel *)0x1;
            }
            else {
              (pUVar25->mDiffPos).z = -NAN;
            }
          }
          fVar32 = (float)((int)fVar32 + 1);
        } while ((int)fVar32 < (int)ppvVar14);
        pUVar25 = pUStack_84;
        pUVar13 = pUStack_80;
      }
      lVar1 = CONCAT44(fStack_60,pvStack_70);
      pUVar29 = pUVar13;
      pUStack_84 = pUVar25;
      lVar44 = CONCAT44(fVar32,ppvVar14);
      if (pUVar13->klass != (void *)0x0) {
        pUStack_80 = pUVar10;
        func_0x00e97d5c(&pvStack_7c,0x14);
        unaff_r8 = (UIWidget *)(*(code *)*puStack_78)(pvStack_7c);
        iVar23 = 0;
        bVar5 = pUVar13->klass == (void *)0x0;
        if (0 < (int)unaff_r8) {
          ppvVar14 = &pvStack_7c;
          do {
            lVar1 = CONCAT44(fStack_60,pvStack_70);
            pUVar29 = pUVar13;
            pUVar10 = pUVar13;
            lVar44 = CONCAT44(iVar23,ppvVar14);
            if (bVar5) goto LAB_000574a2;
            pSVar30 = pUStack_80->mChildren;
            func_0x00e97d5c(ppvVar14,0x1f);
            pUVar25 = (UIWidget *)(*(code *)*puStack_78)(pvStack_7c,iVar23);
            lVar1 = CONCAT44(fStack_60,pvStack_70);
            pUVar29 = (UIPanel *)0x0;
            lVar44 = CONCAT44(iVar23,ppvVar14);
            if (pSVar30 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(ppvVar14,0x14,pSVar30);
            (*(code *)*puStack_78)(pvStack_7c,pUVar25);
            iVar23 = iVar23 + 1;
            bVar5 = pUVar13->klass == (void *)0x0;
          } while (iVar23 < (int)unaff_r8);
        }
        lVar1 = CONCAT44(fStack_60,pvStack_70);
        lVar44 = CONCAT44(iVar23,ppvVar14);
        pUVar29 = pUVar13;
        if (!bVar5) {
          func_0x00e97d5c(&pvStack_7c,0x17);
          (*(code *)*puStack_78)(pvStack_7c);
          lVar1 = CONCAT44(fStack_60,pvStack_70);
          pUVar11 = (UIWidget *)(uint)pUStack_80->mCulled;
          pUVar25 = pUStack_84;
          pUVar29 = pUStack_88;
          pUVar10 = pUStack_80;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    pUVar29 = (UIPanel *)0x0;
LAB_00057306:
    fStack_60 = (float)((ulonglong)lVar1 >> 0x20);
    pvStack_70 = (void *)lVar1;
    if (pUVar11 == (UIWidget *)0x0 && pUVar25 == (UIWidget *)0x1) {
      pUVar10->mCheckVisibility = true;
    }
    else {
      pbStack_8c = &pUVar10->mCheckVisibility;
      uVar21 = (uint)(*pbStack_8c != false) | (uint)pUVar29;
      bVar5 = (*pbStack_8c != false) == 0 && ((uint)pUVar29 & 1) == 0;
      if (bVar5) {
        uVar21 = (uint)pUVar10->mRebuildAll;
      }
      if (bVar5 && uVar21 == 0) goto LAB_0005746a;
    }
    pbStack_8c = &pUVar10->mCheckVisibility;
    if (pUVar10->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_7c,4);
      iVar23 = (*(code *)*puStack_78)(pvStack_7c);
      unaff_r8 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar23) {
        pUStack_80 = (UIPanel *)((uint)pUVar25 | (uint)pUVar29);
        iVar9 = 0;
        pUStack_88 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_90 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_84 = pUVar25;
        do {
          lVar1 = CONCAT44(fStack_60,pvStack_70);
          lVar44 = CONCAT44(iVar9,iVar23);
          if (pUVar10->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(&pvStack_7c,0x19);
          uVar6 = (*(code *)*puStack_78)(pvStack_7c,iVar9);
          pUVar29 = (UIPanel *)func_0x00055ca4(uVar6,unaff_r8->klass);
          lVar1 = CONCAT44(fStack_60,pvStack_70);
          lVar44 = CONCAT44(iVar9,iVar23);
          if (pUVar29 == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,
                             (UnityEngine_Object *)*(UIWidget **)&pUVar29->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_80 & 1) == 0) {
LAB_000573e4:
              pUVar25 = (UIWidget *)0x1;
            }
            else {
              pvVar12 = pUVar29->mVerts;
              pvVar7 = method_04;
              if (pvVar12 == (void *)0xffffffff) {
                pvVar12 = (void *)GetChangeFlag(pUVar10,(UINode *)pUVar29,method_04);
                pUVar29->mVerts = pvVar12;
                pvVar7 = extraout_r2;
              }
              if (pUStack_84 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_8c == false) && (pvVar12 != (void *)0x1)) {
                pUVar25 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar29,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar10,*(UIWidget **)&pUVar29->showInPanelTool,pvVar7);
                pUVar25 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar11 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar29,(void *)0x0);
            if (pUVar11 == pUVar25) {
              if (pUVar29->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              pUVar29->mVerts = (void *)0x1;
            }
            if ((pUVar25 == (UIWidget *)0x1) ||
               (iVar20 = UINode::get_visibleFlag((UINode *)pUVar29,(void *)0x0), iVar20 != 0)) {
              UINode::set_visibleFlag((UINode *)pUVar29,(int)pUVar25,(void *)0x0);
              lVar1 = CONCAT44(fStack_60,pvStack_70);
              lVar44 = CONCAT44(iVar9,iVar23);
              if (*(UIWidget **)&pUVar29->showInPanelTool == (UIWidget *)0x0) goto LAB_000574a2;
              func_0x00e97d5c(&pvStack_7c,4);
              pUVar25 = (UIWidget *)(*(code *)*puStack_78)(pvStack_7c);
              lVar1 = CONCAT44(fStack_60,pvStack_70);
              lVar44 = CONCAT44(iVar9,iVar23);
              if (pUVar10->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar10->mChanged,pUVar25,pUStack_88->klass);
              lVar1 = CONCAT44(fStack_60,pvStack_70);
              if (!bVar5) {
                lVar44 = CONCAT44(iVar9,iVar23);
                if (pUVar10->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar10->mChanged,(UINode *)pUVar25,pUStack_90->klass);
                pUVar10->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar23);
        pUVar25 = pUStack_84;
      }
LAB_0005746a:
      pUVar10->mCulled = SUB41(pUVar25,0);
      *pbStack_8c = false;
      pUVar10->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  fStack_60 = (float)((ulonglong)lVar1 >> 0x20);
  pvStack_70 = (void *)lVar1;
  pUVar13 = (UIPanel *)func_0x00e899f0();
  iStack_94 = 0x574a7;
  pUVar24 = (UINode *)0x141c2f0;
  pUStack_b0 = unaff_r8;
  pUStack_a8 = pUVar10;
  pUStack_a4 = pUVar25;
  pUStack_a0 = pUVar29;
  ppfStack_98 = &pfStack_5c;
  lVar1 = lVar44;
  if (cRam0141c2f0 == '\0') {
    fStack_ac = (float)lVar44;
    fStack_9c = (float)((ulonglong)lVar44 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_9c,fStack_ac);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2f0 = '\x01';
  }
  fStack_9c = (float)((ulonglong)lVar1 >> 0x20);
  fStack_ac = (float)lVar1;
  if (pUVar13->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_b8,4);
    iVar23 = (*(code *)*puStack_b4)(fStack_b8);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    if (0 < iVar23) {
      uVar21 = 0;
      do {
        lVar1 = CONCAT44(fStack_9c,fStack_ac);
        pUVar25 = (UIWidget *)0x0;
        lVar44 = CONCAT44(uVar21,iVar23);
        if (pUVar13->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_b8,0x19);
        uVar6 = (*(code *)*puStack_b4)(fStack_b8,uVar21);
        pUVar24 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_9c,fStack_ac);
        lVar44 = CONCAT44(uVar21,iVar23);
        if (pUVar24 == (UINode *)0x0) goto LAB_00057646;
        unaff_r8 = pUVar24->widget;
        iVar9 = UINode::get_visibleFlag(pUVar24,(void *)0x0);
        if (iVar9 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_9c,fStack_ac);
          if (bVar5) {
            lVar44 = CONCAT44(uVar21,iVar23);
            if (unaff_r8 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (unaff_r8,pUVar13,&pUVar13->mWorldToLocal,pUVar24->changeFlag == 1,
                               pUVar13->generateNormals,(void *)0x0);
            if (bVar5) {
              pvVar7 = pUVar13->mChanged;
              func_0x00e97d5c(&fStack_b8,4,unaff_r8);
              pUVar11 = (UIWidget *)(*(code *)*puStack_b4)(fStack_b8);
              lVar1 = CONCAT44(fStack_9c,fStack_ac);
              lVar44 = (ulonglong)uVar21 << 0x20;
              if (pvVar7 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar7,pUVar11,*(void **)puVar3);
              pUVar25 = (UIWidget *)0x0;
              if (!bVar5) {
                pvVar7 = pUVar13->mChanged;
                func_0x00e97d5c(&fStack_b8,4,unaff_r8);
                item = (UINode *)(*(code *)*puStack_b4)(fStack_b8);
                lVar1 = CONCAT44(fStack_9c,fStack_ac);
                lVar44 = (ulonglong)uVar21 << 0x20;
                if (pvVar7 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar7,item,*(void **)puVar2);
                pUVar13->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar21 = uVar21 + 1;
        pUVar24->changeFlag = 0;
      } while ((int)uVar21 < iVar23);
    }
    return;
  }
LAB_00057646:
  fStack_9c = (float)((ulonglong)lVar1 >> 0x20);
  fStack_ac = (float)lVar1;
  fVar32 = (float)((ulonglong)lVar44 >> 0x20);
  uVar45 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar45 >> 0x20);
  pUVar29 = (UIPanel *)uVar45;
  fStack_d8 = 5.01613e-40;
  ppppfVar33 = &pppfStack_dc;
  puVar35 = auStackY_198 + 0x80;
  pvVar7 = extraout_r3;
  pUStack_f4 = unaff_r8;
  pUStack_ec = pUVar13;
  pUStack_e8 = pUVar25;
  pUStack_e4 = pUVar24;
  fStack_e0 = fVar32;
  pppfStack_dc = &ppfStack_98;
  if (cRam0141c2f4 == '\0') {
    pvStack_f0 = (void *)lVar44;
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
    lVar44 = CONCAT44(1,pvStack_f0);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
    pvVar7 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_f0 = (void *)lVar44;
  ppvVar14 = pUVar29->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar14 != (void **)0x0) {
    pUVar11 = ppvVar14[3];
    __this_00 = ppvVar14;
    if (0 < (int)pUVar11) {
      do {
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        ppvVar14 = (void **)0x0;
        pUVar25 = (UIWidget *)puVar2;
        item_00 = (UIDrawCall *)puVar3;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        pUVar11 = (UIWidget *)((int)&pUVar11[-1].mGeom + 3);
        x = BetterList<UIWidget>::get_Item(__this_00,(int)pUVar11,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        pvVar7 = extraout_r3_01;
        if (bVar5) {
          ppvVar14 = (void **)0x0;
          if (pUVar29->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar29->mWidgets,(int)pUVar11,*(void **)puVar2);
          pvVar7 = extraout_r3_02;
        }
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        ppvVar14 = pUVar29->mWidgets;
        __this_00 = ppvVar14;
      } while (0 < (int)pUVar11);
      if (ppvVar14 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item_00 = ppvVar14[3];
    if (0 < (int)item_00) {
      pUVar25 = (UIWidget *)&pvStack_fc;
      pUVar13 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar14 != (void **)0x0) {
          pUVar11 = ppvVar14[2];
        }
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        if (ppvVar14 == (void **)0x0 || pUVar11 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar14 = &pUVar11->klass + (int)pUVar13;
        pUVar11 = ppvVar14[4];
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        if (pUVar11 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar23 = UIWidget::get_visibleFlag(pUVar11,(void *)0x0);
        pvVar7 = extraout_r3_03;
        if (iVar23 == 1) {
          func_0x00e97d5c(pUVar25,4,pUVar11);
          x_00 = (UnityEngine_Object *)(*(code *)*puStack_f8)(pvStack_fc);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,x_00,y,(void *)0x0);
          pvVar7 = extraout_r3_04;
          if (bVar5) {
            pUVar8 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
            pUVar24 = GetNode(pUVar29,pUVar8,method_05);
            if (pUVar24 == (UINode *)0x0) {
              pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar11,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar11 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar15,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar11,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)pUVar29,(void *)0x0);
              pvVar7 = extraout_r3_05;
            }
            else {
              if (pUVar29->generateNormals == false) {
                pvVar7 = (void *)0x0;
                pvVar12 = (void *)0x0;
              }
              else {
                pvVar7 = pUVar29->mNorms;
                pvVar12 = pUVar29->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar11,pUVar29->mVerts,pUVar29->mUvs,pUVar29->mCols,pvVar7,pvVar12,
                         (void *)0x0);
              pvVar7 = extraout_r3_06;
            }
          }
        }
        pUVar13 = (UIPanel *)((int)&pUVar13->klass + 1);
        if ((int)item_00 <= (int)pUVar13) break;
        ppvVar14 = pUVar29->mWidgets;
      }
    }
    lVar44 = CONCAT44(pUVar11,pvStack_f0);
    ppvVar14 = (void **)0x0;
    if (pUVar29->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar29->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar29,(UnityEngine_Material *)y,false,pvVar7);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        if (bVar5) {
          ppvVar14 = (void **)0x0;
          if (pUVar29->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar29->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          lVar44 = CONCAT44(pUVar11,pvStack_f0);
          ppvVar14 = (void **)(uint)bVar5;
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
        item_00 = GetDrawCall(pUVar29,(UnityEngine_Material *)y,true,pvVar7);
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        bVar5 = false;
        ppvVar14 = (void **)0x0;
        if ((pUVar29->depthPass != false) &&
           (ppvVar14 = (void **)pUVar29->mClipping, ppvVar14 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar25 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar5,(void *)0x0);
        if (pUVar29->generateNormals == false) {
          pvVar12 = (void *)0x0;
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = pUVar29->mNorms;
          pvVar12 = pUVar29->mTans;
        }
        UIDrawCall::Set(item_00,pUVar29->mVerts,pvVar7,pvVar12,pUVar29->mUvs,pUVar29->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar44 = CONCAT44(pUVar11,pvStack_f0);
      ppvVar14 = (void **)0x0;
      if (pUVar29->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar29->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar44 = CONCAT44(pUVar11,pvStack_f0);
        ppvVar14 = (void **)0x0;
        pUVar25 = (UIWidget *)puVar2;
        if (pUVar29->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar29->mNorms,*(void **)puVar2);
          lVar44 = CONCAT44(pUVar11,pvStack_f0);
          ppvVar14 = (void **)0x0;
          if (pUVar29->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar29->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar44 = CONCAT44(pUVar11,pvStack_f0);
            ppvVar14 = (void **)0x0;
            if (pUVar29->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar29->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar44 = CONCAT44(pUVar11,pvStack_f0);
              ppvVar14 = (void **)0x0;
              if (pUVar29->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar29->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar8 = (UnityEngine_Transform *)((ulonglong)lVar44 >> 0x20);
  pvStack_f0 = (void *)lVar44;
  uVar6 = 0x57a4b;
  pUVar29 = (UIPanel *)func_0x00e899f0(ppvVar14);
  do {
    pvVar7 = (void *)uVar45;
    *(undefined4 *)(puVar35 + -4) = uVar6;
    *(float *****)(puVar35 + -8) = ppppfVar33;
    *(UnityEngine_Transform **)(puVar35 + -0xc) = pUVar8;
    *(UIDrawCall **)(puVar35 + -0x10) = item_00;
    *(UIWidget **)(puVar35 + -0x14) = pUVar25;
    *(undefined8 *)(puVar35 + -0x1c) = uVar45;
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
    pUVar29->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar29,method_00);
    UpdateTransforms(pUVar29,method_01);
    __this_02 = (UICamera *)pUVar29->mLayer;
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar29,(void *)0x0);
    if (pUVar15 != (UnityEngine_GameObject *)0x0) {
      pUVar16 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      pvVar12 = extraout_r1;
      if (__this_02 == pUVar16) {
LAB_00057c7c:
        UpdateWidgets(pUVar29,pvVar12);
        pvVar12 = extraout_r1_04;
        pvVar17 = extraout_r2_02;
        if (pUVar29->mDepthChanged != false) {
          pUVar29->mDepthChanged = false;
          __this_02 = pUVar29->mWidgets;
          pvVar7 = *(void **)PTR_DAT_0127cd08;
          pUVar8 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar8,(void *)0x0,pvVar7,*(void **)PTR_DAT_0127ca54);
          if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_02,pUVar8,*(void **)PTR_DAT_0127c9f4);
          pvVar12 = extraout_r1_05;
          pvVar17 = extraout_r2_03;
        }
        pvVar19 = pUVar29->mChanged;
        if (pvVar19 != (void *)0x0) {
          __this_02 = *(UICamera **)((int)pvVar19 + 0xc);
          if (0 < (int)__this_02) {
            pUVar8 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar19 != (void *)0x0) {
                pUVar25 = *(UIWidget **)((int)pvVar19 + 8);
              }
              if (pvVar19 == (void *)0x0 || pUVar25 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar25->m_UnityRuntimeReferenceData).cachedPtr <= pUVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar17 = extraout_r2_04;
              }
              Fill(pUVar29,(UnityEngine_Material *)(&pUVar25->mMat)[(int)pUVar8],pvVar17);
              pUVar8 = (UnityEngine_Transform *)((int)&pUVar8->klass + 1);
              pvVar12 = extraout_r1_06;
              if ((int)__this_02 <= (int)pUVar8) break;
              pvVar19 = pUVar29->mChanged;
              pvVar17 = extraout_r2_05;
            }
          }
          UpdateDrawcalls(pUVar29,pvVar12);
          if (pUVar29->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar29->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar29->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar29,(void *)0x0);
        if (pUVar15 != (UnityEngine_GameObject *)0x0) {
          iVar23 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
          pUVar29->mLayer = iVar23;
          pvVar17 = *(void **)PTR_DAT_0127c7fc;
          pvVar12 = extraout_r2_00;
          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
            pvVar17 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_01;
          }
          __this_02 = UICamera::FindCameraForLayer(pvVar17,iVar23,pvVar12);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar18 = UICamera::get_cachedCamera(__this_02,method_02);
            pvVar12 = extraout_r1_00;
          }
          else {
            __this_02 = (UICamera *)pUVar29->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar18 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
            pvVar12 = extraout_r1_01;
          }
          if (pUVar29 != (UIPanel *)0x0) {
            pUVar29->mCam = pUVar18;
            __this_02 = (UICamera *)get_cachedTransform(pUVar29,pvVar12);
            pUVar8 = (UnityEngine_Transform *)pUVar29->mLayer;
            pvVar17 = *(void **)PTR_DAT_0127c824;
            pvVar12 = extraout_r3_07;
            if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0))
            {
              pvVar17 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r3_08;
            }
            SetChildLayer(pvVar17,(UnityEngine_Transform *)__this_02,(int)pUVar8,pvVar12);
            pvVar12 = get_drawCalls(pUVar29,method_03);
            if (pvVar12 != (void *)0x0) {
              pvVar7 = *(void **)((int)pvVar12 + 0xc);
              pvVar12 = extraout_r1_02;
              if (0 < (int)pvVar7) {
                pUVar8 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar12 = pUVar29->mDrawCalls;
                  if (pvVar12 != (void *)0x0) {
                    __this_02 = *(UICamera **)((int)pvVar12 + 8);
                  }
                  if (pvVar12 == (void *)0x0 || __this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pUVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_02->debug + (int)pUVar8 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar15 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&__this_02->debug + (int)pUVar8 * 4),(void *)0x0),
                     pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar15,pUVar29->mLayer,(void *)0x0);
                  pUVar8 = (UnityEngine_Transform *)((int)&pUVar8->klass + 1);
                  pvVar12 = extraout_r1_03;
                } while ((int)pUVar8 < (int)pvVar7);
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
    *(UnityEngine_Transform **)(puVar35 + -0x28) = pUVar8;
    *(UICamera **)(puVar35 + -0x2c) = __this_02;
    *(UIWidget **)(puVar35 + -0x30) = pUVar25;
    *(UIPanel **)(puVar35 + -0x34) = pUVar13;
    *(UIPanel **)(puVar35 + -0x38) = pUVar29;
    *(void **)(puVar35 + -0x3c) = pvVar7;
    pUVar26 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar10 = pUVar29;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      pUVar8 = (UnityEngine_Transform *)0x0;
      do {
        iVar23 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar23 <= (int)pUVar8) {
          return;
        }
        pUVar26 = UnityEngine.Transform::GetChild(__this_01,(int)pUVar8,(void *)0x0);
        pUVar10 = (UIPanel *)puVar2;
        pUVar13 = (UIPanel *)puVar3;
        if (pUVar26 == (UnityEngine_Transform *)0x0) break;
        x_01 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar26,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar15 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar26,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar15,value,(void *)0x0);
          pvVar12 = *(void **)puVar3;
          pvVar7 = extraout_r3_09;
          if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
            pvVar12 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r3_10;
          }
          SetChildLayer(pvVar12,pUVar26,value,pvVar7);
        }
        pUVar8 = (UnityEngine_Transform *)((int)&pUVar8->klass + 1);
      } while( true );
    }
    pUVar29 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar35 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar35 + -0x44) = puVar35 + -0x24;
    *(UnityEngine_Transform **)(puVar35 + -0x48) = pUVar8;
    *(UnityEngine_Transform **)(puVar35 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)(puVar35 + -0x50) = pUVar26;
    *(UIPanel **)(puVar35 + -0x54) = pUVar10;
    *(int *)(puVar35 + -0x58) = value;
    iVar23 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar7 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar7 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar7;
      cRam0141c2fc = '\x01';
    }
    pvVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                       ((UnityEngine_Component *)pUVar29,pvVar7);
    pUVar26 = __this_01;
    if (pvVar7 == (void *)0x0) {
LAB_00057ecc:
      pvVar12 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar35 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar35 + -0x60) = puVar35 + -0x44;
      *(UnityEngine_Transform **)(puVar35 + -100) = pUVar8;
      *(UnityEngine_Transform **)(puVar35 + -0x68) = pUVar26;
      *(int *)(puVar35 + -0x6c) = iVar23;
      *(void **)(puVar35 + -0x70) = pvVar7;
      *(UIPanel **)(puVar35 + -0x74) = pUVar29;
      puVar27 = (undefined8 *)((uint)(puVar35 + -0x8c) & 0xfffffff0);
      *puVar27 = unaff_d8;
      puVar27[1] = unaff_d9;
      puVar27[2] = unaff_d10;
      *(undefined4 *)((int)puVar27 - 4) = 0;
      *(undefined4 *)((int)puVar27 - 0xc) = 0;
      *(undefined4 *)((int)puVar27 - 0x14) = 0;
      *(undefined4 *)((int)puVar27 - 0x1c) = 0;
      *(undefined4 *)(puVar27 + -1) = 0;
      *(undefined4 *)(puVar27 + -2) = 0;
      *(undefined4 *)(puVar27 + -3) = 0;
      *(undefined4 *)(puVar27 + -4) = 0;
      uVar6 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar42 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar39.y = extraout_s1;
      UVar39.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar39,x_02,y_00,puVar27 + -1);
      UVar40.y = extraout_s1_00;
      UVar40.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar40,x_03,y_01,puVar27 + -2);
      uVar41 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar43 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar42),
                               0x3f0000003f000000,2,0x20);
      UVar39 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar41
                              ,2,0x20);
      uVar45 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar43,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar39,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),puVar27 + -3);
      UVar39 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar41,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar45 = FloatVectorAdd(uVar43,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar39,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),puVar27 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar39 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar27 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar6 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar45 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar27 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar34 = (float)uVar45;
        fVar36 = (float)((ulonglong)uVar45 >> 0x20);
        fVar22 = UVar39.x;
        *(float *)(puVar27 + -3) = fVar22;
        *(float *)(puVar27 + -4) = fVar34;
        UVar40 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar27 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar6),2);
        uVar45 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar27 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar6),2,0x20);
        fVar31 = (float)uVar45;
        fVar38 = (float)((ulonglong)uVar45 >> 0x20);
        fVar28 = UVar40.x;
        *(float *)((int)puVar27 - 0x14) = fVar28;
        *(float *)((int)puVar27 - 0x1c) = fVar31;
        fVar32 = fVar34;
        fVar37 = fVar31;
      }
      else {
        fVar34 = *(float *)(puVar27 + -4);
        fVar31 = *(float *)((int)puVar27 - 0x1c);
        fVar22 = *(float *)(puVar27 + -3);
        fVar28 = *(float *)((int)puVar27 - 0x14);
        fVar32 = extraout_s0_01;
        fVar36 = extraout_s1_03;
        fVar37 = extraout_s2;
        fVar38 = extraout_s3_01;
        UVar39 = extraout_d2;
        UVar40 = extraout_d3;
      }
      uVar6 = *(undefined4 *)((int)puVar27 - 0xc);
      *(undefined4 *)(puVar27 + -10) = *(undefined4 *)(puVar27 + -2);
      *(undefined4 *)((int)puVar27 - 0x4c) = uVar6;
      *(float *)(puVar27 + -9) = fVar22;
      *(float *)((int)puVar27 - 0x44) = fVar28;
      *(float *)(puVar27 + -8) = fVar34;
      *(float *)((int)puVar27 - 0x3c) = fVar31;
      *(undefined4 *)(puVar27 + -7) = 0;
      minRect.y = fVar36;
      minRect.x = fVar32;
      maxRect.y = fVar38;
      maxRect.x = fVar37;
      UVar39 = NGUIMath::ConstrainRect(puVar27 + -5,minRect,maxRect,UVar39,UVar40,(void *)0x0);
      *(undefined4 *)(puVar27 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar12,UVar39,(void *)0x0);
      return;
    }
    pUVar8 = *(UnityEngine_Transform **)((int)pvVar7 + 0xc);
    if (0 < (int)pUVar8) {
      iVar23 = (int)pvVar7 + 0x10;
      pUVar26 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= pUVar26) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar25 = *(UIWidget **)(iVar23 + (int)pUVar26 * 4);
        if (pUVar25 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar25,(void *)0x0);
        pUVar26 = (UnityEngine_Transform *)((int)&pUVar26->klass + 1);
      } while ((int)pUVar26 < (int)pUVar8);
    }
    uVar45 = *(undefined8 *)(puVar35 + -0x58);
    pUVar25 = *(UIWidget **)(puVar35 + -0x50);
    item_00 = *(UIDrawCall **)(puVar35 + -0x4c);
    pUVar8 = *(UnityEngine_Transform **)(puVar35 + -0x48);
    ppppfVar33 = *(float *****)(puVar35 + -0x44);
    uVar6 = *(undefined4 *)(puVar35 + -0x40);
    puVar35 = puVar35 + -0x3c;
  } while( true );
}
