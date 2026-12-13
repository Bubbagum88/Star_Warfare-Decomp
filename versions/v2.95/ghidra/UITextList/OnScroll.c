// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
