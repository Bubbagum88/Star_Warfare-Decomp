// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__set_text (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4dc3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_text(UIInput *__this,System_String *value,void *method)

{
  bool bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  void *method_01;
  uint uVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  UnityEngine_Color *pUVar7;
  UILabel *pUVar8;
  System_String *pSVar9;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined8 uVar10;
  
  pSVar9 = value;
  if (cRam0141c248 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    pSVar9 = (System_String *)PTR_DAT_0127c380;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    cRam0141c248 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (__this->mDoInit != false) {
    Init(__this,pSVar9);
  }
  __this->mText = value;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00e97f1c();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  if (bVar3) {
    value = __this->mDefaultText;
  }
  pUVar8 = __this->label;
  if (pUVar8 == (UILabel *)0x0) goto LAB_00051dc4;
  if (pUVar8->mEncoding != false) {
    pUVar8->mEncoding = false;
    pUVar8->mChanged = true;
    pUVar8->mShouldBeProcessed = true;
  }
  bVar3 = get_selected(__this,method_00);
  pSVar9 = value;
  method_02 = extraout_r2;
  if (bVar3) {
    iVar5 = *(int *)puVar2;
    pSVar9 = __this->caratChar;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    pSVar9 = System.String::Concat((void *)0x0,value,pSVar9,(void *)0x0);
    method_02 = extraout_r2_00;
  }
  UILabel::set_text(pUVar8,pSVar9,method_02);
  pUVar8 = __this->label;
  bVar3 = get_selected(__this,method_01);
  if (pUVar8 == (UILabel *)0x0) goto LAB_00051dc4;
  bVar1 = pUVar8->mShowLastChar;
  if ((void *)(uint)bVar1 != (void *)(uint)bVar3) {
    pUVar8->mShowLastChar = bVar3;
    pUVar8->mChanged = true;
    pUVar8->mShouldBeProcessed = true;
  }
  pUVar8 = __this->label;
  bVar3 = get_selected(__this,(void *)(uint)bVar1);
  if (bVar3) {
LAB_00051d82:
    pUVar7 = &__this->activeColor;
  }
  else {
    iVar5 = *(int *)puVar2;
    pSVar9 = __this->mDefaultText;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    bVar3 = System.String::op_Inequality((void *)0x0,value,pSVar9,(void *)0x0);
    if (bVar3) goto LAB_00051d82;
    pUVar7 = &__this->mDefaultColor;
  }
  if (pUVar8 != (UILabel *)0x0) {
    UIWidget::set_color((UIWidget *)pUVar8,in_q0,(void *)pUVar7->r);
    return;
  }
LAB_00051dc4:
  uVar10 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  if (*(byte *)(iVar5 + 0x7c) == uVar6) {
    return;
  }
  *(char *)(iVar5 + 0x7c) = (char)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(iVar5 + 0x38) = 1;
  *(undefined1 *)(iVar5 + 0xb1) = 1;
  if (uVar6 == 1) {
    *(undefined1 *)(iVar5 + 0x84) = 0;
  }
  return;
}
