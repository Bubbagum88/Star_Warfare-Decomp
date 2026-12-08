// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextList___ctor (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::_ctor(UITextList *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  UITextList *pUVar4;
  System_Text_StringBuilder *pSVar5;
  UnityEngine_Transform *pUVar6;
  System_String *pSVar7;
  System_Text_StringBuilder *pSVar8;
  System_Text_StringBuilder *__this_02;
  int iVar9;
  int iVar10;
  UnityEngine_Component *__this_03;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  undefined1 extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  System_Text_StringBuilder *pSVar11;
  uint symbolStyle;
  UILabel *pUVar12;
  UIFont *__this_04;
  void *unaff_r6;
  System_String *pSVar13;
  System_String *unaff_r8;
  System_String *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar14;
  undefined8 extraout_var;
  undefined1 auVar15 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar16;
  undefined1 auVar17 [12];
  float fVar18;
  undefined8 unaff_d8;
  UnityEngine_Transform aUStackY_978 [128];
  float in_stack_fffffe88;
  undefined4 in_stack_fffffe8c;
  void *in_stack_fffffe90;
  void *apvStack_16c [3];
  UnityEngine_Bounds UStack_160;
  UnityEngine_Transform UStack_148;
  float fStack_138;
  UnityEngine_Bounds UStack_130;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined8 uStack_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  System_String *pSStack_dc;
  uint uStack_d8;
  UIFont *pUStack_d4;
  void *pvStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_b8 [16];
  undefined4 *puStack_a8;
  undefined8 uStack_a4;
  System_String *pSStack_9c;
  System_String *pSStack_98;
  System_Text_StringBuilder *pSStack_94;
  System_Text_StringBuilder *pSStack_90;
  System_Text_StringBuilder *pSStack_8c;
  void *pvStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  System_Text_StringBuilder *pSStack_78;
  void *pvStack_74;
  undefined4 *puStack_70;
  System_String *pSStack_6c;
  System_String *pSStack_68;
  int iStack_64;
  UnityEngine_Transform UStack_60;
  undefined4 *puStack_50;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  UITextList *pUStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c364 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar2;
    uVar2 = func_0x00e8e7f8(0xbf);
    *(undefined4 *)PTR_DAT_0127cbd0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000104);
    *(undefined4 *)PTR_DAT_0127cba4 = uVar2;
    cRam0141c364 = '\x01';
  }
  __this->maxEntries = 0x32;
  __this->supportScrollWheel = true;
  uVar2 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,1);
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar3 + 0x10) = 10;
    __this->mSeparator = pvVar3;
    pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd0);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127cba4);
    __this->mParagraphs = pvVar3;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(__this);
    return;
  }
  pUVar4 = (UITextList *)func_0x00e899f0();
  iStack_14 = 0x5d5e9;
  pUStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (pUVar4->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    UpdateVisibleText(pUVar4,method_00);
    return;
  }
  pSVar5 = (System_Text_StringBuilder *)func_0x00e899f0();
  auVar15._4_8_ = extraout_var;
  auVar15._0_4_ = extraout_s0;
  uStack_28 = 0x5d613;
  pSVar11 = (System_Text_StringBuilder *)0x141c370;
  pSStack_78 = pSVar5;
  ppiStack_2c = &piStack_18;
  if (cRam0141c370 == '\0') {
    uVar2 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    auVar15._4_8_ = extraout_var_00;
    auVar15._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141c370 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pSVar5->_maxCapacity,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this_02 = (System_Text_StringBuilder *)0x0;
  if (pSVar5->_maxCapacity != 0) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(pSVar5->_maxCapacity + 0x70),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    fVar18 = auVar15._0_4_;
    if (!bVar1) {
      return;
    }
    pvVar3 = pSVar5[1].monitor;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar3);
    if ((float)pvVar3 <= 0.0) {
      pSVar7 = (System_String *)&UNK_000186a0;
    }
    else {
      if (((UIWidget *)pSVar5->_maxCapacity == (UIWidget *)0x0) ||
         (pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pSVar5->_maxCapacity,(void *)0x0),
         pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_0005d868;
      UVar16 = UnityEngine.Transform::get_localScale(&UStack_60,pUVar6);
      auVar17._4_8_ = UVar16._4_8_;
      auVar17._0_4_ = (float)pvVar3 / (float)UStack_60.monitor;
      pSVar7 = (System_String *)
               UnityEngine.Mathf::FloorToInt((void *)0x0,auVar17._0_4_,(void *)auVar17._0_4_);
      fVar18 = auVar17._0_4_;
    }
    pSStack_68 = pSVar7;
    pSVar8 = (System_Text_StringBuilder *)
             UnityEngine.Mathf::RoundToInt((void *)0x0,fVar18,pSVar5[2].klass);
    if (pSVar5[2]._length < (int)((int)&pSVar7->klass + (int)&pSVar8->klass)) {
      pSVar8 = (System_Text_StringBuilder *)
               UnityEngine.Mathf::Max((void *)0x0,0,pSVar5[2]._length - (int)pSVar7,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(pSVar8,pSVar8),0,0,0,0x20);
      pSVar5[2].klass = (void *)uVar14;
    }
    if (pSVar5->_cached_str == (void *)0x1) {
      pSVar8 = (System_Text_StringBuilder *)
               UnityEngine.Mathf::Max
                         ((void *)0x0,0,
                          pSVar5[2]._length - (int)((int)&pSVar7->klass + (int)&pSVar8->klass),
                          (void *)0x0);
    }
    __this_02 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
    System.Text.StringBuilder::_ctor(__this_02,(void *)0x0);
    pSVar11 = pSVar8;
    if (pSVar5[1]._maxCapacity != 0) {
      func_0x00e97d5c(&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,0x14);
      iStack_7c = (*(code *)*puStack_50)(UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
      if (0 < iStack_7c) {
        unaff_r6 = (void *)0x0;
        iStack_64 = 0;
        puStack_70 = (undefined4 *)PTR_DAT_0127c910;
        do {
          pSVar11 = pSVar8;
          if (pSVar5[1]._maxCapacity == 0) goto LAB_0005d868;
          func_0x00e97d5c(&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
          pSVar7 = (System_String *)
                   (*(code *)*puStack_50)(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          if ((pSVar7 == (System_String *)0x0) || (*(int *)&pSVar7->start_char == 0))
          goto LAB_0005d868;
          unaff_r8 = *(System_String **)(*(int *)&pSVar7->start_char + 0xc);
          pvStack_74 = unaff_r6;
          pSStack_6c = unaff_r8;
          if (0 < (int)unaff_r8) {
            pSVar11 = (System_Text_StringBuilder *)0x0;
            do {
              unaff_r6 = *(void **)&pSVar7->start_char;
              if (unaff_r6 == (void *)0x0) goto LAB_0005d868;
              pSVar13 = unaff_r10;
              if (*(System_Text_StringBuilder **)((int)unaff_r6 + 0xc) <= pSVar11) {
                func_0x00e89b48();
                func_0x00e89944();
                pSVar13 = pSVar7;
                pSVar5 = __this_02;
              }
              unaff_r10 = pSStack_68;
              if ((int)pSVar8 < 1) {
                unaff_r8 = pSVar7;
                pSVar5 = pSVar8;
                if (__this_02 == (System_Text_StringBuilder *)0x0) goto LAB_0005d868;
                pSVar13 = *(System_String **)((int)unaff_r6 + (int)pSVar11 * 4 + 0x10);
                iVar9 = System.Text.StringBuilder::get_Length(__this_02,(void *)0x0);
                if (0 < iVar9) {
                  System.Text.StringBuilder::Append
                            (__this_02,(System_String *)*puStack_70,(void *)0x0);
                }
                System.Text.StringBuilder::Append(__this_02,pSVar13,(void *)0x0);
                iStack_64 = iStack_64 + 1;
                unaff_r8 = pSStack_6c;
                if ((int)unaff_r10 <= iStack_64) break;
              }
              else {
                pSVar8 = (System_Text_StringBuilder *)((int)&pSVar8[-1]._maxCapacity + 3);
                unaff_r10 = pSVar13;
              }
              pSVar11 = (System_Text_StringBuilder *)((int)&pSVar11->klass + 1);
            } while ((int)pSVar11 < (int)unaff_r8);
          }
          bVar1 = SBORROW4(iStack_64,(int)pSStack_68);
          iVar9 = iStack_64 - (int)pSStack_68;
          unaff_r6 = pvStack_74;
          if (iStack_64 < (int)pSStack_68) {
            unaff_r6 = (void *)((int)pvStack_74 + 1);
            bVar1 = SBORROW4((int)unaff_r6,iStack_7c);
            iVar9 = (int)unaff_r6 - iStack_7c;
          }
          pSVar11 = pSVar8;
          pSVar5 = pSStack_78;
        } while (iVar9 < 0 != bVar1);
      }
      if (__this_02 != (System_Text_StringBuilder *)0x0) {
        pUVar12 = (UILabel *)pSVar5->_maxCapacity;
        pSVar7 = System.Text.StringBuilder::ToString(__this_02,(void *)0x0);
        __this_02 = (System_Text_StringBuilder *)0x0;
        if (pUVar12 != (UILabel *)0x0) {
          UILabel::set_text(pUVar12,pSVar7,method_01);
          return;
        }
      }
    }
  }
LAB_0005d868:
  uVar14 = func_0x00e899f0();
  __this_04 = (UIFont *)((ulonglong)uVar14 >> 0x20);
  pUVar4 = (UITextList *)uVar14;
  uStack_80 = 0x5d86d;
  symbolStyle = 0x141c368;
  uStack_a4 = unaff_d8;
  pSStack_9c = unaff_r8;
  pSStack_98 = unaff_r10;
  pSStack_94 = pSVar5;
  pSStack_90 = pSVar11;
  pSStack_8c = __this_02;
  pvStack_88 = unaff_r6;
  pppiStack_84 = &ppiStack_2c;
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (pUVar4->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(auStack_b8 + 0xc,0x14);
    iVar9 = (*(code *)*puStack_a8)(auStack_b8._12_4_);
    if (iVar9 < pUVar4->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar3 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(UIFont **)((int)unaff_r6 + 8) = __this_04;
        pvVar3 = pUVar4->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar3 != (void *)0x0) {
        func_0x00e97d5c(auStack_b8 + 0xc,0x16);
        (*(code *)*puStack_a8)(auStack_b8._12_4_,unaff_r6);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4->textLabel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar3 = extraout_r1_00;
        if (!bVar1) {
LAB_0005da36:
          UpdateVisibleText(pUVar4,pvVar3);
          return;
        }
        if (pUVar4->textLabel != (UILabel *)0x0) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar4->textLabel->mFont,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar3 = extraout_r1_01;
          if (!bVar1) goto LAB_0005da36;
          pUVar12 = pUVar4->textLabel;
          if (pUVar12 != (UILabel *)0x0) {
            fVar18 = pUVar4->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            __this_04 = pUVar12->mFont;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar12,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_b8,pUVar6);
              pUVar12 = pUVar4->textLabel;
              if (pUVar12 != (UILabel *)0x0 && __this_04 != (UIFont *)0x0) {
                fVar18 = fVar18 / (float)auStack_b8._4_4_;
                symbolStyle = (uint)pUVar12->mEncoding;
                pSVar7 = UIFont::WrapText(__this_04,unaff_r10,fVar18,(int)fVar18,
                                          SUB41(pUVar12->mMaxLineCount,0),symbolStyle,
                                          (void *)pUVar12->mSymbols);
                if (pSVar7 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar3 = System.String::Split(pSVar7,pUVar4->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar3;
                  pUVar4->mTotalLines = 0;
                  if (pUVar4->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(auStack_b8 + 0xc,0x14);
                    uVar14 = (*(code *)*puStack_a8)(auStack_b8._12_4_);
                    pvVar3 = (void *)((ulonglong)uVar14 >> 0x20);
                    __this_04 = (UIFont *)uVar14;
                    if (0 < (int)__this_04) {
                      symbolStyle = pUVar4->mTotalLines;
                      unaff_r10 = (System_String *)(auStack_b8 + 0xc);
                      unaff_r6 = (void *)0x0;
                      do {
                        if (pUVar4->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar14 = (*(code *)*puStack_a8)(auStack_b8._12_4_,unaff_r6);
                        pvVar3 = (void *)((ulonglong)uVar14 >> 0x20);
                        iVar10 = (int)uVar14;
                        iVar9 = 0;
                        if (iVar10 != 0) {
                          iVar9 = *(int *)(iVar10 + 0xc);
                        }
                        if (iVar10 == 0 || iVar9 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar9 + 0xc);
                        pUVar4->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)__this_04);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (pUVar4->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(auStack_b8 + 0xc,0x1f);
      unaff_r6 = (void *)(*(code *)*puStack_a8)(auStack_b8._12_4_,0);
      if (pUVar4->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(auStack_b8 + 0xc,0x1e);
        (*(code *)*puStack_a8)(auStack_b8._12_4_,0);
        pvVar3 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_c8 = 0x5da53;
  uStack_e0 = 1;
  uStack_e8 = unaff_d8;
  pSStack_dc = unaff_r10;
  uStack_d8 = symbolStyle;
  pUStack_d4 = __this_04;
  pvStack_d0 = unaff_r6;
  ppppiStack_cc = &pppiStack_84;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_110 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_10c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_100 = 0.0;
  fStack_118 = 0.0;
  uStack_f0._0_4_ = 0.0;
  uStack_f0._4_4_ = 0.0;
  uStack_108._0_4_ = 0.0;
  uStack_108._4_4_ = 0.0;
  fStack_fc = fStack_114;
  fStack_f8 = fStack_110;
  fStack_f4 = fStack_10c;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_03[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_03,*(void **)PTR_DAT_0127ca68);
    __this_03[1].monitor = x;
  }
  else {
    x = __this_03[1].monitor;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar3 = __this_03[1].monitor;
    if (pvVar3 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar3 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar3 + 0x78) = 0;
      *(undefined1 *)((int)pvVar3 + 0x38) = 1;
      *(undefined1 *)((int)pvVar3 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_03,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_130,x_00,(void *)0x0);
      fStack_100 = UStack_130.m_Center.x;
      fStack_fc = UStack_130.m_Center.y;
      fStack_f8 = UStack_130.m_Center.z;
      fStack_f4 = UStack_130.m_Extents.x;
      uStack_f0._0_4_ = UStack_130.m_Extents.y;
      uStack_f0._4_4_ = UStack_130.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_fffffe8c;
      __this_00.m_Extents.y = in_stack_fffffe88;
      __this_00.m_Center.y = (float)&fStack_100;
      __this_00.m_Center.x = (float)&UStack_148.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_fffffe90);
      pUVar6 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_148,pUVar6);
      __this_03[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_138 / (float)UStack_148.monitor);
    }
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_160,x_00,(void *)0x0);
        fStack_118 = UStack_160.m_Center.x;
        fStack_114 = UStack_160.m_Center.y;
        fStack_110 = UStack_160.m_Center.z;
        fStack_10c = UStack_160.m_Extents.x;
        uStack_108._0_4_ = UStack_160.m_Extents.y;
        uStack_108._4_4_ = UStack_160.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_fffffe8c;
        __this_01.m_Extents.y = in_stack_fffffe88;
        __this_01.m_Center.y = (float)&fStack_118;
        __this_01.m_Center.x = (float)apvStack_16c;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_fffffe90);
        pUVar6 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_978 + 0x80,pUVar6);
          __this_03[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_16c[0] / in_stack_fffffe88);
          return;
        }
      }
LAB_0005dbe2:
      iVar9 = func_0x00e899f0();
      *(undefined1 *)(iVar9 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Clear (UITextList_o* __this, const MethodInfo* method);
// RVA 0x595e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Clear(UITextList *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  System_Text_StringBuilder *pSVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  System_String *pSVar5;
  System_Text_StringBuilder *pSVar6;
  UITextList *__this_02;
  int iVar7;
  int iVar8;
  UnityEngine_Component *__this_03;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  undefined1 extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  System_Text_StringBuilder *pSVar9;
  uint symbolStyle;
  System_Text_StringBuilder *unaff_r5;
  UILabel *pUVar10;
  UIFont *__this_04;
  void *unaff_r6;
  System_String *pSVar11;
  System_String *unaff_r8;
  System_String *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar14;
  undefined1 auVar15 [12];
  void *pvVar16;
  float fVar17;
  undefined8 unaff_d8;
  UnityEngine_Transform aUStackY_968 [128];
  float in_stack_fffffe98;
  undefined4 in_stack_fffffe9c;
  void *in_stack_fffffea0;
  void *apvStack_15c [3];
  UnityEngine_Bounds UStack_150;
  UnityEngine_Transform UStack_138;
  float fStack_128;
  UnityEngine_Bounds UStack_120;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  System_String *pSStack_cc;
  uint uStack_c8;
  UIFont *pUStack_c4;
  void *pvStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_a8 [16];
  undefined4 *puStack_98;
  undefined8 uStack_94;
  System_String *pSStack_8c;
  System_String *pSStack_88;
  System_Text_StringBuilder *pSStack_84;
  System_Text_StringBuilder *pSStack_80;
  System_Text_StringBuilder *pSStack_7c;
  void *pvStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  System_Text_StringBuilder *pSStack_68;
  void *pvStack_64;
  undefined4 *puStack_60;
  System_String *pSStack_5c;
  System_String *pSStack_58;
  int iStack_54;
  UnityEngine_Transform UStack_50;
  undefined4 *puStack_40;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    UpdateVisibleText(__this,method_00);
    return;
  }
  pSVar2 = (System_Text_StringBuilder *)func_0x00e899f0();
  auVar13._4_8_ = extraout_var;
  auVar13._0_4_ = extraout_s0;
  uStack_18 = 0x5d613;
  pSVar9 = (System_Text_StringBuilder *)0x141c370;
  pSStack_68 = pSVar2;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c370 == '\0') {
    uVar3 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    auVar13._4_8_ = extraout_var_00;
    auVar13._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141c370 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pSVar2->_maxCapacity,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (pSVar2->_maxCapacity != 0) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(pSVar2->_maxCapacity + 0x70),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    fVar17 = auVar13._0_4_;
    if (!bVar1) {
      return;
    }
    pvVar16 = pSVar2[1].monitor;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar16);
    if ((float)pvVar16 <= 0.0) {
      pSVar5 = (System_String *)&UNK_000186a0;
    }
    else {
      if (((UIWidget *)pSVar2->_maxCapacity == (UIWidget *)0x0) ||
         (pUVar4 = UIWidget::get_cachedTransform((UIWidget *)pSVar2->_maxCapacity,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_0005d868;
      UVar14 = UnityEngine.Transform::get_localScale(&UStack_50,pUVar4);
      auVar15._4_8_ = UVar14._4_8_;
      auVar15._0_4_ = (float)pvVar16 / (float)UStack_50.monitor;
      pSVar5 = (System_String *)
               UnityEngine.Mathf::FloorToInt((void *)0x0,auVar15._0_4_,(void *)auVar15._0_4_);
      fVar17 = auVar15._0_4_;
    }
    pSStack_58 = pSVar5;
    pSVar6 = (System_Text_StringBuilder *)
             UnityEngine.Mathf::RoundToInt((void *)0x0,fVar17,pSVar2[2].klass);
    if (pSVar2[2]._length < (int)((int)&pSVar5->klass + (int)&pSVar6->klass)) {
      pSVar6 = (System_Text_StringBuilder *)
               UnityEngine.Mathf::Max((void *)0x0,0,pSVar2[2]._length - (int)pSVar5,(void *)0x0);
      uVar12 = FixedToFP(CONCAT44(pSVar6,pSVar6),0,0,0,0x20);
      pSVar2[2].klass = (void *)uVar12;
    }
    if (pSVar2->_cached_str == (void *)0x1) {
      pSVar6 = (System_Text_StringBuilder *)
               UnityEngine.Mathf::Max
                         ((void *)0x0,0,
                          pSVar2[2]._length - (int)((int)&pSVar5->klass + (int)&pSVar6->klass),
                          (void *)0x0);
    }
    unaff_r5 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
    System.Text.StringBuilder::_ctor(unaff_r5,(void *)0x0);
    pSVar9 = pSVar6;
    if (pSVar2[1]._maxCapacity != 0) {
      func_0x00e97d5c(&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,0x14);
      iStack_6c = (*(code *)*puStack_40)(UStack_50.m_UnityRuntimeReferenceData.cachedPtr);
      if (0 < iStack_6c) {
        unaff_r6 = (void *)0x0;
        iStack_54 = 0;
        puStack_60 = (undefined4 *)PTR_DAT_0127c910;
        do {
          pSVar9 = pSVar6;
          if (pSVar2[1]._maxCapacity == 0) goto LAB_0005d868;
          func_0x00e97d5c(&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
          pSVar5 = (System_String *)
                   (*(code *)*puStack_40)(UStack_50.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          if ((pSVar5 == (System_String *)0x0) || (*(int *)&pSVar5->start_char == 0))
          goto LAB_0005d868;
          unaff_r8 = *(System_String **)(*(int *)&pSVar5->start_char + 0xc);
          pvStack_64 = unaff_r6;
          pSStack_5c = unaff_r8;
          if (0 < (int)unaff_r8) {
            pSVar9 = (System_Text_StringBuilder *)0x0;
            do {
              unaff_r6 = *(void **)&pSVar5->start_char;
              if (unaff_r6 == (void *)0x0) goto LAB_0005d868;
              pSVar11 = unaff_r10;
              if (*(System_Text_StringBuilder **)((int)unaff_r6 + 0xc) <= pSVar9) {
                func_0x00e89b48();
                func_0x00e89944();
                pSVar11 = pSVar5;
                pSVar2 = unaff_r5;
              }
              unaff_r10 = pSStack_58;
              if ((int)pSVar6 < 1) {
                unaff_r8 = pSVar5;
                pSVar2 = pSVar6;
                if (unaff_r5 == (System_Text_StringBuilder *)0x0) goto LAB_0005d868;
                pSVar11 = *(System_String **)((int)unaff_r6 + (int)pSVar9 * 4 + 0x10);
                iVar7 = System.Text.StringBuilder::get_Length(unaff_r5,(void *)0x0);
                if (0 < iVar7) {
                  System.Text.StringBuilder::Append
                            (unaff_r5,(System_String *)*puStack_60,(void *)0x0);
                }
                System.Text.StringBuilder::Append(unaff_r5,pSVar11,(void *)0x0);
                iStack_54 = iStack_54 + 1;
                unaff_r8 = pSStack_5c;
                if ((int)unaff_r10 <= iStack_54) break;
              }
              else {
                pSVar6 = (System_Text_StringBuilder *)((int)&pSVar6[-1]._maxCapacity + 3);
                unaff_r10 = pSVar11;
              }
              pSVar9 = (System_Text_StringBuilder *)((int)&pSVar9->klass + 1);
            } while ((int)pSVar9 < (int)unaff_r8);
          }
          bVar1 = SBORROW4(iStack_54,(int)pSStack_58);
          iVar7 = iStack_54 - (int)pSStack_58;
          unaff_r6 = pvStack_64;
          if (iStack_54 < (int)pSStack_58) {
            unaff_r6 = (void *)((int)pvStack_64 + 1);
            bVar1 = SBORROW4((int)unaff_r6,iStack_6c);
            iVar7 = (int)unaff_r6 - iStack_6c;
          }
          pSVar9 = pSVar6;
          pSVar2 = pSStack_68;
        } while (iVar7 < 0 != bVar1);
      }
      if (unaff_r5 != (System_Text_StringBuilder *)0x0) {
        pUVar10 = (UILabel *)pSVar2->_maxCapacity;
        pSVar5 = System.Text.StringBuilder::ToString(unaff_r5,(void *)0x0);
        unaff_r5 = (System_Text_StringBuilder *)0x0;
        if (pUVar10 != (UILabel *)0x0) {
          UILabel::set_text(pUVar10,pSVar5,method_01);
          return;
        }
      }
    }
  }
LAB_0005d868:
  uVar12 = func_0x00e899f0();
  __this_04 = (UIFont *)((ulonglong)uVar12 >> 0x20);
  __this_02 = (UITextList *)uVar12;
  uStack_70 = 0x5d86d;
  symbolStyle = 0x141c368;
  uStack_94 = unaff_d8;
  pSStack_8c = unaff_r8;
  pSStack_88 = unaff_r10;
  pSStack_84 = pSVar2;
  pSStack_80 = pSVar9;
  pSStack_7c = unaff_r5;
  pvStack_78 = unaff_r6;
  ppiStack_74 = &piStack_1c;
  if (cRam0141c368 == '\0') {
    uVar3 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar3;
    cRam0141c368 = '\x01';
  }
  if (__this_02->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(auStack_a8 + 0xc,0x14);
    iVar7 = (*(code *)*puStack_98)(auStack_a8._12_4_);
    if (iVar7 < __this_02->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar16 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(UIFont **)((int)unaff_r6 + 8) = __this_04;
        pvVar16 = __this_02->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar16 != (void *)0x0) {
        func_0x00e97d5c(auStack_a8 + 0xc,0x16);
        (*(code *)*puStack_98)(auStack_a8._12_4_,unaff_r6);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_02->textLabel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar16 = extraout_r1_00;
        if (!bVar1) {
LAB_0005da36:
          UpdateVisibleText(__this_02,pvVar16);
          return;
        }
        if (__this_02->textLabel != (UILabel *)0x0) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02->textLabel->mFont,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar16 = extraout_r1_01;
          if (!bVar1) goto LAB_0005da36;
          pUVar10 = __this_02->textLabel;
          if (pUVar10 != (UILabel *)0x0) {
            fVar17 = __this_02->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar17);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            __this_04 = pUVar10->mFont;
            pUVar4 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar10,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_a8,pUVar4);
              pUVar10 = __this_02->textLabel;
              if (pUVar10 != (UILabel *)0x0 && __this_04 != (UIFont *)0x0) {
                fVar17 = fVar17 / (float)auStack_a8._4_4_;
                symbolStyle = (uint)pUVar10->mEncoding;
                pSVar5 = UIFont::WrapText(__this_04,unaff_r10,fVar17,(int)fVar17,
                                          SUB41(pUVar10->mMaxLineCount,0),symbolStyle,
                                          (void *)pUVar10->mSymbols);
                if (pSVar5 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar16 = System.String::Split(pSVar5,__this_02->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar16;
                  __this_02->mTotalLines = 0;
                  if (__this_02->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(auStack_a8 + 0xc,0x14);
                    uVar12 = (*(code *)*puStack_98)(auStack_a8._12_4_);
                    pvVar16 = (void *)((ulonglong)uVar12 >> 0x20);
                    __this_04 = (UIFont *)uVar12;
                    if (0 < (int)__this_04) {
                      symbolStyle = __this_02->mTotalLines;
                      unaff_r10 = (System_String *)(auStack_a8 + 0xc);
                      unaff_r6 = (void *)0x0;
                      do {
                        if (__this_02->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar12 = (*(code *)*puStack_98)(auStack_a8._12_4_,unaff_r6);
                        pvVar16 = (void *)((ulonglong)uVar12 >> 0x20);
                        iVar8 = (int)uVar12;
                        iVar7 = 0;
                        if (iVar8 != 0) {
                          iVar7 = *(int *)(iVar8 + 0xc);
                        }
                        if (iVar8 == 0 || iVar7 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar7 + 0xc);
                        __this_02->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)__this_04);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (__this_02->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(auStack_a8 + 0xc,0x1f);
      unaff_r6 = (void *)(*(code *)*puStack_98)(auStack_a8._12_4_,0);
      if (__this_02->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(auStack_a8 + 0xc,0x1e);
        (*(code *)*puStack_98)(auStack_a8._12_4_,0);
        pvVar16 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_b8 = 0x5da53;
  uStack_d0 = 1;
  uStack_d8 = unaff_d8;
  pSStack_cc = unaff_r10;
  uStack_c8 = symbolStyle;
  pUStack_c4 = __this_04;
  pvStack_c0 = unaff_r6;
  pppiStack_bc = &ppiStack_74;
  if (cRam0141c36c == '\0') {
    uVar3 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar3;
    cRam0141c36c = '\x01';
  }
  fStack_104 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_100 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_f0 = 0.0;
  fStack_108 = 0.0;
  uStack_e0._0_4_ = 0.0;
  uStack_e0._4_4_ = 0.0;
  uStack_f8._0_4_ = 0.0;
  uStack_f8._4_4_ = 0.0;
  fStack_ec = fStack_104;
  fStack_e8 = fStack_100;
  fStack_e4 = fStack_fc;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_03[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_03,*(void **)PTR_DAT_0127ca68);
    __this_03[1].monitor = x;
  }
  else {
    x = __this_03[1].monitor;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar16 = __this_03[1].monitor;
    if (pvVar16 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar16 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar16 + 0x78) = 0;
      *(undefined1 *)((int)pvVar16 + 0x38) = 1;
      *(undefined1 *)((int)pvVar16 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_03,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_120,x_00,(void *)0x0);
      fStack_f0 = UStack_120.m_Center.x;
      fStack_ec = UStack_120.m_Center.y;
      fStack_e8 = UStack_120.m_Center.z;
      fStack_e4 = UStack_120.m_Extents.x;
      uStack_e0._0_4_ = UStack_120.m_Extents.y;
      uStack_e0._4_4_ = UStack_120.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_fffffe9c;
      __this_00.m_Extents.y = in_stack_fffffe98;
      __this_00.m_Center.y = (float)&fStack_f0;
      __this_00.m_Center.x = (float)&UStack_138.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_fffffea0);
      pUVar4 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_138,pUVar4);
      __this_03[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_128 / (float)UStack_138.monitor);
    }
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_150,x_00,(void *)0x0);
        fStack_108 = UStack_150.m_Center.x;
        fStack_104 = UStack_150.m_Center.y;
        fStack_100 = UStack_150.m_Center.z;
        fStack_fc = UStack_150.m_Extents.x;
        uStack_f8._0_4_ = UStack_150.m_Extents.y;
        uStack_f8._4_4_ = UStack_150.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_fffffe9c;
        __this_01.m_Extents.y = in_stack_fffffe98;
        __this_01.m_Center.y = (float)&fStack_108;
        __this_01.m_Center.x = (float)apvStack_15c;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_fffffea0);
        pUVar4 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_968 + 0x80,pUVar4);
          __this_03[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_15c[0] / in_stack_fffffe98);
          return;
        }
      }
LAB_0005dbe2:
      iVar7 = func_0x00e899f0();
      *(undefined1 *)(iVar7 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__UpdateVisibleText (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::UpdateVisibleText(UITextList *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  System_String *pSVar4;
  UITextList *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Component *__this_02;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  uint extraout_r3;
  uint extraout_r3_00;
  UITextList *pUVar9;
  uint symbolStyle;
  UITextList *unaff_r5;
  UILabel *pUVar10;
  UIFont *__this_03;
  void *unaff_r6;
  System_String *pSVar11;
  System_String *unaff_r8;
  System_String *unaff_r10;
  undefined4 extraout_s0;
  undefined8 uVar12;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar13;
  undefined1 auVar14 [12];
  float fVar15;
  float fVar16;
  undefined8 unaff_d8;
  UnityEngine_Transform aUStackY_954 [128];
  float in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  void *in_stack_fffffeb4;
  void *apvStack_148 [3];
  UnityEngine_Bounds UStack_13c;
  UnityEngine_Transform UStack_124;
  float fStack_114;
  UnityEngine_Bounds UStack_10c;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined8 uStack_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  System_String *pSStack_b8;
  uint uStack_b4;
  UIFont *pUStack_b0;
  void *pvStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_94 [16];
  undefined4 *puStack_84;
  undefined8 uStack_80;
  System_String *pSStack_78;
  System_String *pSStack_74;
  UITextList *pUStack_70;
  UITextList *pUStack_6c;
  UITextList *pUStack_68;
  void *pvStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  UITextList *pUStack_54;
  void *pvStack_50;
  undefined4 *puStack_4c;
  System_String *pSStack_48;
  System_String *pSStack_44;
  int iStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  pUVar9 = (UITextList *)0x141c370;
  pUStack_54 = __this;
  if (cRam0141c370 == '\0') {
    uVar2 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    in_q0._4_8_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141c370 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->textLabel != (UILabel *)0x0) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel->mFont,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    fVar16 = in_q0._0_4_;
    if (!bVar1) {
      return;
    }
    fVar15 = __this->maxHeight;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar15);
    if (fVar15 <= 0.0) {
      pSVar4 = (System_String *)&UNK_000186a0;
    }
    else {
      if ((__this->textLabel == (UILabel *)0x0) ||
         (pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this->textLabel,(void *)0x0),
         pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_0005d868;
      UVar13 = UnityEngine.Transform::get_localScale(&UStack_3c,pUVar3);
      auVar14._4_8_ = UVar13._4_8_;
      auVar14._0_4_ = fVar15 / (float)UStack_3c.monitor;
      pSVar4 = (System_String *)
               UnityEngine.Mathf::FloorToInt((void *)0x0,auVar14._0_4_,(void *)auVar14._0_4_);
      fVar16 = auVar14._0_4_;
    }
    pSStack_44 = pSVar4;
    pUVar5 = (UITextList *)UnityEngine.Mathf::RoundToInt((void *)0x0,fVar16,(void *)__this->mScroll)
    ;
    if (__this->mTotalLines < (int)((int)&pSVar4->klass + (int)&pUVar5->klass)) {
      pUVar5 = (UITextList *)
               UnityEngine.Mathf::Max((void *)0x0,0,__this->mTotalLines - (int)pSVar4,(void *)0x0);
      uVar12 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
      __this->mScroll = (float)uVar12;
    }
    if (__this->style == 1) {
      pUVar5 = (UITextList *)
               UnityEngine.Mathf::Max
                         ((void *)0x0,0,
                          __this->mTotalLines - (int)((int)&pSVar4->klass + (int)&pUVar5->klass),
                          (void *)0x0);
    }
    unaff_r5 = (UITextList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
    System.Text.StringBuilder::_ctor((System_Text_StringBuilder *)unaff_r5,(void *)0x0);
    pUVar9 = pUVar5;
    if (__this->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
      iStack_58 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (0 < iStack_58) {
        unaff_r6 = (void *)0x0;
        iStack_40 = 0;
        puStack_4c = (undefined4 *)PTR_DAT_0127c910;
        do {
          pUVar9 = pUVar5;
          if (__this->mParagraphs == (void *)0x0) goto LAB_0005d868;
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
          pSVar4 = (System_String *)
                   (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          if ((pSVar4 == (System_String *)0x0) || (*(int *)&pSVar4->start_char == 0))
          goto LAB_0005d868;
          unaff_r8 = *(System_String **)(*(int *)&pSVar4->start_char + 0xc);
          pvStack_50 = unaff_r6;
          pSStack_48 = unaff_r8;
          if (0 < (int)unaff_r8) {
            pUVar9 = (UITextList *)0x0;
            do {
              unaff_r6 = *(void **)&pSVar4->start_char;
              if (unaff_r6 == (void *)0x0) goto LAB_0005d868;
              pSVar11 = unaff_r10;
              if (*(UITextList **)((int)unaff_r6 + 0xc) <= pUVar9) {
                func_0x00e89b48();
                func_0x00e89944();
                pSVar11 = pSVar4;
                __this = unaff_r5;
              }
              unaff_r10 = pSStack_44;
              if ((int)pUVar5 < 1) {
                unaff_r8 = pSVar4;
                __this = pUVar5;
                if (unaff_r5 == (UITextList *)0x0) goto LAB_0005d868;
                pSVar11 = *(System_String **)((int)unaff_r6 + (int)pUVar9 * 4 + 0x10);
                iVar6 = System.Text.StringBuilder::get_Length
                                  ((System_Text_StringBuilder *)unaff_r5,(void *)0x0);
                if (0 < iVar6) {
                  System.Text.StringBuilder::Append
                            ((System_Text_StringBuilder *)unaff_r5,(System_String *)*puStack_4c,
                             (void *)0x0);
                }
                System.Text.StringBuilder::Append
                          ((System_Text_StringBuilder *)unaff_r5,pSVar11,(void *)0x0);
                iStack_40 = iStack_40 + 1;
                unaff_r8 = pSStack_48;
                if ((int)unaff_r10 <= iStack_40) break;
              }
              else {
                pUVar5 = (UITextList *)((int)&pUVar5[-1].mTotalLines + 3);
                unaff_r10 = pSVar11;
              }
              pUVar9 = (UITextList *)((int)&pUVar9->klass + 1);
            } while ((int)pUVar9 < (int)unaff_r8);
          }
          bVar1 = SBORROW4(iStack_40,(int)pSStack_44);
          iVar6 = iStack_40 - (int)pSStack_44;
          unaff_r6 = pvStack_50;
          if (iStack_40 < (int)pSStack_44) {
            unaff_r6 = (void *)((int)pvStack_50 + 1);
            bVar1 = SBORROW4((int)unaff_r6,iStack_58);
            iVar6 = (int)unaff_r6 - iStack_58;
          }
          pUVar9 = pUVar5;
          __this = pUStack_54;
        } while (iVar6 < 0 != bVar1);
      }
      if (unaff_r5 != (UITextList *)0x0) {
        pUVar10 = __this->textLabel;
        pSVar4 = System.Text.StringBuilder::ToString
                           ((System_Text_StringBuilder *)unaff_r5,(void *)0x0);
        unaff_r5 = (UITextList *)0x0;
        if (pUVar10 != (UILabel *)0x0) {
          UILabel::set_text(pUVar10,pSVar4,method_00);
          return;
        }
      }
    }
  }
LAB_0005d868:
  uVar12 = func_0x00e899f0();
  __this_03 = (UIFont *)((ulonglong)uVar12 >> 0x20);
  pUVar5 = (UITextList *)uVar12;
  uStack_5c = 0x5d86d;
  symbolStyle = 0x141c368;
  uStack_80 = unaff_d8;
  pSStack_78 = unaff_r8;
  pSStack_74 = unaff_r10;
  pUStack_70 = __this;
  pUStack_6c = pUVar9;
  pUStack_68 = unaff_r5;
  pvStack_64 = unaff_r6;
  piStack_60 = (int *)(auStack_94 + 0x8c);
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (pUVar5->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(auStack_94 + 0xc,0x14);
    iVar6 = (*(code *)*puStack_84)(auStack_94._12_4_);
    if (iVar6 < pUVar5->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar8 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(UIFont **)((int)unaff_r6 + 8) = __this_03;
        pvVar8 = pUVar5->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar8 != (void *)0x0) {
        func_0x00e97d5c(auStack_94 + 0xc,0x16);
        (*(code *)*puStack_84)(auStack_94._12_4_,unaff_r6);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar8 = extraout_r1_00;
        if (!bVar1) {
LAB_0005da36:
          UpdateVisibleText(pUVar5,pvVar8);
          return;
        }
        if (pUVar5->textLabel != (UILabel *)0x0) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel->mFont,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar8 = extraout_r1_01;
          if (!bVar1) goto LAB_0005da36;
          pUVar10 = pUVar5->textLabel;
          if (pUVar10 != (UILabel *)0x0) {
            fVar16 = pUVar5->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar16);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            __this_03 = pUVar10->mFont;
            pUVar3 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar10,(void *)0x0);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_94,pUVar3);
              pUVar10 = pUVar5->textLabel;
              if (pUVar10 != (UILabel *)0x0 && __this_03 != (UIFont *)0x0) {
                fVar16 = fVar16 / (float)auStack_94._4_4_;
                symbolStyle = (uint)pUVar10->mEncoding;
                pSVar4 = UIFont::WrapText(__this_03,unaff_r10,fVar16,(int)fVar16,
                                          SUB41(pUVar10->mMaxLineCount,0),symbolStyle,
                                          (void *)pUVar10->mSymbols);
                if (pSVar4 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar8 = System.String::Split(pSVar4,pUVar5->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar8;
                  pUVar5->mTotalLines = 0;
                  if (pUVar5->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(auStack_94 + 0xc,0x14);
                    uVar12 = (*(code *)*puStack_84)(auStack_94._12_4_);
                    pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
                    __this_03 = (UIFont *)uVar12;
                    if (0 < (int)__this_03) {
                      symbolStyle = pUVar5->mTotalLines;
                      unaff_r10 = (System_String *)(auStack_94 + 0xc);
                      unaff_r6 = (void *)0x0;
                      do {
                        if (pUVar5->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar12 = (*(code *)*puStack_84)(auStack_94._12_4_,unaff_r6);
                        pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
                        iVar7 = (int)uVar12;
                        iVar6 = 0;
                        if (iVar7 != 0) {
                          iVar6 = *(int *)(iVar7 + 0xc);
                        }
                        if (iVar7 == 0 || iVar6 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar6 + 0xc);
                        pUVar5->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)__this_03);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (pUVar5->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(auStack_94 + 0xc,0x1f);
      unaff_r6 = (void *)(*(code *)*puStack_84)(auStack_94._12_4_,0);
      if (pUVar5->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(auStack_94 + 0xc,0x1e);
        (*(code *)*puStack_84)(auStack_94._12_4_,0);
        pvVar8 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_a4 = 0x5da53;
  uStack_bc = 1;
  uStack_c4 = unaff_d8;
  pSStack_b8 = unaff_r10;
  uStack_b4 = symbolStyle;
  pUStack_b0 = __this_03;
  pvStack_ac = unaff_r6;
  ppiStack_a8 = &piStack_60;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_dc = 0.0;
  fStack_f4 = 0.0;
  uStack_cc._0_4_ = 0.0;
  uStack_cc._4_4_ = 0.0;
  uStack_e4._0_4_ = 0.0;
  uStack_e4._4_4_ = 0.0;
  fStack_d8 = fStack_f0;
  fStack_d4 = fStack_ec;
  fStack_d0 = fStack_e8;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_02[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_02,*(void **)PTR_DAT_0127ca68);
    __this_02[1].monitor = x;
  }
  else {
    x = __this_02[1].monitor;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar8 = __this_02[1].monitor;
    if (pvVar8 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar8 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar8 + 0x78) = 0;
      *(undefined1 *)((int)pvVar8 + 0x38) = 1;
      *(undefined1 *)((int)pvVar8 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_02,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((float)__this_02[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_10c,x_00,(void *)0x0);
      fStack_dc = UStack_10c.m_Center.x;
      fStack_d8 = UStack_10c.m_Center.y;
      fStack_d4 = UStack_10c.m_Center.z;
      fStack_d0 = UStack_10c.m_Extents.x;
      uStack_cc._0_4_ = UStack_10c.m_Extents.y;
      uStack_cc._4_4_ = UStack_10c.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_fffffeb0;
      __this_00.m_Extents.y = in_stack_fffffeac;
      __this_00.m_Center.y = (float)&fStack_dc;
      __this_00.m_Center.x = (float)&UStack_124.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_fffffeb4);
      pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_124,pUVar3);
      __this_02[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_114 / (float)UStack_124.monitor);
    }
    if ((float)__this_02[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_13c,x_00,(void *)0x0);
        fStack_f4 = UStack_13c.m_Center.x;
        fStack_f0 = UStack_13c.m_Center.y;
        fStack_ec = UStack_13c.m_Center.z;
        fStack_e8 = UStack_13c.m_Extents.x;
        uStack_e4._0_4_ = UStack_13c.m_Extents.y;
        uStack_e4._4_4_ = UStack_13c.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_fffffeb0;
        __this_01.m_Extents.y = in_stack_fffffeac;
        __this_01.m_Center.y = (float)&fStack_f4;
        __this_01.m_Center.x = (float)apvStack_148;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_fffffeb4);
        pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_954 + 0x80,pUVar3);
          __this_02[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_148[0] / in_stack_fffffeac);
          return;
        }
      }
LAB_0005dbe2:
      iVar6 = func_0x00e899f0();
      *(undefined1 *)(iVar6 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Add (UITextList_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x5986c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UILabel *pUVar4;
  UnityEngine_Transform *pUVar5;
  System_String *__this_02;
  int iVar6;
  UnityEngine_Component *__this_03;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar7;
  uint extraout_r3;
  uint extraout_r3_00;
  uint symbolStyle;
  void *unaff_r6;
  System_String *unaff_r10;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  UnityEngine_Transform aUStackY_8fc [128];
  float in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *in_stack_ffffff0c;
  void *apvStack_f0 [3];
  UnityEngine_Bounds UStack_e4;
  UnityEngine_Transform UStack_cc;
  float fStack_bc;
  UnityEngine_Bounds UStack_b4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  System_String *pSStack_60;
  uint uStack_5c;
  UIFont *pUStack_58;
  void *pvStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  symbolStyle = 0x141c368;
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (__this->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
    iVar3 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar3 < __this->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar7 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(System_String **)((int)unaff_r6 + 8) = text;
        pvVar7 = __this->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar7 != (void *)0x0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16);
        (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->textLabel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar7 = extraout_r1_00;
        if (!bVar1) {
LAB_0005da36:
          UpdateVisibleText(__this,pvVar7);
          return;
        }
        if (__this->textLabel != (UILabel *)0x0) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->textLabel->mFont,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar7 = extraout_r1_01;
          if (!bVar1) goto LAB_0005da36;
          pUVar4 = __this->textLabel;
          if (pUVar4 != (UILabel *)0x0) {
            fVar8 = __this->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            text = (System_String *)pUVar4->mFont;
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar4,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale(&UStack_3c,pUVar5);
              pUVar4 = __this->textLabel;
              if (pUVar4 != (UILabel *)0x0 && (UIFont *)text != (UIFont *)0x0) {
                fVar8 = fVar8 / (float)UStack_3c.monitor;
                symbolStyle = (uint)pUVar4->mEncoding;
                __this_02 = UIFont::WrapText((UIFont *)text,unaff_r10,fVar8,(int)fVar8,
                                             SUB41(pUVar4->mMaxLineCount,0),symbolStyle,
                                             (void *)pUVar4->mSymbols);
                if (__this_02 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar7 = System.String::Split(__this_02,__this->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar7;
                  __this->mTotalLines = 0;
                  if (__this->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
                    uVar9 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
                    pvVar7 = (void *)((ulonglong)uVar9 >> 0x20);
                    text = (System_String *)uVar9;
                    if (0 < (int)text) {
                      symbolStyle = __this->mTotalLines;
                      unaff_r10 = (System_String *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr;
                      unaff_r6 = (void *)0x0;
                      do {
                        if (__this->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar9 = (*(code *)*uStack_2c)
                                          (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6)
                        ;
                        pvVar7 = (void *)((ulonglong)uVar9 >> 0x20);
                        iVar6 = (int)uVar9;
                        iVar3 = 0;
                        if (iVar6 != 0) {
                          iVar3 = *(int *)(iVar6 + 0xc);
                        }
                        if (iVar6 == 0 || iVar3 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar3 + 0xc);
                        __this->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)text);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (__this->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
      unaff_r6 = (void *)(*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
      if (__this->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1e);
        (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
        pvVar7 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_4c = 0x5da53;
  uStack_64 = 1;
  uStack_6c = unaff_d8;
  pSStack_60 = unaff_r10;
  uStack_5c = symbolStyle;
  pUStack_58 = (UIFont *)text;
  pvStack_54 = unaff_r6;
  iStack_50 = (int)register0x00000054 + -8;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_84 = 0.0;
  fStack_9c = 0.0;
  uStack_74._0_4_ = 0.0;
  uStack_74._4_4_ = 0.0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  fStack_80 = fStack_98;
  fStack_7c = fStack_94;
  fStack_78 = fStack_90;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_03[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_03,*(void **)PTR_DAT_0127ca68);
    __this_03[1].monitor = x;
  }
  else {
    x = __this_03[1].monitor;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar7 = __this_03[1].monitor;
    if (pvVar7 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar7 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar7 + 0x78) = 0;
      *(undefined1 *)((int)pvVar7 + 0x38) = 1;
      *(undefined1 *)((int)pvVar7 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_03,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_b4,x_00,(void *)0x0);
      fStack_84 = UStack_b4.m_Center.x;
      fStack_80 = UStack_b4.m_Center.y;
      fStack_7c = UStack_b4.m_Center.z;
      fStack_78 = UStack_b4.m_Extents.x;
      uStack_74._0_4_ = UStack_b4.m_Extents.y;
      uStack_74._4_4_ = UStack_b4.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_ffffff08;
      __this_00.m_Extents.y = in_stack_ffffff04;
      __this_00.m_Center.y = (float)&fStack_84;
      __this_00.m_Center.x = (float)&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_ffffff0c);
      pUVar5 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_cc,pUVar5);
      __this_03[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_bc / (float)UStack_cc.monitor);
    }
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_e4,x_00,(void *)0x0);
        fStack_9c = UStack_e4.m_Center.x;
        fStack_98 = UStack_e4.m_Center.y;
        fStack_94 = UStack_e4.m_Center.z;
        fStack_90 = UStack_e4.m_Extents.x;
        uStack_8c._0_4_ = UStack_e4.m_Extents.y;
        uStack_8c._4_4_ = UStack_e4.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_ffffff08;
        __this_01.m_Extents.y = in_stack_ffffff04;
        __this_01.m_Center.y = (float)&fStack_9c;
        __this_01.m_Center.x = (float)apvStack_f0;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff0c);
        pUVar5 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_8fc + 0x80,pUVar5);
          __this_03[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_f0[0] / in_stack_ffffff04);
          return;
        }
      }
LAB_0005dbe2:
      iVar3 = func_0x00e899f0();
      *(undefined1 *)(iVar3 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Add (UITextList_o* __this, System_String_o* text, bool updateVisible, const MethodInfo* method);
// RVA 0x59874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,bool updateVisible,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UILabel *pUVar4;
  UnityEngine_Transform *pUVar5;
  System_String *__this_02;
  int iVar6;
  UnityEngine_Component *__this_03;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  uint extraout_r3;
  uint extraout_r3_00;
  uint symbolStyle;
  void *unaff_r6;
  System_String *unaff_r10;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  UnityEngine_Transform aUStackY_8fc [128];
  float in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *in_stack_ffffff0c;
  void *apvStack_f0 [3];
  UnityEngine_Bounds UStack_e4;
  UnityEngine_Transform UStack_cc;
  float fStack_bc;
  UnityEngine_Bounds UStack_b4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  uint uStack_64;
  System_String *pSStack_60;
  uint uStack_5c;
  UIFont *pUStack_58;
  void *pvStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  uVar7 = (uint)updateVisible;
  symbolStyle = 0x141c368;
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (__this->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
    iVar3 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar3 < __this->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar8 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(System_String **)((int)unaff_r6 + 8) = text;
        pvVar8 = __this->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar8 != (void *)0x0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16);
        (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->textLabel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar8 = extraout_r1_00;
        if (!bVar1) {
LAB_0005da36:
          if (uVar7 == 1) {
            UpdateVisibleText(__this,pvVar8);
          }
          return;
        }
        if (__this->textLabel != (UILabel *)0x0) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->textLabel->mFont,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar8 = extraout_r1_01;
          if (!bVar1) goto LAB_0005da36;
          pUVar4 = __this->textLabel;
          if (pUVar4 != (UILabel *)0x0) {
            fVar9 = __this->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar9);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            text = (System_String *)pUVar4->mFont;
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar4,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale(&UStack_3c,pUVar5);
              pUVar4 = __this->textLabel;
              if (pUVar4 != (UILabel *)0x0 && (UIFont *)text != (UIFont *)0x0) {
                fVar9 = fVar9 / (float)UStack_3c.monitor;
                symbolStyle = (uint)pUVar4->mEncoding;
                __this_02 = UIFont::WrapText((UIFont *)text,unaff_r10,fVar9,(int)fVar9,
                                             SUB41(pUVar4->mMaxLineCount,0),symbolStyle,
                                             (void *)pUVar4->mSymbols);
                if (__this_02 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar8 = System.String::Split(__this_02,__this->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar8;
                  __this->mTotalLines = 0;
                  if (__this->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
                    uVar10 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
                    pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
                    text = (System_String *)uVar10;
                    if (0 < (int)text) {
                      symbolStyle = __this->mTotalLines;
                      unaff_r10 = (System_String *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr;
                      unaff_r6 = (void *)0x0;
                      do {
                        if (__this->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar10 = (*(code *)*uStack_2c)
                                           (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6
                                           );
                        pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
                        iVar6 = (int)uVar10;
                        iVar3 = 0;
                        if (iVar6 != 0) {
                          iVar3 = *(int *)(iVar6 + 0xc);
                        }
                        if (iVar6 == 0 || iVar3 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar3 + 0xc);
                        __this->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)text);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (__this->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
      unaff_r6 = (void *)(*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
      if (__this->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1e);
        (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
        pvVar8 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_4c = 0x5da53;
  uStack_6c = unaff_d8;
  uStack_64 = uVar7;
  pSStack_60 = unaff_r10;
  uStack_5c = symbolStyle;
  pUStack_58 = (UIFont *)text;
  pvStack_54 = unaff_r6;
  iStack_50 = (int)register0x00000054 + -8;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_84 = 0.0;
  fStack_9c = 0.0;
  uStack_74._0_4_ = 0.0;
  uStack_74._4_4_ = 0.0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  fStack_80 = fStack_98;
  fStack_7c = fStack_94;
  fStack_78 = fStack_90;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_03[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_03,*(void **)PTR_DAT_0127ca68);
    __this_03[1].monitor = x;
  }
  else {
    x = __this_03[1].monitor;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar8 = __this_03[1].monitor;
    if (pvVar8 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar8 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar8 + 0x78) = 0;
      *(undefined1 *)((int)pvVar8 + 0x38) = 1;
      *(undefined1 *)((int)pvVar8 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_03,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_b4,x_00,(void *)0x0);
      fStack_84 = UStack_b4.m_Center.x;
      fStack_80 = UStack_b4.m_Center.y;
      fStack_7c = UStack_b4.m_Center.z;
      fStack_78 = UStack_b4.m_Extents.x;
      uStack_74._0_4_ = UStack_b4.m_Extents.y;
      uStack_74._4_4_ = UStack_b4.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_ffffff08;
      __this_00.m_Extents.y = in_stack_ffffff04;
      __this_00.m_Center.y = (float)&fStack_84;
      __this_00.m_Center.x = (float)&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_ffffff0c);
      pUVar5 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_cc,pUVar5);
      __this_03[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_bc / (float)UStack_cc.monitor);
    }
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_e4,x_00,(void *)0x0);
        fStack_9c = UStack_e4.m_Center.x;
        fStack_98 = UStack_e4.m_Center.y;
        fStack_94 = UStack_e4.m_Center.z;
        fStack_90 = UStack_e4.m_Extents.x;
        uStack_8c._0_4_ = UStack_e4.m_Extents.y;
        uStack_8c._4_4_ = UStack_e4.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_ffffff08;
        __this_01.m_Extents.y = in_stack_ffffff04;
        __this_01.m_Center.y = (float)&fStack_9c;
        __this_01.m_Center.x = (float)apvStack_f0;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff0c);
        pUVar5 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_8fc + 0x80,pUVar5);
          __this_03[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_f0[0] / in_stack_ffffff04);
          return;
        }
      }
LAB_0005dbe2:
      iVar3 = func_0x00e899f0();
      *(undefined1 *)(iVar3 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Awake (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Awake(UITextList *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  UILabel *pUVar3;
  UnityEngine_Collider *x;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  undefined1 extraout_r1;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform aUStackY_8b4 [128];
  float in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  void *in_stack_ffffff54;
  void *apvStack_a8 [3];
  UnityEngine_Bounds UStack_9c;
  UnityEngine_Transform UStack_84;
  float fStack_74;
  UnityEngine_Bounds UStack_6c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined8 uStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3c = 0.0;
  fStack_54 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  uStack_44._0_4_ = 0.0;
  uStack_44._4_4_ = 0.0;
  fStack_38 = fStack_50;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = (UILabel *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca68);
    __this->textLabel = pUVar3;
  }
  else {
    pUVar3 = __this->textLabel;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->textLabel;
    if (pUVar3 == (UILabel *)0x0) goto LAB_0005dbe2;
    if (pUVar3->mMaxLineWidth != 0) {
      pUVar3->mMaxLineWidth = 0;
      pUVar3->mChanged = true;
      pUVar3->mShouldBeProcessed = true;
    }
  }
  x = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->maxHeight <= 0.0) {
      if (x == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_6c,x,(void *)0x0);
      fStack_3c = UStack_6c.m_Center.x;
      fStack_38 = UStack_6c.m_Center.y;
      fStack_34 = UStack_6c.m_Center.z;
      fStack_30 = UStack_6c.m_Extents.x;
      uStack_2c._0_4_ = UStack_6c.m_Extents.y;
      uStack_2c._4_4_ = UStack_6c.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_ffffff50;
      __this_00.m_Extents.y = in_stack_ffffff4c;
      __this_00.m_Center.y = (float)&fStack_3c;
      __this_00.m_Center.x = (float)&UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_ffffff54);
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_84,pUVar4);
      __this->maxHeight = fStack_74 / (float)UStack_84.monitor;
    }
    if (__this->maxWidth <= 0.0) {
      if (x != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_9c,x,(void *)0x0);
        fStack_54 = UStack_9c.m_Center.x;
        fStack_50 = UStack_9c.m_Center.y;
        fStack_4c = UStack_9c.m_Center.z;
        fStack_48 = UStack_9c.m_Extents.x;
        uStack_44._0_4_ = UStack_9c.m_Extents.y;
        uStack_44._4_4_ = UStack_9c.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_ffffff50;
        __this_01.m_Extents.y = in_stack_ffffff4c;
        __this_01.m_Center.y = (float)&fStack_54;
        __this_01.m_Center.x = (float)apvStack_a8;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff54);
        pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_8b4 + 0x80,pUVar4);
          __this->maxWidth = (float)apvStack_a8[0] / in_stack_ffffff4c;
          return;
        }
      }
LAB_0005dbe2:
      iVar5 = func_0x00e899f0();
      *(undefined1 *)(iVar5 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__OnSelect (UITextList_o* __this, bool selected, const MethodInfo* method);
// RVA 0x59be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnSelect(UITextList *__this,bool selected,void *method)

{
  __this->mSelected = selected;
  return;
}



// void UITextList__OnScroll (UITextList_o* __this, float val, const MethodInfo* method);
// RVA 0x59bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnScroll(UITextList *__this,float val,void *method)

{
  char cVar1;
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  System_String *pSVar4;
  UITextList *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Component *__this_02;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  float extraout_r0;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  uint extraout_r3;
  uint extraout_r3_00;
  UITextList *pUVar9;
  uint symbolStyle;
  UILabel *pUVar10;
  UIFont *__this_03;
  UITextList *unaff_r5;
  System_String *pSVar11;
  void *unaff_r6;
  System_String *unaff_r8;
  System_String *unaff_r10;
  bool bVar12;
  float extraout_s0;
  float extraout_s0_00;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  UnityEngine_Transform aUStackY_954 [128];
  float in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  void *in_stack_fffffeb4;
  void *apvStack_148 [3];
  UnityEngine_Bounds UStack_13c;
  UnityEngine_Transform UStack_124;
  float fStack_114;
  UnityEngine_Bounds UStack_10c;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined8 uStack_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  System_String *pSStack_b8;
  uint uStack_b4;
  UIFont *pUStack_b0;
  void *pvStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_94 [16];
  undefined4 *puStack_84;
  undefined8 uStack_80;
  System_String *pSStack_78;
  System_String *pSStack_74;
  UITextList *pUStack_70;
  UITextList *pUStack_6c;
  UITextList *pUStack_68;
  void *pvStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  UITextList *pUStack_54;
  void *pvStack_50;
  undefined4 *puStack_4c;
  System_String *pSStack_48;
  System_String *pSStack_44;
  int iStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  bVar12 = __this->mSelected != false;
  cVar1 = '\0';
  if (bVar12) {
    cVar1 = __this->supportScrollWheel;
  }
  if (!bVar12 || cVar1 == '\0') {
    return;
  }
  uVar2 = 0xc1200000;
  if (__this->style == 1) {
    uVar2 = 0x41200000;
  }
  uVar14 = FloatVectorMult(CONCAT44(0xc1200000,uVar2),CONCAT44(method,method),2,0x20);
  uVar14 = FloatVectorAdd(CONCAT44(0x41200000,__this->mScroll),uVar14,2);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),(void *)0x0);
  __this->mScroll = extraout_r0;
  pUVar9 = (UITextList *)0x141c370;
  pUStack_54 = __this;
  if (cRam0141c370 == '\0') {
    uVar2 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141c370 = '\x01';
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar12) {
    return;
  }
  if (__this->textLabel != (UILabel *)0x0) {
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this->textLabel->mFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar12) {
      return;
    }
    fVar13 = __this->maxHeight;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13);
    if (fVar13 <= 0.0) {
      pSVar4 = (System_String *)&UNK_000186a0;
      fVar13 = extraout_s0;
    }
    else {
      if ((__this->textLabel == (UILabel *)0x0) ||
         (pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this->textLabel,(void *)0x0),
         pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_0005d868;
      UnityEngine.Transform::get_localScale(&UStack_3c,pUVar3);
      pSVar4 = (System_String *)
               UnityEngine.Mathf::FloorToInt
                         ((void *)0x0,fVar13 / (float)UStack_3c.monitor,
                          (void *)(fVar13 / (float)UStack_3c.monitor));
      fVar13 = extraout_s0_00;
    }
    pSStack_44 = pSVar4;
    pUVar5 = (UITextList *)UnityEngine.Mathf::RoundToInt((void *)0x0,fVar13,(void *)__this->mScroll)
    ;
    if (__this->mTotalLines < (int)((int)&pSVar4->klass + (int)&pUVar5->klass)) {
      pUVar5 = (UITextList *)
               UnityEngine.Mathf::Max((void *)0x0,0,__this->mTotalLines - (int)pSVar4,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
      __this->mScroll = (float)uVar14;
    }
    if (__this->style == 1) {
      pUVar5 = (UITextList *)
               UnityEngine.Mathf::Max
                         ((void *)0x0,0,
                          __this->mTotalLines - (int)((int)&pSVar4->klass + (int)&pUVar5->klass),
                          (void *)0x0);
    }
    unaff_r5 = (UITextList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
    System.Text.StringBuilder::_ctor((System_Text_StringBuilder *)unaff_r5,(void *)0x0);
    pUVar9 = pUVar5;
    if (__this->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
      iStack_58 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (0 < iStack_58) {
        unaff_r6 = (void *)0x0;
        iStack_40 = 0;
        puStack_4c = (undefined4 *)PTR_DAT_0127c910;
        do {
          pUVar9 = pUVar5;
          if (__this->mParagraphs == (void *)0x0) goto LAB_0005d868;
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
          pSVar4 = (System_String *)
                   (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          if ((pSVar4 == (System_String *)0x0) || (*(int *)&pSVar4->start_char == 0))
          goto LAB_0005d868;
          unaff_r8 = *(System_String **)(*(int *)&pSVar4->start_char + 0xc);
          pvStack_50 = unaff_r6;
          pSStack_48 = unaff_r8;
          if (0 < (int)unaff_r8) {
            pUVar9 = (UITextList *)0x0;
            do {
              unaff_r6 = *(void **)&pSVar4->start_char;
              if (unaff_r6 == (void *)0x0) goto LAB_0005d868;
              pSVar11 = unaff_r10;
              if (*(UITextList **)((int)unaff_r6 + 0xc) <= pUVar9) {
                func_0x00e89b48();
                func_0x00e89944();
                pSVar11 = pSVar4;
                __this = unaff_r5;
              }
              unaff_r10 = pSStack_44;
              if ((int)pUVar5 < 1) {
                unaff_r8 = pSVar4;
                __this = pUVar5;
                if (unaff_r5 == (UITextList *)0x0) goto LAB_0005d868;
                pSVar11 = *(System_String **)((int)unaff_r6 + (int)pUVar9 * 4 + 0x10);
                iVar6 = System.Text.StringBuilder::get_Length
                                  ((System_Text_StringBuilder *)unaff_r5,(void *)0x0);
                if (0 < iVar6) {
                  System.Text.StringBuilder::Append
                            ((System_Text_StringBuilder *)unaff_r5,(System_String *)*puStack_4c,
                             (void *)0x0);
                }
                System.Text.StringBuilder::Append
                          ((System_Text_StringBuilder *)unaff_r5,pSVar11,(void *)0x0);
                iStack_40 = iStack_40 + 1;
                unaff_r8 = pSStack_48;
                if ((int)unaff_r10 <= iStack_40) break;
              }
              else {
                pUVar5 = (UITextList *)((int)&pUVar5[-1].mTotalLines + 3);
                unaff_r10 = pSVar11;
              }
              pUVar9 = (UITextList *)((int)&pUVar9->klass + 1);
            } while ((int)pUVar9 < (int)unaff_r8);
          }
          bVar12 = SBORROW4(iStack_40,(int)pSStack_44);
          iVar6 = iStack_40 - (int)pSStack_44;
          unaff_r6 = pvStack_50;
          if (iStack_40 < (int)pSStack_44) {
            unaff_r6 = (void *)((int)pvStack_50 + 1);
            bVar12 = SBORROW4((int)unaff_r6,iStack_58);
            iVar6 = (int)unaff_r6 - iStack_58;
          }
          pUVar9 = pUVar5;
          __this = pUStack_54;
        } while (iVar6 < 0 != bVar12);
      }
      if (unaff_r5 != (UITextList *)0x0) {
        pUVar10 = __this->textLabel;
        pSVar4 = System.Text.StringBuilder::ToString
                           ((System_Text_StringBuilder *)unaff_r5,(void *)0x0);
        unaff_r5 = (UITextList *)0x0;
        if (pUVar10 != (UILabel *)0x0) {
          UILabel::set_text(pUVar10,pSVar4,method_00);
          return;
        }
      }
    }
  }
LAB_0005d868:
  uVar14 = func_0x00e899f0();
  __this_03 = (UIFont *)((ulonglong)uVar14 >> 0x20);
  pUVar5 = (UITextList *)uVar14;
  uStack_5c = 0x5d86d;
  symbolStyle = 0x141c368;
  uStack_80 = unaff_d8;
  pSStack_78 = unaff_r8;
  pSStack_74 = unaff_r10;
  pUStack_70 = __this;
  pUStack_6c = pUVar9;
  pUStack_68 = unaff_r5;
  pvStack_64 = unaff_r6;
  piStack_60 = (int *)(auStack_94 + 0x8c);
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (pUVar5->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(auStack_94 + 0xc,0x14);
    iVar6 = (*(code *)*puStack_84)(auStack_94._12_4_);
    if (iVar6 < pUVar5->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar8 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(UIFont **)((int)unaff_r6 + 8) = __this_03;
        pvVar8 = pUVar5->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar8 != (void *)0x0) {
        func_0x00e97d5c(auStack_94 + 0xc,0x16);
        (*(code *)*puStack_84)(auStack_94._12_4_,unaff_r6);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar8 = extraout_r1_00;
        if (!bVar12) {
LAB_0005da36:
          UpdateVisibleText(pUVar5,pvVar8);
          return;
        }
        if (pUVar5->textLabel != (UILabel *)0x0) {
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel->mFont,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar8 = extraout_r1_01;
          if (!bVar12) goto LAB_0005da36;
          pUVar10 = pUVar5->textLabel;
          if (pUVar10 != (UILabel *)0x0) {
            fVar13 = pUVar5->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            __this_03 = pUVar10->mFont;
            pUVar3 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar10,(void *)0x0);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_94,pUVar3);
              pUVar10 = pUVar5->textLabel;
              if (pUVar10 != (UILabel *)0x0 && __this_03 != (UIFont *)0x0) {
                fVar13 = fVar13 / (float)auStack_94._4_4_;
                symbolStyle = (uint)pUVar10->mEncoding;
                pSVar4 = UIFont::WrapText(__this_03,unaff_r10,fVar13,(int)fVar13,
                                          SUB41(pUVar10->mMaxLineCount,0),symbolStyle,
                                          (void *)pUVar10->mSymbols);
                if (pSVar4 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar8 = System.String::Split(pSVar4,pUVar5->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar8;
                  pUVar5->mTotalLines = 0;
                  if (pUVar5->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(auStack_94 + 0xc,0x14);
                    uVar14 = (*(code *)*puStack_84)(auStack_94._12_4_);
                    pvVar8 = (void *)((ulonglong)uVar14 >> 0x20);
                    __this_03 = (UIFont *)uVar14;
                    if (0 < (int)__this_03) {
                      symbolStyle = pUVar5->mTotalLines;
                      unaff_r10 = (System_String *)(auStack_94 + 0xc);
                      unaff_r6 = (void *)0x0;
                      do {
                        if (pUVar5->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar14 = (*(code *)*puStack_84)(auStack_94._12_4_,unaff_r6);
                        pvVar8 = (void *)((ulonglong)uVar14 >> 0x20);
                        iVar7 = (int)uVar14;
                        iVar6 = 0;
                        if (iVar7 != 0) {
                          iVar6 = *(int *)(iVar7 + 0xc);
                        }
                        if (iVar7 == 0 || iVar6 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar6 + 0xc);
                        pUVar5->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)__this_03);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (pUVar5->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(auStack_94 + 0xc,0x1f);
      unaff_r6 = (void *)(*(code *)*puStack_84)(auStack_94._12_4_,0);
      if (pUVar5->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(auStack_94 + 0xc,0x1e);
        (*(code *)*puStack_84)(auStack_94._12_4_,0);
        pvVar8 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_a4 = 0x5da53;
  uStack_bc = 1;
  uStack_c4 = unaff_d8;
  pSStack_b8 = unaff_r10;
  uStack_b4 = symbolStyle;
  pUStack_b0 = __this_03;
  pvStack_ac = unaff_r6;
  ppiStack_a8 = &piStack_60;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_dc = 0.0;
  fStack_f4 = 0.0;
  uStack_cc._0_4_ = 0.0;
  uStack_cc._4_4_ = 0.0;
  uStack_e4._0_4_ = 0.0;
  uStack_e4._4_4_ = 0.0;
  fStack_d8 = fStack_f0;
  fStack_d4 = fStack_ec;
  fStack_d0 = fStack_e8;
  bVar12 = UnityEngine.Object::op_Equality
                     ((void *)0x0,__this_02[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar12) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_02,*(void **)PTR_DAT_0127ca68);
    __this_02[1].monitor = x;
  }
  else {
    x = __this_02[1].monitor;
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar12) {
    pvVar8 = __this_02[1].monitor;
    if (pvVar8 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar8 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar8 + 0x78) = 0;
      *(undefined1 *)((int)pvVar8 + 0x38) = 1;
      *(undefined1 *)((int)pvVar8 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_02,(void *)0x0);
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar12) {
    if ((float)__this_02[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_10c,x_00,(void *)0x0);
      fStack_dc = UStack_10c.m_Center.x;
      fStack_d8 = UStack_10c.m_Center.y;
      fStack_d4 = UStack_10c.m_Center.z;
      fStack_d0 = UStack_10c.m_Extents.x;
      uStack_cc._0_4_ = UStack_10c.m_Extents.y;
      uStack_cc._4_4_ = UStack_10c.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_fffffeb0;
      __this_00.m_Extents.y = in_stack_fffffeac;
      __this_00.m_Center.y = (float)&fStack_dc;
      __this_00.m_Center.x = (float)&UStack_124.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_fffffeb4);
      pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_124,pUVar3);
      __this_02[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_114 / (float)UStack_124.monitor);
    }
    if ((float)__this_02[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_13c,x_00,(void *)0x0);
        fStack_f4 = UStack_13c.m_Center.x;
        fStack_f0 = UStack_13c.m_Center.y;
        fStack_ec = UStack_13c.m_Center.z;
        fStack_e8 = UStack_13c.m_Extents.x;
        uStack_e4._0_4_ = UStack_13c.m_Extents.y;
        uStack_e4._4_4_ = UStack_13c.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_fffffeb0;
        __this_01.m_Extents.y = in_stack_fffffeac;
        __this_01.m_Center.y = (float)&fStack_f4;
        __this_01.m_Center.x = (float)apvStack_148;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_fffffeb4);
        pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_954 + 0x80,pUVar3);
          __this_02[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_148[0] / in_stack_fffffeac);
          return;
        }
      }
LAB_0005dbe2:
      iVar6 = func_0x00e899f0();
      *(undefined1 *)(iVar6 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



