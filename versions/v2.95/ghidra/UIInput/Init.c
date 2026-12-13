// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__Init (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4db0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Init(UIInput *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UILabel *pUVar5;
  int iVar6;
  UnityEngine_Transform *method_00;
  UIInput *__this_00;
  System_String *value;
  void *method_01;
  void *method_02;
  uint uVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  System_String *pSVar8;
  UnityEngine_Color *pUVar9;
  System_String *pSVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined8 uVar11;
  undefined1 auStack_2c [20];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c258 == '\0') {
    uVar4 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar4;
    cRam0141c258 = '\x01';
  }
  if (__this->mDoInit == false) {
    return;
  }
  __this->mDoInit = false;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    pUVar5 = (UILabel *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca68);
    __this->label = pUVar5;
  }
  else {
    pUVar5 = __this->label;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(__this,0);
    return;
  }
  pUVar5 = __this->label;
  if (__this->useLabelTextAtStart == false) {
    if (pUVar5 != (UILabel *)0x0) goto LAB_00051bae;
  }
  else if (pUVar5 != (UILabel *)0x0) {
    __this->mText = pUVar5->mText;
LAB_00051bae:
    __this->mDefaultText = pUVar5->mText;
    UIWidget::get_color((UIWidget *)(auStack_2c + 0xc),pUVar5);
    (__this->mDefaultColor).r = (float)auStack_2c._12_4_;
    (__this->mDefaultColor).g = (float)auStack_2c._16_4_;
    (__this->mDefaultColor).b = (float)uStack_18;
    (__this->mDefaultColor).a = (float)uStack_14;
    pUVar5 = __this->label;
    if (pUVar5 != (UILabel *)0x0) {
      if (pUVar5->mEncoding != false) {
        pUVar5->mEncoding = false;
        pUVar5->mChanged = true;
        pUVar5->mShouldBeProcessed = true;
      }
      bVar3 = __this->isPassword;
      if (pUVar5->mPassword != bVar3) {
        if (bVar3 != false) {
          pUVar5->mMaxLineCount = 1;
          pUVar5->mEncoding = false;
        }
        pUVar5->mPassword = bVar3;
        pUVar5->mChanged = true;
        pUVar5->mShouldBeProcessed = true;
      }
      iVar6 = UIWidget::get_pivot((UIWidget *)pUVar5,(void *)0x0);
      __this->mPivot = iVar6;
      if ((__this->label != (UILabel *)0x0) &&
         (method_00 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,method_00);
        __this->mPosition = (float)auStack_2c._0_4_;
        return;
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  value_00.g = (float)extraout_var._0_4_;
  value_00.b = (float)extraout_var._4_4_;
  value_00.a = (float)extraout_var._8_4_;
  value_00.r = extraout_s0;
  pSVar8 = value;
  if (cRam0141c248 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    pSVar8 = (System_String *)PTR_DAT_0127c380;
    value_00.g = (float)extraout_var_00._0_4_;
    value_00.b = (float)extraout_var_00._4_4_;
    value_00.a = (float)extraout_var_00._8_4_;
    value_00.r = extraout_s0_00;
    cRam0141c248 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (__this_00->mDoInit != false) {
    Init(__this_00,pSVar8);
  }
  __this_00->mText = value;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    value_00.r = (float)func_0x00e97f1c();
    value_00.g = (float)extraout_var_01._0_4_;
    value_00.b = (float)extraout_var_01._4_4_;
    value_00.a = (float)extraout_var_01._8_4_;
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  pSVar8 = value;
  if (bVar3) {
    pSVar8 = __this_00->mDefaultText;
  }
  pUVar5 = __this_00->label;
  if (pUVar5 == (UILabel *)0x0) goto LAB_00051dc4;
  if (pUVar5->mEncoding != false) {
    pUVar5->mEncoding = false;
    pUVar5->mChanged = true;
    pUVar5->mShouldBeProcessed = true;
  }
  bVar3 = get_selected(__this_00,method_01);
  pSVar10 = pSVar8;
  method_03 = extraout_r2;
  if (bVar3) {
    iVar6 = *(int *)puVar2;
    pSVar10 = __this_00->caratChar;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      value_00.r = (float)func_0x00e97f1c();
      value_00.g = (float)extraout_var_02._0_4_;
      value_00.b = (float)extraout_var_02._4_4_;
      value_00.a = (float)extraout_var_02._8_4_;
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar8,pSVar10,(void *)0x0);
    method_03 = extraout_r2_00;
  }
  UILabel::set_text(pUVar5,pSVar10,method_03);
  pUVar5 = __this_00->label;
  bVar3 = get_selected(__this_00,method_02);
  if (pUVar5 == (UILabel *)0x0) goto LAB_00051dc4;
  bVar1 = pUVar5->mShowLastChar;
  if ((void *)(uint)bVar1 != (void *)(uint)bVar3) {
    pUVar5->mShowLastChar = bVar3;
    pUVar5->mChanged = true;
    pUVar5->mShouldBeProcessed = true;
  }
  pUVar5 = __this_00->label;
  bVar3 = get_selected(__this_00,(void *)(uint)bVar1);
  if (bVar3) {
LAB_00051d82:
    pUVar9 = &__this_00->activeColor;
  }
  else {
    iVar6 = *(int *)puVar2;
    pSVar10 = __this_00->mDefaultText;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      value_00.r = (float)func_0x00e97f1c();
      value_00.g = (float)extraout_var_03._0_4_;
      value_00.b = (float)extraout_var_03._4_4_;
      value_00.a = (float)extraout_var_03._8_4_;
    }
    bVar3 = System.String::op_Inequality((void *)0x0,pSVar8,pSVar10,(void *)0x0);
    if (bVar3) goto LAB_00051d82;
    pUVar9 = &__this_00->mDefaultColor;
  }
  if (pUVar5 != (UILabel *)0x0) {
    UIWidget::set_color((UIWidget *)pUVar5,value_00,(void *)pUVar9->r);
    return;
  }
LAB_00051dc4:
  uVar11 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  if (*(byte *)(iVar6 + 0x7c) == uVar7) {
    return;
  }
  *(char *)(iVar6 + 0x7c) = (char)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)(iVar6 + 0x38) = 1;
  *(undefined1 *)(iVar6 + 0xb1) = 1;
  if (uVar7 == 1) {
    *(undefined1 *)(iVar6 + 0x84) = 0;
  }
  return;
}
