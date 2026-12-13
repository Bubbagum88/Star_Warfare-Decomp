// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__Start (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Start(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Camera *pUVar10;
  UIPanel *pUVar11;
  void *pvVar12;
  UnityEngine_Transform *pUVar13;
  int iVar14;
  UIPanel *pUVar15;
  UIWidget *pUVar16;
  UIPanel *pUVar17;
  UINode *item;
  void **ppvVar18;
  void **__this_00;
  UIWidget *x;
  UnityEngine_Object *x_00;
  System_String *message;
  float extraout_r0;
  UICamera *pUVar19;
  void *pvVar20;
  UnityEngine_GUILayer *x_01;
  void *method_00;
  int iVar21;
  uint uVar22;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_04;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  UnityEngine_Transform *__this_01;
  int extraout_r1_07;
  float fVar23;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_05;
  void *extraout_r2_04;
  void *method_06;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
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
  UINode *pUVar24;
  UIWidget *pUVar25;
  UnityEngine_Transform *pUVar26;
  undefined8 *puVar27;
  float fVar28;
  UICamera *pUVar29;
  System_Collections_Specialized_OrderedDictionary *pSVar30;
  UIDrawCall *item_00;
  float fVar31;
  void *pvVar32;
  float fVar33;
  UnityEngine_Transform *******pppppppUVar34;
  UIWidget *unaff_r8;
  float fVar35;
  UIPanel *unaff_r11;
  undefined1 *puVar36;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar37;
  float x_02;
  float x_03;
  float extraout_s2;
  float fVar38;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar39;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar40;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar41;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar44;
  longlong lVar45;
  undefined8 uVar46;
  undefined1 auStackY_1c0 [128];
  void *pvStack_124;
  undefined4 *puStack_120;
  UIWidget *pUStack_11c;
  void *pvStack_118;
  UIPanel *pUStack_114;
  UIWidget *pUStack_110;
  UINode *pUStack_10c;
  float fStack_108;
  UnityEngine_Transform ******ppppppUStack_104;
  float fStack_100;
  float fStack_e0;
  undefined4 *puStack_dc;
  UIWidget *pUStack_d8;
  float fStack_d4;
  UIPanel *pUStack_d0;
  UIWidget *pUStack_cc;
  UIPanel *pUStack_c8;
  float fStack_c4;
  UnityEngine_Transform *****pppppUStack_c0;
  int iStack_bc;
  UIGeometry *pUStack_b8;
  bool *pbStack_b4;
  UIPanel *pUStack_b0;
  UIWidget *pUStack_ac;
  UIPanel *pUStack_a8;
  void *pvStack_a4;
  undefined4 *puStack_a0;
  UIWidget *pUStack_9c;
  void *pvStack_98;
  UIPanel *pUStack_94;
  UINode *pUStack_90;
  UIPanel *pUStack_8c;
  float fStack_88;
  UnityEngine_Transform ****ppppUStack_84;
  float fStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  UnityEngine_Transform *pUStack_74;
  UIPanel *pUStack_70;
  UIWidget *pUStack_6c;
  UnityEngine_GameObject *pUStack_68;
  UnityEngine_Transform ***pppUStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  UIWidget *pUStack_44;
  UnityEngine_Transform **ppUStack_30;
  code *pcStack_2c;
  UnityEngine_Transform *pUStack_18;
  UnityEngine_Camera *pUStack_14;
  
  pUVar29 = (UICamera *)0x141c2e0;
  if (cRam0141c2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c2e0 = '\x01';
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
    iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    __this->mLayer = iVar8;
    pvVar9 = *(void **)PTR_DAT_0127c7fc;
    pvVar12 = extraout_r2;
    if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
      pvVar9 = (void *)func_0x00e97f1c();
      pvVar12 = extraout_r2_00;
    }
    pUVar29 = UICamera::FindCameraForLayer(pvVar9,iVar8,pvVar12);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar29,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar29 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar10 = UICamera::get_cachedCamera(pUVar29,method_00);
    }
    else {
      pUVar29 = (UICamera *)__this->mLayer;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar10 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar29,(void *)0x0);
    }
    if (__this != (UIPanel *)0x0) {
      __this->mCam = pUVar10;
      return;
    }
  }
LAB_00056d24:
  pUVar11 = (UIPanel *)func_0x00e899f0();
  pUStack_14 = (UnityEngine_Camera *)(OnEnable + 1);
  pvVar12 = pUVar11->mWidgets;
  pUStack_18 = (UnityEngine_Transform *)((int)register0x00000054 + -8);
  if (pvVar12 != (void *)0x0) {
    unaff_r8 = *(UIWidget **)((int)pvVar12 + 0xc);
    if (0 < (int)unaff_r8) {
      pvVar32 = (void *)0x0;
      pvVar9 = extraout_r2_01;
      while( true ) {
        if (pvVar12 != (void *)0x0) {
          pUVar29 = *(UICamera **)((int)pvVar12 + 8);
        }
        if (pvVar12 == (void *)0x0 || pUVar29 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr <= pvVar32) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar9 = extraout_r2_02;
        }
        AddWidget(pUVar11,*(UIWidget **)(&pUVar29->debug + (int)pvVar32 * 4),pvVar9);
        pvVar32 = (void *)((int)pvVar32 + 1);
        if ((int)unaff_r8 <= (int)pvVar32) break;
        pvVar12 = pUVar11->mWidgets;
        pvVar9 = extraout_r2_03;
      }
    }
    pUVar11->mRebuildAll = true;
    return;
  }
LAB_00056d7c:
  pUVar7 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_2c = OnDisable + 1;
  pUVar11 = (UIPanel *)0x141c2e4;
  pUStack_44 = unaff_r8;
  ppUStack_30 = &pUStack_18;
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
  pvVar12 = pUVar7[4].monitor;
  if (pvVar12 != (void *)0x0) {
    pUVar15 = *(UIPanel **)((int)pvVar12 + 0xc);
    do {
      pUVar11 = pUVar15;
      unaff_r8 = (UIWidget *)puVar2;
      if ((int)pUVar11 < 1) {
        BetterList<UINode>::Clear(pvVar12,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar7[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar7[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar7[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_4c,0x11);
          (*(code *)*puStack_48)(fStack_4c);
          return;
        }
        break;
      }
      iVar8 = *(int *)((int)pvVar12 + 8);
      if (iVar8 == 0) break;
      pUVar15 = pUVar11 + -1;
      if (*(undefined1 **)(iVar8 + 0xc) <= &pUVar15->mCulled) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIPanel **)(iVar8 + (int)pUVar11 * 4 + 0xc);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        if (pUVar11 == (UIPanel *)0x0) break;
        pUVar11 = (UIPanel *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
      }
      pvVar12 = pUVar7[4].monitor;
      pUVar15 = (UIPanel *)&pUVar15->mCulled;
    } while (pvVar12 != (void *)0x0);
  }
  lVar45 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)lVar45 >> 0x20);
  iVar8 = (int)lVar45;
  fStack_50 = 4.98889e-40;
  pUVar24 = (UINode *)0x141c2e8;
  pUStack_6c = unaff_r8;
  pUStack_68 = pUVar7;
  pppUStack_54 = &ppUStack_30;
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
  if (iVar14 != 0) {
    if (*(int *)(iVar14 + 0x48) != -1) {
      return;
    }
    pUVar11 = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar14 + 0xc) != (UnityEngine_Transform *)0x0) {
      pUVar11 = (UIPanel *)0x0;
      pUVar13 = UnityEngine.Transform::get_parent
                          (*(UnityEngine_Transform **)(iVar14 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        unaff_r11 = (UIPanel *)&pUStack_74;
        puStack_78 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_7c = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          pUVar11 = (UIPanel *)0x0;
          lVar45 = CONCAT44(pUVar13,iVar8);
          if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar14 = (*pUStack_70->klass)(pUStack_74,pUVar13);
          if (iVar14 != 1) {
            pUVar11 = (UIPanel *)0x0;
            break;
          }
          pUVar11 = unaff_r11;
          lVar45 = CONCAT44(pUVar13,iVar8);
          if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar6 = (*pUStack_70->klass)(pUStack_74,pUVar13);
          pUVar24 = (UINode *)func_0x00055ca4(uVar6,*puStack_78);
          lVar45 = CONCAT44(pUVar13,iVar8);
          if (pUVar24 == (UINode *)0x0 || pUVar13 == (UnityEngine_Transform *)0x0)
          goto LAB_000570f8;
          pUVar11 = (UIPanel *)pUVar24->changeFlag;
          pUVar13 = UnityEngine.Transform::get_parent(pUVar13,(void *)0x0);
          if (pUVar11 != (UIPanel *)0xffffffff) break;
          iVar14 = *(int *)unaff_r8;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)unaff_r8;
          }
          pvVar12 = *(void **)(*(int *)(iVar14 + 0x50) + 4);
          lVar45 = CONCAT44(pUVar13,iVar8);
          if (pvVar12 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar12,pUVar24,(void *)*puStack_7c);
          pUVar11 = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      unaff_r8 = (UIWidget *)PTR_DAT_0127c824;
      iVar14 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)unaff_r8;
      }
      iVar21 = *(int *)(*(int *)(iVar14 + 0x50) + 4);
      lVar45 = CONCAT44(pUVar13,iVar8);
      if (iVar21 != 0) {
        iVar8 = *(int *)(iVar21 + 0xc);
        uVar22 = *(byte *)(iVar14 + 0xad) & 1;
        if (0 < iVar8) {
          pUVar24 = (UINode *)0x0;
          do {
            if ((uVar22 != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)unaff_r8;
            }
            iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 4);
            if (iVar14 != 0) {
              pUVar13 = *(UnityEngine_Transform **)(iVar14 + 8);
            }
            lVar45 = CONCAT44(pUVar13,iVar8);
            if (iVar14 == 0 || pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pUVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar45 = CONCAT44(pUVar13,iVar8);
            if ((&pUVar13[1].klass)[(int)pUVar24] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar13[1].klass)[(int)pUVar24] + 0x48) = pUVar11;
            pUVar24 = (UINode *)((int)&pUVar24->klass + 1);
            iVar14 = *(int *)unaff_r8;
            uVar22 = *(byte *)(iVar14 + 0xad) & 1;
          } while ((int)pUVar24 < iVar8);
        }
        lVar45 = CONCAT44(pUVar13,iVar8);
        bVar5 = uVar22 == 1;
        if (bVar5) {
          uVar22 = *(uint *)(iVar14 + 0x60);
        }
        if (bVar5 && uVar22 == 0) {
          func_0x00e97f1c();
          iVar14 = *(int *)unaff_r8;
        }
        pvVar12 = *(void **)(*(int *)(iVar14 + 0x50) + 4);
        if (pvVar12 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar12,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar33 = (float)((ulonglong)lVar45 >> 0x20);
  pUVar15 = (UIPanel *)func_0x00e899f0();
  fStack_80 = 4.9971e-40;
  pUStack_9c = unaff_r8;
  pUStack_94 = unaff_r11;
  pUStack_90 = pUVar24;
  pUStack_8c = pUVar11;
  ppppUStack_84 = &pppUStack_54;
  lVar1 = lVar45;
  if (cRam0141c2ec == '\0') {
    pvStack_98 = (void *)lVar45;
    fStack_88 = fVar33;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_88,pvStack_98);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  fStack_88 = (float)((ulonglong)lVar1 >> 0x20);
  pvStack_98 = (void *)lVar1;
  pUVar25 = (UIWidget *)0x0;
  pUVar15->mChangedLastFrame = false;
  if (((float)pUVar15->mClipping != 0.0) && (pUVar15->mCullTime < pUVar15->mUpdateTime)) {
    pUVar25 = (UIWidget *)0x1;
  }
  if (((pUVar15->widgetsAreStatic == false) || (pUVar15->mWidgetsAdded != false)) ||
     (pUVar16 = (UIWidget *)(uint)pUVar15->mCulled, pUVar25 != pUVar16)) {
    if (pUVar15->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_a4,4);
      ppvVar18 = (void **)(*(code *)*puStack_a0)(pvStack_a4);
      pUVar11 = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)ppvVar18 < 1) {
        pUVar17 = (UIPanel *)&pUVar15->mRemoved;
        pUStack_b0 = (UIPanel *)0x0;
      }
      else {
        pUStack_a8 = (UIPanel *)&pUVar15->mRemoved;
        pUStack_b0 = (UIPanel *)0x0;
        unaff_r8 = (UIWidget *)&pvStack_a4;
        fVar33 = 0.0;
        pUStack_ac = pUVar25;
        do {
          lVar1 = CONCAT44(fStack_88,pvStack_98);
          lVar45 = CONCAT44(fVar33,ppvVar18);
          if (pUVar15->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar6 = (*(code *)*puStack_a0)(pvStack_a4,fVar33);
          pUVar25 = (UIWidget *)func_0x00055ca4(uVar6,pUVar11->klass);
          lVar1 = CONCAT44(fStack_88,pvStack_98);
          lVar45 = CONCAT44(fVar33,ppvVar18);
          if (pUVar25 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar25->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(fStack_88,pvStack_98);
          if (bVar5) {
            lVar45 = CONCAT44(fVar33,ppvVar18);
            if (pUStack_a8->klass == (void *)0x0) goto LAB_000574a2;
            pUVar25 = (pUVar25->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_a0)(pvStack_a4,pUVar25);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)pUVar25,(void *)0x0);
            if (bVar5) {
              (pUVar25->mDiffPos).z = 1.4013e-45;
              pUStack_b0 = (UIPanel *)0x1;
            }
            else {
              (pUVar25->mDiffPos).z = -NAN;
            }
          }
          fVar33 = (float)((int)fVar33 + 1);
        } while ((int)fVar33 < (int)ppvVar18);
        pUVar25 = pUStack_ac;
        pUVar17 = pUStack_a8;
      }
      lVar1 = CONCAT44(fStack_88,pvStack_98);
      pUVar11 = pUVar17;
      pUStack_ac = pUVar25;
      lVar45 = CONCAT44(fVar33,ppvVar18);
      if (pUVar17->klass != (void *)0x0) {
        pUStack_a8 = pUVar15;
        func_0x00e97d5c(&pvStack_a4,0x14);
        unaff_r8 = (UIWidget *)(*(code *)*puStack_a0)(pvStack_a4);
        iVar8 = 0;
        bVar5 = pUVar17->klass == (void *)0x0;
        if (0 < (int)unaff_r8) {
          ppvVar18 = &pvStack_a4;
          do {
            lVar1 = CONCAT44(fStack_88,pvStack_98);
            pUVar11 = pUVar17;
            pUVar15 = pUVar17;
            lVar45 = CONCAT44(iVar8,ppvVar18);
            if (bVar5) goto LAB_000574a2;
            pSVar30 = pUStack_a8->mChildren;
            func_0x00e97d5c(ppvVar18,0x1f);
            pUVar25 = (UIWidget *)(*(code *)*puStack_a0)(pvStack_a4,iVar8);
            lVar1 = CONCAT44(fStack_88,pvStack_98);
            pUVar11 = (UIPanel *)0x0;
            lVar45 = CONCAT44(iVar8,ppvVar18);
            if (pSVar30 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(ppvVar18,0x14,pSVar30);
            (*(code *)*puStack_a0)(pvStack_a4,pUVar25);
            iVar8 = iVar8 + 1;
            bVar5 = pUVar17->klass == (void *)0x0;
          } while (iVar8 < (int)unaff_r8);
        }
        lVar1 = CONCAT44(fStack_88,pvStack_98);
        lVar45 = CONCAT44(iVar8,ppvVar18);
        pUVar11 = pUVar17;
        if (!bVar5) {
          func_0x00e97d5c(&pvStack_a4,0x17);
          (*(code *)*puStack_a0)(pvStack_a4);
          lVar1 = CONCAT44(fStack_88,pvStack_98);
          pUVar16 = (UIWidget *)(uint)pUStack_a8->mCulled;
          pUVar25 = pUStack_ac;
          pUVar11 = pUStack_b0;
          pUVar15 = pUStack_a8;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    pUVar11 = (UIPanel *)0x0;
LAB_00057306:
    fStack_88 = (float)((ulonglong)lVar1 >> 0x20);
    pvStack_98 = (void *)lVar1;
    if (pUVar16 == (UIWidget *)0x0 && pUVar25 == (UIWidget *)0x1) {
      pUVar15->mCheckVisibility = true;
    }
    else {
      pbStack_b4 = &pUVar15->mCheckVisibility;
      uVar22 = (uint)(*pbStack_b4 != false) | (uint)pUVar11;
      bVar5 = (*pbStack_b4 != false) == 0 && ((uint)pUVar11 & 1) == 0;
      if (bVar5) {
        uVar22 = (uint)pUVar15->mRebuildAll;
      }
      if (bVar5 && uVar22 == 0) goto LAB_0005746a;
    }
    pbStack_b4 = &pUVar15->mCheckVisibility;
    if (pUVar15->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(&pvStack_a4,4);
      iVar8 = (*(code *)*puStack_a0)(pvStack_a4);
      unaff_r8 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar8) {
        pUStack_a8 = (UIPanel *)((uint)pUVar25 | (uint)pUVar11);
        iVar14 = 0;
        pUStack_b0 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_b8 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_ac = pUVar25;
        do {
          lVar1 = CONCAT44(fStack_88,pvStack_98);
          lVar45 = CONCAT44(iVar14,iVar8);
          if (pUVar15->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(&pvStack_a4,0x19);
          uVar6 = (*(code *)*puStack_a0)(pvStack_a4,iVar14);
          pUVar11 = (UIPanel *)func_0x00055ca4(uVar6,unaff_r8->klass);
          lVar1 = CONCAT44(fStack_88,pvStack_98);
          lVar45 = CONCAT44(iVar14,iVar8);
          if (pUVar11 == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,
                             (UnityEngine_Object *)*(UIWidget **)&pUVar11->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_a8 & 1) == 0) {
LAB_000573e4:
              pUVar25 = (UIWidget *)0x1;
            }
            else {
              pvVar9 = pUVar11->mVerts;
              pvVar12 = method_05;
              if (pvVar9 == (void *)0xffffffff) {
                pvVar9 = (void *)GetChangeFlag(pUVar15,(UINode *)pUVar11,method_05);
                pUVar11->mVerts = pvVar9;
                pvVar12 = extraout_r2_04;
              }
              if (pUStack_ac != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_b4 == false) && (pvVar9 != (void *)0x1)) {
                pUVar25 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar11,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar15,*(UIWidget **)&pUVar11->showInPanelTool,pvVar12);
                pUVar25 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar16 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar11,(void *)0x0);
            if (pUVar16 == pUVar25) {
              if (pUVar11->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              pUVar11->mVerts = (void *)0x1;
            }
            if ((pUVar25 == (UIWidget *)0x1) ||
               (iVar21 = UINode::get_visibleFlag((UINode *)pUVar11,(void *)0x0), iVar21 != 0)) {
              UINode::set_visibleFlag((UINode *)pUVar11,(int)pUVar25,(void *)0x0);
              lVar1 = CONCAT44(fStack_88,pvStack_98);
              lVar45 = CONCAT44(iVar14,iVar8);
              if (*(UIWidget **)&pUVar11->showInPanelTool == (UIWidget *)0x0) goto LAB_000574a2;
              func_0x00e97d5c(&pvStack_a4,4);
              pUVar25 = (UIWidget *)(*(code *)*puStack_a0)(pvStack_a4);
              lVar1 = CONCAT44(fStack_88,pvStack_98);
              lVar45 = CONCAT44(iVar14,iVar8);
              if (pUVar15->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar15->mChanged,pUVar25,pUStack_b0->klass);
              lVar1 = CONCAT44(fStack_88,pvStack_98);
              if (!bVar5) {
                lVar45 = CONCAT44(iVar14,iVar8);
                if (pUVar15->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar15->mChanged,(UINode *)pUVar25,pUStack_b8->klass);
                pUVar15->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar8);
        pUVar25 = pUStack_ac;
      }
LAB_0005746a:
      pUVar15->mCulled = SUB41(pUVar25,0);
      *pbStack_b4 = false;
      pUVar15->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  fStack_88 = (float)((ulonglong)lVar1 >> 0x20);
  pvStack_98 = (void *)lVar1;
  pUVar17 = (UIPanel *)func_0x00e899f0();
  iStack_bc = 0x574a7;
  pUVar24 = (UINode *)0x141c2f0;
  pUStack_d8 = unaff_r8;
  pUStack_d0 = pUVar15;
  pUStack_cc = pUVar25;
  pUStack_c8 = pUVar11;
  pppppUStack_c0 = &ppppUStack_84;
  lVar1 = lVar45;
  if (cRam0141c2f0 == '\0') {
    fStack_d4 = (float)lVar45;
    fStack_c4 = (float)((ulonglong)lVar45 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_c4,fStack_d4);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2f0 = '\x01';
  }
  fStack_c4 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_d4 = (float)lVar1;
  if (pUVar17->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_e0,4);
    iVar8 = (*(code *)*puStack_dc)(fStack_e0);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    if (0 < iVar8) {
      uVar22 = 0;
      do {
        lVar1 = CONCAT44(fStack_c4,fStack_d4);
        pUVar25 = (UIWidget *)0x0;
        lVar45 = CONCAT44(uVar22,iVar8);
        if (pUVar17->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_e0,0x19);
        uVar6 = (*(code *)*puStack_dc)(fStack_e0,uVar22);
        pUVar24 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_c4,fStack_d4);
        lVar45 = CONCAT44(uVar22,iVar8);
        if (pUVar24 == (UINode *)0x0) goto LAB_00057646;
        unaff_r8 = pUVar24->widget;
        iVar14 = UINode::get_visibleFlag(pUVar24,(void *)0x0);
        if (iVar14 == 1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_c4,fStack_d4);
          if (bVar5) {
            lVar45 = CONCAT44(uVar22,iVar8);
            if (unaff_r8 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (unaff_r8,pUVar17,&pUVar17->mWorldToLocal,pUVar24->changeFlag == 1,
                               pUVar17->generateNormals,(void *)0x0);
            if (bVar5) {
              pvVar12 = pUVar17->mChanged;
              func_0x00e97d5c(&fStack_e0,4,unaff_r8);
              pUVar16 = (UIWidget *)(*(code *)*puStack_dc)(fStack_e0);
              lVar1 = CONCAT44(fStack_c4,fStack_d4);
              lVar45 = (ulonglong)uVar22 << 0x20;
              if (pvVar12 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar12,pUVar16,*(void **)puVar3);
              pUVar25 = (UIWidget *)0x0;
              if (!bVar5) {
                pvVar12 = pUVar17->mChanged;
                func_0x00e97d5c(&fStack_e0,4,unaff_r8);
                item = (UINode *)(*(code *)*puStack_dc)(fStack_e0);
                lVar1 = CONCAT44(fStack_c4,fStack_d4);
                lVar45 = (ulonglong)uVar22 << 0x20;
                if (pvVar12 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar12,item,*(void **)puVar2);
                pUVar17->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar22 = uVar22 + 1;
        pUVar24->changeFlag = 0;
      } while ((int)uVar22 < iVar8);
    }
    return;
  }
LAB_00057646:
  fStack_c4 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_d4 = (float)lVar1;
  fVar33 = (float)((ulonglong)lVar45 >> 0x20);
  uVar46 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar46 >> 0x20);
  pUVar11 = (UIPanel *)uVar46;
  fStack_100 = 5.01613e-40;
  pppppppUVar34 = &ppppppUStack_104;
  puVar36 = auStackY_1c0 + 0x80;
  pvVar12 = extraout_r3;
  pUStack_11c = unaff_r8;
  pUStack_114 = pUVar17;
  pUStack_110 = pUVar25;
  pUStack_10c = pUVar24;
  fStack_108 = fVar33;
  ppppppUStack_104 = &pppppUStack_c0;
  if (cRam0141c2f4 == '\0') {
    pvStack_118 = (void *)lVar45;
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
    lVar45 = CONCAT44(1,pvStack_118);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
    pvVar12 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_118 = (void *)lVar45;
  ppvVar18 = pUVar11->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar18 != (void **)0x0) {
    pUVar16 = ppvVar18[3];
    __this_00 = ppvVar18;
    if (0 < (int)pUVar16) {
      do {
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        ppvVar18 = (void **)0x0;
        pUVar25 = (UIWidget *)puVar2;
        item_00 = (UIDrawCall *)puVar3;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        pUVar16 = (UIWidget *)((int)&pUVar16[-1].mGeom + 3);
        x = BetterList<UIWidget>::get_Item(__this_00,(int)pUVar16,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        pvVar12 = extraout_r3_01;
        if (bVar5) {
          ppvVar18 = (void **)0x0;
          if (pUVar11->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar11->mWidgets,(int)pUVar16,*(void **)puVar2);
          pvVar12 = extraout_r3_02;
        }
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        ppvVar18 = pUVar11->mWidgets;
        __this_00 = ppvVar18;
      } while (0 < (int)pUVar16);
      if (ppvVar18 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item_00 = ppvVar18[3];
    if (0 < (int)item_00) {
      pUVar25 = (UIWidget *)&pvStack_124;
      pUVar17 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar18 != (void **)0x0) {
          pUVar16 = ppvVar18[2];
        }
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        if (ppvVar18 == (void **)0x0 || pUVar16 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pUVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar18 = &pUVar16->klass + (int)pUVar17;
        pUVar16 = ppvVar18[4];
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        if (pUVar16 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar8 = UIWidget::get_visibleFlag(pUVar16,(void *)0x0);
        pvVar12 = extraout_r3_03;
        if (iVar8 == 1) {
          func_0x00e97d5c(pUVar25,4,pUVar16);
          x_00 = (UnityEngine_Object *)(*(code *)*puStack_120)(pvStack_124);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,x_00,y,(void *)0x0);
          pvVar12 = extraout_r3_04;
          if (bVar5) {
            pUVar13 = UIWidget::get_cachedTransform(pUVar16,(void *)0x0);
            pUVar24 = GetNode(pUVar11,pUVar13,method_06);
            if (pUVar24 == (UINode *)0x0) {
              pUVar7 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar16,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar16 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar7,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar16,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)pUVar11,(void *)0x0);
              pvVar12 = extraout_r3_05;
            }
            else {
              if (pUVar11->generateNormals == false) {
                pvVar12 = (void *)0x0;
                pvVar9 = (void *)0x0;
              }
              else {
                pvVar12 = pUVar11->mNorms;
                pvVar9 = pUVar11->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar16,pUVar11->mVerts,pUVar11->mUvs,pUVar11->mCols,pvVar12,pvVar9,
                         (void *)0x0);
              pvVar12 = extraout_r3_06;
            }
          }
        }
        pUVar17 = (UIPanel *)((int)&pUVar17->klass + 1);
        if ((int)item_00 <= (int)pUVar17) break;
        ppvVar18 = pUVar11->mWidgets;
      }
    }
    lVar45 = CONCAT44(pUVar16,pvStack_118);
    ppvVar18 = (void **)0x0;
    if (pUVar11->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar11->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar11,(UnityEngine_Material *)y,false,pvVar12);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        if (bVar5) {
          ppvVar18 = (void **)0x0;
          if (pUVar11->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar11->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          lVar45 = CONCAT44(pUVar16,pvStack_118);
          ppvVar18 = (void **)(uint)bVar5;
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
        item_00 = GetDrawCall(pUVar11,(UnityEngine_Material *)y,true,pvVar12);
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        bVar5 = false;
        ppvVar18 = (void **)0x0;
        if ((pUVar11->depthPass != false) &&
           (ppvVar18 = (void **)pUVar11->mClipping, ppvVar18 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar25 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar5,(void *)0x0);
        if (pUVar11->generateNormals == false) {
          pvVar9 = (void *)0x0;
          pvVar12 = (void *)0x0;
        }
        else {
          pvVar12 = pUVar11->mNorms;
          pvVar9 = pUVar11->mTans;
        }
        UIDrawCall::Set(item_00,pUVar11->mVerts,pvVar12,pvVar9,pUVar11->mUvs,pUVar11->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar45 = CONCAT44(pUVar16,pvStack_118);
      ppvVar18 = (void **)0x0;
      if (pUVar11->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar11->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar45 = CONCAT44(pUVar16,pvStack_118);
        ppvVar18 = (void **)0x0;
        pUVar25 = (UIWidget *)puVar2;
        if (pUVar11->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar11->mNorms,*(void **)puVar2);
          lVar45 = CONCAT44(pUVar16,pvStack_118);
          ppvVar18 = (void **)0x0;
          if (pUVar11->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar11->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar45 = CONCAT44(pUVar16,pvStack_118);
            ppvVar18 = (void **)0x0;
            if (pUVar11->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar11->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar45 = CONCAT44(pUVar16,pvStack_118);
              ppvVar18 = (void **)0x0;
              if (pUVar11->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar11->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar13 = (UnityEngine_Transform *)((ulonglong)lVar45 >> 0x20);
  pvStack_118 = (void *)lVar45;
  uVar6 = 0x57a4b;
  pUVar11 = (UIPanel *)func_0x00e899f0(ppvVar18);
  do {
    pvVar12 = (void *)uVar46;
    *(undefined4 *)(puVar36 + -4) = uVar6;
    *(UnityEngine_Transform ********)(puVar36 + -8) = pppppppUVar34;
    *(UnityEngine_Transform **)(puVar36 + -0xc) = pUVar13;
    *(UIDrawCall **)(puVar36 + -0x10) = item_00;
    *(UIWidget **)(puVar36 + -0x14) = pUVar25;
    *(undefined8 *)(puVar36 + -0x1c) = uVar46;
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
    pUVar11->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar11,method_01);
    UpdateTransforms(pUVar11,method_02);
    pUVar29 = (UICamera *)pUVar11->mLayer;
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
    if (pUVar7 != (UnityEngine_GameObject *)0x0) {
      pUVar19 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      pvVar9 = extraout_r1;
      if (pUVar29 == pUVar19) {
LAB_00057c7c:
        UpdateWidgets(pUVar11,pvVar9);
        pvVar9 = extraout_r1_04;
        pvVar32 = extraout_r2_07;
        if (pUVar11->mDepthChanged != false) {
          pUVar11->mDepthChanged = false;
          pUVar29 = pUVar11->mWidgets;
          pvVar12 = *(void **)PTR_DAT_0127cd08;
          pUVar13 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar13,(void *)0x0,pvVar12,*(void **)PTR_DAT_0127ca54);
          if (pUVar29 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar29,pUVar13,*(void **)PTR_DAT_0127c9f4);
          pvVar9 = extraout_r1_05;
          pvVar32 = extraout_r2_08;
        }
        pvVar20 = pUVar11->mChanged;
        if (pvVar20 != (void *)0x0) {
          pUVar29 = *(UICamera **)((int)pvVar20 + 0xc);
          if (0 < (int)pUVar29) {
            pUVar13 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar20 != (void *)0x0) {
                pUVar25 = *(UIWidget **)((int)pvVar20 + 8);
              }
              if (pvVar20 == (void *)0x0 || pUVar25 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar25->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar32 = extraout_r2_09;
              }
              Fill(pUVar11,(UnityEngine_Material *)(&pUVar25->mMat)[(int)pUVar13],pvVar32);
              pUVar13 = (UnityEngine_Transform *)((int)&pUVar13->klass + 1);
              pvVar9 = extraout_r1_06;
              if ((int)pUVar29 <= (int)pUVar13) break;
              pvVar20 = pUVar11->mChanged;
              pvVar32 = extraout_r2_10;
            }
          }
          UpdateDrawcalls(pUVar11,pvVar9);
          if (pUVar11->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar11->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar11->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0)
        ;
        if (pUVar7 != (UnityEngine_GameObject *)0x0) {
          iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
          pUVar11->mLayer = iVar8;
          pvVar32 = *(void **)PTR_DAT_0127c7fc;
          pvVar9 = extraout_r2_05;
          if (((*(byte *)((int)pvVar32 + 0xad) & 1) != 0) && (*(int *)((int)pvVar32 + 0x60) == 0)) {
            pvVar32 = (void *)func_0x00e97f1c();
            pvVar9 = extraout_r2_06;
          }
          pUVar29 = UICamera::FindCameraForLayer(pvVar32,iVar8,pvVar9);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar29,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar29 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar10 = UICamera::get_cachedCamera(pUVar29,method_03);
            pvVar9 = extraout_r1_00;
          }
          else {
            pUVar29 = (UICamera *)pUVar11->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar10 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar29,(void *)0x0);
            pvVar9 = extraout_r1_01;
          }
          if (pUVar11 != (UIPanel *)0x0) {
            pUVar11->mCam = pUVar10;
            pUVar29 = (UICamera *)get_cachedTransform(pUVar11,pvVar9);
            pUVar13 = (UnityEngine_Transform *)pUVar11->mLayer;
            pvVar32 = *(void **)PTR_DAT_0127c824;
            pvVar9 = extraout_r3_07;
            if (((*(byte *)((int)pvVar32 + 0xad) & 1) != 0) && (*(int *)((int)pvVar32 + 0x60) == 0))
            {
              pvVar32 = (void *)func_0x00e97f1c();
              pvVar9 = extraout_r3_08;
            }
            SetChildLayer(pvVar32,(UnityEngine_Transform *)pUVar29,(int)pUVar13,pvVar9);
            pvVar9 = get_drawCalls(pUVar11,method_04);
            if (pvVar9 != (void *)0x0) {
              pvVar12 = *(void **)((int)pvVar9 + 0xc);
              pvVar9 = extraout_r1_02;
              if (0 < (int)pvVar12) {
                pUVar13 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar9 = pUVar11->mDrawCalls;
                  if (pvVar9 != (void *)0x0) {
                    pUVar29 = *(UICamera **)((int)pvVar9 + 8);
                  }
                  if (pvVar9 == (void *)0x0 || pUVar29 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar29->debug + (int)pUVar13 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar7 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)
                                           (&pUVar29->debug + (int)pUVar13 * 4),(void *)0x0),
                     pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar7,pUVar11->mLayer,(void *)0x0);
                  pUVar13 = (UnityEngine_Transform *)((int)&pUVar13->klass + 1);
                  pvVar9 = extraout_r1_03;
                } while ((int)pUVar13 < (int)pvVar12);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar36 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar36 + -0x24) = puVar36 + -8;
    *(UnityEngine_Transform **)(puVar36 + -0x28) = pUVar13;
    *(UICamera **)(puVar36 + -0x2c) = pUVar29;
    *(UIWidget **)(puVar36 + -0x30) = pUVar25;
    *(UIPanel **)(puVar36 + -0x34) = pUVar17;
    *(UIPanel **)(puVar36 + -0x38) = pUVar11;
    *(void **)(puVar36 + -0x3c) = pvVar12;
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
    pUVar15 = pUVar11;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      pUVar13 = (UnityEngine_Transform *)0x0;
      do {
        iVar8 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar8 <= (int)pUVar13) {
          return;
        }
        pUVar26 = UnityEngine.Transform::GetChild(__this_01,(int)pUVar13,(void *)0x0);
        pUVar15 = (UIPanel *)puVar2;
        pUVar17 = (UIPanel *)puVar3;
        if (pUVar26 == (UnityEngine_Transform *)0x0) break;
        x_01 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar26,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar26,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar7,value,(void *)0x0);
          pvVar9 = *(void **)puVar3;
          pvVar12 = extraout_r3_09;
          if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
            pvVar9 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r3_10;
          }
          SetChildLayer(pvVar9,pUVar26,value,pvVar12);
        }
        pUVar13 = (UnityEngine_Transform *)((int)&pUVar13->klass + 1);
      } while( true );
    }
    pUVar11 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar36 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar36 + -0x44) = puVar36 + -0x24;
    *(UnityEngine_Transform **)(puVar36 + -0x48) = pUVar13;
    *(UnityEngine_Transform **)(puVar36 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)(puVar36 + -0x50) = pUVar26;
    *(UIPanel **)(puVar36 + -0x54) = pUVar15;
    *(int *)(puVar36 + -0x58) = value;
    iVar8 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar12 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar12 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar12;
      cRam0141c2fc = '\x01';
    }
    pvVar12 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar11,pvVar12);
    pUVar26 = __this_01;
    if (pvVar12 == (void *)0x0) {
LAB_00057ecc:
      pvVar9 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar36 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar36 + -0x60) = puVar36 + -0x44;
      *(UnityEngine_Transform **)(puVar36 + -100) = pUVar13;
      *(UnityEngine_Transform **)(puVar36 + -0x68) = pUVar26;
      *(int *)(puVar36 + -0x6c) = iVar8;
      *(void **)(puVar36 + -0x70) = pvVar12;
      *(UIPanel **)(puVar36 + -0x74) = pUVar11;
      puVar27 = (undefined8 *)((uint)(puVar36 + -0x8c) & 0xfffffff0);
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
      uVar43 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar40.y = extraout_s1;
      UVar40.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar40,x_02,y_00,puVar27 + -1);
      UVar41.y = extraout_s1_00;
      UVar41.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar41,x_03,y_01,puVar27 + -2);
      uVar42 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar44 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar43),
                               0x3f0000003f000000,2,0x20);
      UVar40 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar42
                              ,2,0x20);
      uVar46 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar44,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar40,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),puVar27 + -3);
      UVar40 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar42,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar46 = FloatVectorAdd(uVar44,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar40,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),puVar27 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar40 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar27 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar6 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar46 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar27 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar35 = (float)uVar46;
        fVar37 = (float)((ulonglong)uVar46 >> 0x20);
        fVar23 = UVar40.x;
        *(float *)(puVar27 + -3) = fVar23;
        *(float *)(puVar27 + -4) = fVar35;
        UVar41 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar27 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar6),2);
        uVar46 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar27 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar6),2,0x20);
        fVar31 = (float)uVar46;
        fVar39 = (float)((ulonglong)uVar46 >> 0x20);
        fVar28 = UVar41.x;
        *(float *)((int)puVar27 - 0x14) = fVar28;
        *(float *)((int)puVar27 - 0x1c) = fVar31;
        fVar33 = fVar35;
        fVar38 = fVar31;
      }
      else {
        fVar35 = *(float *)(puVar27 + -4);
        fVar31 = *(float *)((int)puVar27 - 0x1c);
        fVar23 = *(float *)(puVar27 + -3);
        fVar28 = *(float *)((int)puVar27 - 0x14);
        fVar33 = extraout_s0_01;
        fVar37 = extraout_s1_03;
        fVar38 = extraout_s2;
        fVar39 = extraout_s3_01;
        UVar40 = extraout_d2;
        UVar41 = extraout_d3;
      }
      uVar6 = *(undefined4 *)((int)puVar27 - 0xc);
      *(undefined4 *)(puVar27 + -10) = *(undefined4 *)(puVar27 + -2);
      *(undefined4 *)((int)puVar27 - 0x4c) = uVar6;
      *(float *)(puVar27 + -9) = fVar23;
      *(float *)((int)puVar27 - 0x44) = fVar28;
      *(float *)(puVar27 + -8) = fVar35;
      *(float *)((int)puVar27 - 0x3c) = fVar31;
      *(undefined4 *)(puVar27 + -7) = 0;
      minRect.y = fVar37;
      minRect.x = fVar33;
      maxRect.y = fVar39;
      maxRect.x = fVar38;
      UVar40 = NGUIMath::ConstrainRect(puVar27 + -5,minRect,maxRect,UVar40,UVar41,(void *)0x0);
      *(undefined4 *)(puVar27 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar9,UVar40,(void *)0x0);
      return;
    }
    pUVar13 = *(UnityEngine_Transform **)((int)pvVar12 + 0xc);
    if (0 < (int)pUVar13) {
      iVar8 = (int)pvVar12 + 0x10;
      pUVar26 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar12 + 0xc) <= pUVar26) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar25 = *(UIWidget **)(iVar8 + (int)pUVar26 * 4);
        if (pUVar25 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar25,(void *)0x0);
        pUVar26 = (UnityEngine_Transform *)((int)&pUVar26->klass + 1);
      } while ((int)pUVar26 < (int)pUVar13);
    }
    uVar46 = *(undefined8 *)(puVar36 + -0x58);
    pUVar25 = *(UIWidget **)(puVar36 + -0x50);
    item_00 = *(UIDrawCall **)(puVar36 + -0x4c);
    pUVar13 = *(UnityEngine_Transform **)(puVar36 + -0x48);
    pppppppUVar34 = *(UnityEngine_Transform ********)(puVar36 + -0x44);
    uVar6 = *(undefined4 *)(puVar36 + -0x40);
    puVar36 = puVar36 + -0x3c;
  } while( true );
}
