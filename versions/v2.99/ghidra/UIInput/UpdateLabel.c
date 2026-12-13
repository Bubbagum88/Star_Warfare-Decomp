// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__UpdateLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::UpdateLabel(UIInput *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  void *method_00;
  void *extraout_r1;
  void *pvVar4;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  UILabel *pUVar5;
  System_String *pSVar6;
  int length;
  UIFont *pUVar7;
  System_String *pSVar8;
  System_String *str2;
  uint in_fpscr;
  float fVar9;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar12;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e72d5b == '\0') {
    func_0x00b9583c(0x2d00);
    method = (void *)0x1;
    cRam00e72d5b = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,method);
  }
  if (0 < __this->maxChars) {
    pSVar6 = __this->mText;
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar6,(void *)0x0);
    length = __this->maxChars;
    if (length < iVar2) {
      pSVar6 = __this->mText;
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = System.String::Substring(pSVar6,0,length,(void *)0x0);
      __this->mText = pSVar6;
    }
  }
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar5->mFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pvVar4 = method_00;
  if (__this->isPassword == false) {
LAB_00412974:
    bVar1 = get_selected(__this,pvVar4);
    pSVar6 = __this->mText;
    pvVar4 = extraout_r2;
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = UnityEngine.Input::get_compositionString((void *)0x0,(void *)0x0);
      goto LAB_004129cc;
    }
  }
  else {
    bVar1 = get_selected(__this,method_00);
    pvVar4 = extraout_r1;
    if (!bVar1) goto LAB_00412974;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = __this->mText;
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar8,(void *)0x0);
    if (0 < iVar2) {
      do {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6d0d0,(void *)0x0);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = UnityEngine.Input::get_compositionString((void *)0x0,(void *)0x0);
LAB_004129cc:
    str2 = __this->caratChar;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar8,str2,(void *)0x0);
    pvVar4 = extraout_r2_00;
  }
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r2_01;
  }
  if (pUVar5->mEncoding != false) {
    pUVar5->mEncoding = false;
    pUVar5->mChanged = true;
    pUVar5->mShouldBeProcessed = true;
  }
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r2_02;
  }
  if (pUVar5->mShrinkToFit != false) goto LAB_00412c38;
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->label;
    bVar1 = iRam0000007c == 1;
    if (pUVar5 != (UILabel *)0x0) goto LAB_00412a8c;
    func_0x00bbf674();
    pUVar7 = pURam0000006c;
    pUVar5 = __this->label;
    if (pUVar5 != (UILabel *)0x0) goto LAB_00412a90;
    func_0x00bbf674();
    iVar2 = iRam00000074;
    pUVar5 = __this->label;
    if (pUVar5 == (UILabel *)0x0) {
      func_0x00bbf674();
      pUVar5 = (UILabel *)0x0;
    }
  }
  else {
    bVar1 = pUVar5->mMaxLineCount == 1;
LAB_00412a8c:
    pUVar7 = pUVar5->mFont;
LAB_00412a90:
    iVar2 = pUVar5->mMaxLineWidth;
  }
  pUVar3 = UIWidget::get_cachedTransform((UIWidget *)pUVar5,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  if (!bVar1) {
    UnityEngine.Transform::get_localScale(&UStack_44,pUVar3);
    if (pUVar7 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    pSVar6 = UIFont::WrapText(pUVar7,pSVar6,fVar9 / (float)UStack_44.klass,
                              (int)(fVar9 / (float)UStack_44.klass),false,0,(void *)0x0);
    pvVar4 = extraout_r2_03;
    goto LAB_00412c38;
  }
  UnityEngine.Transform::get_localScale(&UStack_44,pUVar3);
  if (pUVar7 == (UIFont *)0x0) {
    func_0x00bbf674();
  }
  fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  pSVar8 = UIFont::GetEndOfLineThatFits
                     (pUVar7,pSVar6,fVar9 / (float)UStack_44.klass,
                      SUB41(fVar9 / (float)UStack_44.klass,0),0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar8,pSVar6,(void *)0x0);
  if (!bVar1) {
    RestoreLabel(__this,method_01);
    pvVar4 = extraout_r2_04;
    goto LAB_00412c38;
  }
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UIWidget::get_cachedTransform((UIWidget *)pUVar5,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_localPosition(&UStack_44,pUVar3);
  uVar11 = UVar10._4_8_;
  pUVar5 = __this->label;
  fVar9 = __this->mPosition;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
    uVar11 = extraout_var;
  }
  UVar10.x = (float)pUVar5->mMaxLineWidth;
  UVar10.y = (float)(int)uVar11;
  UVar10.z = (float)(int)((ulonglong)uVar11 >> 0x20);
  fVar12 = (float)VectorSignedToFloat(UVar10.x,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = __this->mPivot;
  if (iVar2 == 0) {
    pUVar5 = __this->label;
    if (pUVar5 == (UILabel *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)(int)extraout_var_01;
      UVar10.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    iVar2 = 2;
LAB_00412d08:
    UIWidget::set_pivot((UIWidget *)pUVar5,iVar2,(void *)0x0);
  }
  else {
    if (iVar2 == 6) {
      pUVar5 = __this->label;
      if (pUVar5 == (UILabel *)0x0) {
        UVar10.x = (float)func_0x00bbf674();
        UVar10.y = (float)(int)extraout_var_02;
        UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
      iVar2 = 8;
      goto LAB_00412d08;
    }
    if (iVar2 == 3) {
      pUVar5 = __this->label;
      if (pUVar5 == (UILabel *)0x0) {
        UVar10.x = (float)func_0x00bbf674();
        UVar10.y = (float)(int)extraout_var_00;
        UVar10.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      iVar2 = 5;
      goto LAB_00412d08;
    }
  }
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)(int)extraout_var_03;
    UVar10.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  pUVar3 = UIWidget::get_cachedTransform((UIWidget *)pUVar5,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)(int)extraout_var_04;
    UVar10.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar3,UVar10,(void *)(fVar9 + fVar12));
  pvVar4 = extraout_r2_06;
  pSVar6 = pSVar8;
LAB_00412c38:
  pUVar5 = __this->label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r2_05;
  }
  UILabel::set_text(pUVar5,pSVar6,pvVar4);
  pUVar5 = __this->label;
  bVar1 = get_selected(__this,method_02);
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 != (pUVar5->mShowLastChar != false)) {
    pUVar5->mShowLastChar = bVar1;
    pUVar5->mChanged = true;
    pUVar5->mShouldBeProcessed = true;
  }
  return;
}
