// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__OnSelect (UIInput_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x402020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnSelect(UIInput *__this,bool isSelected,void *method)

{
  ushort uVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  UnityEngine_GameObject *go;
  void **ppvVar4;
  int iVar5;
  UnityEngine_TouchScreenKeyboard *pUVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  code *pcVar9;
  System_String *pSVar10;
  UILabel *pUVar11;
  System_String *a;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float fVar12;
  float extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  UnityEngine_Vector2 UVar13;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar14;
  float extraout_s1_09;
  float extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 uVar15;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar16;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float fVar17;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  undefined4 uVar18;
  void *apvStack_68 [2];
  UnityEngine_Camera UStack_60;
  UnityEngine_Transform UStack_54;
  undefined1 auStack_48 [4];
  float fStack_44;
  undefined1 auStack_3c [4];
  float fStack_38;
  void *pvStack_30;
  undefined1 auStack_2c [4];
  
  pvVar8 = (void *)(uint)isSelected;
  if (cRam00e72d57 == '\0') {
    func_0x00b9583c(0x2cfa);
    pvVar8 = (void *)0x1;
    cRam00e72d57 = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,pvVar8);
  }
  pUVar11 = __this->label;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
  if (!bVar3) {
    return;
  }
  if ((void *)(uint)isSelected != (void *)0x1) {
    if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
      UnityEngine.TouchScreenKeyboard::set_active(__this->mKeyboard,false,(void *)0x0);
    }
    pSVar10 = __this->mText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
    pUVar11 = __this->label;
    if (bVar3) {
      pSVar10 = __this->mDefaultText;
      pvVar8 = extraout_r2;
      if (pUVar11 == (UILabel *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r2_00;
      }
      UILabel::set_text(pUVar11,pSVar10,pvVar8);
      pUVar11 = __this->label;
      pvVar8 = (void *)(__this->mDefaultColor).r;
      uVar18 = extraout_s0_02;
      uVar15 = extraout_s1_02;
      uVar16 = extraout_s2_02;
      fVar12 = extraout_s3_02;
      if (pUVar11 == (UILabel *)0x0) {
        func_0x00bbf674();
        uVar18 = extraout_s0_03;
        uVar15 = extraout_s1_03;
        uVar16 = extraout_s2_03;
        fVar12 = extraout_s3_03;
      }
      value.g = (float)uVar15;
      value.r = (float)uVar18;
      value.b = (float)uVar16;
      value.a = fVar12;
      UIWidget::set_color((UIWidget *)pUVar11,value,pvVar8);
      if (__this->isPassword != false) {
        pUVar11 = __this->label;
        if (pUVar11 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        if (pUVar11->mPassword != false) {
          pUVar11->mPassword = false;
          pUVar11->mChanged = true;
          pUVar11->mShouldBeProcessed = true;
        }
      }
    }
    else {
      pSVar10 = __this->mText;
      pvVar8 = extraout_r2;
      if (pUVar11 == (UILabel *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r2_01;
      }
      UILabel::set_text(pUVar11,pSVar10,pvVar8);
    }
    pUVar11 = __this->label;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar11->mShowLastChar != false) {
      pUVar11->mShowLastChar = false;
      pUVar11->mChanged = true;
      pUVar11->mShouldBeProcessed = true;
    }
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
    if (cRam00e72d5c == '\0') {
      func_0x00b9583c(0x2cfb);
      cRam00e72d5c = '\x01';
    }
    pUVar11 = __this->label;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      pUVar11 = __this->label;
      iVar5 = __this->mPivot;
      if (pUVar11 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UIWidget::set_pivot((UIWidget *)pUVar11,iVar5,(void *)0x0);
      pUVar11 = __this->label;
      if (pUVar11 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UIWidget::get_cachedTransform((UIWidget *)pUVar11,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar2 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,pUVar7);
      pUVar11 = __this->label;
      pvVar8 = (void *)__this->mPosition;
      if (pUVar11 == (UILabel *)0x0) {
        func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
      }
      pUVar7 = UIWidget::get_cachedTransform((UIWidget *)pUVar11,(void *)0x0);
      uVar18 = extraout_s0_10;
      uVar15 = extraout_s1_11;
      fVar12 = extraout_s2_11;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        uVar18 = extraout_s0_11;
        uVar15 = extraout_s1_12;
        fVar12 = extraout_s2_12;
      }
      pvStack_30 = (void *)0x0;
      UVar2.y = (float)uVar15;
      UVar2.x = (float)uVar18;
      UVar2.z = fVar12;
      UnityEngine.Transform::set_localPosition(pUVar7,UVar2,pvVar8);
    }
    return;
  }
  uVar18 = extraout_s0;
  uVar15 = extraout_s1;
  uVar16 = extraout_s2;
  fVar12 = extraout_s3;
  if (__this->useLabelTextAtStart == false) {
    pUVar11 = __this->label;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    pSVar10 = __this->mDefaultText;
    a = pUVar11->mText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = System.String::op_Equality((void *)0x0,a,pSVar10,(void *)0x0);
    uVar18 = extraout_s0_00;
    uVar15 = extraout_s1_00;
    uVar16 = extraout_s2_00;
    fVar12 = extraout_s3_00;
    if (bVar3) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar18 = extraout_s0_01;
        uVar15 = extraout_s1_01;
        uVar16 = extraout_s2_01;
        fVar12 = extraout_s3_01;
      }
      ppvVar4 = *(void ***)(_DAT_00e6359c + 0x50);
      goto LAB_004122dc;
    }
  }
  pUVar11 = __this->label;
  if (pUVar11 == (UILabel *)0x0) {
    func_0x00bbf674();
    uVar18 = extraout_s0_04;
    uVar15 = extraout_s1_04;
    uVar16 = extraout_s2_04;
    fVar12 = extraout_s3_04;
  }
  ppvVar4 = &pUVar11->mText;
LAB_004122dc:
  pvVar8 = *ppvVar4;
  if (__this == (UIInput *)0x0) {
    func_0x00bbf674();
    uVar18 = extraout_s0_05;
    uVar15 = extraout_s1_05;
    uVar16 = extraout_s2_05;
    fVar12 = extraout_s3_05;
  }
  __this->mText = pvVar8;
  pUVar11 = __this->label;
  pvVar8 = (void *)(__this->activeColor).r;
  if (pUVar11 == (UILabel *)0x0) {
    func_0x00bbf674();
    uVar18 = extraout_s0_06;
    uVar15 = extraout_s1_06;
    uVar16 = extraout_s2_06;
    fVar12 = extraout_s3_06;
  }
  value_00.g = (float)uVar15;
  value_00.r = (float)uVar18;
  value_00.b = (float)uVar16;
  value_00.a = fVar12;
  UIWidget::set_color((UIWidget *)pUVar11,value_00,pvVar8);
  if (__this->isPassword != false) {
    pUVar11 = __this->label;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar11->mPassword == false) {
      pUVar11->mMaxLineCount = 1;
      pUVar11->mEncoding = false;
      pUVar11->mPassword = true;
      pUVar11->mChanged = true;
      pUVar11->mShouldBeProcessed = true;
    }
  }
  iVar5 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar5 == 8) ||
     (iVar5 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar5 == 0xb)) {
    uVar1._0_1_ = __this->isPassword;
    uVar1._1_1_ = __this->autoCorrect;
    if ((uVar1 & 0xff) == 0) {
      pUVar6 = UnityEngine.TouchScreenKeyboard::Open
                         ((void *)0x0,__this->mText,__this->type,0xff < uVar1,(void *)0x0);
      __this->mKeyboard = pUVar6;
      pvVar8 = extraout_r1_00;
    }
    else {
      pUVar6 = UnityEngine.TouchScreenKeyboard::Open
                         ((void *)0x0,__this->mText,0,false,false,true,(void *)0x0);
      __this->mKeyboard = pUVar6;
      pvVar8 = extraout_r1;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::set_imeCompositionMode((void *)0x0,1,(void *)0x0);
    pUVar11 = __this->label;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UIWidget::get_cachedTransform((UIWidget *)pUVar11,(void *)0x0);
    pUVar11 = __this->label;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UVar13 = UIWidget::get_pivotOffset((UIWidget *)&pvStack_30,pUVar11);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      UVar13 = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    uVar18 = 0;
    UVar2 = UnityEngine.Vector2::op_Implicit(auStack_3c,UVar13,(void *)0x0);
    pUVar11 = __this->label;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
    }
    pcVar9 = *(code **)((int)pUVar11->klass + 0x114);
    (*pcVar9)(auStack_48,pUVar11,*(undefined4 *)((int)pUVar11->klass + 0x118),pcVar9,uVar18);
    fStack_38 = fStack_38 + fStack_44;
    uVar18 = extraout_s1_07;
    fVar12 = extraout_s2_07;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fStack_38 = extraout_s0_07;
      uVar18 = extraout_s1_08;
      fVar12 = extraout_s2_08;
    }
    position.y = (float)uVar18;
    position.x = fStack_38;
    position.z = fVar12;
    UVar2 = UnityEngine.Transform::TransformPoint(&UStack_54,position,pUVar7);
    fVar12 = UVar2.x;
    fVar14 = UVar2.y;
    fVar17 = UVar2.z;
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar12 = extraout_s0_08;
      fVar14 = extraout_s1_09;
      fVar17 = extraout_s2_09;
    }
    pvVar8 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
      fVar12 = extraout_s0_09;
      fVar14 = extraout_s1_10;
      fVar17 = extraout_s2_10;
    }
    position_00.y = fVar14;
    position_00.x = fVar12;
    position_00.z = fVar17;
    UVar2 = UnityEngine.Camera::WorldToScreenPoint(&UStack_60,position_00,pvVar8);
    UVar13 = UnityEngine.Vector2::op_Implicit(apvStack_68,UVar2,(void *)0x0);
    UnityEngine.Input::set_compositionCursorPos((void *)0x0,UVar13,apvStack_68[0]);
    pvVar8 = extraout_r1_01;
  }
  UpdateLabel(__this,pvVar8);
  return;
}
