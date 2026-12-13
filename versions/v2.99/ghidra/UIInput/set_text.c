// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__set_text (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4017a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_text(UIInput *__this,System_String *value,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UnityEngine_Color *pUVar3;
  UILabel *pUVar4;
  void *pvVar5;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  
  pSVar2 = value;
  if (cRam00e72d50 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x2cfe);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    pSVar2 = (System_String *)0x1;
    cRam00e72d50 = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,pSVar2);
  }
  __this->mText = value;
  pUVar4 = __this->label;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  pUVar4 = __this->label;
  if (bVar1) {
    value = __this->mDefaultText;
  }
  pvVar5 = extraout_r1;
  if (pUVar4 == (UILabel *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
    pvVar5 = extraout_r1_00;
  }
  if (pUVar4->mEncoding != false) {
    pUVar4->mEncoding = false;
    pUVar4->mChanged = true;
    pUVar4->mShouldBeProcessed = true;
  }
  pUVar4 = __this->label;
  bVar1 = get_selected(__this,pvVar5);
  pvVar5 = extraout_r2;
  pSVar2 = value;
  if (bVar1) {
    pSVar2 = __this->caratChar;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    pSVar2 = System.String::Concat((void *)0x0,value,pSVar2,(void *)0x0);
    pvVar5 = extraout_r2_00;
  }
  if (pUVar4 == (UILabel *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_04._0_4_;
    in_q0.b = (float)extraout_var_04._4_4_;
    in_q0.a = (float)extraout_var_04._8_4_;
    pvVar5 = extraout_r2_01;
  }
  UILabel::set_text(pUVar4,pSVar2,pvVar5);
  pUVar4 = __this->label;
  bVar1 = get_selected(__this,method_00);
  pvVar5 = extraout_r1_01;
  if (pUVar4 == (UILabel *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_05._0_4_;
    in_q0.b = (float)extraout_var_05._4_4_;
    in_q0.a = (float)extraout_var_05._8_4_;
    pvVar5 = extraout_r1_02;
  }
  if (bVar1 != (pUVar4->mShowLastChar != false)) {
    pUVar4->mShowLastChar = bVar1;
    pUVar4->mChanged = true;
    pUVar4->mShouldBeProcessed = true;
  }
  pUVar4 = __this->label;
  bVar1 = get_selected(__this,pvVar5);
  if (!bVar1) {
    pSVar2 = __this->mDefaultText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    bVar1 = System.String::op_Inequality((void *)0x0,value,pSVar2,(void *)0x0);
    if (!bVar1) {
      pUVar3 = &__this->mDefaultColor;
      goto LAB_004119dc;
    }
  }
  pUVar3 = &__this->activeColor;
LAB_004119dc:
  pvVar5 = (void *)pUVar3->r;
  if (pUVar4 == (UILabel *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_07._0_4_;
    in_q0.b = (float)extraout_var_07._4_4_;
    in_q0.a = (float)extraout_var_07._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar4,in_q0,pvVar5);
  return;
}
