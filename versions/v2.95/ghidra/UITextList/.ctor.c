// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
