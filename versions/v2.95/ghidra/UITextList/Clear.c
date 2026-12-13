// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
