// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__UpdateLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e5d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::UpdateLabel(UIInput *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  System_String *pSVar11;
  UIFont *pUVar12;
  UILabel *pUVar13;
  UnityEngine_Transform *pUVar14;
  void *pvVar15;
  UIInput *__this_00;
  System_String *b;
  System_String *pSVar16;
  UnityEngine_GameObject *pUVar17;
  UIInput *__this_01;
  int iVar18;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  void *extraout_r1_00;
  void *extraout_r1_01;
  System_String *__this_02;
  System_String *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_03;
  void *method_04;
  int iVar19;
  UIFont *unaff_r5;
  UIFont *unaff_r6;
  UIFont *pUVar20;
  UIFont *unaff_r8;
  void *pvVar21;
  undefined *unaff_r10;
  undefined *puVar22;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined8 uVar24;
  ushort auStack_cc [2];
  ushort auStack_c8 [2];
  UIFont *pUStack_c4;
  UIInput *pUStack_c0;
  System_String *pSStack_bc;
  System_String *pSStack_b8;
  UIFont *pUStack_b4;
  UIFont *pUStack_b0;
  void ****ppppvStack_ac;
  undefined4 uStack_a8;
  ushort auStack_9c [2];
  UIFont *pUStack_98;
  undefined *puStack_94;
  UIInput *pUStack_90;
  void *pvStack_8c;
  UIFont *pUStack_88;
  UIFont *pUStack_84;
  void ***pppvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  int iStack_64;
  UIFont *pUStack_60;
  UIFont *pUStack_5c;
  void **ppvStack_58;
  undefined4 uStack_54;
  undefined1 auStack_44 [24];
  void *apvStack_2c [3];
  
  iVar19 = 0x141c274;
  if (cRam0141c274 == '\0') {
    unaff_r5 = (UIFont *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8f1d0(0xaa);
    method = PTR_DAT_0127cd68;
    cRam0141c274 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar9;
  }
  if (__this->mDoInit != false) {
    Init(__this,method);
  }
  puVar22 = unaff_r10;
  if (__this->maxChars < 1) {
LAB_00052676:
    if (__this->label != (UILabel *)0x0) {
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->label->mFont,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar7) {
        return;
      }
      pvVar15 = method_00;
      if ((__this->isPassword == false) ||
         (bVar7 = get_selected(__this,method_00), puVar22 = PTR_DAT_0127c380, pvVar15 = extraout_r1,
         !bVar7)) {
        bVar7 = get_selected(__this,pvVar15);
        unaff_r8 = __this->mText;
        pvVar15 = extraout_r2;
        puVar22 = unaff_r10;
        if (bVar7) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar12 = (UIFont *)UnityEngine.Input::get_compositionString((void *)0x0,(void *)0x0);
          pUVar20 = __this->caratChar;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r5 = pUVar20;
          unaff_r6 = pUVar12;
          goto LAB_000527e0;
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this->mText == (System_String *)0x0) goto LAB_00052984;
        unaff_r8 = (UIFont *)**(undefined4 **)(*(int *)puVar22 + 0x50);
        iVar19 = System.String::get_Length(__this->mText,(void *)0x0);
        puVar2 = PTR_DAT_0127cd68;
        if (0 < iVar19) {
          do {
            if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r8 = (UIFont *)
                       System.String::Concat
                                 ((void *)0x0,(System_String *)unaff_r8,*(System_String **)puVar2,
                                  (void *)0x0);
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar12 = (UIFont *)UnityEngine.Input::get_compositionString((void *)0x0,(void *)0x0);
        pUVar20 = __this->caratChar;
        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = unaff_r8;
        unaff_r6 = pUVar20;
        unaff_r10 = puVar22;
LAB_000527e0:
        iVar19 = 0;
        unaff_r8 = (UIFont *)
                   System.String::Concat
                             ((void *)0x0,(System_String *)unaff_r8,(System_String *)pUVar12,
                              (System_String *)pUVar20,(void *)0x0);
        pvVar15 = extraout_r2_00;
        puVar22 = unaff_r10;
      }
      pUVar13 = __this->label;
      if (pUVar13 != (UILabel *)0x0) {
        if (pUVar13->mEncoding != false) {
          pUVar13->mEncoding = false;
          pUVar13->mChanged = true;
          pUVar13->mShouldBeProcessed = true;
        }
        if (pUVar13->mShrinkToFit == false) {
          unaff_r6 = pUVar13->mFont;
          iVar19 = pUVar13->mMaxLineWidth;
          unaff_r5 = (UIFont *)pUVar13->mMaxLineCount;
          pUVar14 = UIWidget::get_cachedTransform((UIWidget *)pUVar13,(void *)0x0);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            if (unaff_r5 == (UIFont *)0x1) {
              unaff_r5 = (UIFont *)0x0;
              UnityEngine.Transform::get_localScale
                        ((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar14);
              if (unaff_r6 != (UIFont *)0x0) {
                uVar24 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                fVar23 = (float)uVar24 / (float)auStack_44._12_4_;
                unaff_r6 = (UIFont *)
                           UIFont::GetEndOfLineThatFits
                                     (unaff_r6,(System_String *)unaff_r8,fVar23,SUB41(fVar23,0),0,
                                      (void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = System.String::op_Inequality
                                  ((void *)0x0,(System_String *)unaff_r6,(System_String *)unaff_r8,
                                   (void *)0x0);
                if (!bVar7) {
                  RestoreLabel(__this,method_01);
                  pvVar15 = extraout_r2_02;
                  goto LAB_0005291e;
                }
                if ((__this->label != (UILabel *)0x0) &&
                   (pUVar14 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
                   pUVar14 != (UnityEngine_Transform *)0x0)) {
                  UVar1 = UnityEngine.Transform::get_localPosition
                                    ((UnityEngine_Transform *)auStack_44,pUVar14);
                  pUVar13 = __this->label;
                  if (pUVar13 != (UILabel *)0x0) {
                    uVar24 = FixedToFP(CONCAT44(UVar1.y,pUVar13->mMaxLineWidth),0,0,0,0x20);
                    iVar10 = __this->mPivot;
                    uVar24 = FloatVectorAdd(CONCAT44(extraout_s3,__this->mPosition),uVar24,2);
                    unaff_r5 = (UIFont *)uVar24;
                    if (iVar10 == 0) {
                      iVar10 = 2;
LAB_00052960:
                      UIWidget::set_pivot((UIWidget *)pUVar13,iVar10,(void *)0x0);
                    }
                    else {
                      if (iVar10 == 6) {
                        iVar10 = 8;
                        goto LAB_00052960;
                      }
                      if (iVar10 == 3) {
                        iVar10 = 5;
                        goto LAB_00052960;
                      }
                    }
                    unaff_r8 = (UIFont *)auStack_44._8_4_;
                    puVar22 = (undefined *)auStack_44._4_4_;
                    if (__this->label != (UILabel *)0x0) {
                      iVar19 = 0;
                      pUVar14 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0)
                      ;
                      if (pUVar14 != (UnityEngine_Transform *)0x0) {
                        UVar1.y = (float)extraout_s1;
                        UVar1.x = (float)extraout_s0;
                        UVar1.z = extraout_s2;
                        UnityEngine.Transform::set_localPosition(pUVar14,UVar1,unaff_r5);
                        pvVar15 = extraout_r2_03;
                        goto LAB_00052920;
                      }
                    }
                  }
                }
              }
            }
            else {
              unaff_r5 = (UIFont *)0x0;
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)apvStack_2c,pUVar14);
              if (unaff_r6 != (UIFont *)0x0) {
                uVar24 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                fVar23 = (float)uVar24 / (float)apvStack_2c[0];
                unaff_r6 = (UIFont *)
                           UIFont::WrapText(unaff_r6,(System_String *)unaff_r8,fVar23,(int)fVar23,
                                            false,0,(void *)0x0);
                pvVar15 = extraout_r2_01;
                goto LAB_00052920;
              }
            }
          }
        }
        else {
LAB_0005291e:
          unaff_r6 = unaff_r8;
LAB_00052920:
          if (__this->label != (UILabel *)0x0) {
            UILabel::set_text(__this->label,(System_String *)unaff_r6,pvVar15);
            pUVar13 = __this->label;
            bVar7 = get_selected(__this,method_02);
            iVar19 = 0;
            if (pUVar13 != (UILabel *)0x0) {
              if (pUVar13->mShowLastChar != bVar7) {
                pUVar13->mShowLastChar = bVar7;
                pUVar13->mChanged = true;
                pUVar13->mShouldBeProcessed = true;
              }
              return;
            }
          }
        }
      }
    }
  }
  else if (__this->mText != (System_String *)0x0) {
    iVar10 = System.String::get_Length(__this->mText,(void *)0x0);
    if (__this->maxChars < iVar10) {
      if (__this->mText == (System_String *)0x0) goto LAB_00052984;
      pSVar11 = System.String::Substring(__this->mText,0,__this->maxChars,(void *)0x0);
      __this->mText = pSVar11;
    }
    goto LAB_00052676;
  }
LAB_00052984:
  pvVar15 = (void *)func_0x00e899f0();
  uStack_54 = 0x52989;
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = unaff_r8;
  iStack_64 = iVar19;
  pUStack_60 = unaff_r5;
  pUStack_5c = unaff_r6;
  ppvStack_58 = apvStack_2c + 9;
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar15 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar7) {
    return;
  }
  if (*(UIWidget **)((int)pvVar15 + 0x10) != (UIWidget *)0x0) {
    UIWidget::set_pivot(*(UIWidget **)((int)pvVar15 + 0x10),*(int *)((int)pvVar15 + 0x60),
                        (void *)0x0);
    if ((*(UIWidget **)((int)pvVar15 + 0x10) != (UIWidget *)0x0) &&
       (pUVar14 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar15 + 0x10),(void *)0x0),
       pUVar14 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_localPosition(&UStack_74,pUVar14);
      if (*(UIWidget **)((int)pvVar15 + 0x10) != (UIWidget *)0x0) {
        unaff_r6 = *(UIFont **)((int)pvVar15 + 100);
        unaff_r8 = (UIFont *)0x0;
        pUVar14 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar15 + 0x10),(void *)0x0);
        pvVar15 = UStack_74.monitor;
        unaff_r5 = (UIFont *)UStack_74.m_UnityRuntimeReferenceData.instanceID;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          uStack_78 = 0;
          value.y = (float)extraout_s1_00;
          value.x = (float)extraout_s0_00;
          value.z = extraout_s2_00;
          UnityEngine.Transform::set_localPosition(pUVar14,value,unaff_r6);
          return;
        }
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  uStack_7c = 0x529f7;
  pUVar12 = unaff_r5;
  pUStack_98 = unaff_r8;
  puStack_94 = puVar22;
  pUStack_90 = __this;
  pvStack_8c = pvVar15;
  pUStack_88 = unaff_r5;
  pUStack_84 = unaff_r6;
  pppvStack_80 = &ppvStack_58;
  if (cRam0141c268 == '\0') {
    pUVar12 = (UIFont *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar9;
    uVar9 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
  }
  if (__this_00->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    b = UnityEngine.TouchScreenKeyboard::get_text(__this_00->mKeyboard,(void *)0x0);
    puVar22 = PTR_DAT_0127c380;
    pSVar11 = __this_00->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar7 = System.String::op_Inequality((void *)0x0,pSVar11,b,(void *)0x0);
    pUVar20 = unaff_r8;
    if (bVar7) {
      iVar19 = *(int *)puVar22;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar22;
      }
      __this_00->mText = (void *)**(undefined4 **)(iVar19 + 0x50);
      pUVar20 = (UIFont *)PTR_DAT_0127c640;
      if (b == (System_String *)0x0) goto LAB_00052c4c;
      for (unaff_r6 = (UIFont *)0x0; iVar19 = System.String::get_Length(b,(void *)0x0),
          (int)unaff_r6 < iVar19; unaff_r6 = (UIFont *)((int)&unaff_r6->klass + 1)) {
        uVar8 = System.String::get_Chars(b,(int)unaff_r6,(void *)0x0);
        if (__this_00->validator != (UIInput_Validator *)0x0) {
          uVar8 = UIInput.Validator::Invoke(__this_00->validator,__this_00->mText,uVar8,(void *)0x0)
          ;
        }
        if (uVar8 != 0) {
          pSVar11 = __this_00->mText;
          auStack_9c[0] = uVar8;
          pUVar12 = (UIFont *)func_0x00e91990(pUVar20->klass,auStack_9c);
          if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat((void *)0x0,pSVar11,pUVar12,(void *)0x0);
          __this_00->mText = pSVar16;
        }
      }
      unaff_r8 = pUVar20;
      if (0 < __this_00->maxChars) {
        if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar19 = System.String::get_Length(__this_00->mText,(void *)0x0);
        if (__this_00->maxChars < iVar19) {
          if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar11 = System.String::Substring(__this_00->mText,0,__this_00->maxChars,(void *)0x0);
          __this_00->mText = pSVar11;
        }
      }
      pSVar11 = __this_00->mText;
      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar7 = System.String::op_Inequality((void *)0x0,pSVar11,b,(void *)0x0);
      pvVar15 = extraout_r1_00;
      if (bVar7) {
        if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this_00->mKeyboard,__this_00->mText,(void *)0x0)
        ;
        pvVar15 = extraout_r1_01;
      }
      UpdateLabel(__this_00,pvVar15);
    }
    unaff_r8 = pUVar20;
    if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar24 = func_0x00e899f0();
      __this_02 = (System_String *)((ulonglong)uVar24 >> 0x20);
      __this_01 = (UIInput *)uVar24;
      uStack_a8 = 0x52c51;
      pSVar16 = __this_02;
      pSStack_b8 = pSVar11;
      pUStack_b4 = pUVar12;
      pUStack_b0 = unaff_r6;
      ppppvStack_ac = &pppvStack_80;
      if (cRam0141c26c == '\0') {
        uVar9 = func_0x00e8e7f8(0x37);
        pSVar16 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
        cRam0141c26c = '\x01';
      }
      if (__this_01->mDoInit != false) {
        Init(__this_01,pSVar16);
        pSVar16 = extraout_r1_02;
      }
      bVar7 = get_selected(__this_01,pSVar16);
      if ((bVar7) &&
         (bVar7 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0)
         , bVar7)) {
        pUVar17 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar7 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
        if (bVar7) {
          iVar19 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar19 == 0xb) {
            return;
          }
          iVar19 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar19 != 8) {
            pUStack_c4 = unaff_r8;
            pUStack_c0 = __this_00;
            pSStack_bc = b;
            if (cRam0141c270 == '\0') {
              uVar9 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
              uVar9 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar9;
              uVar9 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
              uVar9 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar9;
              uVar9 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar9;
              uVar9 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar9;
              uVar9 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar9;
            }
            if (__this_02 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar19 = System.String::get_Length(__this_02,(void *)0x0);
            puVar6 = PTR_DAT_0127cd64;
            puVar5 = PTR_DAT_0127c910;
            puVar4 = PTR_DAT_0127c7fc;
            puVar3 = PTR_DAT_0127c758;
            puVar2 = PTR_DAT_0127c640;
            puVar22 = PTR_DAT_0127c380;
            pvVar15 = extraout_r1_03;
            if (0 < iVar19) {
              iVar10 = 0;
              do {
                uVar8 = System.String::get_Chars(__this_02,iVar10,(void *)0x0);
                if (uVar8 == 8) {
                  if (__this_01->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar18 = System.String::get_Length(__this_01->mText,(void *)0x0);
                  pvVar15 = extraout_r1_08;
                  if (0 < iVar18) {
                    pSVar11 = __this_01->mText;
                    if (pSVar11 == (System_String *)0x0) goto LAB_0005310a;
                    iVar18 = System.String::get_Length(pSVar11,(void *)0x0);
                    pSVar11 = System.String::Substring(pSVar11,0,iVar18 + -1,(void *)0x0);
                    __this_01->mText = pSVar11;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar6,
                               __this_01,1,(void *)0x0);
                    pvVar15 = extraout_r1_09;
                  }
                }
                else if ((uVar8 == 10) || (uVar8 == 0xd)) {
                  iVar18 = *(int *)puVar4;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar4;
                  }
                  pvVar15 = *(void **)(*(int *)(iVar18 + 0x50) + 0x3c);
                  if (pvVar15 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar15 + 0x48) == 0xd) {
LAB_00052e98:
                    if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (__this_01->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar22 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_01;
                      if (__this_01->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(__this_01->onSubmit,__this_01->mText,(void *)0x0);
                      }
                      bVar7 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)__this_01->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar7) {
                        pUVar17 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)__this_01,(void *)0x0);
                        __this_01->eventReceiver = pUVar17;
                      }
                      else {
                        pUVar17 = __this_01->eventReceiver;
                      }
                      if (pUVar17 != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SendMessage
                                  (pUVar17,__this_01->functionName,__this_01->mText,1,(void *)0x0);
                        **(undefined4 **)(*(int *)puVar22 + 0x50) = 0;
                        set_selected(__this_01,false,method_04);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    iVar18 = *(int *)puVar3;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar15 = extraout_r1_05;
                    if (!bVar7) {
                      iVar18 = *(int *)puVar3;
                      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar15 = extraout_r1_06;
                      if (!bVar7) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar15 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
                    }
                    if (pvVar15 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar15 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (__this_01->validator != (UIInput_Validator *)0x0) {
                    uVar8 = UIInput.Validator::Invoke
                                      (__this_01->validator,__this_01->mText,uVar8,(void *)0x0);
                    pvVar15 = extraout_r1_07;
                  }
                  if (uVar8 != 0) {
                    if (uVar8 == 10 || uVar8 == 0xd) {
                      if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_01->label->mMaxLineCount != 1) {
                        pSVar11 = __this_01->mText;
                        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar11 = System.String::Concat
                                            ((void *)0x0,pSVar11,*(System_String **)puVar5,
                                             (void *)0x0);
                        __this_01->mText = pSVar11;
                      }
                    }
                    else {
                      pvVar21 = __this_01->mText;
                      auStack_c8[0] = uVar8;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_c8);
                      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar11 = System.String::Concat((void *)0x0,pvVar21,pvVar15,(void *)0x0);
                      __this_01->mText = pSVar11;
                    }
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar6,
                               __this_01,1,(void *)0x0);
                    pvVar15 = extraout_r1_12;
                  }
                }
                else {
                  pvVar15 = extraout_r1_04;
                  if (0x1f < uVar8) {
                    if (__this_01->validator != (UIInput_Validator *)0x0) {
                      uVar8 = UIInput.Validator::Invoke
                                        (__this_01->validator,__this_01->mText,uVar8,(void *)0x0);
                      pvVar15 = extraout_r1_10;
                    }
                    if (uVar8 != 0) {
                      pvVar21 = __this_01->mText;
                      auStack_cc[0] = uVar8;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_cc);
                      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar11 = System.String::Concat((void *)0x0,pvVar21,pvVar15,(void *)0x0);
                      __this_01->mText = pSVar11;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_01,*(System_String **)puVar6,
                                 __this_01,1,(void *)0x0);
                      pvVar15 = extraout_r1_11;
                    }
                  }
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar19);
            }
            UpdateLabel(__this_01,pvVar15);
            return;
          }
        }
      }
      return;
    }
    pUVar12 = (UIFont *)0x0;
    bVar7 = UnityEngine.TouchScreenKeyboard::get_done(__this_00->mKeyboard,(void *)0x0);
    if (bVar7) {
      __this_00->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar11 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
      }
      bVar7 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar7) {
        pUVar17 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this_00->eventReceiver = pUVar17;
      }
      else {
        pUVar17 = __this_00->eventReceiver;
      }
      if (pUVar17 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      UnityEngine.GameObject::SendMessage
                (pUVar17,__this_00->functionName,__this_00->mText,1,(void *)0x0);
      **(undefined4 **)(*(int *)pSVar11 + 0x50) = 0;
      set_selected(__this_00,false,method_03);
    }
  }
  return;
}
